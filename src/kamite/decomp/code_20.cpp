// Written by tools/decomp (decomp.h): the decomp's C at 0x200000 to 0x20FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ours/2000F8.c

// func_002000F8
template <class Env>
bool f2000F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t player{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t self_3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.u8(0x74748Cu)) != 0) && (!(((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0))))
    {
        goto done;
    }
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x10000);
    c.call(0x2006B8u, 0x200160u, {I(self)}); // func_002006B8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    c.put32(0x747A84u, c.u32(0x747A84u) & 0xFFFFFFDFu);
    c.call(0x200638u, 0x20017Cu, {I(self)}); // func_00200638
    if (static_cast<int32_t>(c.u16((self + 0x14u))) == 0xFFFF)
    {
        c.call(0x2DB6B0u, 0x200194u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        player = t2;
        switch (static_cast<int32_t>(c.s8((self + 0x38u))))
        {
            case 0:;
            c.call(0x2C4440u, 0x2001D8u, {I(c.u32(0x3C2F84u)), I(player)}, {c.f32((self + 0x4u)), c.f32((self + 0x8u)), c.f32((self + 0xCu)), c.f32((self + 0x10u))}); // cScenario_moveObjPos
            c.call(0x1476D0u, 0x2001E4u, {I((player + 0x80u)), I(c.u32((player + 0xF0u)))}); // MtxInitTransVec
            c.call(0x147B60u, 0x2001F8u, {I((player + 0x80u)), I((player + 0x80u)), I((player + 0x100u)), I8(c.u8((player + 0x140u)))}); // MtxMulRotVec
            c.call(0x2DB6B0u, 0x200200u, {}); // Getplayer
            t3 = static_cast<uint32_t>(c.v0());
            c.call(0x12C418u, 0x200208u, {I(t3)}); // pl00_reset
            c.call(0x2C3FC0u, 0x200210u, {I(c.u32(0x3C2F84u))}); // cScenario_resetCam
            c.put16(self, 5);
            c.put8(0x747A5Bu, c.u8(0x747A59u));
            c.put8(0x747A59u, c.u8((self + 0x16u)));
            c.put8(0x747A5Au, c.u8((self + 0x16u)));
            c.call(0x2C4DE0u, 0x200238u, {I(c.u32(0x3C2F84u))}); // cScenario_runExitFunc
            self_2 = self;
            {
                if (((static_cast<int32_t>(c.u8(0x74748Cu)) != 0) && (c.s32((self_2 + 0x18u)) >= 0)))
                {
                    if ((c.s32((self_2 + 0x18u)) & 1) != 0)
                    {
                        c.call(0x307208u, 0x20027Cu, {I(0x747470u), I(0u), I(8u), I(0u), I(0x80A0A0A0u), I(0xA0A0A0u), I(0xFu)}); // classFADE_start
                    }
                    else
                    {
                        if ((c.s32((self_2 + 0x18u)) & 2) != 0)
                        {
                            c.call(0x307208u, 0x2002ACu, {I(0x747470u), I(0u), I(8u), I(0u), I(0xFF000000u), I(0u), I(0xFu)}); // classFADE_start
                        }
                    }
                }
            }
            c.put8((self + 0x38u), static_cast<int8_t>(c.s8((self + 0x38u)) + 1));
            break;
            case 1:;
            c.put32(0x747A84u, c.u32(0x747A84u) & 0xFDFFFFFFu);
            t4 = c.u32(0x3C2F84u);
            c.put32((t4 + 0x48u), c.s32((t4 + 0x48u)) & (-2));
            c.call(0x200658u, 0x2002F0u, {I(self)}); // InitSlotParams_200658
            break;
        }
        goto done;
    }
    c.put8(0x5CAC90u, 5u);
    c.put8(0x5CAC91u, 0u);
    c.put8(0x5CAC92u, 0u);
    c.put8(0x5CAC93u, 0u);
    c.call(0x2006B0u, 0x200318u, {I(static_cast<int32_t>(c.u16((self + 0x14u))))}); // Obj0000_Get_Low16_2006B0
    t5 = static_cast<int32_t>(c.v0());
    c.put16(0x747A54u, static_cast<uint16_t>(t5));
    c.put8(0x747A58u, c.u8((self + 0x17u)));
    c.put32(0x747A78u, c.s32(0x747A78u) & (-5242881));
    c.put32(0x747A84u, c.u32(0x747A84u) | 0x8000u);
    c.put32(0x747A80u, c.u32(0x747A80u) & 0xFFEFFFFFu);
    c.putF(0x747A60u, c.f32((self + 0x4u)));
    c.putF(0x747A64u, c.f32((self + 0x8u)));
    c.putF(0x747A68u, c.f32((self + 0xCu)));
    c.putF(0x747A70u, c.f32((self + 0x10u)));
    c.put8(0x747A5Au, c.u8((self + 0x16u)));
    switch (static_cast<int32_t>(c.u16(0x747A54u)))
    {
        case 256:;
        case 512:;
        case 768:;
        case 1024:;
        case 1280:;
        case 1536:;
        case 1792:;
        case 2050:;
        case 2054:;
        c.call(0x2D9D48u, 0x200428u, {I(0x61A990u), I(0)}); // func_002D9D48
        break;
    }
    self_3 = self;
    {
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) != 0) && (c.s32((self_3 + 0x18u)) >= 0)))
        {
            if ((c.s32((self_3 + 0x18u)) & 1) != 0)
            {
                c.call(0x307208u, 0x200470u, {I(0x747470u), I(0u), I(8u), I(0u), I(0x80A0A0A0u), I(0xA0A0A0u), I(0xFu)}); // classFADE_start
            }
            else
            {
                if ((c.s32((self_3 + 0x18u)) & 2) != 0)
                {
                    c.call(0x307208u, 0x2004A0u, {I(0x747470u), I(0u), I(8u), I(0u), I(0xFF000000u), I(0u), I(0xFu)}); // classFADE_start
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/cDoor.c

// cDoor_getJumpData
template <class Env>
bool f2004C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t idx{};
    uint8_t arg{};
    uint8_t arg2{};
    int32_t mode{};
    uint8_t kind3A{};
    uint32_t tbl{};
    uint32_t rec{};
    int32_t ret{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint8_t>(c.arg(1));
    arg = static_cast<uint8_t>(c.arg(2));
    arg2 = static_cast<uint8_t>(c.arg(3));
    mode = static_cast<int32_t>(c.arg(4));
    kind3A = static_cast<uint8_t>(c.arg(5));
    c.call(0x31CCF0u, 0x200520u, {I(c.u32(0x747A4Cu)), I(0x42C768u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    tbl = t1;
    ret = 0;
    if (((tbl != 0x0u) && (static_cast<uint32_t>(idx) < c.u32(tbl))))
    {
        rec = ((tbl + idx * 20u) + 0x4u);
        if (mode == 1)
        {
            c.put16((self + 0x14u), static_cast<uint16_t>(c.s16((rec + 0x8u))));
        }
        else
        {
            c.put16((self + 0x14u), static_cast<uint16_t>((static_cast<int32_t>(c.s16((rec + 0x8u))) == static_cast<int32_t>(c.u16(0x747A50u)) ? 0xFFFF : static_cast<int32_t>(c.s16((rec + 0x8u))))));
        }
        ret = 1;
        c.putF((self + 0x4u), (fmul(toFloat(static_cast<int32_t>(c.s16(rec))), 0.01f)));
        c.putF((self + 0x8u), (fmul(toFloat(static_cast<int32_t>(c.s16((rec + 0x2u)))), 0.01f)));
        c.putF((self + 0xCu), (fmul(toFloat(static_cast<int32_t>(c.s16((rec + 0x4u)))), 0.01f)));
        c.putF((self + 0x10u), (fmul(toFloat(static_cast<int32_t>(c.s16((rec + 0x6u)))), 0.017453292f)));
        c.put8((self + 0x16u), c.u8((rec + 0xAu)));
        c.put8((self + 0x17u), arg);
        c.put32((self + 0x18u), static_cast<int32_t>(arg2));
        c.put8((self + 0x3Au), kind3A);
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_00200638
template <class Env>
bool f200638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x31AFA0u, 0x200648u, {}); // KeyStop
done:
    return c.leave();
}

// ---- src/cod/001ff540.c

// InitSlotParams_200658
template <class Env>
bool f200658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    c.call(0x3A52F0u, 0x20067Cu, {I(0x747A78u), I(0), I(8)}); // func_003A52F0
    c.put32(0x747A80u, (c.u32(0x747A80u) & 0xFFEFFFFFu));
    c.call(0x2DB6B0u, 0x200694u, {}); // Getplayer
    t1 = static_cast<int32_t>(c.v0());
    c.putF((static_cast<uint32_t>(t1) + 0x54Cu), 3e+01f);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_Low16_2006B0
template <class Env>
bool f2006B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = (a0 & 0xFFFF);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002006b8.c

// func_002006B8
template <class Env>
bool f2006B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t t{};
    uint16_t v{};
    uint32_t w{};
    int32_t idx{};
    uint32_t sp_{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    t = static_cast<uint64_t>(static_cast<uint32_t>(c.s32(0x747A38u)));
    if (((t >> 6) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        result = 1;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x3Au))) != 0)
    {
        result = 1;
        goto done;
    }
    if (static_cast<int32_t>(c.u16((self + 0x14u))) == 0xFFFF)
    {
        result = 1;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x17u))) == 1)
    {
        result = 1;
        goto done;
    }
    switch (static_cast<int32_t>(c.s8((self + 0x39u))))
    {
        case 0:;
        t = static_cast<uint64_t>(c.s32(0x747A24u));
        if (((t >> 6) & UINT64_C(0x1)) != UINT64_C(0x1))
        {
            v = c.u16(0x747A50u);
            if (((static_cast<int32_t>(v) != 0) && (static_cast<int32_t>(v) != 32)))
            {
                c.copy((self + 0x1Cu), (self + 0x4u), 0x18u);
            }
        }
        c.call(0x2D0AB8u, 0x200790u, {I(0x5FEE00u), I(0)}); // cSnd_SetBgmState
        c.call(0x160020u, 0x2007A8u, {I(c.u32(0x3BD930u)), I(3), I8(2u), I8(0x11u)}); // cSubScr_SubScrOn
        c.call(0x2C3858u, 0x2007B4u, {I(c.u32(0x3C2F84u))}); // cScenario_release
        c.put8((self + 0x39u), static_cast<int8_t>(c.s8((self + 0x39u)) + 1));
        case 1:;
        if ((c.u32(0x747A84u) & 0x8000000u) != 0)
        {
            result = 0;
            goto done;
        }
    }
    w = (c.u32(0x3BD930u) + 0x730u);
    idx = static_cast<int32_t>(static_cast<uint16_t>(c.s16((w + 0x136u))));
    if (static_cast<int32_t>(c.u16((w + 0x134u))) == 0)
    {
        sp_ = (0x583F00u + static_cast<uint32_t>(idx) * 16u);
        c.putF((self + 0x4u), c.f32(sp_));
        c.putF((self + 0x8u), c.f32((sp_ + 0x4u)));
        c.putF((self + 0xCu), c.f32((sp_ + 0x8u)));
        c.putF((self + 0x10u), c.f32((0x3BF198u + static_cast<uint32_t>(idx) * 4u)));
        c.put8((self + 0x16u), 0xFFu);
        c.put16((self + 0x14u), 0u);
    }
    else
    {
        t = static_cast<uint64_t>(c.s32(0x747A24u));
        if (((t >> 6) & UINT64_C(0x1)) == UINT64_C(0x1))
        {
            result = 1;
            goto done;
        }
        if (static_cast<int32_t>(c.u16(0x747A50u)) != 0)
        {
            result = 1;
            goto done;
        }
        if (static_cast<int32_t>(c.u16((self + 0x14u))) != 256)
        {
            result = 1;
            goto done;
        }
        c.copy((self + 0x4u), (self + 0x1Cu), 0x18u);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f7900.c

// cDoor_setCasinoJumpPoint
template <class Env>
bool f2008B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    uint8_t kind{};
    uint32_t src{};
    float w{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    kind = static_cast<uint8_t>(c.arg(2));
    c.call(0x2BE990u, 0x2008F0u, {I((self + 0x34u)), I(c.s32(0x747A44u))}); // cRoomJump_setTblAddr
    c.call(0x2BEB00u, 0x200900u, {I((self + 0x34u)), I16(id), I8(kind)}); // cRoomJump_getRecord
    t1 = static_cast<uint32_t>(c.v0());
    src = t1;
    if (src != 0x0u)
    {
        c.putF((self + 0x1Cu), c.f32(src));
        c.putF((self + 0x20u), c.f32((src + 0x4u)));
        c.putF((self + 0x24u), c.f32((src + 0x8u)));
        w = c.f32((src + 0xCu));
        if (flt(w, (-3.1415927f)))
        {
            c.putF((self + 0x28u), (fmul(w, 0.017453292f)));
        }
        else
        {
            if (flt(3.1415927f, w))
            {
                c.putF((self + 0x28u), (fmul(w, 0.017453292f)));
            }
            else
            {
                c.putF((self + 0x28u), w);
            }
        }
    }
    else
    {
        c.putF((self + 0x1Cu), 0.0f);
        c.putF((self + 0x20u), 0.0f);
        c.putF((self + 0x24u), 0.0f);
        c.putF((self + 0x28u), 0.0f);
    }
    c.put16((self + 0x2Cu), id);
    c.put8((self + 0x2Eu), 0xFFu);
done:
    return c.leave();
}

// ---- src/cod/002009b0.c

// SetField_1C_2009B0
template <class Env>
bool f2009B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    c.copy((dst + 0x1Cu), src, 0x18u);
done:
    return c.leave();
}

// ---- src/cod/002009e8.c

// func_002009E8
template <class Env>
bool f2009E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t init{};
    int32_t prio{};
    uint32_t p{};
    uint32_t b{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    init = static_cast<int32_t>(c.arg(0));
    prio = static_cast<int32_t>(c.arg(1));
    if (prio == 0xFFFF)
    {
        if (init != 0)
        {
            b = 0x583EC0u;
            c.call(0x2BE968u, 0x200A10u, {I((b + 0x34u))}); // cRoomJump
            p = 0x583F00u;
            v = p;
            x = 0.66f;
            y = 0.01f;
            z = (-52.4f);
            {
                c.putF(v, x);
                c.putF((v + 0x4u), y);
                c.putF((v + 0x8u), z);
                c.putF((v + 0xCu), 1.0f);
            }
            p = p + 16u;
            v_2 = p;
            x_2 = (-48.0f);
            y_2 = 0.25f;
            z_2 = (-57.3f);
            {
                c.putF(v_2, x_2);
                c.putF((v_2 + 0x4u), y_2);
                c.putF((v_2 + 0x8u), z_2);
                c.putF((v_2 + 0xCu), 1.0f);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00200A90
template <class Env>
bool f200A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2009E8u, 0x200AA4u, {I(1), I(0xFFFF)}); // func_002009E8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// GetSelf_200AB0
template <class Env>
bool f200AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b1860.c

// cDvd_init
template <class Env>
bool f200AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t job{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    job = (self + 0x4u);
    i = 31;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x201228u, 0x200AECu, {I(self), I(job)}); // func_00201228
            job = job + 136u;
        }
        i = sub(i, 1);
    }
    c.put32((self + 0x1104u), 0);
    c.put32((self + 0x1108u), 0);
    c.put32(self, 0x0u);
done:
    return c.leave();
}

// ---- src/cod/00171a08.c

// cDvd_step
template <class Env>
bool f200B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<uint32_t>(c.s32((self + 0x1108u))))
    {
        case 1u:;
        c.call(0x201290u, 0x200B58u, {I(self)}); // func_00201290
        break;
        case 2u:;
        c.call(0x201718u, 0x200B68u, {I(self)}); // cDvd_pollJob
        break;
        case 0u:;
        default:;
        c.call(0x201250u, 0x200B78u, {I(self)}); // func_00201250
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00122c48.c

// cDvd_ReadToBuffer
template <class Env>
bool f200B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint32_t buf{};
    int32_t id{};
    int32_t size{};
    int32_t arg70{};
    int32_t arg6C{};
    uint32_t job{};
    int32_t fileNo{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    id = static_cast<int32_t>(c.arg(3));
    size = static_cast<int32_t>(c.arg(4));
    arg70 = static_cast<int32_t>(c.arg(5));
    arg6C = static_cast<int32_t>(c.arg(6));
    if ((buf & 0x3Fu) != 0u)
    {
        buf = ((buf + 0x3Fu) & 0xFFFFFFC0u);
    }
    c.call(0x2017A8u, 0x200BECu, {I(self)}); // cDvd_takeFreeJob
    t1 = static_cast<int32_t>(c.v0());
    job = static_cast<uint32_t>(t1);
    if (job == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FF9C0u, 0x200C0Cu, {I(0x580D40u), I(name), I((job + 0x78u)), I((job + 0xCu))}); // FindEntryValue_1FF9C0
    t2 = static_cast<int32_t>(c.v0());
    fileNo = t2;
    c.put32((job + 0x8u), fileNo);
    c.put32((job + 0x7Cu), 0);
    c.put32((job + 0x74u), static_cast<int32_t>((static_cast<uint32_t>((add(c.s32((job + 0x78u)), 2047))) >> 11)));
    if (fileNo < 0)
    {
        result = 0;
        goto done;
    }
    c.put32(job, 1);
    if (id == 0)
    {
        c.call(0x201788u, 0x200C44u, {I(self)}); // func_00201788
        t3 = static_cast<int32_t>(c.v0());
        c.put32((job + 0x4u), t3);
    }
    else
    {
        c.put32((job + 0x4u), id);
    }
    c.put32((job + 0x80u), buf);
    c.put32((job + 0x6Cu), static_cast<uint32_t>(arg6C));
    c.put32((job + 0x70u), arg70);
    if (size != 0)
    {
        c.put32((job + 0x74u), static_cast<int32_t>((static_cast<uint32_t>((add(size, 2047))) >> 11)));
    }
    if (c.u32(self) == 0x0u)
    {
        c.call(0x201290u, 0x200C80u, {I(self)}); // func_00201290
    }
    result = c.s32((job + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/200CB0.c

// cDvd_ReadAlloc
template <class Env>
bool f200CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint32_t outBuf{};
    uint32_t heap{};
    int32_t id{};
    uint32_t size{};
    uint32_t arg70{};
    uint32_t arg6C{};
    uint32_t job{};
    int32_t t1{};
    int32_t result{};
    int32_t fileNo{};
    int32_t t2{};
    int32_t t3{};
    uint32_t r{};
    int32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    outBuf = static_cast<uint32_t>(c.arg(2));
    heap = static_cast<uint32_t>(c.arg(3));
    id = static_cast<int32_t>(c.arg(4));
    size = static_cast<uint32_t>(c.arg(5));
    arg70 = static_cast<uint32_t>(c.arg(6));
    arg6C = static_cast<uint32_t>(c.arg(7));
    c.put32(outBuf, 0x0u);
    c.call(0x2017A8u, 0x200D04u, {I(self)}); // cDvd_takeFreeJob
    t1 = static_cast<int32_t>(c.v0());
    job = static_cast<uint32_t>(t1);
    if (job == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FF9C0u, 0x200D24u, {I(0x580D40u), I(name), I((job + 0x78u)), I((job + 0xCu))}); // FindEntryValue_1FF9C0
    t2 = static_cast<int32_t>(c.v0());
    fileNo = t2;
    c.put32((job + 0x8u), fileNo);
    c.put32((job + 0x7Cu), static_cast<int32_t>(heap));
    c.put32((job + 0x74u), static_cast<int32_t>((static_cast<uint32_t>((add(c.s32((job + 0x78u)), 2047))) >> 11)));
    if (fileNo < 0)
    {
        result = 0;
        goto done;
    }
    c.put32(job, 1);
    if (id == 0)
    {
        c.call(0x201788u, 0x200D54u, {I(self)}); // func_00201788
        t3 = static_cast<int32_t>(c.v0());
        c.put32((job + 0x4u), t3);
    }
    else
    {
        c.put32((job + 0x4u), id);
    }
    c.put32((job + 0x6Cu), arg6C);
    c.put32((job + 0x70u), static_cast<int32_t>(arg70));
    c.put32((job + 0x80u), 0x0u);
    if (size != 0u)
    {
        c.put32((job + 0x74u), static_cast<int32_t>(((size + 0x7FFu) >> 11)));
    }
    t4 = km_file_block(c, c.s32((job + 0x8u)), (shl(c.s32((job + 0x74u)), 11)), 128, heap);
    if (t4 != 0)
    {
        t5 = km_block(c);
        r = t5;
    }
    else
    {
        c.call(0x30EE08u, 0x200D90u, {I(static_cast<uint32_t>((shl(c.s32((job + 0x74u)), 11)))), I(0x80u), I(heap)}); // _MemoryAlloc
        t6 = static_cast<uint32_t>(c.v0());
        t7 = km_file_block_instead(c, t6, c.s32((job + 0x8u)), (shl(c.s32((job + 0x74u)), 11)), 128, heap);
        r = t7;
    }
    c.put32((job + 0x80u), r);
    if (r == 0x0u)
    {
        c.call(0x201228u, 0x200DA4u, {I(self), I(job)}); // func_00201228
        result = 0;
        goto done;
    }
    c.put32(outBuf, r);
    if (c.u32(self) == 0x0u)
    {
        c.call(0x201290u, 0x200DC4u, {I(self)}); // func_00201290
    }
    result = c.s32((job + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/200DF8.c

// cDvd_ReadAllocSized
template <class Env>
bool f200DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint32_t outBuf{};
    uint32_t heap{};
    int32_t id{};
    uint32_t outSize{};
    int32_t arg70{};
    int32_t arg6C{};
    uint32_t job{};
    uint32_t buf{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    outBuf = static_cast<uint32_t>(c.arg(2));
    heap = static_cast<uint32_t>(c.arg(3));
    id = static_cast<int32_t>(c.arg(4));
    outSize = static_cast<uint32_t>(c.arg(5));
    arg70 = static_cast<int32_t>(c.arg(6));
    arg6C = static_cast<int32_t>(c.arg(7));
    c.put32(outBuf, 0x0u);
    c.call(0x2017A8u, 0x200E4Cu, {I(self)}); // cDvd_takeFreeJob
    t1 = static_cast<int32_t>(c.v0());
    job = static_cast<uint32_t>(t1);
    if (job == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FF9C0u, 0x200E6Cu, {I(0x580D40u), I(name), I((job + 0x78u)), I((job + 0xCu))}); // FindEntryValue_1FF9C0
    t2 = static_cast<int32_t>(c.v0());
    c.put32((job + 0x8u), t2);
    c.put32((job + 0x7Cu), static_cast<int32_t>(heap));
    c.put32((job + 0x74u), static_cast<int32_t>((static_cast<uint32_t>((add(c.s32((job + 0x78u)), 2047))) >> 11)));
    if (c.s32((job + 0x8u)) < 0)
    {
        result = 0;
        goto done;
    }
    c.put32(job, 1);
    if (id == 0)
    {
        c.call(0x201788u, 0x200E9Cu, {I(self)}); // func_00201788
        t3 = static_cast<int32_t>(c.v0());
        c.put32((job + 0x4u), t3);
    }
    else
    {
        c.put32((job + 0x4u), id);
    }
    c.put32((job + 0x6Cu), static_cast<uint32_t>(arg6C));
    c.put32((job + 0x70u), arg70);
    c.put32((job + 0x80u), 0x0u);
    t4 = km_file_block(c, c.s32((job + 0x8u)), (shl(c.s32((job + 0x74u)), 11)), 128, heap);
    if (t4 != 0)
    {
        t5 = km_block(c);
        buf = t5;
    }
    else
    {
        c.call(0x30EE08u, 0x200EC8u, {I(static_cast<uint32_t>((shl(c.s32((job + 0x74u)), 11)))), I(0x80u), I(heap)}); // _MemoryAlloc
        t6 = static_cast<uint32_t>(c.v0());
        t7 = km_file_block_instead(c, t6, c.s32((job + 0x8u)), (shl(c.s32((job + 0x74u)), 11)), 128, heap);
        buf = t7;
    }
    c.put32((job + 0x80u), buf);
    if (buf == 0x0u)
    {
        c.call(0x201228u, 0x200EDCu, {I(self), I(job)}); // func_00201228
        result = 0;
        goto done;
    }
    if (outSize != 0x0u)
    {
        c.put32(outSize, static_cast<uint32_t>((shl(c.s32((job + 0x74u)), 11))));
    }
    c.put32(outBuf, c.u32((job + 0x80u)));
    if (c.u32(self) == 0x0u)
    {
        c.call(0x201290u, 0x200F14u, {I(self)}); // func_00201290
    }
    result = c.s32((job + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00200df8.c

// cDvd_cancel
template <class Env>
bool f200F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t cur{};
    uint32_t job{};
    int32_t ret{};
    int32_t result{};
    uint32_t q_{};
    uint32_t end{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    ret = 0;
    cur = c.u32(self);
    if (cur == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (c.s32((cur + 0x4u)) == id)
    {
        if (c.u32((cur + 0x84u)) != 0x0u)
        {
            c.call(0x324008u, 0x200FA4u, {I(c.u32((cur + 0x84u)))}); // func_00324008
            c.call(0x2018F0u, 0x200FACu, {I(self)}); // FreeObjectSlot_2018F0
        }
        c.put32(self, 0x0u);
        c.call(0x201290u, 0x200FB8u, {I(self)}); // func_00201290
        ret = 1;
    }
    else
    {
        job = (self + 0x4u);
        q_ = (self + 0x8u);
        end = (self + 0x1108u);
        for (;;)
        {
            {
                if (c.s32(q_) == id)
                {
                    c.call(0x201228u, 0x200FE0u, {I(self), I(job)}); // func_00201228
                    ret = 1;
                }
                job = job + 136u;
                q_ = (q_ + 0x88u);
            }
            if (!(static_cast<int32_t>(q_) < static_cast<int32_t>(end))) break;
            c.loop();
        }
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cDvd_cancelAll
template <class Env>
bool f201018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t job{};
    uint32_t cur{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    cur = c.u32(self);
    if (cur != 0x0u)
    {
        if (c.u32((cur + 0x84u)) != 0x0u)
        {
            c.call(0x324008u, 0x201050u, {I(c.u32((cur + 0x84u)))}); // func_00324008
            c.call(0x2018F0u, 0x201058u, {I(self)}); // FreeObjectSlot_2018F0
        }
        c.put32(self, 0x0u);
    }
    job = (self + 0x4u);
    i = 31;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x201228u, 0x20106Cu, {I(self), I(job)}); // func_00201228
            job = job + 136u;
        }
        i = sub(i, 1);
    }
    c.put32((self + 0x1108u), 0);
done:
    return c.leave();
}

// ---- src/cod/00201098.c

// cDvd_Check
template <class Env>
bool f201098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t job{};
    uint32_t end{};
    uint32_t jobId{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (id == 0)
    {
        result = 0;
        goto done;
    }
    end = (self + 0x1104u);
    if (c.u32(self) != 0x0u)
    {
        if (c.s32((c.u32(self) + 0x4u)) == id)
        {
            result = 2;
            goto done;
        }
    }
    job = (self + 0x4u);
    jobId = (self + 0x8u);
    for (;;)
    {
        {
            if (c.s32(job) != 0)
            {
                if (c.s32(jobId) == id)
                {
                    result = 1;
                    c.loop();
                    goto done;
                }
            }
            job = job + 136u;
            jobId = (jobId + 0x88u);
        }
        if (!(static_cast<int32_t>(job) < static_cast<int32_t>(end))) break;
        c.loop();
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/system/cDvd.c

// cDvd_CheckWait
template <class Env>
bool f201160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    once0 = 0u;
    for (;;)
    {
        c.call(0x201098u, 0x201194u, {I(self), I(id)}); // cDvd_Check
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 != 0)) break;
        c.loop();
        {
            c.call(0x200B20u, 0x201188u, {I(self)}); // cDvd_step
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002011b0.c

// func_002011B0
template <class Env>
bool f2011B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    once0 = 0u;
    for (;;)
    {
        if (!(c.s32(a0) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x200B20u, 0x2011D8u, {I(a0)}); // cDvd_step
        }
    }
done:
    return c.leave();
}

// ---- src/cod/cdvd_fileexist.c

// cDvd_FileExist
template <class Env>
bool f2011F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    c.call(0x1FFA68u, 0x20120Cu, {I(0x580D40u), I(name)}); // func_001FFA68
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014ea28.c

// func_00201228
template <class Env>
bool f201228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t job{};
    self = static_cast<uint32_t>(c.arg(0));
    job = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A52F0u, 0x201240u, {I(job), I(0), I(0x88u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/00201250.c

// func_00201250
template <class Env>
bool f201250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t i{};
    a0 = static_cast<uint32_t>(c.arg(0));
    i = 0;
    if (c.s32((a0 + 0x4u)) != 0)
    {
        goto L1_set;
    }
    L2_loop:;
    i = add(i, 1);
    if (i >= 32)
    {
        goto done;
    }
    if (c.s32(((a0 + static_cast<uint32_t>((mul(i, 136)))) + 0x4u)) == 0)
    {
        c.loop();
        goto L2_loop;
    }
    L1_set:;
    c.put32((a0 + 0x1108u), 1);
done:
    return c.leave();
}

// ---- ours/201290.c

// func_00201290
template <class Env>
bool f201290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t best{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t job{};
    int32_t i_2{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t job_2{};
    int32_t i_3{};
    uint32_t t2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t job_3{};
    int32_t i_4{};
    uint32_t t4{};
    int32_t t5{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t job_4{};
    int32_t i_5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t job_5{};
    int32_t i_6{};
    uint32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            job = (self + 0x4u);
            i_2 = i;
            {
                t1 = (job + static_cast<uint32_t>(i_2) * 136u);
                goto end2;
            }
        end2:;
            if (c.s32(t1) == 0)
            {
                j = (add(i, 1));
                once1 = 0u;
                for (;;)
                {
                    if (!(j < 32)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        job_2 = (self + 0x4u);
                        i_3 = j;
                        {
                            t2 = (job_2 + static_cast<uint32_t>(i_3) * 136u);
                            goto end4;
                        }
                    end4:;
                        if (c.s32(t2) != 0)
                        {
                            t3 = (self + static_cast<uint32_t>(i) * 136u);
                            c.copy((t3 + 0x4u), ((self + static_cast<uint32_t>(j) * 136u) + 0x4u), 0x88u);
                            c.call(0x201228u, 0x2013C4u, {I(self), I(((self + static_cast<uint32_t>(j) * 136u) + 0x4u))}); // func_00201228
                            break;
                        }
                    }
                    j = add(j, 1);
                }
                if (j == 32)
                {
                    break;
                }
            }
        }
        i = add(i, 1);
    }
    i = 0;
    once2 = 0u;
    for (;;)
    {
        t5 = i < 31;
        if (t5 != 0)
        {
            job_3 = (self + 0x4u);
            i_4 = i;
            {
                t4 = (job_3 + static_cast<uint32_t>(i_4) * 136u);
                goto end5;
            }
        end5:;
            t5 = c.s32(t4) != 0;
        }
        if (!(t5 != 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            best = ((self + static_cast<uint32_t>(i) * 136u) + 0x4u);
            j = (add(i, 1));
            once3 = 0u;
            for (;;)
            {
                if (!(j < 32)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    job_4 = (self + 0x4u);
                    i_5 = j;
                    {
                        t6 = (job_4 + static_cast<uint32_t>(i_5) * 136u);
                        goto end8;
                    }
                end8:;
                    if (((c.s32(t6) != 0) && (c.u32((best + 0x6Cu)) < c.u32(((self + static_cast<uint32_t>(j) * 136u) + 0x70u)))))
                    {
                        best = ((self + static_cast<uint32_t>(j) * 136u) + 0x4u);
                    }
                }
                j = add(j, 1);
            }
            if (((self + static_cast<uint32_t>(i) * 136u) + 0x4u) != best)
            {
                c.copy(sp, ((self + static_cast<uint32_t>(i) * 136u) + 0x4u), 0x88u);
                t7 = (self + static_cast<uint32_t>(i) * 136u);
                c.copy((t7 + 0x4u), best, 0x88u);
                c.copy(best, sp, 0x88u);
            }
        }
        i = add(i, 1);
    }
    job_5 = (self + 0x4u);
    i_6 = 0;
    {
        t8 = (job_5 + static_cast<uint32_t>(i_6) * 136u);
        goto end9;
    }
end9:;
    if (c.s32(t8) != 0)
    {
        c.put32(self, (self + 0x4u));
        c.call(0x201840u, 0x2016E0u, {I(self), I((self + 0x4u))}); // cDvd_startJobHeap
        c.put32((self + 0x1108u), 2);
    }
    else
    {
        c.put32((self + 0x1108u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/001810a0.c

// cDvd_pollJob
template <class Env>
bool f201718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2018D0u, 0x20172Cu, {I(self)}); // func_002018D0
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 1:;
        case 3:;
        c.call(0x2018F0u, 0x201768u, {I(self)}); // FreeObjectSlot_2018F0
        c.put32((self + 0x1108u), 1);
        c.call(0x201290u, 0x201778u, {I(self)}); // func_00201290
        break;
        case 2:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001bd178.c

// func_00201788
template <class Env>
bool f201788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    n = (add(c.s32((self + 0x1104u)), 1));
    c.put32((self + 0x1104u), n);
    if (n == 0)
    {
        c.put32((self + 0x1104u), 1);
    }
    result = c.s32((self + 0x1104u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001aa478.c

// cDvd_takeFreeJob
template <class Env>
bool f2017A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((self + static_cast<uint32_t>(i) * 136u) + 0x4u)) == 0)
            {
                result = ((self + static_cast<uint32_t>(i) * 136u) + 0x4u);
                goto done;
            }
        }
        i = add(i, 1);
    }
    c.call(0x2011B0u, 0x2017F8u, {I(self)}); // func_002011B0
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.s32(((self + static_cast<uint32_t>(i) * 136u) + 0x4u)) == 0)
            {
                result = ((self + static_cast<uint32_t>(i) * 136u) + 0x4u);
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cDvd_startJobHeap
template <class Env>
bool f201840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t job{};
    uint32_t heap{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    job = static_cast<uint32_t>(c.arg(1));
    c.call(0x323918u, 0x201864u, {I(0), I(c.s32((job + 0x8u)))}); // func_00323918
    t1 = static_cast<int32_t>(c.v0());
    heap = static_cast<uint32_t>(t1);
    c.put32((job + 0x84u), heap);
    if (heap == 0x0u)
    {
        c.call(0x3A52F0u, 0x20187Cu, {I(c.u32(self)), I(0), I(0x88u)}); // func_003A52F0
        c.put32(self, 0x0u);
        c.put32((self + 0x1108u), 1);
        c.call(0x201290u, 0x201890u, {I(self)}); // func_00201290
        goto done;
    }
    if (c.s32((job + 0x70u)) != 0)
    {
        c.call(0x324258u, 0x2018ACu, {I(static_cast<int32_t>(heap)), I(c.s32((job + 0x70u))), I(0)}); // func_00324258
    }
    c.call(0x323E80u, 0x2018BCu, {I(static_cast<int32_t>(c.u32((job + 0x84u)))), I(c.s32((job + 0x74u))), I(static_cast<int32_t>(c.u32((job + 0x80u))))}); // func_00323E80
done:
    return c.leave();
}

// ---- src/cod/002018d0.c

// func_002018D0
template <class Env>
bool f2018D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t outer{};
    int32_t result{};
    int32_t t1{};
    outer = static_cast<uint32_t>(c.arg(0));
    c.call(0x3244C8u, 0x2018E4u, {I(c.s32((c.u32(outer) + 0x84u)))}); // func_003244C8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014fe08.c

// FreeObjectSlot_2018F0
template <class Env>
bool f2018F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t s0{};
    uint32_t v0{};
    a0 = static_cast<int32_t>(c.arg(0));
    s0 = static_cast<uint32_t>(a0);
    v0 = static_cast<uint32_t>(c.s32(s0));
    if (v0 != 0x0u)
    {
        c.call(0x323A70u, 0x201914u, {I(c.s32((v0 + 0x84u)))}); // ADXF_Close
        v0 = static_cast<uint32_t>(c.s32(s0));
        c.put32((v0 + 0x84u), 0);
        v0 = static_cast<uint32_t>(c.s32(s0));
        if (c.s32((v0 + 0x7Cu)) != 0)
        {
            c.call(0x2A9648u, 0x201938u, {I(c.s32((v0 + 0x7Cu))), I(c.s32((v0 + 0x80u))), I(c.s32((v0 + 0x78u))), I(16)}); // func_002A9648
        }
        c.call(0x3A52F0u, 0x201948u, {I(c.s32(s0)), I(0), I(136)}); // func_003A52F0
        c.put32(s0, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/00139910.c

// cDvd_stepState
template <class Env>
bool f201960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t st{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t n{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x329298u, 0x201978u, {I(self)}); // Obj3290_Tramp_003313E0_9298
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.put8((self + 0x110Cu), 1u);
        c.put32((self + 0x1110u), 90);
    }
    else
    {
        st = c.u8((self + 0x110Cu));
        if (static_cast<int32_t>(st) == 1)
        {
            c.call(0x201A50u, 0x2019A0u, {I(self)}); // func_00201A50
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == static_cast<int32_t>(st))
            {
                if (c.u32(self) == 0x0u)
                {
                    c.call(0x201A00u, 0x2019BCu, {I(self)}); // Entry_releaseIfReady
                    t3 = static_cast<int32_t>(c.v0());
                    if (t3 == 0)
                    {
                        n = c.s32((self + 0x1110u));
                        if (n == 0)
                        {
                            c.put8((self + 0x110Cu), 0u);
                        }
                        else
                        {
                            c.put32((self + 0x1110u), (sub(n, 1)));
                        }
                    }
                }
            }
        }
    }
    result = c.u8((self + 0x110Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// GetField_110C_2019F8
template <class Env>
bool f2019F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.u8((self + 0x110Cu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00201a00.c

// Entry_releaseIfReady
template <class Env>
bool f201A00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    uint32_t e{};
    int32_t t2{};
    int32_t result{};
    c.call(0x3999A8u, 0x201A10u, {}); // func_003999A8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 20)
    {
        c.call(0x323618u, 0x201A2Cu, {I(0x42C780u), I(0)}); // func_00323618
        t2 = static_cast<int32_t>(c.v0());
        e = static_cast<uint32_t>(t2);
        if (e != 0x0u)
        {
            c.call(0x323A70u, 0x201A3Cu, {I(e)}); // ADXF_Close
            result = 0;
            goto done;
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00201a50.c

// func_00201A50
template <class Env>
bool f201A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x399508u, 0x201A60u, {I(1)}); // sceCdDiskReady
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 2);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150608.c

// func_00201A80
template <class Env>
bool f201A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x200AB0u, 0x201AA4u, {I(0x583F20u)}); // GetSelf_200AB0
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00201AB0
template <class Env>
bool f201AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x201A80u, 0x201AC4u, {I(1), I(0xFFFF)}); // func_00201A80
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00138528.c

// ClearWordPair_201AD0
template <class Env>
bool f201AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8(a0, 0);
    c.put8((a0 + 0x1u), 0);
done:
    return c.leave();
}

// ---- src/cod/cE3.c

// cE3_menu
template <class Env>
bool f201AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t sys{};
    self = static_cast<uint32_t>(c.arg(0));
    sys = 0x747A2Cu;
    if ((c.u32((sys + 0x8u)) & 0x800u) == 0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((sys - 0x4FCu))) == 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((self + 0x2u))) > 0)
    {
        c.call(0x2E0D60u, 0x201B3Cu, {I(10), I(16), I(50), I(50), I(0), I(0), I(0x42C7A0u), I(static_cast<int32_t>(c.s8((self + 0x2u))))}); // printf_2E0D60
    }
    else
    {
        c.call(0x2E0D60u, 0x201B68u, {I(10), I(16), I(50), I(50), I(0), I(0), I(0x42C7B8u)}); // printf_2E0D60
    }
    if ((c.u32(0x747538u) & 0x2000u) != 0)
    {
        c.put8((self + 0x2u), static_cast<int8_t>(c.s8((self + 0x2u)) + 1));
    }
    if ((c.u32(0x747538u) & 0x8000u) != 0)
    {
        c.put8((self + 0x2u), static_cast<int8_t>(c.s8((self + 0x2u)) - 1));
    }
    c.put8((self + 0x2u), static_cast<int8_t>((static_cast<int32_t>(c.s8((self + 0x2u))) < 0 ? 0 : (static_cast<int32_t>(c.s8((self + 0x2u))) > 120 ? 120 : static_cast<int32_t>(c.s8((self + 0x2u)))))));
done:
    return c.leave();
}

// ---- src/cod/001a7ec0.c

// cE3_exec
template <class Env>
bool f201BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8(self)))
    {
        case 0:;
        c.call(0x201C28u, 0x201C0Cu, {I(self)}); // cE3_stepMenuClock
        break;
        case 1:;
        c.call(0x201D20u, 0x201C1Cu, {I(self)}); // cE3_runDemo
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001f7900.c

// cE3_stepMenuClock
template <class Env>
bool f201C28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t w{};
    uint64_t cheat{};
    self = static_cast<uint32_t>(c.arg(0));
    w = 0x7474A0u;
    if (static_cast<int32_t>(c.u16((w + 0x5B0u))) == 32)
    {
        goto done;
    }
    if ((c.s32((w + 0x5E4u)) & 0x4000) == 0)
    {
        if ((c.s32((w + 0x5E4u)) & 0x2000000) != 0)
        {
            goto done;
        }
    }
    if (c.s32((w + 0x58Cu)) < 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((self + 0x2u))) > 0)
    {
        c.call(0x2D9DB8u, 0x201CA0u, {I(0x61A990u), I(0), I(sp), I(0)}); // cWorldTime_getGlobalHMS
        if (c.u32(sp) >= static_cast<uint32_t>(c.s8((self + 0x2u))))
        {
            c.call(0x201E80u, 0x201CC0u, {I(self), I(1)}); // cE3_setEnding
        }
        c.call(0x201F48u, 0x201CE8u, {I(c.u32(0x3C2F84u)), I(0x42C7D0u), I((sub((mul(static_cast<int32_t>(c.s8((self + 0x2u))), 1800)), c.s32(0x61A990u))))}); // cScenario_debugPrint
    }
    cheat = static_cast<uint64_t>(c.s32(0x747A24u));
    if (((cheat >> 3) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        c.call(0x201E80u, 0x201D08u, {I(self), I(1)}); // cE3_setEnding
    }
done:
    return c.leave();
}

// cE3_runDemo
template <class Env>
bool f201D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x1u))))
    {
        case 0:;
        if (static_cast<int32_t>(c.u8((self + 0x3u))) != 0)
        {
            c.call(0x307208u, 0x201D94u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0x3Cu)}); // classFADE_start
        }
        else
        {
            c.call(0x307208u, 0x201DBCu, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0xFF000000u), I(0xFF000000u), I(0x3Cu)}); // classFADE_start
        }
        c.put8((self + 0x1u), static_cast<uint8_t>(c.u8((self + 0x1u)) + 1));
        case 1:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.put32(0x747A78u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x747A78u)) | 0x80000000u));
            c.put32(0x747A78u, c.s32(0x747A78u) | 0x40000000);
            c.put32(0x747A78u, c.s32(0x747A78u) | 0x20000000);
            c.put32(0x747A78u, c.s32(0x747A78u) | 0x10000000);
            c.put32(0x747A78u, c.s32(0x747A78u) | 0x8000000);
            c.put32(0x747A78u, c.s32(0x747A78u) | 0x4000000);
            c.put32(0x747A78u, c.s32(0x747A78u) | 0x804000);
            c.call(0x30E5C0u, 0x201E3Cu, {I(1), I8(0u), I8(0u), I8(0u)}); // Set_bg_mode
            c.call(0x3076E0u, 0x201E44u, {I(0x747470u)}); // classFADE_kill
            c.put8((self + 0x1u), static_cast<uint8_t>(c.u8((self + 0x1u)) + 1));
        }
        break;
        case 2:;
        c.put32(0x747A24u, ((c.s32(0x747A24u) & (-9)) | 0x8000));
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001a7ec0.c

// cE3_setEnding
template <class Env>
bool f201E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    uint32_t sys{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    sys = 0x747A84u;
    c.put32(sys, c.u32(sys) | 0x40000040u);
    c.put32((sys - 0xCu), c.u32((sys - 0xCu)) | 0x2000u);
    c.call(0x31AFA0u, 0x201EC8u, {}); // KeyStop
    c.put32((sys - 0xCu), c.u32((sys - 0xCu)) | 0x400000u);
    c.put32((sys - 0xCu), c.u32((sys - 0xCu)) | 0x100000u);
    c.put32((sys - 0x60u), c.u32((sys - 0x60u)) | 8u);
    c.call(0x2DB6B0u, 0x201EF0u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.putF((t1 + 0x54Cu), 1e+02f);
    c.put8((self + 0x3u), static_cast<uint8_t>(kind));
    c.put8(self, 1u);
done:
    return c.leave();
}

// ---- src/cod/001bd178.c

// func_00201F20
template <class Env>
bool f201F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    if (b == 0xFFFF)
    {
        if (a != 0)
        {
            c.put8(0x58503Au, 0xFu);
        }
    }
done:
    return c.leave();
}

// ---- ours/201F48.c

// cScenario_debugPrint
template <class Env>
bool f201F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00201F80
template <class Env>
bool f201F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x201F20u, 0x201F94u, {I(1), I(0xFFFF)}); // func_00201F20
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00201fa0.c

// cEm00__ctor
template <class Env>
bool f201FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t s{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t2{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    this_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x201FB4u, {I(this_)}); // func_0028EB00
    c.put32((this_ + 0x214u), 0x4479C8u);
    c.putQuad((this_ + 0x6C0u), vf0);
    c.putQuad((this_ + 0x6D0u), vf0);
    s = (this_ + 0x1620u);
    c.putQuad((this_ + 0x1630u), vf0);
    c.put8((s + 0x31u), 0xFFu);
    c.putQuad((this_ + 0x1660u), vf0);
    c.putQuad((this_ + 0x1680u), vf0);
    c.putQuad((this_ + 0x1690u), vf0);
    c.putQuad((this_ + 0x16A0u), vf0);
    c.putQuad((this_ + 0x16B0u), vf0);
    c.putQuad((this_ + 0x1840u), vf0);
    q_ = (this_ + 0x18A0u);
    j = 4;
    once0 = 0u;
    for (;;)
    {
        t1 = j;
        j = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            r = q_;
            i = 2;
            once1 = 0u;
            for (;;)
            {
                t2 = i;
                i = sub(t2, 1);
                if (!(t2 != 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.putQuad(r, vf0);
                    r = r + static_cast<uint32_t>(16);
                }
            }
            q_ = q_ + static_cast<uint32_t>(32);
        }
    }
    c.putQuad((this_ + 0x1950u), vf0);
    c.put32((this_ + 0x4ACu), 0x42C7F0u);
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00202058.c

// cEm00__dtor
template <class Env>
bool f202058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s1{};
    uint32_t s2{};
    int32_t h{};
    s1 = static_cast<uint32_t>(c.arg(0));
    s2 = static_cast<uint32_t>(c.arg(1));
    c.put32((s1 + 0x214u), static_cast<int32_t>(0x4479C8u));
    c.call(0x2A84A8u, 0x202084u, {I(s1)}); // func_002A84A8
    h = static_cast<int32_t>(c.u16((s1 + 0x2FEu)));
    if (h < 547)
    {
        if (h >= 544)
        {
            goto L1_tail;
        }
    }
    switch (c.s32((s1 + 0x564u)))
    {
        case 524:;
        case 591:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(100)}); // espSys_effDataRelease
        break;
        case 532:;
        case 533:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(108)}); // espSys_effDataRelease
        break;
        case 547:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(123)}); // espSys_effDataRelease
        break;
        case 577:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(153)}); // espSys_effDataRelease
        break;
        case 594:;
        c.call(0x305778u, 0x20210Cu, {I(0x7419A0u), I(114)}); // espSys_effDataRelease
        c.call(0x305778u, 0x202118u, {I(0x7419A0u), I(170)}); // espSys_effDataRelease
        break;
        case 612:;
        c.call(0x305778u, 0x202134u, {I(0x7419A0u), I(170)}); // espSys_effDataRelease
        c.call(0x305778u, 0x202140u, {I(0x7419A0u), I(188)}); // espSys_effDataRelease
        break;
        case 613:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(189)}); // espSys_effDataRelease
        break;
        case 592:;
        case 593:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(168)}); // espSys_effDataRelease
        break;
        case 608:;
        c.call(0x305778u, 0x202174u, {I(0x7419A0u), I(168)}); // espSys_effDataRelease
        c.call(0x305778u, 0x202180u, {I(0x7419A0u), I(184)}); // espSys_effDataRelease
        break;
        case 598:;
        case 638:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(174)}); // espSys_effDataRelease
        break;
        case 521:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(97)}); // espSys_effDataRelease
        break;
        case 543:;
        c.call(0x305778u, 0x2021B4u, {I(0x7419A0u), I(97)}); // espSys_effDataRelease
        c.call(0x305778u, 0x2021C0u, {I(0x7419A0u), I(119)}); // espSys_effDataRelease
        break;
        case 520:;
        case 523:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(99)}); // espSys_effDataRelease
        break;
        case 540:;
        c.call(0x305778u, 0x2021E8u, {I(0x7419A0u), I(99)}); // espSys_effDataRelease
        c.call(0x305778u, 0x2021F4u, {I(0x7419A0u), I(114)}); // espSys_effDataRelease
        break;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(200)}); // espSys_effDataRelease
        break;
        case 629:;
        case 630:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(205)}); // espSys_effDataRelease
        break;
        case 529:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(105)}); // espSys_effDataRelease
        break;
        case 526:;
        case 531:;
        case 535:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(111)}); // espSys_effDataRelease
        break;
        case 618:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(194)}); // espSys_effDataRelease
        break;
        case 583:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(159)}); // espSys_effDataRelease
        break;
        case 536:;
        case 582:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(158)}); // espSys_effDataRelease
        break;
        case 632:;
        case 633:;
        c.call(0x305778u, 0x202264u, {I(0x7419A0u), I(208)}); // espSys_effDataRelease
        c.call(0x305778u, 0x202270u, {I(0x7419A0u), I(158)}); // espSys_effDataRelease
        break;
        case 538:;
        case 539:;
        case 541:;
        case 542:;
        case 549:;
        case 556:;
        case 557:;
        case 558:;
        case 559:;
        case 584:;
        case 585:;
        case 588:;
        case 589:;
        case 590:;
        case 602:;
        c.call(0x305778u, 0x202288u, {I(0x7419A0u), I(114)}); // espSys_effDataRelease
        break;
        case 578:;
        case 579:;
        case 580:;
        c.call(0x305778u, 0x2022A0u, {I(0x7419A0u), I(154)}); // espSys_effDataRelease
        break;
    }
    L1_tail:;
    c.call(0x208858u, 0x2022A8u, {I(s1)}); // cEm00_Release
    c.call(0x28EB88u, 0x2022B4u, {I(s1), I(s2)}); // func_0028EB88
done:
    return c.leave();
}

// ---- ours/2022D0.c

// func_002022D0
template <class Env>
bool f2022D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x180u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t parent{};
    uint32_t obj{};
    int32_t motA{};
    int32_t motB{};
    int32_t hp{};
    int32_t items{};
    int32_t base{};
    int32_t byLevel{};
    int32_t enterFlags{};
    float start{};
    float rate{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t d{};
    uint32_t s{};
    uint32_t p{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t v_4{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t v_5{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    uint32_t self_2{};
    float size{};
    uint32_t self_3{};
    float size_2{};
    uint32_t self_4{};
    float size_3{};
    uint32_t self_5{};
    float size_4{};
    uint32_t self_6{};
    float size_5{};
    uint32_t self_7{};
    float size_6{};
    uint32_t self_8{};
    float size_7{};
    uint32_t self_9{};
    float size_8{};
    uint32_t self_10{};
    float size_9{};
    uint32_t self_11{};
    float size_10{};
    uint32_t self_12{};
    float size_11{};
    uint32_t self_13{};
    float size_12{};
    uint32_t self_14{};
    float size_13{};
    uint32_t self_15{};
    float size_14{};
    uint32_t self_16{};
    float size_15{};
    uint32_t self_17{};
    float size_16{};
    uint32_t self_18{};
    float size_17{};
    uint32_t self_19{};
    float size_18{};
    uint32_t self_20{};
    float size_19{};
    uint32_t self_21{};
    float size_20{};
    uint32_t self_22{};
    float size_21{};
    uint32_t self_23{};
    float size_22{};
    uint32_t self_24{};
    float size_23{};
    uint32_t self_25{};
    float size_24{};
    uint32_t self_26{};
    float size_25{};
    uint32_t self_27{};
    float size_26{};
    uint32_t self_28{};
    float size_27{};
    uint32_t self_29{};
    float size_28{};
    uint32_t self_30{};
    float size_29{};
    uint32_t self_31{};
    float size_30{};
    uint32_t self_32{};
    float size_31{};
    uint32_t self_33{};
    float size_32{};
    uint32_t self_34{};
    float size_33{};
    uint32_t self_35{};
    float size_34{};
    uint32_t self_36{};
    float size_35{};
    uint32_t self_37{};
    float size_36{};
    uint32_t self_38{};
    float size_37{};
    uint32_t owned{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t self_39{};
    int16_t hp_2{};
    int16_t t6{};
    int32_t t7{};
    uint32_t self_40{};
    int32_t mode{};
    int32_t phase{};
    int32_t step{};
    int32_t stepArg{};
    uint32_t self_41{};
    int32_t mode_2{};
    int32_t phase_2{};
    int32_t step_2{};
    int32_t stepArg_2{};
    uint32_t self_42{};
    int32_t mode_3{};
    int32_t phase_3{};
    int32_t step_3{};
    int32_t stepArg_3{};
    uint32_t self_43{};
    int32_t mode_4{};
    int32_t phase_4{};
    int32_t step_4{};
    int32_t stepArg_4{};
    uint32_t self_44{};
    int32_t mode_5{};
    int32_t phase_5{};
    int32_t step_5{};
    int32_t stepArg_5{};
    uint32_t self_45{};
    int32_t mode_6{};
    int32_t phase_6{};
    int32_t step_6{};
    int32_t stepArg_6{};
    int32_t t8{};
    uint32_t self_46{};
    int32_t mode_7{};
    int32_t phase_7{};
    int32_t step_7{};
    int32_t stepArg_7{};
    uint32_t self_47{};
    int32_t mode_8{};
    int32_t phase_8{};
    int32_t step_8{};
    int32_t stepArg_8{};
    int32_t t9{};
    uint32_t self_48{};
    int32_t mode_9{};
    int32_t phase_9{};
    int32_t step_9{};
    int32_t stepArg_9{};
    uint32_t self_49{};
    int32_t mode_10{};
    int32_t phase_10{};
    int32_t step_10{};
    int32_t stepArg_10{};
    uint32_t self_50{};
    int32_t mode_11{};
    int32_t phase_11{};
    int32_t step_11{};
    int32_t stepArg_11{};
    uint32_t self_51{};
    int32_t mode_12{};
    int32_t phase_12{};
    int32_t step_12{};
    int32_t stepArg_12{};
    uint32_t self_52{};
    int32_t mode_13{};
    int32_t phase_13{};
    int32_t step_13{};
    int32_t stepArg_13{};
    uint32_t self_53{};
    int32_t mode_14{};
    int32_t phase_14{};
    int32_t step_14{};
    int32_t stepArg_14{};
    uint32_t self_54{};
    int32_t mode_15{};
    int32_t phase_15{};
    int32_t step_15{};
    int32_t stepArg_15{};
    uint32_t self_55{};
    int32_t mode_16{};
    int32_t phase_16{};
    int32_t step_16{};
    int32_t stepArg_16{};
    uint32_t self_56{};
    int32_t mode_17{};
    int32_t phase_17{};
    int32_t step_17{};
    int32_t stepArg_17{};
    uint32_t self_57{};
    int32_t mode_18{};
    int32_t phase_18{};
    int32_t step_18{};
    int32_t stepArg_18{};
    uint32_t self_58{};
    int32_t mode_19{};
    int32_t phase_19{};
    int32_t step_19{};
    int32_t stepArg_19{};
    uint32_t self_59{};
    int16_t hp_3{};
    int16_t t10{};
    uint32_t self_60{};
    uint32_t self_61{};
    int32_t mode_20{};
    int32_t phase_20{};
    int32_t step_20{};
    int32_t stepArg_20{};
    uint32_t self_62{};
    int16_t hp_4{};
    int16_t t11{};
    uint32_t self_63{};
    uint32_t self_64{};
    int32_t mode_21{};
    int32_t phase_21{};
    int32_t step_21{};
    int32_t stepArg_21{};
    uint32_t self_65{};
    int16_t hp_5{};
    int16_t t12{};
    uint32_t self_66{};
    uint32_t self_67{};
    int32_t mode_22{};
    int32_t phase_22{};
    int32_t step_22{};
    int32_t stepArg_22{};
    uint32_t self_68{};
    int16_t hp_6{};
    int16_t t13{};
    uint32_t self_69{};
    uint32_t self_70{};
    int32_t mode_23{};
    int32_t phase_23{};
    int32_t step_23{};
    int32_t stepArg_23{};
    uint32_t self_71{};
    int16_t hp_7{};
    int16_t t14{};
    uint32_t self_72{};
    uint32_t self_73{};
    int32_t mode_24{};
    int32_t phase_24{};
    int32_t step_24{};
    int32_t stepArg_24{};
    uint32_t self_74{};
    int32_t mode_25{};
    int32_t phase_25{};
    int32_t step_25{};
    int32_t stepArg_25{};
    uint32_t self_75{};
    int32_t mode_26{};
    int32_t phase_26{};
    int32_t step_26{};
    int32_t stepArg_26{};
    uint32_t self_76{};
    int32_t mode_27{};
    int32_t phase_27{};
    int32_t step_27{};
    int32_t stepArg_27{};
    uint32_t self_77{};
    int32_t mode_28{};
    int32_t phase_28{};
    int32_t step_28{};
    int32_t stepArg_28{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t self_78{};
    int32_t mode_29{};
    int32_t phase_29{};
    int32_t step_29{};
    int32_t stepArg_29{};
    uint32_t self_79{};
    int32_t mode_30{};
    int32_t phase_30{};
    int32_t step_30{};
    int32_t stepArg_30{};
    uint32_t self_80{};
    int32_t mode_31{};
    int32_t phase_31{};
    int32_t step_31{};
    int32_t stepArg_31{};
    uint32_t self_81{};
    int32_t mode_32{};
    int32_t phase_32{};
    int32_t step_32{};
    int32_t stepArg_32{};
    uint32_t self_82{};
    uint32_t self_83{};
    int32_t mode_33{};
    int32_t phase_33{};
    int32_t step_33{};
    int32_t stepArg_33{};
    uint32_t self_84{};
    int16_t hp_8{};
    int16_t t15{};
    uint32_t self_85{};
    int32_t mode_34{};
    int32_t phase_34{};
    int32_t step_34{};
    int32_t stepArg_34{};
    uint32_t self_86{};
    uint32_t self_87{};
    uint32_t self_88{};
    int32_t mode_35{};
    int32_t phase_35{};
    int32_t step_35{};
    int32_t stepArg_35{};
    uint32_t self_89{};
    int32_t mode_36{};
    int32_t phase_36{};
    int32_t step_36{};
    int32_t stepArg_36{};
    uint32_t self_90{};
    int32_t mode_37{};
    int32_t phase_37{};
    int32_t step_37{};
    int32_t stepArg_37{};
    uint32_t self_91{};
    int32_t mode_38{};
    int32_t phase_38{};
    int32_t step_38{};
    int32_t stepArg_38{};
    uint32_t self_92{};
    int32_t mode_39{};
    int32_t phase_39{};
    int32_t step_39{};
    int32_t stepArg_39{};
    uint32_t self_93{};
    uint32_t self_94{};
    uint32_t self_95{};
    int32_t mode_40{};
    int32_t phase_40{};
    int32_t step_40{};
    int32_t stepArg_40{};
    uint32_t self_96{};
    int32_t mode_41{};
    int32_t phase_41{};
    int32_t step_41{};
    int32_t stepArg_41{};
    uint32_t self_97{};
    int32_t mode_42{};
    int32_t phase_42{};
    int32_t step_42{};
    int32_t stepArg_42{};
    uint32_t self_98{};
    int32_t mode_43{};
    int32_t phase_43{};
    int32_t step_43{};
    int32_t stepArg_43{};
    uint32_t self_99{};
    int32_t mode_44{};
    int32_t phase_44{};
    int32_t step_44{};
    int32_t stepArg_44{};
    uint32_t self_100{};
    int32_t mode_45{};
    int32_t phase_45{};
    int32_t step_45{};
    int32_t stepArg_45{};
    uint32_t self_101{};
    uint32_t self_102{};
    uint32_t self_103{};
    int32_t mode_46{};
    int32_t phase_46{};
    int32_t step_46{};
    int32_t stepArg_46{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t obj_2{};
    int32_t t18{};
    uint32_t vt{};
    uint32_t self_104{};
    uint32_t t19{};
    int32_t t20{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t self_105{};
    int32_t mode_47{};
    int32_t phase_47{};
    int32_t step_47{};
    int32_t stepArg_47{};
    uint32_t self_106{};
    int32_t mode_48{};
    int32_t phase_48{};
    int32_t step_48{};
    int32_t stepArg_48{};
    uint32_t self_107{};
    int32_t mode_49{};
    int32_t phase_49{};
    int32_t step_49{};
    int32_t stepArg_49{};
    uint32_t self_108{};
    int32_t mode_50{};
    int32_t phase_50{};
    int32_t step_50{};
    int32_t stepArg_50{};
    uint32_t self_109{};
    int32_t mode_51{};
    int32_t phase_51{};
    int32_t step_51{};
    int32_t stepArg_51{};
    uint32_t vt_2{};
    uint32_t self_110{};
    int32_t priority{};
    uint32_t self_111{};
    uint32_t mtx{};
    uint32_t ofs{};
    float x_3{};
    float y_3{};
    float z_3{};
    float radius{};
    uint32_t v_6{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_3{};
    uint32_t self_112{};
    int32_t priority_2{};
    uint32_t self_113{};
    uint32_t mtx_2{};
    uint32_t ofs_2{};
    float x_5{};
    float y_5{};
    float z_5{};
    float radius_2{};
    uint32_t v_7{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_4{};
    uint32_t self_114{};
    int32_t priority_3{};
    uint32_t self_115{};
    uint32_t mtx_3{};
    uint32_t ofs_3{};
    float x_7{};
    float y_7{};
    float z_7{};
    float radius_3{};
    uint32_t v_8{};
    float x_8{};
    float y_8{};
    float z_8{};
    float w_5{};
    uint32_t self_116{};
    int32_t priority_4{};
    uint32_t self_117{};
    int32_t idx{};
    uint32_t t21{};
    uint32_t part{};
    uint32_t self_118{};
    uint32_t mtx_4{};
    uint32_t ofs_4{};
    float x_9{};
    float y_9{};
    float z_9{};
    float radius_4{};
    uint32_t v_9{};
    float x_10{};
    float y_10{};
    float z_10{};
    float w_6{};
    uint32_t self_119{};
    int32_t priority_5{};
    uint32_t self_120{};
    uint32_t mtx_5{};
    uint32_t ofs_5{};
    float x_11{};
    float y_11{};
    float z_11{};
    float radius_5{};
    uint32_t v_10{};
    float x_12{};
    float y_12{};
    float z_12{};
    float w_7{};
    uint32_t self_121{};
    uint32_t mtx_6{};
    uint32_t ofs_6{};
    float x_13{};
    float y_13{};
    float z_13{};
    float radius_6{};
    uint32_t v_11{};
    float x_14{};
    float y_14{};
    float z_14{};
    float w_8{};
    uint32_t self_122{};
    uint32_t mtx_7{};
    uint32_t ofs_7{};
    float x_15{};
    float y_15{};
    float z_15{};
    float radius_7{};
    uint32_t v_12{};
    float x_16{};
    float y_16{};
    float z_16{};
    float w_9{};
    uint32_t self_123{};
    int32_t priority_6{};
    uint32_t self_124{};
    uint32_t mtx_8{};
    uint32_t ofs_8{};
    float x_17{};
    float y_17{};
    float z_17{};
    float radius_8{};
    uint32_t v_13{};
    float x_18{};
    float y_18{};
    float z_18{};
    float w_10{};
    uint32_t self_125{};
    uint32_t mtx_9{};
    uint32_t ofs_9{};
    float x_19{};
    float y_19{};
    float z_19{};
    float radius_9{};
    uint32_t v_14{};
    float x_20{};
    float y_20{};
    float z_20{};
    float w_11{};
    uint32_t self_126{};
    uint32_t mtx_10{};
    uint32_t ofs_10{};
    float x_21{};
    float y_21{};
    float z_21{};
    float radius_10{};
    uint32_t v_15{};
    float x_22{};
    float y_22{};
    float z_22{};
    float w_12{};
    uint32_t self_127{};
    uint32_t mtx_11{};
    uint32_t ofs_11{};
    float x_23{};
    float y_23{};
    float z_23{};
    float radius_11{};
    uint32_t v_16{};
    float x_24{};
    float y_24{};
    float z_24{};
    float w_13{};
    uint32_t self_128{};
    uint32_t mtx_12{};
    uint32_t ofs_12{};
    float x_25{};
    float y_25{};
    float z_25{};
    float radius_12{};
    uint32_t v_17{};
    float x_26{};
    float y_26{};
    float z_26{};
    float w_14{};
    uint32_t self_129{};
    int32_t priority_7{};
    uint32_t self_130{};
    int32_t idx_2{};
    uint32_t t22{};
    uint32_t part_2{};
    uint32_t self_131{};
    uint32_t mtx_13{};
    uint32_t ofs_13{};
    float x_27{};
    float y_27{};
    float z_27{};
    float radius_13{};
    uint32_t v_18{};
    float x_28{};
    float y_28{};
    float z_28{};
    float w_15{};
    uint32_t self_132{};
    int32_t idx_3{};
    uint32_t t23{};
    uint32_t part_3{};
    uint32_t self_133{};
    uint32_t mtx_14{};
    uint32_t ofs_14{};
    float x_29{};
    float y_29{};
    float z_29{};
    float radius_14{};
    uint32_t v_19{};
    float x_30{};
    float y_30{};
    float z_30{};
    float w_16{};
    uint32_t self_134{};
    int32_t idx_4{};
    uint32_t t24{};
    uint32_t part_4{};
    uint32_t self_135{};
    uint32_t mtx_15{};
    uint32_t ofs_15{};
    float x_31{};
    float y_31{};
    float z_31{};
    float radius_15{};
    uint32_t v_20{};
    float x_32{};
    float y_32{};
    float z_32{};
    float w_17{};
    uint32_t limit{};
    int32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t head{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    uint32_t self_136{};
    uint32_t name{};
    uint32_t mesh{};
    uint32_t t37{};
    uint32_t self_137{};
    uint32_t name_2{};
    uint32_t mesh_2{};
    uint32_t t38{};
    uint32_t self_138{};
    uint32_t name_3{};
    uint32_t mesh_3{};
    uint32_t t39{};
    uint32_t self_139{};
    uint32_t name_4{};
    uint32_t mesh_4{};
    uint32_t t40{};
    uint32_t self_140{};
    uint32_t name_5{};
    uint32_t mesh_5{};
    uint32_t t41{};
    uint32_t self_141{};
    uint32_t name_6{};
    uint32_t mesh_6{};
    uint32_t t42{};
    uint32_t self_142{};
    uint32_t name_7{};
    uint32_t mesh_7{};
    uint32_t t43{};
    uint32_t self_143{};
    uint32_t name_8{};
    uint32_t mesh_8{};
    uint32_t t44{};
    uint32_t self_144{};
    uint32_t name_9{};
    uint32_t mesh_9{};
    uint32_t t45{};
    uint32_t self_145{};
    uint32_t name_10{};
    uint32_t mesh_10{};
    uint32_t t46{};
    uint32_t self_146{};
    uint32_t name_11{};
    uint32_t mesh_11{};
    uint32_t t47{};
    uint32_t self_147{};
    uint32_t name_12{};
    uint32_t mesh_12{};
    uint32_t t48{};
    uint32_t self_148{};
    uint32_t name_13{};
    uint32_t mesh_13{};
    uint32_t t49{};
    uint32_t nose{};
    uint32_t t50{};
    uint32_t self_149{};
    uint32_t name_14{};
    uint32_t mesh_14{};
    uint32_t t51{};
    uint32_t self_150{};
    uint32_t name_15{};
    uint32_t mesh_15{};
    uint32_t t52{};
    uint32_t self_151{};
    uint32_t name_16{};
    uint32_t mesh_16{};
    uint32_t t53{};
    uint32_t t54{};
    uint32_t self_152{};
    uint32_t name_17{};
    uint32_t mesh_17{};
    uint32_t t55{};
    uint32_t self_153{};
    uint32_t name_18{};
    uint32_t mesh_18{};
    uint32_t t56{};
    uint32_t self_154{};
    uint32_t name_19{};
    uint32_t mesh_19{};
    uint32_t t57{};
    uint32_t self_155{};
    uint32_t name_20{};
    uint32_t mesh_20{};
    uint32_t t58{};
    uint32_t self_156{};
    int32_t kind{};
    uint32_t t59{};
    uint32_t self_157{};
    int32_t kind_2{};
    uint32_t t60{};
    uint32_t self_158{};
    int32_t kind_3{};
    uint32_t t61{};
    uint32_t self_159{};
    int32_t kind_4{};
    uint32_t t62{};
    uint32_t self_160{};
    int32_t kind_5{};
    uint32_t t63{};
    uint32_t self_161{};
    int32_t kind_6{};
    uint32_t t64{};
    uint32_t self_162{};
    int32_t kind_7{};
    uint32_t t65{};
    uint32_t self_163{};
    int32_t kind_8{};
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
    uint32_t t79{};
    uint32_t t80{};
    uint32_t self_164{};
    int32_t kind_9{};
    uint32_t t81{};
    uint32_t self_165{};
    int32_t kind_10{};
    uint32_t t82{};
    uint32_t slot{};
    int32_t kind_11{};
    int32_t t83{};
    uint32_t obj_3{};
    uint32_t t84{};
    uint32_t obj_4{};
    int32_t t85{};
    uint32_t vt_3{};
    uint32_t self_166{};
    uint32_t t86{};
    int32_t t87{};
    int32_t t88{};
    uint32_t slot_2{};
    int32_t kind_12{};
    int32_t t89{};
    uint32_t obj_5{};
    uint32_t t90{};
    uint32_t obj_6{};
    int32_t t91{};
    uint32_t vt_4{};
    uint32_t self_167{};
    uint32_t t92{};
    int32_t t93{};
    int32_t t94{};
    uint32_t slot_3{};
    int32_t kind_13{};
    int32_t t95{};
    uint32_t obj_7{};
    uint32_t t96{};
    uint32_t obj_8{};
    int32_t t97{};
    uint32_t vt_5{};
    uint32_t self_168{};
    uint32_t t98{};
    int32_t t99{};
    uint32_t t100{};
    uint32_t obj_9{};
    int32_t t101{};
    uint32_t vt_6{};
    uint32_t self_169{};
    uint32_t t102{};
    int32_t t103{};
    uint32_t slot_4{};
    int32_t kind_14{};
    int32_t t104{};
    uint32_t obj_10{};
    uint32_t t105{};
    uint32_t obj_11{};
    int32_t t106{};
    uint32_t vt_7{};
    uint32_t self_170{};
    uint32_t t107{};
    int32_t t108{};
    int32_t t109{};
    uint32_t v_21{};
    float x_33{};
    float y_33{};
    float z_33{};
    uint32_t v_22{};
    float x_34{};
    float y_34{};
    float z_34{};
    uint32_t slot_5{};
    int32_t kind_15{};
    int32_t t110{};
    uint32_t obj_12{};
    uint32_t t111{};
    uint32_t obj_13{};
    int32_t t112{};
    uint32_t vt_8{};
    uint32_t self_171{};
    uint32_t t113{};
    int32_t t114{};
    int32_t t115{};
    uint32_t v_23{};
    float x_35{};
    float y_35{};
    float z_35{};
    uint32_t v_24{};
    float x_36{};
    float y_36{};
    float z_36{};
    uint32_t slot_6{};
    int32_t kind_16{};
    int32_t t116{};
    uint32_t obj_14{};
    uint32_t t117{};
    uint32_t obj_15{};
    int32_t t118{};
    uint32_t vt_9{};
    uint32_t self_172{};
    uint32_t t119{};
    int32_t t120{};
    int32_t t121{};
    uint32_t v_25{};
    float x_37{};
    float y_37{};
    float z_37{};
    uint32_t v_26{};
    float x_38{};
    float y_38{};
    float z_38{};
    uint32_t slot_7{};
    int32_t kind_17{};
    int32_t t122{};
    uint32_t obj_16{};
    uint32_t t123{};
    uint32_t obj_17{};
    int32_t t124{};
    uint32_t vt_10{};
    uint32_t self_173{};
    uint32_t t125{};
    int32_t t126{};
    int32_t t127{};
    uint32_t v_27{};
    float x_39{};
    float y_39{};
    float z_39{};
    uint32_t v_28{};
    float x_40{};
    float y_40{};
    float z_40{};
    uint32_t slot_8{};
    int32_t kind_18{};
    int32_t t128{};
    uint32_t obj_18{};
    uint32_t t129{};
    uint32_t obj_19{};
    int32_t t130{};
    uint32_t vt_11{};
    uint32_t self_174{};
    uint32_t t131{};
    int32_t t132{};
    int32_t t133{};
    uint32_t v_29{};
    float x_41{};
    float y_41{};
    float z_41{};
    uint32_t v_30{};
    float x_42{};
    float y_42{};
    float z_42{};
    uint32_t slot_9{};
    int32_t kind_19{};
    int32_t t134{};
    uint32_t obj_20{};
    uint32_t t135{};
    uint32_t obj_21{};
    int32_t t136{};
    uint32_t vt_12{};
    uint32_t self_175{};
    uint32_t t137{};
    int32_t t138{};
    int32_t t139{};
    uint32_t slot_10{};
    int32_t kind_20{};
    int32_t t140{};
    uint32_t obj_22{};
    uint32_t t141{};
    uint32_t obj_23{};
    int32_t t142{};
    uint32_t vt_13{};
    uint32_t self_176{};
    uint32_t t143{};
    int32_t t144{};
    int32_t t145{};
    float t146{};
    float t147{};
    float t148{};
    float t149{};
    float t150{};
    float t151{};
    uint32_t t152{};
    uint32_t t153{};
    uint32_t ofs_16{};
    uint32_t self_177{};
    int32_t idx_5{};
    uint32_t t154{};
    uint32_t part_5{};
    uint32_t self_178{};
    uint32_t mtx_16{};
    uint32_t ofs_17{};
    float x_43{};
    float y_43{};
    float z_43{};
    float radius_16{};
    int32_t t155{};
    uint32_t v_31{};
    float x_44{};
    float y_44{};
    float z_44{};
    float w_18{};
    int32_t t156{};
    uint32_t self_179{};
    int32_t idx_6{};
    uint32_t t157{};
    uint32_t part_6{};
    uint32_t self_180{};
    uint32_t mtx_17{};
    uint32_t ofs_18{};
    float x_45{};
    float y_45{};
    float z_45{};
    float radius_17{};
    int32_t t158{};
    uint32_t v_32{};
    float x_46{};
    float y_46{};
    float z_46{};
    float w_19{};
    int32_t t159{};
    uint32_t self_181{};
    int32_t idx_7{};
    uint32_t t160{};
    uint32_t part_7{};
    uint32_t self_182{};
    uint32_t mtx_18{};
    uint32_t ofs_19{};
    float x_47{};
    float y_47{};
    float z_47{};
    float radius_18{};
    int32_t t161{};
    uint32_t v_33{};
    float x_48{};
    float y_48{};
    float z_48{};
    float w_20{};
    int32_t t162{};
    uint32_t self_183{};
    int32_t idx_8{};
    uint32_t t163{};
    uint32_t part_8{};
    uint32_t self_184{};
    uint32_t mtx_19{};
    uint32_t ofs_20{};
    float x_49{};
    float y_49{};
    float z_49{};
    float radius_19{};
    int32_t t164{};
    uint32_t v_34{};
    float x_50{};
    float y_50{};
    float z_50{};
    float w_21{};
    int32_t t165{};
    uint32_t self_185{};
    int32_t idx_9{};
    uint32_t t166{};
    uint32_t part_9{};
    uint32_t self_186{};
    uint32_t mtx_20{};
    uint32_t ofs_21{};
    float x_51{};
    float y_51{};
    float z_51{};
    float radius_20{};
    int32_t t167{};
    uint32_t v_35{};
    float x_52{};
    float y_52{};
    float z_52{};
    float w_22{};
    int32_t t168{};
    uint32_t self_187{};
    int32_t idx_10{};
    uint32_t t169{};
    uint32_t part_10{};
    uint32_t self_188{};
    uint32_t mtx_21{};
    uint32_t ofs_22{};
    float x_53{};
    float y_53{};
    float z_53{};
    float radius_21{};
    int32_t t170{};
    uint32_t v_36{};
    float x_54{};
    float y_54{};
    float z_54{};
    float w_23{};
    int32_t t171{};
    uint32_t self_189{};
    int32_t idx_11{};
    uint32_t t172{};
    uint32_t part_11{};
    uint32_t self_190{};
    uint32_t mtx_22{};
    uint32_t ofs_23{};
    float x_55{};
    float y_55{};
    float z_55{};
    float radius_22{};
    int32_t t173{};
    uint32_t v_37{};
    float x_56{};
    float y_56{};
    float z_56{};
    float w_24{};
    int32_t t174{};
    uint32_t self_191{};
    int32_t idx_12{};
    uint32_t t175{};
    uint32_t part_12{};
    uint32_t self_192{};
    uint32_t mtx_23{};
    uint32_t ofs_24{};
    float x_57{};
    float y_57{};
    float z_57{};
    float radius_23{};
    int32_t t176{};
    uint32_t v_38{};
    float x_58{};
    float y_58{};
    float z_58{};
    float w_25{};
    int32_t t177{};
    uint32_t self_193{};
    int32_t idx_13{};
    uint32_t t178{};
    uint32_t part_13{};
    uint32_t self_194{};
    uint32_t mtx_24{};
    uint32_t ofs_25{};
    float x_59{};
    float y_59{};
    float z_59{};
    float radius_24{};
    int32_t t179{};
    uint32_t v_39{};
    float x_60{};
    float y_60{};
    float z_60{};
    float w_26{};
    int32_t t180{};
    uint32_t self_195{};
    int32_t idx_14{};
    uint32_t t181{};
    uint32_t part_14{};
    uint32_t self_196{};
    uint32_t mtx_25{};
    uint32_t ofs_26{};
    float x_61{};
    float y_61{};
    float z_61{};
    float radius_25{};
    int32_t t182{};
    uint32_t v_40{};
    float x_62{};
    float y_62{};
    float z_62{};
    float w_27{};
    int32_t t183{};
    uint32_t self_197{};
    int32_t idx_15{};
    uint32_t t184{};
    uint32_t part_15{};
    uint32_t self_198{};
    uint32_t mtx_26{};
    uint32_t ofs_27{};
    float x_63{};
    float y_63{};
    float z_63{};
    float radius_26{};
    int32_t t185{};
    uint32_t v_41{};
    float x_64{};
    float y_64{};
    float z_64{};
    float w_28{};
    int32_t t186{};
    uint32_t self_199{};
    int32_t idx_16{};
    uint32_t t187{};
    uint32_t part_16{};
    uint32_t self_200{};
    uint32_t mtx_27{};
    uint32_t ofs_28{};
    float x_65{};
    float y_65{};
    float z_65{};
    float radius_27{};
    int32_t t188{};
    uint32_t v_42{};
    float x_66{};
    float y_66{};
    float z_66{};
    float w_29{};
    int32_t t189{};
    uint32_t self_201{};
    int32_t idx_17{};
    uint32_t t190{};
    uint32_t part_17{};
    uint32_t self_202{};
    uint32_t mtx_28{};
    uint32_t ofs_29{};
    float x_67{};
    float y_67{};
    float z_67{};
    float radius_28{};
    int32_t t191{};
    uint32_t v_43{};
    float x_68{};
    float y_68{};
    float z_68{};
    float w_30{};
    int32_t t192{};
    uint32_t self_203{};
    int32_t idx_18{};
    uint32_t t193{};
    uint32_t part_18{};
    uint32_t self_204{};
    uint32_t mtx_29{};
    uint32_t ofs_30{};
    float x_69{};
    float y_69{};
    float z_69{};
    float radius_29{};
    int32_t t194{};
    uint32_t v_44{};
    float x_70{};
    float y_70{};
    float z_70{};
    float w_31{};
    int32_t t195{};
    uint32_t self_205{};
    int32_t idx_19{};
    uint32_t t196{};
    uint32_t part_19{};
    uint32_t self_206{};
    uint32_t mtx_30{};
    uint32_t ofs_31{};
    float x_71{};
    float y_71{};
    float z_71{};
    float radius_30{};
    int32_t t197{};
    uint32_t v_45{};
    float x_72{};
    float y_72{};
    float z_72{};
    float w_32{};
    int32_t t198{};
    uint32_t self_207{};
    int32_t idx_20{};
    uint32_t t199{};
    uint32_t part_20{};
    uint32_t self_208{};
    uint32_t mtx_31{};
    uint32_t ofs_32{};
    float x_73{};
    float y_73{};
    float z_73{};
    float radius_31{};
    int32_t t200{};
    uint32_t v_46{};
    float x_74{};
    float y_74{};
    float z_74{};
    float w_33{};
    int32_t t201{};
    uint32_t self_209{};
    int32_t idx_21{};
    uint32_t t202{};
    uint32_t part_21{};
    uint32_t self_210{};
    uint32_t mtx_32{};
    uint32_t ofs_33{};
    float x_75{};
    float y_75{};
    float z_75{};
    float radius_32{};
    int32_t t203{};
    uint32_t v_47{};
    float x_76{};
    float y_76{};
    float z_76{};
    float w_34{};
    int32_t t204{};
    uint32_t mtx_33{};
    uint32_t self_211{};
    int32_t idx_22{};
    uint32_t t205{};
    uint32_t part_22{};
    uint32_t v_48{};
    float x_77{};
    float y_77{};
    float z_77{};
    float w_35{};
    int32_t t206{};
    uint32_t self_212{};
    int32_t idx_23{};
    uint32_t t207{};
    uint32_t part_23{};
    uint32_t self_213{};
    uint32_t mtx_34{};
    uint32_t ofs_34{};
    float x_78{};
    float y_78{};
    float z_78{};
    float radius_33{};
    int32_t t208{};
    uint32_t v_49{};
    float x_79{};
    float y_79{};
    float z_79{};
    float w_36{};
    int32_t t209{};
    uint32_t self_214{};
    int32_t idx_24{};
    uint32_t t210{};
    uint32_t part_24{};
    uint32_t self_215{};
    uint32_t mtx_35{};
    uint32_t ofs_35{};
    float x_80{};
    float y_80{};
    float z_80{};
    float radius_34{};
    int32_t t211{};
    uint32_t v_50{};
    float x_81{};
    float y_81{};
    float z_81{};
    float w_37{};
    int32_t t212{};
    uint32_t self_216{};
    int32_t idx_25{};
    uint32_t t213{};
    uint32_t part_25{};
    uint32_t self_217{};
    uint32_t mtx_36{};
    uint32_t ofs_36{};
    float x_82{};
    float y_82{};
    float z_82{};
    float radius_35{};
    int32_t t214{};
    uint32_t v_51{};
    float x_83{};
    float y_83{};
    float z_83{};
    float w_38{};
    int32_t t215{};
    uint32_t self_218{};
    uint32_t mtx_37{};
    uint32_t ofs_37{};
    float x_84{};
    float y_84{};
    float z_84{};
    float radius_36{};
    int32_t t216{};
    uint32_t v_52{};
    float x_85{};
    float y_85{};
    float z_85{};
    float w_39{};
    int32_t t217{};
    uint32_t self_219{};
    uint32_t mtx_38{};
    uint32_t ofs_38{};
    float x_86{};
    float y_86{};
    float z_86{};
    float radius_37{};
    int32_t t218{};
    uint32_t v_53{};
    float x_87{};
    float y_87{};
    float z_87{};
    float w_40{};
    int32_t t219{};
    uint32_t self_220{};
    int32_t idx_26{};
    uint32_t t220{};
    uint32_t part_26{};
    uint32_t self_221{};
    uint32_t mtx_39{};
    uint32_t ofs_39{};
    float x_88{};
    float y_88{};
    float z_88{};
    float radius_38{};
    int32_t t221{};
    uint32_t v_54{};
    float x_89{};
    float y_89{};
    float z_89{};
    float w_41{};
    int32_t t222{};
    uint32_t self_222{};
    int32_t idx_27{};
    uint32_t t223{};
    uint32_t part_27{};
    uint32_t self_223{};
    uint32_t mtx_40{};
    uint32_t ofs_40{};
    float x_90{};
    float y_90{};
    float z_90{};
    float radius_39{};
    int32_t t224{};
    uint32_t v_55{};
    float x_91{};
    float y_91{};
    float z_91{};
    float w_42{};
    int32_t t225{};
    uint32_t self_224{};
    int32_t idx_28{};
    uint32_t t226{};
    uint32_t part_28{};
    uint32_t self_225{};
    uint32_t mtx_41{};
    uint32_t ofs_41{};
    float x_92{};
    float y_92{};
    float z_92{};
    float radius_40{};
    int32_t t227{};
    uint32_t v_56{};
    float x_93{};
    float y_93{};
    float z_93{};
    float w_43{};
    int32_t t228{};
    uint32_t self_226{};
    int32_t idx_29{};
    uint32_t t229{};
    uint32_t part_29{};
    uint32_t self_227{};
    uint32_t mtx_42{};
    uint32_t ofs_42{};
    float x_94{};
    float y_94{};
    float z_94{};
    float radius_41{};
    int32_t t230{};
    uint32_t v_57{};
    float x_95{};
    float y_95{};
    float z_95{};
    float w_44{};
    int32_t t231{};
    uint32_t t232{};
    uint32_t ofs_43{};
    uint32_t rot{};
    uint32_t size_38{};
    uint32_t give{};
    uint32_t self_228{};
    int32_t no{};
    int32_t kind_21{};
    uint32_t t233{};
    uint32_t t234{};
    uint32_t v_58{};
    float x_96{};
    float y_96{};
    float z_96{};
    float w_45{};
    int32_t t235{};
    uint32_t self_229{};
    int32_t no_2{};
    int32_t colIdx{};
    uint32_t self_230{};
    int32_t no_3{};
    int32_t kind_22{};
    uint32_t t236{};
    uint32_t t237{};
    uint32_t v_59{};
    float x_97{};
    float y_97{};
    float z_97{};
    float w_46{};
    uint32_t v_60{};
    float x_98{};
    float y_98{};
    float z_98{};
    float w_47{};
    int32_t t238{};
    uint32_t self_231{};
    int32_t no_4{};
    int32_t colIdx_2{};
    uint32_t self_232{};
    int32_t no_5{};
    int32_t kind_23{};
    uint32_t t239{};
    uint32_t t240{};
    uint32_t v_61{};
    float x_99{};
    float y_99{};
    float z_99{};
    float w_48{};
    int32_t t241{};
    uint32_t self_233{};
    int32_t no_6{};
    int32_t colIdx_3{};
    uint32_t self_234{};
    int32_t no_7{};
    int32_t kind_24{};
    uint32_t t242{};
    uint32_t t243{};
    uint32_t v_62{};
    float x_100{};
    float y_100{};
    float z_100{};
    float w_49{};
    uint32_t v_63{};
    float x_101{};
    float y_101{};
    float z_101{};
    float w_50{};
    uint32_t v_64{};
    float x_102{};
    float y_102{};
    float z_102{};
    float w_51{};
    int32_t t244{};
    uint32_t self_235{};
    int32_t no_8{};
    int32_t colIdx_4{};
    uint32_t self_236{};
    int32_t no_9{};
    int32_t kind_25{};
    uint32_t t245{};
    uint32_t t246{};
    uint32_t v_65{};
    float x_103{};
    float y_103{};
    float z_103{};
    float w_52{};
    uint32_t v_66{};
    float x_104{};
    float y_104{};
    float z_104{};
    float w_53{};
    uint32_t v_67{};
    float x_105{};
    float y_105{};
    float z_105{};
    float w_54{};
    int32_t t247{};
    uint32_t self_237{};
    int32_t no_10{};
    int32_t colIdx_5{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t248{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t t249{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    parent = static_cast<uint32_t>(c.arg(2));
    dst = (self + 0x1620u);
    src = data;
    {
        c.put32(dst, c.s32(src));
        d = (dst + 0x10u);
        s = (src + 0x10u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.putF((dst + 0x20u), c.f32((src + 0x20u)));
        c.put32((dst + 0x24u), c.u32((src + 0x24u)));
        c.put32((dst + 0x28u), c.s32((src + 0x28u)));
        c.put32((dst + 0x2Cu), c.s32((src + 0x2Cu)));
        c.put8((dst + 0x30u), c.u8((src + 0x30u)));
        c.put8((dst + 0x31u), c.u8((src + 0x31u)));
    }
    c.put32((self + 0x564u), c.s32((self + 0x1648u)));
    p = sp;
    {
        v = p;
        x = 1.0f;
        y = 1.0f;
        z = 1.0f;
        w = 1.0f;
        {
            c.putF(v, x);
            c.putF((v + 0x4u), y);
            c.putF((v + 0x8u), z);
            c.putF((v + 0xCu), w);
        }
        v_2 = (p + 0x10u);
        {
            c.putQuad(v_2, vf0);
        }
        v_3 = (p + 0x20u);
        {
            c.putQuad(v_3, vf0);
        }
        v_4 = (p + 0x30u);
        x_2 = 1.0f;
        y_2 = 1.0f;
        z_2 = 1.0f;
        w_2 = 1.0f;
        {
            c.putF(v_4, x_2);
            c.putF((v_4 + 0x4u), y_2);
            c.putF((v_4 + 0x8u), z_2);
            c.putF((v_4 + 0xCu), w_2);
        }
        c.putF((p + 0x40u), 1.0f);
        c.put32((p + 0x44u), 0);
        c.put32((p + 0x48u), 0);
        c.put8((p + 0x4Cu), (-1));
        c.put8((p + 0x4Du), 0);
        c.put8((p + 0x4Eu), 0);
        c.put8((p + 0x4Fu), 0xFFu);
        c.put32((p + 0x50u), 0);
        v_5 = (p + 0x60u);
        {
            c.putQuad(v_5, vf0);
        }
    }
    c.put16((sp + 0x70u), 0);
    c.put16((sp + 0x72u), 0);
    c.put8((sp + 0x74u), 0u);
    c.put32((sp + 0x78u), 0);
    c.put8((self + 0x186Bu), c.u8(0x747A51u));
    if ((((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0) || (static_cast<int32_t>(c.u8((c.u32(0x3C2F84u) + 0x14u))) != 0)))
    {
        c.put8((self + 0x186Bu), c.u8(0x586AA4u));
    }
    c.put32((self + 0x6ECu), 0x0u);
    c.put32((self + 0x6F0u), 0x0u);
    c.put32((self + 0x6F8u), 0);
    c.put32((self + 0x6FCu), 0);
    c.put32((self + 0x700u), 0);
    c.put32((self + 0x704u), 0x0u);
    c.put32((self + 0x708u), 0);
    c.put32((self + 0x734u), 0x0u);
    c.put32((self + 0x6F4u), 0x0u);
    c.put32((self + 0x70Cu), 0);
    c.put32((self + 0x1964u), 0x0u);
    c.put32((self + 0x196Cu), 0x0u);
    c.put32((self + 0x1970u), 0x0u);
    c.put32((self + 0x1974u), 0x0u);
    c.put32((self + 0x740u), 0);
    c.put32((self + 0x744u), 0x0u);
    c.put32((self + 0x748u), 0);
    c.put32((self + 0x74Cu), 0);
    c.put32((self + 0x750u), 0);
    if (((static_cast<int32_t>(c.u16((self + 0x2FEu))) < 544) || (static_cast<int32_t>(c.u16((self + 0x2FEu))) > 546)))
    {
        switch (c.s32((self + 0x564u)))
        {
            case 524:;
            case 591:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(100), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1EA8)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 532:;
            case 533:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(108), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1A94)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 547:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(123), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D34)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 577:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(153), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x39FC)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 594:;
            c.call(0x305758u, 0x20254Cu, {I(0x7419A0u), I(114), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10A4)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            c.call(0x305758u, 0x202788u, {I(0x7419A0u), I(170), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x24E8)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 612:;
            c.call(0x305758u, 0x202580u, {I(0x7419A0u), I(170), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x24E8)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            c.call(0x305758u, 0x202788u, {I(0x7419A0u), I(188), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3268)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 613:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(189), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3720)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 592:;
            case 593:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(168), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18EC)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 608:;
            c.call(0x305758u, 0x2025E4u, {I(0x7419A0u), I(168), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18EC)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            c.call(0x305758u, 0x202788u, {I(0x7419A0u), I(184), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3030)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 598:;
            case 638:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(174), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x258C)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 521:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(97), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x340C)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 543:;
            c.call(0x305758u, 0x202648u, {I(0x7419A0u), I(97), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x340C)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            c.call(0x305758u, 0x202788u, {I(0x7419A0u), I(119), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3504)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 624:;
            case 625:;
            case 626:;
            case 627:;
            case 628:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(200), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2150)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 629:;
            case 630:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(205), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2270)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 520:;
            case 523:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(99), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1DB0)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 540:;
            c.call(0x305758u, 0x2026C4u, {I(0x7419A0u), I(99), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1DB0)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            c.call(0x305758u, 0x202788u, {I(0x7419A0u), I(114), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10A4)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 529:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(105), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2448)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 526:;
            case 531:;
            case 535:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(111), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2F10)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 618:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(194), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D30)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 583:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(159), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3C34)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 536:;
            case 582:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(158), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3BF8)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 632:;
            case 633:;
            c.call(0x305758u, 0x202770u, {I(0x7419A0u), I(208), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1FAC)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            c.call(0x305758u, 0x202788u, {I(0x7419A0u), I(158), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3BF8)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 538:;
            case 539:;
            case 541:;
            case 542:;
            case 549:;
            case 556:;
            case 557:;
            case 558:;
            case 559:;
            case 584:;
            case 585:;
            case 588:;
            case 589:;
            case 590:;
            case 602:;
            c.call(0x305758u, 0x2027ACu, {I(0x7419A0u), I(114), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10A4)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
            case 578:;
            case 579:;
            case 580:;
            c.call(0x305758u, 0x2027D0u, {I(0x7419A0u), I(154), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x35C8)))), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
            break;
        }
    }
    c.call(0x208268u, 0x2027D8u, {I(self)}); // func_00208268
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x2027F8u, {I(self), I(data), I(parent)}); // func_0028EBF0
    c.call(0x150128u, 0x202808u, {I(self), I(4)}); // cParts_setRotationOrder
    c.call(0x207EE0u, 0x202810u, {I(self)}); // func_00207EE0
    c.call(0x2930A8u, 0x202818u, {I(0x5864F0u)}); // cEmManage_getNextNo
    t2 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x17D0u), t2);
    switch ((c.s32((self + 0x17D0u)) & 7))
    {
        case 0:;
        self_2 = self;
        size = 1.04f;
        {
            c.putF((self_2 + 0x110u), size);
            c.putF((self_2 + 0x118u), size);
            c.putF((self_2 + 0x114u), size);
        }
        break;
        case 1:;
        self_3 = self;
        size_2 = 1.07f;
        {
            c.putF((self_3 + 0x110u), size_2);
            c.putF((self_3 + 0x118u), size_2);
            c.putF((self_3 + 0x114u), size_2);
        }
        break;
        case 2:;
        self_4 = self;
        size_3 = 1.06f;
        {
            c.putF((self_4 + 0x110u), size_3);
            c.putF((self_4 + 0x118u), size_3);
            c.putF((self_4 + 0x114u), size_3);
        }
        break;
        case 3:;
        self_5 = self;
        size_4 = 1.1f;
        {
            c.putF((self_5 + 0x110u), size_4);
            c.putF((self_5 + 0x118u), size_4);
            c.putF((self_5 + 0x114u), size_4);
        }
        break;
        case 4:;
        self_6 = self;
        size_5 = 1.08f;
        {
            c.putF((self_6 + 0x110u), size_5);
            c.putF((self_6 + 0x118u), size_5);
            c.putF((self_6 + 0x114u), size_5);
        }
        break;
        case 5:;
        self_7 = self;
        size_6 = 1.1f;
        {
            c.putF((self_7 + 0x110u), size_6);
            c.putF((self_7 + 0x118u), size_6);
            c.putF((self_7 + 0x114u), size_6);
        }
        break;
        case 6:;
        self_8 = self;
        size_7 = 1.05f;
        {
            c.putF((self_8 + 0x110u), size_7);
            c.putF((self_8 + 0x118u), size_7);
            c.putF((self_8 + 0x114u), size_7);
        }
        break;
        case 7:;
        self_9 = self;
        size_8 = 1.09f;
        {
            c.putF((self_9 + 0x110u), size_8);
            c.putF((self_9 + 0x118u), size_8);
            c.putF((self_9 + 0x114u), size_8);
        }
        break;
    }
    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 516)
    {
        self_10 = self;
        size_9 = 1.0f;
        {
            c.putF((self_10 + 0x110u), size_9);
            c.putF((self_10 + 0x118u), size_9);
            c.putF((self_10 + 0x114u), size_9);
        }
    }
    switch (c.s32((self + 0x564u)))
    {
        case 544:;
        case 545:;
        case 546:;
        self_11 = self;
        size_10 = 1.2f;
        {
            c.putF((self_11 + 0x110u), size_10);
            c.putF((self_11 + 0x118u), size_10);
            c.putF((self_11 + 0x114u), size_10);
        }
        break;
        case 547:;
        self_12 = self;
        size_11 = 1.0f;
        {
            c.putF((self_12 + 0x110u), size_11);
            c.putF((self_12 + 0x118u), size_11);
            c.putF((self_12 + 0x114u), size_11);
        }
        break;
        case 592:;
        case 593:;
        self_13 = self;
        size_12 = 1.2f;
        {
            c.putF((self_13 + 0x110u), size_12);
            c.putF((self_13 + 0x118u), size_12);
            c.putF((self_13 + 0x114u), size_12);
        }
        break;
        case 608:;
        self_14 = self;
        size_13 = 2.0f;
        {
            c.putF((self_14 + 0x110u), size_13);
            c.putF((self_14 + 0x118u), size_13);
            c.putF((self_14 + 0x114u), size_13);
        }
        break;
        case 612:;
        self_15 = self;
        size_14 = 1.5f;
        {
            c.putF((self_15 + 0x110u), size_14);
            c.putF((self_15 + 0x118u), size_14);
            c.putF((self_15 + 0x114u), size_14);
        }
        break;
        case 613:;
        self_16 = self;
        size_15 = 1.5f;
        {
            c.putF((self_16 + 0x110u), size_15);
            c.putF((self_16 + 0x118u), size_15);
            c.putF((self_16 + 0x114u), size_15);
        }
        break;
        case 618:;
        self_17 = self;
        size_16 = 2e+01f;
        {
            c.putF((self_17 + 0x110u), size_16);
            c.putF((self_17 + 0x118u), size_16);
            c.putF((self_17 + 0x114u), size_16);
        }
        break;
        case 571:;
        self_18 = self;
        size_17 = 1.15f;
        {
            c.putF((self_18 + 0x110u), size_17);
            c.putF((self_18 + 0x118u), size_17);
            c.putF((self_18 + 0x114u), size_17);
        }
        break;
        case 517:;
        case 518:;
        case 519:;
        case 521:;
        case 522:;
        case 524:;
        case 525:;
        case 527:;
        case 529:;
        case 543:;
        case 548:;
        case 581:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        self_19 = self;
        size_18 = 1.0f;
        {
            c.putF((self_19 + 0x110u), size_18);
            c.putF((self_19 + 0x118u), size_18);
            c.putF((self_19 + 0x114u), size_18);
        }
        break;
        case 583:;
        self_20 = self;
        size_19 = 1.15f;
        {
            c.putF((self_20 + 0x110u), size_19);
            c.putF((self_20 + 0x118u), size_19);
            c.putF((self_20 + 0x114u), size_19);
        }
        break;
        case 577:;
        self_21 = self;
        size_20 = 1.08f;
        {
            c.putF((self_21 + 0x110u), size_20);
            c.putF((self_21 + 0x118u), size_20);
            c.putF((self_21 + 0x114u), size_20);
        }
        break;
        case 528:;
        case 550:;
        self_22 = self;
        size_21 = 1.25f;
        {
            c.putF((self_22 + 0x110u), size_21);
            c.putF((self_22 + 0x118u), size_21);
            c.putF((self_22 + 0x114u), size_21);
        }
        break;
        case 540:;
        self_23 = self;
        size_22 = 1.02f;
        {
            c.putF((self_23 + 0x110u), size_22);
            c.putF((self_23 + 0x118u), size_22);
            c.putF((self_23 + 0x114u), size_22);
        }
        if (static_cast<int32_t>(c.u8(0x747A51u)) == 8)
        {
            self_24 = self;
            size_23 = 1.15f;
            {
                c.putF((self_24 + 0x110u), size_23);
                c.putF((self_24 + 0x118u), size_23);
                c.putF((self_24 + 0x114u), size_23);
            }
        }
        break;
        case 520:;
        case 523:;
        self_25 = self;
        size_24 = 1.0f;
        {
            c.putF((self_25 + 0x110u), size_24);
            c.putF((self_25 + 0x118u), size_24);
            c.putF((self_25 + 0x114u), size_24);
        }
        break;
        case 629:;
        case 630:;
        self_26 = self;
        size_25 = 1.3f;
        {
            c.putF((self_26 + 0x110u), size_25);
            c.putF((self_26 + 0x118u), size_25);
            c.putF((self_26 + 0x114u), size_25);
        }
        break;
        case 516:;
        case 551:;
        case 552:;
        case 553:;
        case 554:;
        case 555:;
        case 570:;
        case 579:;
        case 580:;
        case 587:;
        self_27 = self;
        size_26 = 1.2f;
        {
            c.putF((self_27 + 0x110u), size_26);
            c.putF((self_27 + 0x118u), size_26);
            c.putF((self_27 + 0x114u), size_26);
        }
        break;
        case 603:;
        self_28 = self;
        size_27 = 1.0f;
        {
            c.putF((self_28 + 0x110u), size_27);
            c.putF((self_28 + 0x118u), size_27);
            c.putF((self_28 + 0x114u), size_27);
        }
        break;
        case 556:;
        case 557:;
        case 558:;
        case 559:;
        case 602:;
        self_29 = self;
        size_28 = 1.15f;
        {
            c.putF((self_29 + 0x110u), size_28);
            c.putF((self_29 + 0x118u), size_28);
            c.putF((self_29 + 0x114u), size_28);
        }
        break;
        case 586:;
        self_30 = self;
        size_29 = 1.2f;
        {
            c.putF((self_30 + 0x110u), size_29);
            c.putF((self_30 + 0x118u), size_29);
            c.putF((self_30 + 0x114u), size_29);
        }
        break;
        case 585:;
        case 590:;
        self_31 = self;
        size_30 = 1.15f;
        {
            c.putF((self_31 + 0x110u), size_30);
            c.putF((self_31 + 0x118u), size_30);
            c.putF((self_31 + 0x114u), size_30);
        }
        break;
        case 549:;
        case 589:;
        self_32 = self;
        size_31 = 1.2f;
        {
            c.putF((self_32 + 0x110u), size_31);
            c.putF((self_32 + 0x118u), size_31);
            c.putF((self_32 + 0x114u), size_31);
        }
        break;
        case 632:;
        case 633:;
        self_33 = self;
        size_32 = 1.2f;
        {
            c.putF((self_33 + 0x110u), size_32);
            c.putF((self_33 + 0x118u), size_32);
            c.putF((self_33 + 0x114u), size_32);
        }
        break;
        case 526:;
        self_34 = self;
        size_33 = 1.0f;
        {
            c.putF((self_34 + 0x110u), size_33);
            c.putF((self_34 + 0x118u), size_33);
            c.putF((self_34 + 0x114u), size_33);
        }
        break;
        case 536:;
        case 582:;
        self_35 = self;
        size_34 = 1.2f;
        {
            c.putF((self_35 + 0x110u), size_34);
            c.putF((self_35 + 0x118u), size_34);
            c.putF((self_35 + 0x114u), size_34);
        }
        break;
        case 598:;
        self_36 = self;
        size_35 = 1.1f;
        {
            c.putF((self_36 + 0x110u), size_35);
            c.putF((self_36 + 0x118u), size_35);
            c.putF((self_36 + 0x114u), size_35);
        }
        case 638:;
        self_37 = self;
        size_36 = 1.05f;
        {
            c.putF((self_37 + 0x110u), size_36);
            c.putF((self_37 + 0x118u), size_36);
            c.putF((self_37 + 0x114u), size_36);
        }
        case 531:;
        case 532:;
        case 533:;
        case 535:;
        case 591:;
        case 594:;
        self_38 = self;
        size_37 = 1.1f;
        {
            c.putF((self_38 + 0x110u), size_37);
            c.putF((self_38 + 0x118u), size_37);
            c.putF((self_38 + 0x114u), size_37);
        }
        break;
    }
    c.putF((sp + 0x40u), c.f32((self + 0x114u)));
    c.call(0x271410u, 0x202B88u, {I(self)}); // func_00271410
    c.put8((self + 0x622u), 0u);
    switch (c.s32((self + 0x564u)))
    {
        default:;
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 74;
            break;
            case 2:;
            hp = 96;
            break;
            case 3:;
            hp = 118;
            break;
            case 4:;
            hp = 148;
            break;
            case 5:;
            hp = 170;
            break;
            case 6:;
            hp = 192;
            break;
            case 7:;
            hp = 222;
            break;
            case 8:;
            hp = 244;
            break;
        }
        break;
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
        case 586:;
        case 587:;
        c.put8((self + 0x17C1u), 1u);
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 322;
            break;
            case 2:;
            hp = 388;
            break;
            case 3:;
            hp = 455;
            break;
            case 4:;
            hp = 544;
            break;
            case 5:;
            hp = 610;
            break;
            case 6:;
            hp = 677;
            break;
            case 7:;
            hp = 766;
            break;
            case 8:;
            hp = 832;
            break;
        }
        break;
        case 549:;
        c.put8((self + 0x17C1u), 1u);
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 522;
            break;
            case 2:;
            hp = 588;
            break;
            case 3:;
            hp = 655;
            break;
            case 4:;
            hp = 744;
            break;
            case 5:;
            hp = 810;
            break;
            case 6:;
            hp = 877;
            break;
            case 7:;
            hp = 966;
            break;
            case 8:;
            hp = 1032;
            break;
        }
        break;
        case 589:;
        c.put8((self + 0x17C1u), 1u);
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 322;
            break;
            case 2:;
            hp = 388;
            break;
            case 3:;
            hp = 455;
            break;
            case 4:;
            hp = 544;
            break;
            case 5:;
            hp = 610;
            break;
            case 6:;
            hp = 677;
            break;
            case 7:;
            hp = 766;
            break;
            case 8:;
            hp = 832;
            break;
        }
        break;
        case 602:;
        c.put8((self + 0x17C1u), 1u);
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 222;
            break;
            case 2:;
            hp = 288;
            break;
            case 3:;
            hp = 355;
            break;
            case 4:;
            hp = 444;
            break;
            case 5:;
            hp = 510;
            break;
            case 6:;
            hp = 577;
            break;
            case 7:;
            hp = 666;
            break;
            case 8:;
            hp = 732;
            break;
        }
        break;
        case 603:;
        c.put8((self + 0x17C1u), 1u);
        hp = 3000;
        break;
        case 516:;
        case 580:;
        c.put8((self + 0x17C1u), 1u);
        hp = 1500;
        break;
        case 527:;
        case 528:;
        case 550:;
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 37;
            break;
            case 2:;
            hp = 51;
            break;
            case 3:;
            hp = 66;
            break;
            case 4:;
            hp = 81;
            break;
            case 5:;
            hp = 96;
            break;
            case 6:;
            hp = 111;
            break;
            case 7:;
            hp = 125;
            break;
            case 8:;
            hp = 140;
            break;
        }
        break;
        case 522:;
        case 525:;
        case 581:;
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 148;
            break;
            case 2:;
            hp = 192;
            break;
            case 3:;
            hp = 236;
            break;
            case 4:;
            hp = 296;
            break;
            case 5:;
            hp = 340;
            break;
            case 6:;
            hp = 399;
            break;
            case 7:;
            hp = 444;
            break;
            case 8:;
            hp = 488;
            break;
        }
        break;
        case 524:;
        case 582:;
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 148;
            break;
            case 2:;
            hp = 192;
            break;
            case 3:;
            hp = 236;
            break;
            case 4:;
            hp = 296;
            break;
            case 5:;
            hp = 340;
            break;
            case 6:;
            hp = 399;
            break;
            case 7:;
            hp = 444;
            break;
            case 8:;
            hp = 488;
            break;
        }
        c.put8((self + 0x17C1u), 1u);
        break;
        case 536:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 2000;
        break;
        case 583:;
        case 591:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 1500;
        break;
        case 517:;
        case 519:;
        case 548:;
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 111;
            break;
            case 2:;
            hp = 148;
            break;
            case 3:;
            hp = 185;
            break;
            case 4:;
            hp = 222;
            break;
            case 5:;
            hp = 259;
            break;
            case 6:;
            hp = 296;
            break;
            case 7:;
            hp = 333;
            break;
            case 8:;
            hp = 370;
            break;
        }
        break;
        case 577:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 1000;
        break;
        case 518:;
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 373;
            break;
            case 2:;
            hp = 500;
            break;
            case 3:;
            hp = 622;
            break;
            case 4:;
            hp = 747;
            break;
            case 5:;
            hp = 871;
            break;
            case 6:;
            hp = 996;
            break;
            case 7:;
            hp = 1120;
            break;
            case 8:;
            hp = 1245;
            break;
        }
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        break;
        case 592:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = (static_cast<int32_t>(c.u8(0x747A51u)) == 0 ? 3000 : 1000);
        if (((((c.s32(0x747A3Cu) & 0x8000) != 0) || ((c.s32(0x747A3Cu) & 0x4000) != 0)) && (static_cast<int32_t>(c.u16(0x747A50u)) == 69)))
        {
            hp = static_cast<int32_t>(c.s16(0x755BC4u));
        }
        break;
        case 593:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = (static_cast<int32_t>(c.u8(0x747A51u)) == 0 ? 3300 : 1400);
        break;
        case 594:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = (static_cast<int32_t>(c.u8(0x747A51u)) == 0 ? 3500 : 1900);
        break;
        case 598:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = (static_cast<int32_t>(c.u8((self + 0x186Bu))) == 8 ? 0x1388 : 4000);
        if (static_cast<int32_t>(c.u8(0x747A51u)) == 0)
        {
            hp = 0x157C;
        }
        break;
        case 638:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 0x2EE0;
        break;
        case 608:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = (static_cast<int32_t>(c.u8(0x747A51u)) == 0 ? 3500 : 2500);
        break;
        case 612:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = (static_cast<int32_t>(c.u8(0x747A51u)) == 0 ? 0x1194 : 3400);
        break;
        case 613:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = (static_cast<int32_t>(c.u8(0x747A51u)) == 0 ? 0x11F8 : 4000);
        break;
        case 618:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 0x2EE0;
        break;
        case 532:;
        case 533:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 580;
        break;
        case 540:;
        hp = (((static_cast<int32_t>(c.u8((self + 0x186Bu))) == 4) || (static_cast<int32_t>(c.u8((self + 0x186Bu))) == 8)) ? 1000 : 800);
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        break;
        case 520:;
        hp = (static_cast<int32_t>(c.u8((self + 0x186Bu))) == 4 ? 1050 : 800);
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        break;
        case 523:;
        hp = (static_cast<int32_t>(c.u8((self + 0x186Bu))) == 4 ? 1220 : 800);
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        break;
        case 544:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 330;
            break;
            case 2:;
            hp = 370;
            break;
            case 3:;
            hp = 420;
            break;
            case 4:;
            hp = 460;
            break;
            case 5:;
            hp = 500;
            break;
            case 6:;
            hp = 540;
            break;
            case 7:;
            hp = 580;
            break;
            case 8:;
            hp = 620;
            break;
        }
        break;
        case 545:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 380;
            break;
            case 2:;
            hp = 420;
            break;
            case 3:;
            hp = 480;
            break;
            case 4:;
            hp = 510;
            break;
            case 5:;
            hp = 550;
            break;
            case 6:;
            hp = 590;
            break;
            case 7:;
            hp = 630;
            break;
            case 8:;
            hp = 670;
            break;
        }
        break;
        case 546:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 430;
            break;
            case 2:;
            hp = 470;
            break;
            case 3:;
            hp = 520;
            break;
            case 4:;
            hp = 560;
            break;
            case 5:;
            hp = 600;
            break;
            case 6:;
            hp = 640;
            break;
            case 7:;
            hp = 680;
            break;
            case 8:;
            hp = 720;
            break;
        }
        break;
        case 547:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 600;
            break;
            case 2:;
            hp = 700;
            break;
            case 3:;
            hp = 800;
            break;
            case 4:;
            hp = 900;
            break;
            case 5:;
            hp = 1000;
            break;
            case 6:;
            hp = 1100;
            break;
            case 7:;
            hp = 1200;
            break;
            case 8:;
            hp = 1300;
            break;
        }
        break;
        case 521:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            default:;
            hp = 450;
            break;
            case 2:;
            hp = 540;
            break;
            case 3:;
            hp = 620;
            break;
            case 4:;
            hp = 700;
            break;
            case 5:;
            hp = 790;
            break;
            case 6:;
            hp = 870;
            break;
            case 7:;
            hp = 950;
            break;
            case 8:;
            hp = 1000;
            break;
        }
        break;
        case 543:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 4000;
        break;
        case 629:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 2100;
        break;
        case 630:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 2500;
        break;
        case 529:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 1660;
        break;
        case 624:;
        hp = (static_cast<int32_t>(c.u8((self + 0x186Bu))) < 6 ? 530 : 750);
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        break;
        case 625:;
        hp = (static_cast<int32_t>(c.u8((self + 0x186Bu))) < 6 ? 600 : 850);
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        break;
        case 626:;
        hp = (static_cast<int32_t>(c.u8((self + 0x186Bu))) < 5 ? 420 : 600);
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        break;
        case 627:;
        hp = (static_cast<int32_t>(c.u8((self + 0x186Bu))) < 5 ? 350 : 480);
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        break;
        case 628:;
        hp = (static_cast<int32_t>(c.u8((self + 0x186Bu))) < 5 ? 660 : 900);
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        break;
        case 633:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 2500;
        break;
        case 526:;
        case 531:;
        case 535:;
        case 632:;
        c.put8((self + 0x17C1u), 1u);
        c.put8((self + 0x622u), 1u);
        hp = 1250;
        break;
    }
    if (static_cast<int32_t>(c.u8(0x747A51u)) != 0)
    {
        c.call(0x1FABB0u, 0x20347Cu, {I(0x569B70u)}); // cCoreSave_getGodItemNum
        t3 = static_cast<uint32_t>(c.v0());
        owned = t3;
        items = static_cast<int32_t>((owned > 1u ? owned : 0u));
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            case 1:;
            default:;
            rate = 0.8f;
            base = 35;
            break;
            case 2:;
            rate = 1.0f;
            base = 45;
            break;
            case 3:;
            rate = 1.2f;
            base = 50;
            break;
            case 4:;
            rate = 1.4f;
            base = 60;
            break;
            case 5:;
            rate = 1.6f;
            base = 67;
            break;
            case 6:;
            rate = 1.8f;
            base = 75;
            break;
            case 7:;
            rate = 2.0f;
            base = 87;
            break;
            case 8:;
            rate = 2.2f;
            base = 100;
            break;
        }
        switch (c.s32((self + 0x564u)))
        {
            default:;
            base = 0;
            break;
            case 592:;
            case 593:;
            case 594:;
            case 598:;
            case 608:;
            case 612:;
            case 613:;
            base = (add((mul(base, items)), toInt((fmul(c.f32(0x5CB004u), rate)))));
            break;
            case 580:;
            case 591:;
            case 629:;
            case 632:;
            case 633:;
            base = (quotient((add((mul(base, items)), toInt((fmul(c.f32(0x5CB004u), rate))))), 2));
            break;
            case 520:;
            case 523:;
            case 540:;
            base = (quotient((add((mul(base, items)), toInt((fmul(c.f32(0x5CB004u), rate))))), 3));
            break;
            case 532:;
            case 533:;
            base = (quotient((add((mul(base, items)), toInt((fmul(c.f32(0x5CB004u), rate))))), 4));
            break;
        }
        hp = add(hp, base);
    }
    if (!((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0))
    {
        c.call(0x1FA678u, 0x203658u, {I(0x569B70u)}); // cCoreSave_getGameDifficulty
        t4 = static_cast<int32_t>(c.v0());
        if (t4 == 0)
        {
            hp = toInt((fmul(toFloat(hp), 0.8f)));
        }
        c.call(0x1FA678u, 0x203690u, {I(0x569B70u)}); // cCoreSave_getGameDifficulty
        t5 = static_cast<int32_t>(c.v0());
        if (t5 == 2)
        {
            hp = add(hp, 20);
        }
    }
    self_39 = self;
    hp_2 = static_cast<int16_t>(hp);
    {
        t6 = hp_2;
        c.put16((self_39 + 0x548u), t6);
        c.put16((self_39 + 0x54Au), t6);
    }
    c.putF((self + 0x54Cu), 5.0f);
    start = 0.0f;
    switch (c.s32((self + 0x564u)))
    {
        case 514:;
        case 515:;
        case 531:;
        case 534:;
        case 535:;
        case 553:;
        case 554:;
        case 587:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1608)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1612)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 598:;
        case 638:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x25AC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x25B0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 578:;
        case 579:;
        case 580:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x35CC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x35D0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 532:;
        case 533:;
        case 538:;
        case 539:;
        case 540:;
        case 541:;
        case 542:;
        case 556:;
        case 557:;
        case 558:;
        case 559:;
        case 584:;
        case 585:;
        case 588:;
        case 590:;
        case 602:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10A8)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10AC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 549:;
        case 589:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3C88)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3C8C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 594:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x24EC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x24F0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 522:;
        case 523:;
        case 525:;
        case 526:;
        case 536:;
        case 581:;
        case 582:;
        case 583:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2088)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2092)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 632:;
        case 633:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1FB0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1FB4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 592:;
        case 593:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 608:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3038)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x303C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 612:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x326C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3270)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 613:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3724)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3728)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 618:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D34)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 524:;
        case 591:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1EAC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1EB0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 517:;
        case 518:;
        case 519:;
        case 520:;
        case 548:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1560)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1564)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 577:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3A00)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3A04)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 521:;
        case 543:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3418)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x341C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 527:;
        case 528:;
        case 529:;
        case 550:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        t7 = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 4028)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = t7;
        motA = t7;
        break;
        case 544:;
        case 545:;
        case 546:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 547:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D3C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 629:;
        case 630:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2274)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2278)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        default:;
        motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 152)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 156)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        switch (static_cast<int32_t>(c.u8((self + 0x1650u))))
        {
            default:;
            self_40 = self;
            mode = 0;
            phase = 1;
            step = 0;
            stepArg = 0;
            {
                c.put8((self_40 + 0x2F4u), static_cast<uint8_t>(mode));
                c.put8((self_40 + 0x2F5u), static_cast<uint8_t>(phase));
                c.put8((self_40 + 0x2F6u), static_cast<uint8_t>(step));
                c.put8((self_40 + 0x2F7u), static_cast<uint8_t>(stepArg));
            }
            break;
            case 4:;
            switch (c.s32((self + 0x564u)))
            {
                case 532:;
                case 533:;
                case 538:;
                case 539:;
                case 540:;
                case 541:;
                case 542:;
                case 549:;
                case 556:;
                case 557:;
                case 558:;
                case 559:;
                case 584:;
                case 585:;
                case 588:;
                case 589:;
                case 590:;
                case 594:;
                case 602:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1418)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x141C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 522:;
                case 523:;
                case 524:;
                case 525:;
                case 526:;
                case 536:;
                case 581:;
                case 582:;
                case 583:;
                case 591:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2088)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2092)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 632:;
                case 633:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1FB0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1FB4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 592:;
                case 593:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 608:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3038)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x303C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 612:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x326C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3270)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 613:;
                if ((c.u32((self + 0x16D4u)) & 0x20000000u) != 0)
                {
                    motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x38B8)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                    motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x38BC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                }
                else
                {
                    motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3724)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                    motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3728)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                }
                break;
                case 618:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D34)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 517:;
                case 518:;
                case 519:;
                case 520:;
                case 548:;
                case 577:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1800)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1804)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 521:;
                case 543:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3418)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x341C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 527:;
                case 528:;
                case 529:;
                case 550:;
                case 624:;
                case 625:;
                case 626:;
                case 627:;
                case 628:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 4036)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 4040)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                default:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1036)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1040)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
            }
            self_41 = self;
            mode_2 = 0;
            phase_2 = 1;
            step_2 = 0;
            stepArg_2 = 1;
            {
                c.put8((self_41 + 0x2F4u), static_cast<uint8_t>(mode_2));
                c.put8((self_41 + 0x2F5u), static_cast<uint8_t>(phase_2));
                c.put8((self_41 + 0x2F6u), static_cast<uint8_t>(step_2));
                c.put8((self_41 + 0x2F7u), static_cast<uint8_t>(stepArg_2));
            }
            break;
            case 1:;
            switch (c.s32((self + 0x564u)))
            {
                default:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1020)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1024)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 580:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x36F8)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x36FC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 538:;
                case 539:;
                case 540:;
                case 541:;
                case 542:;
                case 549:;
                case 556:;
                case 557:;
                case 558:;
                case 559:;
                case 584:;
                case 585:;
                case 588:;
                case 589:;
                case 590:;
                case 594:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1438)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x143C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 522:;
                case 523:;
                case 524:;
                case 525:;
                case 526:;
                case 536:;
                case 581:;
                case 582:;
                case 583:;
                case 591:;
                case 632:;
                case 633:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3032)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3036)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 592:;
                case 593:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 608:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3038)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x303C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 612:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x326C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3270)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 613:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3724)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3728)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 618:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D34)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 517:;
                case 518:;
                case 519:;
                case 520:;
                case 548:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1560)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1564)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 577:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3A00)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3A04)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 521:;
                case 543:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3418)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x341C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 527:;
                case 528:;
                case 529:;
                case 550:;
                case 624:;
                case 625:;
                case 626:;
                case 627:;
                case 628:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 4012)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 4016)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 544:;
                case 545:;
                case 546:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 547:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D3C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
            }
            self_42 = self;
            mode_3 = 0;
            phase_3 = 1;
            step_3 = 0;
            stepArg_3 = 2;
            {
                c.put8((self_42 + 0x2F4u), static_cast<uint8_t>(mode_3));
                c.put8((self_42 + 0x2F5u), static_cast<uint8_t>(phase_3));
                c.put8((self_42 + 0x2F6u), static_cast<uint8_t>(step_3));
                c.put8((self_42 + 0x2F7u), static_cast<uint8_t>(stepArg_3));
            }
            break;
            case 5:;
            switch (c.s32((self + 0x564u)))
            {
                default:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1020)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1024)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 580:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x36F8)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x36FC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 538:;
                case 539:;
                case 540:;
                case 541:;
                case 542:;
                case 549:;
                case 556:;
                case 557:;
                case 558:;
                case 559:;
                case 584:;
                case 585:;
                case 588:;
                case 589:;
                case 590:;
                case 594:;
                case 602:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1438)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x143C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 522:;
                case 523:;
                case 524:;
                case 525:;
                case 526:;
                case 536:;
                case 581:;
                case 582:;
                case 583:;
                case 591:;
                case 632:;
                case 633:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3032)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3036)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 592:;
                case 593:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 608:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3038)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x303C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 612:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x326C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3270)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 613:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3724)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3728)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 618:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D34)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 517:;
                case 518:;
                case 519:;
                case 520:;
                case 548:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1560)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1564)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 577:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3A00)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3A04)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 521:;
                case 543:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3418)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x341C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 527:;
                case 528:;
                case 529:;
                case 550:;
                case 624:;
                case 625:;
                case 626:;
                case 627:;
                case 628:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 4052)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 4056)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 544:;
                case 545:;
                case 546:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 547:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D3C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
            }
            self_43 = self;
            mode_4 = 0;
            phase_4 = 1;
            step_4 = 0;
            stepArg_4 = 3;
            {
                c.put8((self_43 + 0x2F4u), static_cast<uint8_t>(mode_4));
                c.put8((self_43 + 0x2F5u), static_cast<uint8_t>(phase_4));
                c.put8((self_43 + 0x2F6u), static_cast<uint8_t>(step_4));
                c.put8((self_43 + 0x2F7u), static_cast<uint8_t>(stepArg_4));
            }
            break;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1052)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1056)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_44 = self;
            mode_5 = 0;
            phase_5 = 113;
            step_5 = 0;
            stepArg_5 = 0;
            {
                c.put8((self_44 + 0x2F4u), static_cast<uint8_t>(mode_5));
                c.put8((self_44 + 0x2F5u), static_cast<uint8_t>(phase_5));
                c.put8((self_44 + 0x2F6u), static_cast<uint8_t>(step_5));
                c.put8((self_44 + 0x2F7u), static_cast<uint8_t>(stepArg_5));
            }
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3080)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3084)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_45 = self;
            mode_6 = 0;
            phase_6 = 103;
            step_6 = 0;
            stepArg_6 = 0;
            {
                c.put8((self_45 + 0x2F4u), static_cast<uint8_t>(mode_6));
                c.put8((self_45 + 0x2F5u), static_cast<uint8_t>(phase_6));
                c.put8((self_45 + 0x2F6u), static_cast<uint8_t>(step_6));
                c.put8((self_45 + 0x2F7u), static_cast<uint8_t>(stepArg_6));
            }
            break;
            case 6:;
            switch (c.s32((self + 0x564u)))
            {
                case 514:;
                case 515:;
                case 531:;
                case 534:;
                case 535:;
                case 553:;
                case 554:;
                case 587:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1608)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1612)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 598:;
                case 638:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x25AC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x25B0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 578:;
                case 579:;
                case 580:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x35CC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x35D0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 532:;
                case 533:;
                case 538:;
                case 539:;
                case 540:;
                case 541:;
                case 542:;
                case 556:;
                case 557:;
                case 558:;
                case 559:;
                case 584:;
                case 585:;
                case 588:;
                case 590:;
                case 602:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10A8)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10AC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 549:;
                case 589:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3C88)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3C8C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 594:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x24EC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x24F0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 522:;
                case 523:;
                case 525:;
                case 526:;
                case 536:;
                case 581:;
                case 582:;
                case 583:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2088)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2092)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 632:;
                case 633:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1FB0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1FB4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 592:;
                case 593:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 608:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3038)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x303C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 612:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x326C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3270)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 613:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3724)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3728)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 618:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D34)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 524:;
                case 591:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1EAC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1EB0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 517:;
                case 518:;
                case 519:;
                case 520:;
                case 548:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1560)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1564)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 577:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3A00)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3A04)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 521:;
                case 543:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3418)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x341C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 527:;
                case 528:;
                case 529:;
                case 550:;
                case 624:;
                case 625:;
                case 626:;
                case 627:;
                case 628:;
                t8 = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 4028)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = t8;
                motA = t8;
                break;
                case 544:;
                case 545:;
                case 546:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 547:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D3C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                case 629:;
                case 630:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2274)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2278)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
                default:;
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 152)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 156)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                break;
            }
            self_46 = self;
            mode_7 = 0;
            phase_7 = 2;
            step_7 = 0;
            stepArg_7 = 0;
            {
                c.put8((self_46 + 0x2F4u), static_cast<uint8_t>(mode_7));
                c.put8((self_46 + 0x2F5u), static_cast<uint8_t>(phase_7));
                c.put8((self_46 + 0x2F6u), static_cast<uint8_t>(step_7));
                c.put8((self_46 + 0x2F7u), static_cast<uint8_t>(stepArg_7));
            }
            break;
            case 7:;
            if (c.s32((self + 0x564u)) == 525)
            {
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1EAC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1EB0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                self_47 = self;
                mode_8 = 0;
                phase_8 = 38;
                step_8 = 0;
                stepArg_8 = 0;
                {
                    c.put8((self_47 + 0x2F4u), static_cast<uint8_t>(mode_8));
                    c.put8((self_47 + 0x2F5u), static_cast<uint8_t>(phase_8));
                    c.put8((self_47 + 0x2F6u), static_cast<uint8_t>(step_8));
                    c.put8((self_47 + 0x2F7u), static_cast<uint8_t>(stepArg_8));
                }
            }
            else
            {
                t9 = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 4028)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = t9;
                motA = t9;
                self_48 = self;
                mode_9 = 0;
                phase_9 = 53;
                step_9 = 0;
                stepArg_9 = 0;
                {
                    c.put8((self_48 + 0x2F4u), static_cast<uint8_t>(mode_9));
                    c.put8((self_48 + 0x2F5u), static_cast<uint8_t>(phase_9));
                    c.put8((self_48 + 0x2F6u), static_cast<uint8_t>(step_9));
                    c.put8((self_48 + 0x2F7u), static_cast<uint8_t>(stepArg_9));
                }
            }
            break;
            case 8:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 4052)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 4056)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_49 = self;
            mode_10 = 0;
            phase_10 = 114;
            step_10 = 0;
            stepArg_10 = 0;
            {
                c.put8((self_49 + 0x2F4u), static_cast<uint8_t>(mode_10));
                c.put8((self_49 + 0x2F5u), static_cast<uint8_t>(phase_10));
                c.put8((self_49 + 0x2F6u), static_cast<uint8_t>(step_10));
                c.put8((self_49 + 0x2F7u), static_cast<uint8_t>(stepArg_10));
            }
            break;
            case 10:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1076)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1080)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_50 = self;
            mode_11 = 0;
            phase_11 = 118;
            step_11 = 0;
            stepArg_11 = 0;
            {
                c.put8((self_50 + 0x2F4u), static_cast<uint8_t>(mode_11));
                c.put8((self_50 + 0x2F5u), static_cast<uint8_t>(phase_11));
                c.put8((self_50 + 0x2F6u), static_cast<uint8_t>(step_11));
                c.put8((self_50 + 0x2F7u), static_cast<uint8_t>(stepArg_11));
            }
            break;
            case 11:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x18F4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_51 = self;
            mode_12 = 0;
            phase_12 = 119;
            step_12 = 0;
            stepArg_12 = 0;
            {
                c.put8((self_51 + 0x2F4u), static_cast<uint8_t>(mode_12));
                c.put8((self_51 + 0x2F5u), static_cast<uint8_t>(phase_12));
                c.put8((self_51 + 0x2F6u), static_cast<uint8_t>(step_12));
                c.put8((self_51 + 0x2F7u), static_cast<uint8_t>(stepArg_12));
            }
            break;
            case 12:;
            if (c.s32((self + 0x564u)) == 520)
            {
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1560)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1564)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            }
            else
            {
                if (c.s32((self + 0x564u)) == 540)
                {
                    motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10A8)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                    motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10AC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                }
                else
                {
                    motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 152)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                    motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 156)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                }
            }
            c.putF((self + 0x6D0u), (c.s32((self + 0x564u)) == 520 ? 2.154f : (-2.47f)));
            c.putF((self + 0x6D4u), 4.5f);
            c.putF((self + 0x6D8u), (-1e+01f));
            c.putF((self + 0x6E0u), 0.0f);
            self_52 = self;
            mode_13 = 0;
            phase_13 = 116;
            step_13 = 0;
            stepArg_13 = 1;
            {
                c.put8((self_52 + 0x2F4u), static_cast<uint8_t>(mode_13));
                c.put8((self_52 + 0x2F5u), static_cast<uint8_t>(phase_13));
                c.put8((self_52 + 0x2F6u), static_cast<uint8_t>(step_13));
                c.put8((self_52 + 0x2F7u), static_cast<uint8_t>(stepArg_13));
            }
            break;
            case 13:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3320)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3324)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_53 = self;
            mode_14 = 0;
            phase_14 = 123;
            step_14 = 0;
            stepArg_14 = 0;
            {
                c.put8((self_53 + 0x2F4u), static_cast<uint8_t>(mode_14));
                c.put8((self_53 + 0x2F5u), static_cast<uint8_t>(phase_14));
                c.put8((self_53 + 0x2F6u), static_cast<uint8_t>(step_14));
                c.put8((self_53 + 0x2F7u), static_cast<uint8_t>(stepArg_14));
            }
            break;
            case 14:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1560)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1564)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_54 = self;
            mode_15 = 0;
            phase_15 = 124;
            step_15 = 0;
            stepArg_15 = 0;
            {
                c.put8((self_54 + 0x2F4u), static_cast<uint8_t>(mode_15));
                c.put8((self_54 + 0x2F5u), static_cast<uint8_t>(phase_15));
                c.put8((self_54 + 0x2F6u), static_cast<uint8_t>(step_15));
                c.put8((self_54 + 0x2F7u), static_cast<uint8_t>(stepArg_15));
            }
            break;
            case 15:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10A8)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10AC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_55 = self;
            mode_16 = 0;
            phase_16 = 125;
            step_16 = 0;
            stepArg_16 = 0;
            {
                c.put8((self_55 + 0x2F4u), static_cast<uint8_t>(mode_16));
                c.put8((self_55 + 0x2F5u), static_cast<uint8_t>(phase_16));
                c.put8((self_55 + 0x2F6u), static_cast<uint8_t>(step_16));
                c.put8((self_55 + 0x2F7u), static_cast<uint8_t>(stepArg_16));
            }
            break;
            case 16:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10A8)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10AC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_56 = self;
            mode_17 = 0;
            phase_17 = 121;
            step_17 = 0;
            stepArg_17 = 0;
            {
                c.put8((self_56 + 0x2F4u), static_cast<uint8_t>(mode_17));
                c.put8((self_56 + 0x2F5u), static_cast<uint8_t>(phase_17));
                c.put8((self_56 + 0x2F6u), static_cast<uint8_t>(step_17));
                c.put8((self_56 + 0x2F7u), static_cast<uint8_t>(stepArg_17));
            }
            break;
            case 17:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3448)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = 0;
            self_57 = self;
            mode_18 = 0;
            phase_18 = 135;
            step_18 = 0;
            stepArg_18 = 0;
            {
                c.put8((self_57 + 0x2F4u), static_cast<uint8_t>(mode_18));
                c.put8((self_57 + 0x2F5u), static_cast<uint8_t>(phase_18));
                c.put8((self_57 + 0x2F6u), static_cast<uint8_t>(step_18));
                c.put8((self_57 + 0x2F7u), static_cast<uint8_t>(stepArg_18));
            }
            break;
            case 18:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3538)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3540)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_58 = self;
            mode_19 = 0;
            phase_19 = 139;
            step_19 = 2;
            stepArg_19 = 0;
            {
                c.put8((self_58 + 0x2F4u), static_cast<uint8_t>(mode_19));
                c.put8((self_58 + 0x2F5u), static_cast<uint8_t>(phase_19));
                c.put8((self_58 + 0x2F6u), static_cast<uint8_t>(step_19));
                c.put8((self_58 + 0x2F7u), static_cast<uint8_t>(stepArg_19));
            }
            self_59 = self;
            hp_3 = 50;
            {
                t10 = hp_3;
                c.put16((self_59 + 0x548u), t10);
                c.put16((self_59 + 0x54Au), t10);
            }
            self_60 = self;
            {
                c.call(0x1351D8u, 0x2040B4u, {I(0x462FC0u), I(self_60), I(0)}); // cCollisionSolidManage_SetActive
            }
            start = 4e+01f;
            c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x100002u);
            c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x80000000u));
            break;
            case 19:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3538)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3540)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_61 = self;
            mode_20 = 0;
            phase_20 = 139;
            step_20 = 2;
            stepArg_20 = 1;
            {
                c.put8((self_61 + 0x2F4u), static_cast<uint8_t>(mode_20));
                c.put8((self_61 + 0x2F5u), static_cast<uint8_t>(phase_20));
                c.put8((self_61 + 0x2F6u), static_cast<uint8_t>(step_20));
                c.put8((self_61 + 0x2F7u), static_cast<uint8_t>(stepArg_20));
            }
            self_62 = self;
            hp_4 = 50;
            {
                t11 = hp_4;
                c.put16((self_62 + 0x548u), t11);
                c.put16((self_62 + 0x54Au), t11);
            }
            self_63 = self;
            {
                c.call(0x1351D8u, 0x2040B4u, {I(0x462FC0u), I(self_63), I(0)}); // cCollisionSolidManage_SetActive
            }
            start = 4e+01f;
            c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x100002u);
            c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x80000000u));
            break;
            case 20:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3538)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3540)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_64 = self;
            mode_21 = 0;
            phase_21 = 139;
            step_21 = 2;
            stepArg_21 = 2;
            {
                c.put8((self_64 + 0x2F4u), static_cast<uint8_t>(mode_21));
                c.put8((self_64 + 0x2F5u), static_cast<uint8_t>(phase_21));
                c.put8((self_64 + 0x2F6u), static_cast<uint8_t>(step_21));
                c.put8((self_64 + 0x2F7u), static_cast<uint8_t>(stepArg_21));
            }
            self_65 = self;
            hp_5 = 50;
            {
                t12 = hp_5;
                c.put16((self_65 + 0x548u), t12);
                c.put16((self_65 + 0x54Au), t12);
            }
            self_66 = self;
            {
                c.call(0x1351D8u, 0x2040B4u, {I(0x462FC0u), I(self_66), I(0)}); // cCollisionSolidManage_SetActive
            }
            start = 4e+01f;
            c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x100002u);
            c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x80000000u));
            break;
            case 21:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3538)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3540)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_67 = self;
            mode_22 = 0;
            phase_22 = 139;
            step_22 = 2;
            stepArg_22 = 3;
            {
                c.put8((self_67 + 0x2F4u), static_cast<uint8_t>(mode_22));
                c.put8((self_67 + 0x2F5u), static_cast<uint8_t>(phase_22));
                c.put8((self_67 + 0x2F6u), static_cast<uint8_t>(step_22));
                c.put8((self_67 + 0x2F7u), static_cast<uint8_t>(stepArg_22));
            }
            self_68 = self;
            hp_6 = 50;
            {
                t13 = hp_6;
                c.put16((self_68 + 0x548u), t13);
                c.put16((self_68 + 0x54Au), t13);
            }
            self_69 = self;
            {
                c.call(0x1351D8u, 0x2040B4u, {I(0x462FC0u), I(self_69), I(0)}); // cCollisionSolidManage_SetActive
            }
            start = 4e+01f;
            c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x100002u);
            c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x80000000u));
            break;
            case 22:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3538)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3540)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_70 = self;
            mode_23 = 0;
            phase_23 = 139;
            step_23 = 2;
            stepArg_23 = 4;
            {
                c.put8((self_70 + 0x2F4u), static_cast<uint8_t>(mode_23));
                c.put8((self_70 + 0x2F5u), static_cast<uint8_t>(phase_23));
                c.put8((self_70 + 0x2F6u), static_cast<uint8_t>(step_23));
                c.put8((self_70 + 0x2F7u), static_cast<uint8_t>(stepArg_23));
            }
            self_71 = self;
            hp_7 = 50;
            {
                t14 = hp_7;
                c.put16((self_71 + 0x548u), t14);
                c.put16((self_71 + 0x54Au), t14);
            }
            self_72 = self;
            {
                c.call(0x1351D8u, 0x2040B4u, {I(0x462FC0u), I(self_72), I(0)}); // cCollisionSolidManage_SetActive
            }
            start = 4e+01f;
            c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x100002u);
            c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x80000000u));
            break;
            case 23:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3048)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3052)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            c.put32((self + 0x16D0u), c.s32((self + 0x16D0u)) | 0x400000);
            self_73 = self;
            mode_24 = 0;
            phase_24 = 104;
            step_24 = 0;
            stepArg_24 = 0;
            {
                c.put8((self_73 + 0x2F4u), static_cast<uint8_t>(mode_24));
                c.put8((self_73 + 0x2F5u), static_cast<uint8_t>(phase_24));
                c.put8((self_73 + 0x2F6u), static_cast<uint8_t>(step_24));
                c.put8((self_73 + 0x2F7u), static_cast<uint8_t>(stepArg_24));
            }
            break;
            case 26:;
            self_74 = self;
            mode_25 = 0;
            phase_25 = 144;
            step_25 = 0;
            stepArg_25 = 0;
            {
                c.put8((self_74 + 0x2F4u), static_cast<uint8_t>(mode_25));
                c.put8((self_74 + 0x2F5u), static_cast<uint8_t>(phase_25));
                c.put8((self_74 + 0x2F6u), static_cast<uint8_t>(step_25));
                c.put8((self_74 + 0x2F7u), static_cast<uint8_t>(stepArg_25));
            }
            break;
            case 27:;
            self_75 = self;
            mode_26 = 0;
            phase_26 = 145;
            step_26 = 0;
            stepArg_26 = 0;
            {
                c.put8((self_75 + 0x2F4u), static_cast<uint8_t>(mode_26));
                c.put8((self_75 + 0x2F5u), static_cast<uint8_t>(phase_26));
                c.put8((self_75 + 0x2F6u), static_cast<uint8_t>(step_26));
                c.put8((self_75 + 0x2F7u), static_cast<uint8_t>(stepArg_26));
            }
            break;
            case 28:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3124)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3128)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            start = 8e+01f;
            self_76 = self;
            mode_27 = 0;
            phase_27 = 146;
            step_27 = 0;
            stepArg_27 = 0;
            {
                c.put8((self_76 + 0x2F4u), static_cast<uint8_t>(mode_27));
                c.put8((self_76 + 0x2F5u), static_cast<uint8_t>(phase_27));
                c.put8((self_76 + 0x2F6u), static_cast<uint8_t>(step_27));
                c.put8((self_76 + 0x2F7u), static_cast<uint8_t>(stepArg_27));
            }
            break;
            case 29:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10A8)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x10AC)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_77 = self;
            mode_28 = 0;
            phase_28 = 147;
            step_28 = 0;
            stepArg_28 = 0;
            {
                c.put8((self_77 + 0x2F4u), static_cast<uint8_t>(mode_28));
                c.put8((self_77 + 0x2F5u), static_cast<uint8_t>(phase_28));
                c.put8((self_77 + 0x2F6u), static_cast<uint8_t>(step_28));
                c.put8((self_77 + 0x2F7u), static_cast<uint8_t>(stepArg_28));
            }
            break;
            case 31:;
            c.putF(c.u32((self + 0xF0u)), 7.403f);
            c.putF((c.u32((self + 0xF0u)) + 0x4u), 7.129f);
            c.putF((c.u32((self + 0xF0u)) + 0x8u), 13.5502f);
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
            c.putF((self + 0x104u), 3.1415927f);
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2FB4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2FB8)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_78 = self;
            mode_29 = 0;
            phase_29 = 151;
            step_29 = 0;
            stepArg_29 = 0;
            {
                c.put8((self_78 + 0x2F4u), static_cast<uint8_t>(mode_29));
                c.put8((self_78 + 0x2F5u), static_cast<uint8_t>(phase_29));
                c.put8((self_78 + 0x2F6u), static_cast<uint8_t>(step_29));
                c.put8((self_78 + 0x2F7u), static_cast<uint8_t>(stepArg_29));
            }
            break;
            case 32:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2148)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x214C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            self_79 = self;
            mode_30 = 0;
            phase_30 = 152;
            step_30 = 0;
            stepArg_30 = 0;
            {
                c.put8((self_79 + 0x2F4u), static_cast<uint8_t>(mode_30));
                c.put8((self_79 + 0x2F5u), static_cast<uint8_t>(phase_30));
                c.put8((self_79 + 0x2F6u), static_cast<uint8_t>(step_30));
                c.put8((self_79 + 0x2F7u), static_cast<uint8_t>(stepArg_30));
            }
            break;
            case 34:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1F70)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1F74)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            c.put8((self + 0x623u), 1u);
            c.put32((self + 0x250u), c.s32((self + 0x250u)) | 2);
            self_80 = self;
            mode_31 = 0;
            phase_31 = 148;
            step_31 = 0;
            stepArg_31 = 0;
            {
                c.put8((self_80 + 0x2F4u), static_cast<uint8_t>(mode_31));
                c.put8((self_80 + 0x2F5u), static_cast<uint8_t>(phase_31));
                c.put8((self_80 + 0x2F6u), static_cast<uint8_t>(step_31));
                c.put8((self_80 + 0x2F7u), static_cast<uint8_t>(stepArg_31));
            }
            break;
            case 35:;
            if (c.s32((self + 0x564u)) == 556)
            {
                motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3710)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3714)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            }
            else
            {
                if (c.s32((self + 0x564u)) == 540)
                {
                    motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3708)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                    motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x370C)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                }
                else
                {
                    motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x36F0)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                    motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x36F4)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
                }
            }
            self_81 = self;
            mode_32 = 0;
            phase_32 = 149;
            step_32 = 0;
            stepArg_32 = 0;
            {
                c.put8((self_81 + 0x2F4u), static_cast<uint8_t>(mode_32));
                c.put8((self_81 + 0x2F5u), static_cast<uint8_t>(phase_32));
                c.put8((self_81 + 0x2F6u), static_cast<uint8_t>(step_32));
                c.put8((self_81 + 0x2F7u), static_cast<uint8_t>(stepArg_32));
            }
            break;
        }
        c.call(0x2A8578u, 0x204A84u, {I(self), I(motA), I(motB), I(0), I(0), I(0)}, {start}); // func_002A8578
        break;
        case 544:;
        case 545:;
        case 546:;
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x100000u);
        if (static_cast<int32_t>(c.u8((self + 0x1650u))) == 33)
        {
            c.put32((self + 0x16D0u), c.s32((self + 0x16D0u)) | 0x30000);
            self_82 = self;
            {
                c.call(0x1351D8u, 0x204320u, {I(0x462FC0u), I(self_82), I(0)}); // cCollisionSolidManage_SetActive
            }
            self_83 = self;
            mode_33 = 0;
            phase_33 = 160;
            step_33 = 0;
            stepArg_33 = 0;
            {
                c.put8((self_83 + 0x2F4u), static_cast<uint8_t>(mode_33));
                c.put8((self_83 + 0x2F5u), static_cast<uint8_t>(phase_33));
                c.put8((self_83 + 0x2F6u), static_cast<uint8_t>(step_33));
                c.put8((self_83 + 0x2F7u), static_cast<uint8_t>(stepArg_33));
            }
            c.call(0x2A8578u, 0x204360u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1D80)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1D84)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
            self_84 = self;
            hp_8 = 100;
            {
                t15 = hp_8;
                c.put16((self_84 + 0x548u), t15);
                c.put16((self_84 + 0x54Au), t15);
            }
        }
        else
        {
            if (static_cast<int32_t>(c.u8((self + 0x1650u))) == 30)
            {
                self_85 = self;
                mode_34 = 0;
                phase_34 = 0;
                step_34 = 0;
                stepArg_34 = 0;
                {
                    c.put8((self_85 + 0x2F4u), static_cast<uint8_t>(mode_34));
                    c.put8((self_85 + 0x2F5u), static_cast<uint8_t>(phase_34));
                    c.put8((self_85 + 0x2F6u), static_cast<uint8_t>(step_34));
                    c.put8((self_85 + 0x2F7u), static_cast<uint8_t>(stepArg_34));
                }
                c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC0)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC4)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
            }
            else
            {
                self_86 = self;
                {
                    c.call(0x2CBA48u, 0x2043DCu, {I(0x5FEE00u), I(0), I16(5), I(self_86), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                    self_87 = self_86;
                    {
                        c.call(0x1351D8u, 0x2043ECu, {I(0x462FC0u), I(self_87), I(0)}); // cCollisionSolidManage_SetActive
                    }
                    c.putF((self_86 + 0x54Cu), 15.0f);
                    c.call(0x26EB00u, 0x204400u, {I(self_86)}); // func_0026EB00
                }
                enterFlags = c.s32((self + 0x1644u));
                if ((enterFlags & 0x400000) != 0)
                {
                    self_88 = self;
                    mode_35 = 0;
                    phase_35 = 4;
                    step_35 = 2;
                    stepArg_35 = 0;
                    {
                        c.put8((self_88 + 0x2F4u), static_cast<uint8_t>(mode_35));
                        c.put8((self_88 + 0x2F5u), static_cast<uint8_t>(phase_35));
                        c.put8((self_88 + 0x2F6u), static_cast<uint8_t>(step_35));
                        c.put8((self_88 + 0x2F7u), static_cast<uint8_t>(stepArg_35));
                    }
                    c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1D78)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1D7C)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
                }
                else
                {
                    if ((enterFlags & 0x2000000) != 0)
                    {
                        c.put16((self + 0x3ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3ACu))) | 512));
                        c.call(0x2A8578u, 0x204498u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1CE8)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1CEC)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
                        self_89 = self;
                        mode_36 = 1;
                        phase_36 = 14;
                        step_36 = 0;
                        stepArg_36 = 0;
                        {
                            c.put8((self_89 + 0x2F4u), static_cast<uint8_t>(mode_36));
                            c.put8((self_89 + 0x2F5u), static_cast<uint8_t>(phase_36));
                            c.put8((self_89 + 0x2F6u), static_cast<uint8_t>(step_36));
                            c.put8((self_89 + 0x2F7u), static_cast<uint8_t>(stepArg_36));
                        }
                    }
                    else
                    {
                        if ((enterFlags & 0x1000000) != 0)
                        {
                            c.call(0x2A8578u, 0x2044D8u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1CF0)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1CF4)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
                            self_90 = self;
                            mode_37 = 1;
                            phase_37 = 14;
                            step_37 = 0;
                            stepArg_37 = 0;
                            {
                                c.put8((self_90 + 0x2F4u), static_cast<uint8_t>(mode_37));
                                c.put8((self_90 + 0x2F5u), static_cast<uint8_t>(phase_37));
                                c.put8((self_90 + 0x2F6u), static_cast<uint8_t>(step_37));
                                c.put8((self_90 + 0x2F7u), static_cast<uint8_t>(stepArg_37));
                            }
                        }
                        else
                        {
                            self_91 = self;
                            mode_38 = 0;
                            phase_38 = 4;
                            step_38 = 0;
                            stepArg_38 = 0;
                            {
                                c.put8((self_91 + 0x2F4u), static_cast<uint8_t>(mode_38));
                                c.put8((self_91 + 0x2F5u), static_cast<uint8_t>(phase_38));
                                c.put8((self_91 + 0x2F6u), static_cast<uint8_t>(step_38));
                                c.put8((self_91 + 0x2F7u), static_cast<uint8_t>(stepArg_38));
                            }
                            c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC0)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x1BC4)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
                        }
                    }
                }
            }
        }
        break;
        case 547:;
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x100000u);
        if (static_cast<int32_t>(c.u8((self + 0x1650u))) == 30)
        {
            self_92 = self;
            mode_39 = 0;
            phase_39 = 0;
            step_39 = 0;
            stepArg_39 = 0;
            {
                c.put8((self_92 + 0x2F4u), static_cast<uint8_t>(mode_39));
                c.put8((self_92 + 0x2F5u), static_cast<uint8_t>(phase_39));
                c.put8((self_92 + 0x2F6u), static_cast<uint8_t>(step_39));
                c.put8((self_92 + 0x2F7u), static_cast<uint8_t>(stepArg_39));
            }
            c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D3C)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        }
        else
        {
            self_93 = self;
            {
                c.call(0x2CBA48u, 0x204598u, {I(0x5FEE00u), I(0), I16(5), I(self_93), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                self_94 = self_93;
                {
                    c.call(0x1351D8u, 0x2045A8u, {I(0x462FC0u), I(self_94), I(0)}); // cCollisionSolidManage_SetActive
                }
                c.putF((self_93 + 0x54Cu), 15.0f);
                c.call(0x26EB00u, 0x2045BCu, {I(self_93)}); // func_0026EB00
            }
            if ((c.s32((self + 0x1644u)) & 0x400000) != 0)
            {
                self_95 = self;
                mode_40 = 0;
                phase_40 = 4;
                step_40 = 4;
                stepArg_40 = 0;
                {
                    c.put8((self_95 + 0x2F4u), static_cast<uint8_t>(mode_40));
                    c.put8((self_95 + 0x2F5u), static_cast<uint8_t>(phase_40));
                    c.put8((self_95 + 0x2F6u), static_cast<uint8_t>(step_40));
                    c.put8((self_95 + 0x2F7u), static_cast<uint8_t>(stepArg_40));
                }
                c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2EE4)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2EE8)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
            }
            else
            {
                c.call(0x306528u, 0x20462Cu, {I(123), I(183), I(self), I(sp), I(1), I(0xFFFFFFFFu)}); // SetEffect
                enterFlags = c.s32((self + 0x1644u));
                if ((enterFlags & 0x2000000) != 0)
                {
                    c.put16((self + 0x3ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3ACu))) | 512));
                    c.call(0x2A8578u, 0x2046ACu, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2E7C)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2E80)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
                    self_96 = self;
                    mode_41 = 1;
                    phase_41 = 13;
                    step_41 = 0;
                    stepArg_41 = 0;
                    {
                        c.put8((self_96 + 0x2F4u), static_cast<uint8_t>(mode_41));
                        c.put8((self_96 + 0x2F5u), static_cast<uint8_t>(phase_41));
                        c.put8((self_96 + 0x2F6u), static_cast<uint8_t>(step_41));
                        c.put8((self_96 + 0x2F7u), static_cast<uint8_t>(stepArg_41));
                    }
                }
                else
                {
                    if ((enterFlags & 0x1000000) != 0)
                    {
                        c.call(0x2A8578u, 0x2046ACu, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2E7C)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2E80)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
                        self_97 = self;
                        mode_42 = 1;
                        phase_42 = 13;
                        step_42 = 0;
                        stepArg_42 = 0;
                        {
                            c.put8((self_97 + 0x2F4u), static_cast<uint8_t>(mode_42));
                            c.put8((self_97 + 0x2F5u), static_cast<uint8_t>(phase_42));
                            c.put8((self_97 + 0x2F6u), static_cast<uint8_t>(step_42));
                            c.put8((self_97 + 0x2F7u), static_cast<uint8_t>(stepArg_42));
                        }
                    }
                    else
                    {
                        self_98 = self;
                        mode_43 = 0;
                        phase_43 = 4;
                        step_43 = 0;
                        stepArg_43 = 0;
                        {
                            c.put8((self_98 + 0x2F4u), static_cast<uint8_t>(mode_43));
                            c.put8((self_98 + 0x2F5u), static_cast<uint8_t>(phase_43));
                            c.put8((self_98 + 0x2F6u), static_cast<uint8_t>(step_43));
                            c.put8((self_98 + 0x2F7u), static_cast<uint8_t>(stepArg_43));
                        }
                        c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2D3C)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
                    }
                }
            }
        }
        break;
        case 521:;
        if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0)
        {
            self_99 = self;
            mode_44 = 0;
            phase_44 = 0;
            step_44 = 0;
            stepArg_44 = 0;
            {
                c.put8((self_99 + 0x2F4u), static_cast<uint8_t>(mode_44));
                c.put8((self_99 + 0x2F5u), static_cast<uint8_t>(phase_44));
                c.put8((self_99 + 0x2F6u), static_cast<uint8_t>(step_44));
                c.put8((self_99 + 0x2F7u), static_cast<uint8_t>(stepArg_44));
            }
            c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3418)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x341C)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        }
        else
        {
            if (static_cast<int32_t>(c.u8((self + 0x1650u))) == 30)
            {
                self_100 = self;
                mode_45 = 0;
                phase_45 = 0;
                step_45 = 0;
                stepArg_45 = 0;
                {
                    c.put8((self_100 + 0x2F4u), static_cast<uint8_t>(mode_45));
                    c.put8((self_100 + 0x2F5u), static_cast<uint8_t>(phase_45));
                    c.put8((self_100 + 0x2F6u), static_cast<uint8_t>(step_45));
                    c.put8((self_100 + 0x2F7u), static_cast<uint8_t>(stepArg_45));
                }
                c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3418)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x341C)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
            }
            else
            {
                self_101 = self;
                {
                    c.call(0x2CBA48u, 0x2047BCu, {I(0x5FEE00u), I(0), I16(5), I(self_101), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                    self_102 = self_101;
                    {
                        c.call(0x1351D8u, 0x2047D0u, {I(0x462FC0u), I(self_102), I(0)}); // cCollisionSolidManage_SetActive
                    }
                    c.putF((self_101 + 0x54Cu), 15.0f);
                    c.call(0x26EB00u, 0x2047E4u, {I(self_101)}); // func_0026EB00
                }
                self_103 = self;
                mode_46 = 0;
                phase_46 = 4;
                step_46 = 6;
                stepArg_46 = 0;
                {
                    c.put8((self_103 + 0x2F4u), static_cast<uint8_t>(mode_46));
                    c.put8((self_103 + 0x2F5u), static_cast<uint8_t>(phase_46));
                    c.put8((self_103 + 0x2F6u), static_cast<uint8_t>(step_46));
                    c.put8((self_103 + 0x2F7u), static_cast<uint8_t>(stepArg_46));
                }
                c.call(0x2A8578u, 0x204828u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3418)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x341C)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
                c.call(0x30FA98u, 0x204834u, {I(1066), I(0xFFFF)}); // CreateObj
                t16 = static_cast<uint32_t>(c.v0());
                obj = t16;
                if (obj != 0x0u)
                {
                    c.putQuad((sp + 0xC0u), vf0);
                    c.call(0x147988u, 0x204850u, {I((sp + 0x80u))}, {c.f32((self + 0x104u))}); // MtxInitRotY
                    c.putF((sp + 0xC0u), 0.0f);
                    c.putF((sp + 0xC4u), 0.0f);
                    c.putF((sp + 0xC8u), 1.0f);
                    c.call(0x30A2B0u, 0x204874u, {I((sp + 0xC0u)), I((sp + 0x80u)), I((sp + 0xC0u))}); // sceVu0ApplyMatrix
                    t17 = c.u32((self + 0xF0u));
                    vf4 = c.quad((sp + 0xC0u));
                    vf5 = c.quad(t17);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad((sp + 0xC0u), vf4);
                    obj_2 = obj;
                    {
                        self_104 = obj_2;
                        {
                            t19 = c.u32((self_104 + 0x214u));
                            goto end113;
                        }
                    end113:;
                        vt = t19;
                        c.callAt(c.u32((vt + 0x44u)), 0x20489Cu, {I((obj_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x40u))))))});
                        t20 = static_cast<int32_t>(c.v0());
                        t18 = t20;
                        goto end112;
                    }
                end112:;
                    d_3 = c.u32((obj + 0xF0u));
                    s_3 = (sp + 0xC0u);
                    {
                        if (d_3 != s_3)
                        {
                            c.putF(d_3, c.f32(s_3));
                            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                        }
                    }
                    d_4 = (obj + 0x490u);
                    s_4 = (sp + 0xC0u);
                    {
                        if (d_4 != s_4)
                        {
                            c.putF(d_4, c.f32(s_4));
                            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                        }
                    }
                    d_5 = (obj + 0x100u);
                    s_5 = (self + 0x100u);
                    {
                        if (d_5 != s_5)
                        {
                            c.putF(d_5, c.f32(s_5));
                            c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                            c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
                        }
                    }
                }
            }
        }
        break;
        case 529:;
        c.putF((self + 0x1738u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        self_105 = self;
        mode_47 = 0;
        phase_47 = 127;
        step_47 = 0;
        stepArg_47 = 0;
        {
            c.put8((self_105 + 0x2F4u), static_cast<uint8_t>(mode_47));
            c.put8((self_105 + 0x2F5u), static_cast<uint8_t>(phase_47));
            c.put8((self_105 + 0x2F6u), static_cast<uint8_t>(step_47));
            c.put8((self_105 + 0x2F7u), static_cast<uint8_t>(stepArg_47));
        }
        c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3320)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 3324)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 618:;
        self_106 = self;
        mode_48 = 0;
        phase_48 = 107;
        step_48 = 0;
        stepArg_48 = 0;
        {
            c.put8((self_106 + 0x2F4u), static_cast<uint8_t>(mode_48));
            c.put8((self_106 + 0x2F5u), static_cast<uint8_t>(phase_48));
            c.put8((self_106 + 0x2F6u), static_cast<uint8_t>(step_48));
            c.put8((self_106 + 0x2F7u), static_cast<uint8_t>(stepArg_48));
        }
        c.call(0x2A8578u, 0x204994u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D34)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x3D38)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        c.call(0x306528u, 0x2049B4u, {I(194), I(12), I(self), I(sp), I(1), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 571:;
        self_107 = self;
        mode_49 = 0;
        phase_49 = 153;
        step_49 = 0;
        stepArg_49 = 0;
        {
            c.put8((self_107 + 0x2F4u), static_cast<uint8_t>(mode_49));
            c.put8((self_107 + 0x2F5u), static_cast<uint8_t>(phase_49));
            c.put8((self_107 + 0x2F6u), static_cast<uint8_t>(step_49));
            c.put8((self_107 + 0x2F7u), static_cast<uint8_t>(stepArg_49));
        }
        c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 700)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 704)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 629:;
        if (static_cast<int32_t>(c.u8((self + 0x1650u))) == 1)
        {
            self_108 = self;
            mode_50 = 0;
            phase_50 = 150;
            step_50 = 0;
            stepArg_50 = 0;
            {
                c.put8((self_108 + 0x2F4u), static_cast<uint8_t>(mode_50));
                c.put8((self_108 + 0x2F5u), static_cast<uint8_t>(phase_50));
                c.put8((self_108 + 0x2F6u), static_cast<uint8_t>(step_50));
                c.put8((self_108 + 0x2F7u), static_cast<uint8_t>(stepArg_50));
            }
            c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x23F8)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x23FC)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        }
        else
        {
            self_109 = self;
            mode_51 = 0;
            phase_51 = 0;
            step_51 = 0;
            stepArg_51 = 0;
            {
                c.put8((self_109 + 0x2F4u), static_cast<uint8_t>(mode_51));
                c.put8((self_109 + 0x2F5u), static_cast<uint8_t>(phase_51));
                c.put8((self_109 + 0x2F6u), static_cast<uint8_t>(step_51));
                c.put8((self_109 + 0x2F7u), static_cast<uint8_t>(stepArg_51));
            }
            c.call(0x2A8578u, 0x204A84u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2274)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 0x2278)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        }
        break;
    }
    if ((((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0) || (static_cast<int32_t>(c.u8((c.u32(0x3C2F84u) + 0x14u))) != 0)))
    {
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 2u);
    }
    c.call(0x157C18u, 0x204AC8u, {I(self)}); // moveMotion
    if ((c.s32((self + 0x1644u)) & 0x80000) != 0)
    {
        vt_2 = c.u32((self + 0x214u));
        c.callAt(c.u32((vt_2 + 0xDCu)), 0x204AF0u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0xD8u))))))});
    }
    c.call(0x149EB8u, 0x204AF8u, {I(self)}); // cModel_calcParts
    c.call(0x152A20u, 0x204B04u, {I((self + 0x448u)), I(self)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x204B0Cu, {I(self)}); // cModel_calcWorldParts
    if (c.s32((self + 0x564u)) != 612)
    {
        c.call(0x14EF50u, 0x204B2Cu, {I(self), I((self + 0x780u)), I(0x3C3F68u)}); // cObjBase_KageInit
    }
    else
    {
        c.call(0x14EF50u, 0x204B48u, {I(self), I((self + 0x780u)), I(0x3C3FB0u)}); // cObjBase_KageInit
    }
    if (c.s32((self + 0x564u)) == 532)
    {
        c.put32(0x586A50u, self);
    }
    if (c.s32((self + 0x564u)) == 533)
    {
        c.put32(0x586A54u, self);
    }
    if (c.s32((self + 0x564u)) == 520)
    {
        c.put32(0x586A58u, self);
    }
    if (c.s32((self + 0x564u)) == 523)
    {
        c.put32(0x586A5Cu, self);
    }
    if (c.s32((self + 0x564u)) == 540)
    {
        c.put32(0x586A60u, self);
    }
    if (c.s32((self + 0x564u)) == 624)
    {
        c.call(0x293760u, 0x204BDCu, {I(0x5864F0u), I(self)}); // func_00293760
    }
    if (c.s32((self + 0x564u)) == 625)
    {
        c.call(0x293760u, 0x204BF8u, {I(0x5864F0u), I(self)}); // func_00293760
    }
    if (c.s32((self + 0x564u)) == 626)
    {
        c.call(0x293760u, 0x204C14u, {I(0x5864F0u), I(self)}); // func_00293760
    }
    if (c.s32((self + 0x564u)) == 627)
    {
        c.call(0x293760u, 0x204C30u, {I(0x5864F0u), I(self)}); // func_00293760
    }
    if (c.s32((self + 0x564u)) == 628)
    {
        c.call(0x293760u, 0x204C4Cu, {I(0x5864F0u), I(self)}); // func_00293760
    }
    if (c.s32((self + 0x564u)) == 632)
    {
        c.put32(0x586A78u, self);
    }
    if (c.s32((self + 0x564u)) == 629)
    {
        c.put32(0x586A7Cu, self);
    }
    if (((c.s32((self + 0x564u)) == 543) && (!((c.u32((self + 0x16D4u)) & 0x100000u) != 0))))
    {
        c.put32(0x586A80u, self);
    }
    if (c.s32((self + 0x564u)) == 612)
    {
        c.put32(0x586A84u, self);
    }
    c.putF((self + 0x16CCu), 0.4f);
    switch (c.s32((self + 0x564u)))
    {
        default:;
        self_110 = self;
        priority = 5;
        {
            c.call(0x1346F8u, 0x204D20u, {I(0x462FC0u), I(self_110), I(priority)}, {0.2f}); // cCollisionSolidManage_CreateUnit
        }
        self_111 = self;
        mtx = (self + 0x80u);
        ofs = (sp + 0x80u);
        x_3 = 0.0f;
        y_3 = 0.5f;
        z_3 = 0.0f;
        radius = 0.5f;
        {
            v_6 = ofs;
            x_4 = x_3;
            y_4 = y_3;
            z_4 = z_3;
            w_3 = 1.0f;
            {
                c.putF(v_6, x_4);
                c.putF((v_6 + 0x4u), y_4);
                c.putF((v_6 + 0x8u), z_4);
                c.putF((v_6 + 0xCu), w_3);
            }
            c.call(0x134880u, 0x204E2Cu, {I(0x462FC0u), I(self_111), I(mtx), I(ofs)}, {radius}); // cCollisionSolidManage_CreateSphere
        }
        break;
        case 522:;
        case 523:;
        case 524:;
        case 525:;
        case 526:;
        case 536:;
        case 581:;
        case 582:;
        case 583:;
        case 591:;
        case 592:;
        case 593:;
        case 632:;
        case 633:;
        self_112 = self;
        priority_2 = 5;
        {
            c.call(0x1346F8u, 0x204D7Cu, {I(0x462FC0u), I(self_112), I(priority_2)}, {0.2f}); // cCollisionSolidManage_CreateUnit
        }
        self_113 = self;
        mtx_2 = (self + 0x80u);
        ofs_2 = (sp + 0x80u);
        x_5 = 0.0f;
        y_5 = 0.5f;
        z_5 = 0.0f;
        radius_2 = 0.7f;
        {
            v_7 = ofs_2;
            x_6 = x_5;
            y_6 = y_5;
            z_6 = z_5;
            w_4 = 1.0f;
            {
                c.putF(v_7, x_6);
                c.putF((v_7 + 0x4u), y_6);
                c.putF((v_7 + 0x8u), z_6);
                c.putF((v_7 + 0xCu), w_4);
            }
            c.call(0x134880u, 0x204E2Cu, {I(0x462FC0u), I(self_113), I(mtx_2), I(ofs_2)}, {radius_2}); // cCollisionSolidManage_CreateSphere
        }
        break;
        case 527:;
        case 528:;
        case 529:;
        case 550:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        self_114 = self;
        priority_3 = 5;
        {
            c.call(0x1346F8u, 0x204DE4u, {I(0x462FC0u), I(self_114), I(priority_3)}, {0.2f}); // cCollisionSolidManage_CreateUnit
        }
        self_115 = self;
        mtx_3 = (self + 0x80u);
        ofs_3 = (sp + 0x80u);
        x_7 = 0.0f;
        y_7 = 0.5f;
        z_7 = 0.0f;
        radius_3 = 0.3f;
        {
            v_8 = ofs_3;
            x_8 = x_7;
            y_8 = y_7;
            z_8 = z_7;
            w_5 = 1.0f;
            {
                c.putF(v_8, x_8);
                c.putF((v_8 + 0x4u), y_8);
                c.putF((v_8 + 0x8u), z_8);
                c.putF((v_8 + 0xCu), w_5);
            }
            c.call(0x134880u, 0x204E2Cu, {I(0x462FC0u), I(self_115), I(mtx_3), I(ofs_3)}, {radius_3}); // cCollisionSolidManage_CreateSphere
        }
        break;
        case 608:;
        self_116 = self;
        priority_4 = 5;
        {
            c.call(0x1346F8u, 0x204E58u, {I(0x462FC0u), I(self_116), I(priority_4)}, {0.2f}); // cCollisionSolidManage_CreateUnit
        }
        self_117 = self;
        idx = 0;
        {
            part = 0x0u;
            if (idx < static_cast<int32_t>(c.u8((self_117 + 0x2B4u))))
            {
                part = c.u32((c.u32((self_117 + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            }
            t21 = (part + 0x80u);
            goto end132;
        }
    end132:;
        self_118 = self;
        mtx_4 = t21;
        ofs_4 = (sp + 0x80u);
        x_9 = 0.0f;
        y_9 = 0.0f;
        z_9 = 0.0f;
        radius_4 = 1.5f;
        {
            v_9 = ofs_4;
            x_10 = x_9;
            y_10 = y_9;
            z_10 = z_9;
            w_6 = 1.0f;
            {
                c.putF(v_9, x_10);
                c.putF((v_9 + 0x4u), y_10);
                c.putF((v_9 + 0x8u), z_10);
                c.putF((v_9 + 0xCu), w_6);
            }
            c.call(0x134880u, 0x205228u, {I(0x462FC0u), I(self_118), I(mtx_4), I(ofs_4)}, {radius_4}); // cCollisionSolidManage_CreateSphere
        }
        c.putF((self + 0x16CCu), 1.0f);
        break;
        case 612:;
        self_119 = self;
        priority_5 = 0;
        {
            c.call(0x1346F8u, 0x204ED0u, {I(0x462FC0u), I(self_119), I(priority_5)}, {0.2f}); // cCollisionSolidManage_CreateUnit
        }
        self_120 = self;
        mtx_5 = (self + 0x80u);
        ofs_5 = (sp + 0x80u);
        x_11 = 0.0f;
        y_11 = 0.5f;
        z_11 = (-0.2f);
        radius_5 = 1.4f;
        {
            v_10 = ofs_5;
            x_12 = x_11;
            y_12 = y_11;
            z_12 = z_11;
            w_7 = 1.0f;
            {
                c.putF(v_10, x_12);
                c.putF((v_10 + 0x4u), y_12);
                c.putF((v_10 + 0x8u), z_12);
                c.putF((v_10 + 0xCu), w_7);
            }
            c.call(0x134880u, 0x204F24u, {I(0x462FC0u), I(self_120), I(mtx_5), I(ofs_5)}, {radius_5}); // cCollisionSolidManage_CreateSphere
        }
        self_121 = self;
        mtx_6 = (self + 0x80u);
        ofs_6 = (sp + 0x80u);
        x_13 = 0.0f;
        y_13 = 0.5f;
        z_13 = 0.6f;
        radius_6 = 1.0f;
        {
            v_11 = ofs_6;
            x_14 = x_13;
            y_14 = y_13;
            z_14 = z_13;
            w_8 = 1.0f;
            {
                c.putF(v_11, x_14);
                c.putF((v_11 + 0x4u), y_14);
                c.putF((v_11 + 0x8u), z_14);
                c.putF((v_11 + 0xCu), w_8);
            }
            c.call(0x134880u, 0x204F58u, {I(0x462FC0u), I(self_121), I(mtx_6), I(ofs_6)}, {radius_6}); // cCollisionSolidManage_CreateSphere
        }
        self_122 = self;
        mtx_7 = (self + 0x80u);
        ofs_7 = (sp + 0x80u);
        x_15 = 0.0f;
        y_15 = 0.5f;
        z_15 = 1.0f;
        radius_7 = 1.0f;
        {
            v_12 = ofs_7;
            x_16 = x_15;
            y_16 = y_15;
            z_16 = z_15;
            w_9 = 1.0f;
            {
                c.putF(v_12, x_16);
                c.putF((v_12 + 0x4u), y_16);
                c.putF((v_12 + 0x8u), z_16);
                c.putF((v_12 + 0xCu), w_9);
            }
            c.call(0x134880u, 0x205228u, {I(0x462FC0u), I(self_122), I(mtx_7), I(ofs_7)}, {radius_7}); // cCollisionSolidManage_CreateSphere
        }
        c.putF((self + 0x16CCu), 1.0f);
        break;
        case 613:;
        self_123 = self;
        priority_6 = 0;
        {
            c.call(0x1346F8u, 0x204FA4u, {I(0x462FC0u), I(self_123), I(priority_6)}, {0.2f}); // cCollisionSolidManage_CreateUnit
        }
        self_124 = self;
        mtx_8 = (self + 0x80u);
        ofs_8 = (sp + 0x80u);
        x_17 = 0.0f;
        y_17 = 0.5f;
        z_17 = 0.0f;
        radius_8 = 1.8f;
        {
            v_13 = ofs_8;
            x_18 = x_17;
            y_18 = y_17;
            z_18 = z_17;
            w_10 = 1.0f;
            {
                c.putF(v_13, x_18);
                c.putF((v_13 + 0x4u), y_18);
                c.putF((v_13 + 0x8u), z_18);
                c.putF((v_13 + 0xCu), w_10);
            }
            c.call(0x134880u, 0x204FECu, {I(0x462FC0u), I(self_124), I(mtx_8), I(ofs_8)}, {radius_8}); // cCollisionSolidManage_CreateSphere
        }
        self_125 = self;
        mtx_9 = (self + 0x80u);
        ofs_9 = (sp + 0x80u);
        x_19 = 0.0f;
        y_19 = 0.5f;
        z_19 = (-0.8f);
        radius_9 = 1.0f;
        {
            v_14 = ofs_9;
            x_20 = x_19;
            y_20 = y_19;
            z_20 = z_19;
            w_11 = 1.0f;
            {
                c.putF(v_14, x_20);
                c.putF((v_14 + 0x4u), y_20);
                c.putF((v_14 + 0x8u), z_20);
                c.putF((v_14 + 0xCu), w_11);
            }
            c.call(0x134880u, 0x205020u, {I(0x462FC0u), I(self_125), I(mtx_9), I(ofs_9)}, {radius_9}); // cCollisionSolidManage_CreateSphere
        }
        self_126 = self;
        mtx_10 = (self + 0x80u);
        ofs_10 = (sp + 0x80u);
        x_21 = 0.0f;
        y_21 = 0.5f;
        z_21 = (-1.4f);
        radius_10 = 1.0f;
        {
            v_15 = ofs_10;
            x_22 = x_21;
            y_22 = y_21;
            z_22 = z_21;
            w_12 = 1.0f;
            {
                c.putF(v_15, x_22);
                c.putF((v_15 + 0x4u), y_22);
                c.putF((v_15 + 0x8u), z_22);
                c.putF((v_15 + 0xCu), w_12);
            }
            c.call(0x134880u, 0x205054u, {I(0x462FC0u), I(self_126), I(mtx_10), I(ofs_10)}, {radius_10}); // cCollisionSolidManage_CreateSphere
        }
        self_127 = self;
        mtx_11 = (self + 0x80u);
        ofs_11 = (sp + 0x80u);
        x_23 = 0.0f;
        y_23 = 0.5f;
        z_23 = (-2.0f);
        radius_11 = 1.0f;
        {
            v_16 = ofs_11;
            x_24 = x_23;
            y_24 = y_23;
            z_24 = z_23;
            w_13 = 1.0f;
            {
                c.putF(v_16, x_24);
                c.putF((v_16 + 0x4u), y_24);
                c.putF((v_16 + 0x8u), z_24);
                c.putF((v_16 + 0xCu), w_13);
            }
            c.call(0x134880u, 0x205084u, {I(0x462FC0u), I(self_127), I(mtx_11), I(ofs_11)}, {radius_11}); // cCollisionSolidManage_CreateSphere
        }
        self_128 = self;
        mtx_12 = (self + 0x80u);
        ofs_12 = (sp + 0x80u);
        x_25 = 0.0f;
        y_25 = 0.5f;
        z_25 = (-2.6f);
        radius_12 = 1.0f;
        {
            v_17 = ofs_12;
            x_26 = x_25;
            y_26 = y_25;
            z_26 = z_25;
            w_14 = 1.0f;
            {
                c.putF(v_17, x_26);
                c.putF((v_17 + 0x4u), y_26);
                c.putF((v_17 + 0x8u), z_26);
                c.putF((v_17 + 0xCu), w_14);
            }
            c.call(0x134880u, 0x2050B8u, {I(0x462FC0u), I(self_128), I(mtx_12), I(ofs_12)}, {radius_12}); // cCollisionSolidManage_CreateSphere
        }
        c.putF((self + 0x16CCu), 2.5f);
        break;
        case 618:;
        self_129 = self;
        priority_7 = 0;
        {
            c.call(0x1346F8u, 0x2050ECu, {I(0x462FC0u), I(self_129), I(priority_7)}, {0.2f}); // cCollisionSolidManage_CreateUnit
        }
        self_130 = self;
        idx_2 = 16;
        {
            part_2 = 0x0u;
            if (idx_2 < static_cast<int32_t>(c.u8((self_130 + 0x2B4u))))
            {
                part_2 = c.u32((c.u32((self_130 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
            }
            t22 = (part_2 + 0x80u);
            goto end154;
        }
    end154:;
        self_131 = self;
        mtx_13 = t22;
        ofs_13 = (sp + 0x80u);
        x_27 = 0.0f;
        y_27 = 0.2f;
        z_27 = 0.0f;
        radius_13 = 2.5f;
        {
            v_18 = ofs_13;
            x_28 = x_27;
            y_28 = y_27;
            z_28 = z_27;
            w_15 = 1.0f;
            {
                c.putF(v_18, x_28);
                c.putF((v_18 + 0x4u), y_28);
                c.putF((v_18 + 0x8u), z_28);
                c.putF((v_18 + 0xCu), w_15);
            }
            c.call(0x134880u, 0x205150u, {I(0x462FC0u), I(self_131), I(mtx_13), I(ofs_13)}, {radius_13}); // cCollisionSolidManage_CreateSphere
        }
        self_132 = self;
        idx_3 = 9;
        {
            part_3 = 0x0u;
            if (idx_3 < static_cast<int32_t>(c.u8((self_132 + 0x2B4u))))
            {
                part_3 = c.u32((c.u32((self_132 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
            }
            t23 = (part_3 + 0x80u);
            goto end157;
        }
    end157:;
        self_133 = self;
        mtx_14 = t23;
        ofs_14 = (sp + 0x80u);
        x_29 = 0.0f;
        y_29 = 0.1f;
        z_29 = 0.0f;
        radius_14 = 2.5f;
        {
            v_19 = ofs_14;
            x_30 = x_29;
            y_30 = y_29;
            z_30 = z_29;
            w_16 = 1.0f;
            {
                c.putF(v_19, x_30);
                c.putF((v_19 + 0x4u), y_30);
                c.putF((v_19 + 0x8u), z_30);
                c.putF((v_19 + 0xCu), w_16);
            }
            c.call(0x134880u, 0x2051B8u, {I(0x462FC0u), I(self_133), I(mtx_14), I(ofs_14)}, {radius_14}); // cCollisionSolidManage_CreateSphere
        }
        self_134 = self;
        idx_4 = 14;
        {
            part_4 = 0x0u;
            if (idx_4 < static_cast<int32_t>(c.u8((self_134 + 0x2B4u))))
            {
                part_4 = c.u32((c.u32((self_134 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
            }
            t24 = (part_4 + 0x80u);
            goto end160;
        }
    end160:;
        self_135 = self;
        mtx_15 = t24;
        ofs_15 = (sp + 0x80u);
        x_31 = 0.0f;
        y_31 = 0.1f;
        z_31 = 0.0f;
        radius_15 = 2.5f;
        {
            v_20 = ofs_15;
            x_32 = x_31;
            y_32 = y_31;
            z_32 = z_31;
            w_17 = 1.0f;
            {
                c.putF(v_20, x_32);
                c.putF((v_20 + 0x4u), y_32);
                c.putF((v_20 + 0x8u), z_32);
                c.putF((v_20 + 0xCu), w_17);
            }
            c.call(0x134880u, 0x205228u, {I(0x462FC0u), I(self_135), I(mtx_15), I(ofs_15)}, {radius_15}); // cCollisionSolidManage_CreateSphere
        }
        c.putF((self + 0x16CCu), 1.0f);
        break;
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        c.call(0x273D28u, 0x205264u, {I(self), I8(1)}); // cEm00_setAlphaMode
        break;
        case 526:;
        case 531:;
        case 535:;
        case 536:;
        case 543:;
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 612:;
        case 613:;
        case 618:;
        case 629:;
        case 630:;
        case 632:;
        case 633:;
        case 638:;
        c.call(0x273D28u, 0x205278u, {I(self), I8(0)}); // cEm00_setAlphaMode
        break;
    }
    if ((c.s32((self + 0x1644u)) & 0x20000) != 0)
    {
        c.call(0x273D28u, 0x205294u, {I(self), I8(0)}); // cEm00_setAlphaMode
    }
    switch (c.s32((self + 0x564u)))
    {
        case 544:;
        c.put8((self + 0x614u), 1u);
        c.put8((self + 0x531u), 5);
        c.call(0x306528u, 0x2052F0u, {I(88), I(3), I(self), I(sp), I(1), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x273D28u, 0x205440u, {I(self), I8(0)}); // cEm00_setAlphaMode
        break;
        case 545:;
        c.put8((self + 0x614u), 1u);
        c.put8((self + 0x531u), 5);
        c.call(0x306528u, 0x205328u, {I(88), I(60), I(self), I(sp), I(1), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x273D28u, 0x205440u, {I(self), I8(0)}); // cEm00_setAlphaMode
        break;
        case 546:;
        c.put8((self + 0x614u), 1u);
        c.put8((self + 0x531u), 5);
        c.call(0x306528u, 0x205360u, {I(88), I(59), I(self), I(sp), I(1), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x273D28u, 0x205440u, {I(self), I8(0)}); // cEm00_setAlphaMode
        break;
        case 592:;
        case 593:;
        c.call(0x306528u, 0x205388u, {I(168), I(1), I(self), I(sp), I(1), I(0xFFFFFFFFu)}); // SetEffect
        c.put8((self + 0x531u), 6);
        c.call(0x273D28u, 0x205440u, {I(self), I8(0)}); // cEm00_setAlphaMode
        break;
        case 612:;
        c.call(0x306528u, 0x2053B8u, {I(188), I(32), I(self), I(sp), I(1), I(0xFFFFFFFFu)}); // SetEffect
        c.put8((self + 0x531u), 6);
        c.call(0x273D28u, 0x205440u, {I(self), I8(0)}); // cEm00_setAlphaMode
        break;
        case 547:;
        c.put8((self + 0x614u), 1u);
        c.put8((self + 0x531u), 5);
        c.call(0x273D28u, 0x205440u, {I(self), I8(0)}); // cEm00_setAlphaMode
        break;
        case 543:;
        c.put8((self + 0x615u), 1u);
        c.put8((self + 0x531u), 6);
        c.call(0x273D28u, 0x2053FCu, {I(self), I8(0)}); // cEm00_setAlphaMode
        if ((c.u32((self + 0x16D4u)) & 0x100000u) != 0)
        {
            c.put8((self + 0x615u), 0u);
        }
        break;
        case 540:;
        if (static_cast<int32_t>(c.u8(0x747A51u)) != 8)
        {
            c.put8((self + 0x531u), 6);
            c.call(0x273D28u, 0x205440u, {I(self), I8(0)}); // cEm00_setAlphaMode
        }
        break;
        case 520:;
        case 523:;
        case 526:;
        case 531:;
        case 532:;
        case 533:;
        case 535:;
        case 580:;
        case 591:;
        case 594:;
        case 598:;
        case 608:;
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
        c.put8((self + 0x531u), 6);
        c.call(0x273D28u, 0x205440u, {I(self), I8(0)}); // cEm00_setAlphaMode
        break;
        case 529:;
        c.call(0x306528u, 0x205468u, {I(105), I(1), I(self), I(sp), I(1), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x306528u, 0x205488u, {I(105), I(3), I(self), I(sp), I(9), I(0xFFFFFFFFu)}); // SetEffect
        c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x80000000u));
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x20u);
        c.call(0x273D28u, 0x2054B0u, {I(self), I8(0)}); // cEm00_setAlphaMode
        break;
    }
    c.putF((self + 0x16F0u), 1.0f);
    switch (c.s32((self + 0x564u)))
    {
        default:;
        switch (c.s32((self + 0x564u)))
        {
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
            case 586:;
            case 587:;
            case 602:;
            limit = 0x12u;
            break;
            default:;
            limit = 0x20u;
            break;
        }
        c.call(0x2949E8u, 0x205568u, {I(0x5864F0u), I(limit)}); // TickObj_stepToLimit
        t25 = static_cast<int32_t>(c.v0());
        if (((t25 != 0) || ((c.s32((self + 0x1644u)) & 0x8000000) != 0)))
        {
            c.put32((self + 0x16D0u), c.s32((self + 0x16D0u)) | 512);
        }
        if ((c.s32((self + 0x1644u)) & 0x4000000) != 0)
        {
            c.put32((self + 0x16D0u), c.s32((self + 0x16D0u)) & (-513));
        }
        break;
        case 520:;
        case 521:;
        case 523:;
        case 526:;
        case 529:;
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
        case 632:;
        case 633:;
        case 638:;
        break;
    }
    c.call(0x14B730u, 0x2055C8u, {I(self), I(0x42C9E0u)}); // cModel_getMeshPtr_14B730
    t26 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1774u), t26);
    c.call(0x14B730u, 0x2055DCu, {I(self), I(0x42C9E8u)}); // cModel_getMeshPtr_14B730
    t27 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1778u), t27);
    c.call(0x14B730u, 0x2055F0u, {I(self), I(0x42C9F0u)}); // cModel_getMeshPtr_14B730
    t28 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x177Cu), t28);
    c.call(0x14B730u, 0x205604u, {I(self), I(0x42C9F8u)}); // cModel_getMeshPtr_14B730
    t29 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1780u), t29);
    c.call(0x14B730u, 0x205618u, {I(self), I(0x42CA00u)}); // cModel_getMeshPtr_14B730
    t30 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1784u), t30);
    c.call(0x14B730u, 0x20562Cu, {I(self), I(0x42CA08u)}); // cModel_getMeshPtr_14B730
    t31 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1788u), t31);
    c.call(0x14B730u, 0x205640u, {I(self), I(0x42CA10u)}); // cModel_getMeshPtr_14B730
    t32 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x178Cu), t32);
    c.call(0x14B730u, 0x205654u, {I(self), I(0x42CA18u)}); // cModel_getMeshPtr_14B730
    t33 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1790u), t33);
    c.call(0x14B730u, 0x205668u, {I(self), I(0x42CA28u)}); // cModel_getMeshPtr_14B730
    t34 = static_cast<uint32_t>(c.v0());
    head = t34;
    c.put32((self + 0x1794u), head);
    if (head != 0x0u)
    {
        c.put32((head + 0x380u), c.u32((head + 0x380u)) | 1u);
    }
    c.put32((self + 0x1798u), 0x0u);
    switch (c.s32((self + 0x564u)))
    {
        case 592:;
        case 593:;
        c.call(0x14B730u, 0x2056D4u, {I(self), I(0x42CA30u)}); // cModel_getMeshPtr_14B730
        t35 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1798u), t35);
        break;
        case 523:;
        c.call(0x14B730u, 0x2056D4u, {I(self), I(0x42CA38u)}); // cModel_getMeshPtr_14B730
        t36 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1798u), t36);
        break;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 555:;
        self_136 = self;
        name = 0x42CA40u;
        {
            c.call(0x14B730u, 0x205770u, {I(self_136), I(name)}); // cModel_getMeshPtr_14B730
            t37 = static_cast<uint32_t>(c.v0());
            mesh = t37;
            if (mesh != 0x0u)
            {
                c.put32((mesh + 0x380u), c.u32((mesh + 0x380u)) | 1u);
            }
        }
        self_137 = self;
        name_2 = 0x42CA48u;
        {
            c.call(0x14B730u, 0x205794u, {I(self_137), I(name_2)}); // cModel_getMeshPtr_14B730
            t38 = static_cast<uint32_t>(c.v0());
            mesh_2 = t38;
            if (mesh_2 != 0x0u)
            {
                c.put32((mesh_2 + 0x380u), c.u32((mesh_2 + 0x380u)) | 1u);
            }
        }
        self_138 = self;
        name_3 = 0x42CA58u;
        {
            c.call(0x14B730u, 0x2058A4u, {I(self_138), I(name_3)}); // cModel_getMeshPtr_14B730
            t39 = static_cast<uint32_t>(c.v0());
            mesh_3 = t39;
            if (mesh_3 != 0x0u)
            {
                c.put32((mesh_3 + 0x380u), c.u32((mesh_3 + 0x380u)) | 1u);
            }
        }
        break;
        case 516:;
        self_139 = self;
        name_4 = 0x42CA58u;
        {
            c.call(0x14B730u, 0x2058A4u, {I(self_139), I(name_4)}); // cModel_getMeshPtr_14B730
            t40 = static_cast<uint32_t>(c.v0());
            mesh_4 = t40;
            if (mesh_4 != 0x0u)
            {
                c.put32((mesh_4 + 0x380u), c.u32((mesh_4 + 0x380u)) | 1u);
            }
        }
        break;
        case 586:;
        self_140 = self;
        name_5 = 0x42CA60u;
        {
            c.call(0x14B730u, 0x2057D4u, {I(self_140), I(name_5)}); // cModel_getMeshPtr_14B730
            t41 = static_cast<uint32_t>(c.v0());
            mesh_5 = t41;
            if (mesh_5 != 0x0u)
            {
                c.put32((mesh_5 + 0x380u), c.u32((mesh_5 + 0x380u)) | 1u);
            }
        }
        self_141 = self;
        name_6 = 0x42CA68u;
        {
            c.call(0x14B730u, 0x2057F8u, {I(self_141), I(name_6)}); // cModel_getMeshPtr_14B730
            t42 = static_cast<uint32_t>(c.v0());
            mesh_6 = t42;
            if (mesh_6 != 0x0u)
            {
                c.put32((mesh_6 + 0x380u), c.u32((mesh_6 + 0x380u)) | 1u);
            }
        }
        self_142 = self;
        name_7 = 0x42CA78u;
        {
            c.call(0x14B730u, 0x2058A4u, {I(self_142), I(name_7)}); // cModel_getMeshPtr_14B730
            t43 = static_cast<uint32_t>(c.v0());
            mesh_7 = t43;
            if (mesh_7 != 0x0u)
            {
                c.put32((mesh_7 + 0x380u), c.u32((mesh_7 + 0x380u)) | 1u);
            }
        }
        break;
        case 576:;
        self_143 = self;
        name_8 = 0x42CA78u;
        {
            c.call(0x14B730u, 0x2058A4u, {I(self_143), I(name_8)}); // cModel_getMeshPtr_14B730
            t44 = static_cast<uint32_t>(c.v0());
            mesh_8 = t44;
            if (mesh_8 != 0x0u)
            {
                c.put32((mesh_8 + 0x380u), c.u32((mesh_8 + 0x380u)) | 1u);
            }
        }
        break;
        case 513:;
        case 552:;
        self_144 = self;
        name_9 = 0x42CA88u;
        {
            c.call(0x14B730u, 0x2058A4u, {I(self_144), I(name_9)}); // cModel_getMeshPtr_14B730
            t45 = static_cast<uint32_t>(c.v0());
            mesh_9 = t45;
            if (mesh_9 != 0x0u)
            {
                c.put32((mesh_9 + 0x380u), c.u32((mesh_9 + 0x380u)) | 1u);
            }
        }
        break;
        case 578:;
        self_145 = self;
        name_10 = 0x42CA90u;
        {
            c.call(0x14B730u, 0x205848u, {I(self_145), I(name_10)}); // cModel_getMeshPtr_14B730
            t46 = static_cast<uint32_t>(c.v0());
            mesh_10 = t46;
            if (mesh_10 != 0x0u)
            {
                c.put32((mesh_10 + 0x380u), c.u32((mesh_10 + 0x380u)) | 1u);
            }
        }
        self_146 = self;
        name_11 = 0x42CA98u;
        {
            c.call(0x14B730u, 0x20586Cu, {I(self_146), I(name_11)}); // cModel_getMeshPtr_14B730
            t47 = static_cast<uint32_t>(c.v0());
            mesh_11 = t47;
            if (mesh_11 != 0x0u)
            {
                c.put32((mesh_11 + 0x380u), c.u32((mesh_11 + 0x380u)) | 1u);
            }
        }
        self_147 = self;
        name_12 = 0x42CAA0u;
        {
            c.call(0x14B730u, 0x2058A4u, {I(self_147), I(name_12)}); // cModel_getMeshPtr_14B730
            t48 = static_cast<uint32_t>(c.v0());
            mesh_12 = t48;
            if (mesh_12 != 0x0u)
            {
                c.put32((mesh_12 + 0x380u), c.u32((mesh_12 + 0x380u)) | 1u);
            }
        }
        break;
        case 579:;
        case 580:;
        self_148 = self;
        name_13 = 0x42CA90u;
        {
            c.call(0x14B730u, 0x2058A4u, {I(self_148), I(name_13)}); // cModel_getMeshPtr_14B730
            t49 = static_cast<uint32_t>(c.v0());
            mesh_13 = t49;
            if (mesh_13 != 0x0u)
            {
                c.put32((mesh_13 + 0x380u), c.u32((mesh_13 + 0x380u)) | 1u);
            }
        }
        break;
    }
    c.call(0x14B730u, 0x2058CCu, {I(self), I(0x42CAB0u)}); // cModel_getMeshPtr_14B730
    t50 = static_cast<uint32_t>(c.v0());
    nose = t50;
    c.put32((self + 0x179Cu), nose);
    if (nose != 0x0u)
    {
        c.put32((nose + 0x380u), c.u32((nose + 0x380u)) | 1u);
    }
    self_149 = self;
    name_14 = 0x42CAB8u;
    {
        c.call(0x14B730u, 0x2058F4u, {I(self_149), I(name_14)}); // cModel_getMeshPtr_14B730
        t51 = static_cast<uint32_t>(c.v0());
        mesh_14 = t51;
        if (mesh_14 != 0x0u)
        {
            c.put32((mesh_14 + 0x380u), c.u32((mesh_14 + 0x380u)) | 1u);
        }
    }
    if (c.s32((self + 0x564u)) == 593)
    {
        self_150 = self;
        name_15 = 0x42CAC8u;
        {
            c.call(0x14B730u, 0x20592Cu, {I(self_150), I(name_15)}); // cModel_getMeshPtr_14B730
            t52 = static_cast<uint32_t>(c.v0());
            mesh_15 = t52;
            if (mesh_15 != 0x0u)
            {
                c.put32((mesh_15 + 0x380u), c.u32((mesh_15 + 0x380u)) | 1u);
            }
        }
    }
    if (c.s32((self + 0x564u)) == 613)
    {
        self_151 = self;
        name_16 = 0x42CAD0u;
        {
            c.call(0x14B730u, 0x205964u, {I(self_151), I(name_16)}); // cModel_getMeshPtr_14B730
            t53 = static_cast<uint32_t>(c.v0());
            mesh_16 = t53;
            if (mesh_16 != 0x0u)
            {
                c.put32((mesh_16 + 0x380u), c.u32((mesh_16 + 0x380u)) | 1u);
            }
        }
    }
    c.put8((self + 0x17C3u), 0u);
    if ((c.s32((self + 0x1644u)) & 0x20000000) != 0)
    {
        c.put16((self + 0x434u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x434u))) | 2));
        c.put8((self + 0x17C3u), 1u);
    }
    if (c.s32((self + 0x564u)) == 545)
    {
        c.call(0x31CFE0u, 0x2059BCu, {}); // irand
        t54 = static_cast<uint32_t>(c.v0());
        if ((t54 & 1u) != 0)
        {
            self_152 = self;
            name_17 = 0x42CAD8u;
            {
                c.call(0x14B730u, 0x2059D4u, {I(self_152), I(name_17)}); // cModel_getMeshPtr_14B730
                t55 = static_cast<uint32_t>(c.v0());
                mesh_17 = t55;
                if (mesh_17 != 0x0u)
                {
                    c.put32((mesh_17 + 0x380u), c.u32((mesh_17 + 0x380u)) | 1u);
                }
            }
            self_153 = self;
            name_18 = 0x42CAE0u;
            {
                c.call(0x14B730u, 0x2059F8u, {I(self_153), I(name_18)}); // cModel_getMeshPtr_14B730
                t56 = static_cast<uint32_t>(c.v0());
                mesh_18 = t56;
                if (mesh_18 != 0x0u)
                {
                    c.put32((mesh_18 + 0x380u), c.u32((mesh_18 + 0x380u)) | 1u);
                }
            }
            c.put16((self + 0x434u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x434u))) | 2));
            c.put8((self + 0x17C3u), 1u);
            c.put32((self + 0x16D0u), c.s32((self + 0x16D0u)) | 0x10000000);
        }
        else
        {
            self_154 = self;
            name_19 = 0x42CAE8u;
            {
                c.call(0x14B730u, 0x205A44u, {I(self_154), I(name_19)}); // cModel_getMeshPtr_14B730
                t57 = static_cast<uint32_t>(c.v0());
                mesh_19 = t57;
                if (mesh_19 != 0x0u)
                {
                    c.put32((mesh_19 + 0x380u), c.u32((mesh_19 + 0x380u)) | 1u);
                }
            }
            self_155 = self;
            name_20 = 0x42CAF0u;
            {
                c.call(0x14B730u, 0x205A68u, {I(self_155), I(name_20)}); // cModel_getMeshPtr_14B730
                t58 = static_cast<uint32_t>(c.v0());
                mesh_20 = t58;
                if (mesh_20 != 0x0u)
                {
                    c.put32((mesh_20 + 0x380u), c.u32((mesh_20 + 0x380u)) | 1u);
                }
            }
            c.put8((self + 0x17C3u), 0u);
            c.put16((self + 0x434u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x434u))) & (-3)));
        }
    }
    switch (c.s32((self + 0x564u)))
    {
        case 533:;
        case 578:;
        case 579:;
        case 580:;
        case 598:;
        case 603:;
        c.put16((self + 0x434u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x434u))) | 2));
        c.put8((self + 0x17C3u), 1u);
        break;
    }
    if ((((c.s32((self + 0x1644u)) & 1) != 0) && (c.u32((self + 0x6ECu)) == 0x0u)))
    {
        self_156 = self;
        kind = 865;
        {
            c.call(0x26AA30u, 0x205B08u, {I(self_156), I(kind)}); // func_0026AA30
            t59 = static_cast<uint32_t>(c.v0());
            c.call(0x26AB20u, 0x205B18u, {I(self_156), I(t59), I(kind)}); // func_0026AB20
        }
    }
    if ((((c.s32((self + 0x1644u)) & 2) != 0) && (c.u32((self + 0x6ECu)) == 0x0u)))
    {
        self_157 = self;
        kind_2 = 866;
        {
            c.call(0x26AA30u, 0x205B40u, {I(self_157), I(kind_2)}); // func_0026AA30
            t60 = static_cast<uint32_t>(c.v0());
            c.call(0x26AB20u, 0x205B50u, {I(self_157), I(t60), I(kind_2)}); // func_0026AB20
        }
    }
    if ((((c.s32((self + 0x1644u)) & 4) != 0) && (c.u32((self + 0x6ECu)) == 0x0u)))
    {
        self_158 = self;
        kind_3 = 867;
        {
            c.call(0x26AA30u, 0x205B78u, {I(self_158), I(kind_3)}); // func_0026AA30
            t61 = static_cast<uint32_t>(c.v0());
            c.call(0x26AB20u, 0x205B88u, {I(self_158), I(t61), I(kind_3)}); // func_0026AB20
        }
    }
    if ((((c.s32((self + 0x1644u)) & 16) != 0) && (c.u32((self + 0x6ECu)) == 0x0u)))
    {
        self_159 = self;
        kind_4 = 872;
        {
            c.call(0x26AA30u, 0x205BB0u, {I(self_159), I(kind_4)}); // func_0026AA30
            t62 = static_cast<uint32_t>(c.v0());
            c.call(0x26AB20u, 0x205BC0u, {I(self_159), I(t62), I(kind_4)}); // func_0026AB20
        }
    }
    if ((((c.s32((self + 0x1644u)) & 32) != 0) && (c.u32((self + 0x6ECu)) == 0x0u)))
    {
        self_160 = self;
        kind_5 = 951;
        {
            c.call(0x26AA30u, 0x205BE8u, {I(self_160), I(kind_5)}); // func_0026AA30
            t63 = static_cast<uint32_t>(c.v0());
            c.call(0x26AB20u, 0x205BF8u, {I(self_160), I(t63), I(kind_5)}); // func_0026AB20
        }
    }
    if ((((c.s32((self + 0x1644u)) & 8) != 0) && (c.u32((self + 0x6F0u)) == 0x0u)))
    {
        self_161 = self;
        kind_6 = 870;
        {
            c.call(0x26AA30u, 0x205C20u, {I(self_161), I(kind_6)}); // func_0026AA30
            t64 = static_cast<uint32_t>(c.v0());
            c.call(0x26AB20u, 0x205C30u, {I(self_161), I(t64), I(kind_6)}); // func_0026AB20
        }
    }
    if ((((c.s32((self + 0x1644u)) & 64) != 0) && (c.u32((self + 0x6ECu)) == 0x0u)))
    {
        self_162 = self;
        kind_7 = 889;
        {
            c.call(0x26AA30u, 0x205C58u, {I(self_162), I(kind_7)}); // func_0026AA30
            t65 = static_cast<uint32_t>(c.v0());
            c.call(0x26AB20u, 0x205C68u, {I(self_162), I(t65), I(kind_7)}); // func_0026AB20
        }
    }
    if ((((c.s32((self + 0x1644u)) & 128) != 0) && (c.u32((self + 0x6ECu)) == 0x0u)))
    {
        self_163 = self;
        kind_8 = 896;
        {
            c.call(0x26AA30u, 0x205C90u, {I(self_163), I(kind_8)}); // func_0026AA30
            t66 = static_cast<uint32_t>(c.v0());
            c.call(0x26AB20u, 0x205CA0u, {I(self_163), I(t66), I(kind_8)}); // func_0026AB20
        }
    }
    c.put32((self + 0x6F8u), 0);
    c.put32((self + 0x6FCu), 0);
    c.put32((self + 0x700u), 0);
    c.put32((self + 0x708u), 0);
    c.put32((self + 0x704u), 0x0u);
    c.put32((self + 0x738u), 0x0u);
    switch (c.s32((self + 0x564u)))
    {
        case 517:;
        case 519:;
        case 548:;
        c.call(0x26AA30u, 0x205CF0u, {I(self), I(869)}); // func_0026AA30
        t67 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x6F8u), static_cast<int32_t>(t67));
        c.call(0x26ADF8u, 0x205D04u, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x6F8u)))), I(0)}); // cOmBase_attachWeaponGripB
        c.call(0x26AA30u, 0x205D40u, {I(self), I(869)}); // func_0026AA30
        t68 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x6FCu), static_cast<int32_t>(t68));
        c.call(0x26ADF8u, 0x205D54u, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x6FCu)))), I(1)}); // cOmBase_attachWeaponGripB
        break;
        case 549:;
        case 589:;
        c.call(0x26AA30u, 0x205D1Cu, {I(self), I(893)}); // func_0026AA30
        t69 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x6F8u), static_cast<int32_t>(t69));
        c.call(0x26ADF8u, 0x205D30u, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x6F8u)))), I(0)}); // cOmBase_attachWeaponGripB
        c.call(0x26AA30u, 0x205D40u, {I(self), I(893)}); // func_0026AA30
        t70 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x6FCu), static_cast<int32_t>(t70));
        c.call(0x26ADF8u, 0x205D54u, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x6FCu)))), I(1)}); // cOmBase_attachWeaponGripB
        break;
        case 520:;
        c.call(0x26AA30u, 0x205D68u, {I(self), I(871)}); // func_0026AA30
        t71 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x700u), static_cast<int32_t>(t71));
        c.call(0x26AF20u, 0x205D7Cu, {I(self), I(static_cast<int32_t>(t71)), I(0u)}); // SetOrientByType_26AF20
        break;
        case 542:;
        c.call(0x26AA30u, 0x205DA0u, {I(self), I(876)}); // func_0026AA30
        t72 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x700u), static_cast<int32_t>(t72));
        c.call(0x26AF20u, 0x205DB4u, {I(self), I(static_cast<int32_t>(t72)), I(2u)}); // SetOrientByType_26AF20
        break;
        case 559:;
        c.call(0x26AA30u, 0x205DA0u, {I(self), I(880)}); // func_0026AA30
        t73 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x700u), static_cast<int32_t>(t73));
        c.call(0x26AF20u, 0x205DB4u, {I(self), I(static_cast<int32_t>(t73)), I(2u)}); // SetOrientByType_26AF20
        break;
        case 539:;
        case 557:;
        if (c.u32((self + 0x6F0u)) == 0x0u)
        {
            c.call(0x26AA30u, 0x205DD4u, {I(self), I(895)}); // func_0026AA30
            t74 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x700u), static_cast<int32_t>(t74));
            c.call(0x26AF20u, 0x205DE8u, {I(self), I(static_cast<int32_t>(t74)), I(0xAu)}); // SetOrientByType_26AF20
        }
        break;
        case 630:;
        c.call(0x26AA30u, 0x205DFCu, {I(self), I(878)}); // func_0026AA30
        t75 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x700u), static_cast<int32_t>(t75));
        c.call(0x26AF20u, 0x205E10u, {I(self), I(static_cast<int32_t>(t75)), I(4u)}); // SetOrientByType_26AF20
        break;
        case 535:;
        case 531:;
        c.call(0x26AA30u, 0x205E34u, {I(self), I((c.s32((self + 0x564u)) == 535 ? 879 : 890))}); // func_0026AA30
        t76 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x708u), static_cast<int32_t>(t76));
        c.call(0x26AF20u, 0x205E48u, {I(self), I(static_cast<int32_t>(t76)), I(5u)}); // SetOrientByType_26AF20
        if (c.s32((self + 0x708u)) != 0)
        {
            c.call(0x1D05C0u, 0x205E5Cu, {I(static_cast<uint32_t>(c.s32((self + 0x708u))))}); // Obj1D00_ClearState_7
        }
        break;
        case 608:;
        c.call(0x26AA30u, 0x205E70u, {I(self), I(884)}); // func_0026AA30
        t77 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x700u), static_cast<int32_t>(t77));
        c.call(0x26AF20u, 0x205E84u, {I(self), I(static_cast<int32_t>(t77)), I(7u)}); // SetOrientByType_26AF20
        if (c.s32((self + 0x700u)) != 0)
        {
            c.call(0x1D07C8u, 0x205E98u, {I(static_cast<uint32_t>(c.s32((self + 0x700u))))}); // cOmWeapon_setWing
        }
        break;
    }
    if (c.s32((self + 0x564u)) == 548)
    {
        c.call(0x26AA30u, 0x205EB4u, {I(self), I(885)}); // func_0026AA30
        t78 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x704u), t78);
        c.call(0x26AF20u, 0x205EC8u, {I(self), I(static_cast<int32_t>(c.u32((self + 0x704u)))), I(8u)}); // SetOrientByType_26AF20
    }
    if (c.s32((self + 0x564u)) == 521)
    {
        c.call(0x26AA30u, 0x205EE4u, {I(self), I(887)}); // func_0026AA30
        t79 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x704u), t79);
        c.call(0x26AB20u, 0x205EF8u, {I(self), I(c.u32((self + 0x704u))), I(887)}); // func_0026AB20
    }
    if (c.s32((self + 0x564u)) == 543)
    {
        c.call(0x26AA30u, 0x205F14u, {I(self), I(888)}); // func_0026AA30
        t80 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x704u), t80);
        c.call(0x26AB20u, 0x205F28u, {I(self), I(c.u32((self + 0x704u))), I(888)}); // func_0026AB20
    }
    c.put32((self + 0x734u), 0x0u);
    if (c.s32((self + 0x564u)) == 594)
    {
        self_164 = self;
        kind_9 = 873;
        {
            c.call(0x26AA30u, 0x205F44u, {I(self_164), I(kind_9)}); // func_0026AA30
            t81 = static_cast<uint32_t>(c.v0());
            c.call(0x26AB20u, 0x205F54u, {I(self_164), I(t81), I(kind_9)}); // func_0026AB20
        }
    }
    c.put32((self + 0x6F4u), 0x0u);
    if (c.s32((self + 0x564u)) == 547)
    {
        self_165 = self;
        kind_10 = 877;
        {
            c.call(0x26AA30u, 0x205F70u, {I(self_165), I(kind_10)}); // func_0026AA30
            t82 = static_cast<uint32_t>(c.v0());
            c.call(0x26AB20u, 0x205F80u, {I(self_165), I(t82), I(kind_10)}); // func_0026AB20
        }
    }
    c.putF((self + 0x17D4u), 4.0f);
    c.put32((self + 0x70Cu), 0);
    c.put32((self + 0x1964u), 0x0u);
    t88 = c.s32((self + 0x564u)) == 529;
    if (t88 != 0)
    {
        slot = (self + 0x1964u);
        kind_11 = 530;
        {
            c.call(0x30FA98u, 0x205FACu, {I(kind_11), I(0xFFFF)}); // CreateObj
            t84 = static_cast<uint32_t>(c.v0());
            obj_3 = t84;
            c.put32(slot, obj_3);
            if (obj_3 != 0x0u)
            {
                obj_4 = obj_3;
                {
                    self_166 = obj_4;
                    {
                        t86 = c.u32((self_166 + 0x214u));
                        goto end195;
                    }
                end195:;
                    vt_3 = t86;
                    c.callAt(c.u32((vt_3 + 0x44u)), 0x205FCCu, {I((obj_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_3 + 0x40u))))))});
                    t87 = static_cast<int32_t>(c.v0());
                    t85 = t87;
                    goto end194;
                }
            end194:;
                if (t85 != 0)
                {
                    t83 = 1;
                    goto end193;
                }
                c.put32(slot, 0x0u);
            }
            t83 = 0;
            goto end193;
        }
    end193:;
        t88 = t83 != 0;
    }
    if ((t88 != 0))
    {
        c.call(0x276E90u, 0x205FE0u, {I(c.u32((self + 0x1964u))), I(self), I(2)}); // cEm12_SetParent
    }
    c.put32((self + 0x1968u), 0x0u);
    t94 = c.s32((self + 0x564u)) == 633;
    if (t94 != 0)
    {
        slot_2 = (self + 0x1968u);
        kind_12 = 634;
        {
            c.call(0x30FA98u, 0x206008u, {I(kind_12), I(0xFFFF)}); // CreateObj
            t90 = static_cast<uint32_t>(c.v0());
            obj_5 = t90;
            c.put32(slot_2, obj_5);
            if (obj_5 != 0x0u)
            {
                obj_6 = obj_5;
                {
                    self_167 = obj_6;
                    {
                        t92 = c.u32((self_167 + 0x214u));
                        goto end198;
                    }
                end198:;
                    vt_4 = t92;
                    c.callAt(c.u32((vt_4 + 0x44u)), 0x206028u, {I((obj_6 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_4 + 0x40u))))))});
                    t93 = static_cast<int32_t>(c.v0());
                    t91 = t93;
                    goto end197;
                }
            end197:;
                if (t91 != 0)
                {
                    t89 = 1;
                    goto end196;
                }
                c.put32(slot_2, 0x0u);
            }
            t89 = 0;
            goto end196;
        }
    end196:;
        t94 = t89 != 0;
    }
    if ((t94 != 0))
    {
        c.call(0x283BE8u, 0x20603Cu, {I(c.u32((self + 0x1968u))), I(self), I(2)}); // func_00283BE8
    }
    c.put32((self + 0x196Cu), 0x0u);
    if (c.s32((self + 0x564u)) == 594)
    {
        slot_3 = (self + 0x196Cu);
        kind_13 = 595;
        {
            c.call(0x30FA98u, 0x206064u, {I(kind_13), I(0xFFFF)}); // CreateObj
            t96 = static_cast<uint32_t>(c.v0());
            obj_7 = t96;
            c.put32(slot_3, obj_7);
            if (obj_7 != 0x0u)
            {
                obj_8 = obj_7;
                {
                    self_168 = obj_8;
                    {
                        t98 = c.u32((self_168 + 0x214u));
                        goto end201;
                    }
                end201:;
                    vt_5 = t98;
                    c.callAt(c.u32((vt_5 + 0x44u)), 0x206084u, {I((obj_8 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_5 + 0x40u))))))});
                    t99 = static_cast<int32_t>(c.v0());
                    t97 = t99;
                    goto end200;
                }
            end200:;
                if (t97 != 0)
                {
                    t95 = 1;
                    goto end199;
                }
                c.put32(slot_3, 0x0u);
            }
            t95 = 0;
            goto end199;
        }
    end199:;
        if (t95 != 0)
        {
            c.call(0x27A768u, 0x206098u, {I(c.u32((self + 0x196Cu))), I(self), I(2)}); // cEm53_SetParent
        }
        c.put32((self + 0x73Cu), 0x0u);
        c.call(0x30FA98u, 0x2060B4u, {I(259), I(0xFFFF)}); // CreateObj
        t100 = static_cast<uint32_t>(c.v0());
        obj = t100;
        c.put32((self + 0x73Cu), obj);
        if (obj != 0x0u)
        {
            obj_9 = obj;
            {
                self_169 = obj_9;
                {
                    t102 = c.u32((self_169 + 0x214u));
                    goto end203;
                }
            end203:;
                vt_6 = t102;
                c.callAt(c.u32((vt_6 + 0x44u)), 0x2060D4u, {I((obj_9 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_6 + 0x40u))))))});
                t103 = static_cast<int32_t>(c.v0());
                t101 = t103;
                goto end202;
            }
        end202:;
        }
    }
    c.put32((self + 0x740u), 0);
    t109 = c.s32((self + 0x564u)) == 612;
    if (t109 != 0)
    {
        slot_4 = (self + 0x740u);
        kind_14 = 611;
        {
            c.call(0x30FA98u, 0x2060F4u, {I(kind_14), I(0xFFFF)}); // CreateObj
            t105 = static_cast<uint32_t>(c.v0());
            obj_10 = t105;
            c.put32(slot_4, obj_10);
            if (obj_10 != 0x0u)
            {
                obj_11 = obj_10;
                {
                    self_170 = obj_11;
                    {
                        t107 = c.u32((self_170 + 0x214u));
                        goto end206;
                    }
                end206:;
                    vt_7 = t107;
                    c.callAt(c.u32((vt_7 + 0x44u)), 0x206114u, {I((obj_11 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_7 + 0x40u))))))});
                    t108 = static_cast<int32_t>(c.v0());
                    t106 = t108;
                    goto end205;
                }
            end205:;
                if (t106 != 0)
                {
                    t104 = 1;
                    goto end204;
                }
                c.put32(slot_4, 0x0u);
            }
            t104 = 0;
            goto end204;
        }
    end204:;
        t109 = t104 != 0;
    }
    if ((t109 != 0))
    {
        c.putQuad((sp + 0x80u), vf0);
        c.putQuad((sp + 0x90u), vf0);
        v_21 = (sp + 0x80u);
        x_33 = 0.0f;
        y_33 = 0.5398f;
        z_33 = 0.0f;
        {
            c.putF(v_21, x_33);
            c.putF((v_21 + 0x4u), y_33);
            c.putF((v_21 + 0x8u), z_33);
        }
        v_22 = (sp + 0x90u);
        x_34 = 0.0f;
        y_34 = 0.0f;
        z_34 = 0.0f;
        {
            c.putF(v_22, x_34);
            c.putF((v_22 + 0x4u), y_34);
            c.putF((v_22 + 0x8u), z_34);
        }
        c.call(0x27D1D0u, 0x206160u, {I(static_cast<uint32_t>(c.s32((self + 0x740u)))), I(self), I(38), I((sp + 0x80u)), I((sp + 0x90u))}); // func_0027D1D0
    }
    c.put32((self + 0x744u), 0x0u);
    t115 = c.s32((self + 0x564u)) == 613;
    if (t115 != 0)
    {
        slot_5 = (self + 0x744u);
        kind_15 = 614;
        {
            c.call(0x30FA98u, 0x206184u, {I(kind_15), I(0xFFFF)}); // CreateObj
            t111 = static_cast<uint32_t>(c.v0());
            obj_12 = t111;
            c.put32(slot_5, obj_12);
            if (obj_12 != 0x0u)
            {
                obj_13 = obj_12;
                {
                    self_171 = obj_13;
                    {
                        t113 = c.u32((self_171 + 0x214u));
                        goto end211;
                    }
                end211:;
                    vt_8 = t113;
                    c.callAt(c.u32((vt_8 + 0x44u)), 0x2061A4u, {I((obj_13 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_8 + 0x40u))))))});
                    t114 = static_cast<int32_t>(c.v0());
                    t112 = t114;
                    goto end210;
                }
            end210:;
                if (t112 != 0)
                {
                    t110 = 1;
                    goto end209;
                }
                c.put32(slot_5, 0x0u);
            }
            t110 = 0;
            goto end209;
        }
    end209:;
        t115 = t110 != 0;
    }
    if ((t115 != 0))
    {
        c.putQuad((sp + 0x80u), vf0);
        c.putQuad((sp + 0x90u), vf0);
        v_23 = (sp + 0x80u);
        x_35 = 0.0f;
        y_35 = 0.0f;
        z_35 = 0.0f;
        {
            c.putF(v_23, x_35);
            c.putF((v_23 + 0x4u), y_35);
            c.putF((v_23 + 0x8u), z_35);
        }
        v_24 = (sp + 0x90u);
        x_36 = 0.0f;
        y_36 = 0.0f;
        z_36 = 0.0f;
        {
            c.putF(v_24, x_36);
            c.putF((v_24 + 0x4u), y_36);
            c.putF((v_24 + 0x8u), z_36);
        }
        c.call(0x27E6B8u, 0x2061E4u, {I(c.u32((self + 0x744u))), I(self), I(32), I((sp + 0x80u)), I((sp + 0x90u))}); // func_0027E6B8
    }
    c.put32((self + 0x748u), 0);
    t121 = c.s32((self + 0x564u)) == 618;
    if (t121 != 0)
    {
        slot_6 = (self + 0x748u);
        kind_16 = 619;
        {
            c.call(0x30FA98u, 0x206208u, {I(kind_16), I(0xFFFF)}); // CreateObj
            t117 = static_cast<uint32_t>(c.v0());
            obj_14 = t117;
            c.put32(slot_6, obj_14);
            if (obj_14 != 0x0u)
            {
                obj_15 = obj_14;
                {
                    self_172 = obj_15;
                    {
                        t119 = c.u32((self_172 + 0x214u));
                        goto end216;
                    }
                end216:;
                    vt_9 = t119;
                    c.callAt(c.u32((vt_9 + 0x44u)), 0x206228u, {I((obj_15 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_9 + 0x40u))))))});
                    t120 = static_cast<int32_t>(c.v0());
                    t118 = t120;
                    goto end215;
                }
            end215:;
                if (t118 != 0)
                {
                    t116 = 1;
                    goto end214;
                }
                c.put32(slot_6, 0x0u);
            }
            t116 = 0;
            goto end214;
        }
    end214:;
        t121 = t116 != 0;
    }
    if ((t121 != 0))
    {
        c.putQuad((sp + 0x80u), vf0);
        c.putQuad((sp + 0x90u), vf0);
        v_25 = (sp + 0x80u);
        x_37 = 0.0f;
        y_37 = 0.0f;
        z_37 = 0.0f;
        {
            c.putF(v_25, x_37);
            c.putF((v_25 + 0x4u), y_37);
            c.putF((v_25 + 0x8u), z_37);
        }
        v_26 = (sp + 0x90u);
        x_38 = 0.0f;
        y_38 = 0.0f;
        z_38 = 0.0f;
        {
            c.putF(v_26, x_38);
            c.putF((v_26 + 0x4u), y_38);
            c.putF((v_26 + 0x8u), z_38);
        }
        c.call(0x280BE0u, 0x206268u, {I(static_cast<uint32_t>(c.s32((self + 0x748u)))), I(self), I(16), I((sp + 0x80u)), I((sp + 0x90u))}); // func_00280BE0
    }
    c.put32((self + 0x74Cu), 0);
    t127 = c.s32((self + 0x564u)) == 618;
    if (t127 != 0)
    {
        slot_7 = (self + 0x74Cu);
        kind_17 = 620;
        {
            c.call(0x30FA98u, 0x20628Cu, {I(kind_17), I(0xFFFF)}); // CreateObj
            t123 = static_cast<uint32_t>(c.v0());
            obj_16 = t123;
            c.put32(slot_7, obj_16);
            if (obj_16 != 0x0u)
            {
                obj_17 = obj_16;
                {
                    self_173 = obj_17;
                    {
                        t125 = c.u32((self_173 + 0x214u));
                        goto end221;
                    }
                end221:;
                    vt_10 = t125;
                    c.callAt(c.u32((vt_10 + 0x44u)), 0x2062ACu, {I((obj_17 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_10 + 0x40u))))))});
                    t126 = static_cast<int32_t>(c.v0());
                    t124 = t126;
                    goto end220;
                }
            end220:;
                if (t124 != 0)
                {
                    t122 = 1;
                    goto end219;
                }
                c.put32(slot_7, 0x0u);
            }
            t122 = 0;
            goto end219;
        }
    end219:;
        t127 = t122 != 0;
    }
    if ((t127 != 0))
    {
        c.putQuad((sp + 0x80u), vf0);
        c.putQuad((sp + 0x90u), vf0);
        v_27 = (sp + 0x80u);
        x_39 = 0.0f;
        y_39 = 0.0f;
        z_39 = 0.0f;
        {
            c.putF(v_27, x_39);
            c.putF((v_27 + 0x4u), y_39);
            c.putF((v_27 + 0x8u), z_39);
        }
        v_28 = (sp + 0x90u);
        x_40 = 0.0f;
        y_40 = 0.0f;
        z_40 = 0.0f;
        {
            c.putF(v_28, x_40);
            c.putF((v_28 + 0x4u), y_40);
            c.putF((v_28 + 0x8u), z_40);
        }
        c.call(0x282F40u, 0x2062ECu, {I(static_cast<uint32_t>(c.s32((self + 0x74Cu)))), I(self), I(9), I((sp + 0x80u)), I((sp + 0x90u))}); // func_00282F40
    }
    c.put32((self + 0x750u), 0);
    t133 = c.s32((self + 0x564u)) == 618;
    if (t133 != 0)
    {
        slot_8 = (self + 0x750u);
        kind_18 = 620;
        {
            c.call(0x30FA98u, 0x206310u, {I(kind_18), I(0xFFFF)}); // CreateObj
            t129 = static_cast<uint32_t>(c.v0());
            obj_18 = t129;
            c.put32(slot_8, obj_18);
            if (obj_18 != 0x0u)
            {
                obj_19 = obj_18;
                {
                    self_174 = obj_19;
                    {
                        t131 = c.u32((self_174 + 0x214u));
                        goto end226;
                    }
                end226:;
                    vt_11 = t131;
                    c.callAt(c.u32((vt_11 + 0x44u)), 0x206330u, {I((obj_19 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_11 + 0x40u))))))});
                    t132 = static_cast<int32_t>(c.v0());
                    t130 = t132;
                    goto end225;
                }
            end225:;
                if (t130 != 0)
                {
                    t128 = 1;
                    goto end224;
                }
                c.put32(slot_8, 0x0u);
            }
            t128 = 0;
            goto end224;
        }
    end224:;
        t133 = t128 != 0;
    }
    if ((t133 != 0))
    {
        c.putQuad((sp + 0x80u), vf0);
        c.putQuad((sp + 0x90u), vf0);
        v_29 = (sp + 0x80u);
        x_41 = 0.0f;
        y_41 = 0.0f;
        z_41 = 0.0f;
        {
            c.putF(v_29, x_41);
            c.putF((v_29 + 0x4u), y_41);
            c.putF((v_29 + 0x8u), z_41);
        }
        v_30 = (sp + 0x90u);
        x_42 = 0.0f;
        y_42 = 0.0f;
        z_42 = 0.0f;
        {
            c.putF(v_30, x_42);
            c.putF((v_30 + 0x4u), y_42);
            c.putF((v_30 + 0x8u), z_42);
        }
        c.call(0x282F40u, 0x206370u, {I(static_cast<uint32_t>(c.s32((self + 0x750u)))), I(self), I(14), I((sp + 0x80u)), I((sp + 0x90u))}); // func_00282F40
        c.call(0x2831A0u, 0x206378u, {I(static_cast<uint32_t>(c.s32((self + 0x750u))))}); // func_002831A0
    }
    c.put32((self + 0x1970u), 0x0u);
    t139 = c.s32((self + 0x564u)) == 598;
    if (t139 != 0)
    {
        slot_9 = (self + 0x1970u);
        kind_19 = (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 600 ? 601 : 599);
        {
            c.call(0x30FA98u, 0x2063ACu, {I(kind_19), I(0xFFFF)}); // CreateObj
            t135 = static_cast<uint32_t>(c.v0());
            obj_20 = t135;
            c.put32(slot_9, obj_20);
            if (obj_20 != 0x0u)
            {
                obj_21 = obj_20;
                {
                    self_175 = obj_21;
                    {
                        t137 = c.u32((self_175 + 0x214u));
                        goto end231;
                    }
                end231:;
                    vt_12 = t137;
                    c.callAt(c.u32((vt_12 + 0x44u)), 0x2063D0u, {I((obj_21 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_12 + 0x40u))))))});
                    t138 = static_cast<int32_t>(c.v0());
                    t136 = t138;
                    goto end230;
                }
            end230:;
                if (t136 != 0)
                {
                    t134 = 1;
                    goto end229;
                }
                c.put32(slot_9, 0x0u);
            }
            t134 = 0;
            goto end229;
        }
    end229:;
        t139 = t134 != 0;
    }
    if ((t139 != 0))
    {
        c.call(0x27B260u, 0x2063E4u, {I(c.u32((self + 0x1970u))), I(self), I(17)}); // cEm57_SetParent
    }
    c.put32((self + 0x1974u), 0x0u);
    t145 = c.s32((self + 0x564u)) == 638;
    if (t145 != 0)
    {
        slot_10 = (self + 0x1974u);
        kind_20 = 639;
        {
            c.call(0x30FA98u, 0x20640Cu, {I(kind_20), I(0xFFFF)}); // CreateObj
            t141 = static_cast<uint32_t>(c.v0());
            obj_22 = t141;
            c.put32(slot_10, obj_22);
            if (obj_22 != 0x0u)
            {
                obj_23 = obj_22;
                {
                    self_176 = obj_23;
                    {
                        t143 = c.u32((self_176 + 0x214u));
                        goto end234;
                    }
                end234:;
                    vt_13 = t143;
                    c.callAt(c.u32((vt_13 + 0x44u)), 0x20642Cu, {I((obj_23 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_13 + 0x40u))))))});
                    t144 = static_cast<int32_t>(c.v0());
                    t142 = t144;
                    goto end233;
                }
            end233:;
                if (t142 != 0)
                {
                    t140 = 1;
                    goto end232;
                }
                c.put32(slot_10, 0x0u);
            }
            t140 = 0;
            goto end232;
        }
    end232:;
        t145 = t140 != 0;
    }
    if ((t145 != 0))
    {
        c.call(0x2844C0u, 0x206440u, {I(c.u32((self + 0x1974u))), I(self), I(17)}); // func_002844C0
    }
    {
        c.call(0x31D000u, 0x20645Cu, {}); // fRand0_1
        t147 = c.f0();
        t146 = (fadd((fmul((fmul(t147, 5.0f)), 3e+01f)), 1.5e+02f));
        goto end235;
    }
end235:;
    c.putF((self + 0x16E4u), t146);
    {
        c.call(0x31D000u, 0x206480u, {}); // fRand0_1
        t149 = c.f0();
        t148 = (fadd((fmul((fmul(t149, 5.0f)), 3e+01f)), 1.5e+02f));
        goto end236;
    }
end236:;
    c.putF((self + 0x1720u), t148);
    {
        c.call(0x31D000u, 0x206494u, {}); // fRand0_1
        t151 = c.f0();
        t150 = (fadd((fmul((fmul(t151, 5.0f)), 3e+01f)), 1.5e+02f));
        goto end237;
    }
end237:;
    c.putF((self + 0x1724u), t150);
    switch (c.s32((self + 0x564u)))
    {
        default:;
        c.put8((self + 0x1869u), 0);
        break;
        case 629:;
        case 630:;
        c.put8((self + 0x1869u), 4);
        break;
        case 612:;
        case 613:;
        c.putF((self + 0x16E4u), 0.0f);
        break;
        case 618:;
        c.putF((self + 0x16E4u), 9e+01f);
        break;
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        c.put8((self + 0x17B9u), 1u);
        break;
        case 516:;
        case 520:;
        case 523:;
        case 531:;
        case 536:;
        case 540:;
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        case 580:;
        case 591:;
        case 594:;
        case 598:;
        case 603:;
        case 632:;
        case 633:;
        case 638:;
        c.put8((self + 0x17B9u), 3u);
        break;
        case 543:;
        c.put8((self + 0x17B9u), static_cast<uint8_t>(((c.u32((self + 0x16D4u)) & 0x100000u) != 0 ? 0 : 2)));
        break;
        case 514:;
        case 515:;
        case 522:;
        case 527:;
        case 577:;
        case 581:;
        case 583:;
        case 612:;
        case 613:;
        case 618:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        c.put8((self + 0x17B9u), 0u);
        break;
        case 517:;
        case 518:;
        case 519:;
        case 521:;
        case 524:;
        case 525:;
        case 528:;
        case 529:;
        case 535:;
        case 548:;
        case 549:;
        case 550:;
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
        case 578:;
        case 579:;
        case 582:;
        case 586:;
        case 587:;
        case 589:;
        case 592:;
        case 593:;
        case 602:;
        case 608:;
        case 629:;
        case 630:;
        c.put8((self + 0x17B9u), 2u);
        break;
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        c.put8((self + 0x17B8u), 1u);
        break;
        case 543:;
        c.put8((self + 0x17B8u), static_cast<uint8_t>(((c.u32((self + 0x16D4u)) & 0x100000u) != 0 ? 0 : 2)));
        break;
        case 527:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        c.put8((self + 0x17B8u), 0u);
        break;
        case 516:;
        case 517:;
        case 518:;
        case 519:;
        case 520:;
        case 521:;
        case 523:;
        case 524:;
        case 525:;
        case 526:;
        case 528:;
        case 529:;
        case 531:;
        case 535:;
        case 540:;
        case 548:;
        case 550:;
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
        case 577:;
        case 586:;
        case 587:;
        case 591:;
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 602:;
        case 603:;
        case 629:;
        case 630:;
        case 632:;
        case 633:;
        case 638:;
        c.put8((self + 0x17B8u), 2u);
        break;
    }
    c.put8((self + 0x17BAu), 0u);
    switch (c.s32((self + 0x564u)))
    {
        case 512:;
        case 513:;
        case 514:;
        case 515:;
        case 534:;
        case 571:;
        case 576:;
        c.put8((self + 0x17BAu), 1u);
        break;
        case 516:;
        case 598:;
        case 603:;
        case 638:;
        c.put8((self + 0x17BAu), 3u);
        break;
        case 543:;
        c.put8((self + 0x17BAu), static_cast<uint8_t>(((c.u32((self + 0x16D4u)) & 0x100000u) != 0 ? 0 : 2)));
        break;
        default:;
        c.put8((self + 0x17BAu), 0u);
        break;
        case 531:;
        case 532:;
        case 533:;
        case 535:;
        case 551:;
        case 552:;
        case 553:;
        case 554:;
        case 555:;
        case 570:;
        case 578:;
        case 579:;
        case 580:;
        case 586:;
        case 587:;
        case 592:;
        case 593:;
        case 633:;
        c.put8((self + 0x17BAu), 2u);
        break;
    }
    c.put8((self + 0x17BDu), 0);
    switch (c.s32((self + 0x564u)))
    {
        default:;
        c.put8((self + 0x17BDu), 1);
        break;
        case 543:;
        c.put8((self + 0x17BDu), static_cast<int8_t>(((c.u32((self + 0x16D4u)) & 0x100000u) != 0 ? 0 : 2)));
        break;
        case 516:;
        case 518:;
        case 520:;
        case 521:;
        case 523:;
        case 524:;
        case 525:;
        case 526:;
        case 527:;
        case 529:;
        case 531:;
        case 535:;
        case 540:;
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
        case 586:;
        case 587:;
        case 589:;
        case 591:;
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 602:;
        case 603:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        case 629:;
        case 630:;
        case 638:;
        c.put8((self + 0x17BDu), 2);
        break;
    }
    c.put8((self + 0x17BBu), 1u);
    switch (c.s32((self + 0x564u)))
    {
        case 543:;
        c.put8((self + 0x17BBu), static_cast<uint8_t>(((c.u32((self + 0x16D4u)) & 0x100000u) != 0 ? 0 : 1)));
        break;
        default:;
        c.put8((self + 0x17BBu), 1u);
        break;
        case 527:;
        case 528:;
        case 529:;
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
        case 629:;
        case 630:;
        c.put8((self + 0x17BBu), 0u);
        break;
    }
    c.put8((self + 0x17BCu), 0u);
    switch (c.s32((self + 0x564u)))
    {
        case 512:;
        case 513:;
        case 514:;
        case 515:;
        case 534:;
        case 571:;
        case 576:;
        case 578:;
        c.put8((self + 0x17BCu), 1u);
        break;
        case 516:;
        case 531:;
        case 535:;
        case 549:;
        case 551:;
        case 552:;
        case 553:;
        case 554:;
        case 555:;
        case 570:;
        case 586:;
        case 587:;
        case 589:;
        case 592:;
        case 593:;
        case 603:;
        case 608:;
        c.put8((self + 0x17BCu), 2u);
        break;
    }
    if (((c.s32((self + 0x564u)) == 536) && (static_cast<int32_t>(c.u16(0x747A50u)) == 1)))
    {
        c.put8((self + 0x17B9u), 0u);
        c.put8((self + 0x17B8u), 0u);
        c.put8((self + 0x17BAu), 0u);
        c.put8((self + 0x17BBu), 0u);
        c.put8((self + 0x17BCu), 0u);
    }
    switch (c.s32((self + 0x564u)))
    {
        case 520:;
        case 523:;
        case 526:;
        case 529:;
        case 531:;
        case 532:;
        case 533:;
        case 535:;
        case 540:;
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 608:;
        case 612:;
        case 613:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        case 629:;
        case 632:;
        case 633:;
        case 638:;
        c.call(0x274140u, 0x206778u, {I(self)}); // cEm00_setNoLost
        break;
    }
    if (((static_cast<int32_t>(c.u16(0x747A50u)) >= 2051) && (static_cast<int32_t>(c.u16(0x747A50u)) <= 2053)))
    {
        c.call(0x274140u, 0x20679Cu, {I(self)}); // cEm00_setNoLost
    }
    byLevel = 0;
    c.putF((self + 0x76Cu), 1.0f);
    switch (c.s32((self + 0x564u)))
    {
        default:;
        byLevel = 1;
        break;
        case 545:;
        c.putF((self + 0x76Cu), 1.25f);
        byLevel = 1;
        break;
        case 518:;
        case 524:;
        case 546:;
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
        case 582:;
        case 586:;
        case 587:;
        case 589:;
        c.putF((self + 0x76Cu), 1.5f);
        byLevel = 1;
        break;
        case 549:;
        c.putF((self + 0x76Cu), 1.65f);
        byLevel = 1;
        break;
        case 516:;
        case 520:;
        case 523:;
        case 526:;
        case 532:;
        case 533:;
        case 535:;
        case 540:;
        case 577:;
        case 583:;
        c.putF((self + 0x76Cu), 2.0f);
        byLevel = 1;
        break;
        case 594:;
        c.putF((self + 0x76Cu), 2.5f);
        byLevel = 1;
        break;
        case 531:;
        c.putF((self + 0x76Cu), 3.0f);
        byLevel = 1;
        break;
        case 580:;
        case 591:;
        c.putF((self + 0x76Cu), 4.0f);
        byLevel = 1;
        break;
        case 571:;
        c.putF((self + 0x76Cu), 0.0f);
        break;
        case 598:;
        c.putF((self + 0x76Cu), 0.8f);
        break;
        case 529:;
        case 592:;
        case 593:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        break;
        case 629:;
        c.putF((self + 0x76Cu), 1.2f);
        break;
        case 521:;
        c.putF((self + 0x76Cu), 1.5f);
        break;
        case 630:;
        c.putF((self + 0x76Cu), 1.8f);
        break;
        case 543:;
        case 602:;
        case 603:;
        case 632:;
        case 638:;
        c.putF((self + 0x76Cu), 2.0f);
        break;
        case 633:;
        c.putF((self + 0x76Cu), 4.0f);
        break;
        case 536:;
        c.putF((self + 0x76Cu), 6.0f);
        break;
    }
    if (byLevel != 0)
    {
        switch (static_cast<int32_t>(c.u8((self + 0x186Bu))))
        {
            case 2:;
            c.putF((self + 0x76Cu), fmul(c.f32((self + 0x76Cu)), 1.2f));
            break;
            case 3:;
            c.putF((self + 0x76Cu), fmul(c.f32((self + 0x76Cu)), 1.4f));
            break;
            case 4:;
            c.putF((self + 0x76Cu), fmul(c.f32((self + 0x76Cu)), 1.6f));
            break;
            case 5:;
            c.putF((self + 0x76Cu), fmul(c.f32((self + 0x76Cu)), 1.9f));
            break;
            case 6:;
            c.putF((self + 0x76Cu), fmul(c.f32((self + 0x76Cu)), 2.1f));
            break;
            case 7:;
            c.putF((self + 0x76Cu), fmul(c.f32((self + 0x76Cu)), 2.3f));
            break;
            case 8:;
            c.putF((self + 0x76Cu), fmul(c.f32((self + 0x76Cu)), 2.5f));
            break;
        }
    }
    if (((c.s32((self + 0x564u)) == 598) && (static_cast<int32_t>(c.u8((self + 0x186Bu))) == 8)))
    {
        c.putF((self + 0x76Cu), 1.5f);
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) == 2049)
    {
        c.putF((self + 0x76Cu), 1.0f);
    }
    if (((c.s32((self + 0x564u)) == 543) && ((c.u32((self + 0x16D4u)) & 0x100000u) != 0)))
    {
        c.putF((self + 0x76Cu), 1.0f);
    }
    if (static_cast<int32_t>(c.u8(0x747A51u)) == 0)
    {
        switch (c.s32((self + 0x564u)))
        {
            case 592:;
            c.putF((self + 0x76Cu), 2.3f);
            break;
            case 593:;
            c.putF((self + 0x76Cu), 2.3f);
            break;
            case 594:;
            c.putF((self + 0x76Cu), 5.7f);
            break;
            case 608:;
            c.putF((self + 0x76Cu), 1.2f);
            break;
            case 612:;
            c.putF((self + 0x76Cu), 1.1f);
            break;
            case 613:;
            c.putF((self + 0x76Cu), 1.0f);
            break;
        }
        if ((((((c.s32(0x747A3Cu) & 0x8000) != 0) || ((c.s32(0x747A3Cu) & 0x4000) != 0)) && (static_cast<int32_t>(c.u16(0x747A50u)) == 69)) && (c.s32((self + 0x564u)) == 592)))
        {
            c.putF((self + 0x76Cu), 1.0f);
        }
    }
    switch (c.s32((self + 0x564u)))
    {
        case 520:;
        case 523:;
        case 526:;
        case 529:;
        case 531:;
        case 532:;
        case 533:;
        case 535:;
        case 571:;
        case 580:;
        case 591:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        case 629:;
        case 630:;
        case 632:;
        case 633:;
        L238_bar:;
        c.call(0x13F558u, 0x206F54u, {I((c.u32(0x3BD6E8u) + 0x1E90u)), I(self)}); // func_0013F558
        c.put8((self + 0x616u), 1u);
        break;
        case 540:;
        if (static_cast<int32_t>(c.u8(0x747A51u)) != 8)
        {
            c.loop();
            goto L238_bar;
        }
        break;
        case 543:;
        if (!((c.u32((self + 0x16D4u)) & 0x100000u) != 0))
        {
            c.call(0x13F558u, 0x206FA0u, {I((c.u32(0x3BD6E8u) + 0x1E90u)), I(self)}); // func_0013F558
        }
        c.put8((self + 0x616u), 1u);
        break;
        case 592:;
        if (static_cast<int32_t>(c.u16(0x747A50u)) == 1284)
        {
            break;
        }
        case 593:;
        case 594:;
        case 598:;
        case 608:;
        case 612:;
        case 613:;
        case 638:;
        c.put32((c.u32(0x3BD6E8u) + 0x1E5Cu), self);
        c.put8((self + 0x615u), 1u);
        break;
        case 618:;
        t152 = c.u32(0x3BD6E8u);
        c.put32((t152 + 0x22C0u), c.u32((t152 + 0x22C0u)) & 0xFFFFFFFEu);
        c.put32((c.u32(0x3BD6E8u) + 0x22BCu), self);
        c.put8((c.u32(0x3BD6E8u) + 0x229Cu), 0u);
        c.put8((c.u32(0x3BD6E8u) + 0x2299u), 0u);
        c.put8((c.u32(0x3BD6E8u) + 0x229Au), 0u);
        c.put8((c.u32(0x3BD6E8u) + 0x229Bu), 0u);
        c.put8((self + 0x615u), 1u);
        break;
    }
    c.call(0x1FE218u, 0x20702Cu, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t153 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x698u), t153);
    if (c.u32((self + 0x698u)) != 0x0u)
    {
        ofs_16 = (sp + 0x80u);
        c.put32((self + 0x6ACu), (-1));
        switch (c.s32((self + 0x564u)))
        {
            default:;
            self_177 = self;
            idx_5 = 1;
            {
                part_5 = 0x0u;
                if (idx_5 < static_cast<int32_t>(c.u8((self_177 + 0x2B4u))))
                {
                    part_5 = c.u32((c.u32((self_177 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u));
                }
                t154 = (part_5 + 0x80u);
                goto end239;
            }
        end239:;
            self_178 = self;
            mtx_16 = t154;
            ofs_17 = ofs_16;
            x_43 = 0.0f;
            y_43 = 0.0f;
            z_43 = 0.0f;
            radius_16 = 0.4f;
            {
                v_31 = ofs_17;
                x_44 = x_43;
                y_44 = y_43;
                z_44 = z_43;
                w_18 = 1.0f;
                {
                    c.putF(v_31, x_44);
                    c.putF((v_31 + 0x4u), y_44);
                    c.putF((v_31 + 0x8u), z_44);
                    c.putF((v_31 + 0xCu), w_18);
                }
                c.call(0x1FDAF0u, 0x2070DCu, {I(c.u32((self_178 + 0x698u))), I(mtx_16), I(ofs_17)}, {(fmul(c.f32((self_178 + 0x118u)), radius_16))}); // cDamageUnit_AddDamageCollSphere
                t156 = static_cast<int32_t>(c.v0());
                t155 = t156;
                goto end240;
            }
        end240:;
            c.put32((self + 0x69Cu), t155);
            self_179 = self;
            idx_6 = 3;
            {
                part_6 = 0x0u;
                if (idx_6 < static_cast<int32_t>(c.u8((self_179 + 0x2B4u))))
                {
                    part_6 = c.u32((c.u32((self_179 + 0x278u)) + static_cast<uint32_t>(idx_6) * 4u));
                }
                t157 = (part_6 + 0x80u);
                goto end242;
            }
        end242:;
            self_180 = self;
            mtx_17 = t157;
            ofs_18 = ofs_16;
            x_45 = 0.0f;
            y_45 = 0.0f;
            z_45 = 0.0f;
            radius_17 = 0.3f;
            {
                v_32 = ofs_18;
                x_46 = x_45;
                y_46 = y_45;
                z_46 = z_45;
                w_19 = 1.0f;
                {
                    c.putF(v_32, x_46);
                    c.putF((v_32 + 0x4u), y_46);
                    c.putF((v_32 + 0x8u), z_46);
                    c.putF((v_32 + 0xCu), w_19);
                }
                c.call(0x1FDAF0u, 0x207140u, {I(c.u32((self_180 + 0x698u))), I(mtx_17), I(ofs_18)}, {(fmul(c.f32((self_180 + 0x118u)), radius_17))}); // cDamageUnit_AddDamageCollSphere
                t159 = static_cast<int32_t>(c.v0());
                t158 = t159;
                goto end243;
            }
        end243:;
            c.put32((self + 0x6A0u), t158);
            self_181 = self;
            idx_7 = 19;
            {
                part_7 = 0x0u;
                if (idx_7 < static_cast<int32_t>(c.u8((self_181 + 0x2B4u))))
                {
                    part_7 = c.u32((c.u32((self_181 + 0x278u)) + static_cast<uint32_t>(idx_7) * 4u));
                }
                t160 = (part_7 + 0x80u);
                goto end245;
            }
        end245:;
            self_182 = self;
            mtx_18 = t160;
            ofs_19 = ofs_16;
            x_47 = 0.0f;
            y_47 = 0.0f;
            z_47 = 0.0f;
            radius_18 = 0.3f;
            {
                v_33 = ofs_19;
                x_48 = x_47;
                y_48 = y_47;
                z_48 = z_47;
                w_20 = 1.0f;
                {
                    c.putF(v_33, x_48);
                    c.putF((v_33 + 0x4u), y_48);
                    c.putF((v_33 + 0x8u), z_48);
                    c.putF((v_33 + 0xCu), w_20);
                }
                c.call(0x1FDAF0u, 0x2071A4u, {I(c.u32((self_182 + 0x698u))), I(mtx_18), I(ofs_19)}, {(fmul(c.f32((self_182 + 0x118u)), radius_18))}); // cDamageUnit_AddDamageCollSphere
                t162 = static_cast<int32_t>(c.v0());
                t161 = t162;
                goto end246;
            }
        end246:;
            c.put32((self + 0x6A4u), t161);
            self_183 = self;
            idx_8 = 23;
            {
                part_8 = 0x0u;
                if (idx_8 < static_cast<int32_t>(c.u8((self_183 + 0x2B4u))))
                {
                    part_8 = c.u32((c.u32((self_183 + 0x278u)) + static_cast<uint32_t>(idx_8) * 4u));
                }
                t163 = (part_8 + 0x80u);
                goto end248;
            }
        end248:;
            self_184 = self;
            mtx_19 = t163;
            ofs_20 = ofs_16;
            x_49 = 0.0f;
            y_49 = 0.0f;
            z_49 = 0.0f;
            radius_19 = 0.3f;
            {
                v_34 = ofs_20;
                x_50 = x_49;
                y_50 = y_49;
                z_50 = z_49;
                w_21 = 1.0f;
                {
                    c.putF(v_34, x_50);
                    c.putF((v_34 + 0x4u), y_50);
                    c.putF((v_34 + 0x8u), z_50);
                    c.putF((v_34 + 0xCu), w_21);
                }
                c.call(0x1FDAF0u, 0x207544u, {I(c.u32((self_184 + 0x698u))), I(mtx_19), I(ofs_20)}, {(fmul(c.f32((self_184 + 0x118u)), radius_19))}); // cDamageUnit_AddDamageCollSphere
                t165 = static_cast<int32_t>(c.v0());
                t164 = t165;
                goto end249;
            }
        end249:;
            c.put32((self + 0x6A8u), t164);
            break;
            case 547:;
            self_185 = self;
            idx_9 = 1;
            {
                part_9 = 0x0u;
                if (idx_9 < static_cast<int32_t>(c.u8((self_185 + 0x2B4u))))
                {
                    part_9 = c.u32((c.u32((self_185 + 0x278u)) + static_cast<uint32_t>(idx_9) * 4u));
                }
                t166 = (part_9 + 0x80u);
                goto end251;
            }
        end251:;
            self_186 = self;
            mtx_20 = t166;
            ofs_21 = ofs_16;
            x_51 = 0.0f;
            y_51 = 0.0f;
            z_51 = 0.0f;
            radius_20 = 0.3f;
            {
                v_35 = ofs_21;
                x_52 = x_51;
                y_52 = y_51;
                z_52 = z_51;
                w_22 = 1.0f;
                {
                    c.putF(v_35, x_52);
                    c.putF((v_35 + 0x4u), y_52);
                    c.putF((v_35 + 0x8u), z_52);
                    c.putF((v_35 + 0xCu), w_22);
                }
                c.call(0x1FDAF0u, 0x207224u, {I(c.u32((self_186 + 0x698u))), I(mtx_20), I(ofs_21)}, {(fmul(c.f32((self_186 + 0x118u)), radius_20))}); // cDamageUnit_AddDamageCollSphere
                t168 = static_cast<int32_t>(c.v0());
                t167 = t168;
                goto end252;
            }
        end252:;
            c.put32((self + 0x69Cu), t167);
            self_187 = self;
            idx_10 = 2;
            {
                part_10 = 0x0u;
                if (idx_10 < static_cast<int32_t>(c.u8((self_187 + 0x2B4u))))
                {
                    part_10 = c.u32((c.u32((self_187 + 0x278u)) + static_cast<uint32_t>(idx_10) * 4u));
                }
                t169 = (part_10 + 0x80u);
                goto end254;
            }
        end254:;
            self_188 = self;
            mtx_21 = t169;
            ofs_22 = ofs_16;
            x_53 = 0.0f;
            y_53 = 0.0f;
            z_53 = 0.0f;
            radius_21 = 0.3f;
            {
                v_36 = ofs_22;
                x_54 = x_53;
                y_54 = y_53;
                z_54 = z_53;
                w_23 = 1.0f;
                {
                    c.putF(v_36, x_54);
                    c.putF((v_36 + 0x4u), y_54);
                    c.putF((v_36 + 0x8u), z_54);
                    c.putF((v_36 + 0xCu), w_23);
                }
                c.call(0x1FDAF0u, 0x207288u, {I(c.u32((self_188 + 0x698u))), I(mtx_21), I(ofs_22)}, {(fmul(c.f32((self_188 + 0x118u)), radius_21))}); // cDamageUnit_AddDamageCollSphere
                t171 = static_cast<int32_t>(c.v0());
                t170 = t171;
                goto end255;
            }
        end255:;
            c.put32((self + 0x6A0u), t170);
            self_189 = self;
            idx_11 = 3;
            {
                part_11 = 0x0u;
                if (idx_11 < static_cast<int32_t>(c.u8((self_189 + 0x2B4u))))
                {
                    part_11 = c.u32((c.u32((self_189 + 0x278u)) + static_cast<uint32_t>(idx_11) * 4u));
                }
                t172 = (part_11 + 0x80u);
                goto end257;
            }
        end257:;
            self_190 = self;
            mtx_22 = t172;
            ofs_23 = ofs_16;
            x_55 = 0.0f;
            y_55 = 0.0f;
            z_55 = 0.0f;
            radius_22 = 0.3f;
            {
                v_37 = ofs_23;
                x_56 = x_55;
                y_56 = y_55;
                z_56 = z_55;
                w_24 = 1.0f;
                {
                    c.putF(v_37, x_56);
                    c.putF((v_37 + 0x4u), y_56);
                    c.putF((v_37 + 0x8u), z_56);
                    c.putF((v_37 + 0xCu), w_24);
                }
                c.call(0x1FDAF0u, 0x2072ECu, {I(c.u32((self_190 + 0x698u))), I(mtx_22), I(ofs_23)}, {(fmul(c.f32((self_190 + 0x118u)), radius_22))}); // cDamageUnit_AddDamageCollSphere
                t174 = static_cast<int32_t>(c.v0());
                t173 = t174;
                goto end258;
            }
        end258:;
            c.put32((self + 0x6A4u), t173);
            self_191 = self;
            idx_12 = 34;
            {
                part_12 = 0x0u;
                if (idx_12 < static_cast<int32_t>(c.u8((self_191 + 0x2B4u))))
                {
                    part_12 = c.u32((c.u32((self_191 + 0x278u)) + static_cast<uint32_t>(idx_12) * 4u));
                }
                t175 = (part_12 + 0x80u);
                goto end260;
            }
        end260:;
            self_192 = self;
            mtx_23 = t175;
            ofs_24 = ofs_16;
            x_57 = 0.0f;
            y_57 = 0.0f;
            z_57 = 0.0f;
            radius_23 = 0.3f;
            {
                v_38 = ofs_24;
                x_58 = x_57;
                y_58 = y_57;
                z_58 = z_57;
                w_25 = 1.0f;
                {
                    c.putF(v_38, x_58);
                    c.putF((v_38 + 0x4u), y_58);
                    c.putF((v_38 + 0x8u), z_58);
                    c.putF((v_38 + 0xCu), w_25);
                }
                c.call(0x1FDAF0u, 0x207350u, {I(c.u32((self_192 + 0x698u))), I(mtx_23), I(ofs_24)}, {(fmul(c.f32((self_192 + 0x118u)), radius_23))}); // cDamageUnit_AddDamageCollSphere
                t177 = static_cast<int32_t>(c.v0());
                t176 = t177;
                goto end261;
            }
        end261:;
            c.put32((self + 0x6A8u), t176);
            self_193 = self;
            idx_13 = 4;
            {
                part_13 = 0x0u;
                if (idx_13 < static_cast<int32_t>(c.u8((self_193 + 0x2B4u))))
                {
                    part_13 = c.u32((c.u32((self_193 + 0x278u)) + static_cast<uint32_t>(idx_13) * 4u));
                }
                t178 = (part_13 + 0x80u);
                goto end263;
            }
        end263:;
            self_194 = self;
            mtx_24 = t178;
            ofs_25 = ofs_16;
            x_59 = 0.0f;
            y_59 = 0.0f;
            z_59 = 0.0f;
            radius_24 = 0.5f;
            {
                v_39 = ofs_25;
                x_60 = x_59;
                y_60 = y_59;
                z_60 = z_59;
                w_26 = 1.0f;
                {
                    c.putF(v_39, x_60);
                    c.putF((v_39 + 0x4u), y_60);
                    c.putF((v_39 + 0x8u), z_60);
                    c.putF((v_39 + 0xCu), w_26);
                }
                c.call(0x1FDAF0u, 0x20790Cu, {I(c.u32((self_194 + 0x698u))), I(mtx_24), I(ofs_25)}, {(fmul(c.f32((self_194 + 0x118u)), radius_24))}); // cDamageUnit_AddDamageCollSphere
                t180 = static_cast<int32_t>(c.v0());
                t179 = t180;
                goto end264;
            }
        end264:;
            c.put32((self + 0x6ACu), t179);
            break;
            case 608:;
            self_195 = self;
            idx_14 = 1;
            {
                part_14 = 0x0u;
                if (idx_14 < static_cast<int32_t>(c.u8((self_195 + 0x2B4u))))
                {
                    part_14 = c.u32((c.u32((self_195 + 0x278u)) + static_cast<uint32_t>(idx_14) * 4u));
                }
                t181 = (part_14 + 0x80u);
                goto end266;
            }
        end266:;
            self_196 = self;
            mtx_25 = t181;
            ofs_26 = ofs_16;
            x_61 = 0.0f;
            y_61 = 0.0f;
            z_61 = 0.2f;
            radius_25 = 0.6f;
            {
                v_40 = ofs_26;
                x_62 = x_61;
                y_62 = y_61;
                z_62 = z_61;
                w_27 = 1.0f;
                {
                    c.putF(v_40, x_62);
                    c.putF((v_40 + 0x4u), y_62);
                    c.putF((v_40 + 0x8u), z_62);
                    c.putF((v_40 + 0xCu), w_27);
                }
                c.call(0x1FDAF0u, 0x20740Cu, {I(c.u32((self_196 + 0x698u))), I(mtx_25), I(ofs_26)}, {(fmul(c.f32((self_196 + 0x118u)), radius_25))}); // cDamageUnit_AddDamageCollSphere
                t183 = static_cast<int32_t>(c.v0());
                t182 = t183;
                goto end267;
            }
        end267:;
            c.put32((self + 0x69Cu), t182);
            self_197 = self;
            idx_15 = 2;
            {
                part_15 = 0x0u;
                if (idx_15 < static_cast<int32_t>(c.u8((self_197 + 0x2B4u))))
                {
                    part_15 = c.u32((c.u32((self_197 + 0x278u)) + static_cast<uint32_t>(idx_15) * 4u));
                }
                t184 = (part_15 + 0x80u);
                goto end269;
            }
        end269:;
            self_198 = self;
            mtx_26 = t184;
            ofs_27 = ofs_16;
            x_63 = 0.0f;
            y_63 = 0.0f;
            z_63 = 0.2f;
            radius_26 = 0.6f;
            {
                v_41 = ofs_27;
                x_64 = x_63;
                y_64 = y_63;
                z_64 = z_63;
                w_28 = 1.0f;
                {
                    c.putF(v_41, x_64);
                    c.putF((v_41 + 0x4u), y_64);
                    c.putF((v_41 + 0x8u), z_64);
                    c.putF((v_41 + 0xCu), w_28);
                }
                c.call(0x1FDAF0u, 0x20747Cu, {I(c.u32((self_198 + 0x698u))), I(mtx_26), I(ofs_27)}, {(fmul(c.f32((self_198 + 0x118u)), radius_26))}); // cDamageUnit_AddDamageCollSphere
                t186 = static_cast<int32_t>(c.v0());
                t185 = t186;
                goto end270;
            }
        end270:;
            c.put32((self + 0x6A0u), t185);
            self_199 = self;
            idx_16 = 19;
            {
                part_16 = 0x0u;
                if (idx_16 < static_cast<int32_t>(c.u8((self_199 + 0x2B4u))))
                {
                    part_16 = c.u32((c.u32((self_199 + 0x278u)) + static_cast<uint32_t>(idx_16) * 4u));
                }
                t187 = (part_16 + 0x80u);
                goto end272;
            }
        end272:;
            self_200 = self;
            mtx_27 = t187;
            ofs_28 = ofs_16;
            x_65 = 0.0f;
            y_65 = 0.0f;
            z_65 = 0.0f;
            radius_27 = 0.3f;
            {
                v_42 = ofs_28;
                x_66 = x_65;
                y_66 = y_65;
                z_66 = z_65;
                w_29 = 1.0f;
                {
                    c.putF(v_42, x_66);
                    c.putF((v_42 + 0x4u), y_66);
                    c.putF((v_42 + 0x8u), z_66);
                    c.putF((v_42 + 0xCu), w_29);
                }
                c.call(0x1FDAF0u, 0x2074E0u, {I(c.u32((self_200 + 0x698u))), I(mtx_27), I(ofs_28)}, {(fmul(c.f32((self_200 + 0x118u)), radius_27))}); // cDamageUnit_AddDamageCollSphere
                t189 = static_cast<int32_t>(c.v0());
                t188 = t189;
                goto end273;
            }
        end273:;
            c.put32((self + 0x6A4u), t188);
            self_201 = self;
            idx_17 = 23;
            {
                part_17 = 0x0u;
                if (idx_17 < static_cast<int32_t>(c.u8((self_201 + 0x2B4u))))
                {
                    part_17 = c.u32((c.u32((self_201 + 0x278u)) + static_cast<uint32_t>(idx_17) * 4u));
                }
                t190 = (part_17 + 0x80u);
                goto end275;
            }
        end275:;
            self_202 = self;
            mtx_28 = t190;
            ofs_29 = ofs_16;
            x_67 = 0.0f;
            y_67 = 0.0f;
            z_67 = 0.0f;
            radius_28 = 0.3f;
            {
                v_43 = ofs_29;
                x_68 = x_67;
                y_68 = y_67;
                z_68 = z_67;
                w_30 = 1.0f;
                {
                    c.putF(v_43, x_68);
                    c.putF((v_43 + 0x4u), y_68);
                    c.putF((v_43 + 0x8u), z_68);
                    c.putF((v_43 + 0xCu), w_30);
                }
                c.call(0x1FDAF0u, 0x207544u, {I(c.u32((self_202 + 0x698u))), I(mtx_28), I(ofs_29)}, {(fmul(c.f32((self_202 + 0x118u)), radius_28))}); // cDamageUnit_AddDamageCollSphere
                t192 = static_cast<int32_t>(c.v0());
                t191 = t192;
                goto end276;
            }
        end276:;
            c.put32((self + 0x6A8u), t191);
            break;
            case 612:;
            self_203 = self;
            idx_18 = 37;
            {
                part_18 = 0x0u;
                if (idx_18 < static_cast<int32_t>(c.u8((self_203 + 0x2B4u))))
                {
                    part_18 = c.u32((c.u32((self_203 + 0x278u)) + static_cast<uint32_t>(idx_18) * 4u));
                }
                t193 = (part_18 + 0x80u);
                goto end278;
            }
        end278:;
            self_204 = self;
            mtx_29 = t193;
            ofs_30 = ofs_16;
            x_69 = 0.0f;
            y_69 = 0.0f;
            z_69 = 0.0f;
            radius_29 = 0.5f;
            {
                v_44 = ofs_30;
                x_70 = x_69;
                y_70 = y_69;
                z_70 = z_69;
                w_31 = 1.0f;
                {
                    c.putF(v_44, x_70);
                    c.putF((v_44 + 0x4u), y_70);
                    c.putF((v_44 + 0x8u), z_70);
                    c.putF((v_44 + 0xCu), w_31);
                }
                c.call(0x1FDAF0u, 0x2075A8u, {I(c.u32((self_204 + 0x698u))), I(mtx_29), I(ofs_30)}, {(fmul(c.f32((self_204 + 0x118u)), radius_29))}); // cDamageUnit_AddDamageCollSphere
                t195 = static_cast<int32_t>(c.v0());
                t194 = t195;
                goto end279;
            }
        end279:;
            c.put32((self + 0x69Cu), t194);
            self_205 = self;
            idx_19 = 10;
            {
                part_19 = 0x0u;
                if (idx_19 < static_cast<int32_t>(c.u8((self_205 + 0x2B4u))))
                {
                    part_19 = c.u32((c.u32((self_205 + 0x278u)) + static_cast<uint32_t>(idx_19) * 4u));
                }
                t196 = (part_19 + 0x80u);
                goto end281;
            }
        end281:;
            self_206 = self;
            mtx_30 = t196;
            ofs_31 = ofs_16;
            x_71 = 0.0f;
            y_71 = 0.0f;
            z_71 = 0.4f;
            radius_30 = 0.8f;
            {
                v_45 = ofs_31;
                x_72 = x_71;
                y_72 = y_71;
                z_72 = z_71;
                w_32 = 1.0f;
                {
                    c.putF(v_45, x_72);
                    c.putF((v_45 + 0x4u), y_72);
                    c.putF((v_45 + 0x8u), z_72);
                    c.putF((v_45 + 0xCu), w_32);
                }
                c.call(0x1FDAF0u, 0x207618u, {I(c.u32((self_206 + 0x698u))), I(mtx_30), I(ofs_31)}, {(fmul(c.f32((self_206 + 0x118u)), radius_30))}); // cDamageUnit_AddDamageCollSphere
                t198 = static_cast<int32_t>(c.v0());
                t197 = t198;
                goto end282;
            }
        end282:;
            c.put32((self + 0x6A0u), t197);
            self_207 = self;
            idx_20 = 21;
            {
                part_20 = 0x0u;
                if (idx_20 < static_cast<int32_t>(c.u8((self_207 + 0x2B4u))))
                {
                    part_20 = c.u32((c.u32((self_207 + 0x278u)) + static_cast<uint32_t>(idx_20) * 4u));
                }
                t199 = (part_20 + 0x80u);
                goto end284;
            }
        end284:;
            self_208 = self;
            mtx_31 = t199;
            ofs_32 = ofs_16;
            x_73 = 0.0f;
            y_73 = 0.0f;
            z_73 = 0.0f;
            radius_31 = 0.5f;
            {
                v_46 = ofs_32;
                x_74 = x_73;
                y_74 = y_73;
                z_74 = z_73;
                w_33 = 1.0f;
                {
                    c.putF(v_46, x_74);
                    c.putF((v_46 + 0x4u), y_74);
                    c.putF((v_46 + 0x8u), z_74);
                    c.putF((v_46 + 0xCu), w_33);
                }
                c.call(0x1FDAF0u, 0x207678u, {I(c.u32((self_208 + 0x698u))), I(mtx_31), I(ofs_32)}, {(fmul(c.f32((self_208 + 0x118u)), radius_31))}); // cDamageUnit_AddDamageCollSphere
                t201 = static_cast<int32_t>(c.v0());
                t200 = t201;
                goto end285;
            }
        end285:;
            c.put32((self + 0x6A4u), t200);
            self_209 = self;
            idx_21 = 31;
            {
                part_21 = 0x0u;
                if (idx_21 < static_cast<int32_t>(c.u8((self_209 + 0x2B4u))))
                {
                    part_21 = c.u32((c.u32((self_209 + 0x278u)) + static_cast<uint32_t>(idx_21) * 4u));
                }
                t202 = (part_21 + 0x80u);
                goto end287;
            }
        end287:;
            self_210 = self;
            mtx_32 = t202;
            ofs_33 = ofs_16;
            x_75 = 0.0f;
            y_75 = 0.0f;
            z_75 = 0.0f;
            radius_32 = 0.5f;
            {
                v_47 = ofs_33;
                x_76 = x_75;
                y_76 = y_75;
                z_76 = z_75;
                w_34 = 1.0f;
                {
                    c.putF(v_47, x_76);
                    c.putF((v_47 + 0x4u), y_76);
                    c.putF((v_47 + 0x8u), z_76);
                    c.putF((v_47 + 0xCu), w_34);
                }
                c.call(0x1FDAF0u, 0x2076D8u, {I(c.u32((self_210 + 0x698u))), I(mtx_32), I(ofs_33)}, {(fmul(c.f32((self_210 + 0x118u)), radius_32))}); // cDamageUnit_AddDamageCollSphere
                t204 = static_cast<int32_t>(c.v0());
                t203 = t204;
                goto end288;
            }
        end288:;
            c.put32((self + 0x6A8u), t203);
            self_211 = self;
            idx_22 = 2;
            {
                part_22 = 0x0u;
                if (idx_22 < static_cast<int32_t>(c.u8((self_211 + 0x2B4u))))
                {
                    part_22 = c.u32((c.u32((self_211 + 0x278u)) + static_cast<uint32_t>(idx_22) * 4u));
                }
                t205 = (part_22 + 0x80u);
                goto end290;
            }
        end290:;
            mtx_33 = t205;
            v_48 = ofs_16;
            x_77 = 0.0f;
            y_77 = (-0.5f);
            z_77 = 0.0f;
            w_35 = 1.0f;
            {
                c.putF(v_48, x_77);
                c.putF((v_48 + 0x4u), y_77);
                c.putF((v_48 + 0x8u), z_77);
                c.putF((v_48 + 0xCu), w_35);
            }
            c.call(0x1FDAF0u, 0x20790Cu, {I(c.u32((self + 0x698u))), I(mtx_33), I(ofs_16)}, {c.f32((self + 0x118u))}); // cDamageUnit_AddDamageCollSphere
            t206 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x6ACu), t206);
            break;
            case 613:;
            self_212 = self;
            idx_23 = 2;
            {
                part_23 = 0x0u;
                if (idx_23 < static_cast<int32_t>(c.u8((self_212 + 0x2B4u))))
                {
                    part_23 = c.u32((c.u32((self_212 + 0x278u)) + static_cast<uint32_t>(idx_23) * 4u));
                }
                t207 = (part_23 + 0x80u);
                goto end292;
            }
        end292:;
            self_213 = self;
            mtx_34 = t207;
            ofs_34 = ofs_16;
            x_78 = 0.0f;
            y_78 = (-0.3f);
            z_78 = 0.0f;
            radius_33 = 0.7f;
            {
                v_49 = ofs_34;
                x_79 = x_78;
                y_79 = y_78;
                z_79 = z_78;
                w_36 = 1.0f;
                {
                    c.putF(v_49, x_79);
                    c.putF((v_49 + 0x4u), y_79);
                    c.putF((v_49 + 0x8u), z_79);
                    c.putF((v_49 + 0xCu), w_36);
                }
                c.call(0x1FDAF0u, 0x2077A0u, {I(c.u32((self_213 + 0x698u))), I(mtx_34), I(ofs_34)}, {(fmul(c.f32((self_213 + 0x118u)), radius_33))}); // cDamageUnit_AddDamageCollSphere
                t209 = static_cast<int32_t>(c.v0());
                t208 = t209;
                goto end293;
            }
        end293:;
            c.put32((self + 0x69Cu), t208);
            self_214 = self;
            idx_24 = 19;
            {
                part_24 = 0x0u;
                if (idx_24 < static_cast<int32_t>(c.u8((self_214 + 0x2B4u))))
                {
                    part_24 = c.u32((c.u32((self_214 + 0x278u)) + static_cast<uint32_t>(idx_24) * 4u));
                }
                t210 = (part_24 + 0x80u);
                goto end295;
            }
        end295:;
            self_215 = self;
            mtx_35 = t210;
            ofs_35 = ofs_16;
            x_80 = 0.0f;
            y_80 = (-0.3f);
            z_80 = 0.4f;
            radius_34 = 0.8f;
            {
                v_50 = ofs_35;
                x_81 = x_80;
                y_81 = y_80;
                z_81 = z_80;
                w_37 = 1.0f;
                {
                    c.putF(v_50, x_81);
                    c.putF((v_50 + 0x4u), y_81);
                    c.putF((v_50 + 0x8u), z_81);
                    c.putF((v_50 + 0xCu), w_37);
                }
                c.call(0x1FDAF0u, 0x20781Cu, {I(c.u32((self_215 + 0x698u))), I(mtx_35), I(ofs_35)}, {(fmul(c.f32((self_215 + 0x118u)), radius_34))}); // cDamageUnit_AddDamageCollSphere
                t212 = static_cast<int32_t>(c.v0());
                t211 = t212;
                goto end296;
            }
        end296:;
            c.put32((self + 0x6A0u), t211);
            self_216 = self;
            idx_25 = 32;
            {
                part_25 = 0x0u;
                if (idx_25 < static_cast<int32_t>(c.u8((self_216 + 0x2B4u))))
                {
                    part_25 = c.u32((c.u32((self_216 + 0x278u)) + static_cast<uint32_t>(idx_25) * 4u));
                }
                t213 = (part_25 + 0x80u);
                goto end298;
            }
        end298:;
            self_217 = self;
            mtx_36 = t213;
            ofs_36 = ofs_16;
            x_82 = 0.0f;
            y_82 = 0.0f;
            z_82 = 0.0f;
            radius_35 = 0.7f;
            {
                v_51 = ofs_36;
                x_83 = x_82;
                y_83 = y_82;
                z_83 = z_82;
                w_38 = 1.0f;
                {
                    c.putF(v_51, x_83);
                    c.putF((v_51 + 0x4u), y_83);
                    c.putF((v_51 + 0x8u), z_83);
                    c.putF((v_51 + 0xCu), w_38);
                }
                c.call(0x1FDAF0u, 0x207888u, {I(c.u32((self_217 + 0x698u))), I(mtx_36), I(ofs_36)}, {(fmul(c.f32((self_217 + 0x118u)), radius_35))}); // cDamageUnit_AddDamageCollSphere
                t215 = static_cast<int32_t>(c.v0());
                t214 = t215;
                goto end299;
            }
        end299:;
            c.put32((self + 0x6A4u), t214);
            self_218 = self;
            mtx_37 = (self + 0x80u);
            ofs_37 = ofs_16;
            x_84 = 0.0f;
            y_84 = 0.5f;
            z_84 = (-2.0f);
            radius_36 = 0.8f;
            {
                v_52 = ofs_37;
                x_85 = x_84;
                y_85 = y_84;
                z_85 = z_84;
                w_39 = 1.0f;
                {
                    c.putF(v_52, x_85);
                    c.putF((v_52 + 0x4u), y_85);
                    c.putF((v_52 + 0x8u), z_85);
                    c.putF((v_52 + 0xCu), w_39);
                }
                c.call(0x1FDAF0u, 0x2078C8u, {I(c.u32((self_218 + 0x698u))), I(mtx_37), I(ofs_37)}, {(fmul(c.f32((self_218 + 0x118u)), radius_36))}); // cDamageUnit_AddDamageCollSphere
                t217 = static_cast<int32_t>(c.v0());
                t216 = t217;
                goto end301;
            }
        end301:;
            c.put32((self + 0x6A8u), t216);
            self_219 = self;
            mtx_38 = (self + 0x80u);
            ofs_38 = ofs_16;
            x_86 = 0.0f;
            y_86 = 0.5f;
            z_86 = (-3.0f);
            radius_37 = 0.6f;
            {
                v_53 = ofs_38;
                x_87 = x_86;
                y_87 = y_86;
                z_87 = z_86;
                w_40 = 1.0f;
                {
                    c.putF(v_53, x_87);
                    c.putF((v_53 + 0x4u), y_87);
                    c.putF((v_53 + 0x8u), z_87);
                    c.putF((v_53 + 0xCu), w_40);
                }
                c.call(0x1FDAF0u, 0x20790Cu, {I(c.u32((self_219 + 0x698u))), I(mtx_38), I(ofs_38)}, {(fmul(c.f32((self_219 + 0x118u)), radius_37))}); // cDamageUnit_AddDamageCollSphere
                t219 = static_cast<int32_t>(c.v0());
                t218 = t219;
                goto end303;
            }
        end303:;
            c.put32((self + 0x6ACu), t218);
            break;
            case 618:;
            self_220 = self;
            idx_26 = 16;
            {
                part_26 = 0x0u;
                if (idx_26 < static_cast<int32_t>(c.u8((self_220 + 0x2B4u))))
                {
                    part_26 = c.u32((c.u32((self_220 + 0x278u)) + static_cast<uint32_t>(idx_26) * 4u));
                }
                t220 = (part_26 + 0x80u);
                goto end305;
            }
        end305:;
            self_221 = self;
            mtx_39 = t220;
            ofs_39 = ofs_16;
            x_88 = 0.0f;
            y_88 = 0.2f;
            z_88 = (-0.01f);
            radius_38 = 0.14f;
            {
                v_54 = ofs_39;
                x_89 = x_88;
                y_89 = y_88;
                z_89 = z_88;
                w_41 = 1.0f;
                {
                    c.putF(v_54, x_89);
                    c.putF((v_54 + 0x4u), y_89);
                    c.putF((v_54 + 0x8u), z_89);
                    c.putF((v_54 + 0xCu), w_41);
                }
                c.call(0x1FDAF0u, 0x207988u, {I(c.u32((self_221 + 0x698u))), I(mtx_39), I(ofs_39)}, {(fmul(c.f32((self_221 + 0x118u)), radius_38))}); // cDamageUnit_AddDamageCollSphere
                t222 = static_cast<int32_t>(c.v0());
                t221 = t222;
                goto end306;
            }
        end306:;
            c.put32((self + 0x69Cu), t221);
            self_222 = self;
            idx_27 = 16;
            {
                part_27 = 0x0u;
                if (idx_27 < static_cast<int32_t>(c.u8((self_222 + 0x2B4u))))
                {
                    part_27 = c.u32((c.u32((self_222 + 0x278u)) + static_cast<uint32_t>(idx_27) * 4u));
                }
                t223 = (part_27 + 0x80u);
                goto end308;
            }
        end308:;
            self_223 = self;
            mtx_40 = t223;
            ofs_40 = ofs_16;
            x_90 = 0.0f;
            y_90 = 0.2f;
            z_90 = (-0.12f);
            radius_39 = 0.14f;
            {
                v_55 = ofs_40;
                x_91 = x_90;
                y_91 = y_90;
                z_91 = z_90;
                w_42 = 1.0f;
                {
                    c.putF(v_55, x_91);
                    c.putF((v_55 + 0x4u), y_91);
                    c.putF((v_55 + 0x8u), z_91);
                    c.putF((v_55 + 0xCu), w_42);
                }
                c.call(0x1FDAF0u, 0x207A04u, {I(c.u32((self_223 + 0x698u))), I(mtx_40), I(ofs_40)}, {(fmul(c.f32((self_223 + 0x118u)), radius_39))}); // cDamageUnit_AddDamageCollSphere
                t225 = static_cast<int32_t>(c.v0());
                t224 = t225;
                goto end309;
            }
        end309:;
            c.put32((self + 0x6A0u), t224);
            self_224 = self;
            idx_28 = 9;
            {
                part_28 = 0x0u;
                if (idx_28 < static_cast<int32_t>(c.u8((self_224 + 0x2B4u))))
                {
                    part_28 = c.u32((c.u32((self_224 + 0x278u)) + static_cast<uint32_t>(idx_28) * 4u));
                }
                t226 = (part_28 + 0x80u);
                goto end311;
            }
        end311:;
            self_225 = self;
            mtx_41 = t226;
            ofs_41 = ofs_16;
            x_92 = 0.0f;
            y_92 = 0.1f;
            z_92 = 0.0f;
            radius_40 = 0.15f;
            {
                v_56 = ofs_41;
                x_93 = x_92;
                y_93 = y_92;
                z_93 = z_92;
                w_43 = 1.0f;
                {
                    c.putF(v_56, x_93);
                    c.putF((v_56 + 0x4u), y_93);
                    c.putF((v_56 + 0x8u), z_93);
                    c.putF((v_56 + 0xCu), w_43);
                }
                c.call(0x1FDAF0u, 0x207A74u, {I(c.u32((self_225 + 0x698u))), I(mtx_41), I(ofs_41)}, {(fmul(c.f32((self_225 + 0x118u)), radius_40))}); // cDamageUnit_AddDamageCollSphere
                t228 = static_cast<int32_t>(c.v0());
                t227 = t228;
                goto end312;
            }
        end312:;
            c.put32((self + 0x6A4u), t227);
            self_226 = self;
            idx_29 = 14;
            {
                part_29 = 0x0u;
                if (idx_29 < static_cast<int32_t>(c.u8((self_226 + 0x2B4u))))
                {
                    part_29 = c.u32((c.u32((self_226 + 0x278u)) + static_cast<uint32_t>(idx_29) * 4u));
                }
                t229 = (part_29 + 0x80u);
                goto end314;
            }
        end314:;
            self_227 = self;
            mtx_42 = t229;
            ofs_42 = ofs_16;
            x_94 = 0.0f;
            y_94 = 0.1f;
            z_94 = 0.0f;
            radius_41 = 0.15f;
            {
                v_57 = ofs_42;
                x_95 = x_94;
                y_95 = y_94;
                z_95 = z_94;
                w_44 = 1.0f;
                {
                    c.putF(v_57, x_95);
                    c.putF((v_57 + 0x4u), y_95);
                    c.putF((v_57 + 0x8u), z_95);
                    c.putF((v_57 + 0xCu), w_44);
                }
                c.call(0x1FDAF0u, 0x207AE4u, {I(c.u32((self_227 + 0x698u))), I(mtx_42), I(ofs_42)}, {(fmul(c.f32((self_227 + 0x118u)), radius_41))}); // cDamageUnit_AddDamageCollSphere
                t231 = static_cast<int32_t>(c.v0());
                t230 = t231;
                goto end315;
            }
        end315:;
            c.put32((self + 0x6A8u), t230);
            t232 = c.u32((self + 0x698u));
            c.put32(t232, c.s32(t232) | 1);
            break;
        }
    }
    ofs_43 = (sp + 0x80u);
    rot = (sp + 0x90u);
    size_38 = (sp + 0xA0u);
    self_228 = self;
    no = 0;
    kind_21 = 1;
    {
        c.call(0x1FE0E8u, 0x207B0Cu, {I(0x574380u), I(kind_21), I(self_228)}); // cDamageManage_CreateDamageGive
        t234 = static_cast<uint32_t>(c.v0());
        c.put32(((self_228 + static_cast<uint32_t>(no) * 8u) + 0x670u), t234);
        t233 = c.u32(((self_228 + static_cast<uint32_t>(no) * 8u) + 0x670u));
        goto end317;
    }
end317:;
    give = t233;
    v_58 = ofs_43;
    x_96 = 0.0f;
    y_96 = 1.3f;
    z_96 = 0.75f;
    w_45 = 1.0f;
    {
        c.putF(v_58, x_96);
        c.putF((v_58 + 0x4u), y_96);
        c.putF((v_58 + 0x8u), z_96);
        c.putF((v_58 + 0xCu), w_45);
    }
    c.call(0x1FDAF0u, 0x207B5Cu, {I(give), I((self + 0x80u)), I(ofs_43)}, {0.5f}); // cDamageUnit_AddDamageCollSphere
    t235 = static_cast<int32_t>(c.v0());
    self_229 = self;
    no_2 = 0;
    colIdx = t235;
    {
        c.put32(((self_229 + static_cast<uint32_t>(no_2) * 8u) + 0x674u), colIdx);
        c.call(0x1FD668u, 0x207B6Cu, {I(c.u32(((self_229 + static_cast<uint32_t>(no_2) * 8u) + 0x670u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    self_230 = self;
    no_3 = 1;
    kind_22 = 1;
    {
        c.call(0x1FE0E8u, 0x207B7Cu, {I(0x574380u), I(kind_22), I(self_230)}); // cDamageManage_CreateDamageGive
        t237 = static_cast<uint32_t>(c.v0());
        c.put32(((self_230 + static_cast<uint32_t>(no_3) * 8u) + 0x670u), t237);
        t236 = c.u32(((self_230 + static_cast<uint32_t>(no_3) * 8u) + 0x670u));
        goto end320;
    }
end320:;
    give = t236;
    v_59 = ofs_43;
    x_97 = 0.0f;
    y_97 = 1.3f;
    z_97 = 0.75f;
    w_46 = 1.0f;
    {
        c.putF(v_59, x_97);
        c.putF((v_59 + 0x4u), y_97);
        c.putF((v_59 + 0x8u), z_97);
        c.putF((v_59 + 0xCu), w_46);
    }
    v_60 = rot;
    x_98 = 1.5707964f;
    y_98 = 0.0f;
    z_98 = 0.0f;
    w_47 = 1.0f;
    {
        c.putF(v_60, x_98);
        c.putF((v_60 + 0x4u), y_98);
        c.putF((v_60 + 0x8u), z_98);
        c.putF((v_60 + 0xCu), w_47);
    }
    c.call(0x1FDC00u, 0x207BCCu, {I(give), I((self + 0x80u)), I(ofs_43), I(rot)}, {2.0f, 0.5f}); // cDamageUnit_AddDamageCollCylinder
    t238 = static_cast<int32_t>(c.v0());
    self_231 = self;
    no_4 = 1;
    colIdx_2 = t238;
    {
        c.put32(((self_231 + static_cast<uint32_t>(no_4) * 8u) + 0x674u), colIdx_2);
        c.call(0x1FD668u, 0x207BDCu, {I(c.u32(((self_231 + static_cast<uint32_t>(no_4) * 8u) + 0x670u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    self_232 = self;
    no_5 = 2;
    kind_23 = 1;
    {
        c.call(0x1FE0E8u, 0x207BECu, {I(0x574380u), I(kind_23), I(self_232)}); // cDamageManage_CreateDamageGive
        t240 = static_cast<uint32_t>(c.v0());
        c.put32(((self_232 + static_cast<uint32_t>(no_5) * 8u) + 0x670u), t240);
        t239 = c.u32(((self_232 + static_cast<uint32_t>(no_5) * 8u) + 0x670u));
        goto end324;
    }
end324:;
    give = t239;
    v_61 = ofs_43;
    x_99 = 0.0f;
    y_99 = 0.0f;
    z_99 = 0.0f;
    w_48 = 1.0f;
    {
        c.putF(v_61, x_99);
        c.putF((v_61 + 0x4u), y_99);
        c.putF((v_61 + 0x8u), z_99);
        c.putF((v_61 + 0xCu), w_48);
    }
    c.call(0x1FDAF0u, 0x207C1Cu, {I(give), I((self + 0x80u)), I(ofs_43)}, {1.2f}); // cDamageUnit_AddDamageCollSphere
    t241 = static_cast<int32_t>(c.v0());
    self_233 = self;
    no_6 = 2;
    colIdx_3 = t241;
    {
        c.put32(((self_233 + static_cast<uint32_t>(no_6) * 8u) + 0x674u), colIdx_3);
        c.call(0x1FD668u, 0x207C2Cu, {I(c.u32(((self_233 + static_cast<uint32_t>(no_6) * 8u) + 0x670u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    self_234 = self;
    no_7 = 3;
    kind_24 = 1;
    {
        c.call(0x1FE0E8u, 0x207C3Cu, {I(0x574380u), I(kind_24), I(self_234)}); // cDamageManage_CreateDamageGive
        t243 = static_cast<uint32_t>(c.v0());
        c.put32(((self_234 + static_cast<uint32_t>(no_7) * 8u) + 0x670u), t243);
        t242 = c.u32(((self_234 + static_cast<uint32_t>(no_7) * 8u) + 0x670u));
        goto end327;
    }
end327:;
    give = t242;
    v_62 = ofs_43;
    x_100 = 0.0f;
    y_100 = 1.3f;
    z_100 = 0.0f;
    w_49 = 1.0f;
    {
        c.putF(v_62, x_100);
        c.putF((v_62 + 0x4u), y_100);
        c.putF((v_62 + 0x8u), z_100);
        c.putF((v_62 + 0xCu), w_49);
    }
    v_63 = rot;
    x_101 = 0.0f;
    y_101 = 0.0f;
    z_101 = 0.0f;
    w_50 = 1.0f;
    {
        c.putF(v_63, x_101);
        c.putF((v_63 + 0x4u), y_101);
        c.putF((v_63 + 0x8u), z_101);
        c.putF((v_63 + 0xCu), w_50);
    }
    v_64 = size_38;
    x_102 = 1.0f;
    y_102 = 0.5f;
    z_102 = 1.0f;
    w_51 = 1.0f;
    {
        c.putF(v_64, x_102);
        c.putF((v_64 + 0x4u), y_102);
        c.putF((v_64 + 0x8u), z_102);
        c.putF((v_64 + 0xCu), w_51);
    }
    c.call(0x1FD9D8u, 0x207C8Cu, {I(give), I((self + 0x80u)), I(ofs_43), I(rot), I(size_38)}); // func_001FD9D8
    t244 = static_cast<int32_t>(c.v0());
    self_235 = self;
    no_8 = 3;
    colIdx_4 = t244;
    {
        c.put32(((self_235 + static_cast<uint32_t>(no_8) * 8u) + 0x674u), colIdx_4);
        c.call(0x1FD668u, 0x207C9Cu, {I(c.u32(((self_235 + static_cast<uint32_t>(no_8) * 8u) + 0x670u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    self_236 = self;
    no_9 = 4;
    kind_25 = 0;
    {
        c.call(0x1FE0E8u, 0x207CACu, {I(0x574380u), I(kind_25), I(self_236)}); // cDamageManage_CreateDamageGive
        t246 = static_cast<uint32_t>(c.v0());
        c.put32(((self_236 + static_cast<uint32_t>(no_9) * 8u) + 0x670u), t246);
        t245 = c.u32(((self_236 + static_cast<uint32_t>(no_9) * 8u) + 0x670u));
        goto end332;
    }
end332:;
    give = t245;
    v_65 = ofs_43;
    x_103 = 0.0f;
    y_103 = 0.0f;
    z_103 = 0.0f;
    w_52 = 1.0f;
    {
        c.putF(v_65, x_103);
        c.putF((v_65 + 0x4u), y_103);
        c.putF((v_65 + 0x8u), z_103);
        c.putF((v_65 + 0xCu), w_52);
    }
    v_66 = rot;
    x_104 = 0.0f;
    y_104 = 0.0f;
    z_104 = 0.0f;
    w_53 = 1.0f;
    {
        c.putF(v_66, x_104);
        c.putF((v_66 + 0x4u), y_104);
        c.putF((v_66 + 0x8u), z_104);
        c.putF((v_66 + 0xCu), w_53);
    }
    v_67 = size_38;
    x_105 = 1.0f;
    y_105 = 0.5f;
    z_105 = 1.0f;
    w_54 = 1.0f;
    {
        c.putF(v_67, x_105);
        c.putF((v_67 + 0x4u), y_105);
        c.putF((v_67 + 0x8u), z_105);
        c.putF((v_67 + 0xCu), w_54);
    }
    c.call(0x1FD9D8u, 0x207CF8u, {I(give), I((self + 0x80u)), I(ofs_43), I(rot), I(size_38)}); // func_001FD9D8
    t247 = static_cast<int32_t>(c.v0());
    self_237 = self;
    no_10 = 4;
    colIdx_5 = t247;
    {
        c.put32(((self_237 + static_cast<uint32_t>(no_10) * 8u) + 0x674u), colIdx_5);
        c.call(0x1FD668u, 0x207D08u, {I(c.u32(((self_237 + static_cast<uint32_t>(no_10) * 8u) + 0x670u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.putF((self + 0x1710u), 0.0f);
    c.putF((self + 0x170Cu), 0.02f);
    i = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x754u), 0x0u);
        }
        i = sub(i, 1);
    }
    c.call(0x26B9E8u, 0x207D48u, {I(self)}); // Spawner_spawnChild
    c.put32((self + 0x560u), 0xFFFF);
    c.putF((self + 0x1728u), 0.0f);
    c.put32((self + 0x17A4u), 0);
    c.put32((self + 0x17A8u), 0);
    c.put8((self + 0x17BEu), 0u);
    c.put32((self + 0x624u), 0);
    switch (c.s32((self + 0x564u)))
    {
        case 516:;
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
        case 579:;
        case 580:;
        case 586:;
        case 587:;
        case 589:;
        case 602:;
        case 603:;
        c.call(0x31CFE0u, 0x207D98u, {}); // irand
        t248 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x560u), ((t248 & 1u) != 0 ? 963 : 2497));
        break;
    }
    if (c.s32((self + 0x564u)) == 618)
    {
        c.put32((self + 0x2D0u), c.u32((self + 0x2D0u)) & 0xBFFFFFFFu);
        c.call(0x2D98C0u, 0x207DE0u, {I(0x604700u), I(static_cast<int32_t>(self))}); // cWorldLight_Init_SatanLight
    }
    d_6 = (self + 0x1660u);
    s_6 = c.u32((self + 0xF0u));
    {
        if (d_6 != s_6)
        {
            c.putF(d_6, c.f32(s_6));
            c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
            c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
        }
    }
    c.put8((self + 0x617u), 0u);
    c.putF((self + 0x1730u), 0.0f);
    c.put8((self + 0x17C2u), 0u);
    c.putF((self + 0x1750u), 0.0f);
    c.put32((self + 0x1754u), 0);
    c.put32((self + 0x1758u), 0);
    c.putF((self + 0x1670u), c.f32((self + 0x104u)));
    c.putF((self + 0x16C8u), 3e+01f);
    c.putF((self + 0x172Cu), 4.5e+02f);
    c.putF((self + 0x174Cu), 3e+02f);
    c.call(0x31CFE0u, 0x207E4Cu, {}); // irand
    t249 = static_cast<uint32_t>(c.v0());
    c.put8((self + 0x17BFu), static_cast<uint8_t>((remainder(t249, 3u))));
    c.putF((self + 0x770u), 0.0f);
    c.put32((self + 0x1718u), 0);
    c.put8((self + 0x17C0u), 0u);
    c.putF((self + 0x1764u), 0.0f);
    c.putF((self + 0x1768u), 0.0f);
    c.put32((self + 0x16E0u), 0);
    if (c.s32((self + 0x564u)) == 618)
    {
        c.put32((self + 0x16E0u), 300);
        c.putF((self + 0x16E4u), 2.7e+03f);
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

// ---- src/cod/00207ee0.c

// func_00207EE0
template <class Env>
bool f207EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t v{};
    int32_t w{};
    int32_t w_2{};
    int32_t w_3{};
    int32_t v_2{};
    int32_t v_3{};
    int32_t w_4{};
    int32_t w_5{};
    int32_t v_4{};
    int32_t v_5{};
    int32_t w_6{};
    int32_t v_6{};
    int32_t v_7{};
    int32_t w_7{};
    int32_t w_8{};
    int32_t v_8{};
    int32_t v_9{};
    int32_t w_9{};
    int32_t w_10{};
    int32_t w_11{};
    int32_t v_10{};
    int32_t v_11{};
    int32_t v_12{};
    int32_t w_12{};
    int32_t v_13{};
    int32_t v_14{};
    int32_t v_15{};
    int32_t v_16{};
    int32_t v_17{};
    int32_t v_18{};
    int32_t w_13{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    switch (c.s32((s1 + 0x564u)))
    {
        case 529:;
        v = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x207F40u, {I(0x5864E0u), I(530), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v, 0x2438)))), v))))}); // cDataManager_addPinnedData
        w = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x207F58u, {I(0x5864E0u), I(952), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w, 0x243C)))), w))))}); // cDataManager_addPinnedData
        w_2 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x207F70u, {I(0x5864E0u), I(953), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_2, 0x2440)))), w_2))))}); // cDataManager_addPinnedData
        w_3 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208184u, {I(0x5864E0u), I(954), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_3, 0x2444)))), w_3))))}); // cDataManager_addPinnedData
        break;
        case 633:;
        v_2 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x207FA0u, {I(0x5864E0u), I(634), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_2, 0x1FA8)))), v_2))))}); // cDataManager_addPinnedData
        case 594:;
        v_3 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x207FC0u, {I(0x5864E0u), I(595), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_3, 0x24DC)))), v_3))))}); // cDataManager_addPinnedData
        w_4 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x207FD8u, {I(0x5864E0u), I(259), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_4, 0x24E0)))), w_4))))}); // cDataManager_addPinnedData
        w_5 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208184u, {I(0x5864E0u), I(873), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_5, 0x24E4)))), w_5))))}); // cDataManager_addPinnedData
        break;
        case 612:;
        v_4 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208208u, {I(0x5864E0u), I(611), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_4, 0x3264)))), v_4))))}); // cDataManager_addPinnedData
        break;
        case 613:;
        v_5 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208024u, {I(0x5864E0u), I(614), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_5, 0x3718)))), v_5))))}); // cDataManager_addPinnedData
        w_6 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208184u, {I(0x5864E0u), I(894), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_6, 0x371C)))), w_6))))}); // cDataManager_addPinnedData
        break;
        case 608:;
        v_6 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208208u, {I(0x5864E0u), I(884), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_6, 0x3034)))), v_6))))}); // cDataManager_addPinnedData
        break;
        case 598:;
        case 638:;
        v_7 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208070u, {I(0x5864E0u), I(599), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_7, 0x2590)))), v_7))))}); // cDataManager_addPinnedData
        w_7 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208088u, {I(0x5864E0u), I(601), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_7, 0x2594)))), w_7))))}); // cDataManager_addPinnedData
        w_8 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x2080A0u, {I(0x5864E0u), I(639), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_8, 0x2598)))), w_8))))}); // cDataManager_addPinnedData
        case 520:;
        v_8 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208208u, {I(0x5864E0u), I(871), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_8, 0x1E64)))), v_8))))}); // cDataManager_addPinnedData
        break;
        case 629:;
        case 630:;
        v_9 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x2080D8u, {I(0x5864E0u), I(874), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_9, 0x2260)))), v_9))))}); // cDataManager_addPinnedData
        w_9 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x2080F0u, {I(0x5864E0u), I(875), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_9, 0x2264)))), w_9))))}); // cDataManager_addPinnedData
        w_10 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208108u, {I(0x5864E0u), I(883), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_10, 0x2268)))), w_10))))}); // cDataManager_addPinnedData
        w_11 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208184u, {I(0x5864E0u), I(878), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_11, 0x226C)))), w_11))))}); // cDataManager_addPinnedData
        break;
        case 542:;
        v_10 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208208u, {I(0x5864E0u), I(876), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_10, 0x1510)))), v_10))))}); // cDataManager_addPinnedData
        break;
        case 549:;
        case 589:;
        v_11 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208208u, {I(0x5864E0u), I(893), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_11, 0x3C84)))), v_11))))}); // cDataManager_addPinnedData
        break;
        case 531:;
        case 535:;
        v_12 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x20816Cu, {I(0x5864E0u), I(879), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_12, 0x2F08)))), v_12))))}); // cDataManager_addPinnedData
        w_12 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208184u, {I(0x5864E0u), I(890), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_12, 0x2F0C)))), w_12))))}); // cDataManager_addPinnedData
        break;
        case 559:;
        v_13 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208208u, {I(0x5864E0u), I(880), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_13, 0x1514)))), v_13))))}); // cDataManager_addPinnedData
        break;
        case 539:;
        v_14 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208208u, {I(0x5864E0u), I(895), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_14, 0x1500)))), v_14))))}); // cDataManager_addPinnedData
        break;
        case 557:;
        v_15 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208208u, {I(0x5864E0u), I(895), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_15, 0x1500)))), v_15))))}); // cDataManager_addPinnedData
        break;
        case 521:;
        v_16 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208208u, {I(0x5864E0u), I(1066), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_16, 0x3414)))), v_16))))}); // cDataManager_addPinnedData
        break;
        case 543:;
        v_17 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208208u, {I(0x5864E0u), I(888), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_17, 0x3508)))), v_17))))}); // cDataManager_addPinnedData
        break;
        case 618:;
        v_18 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208230u, {I(0x5864E0u), I(619), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_18, 0x3D28)))), v_18))))}); // cDataManager_addPinnedData
        w_13 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x208248u, {I(0x5864E0u), I(620), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_13, 0x3D2C)))), w_13))))}); // cDataManager_addPinnedData
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00138528.c

// NoOp_208260
template <class Env>
bool f208260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00208268.c

// func_00208268
template <class Env>
bool f208268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    uint32_t m1{};
    uint32_t m2{};
    int32_t idx{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t b{};
    int32_t b_2{};
    int32_t b_3{};
    int32_t b_4{};
    int32_t b_5{};
    int32_t b_6{};
    int32_t b_7{};
    int32_t b_8{};
    int32_t b_9{};
    int32_t b_10{};
    int32_t b_11{};
    int32_t b_12{};
    int32_t b_13{};
    int32_t b_14{};
    int32_t b_15{};
    int32_t b_16{};
    int32_t b_17{};
    int32_t b_18{};
    int32_t b_19{};
    int32_t b_20{};
    int32_t result{};
    int32_t t4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    c.call(0x2DDEA0u, 0x20828Cu, {I(static_cast<int32_t>(c.u16((s1 + 0x2FEu)))), I(c.s32((s1 + 0x564u)))}); // GetEm00CharIndex
    t1 = static_cast<int32_t>(c.v0());
    idx = t1;
    c.call(0x31CCF0u, 0x2082A4u, {I(c.u32((s1 + 0x304u))), I(0x42FD50u), I(idx)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    m1 = t2;
    c.call(0x31CCF0u, 0x2082BCu, {I(c.u32((s1 + 0x304u))), I(0x42FD58u), I(idx)}); // SearchData
    t3 = static_cast<uint32_t>(c.v0());
    m2 = t3;
    switch (c.s32((s1 + 0x564u)))
    {
        case 512:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208324u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b, 68)))), b)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 551);
        }
        break;
        case 513:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_2 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208368u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_2, 72)))), b_2)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 552);
        }
        break;
        case 514:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_3 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x2083ACu, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_3, 76)))), b_3)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 553);
        }
        break;
        case 515:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_4 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x2083F0u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_4, 80)))), b_4)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 554);
        }
        break;
        case 516:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_5 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208434u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_5, 84)))), b_5)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 555);
        }
        break;
        case 576:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_6 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208478u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_6, 100)))), b_6)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 586);
        }
        break;
        case 538:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_7 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x2084BCu, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_7, 88)))), b_7)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 556);
        }
        break;
        case 541:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_8 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208500u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_8, 112)))), b_8)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 558);
        }
        break;
        case 542:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_9 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208544u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_9, 104)))), b_9)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 559);
        }
        break;
        case 584:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_10 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208588u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_10, 116)))), b_10)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 588);
        }
        break;
        case 585:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_11 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x2085CCu, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_11, 136)))), b_11)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 590);
        }
        break;
        case 534:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_12 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208610u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_12, 108)))), b_12)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 587);
        }
        break;
        case 539:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_13 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208654u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_13, 120)))), b_13)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 557);
        }
        break;
        case 549:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_14 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208698u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_14, 124)))), b_14)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 589);
        }
        break;
        case 578:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_15 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x2086DCu, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_15, 128)))), b_15)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 579);
        }
        break;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_16 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208720u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_16, 92)))), b_16)))), I(0)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 625);
        }
        if ((c.s32((s1 + 0x164Cu)) & 2) != 0)
        {
            b_17 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x208760u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_17, 92)))), b_17)))), I(1)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 626);
        }
        if ((c.s32((s1 + 0x164Cu)) & 4) != 0)
        {
            b_18 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x2087A0u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_18, 92)))), b_18)))), I(2)}); // cModel_setTextureExchange
            c.put32((s1 + 0x564u), 627);
        }
        break;
        case 602:;
        if ((c.s32((s1 + 0x164Cu)) & 1) != 0)
        {
            b_19 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x2087E4u, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_19, 148)))), b_19)))), I(0)}); // cModel_setTextureExchange
        }
        if ((c.s32((s1 + 0x164Cu)) & 2) != 0)
        {
            b_20 = c.s32((s1 + 0x304u));
            c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x20881Cu, {I(s1), I(m2), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(b_20, 148)))), b_20)))), I(1)}); // cModel_setTextureExchange
        }
        break;
    }
    if (m2 != 0x0u)
    {
        c.call(0x149738u, 0x208840u, {I(s1), I(m1), I(m2), I(0), I(0)}); // cModel_setupModel
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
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

// ReturnZero_20D138
template <class Env>
bool f20D138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0020d140.c

// func_0020D140
template <class Env>
bool f20D140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint16_t v1{};
    int32_t lim{};
    int32_t c_{};
    int32_t ok{};
    int32_t t{};
    int32_t n{};
    int32_t q_{};
    int16_t w{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    c.call(0x2DB6B0u, 0x20D158u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x12C748u, 0x20D160u, {I(t1)}); // Obj0000_Get_Field_5FC_NE_Zero_12C748
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        result = 0;
        goto done;
    }
    if (flt(0.0f, c.f32((s0 + 0x1740u))))
    {
        result = 0;
        goto done;
    }
    v1 = c.u16((s0 + 0x3ACu));
    if ((static_cast<int32_t>(v1) & 8) != 0)
    {
        goto L1_ret0;
    }
    if ((static_cast<int32_t>(v1) & 32) != 0)
    {
        goto L1_ret0;
    }
    if ((static_cast<int32_t>(v1) & 4) != 0)
    {
        goto L1_ret0;
    }
    n = static_cast<int32_t>(c.s16(static_cast<uint32_t>((add(c.s32((s0 + 0x698u)), 70)))));
    switch (n)
    {
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        case 7:;
        case 8:;
        case 12:;
        case 14:;
        case 17:;
        case 18:;
        case 19:;
        case 21:;
        case 22:;
        case 23:;
        case 24:;
        case 25:;
        case 26:;
        case 27:;
        case 43:;
        break;
        case 85:;
        default:;
        result = 0;
        goto done;
    }
    t = static_cast<int32_t>(c.u8((s0 + 0x17BBu)));
    if (t == 0)
    {
        goto L1_ret0;
    }
    if (t != 1)
    {
        goto L1_ret0;
    }
    if (static_cast<int32_t>(c.u8(0x5CB010u)) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x26F1D8u, 0x20D208u, {I(s0)}); // func_0026F1D8
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        result = 0;
        goto done;
    }
    if ((static_cast<int32_t>(c.u16((s0 + 0x3ACu))) & 256) != 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32((s0 + 0x17ACu)) <= 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FA010u, 0x20D234u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t4 = static_cast<int32_t>(c.v0());
    switch (t4)
    {
        case 1:;
        default:;
        c.call(0x31CFE0u, 0x20D264u, {}); // irand
        t5 = static_cast<uint32_t>(c.v0());
        lim = static_cast<int32_t>(((t5 & 3u) + 5u));
        break;
        case 2:;
        c.call(0x31CFE0u, 0x20D278u, {}); // irand
        t6 = static_cast<uint32_t>(c.v0());
        lim = static_cast<int32_t>(((t6 & 3u) + 4u));
        break;
        case 3:;
        case 4:;
        c.call(0x31CFE0u, 0x20D28Cu, {}); // irand
        t7 = static_cast<uint32_t>(c.v0());
        lim = static_cast<int32_t>(((t7 & 3u) + 3u));
        break;
        case 5:;
        c.call(0x31CFE0u, 0x20D2A0u, {}); // irand
        t8 = static_cast<uint32_t>(c.v0());
        lim = static_cast<int32_t>(((t8 & 3u) + 2u));
        break;
    }
    if (static_cast<int32_t>(c.u8((s0 + 0x17C1u))) != 0)
    {
        lim = (sub(lim, 2));
    }
    c_ = (add(static_cast<int32_t>(c.u8((s0 + 0x17BFu))), 1));
    c.put8((s0 + 0x17BFu), static_cast<uint8_t>(c_));
    if (static_cast<int32_t>(static_cast<uint8_t>(c_)) >= 101)
    {
        c.put8((s0 + 0x17BFu), 0x64u);
    }
    if (static_cast<uint32_t>(c.u8((s0 + 0x17BFu))) < static_cast<uint32_t>(lim))
    {
        result = 0;
        goto done;
    }
    ok = 1;
    if (flt(1.5707964f, c.f32((s0 + 0x760u))))
    {
        ok = 0;
    }
    c.call(0x31CFE0u, 0x20D314u, {}); // irand
    t9 = static_cast<uint32_t>(c.v0());
    if ((t9 & 3u) != 0u)
    {
        ok = 0;
    }
    if (ok == 0)
    {
        result = 0;
        goto done;
    }
    q_ = c.s32((s0 + 0x17ACu));
    w = c.s16((s0 + 0x548u));
    if (q_ >= static_cast<int32_t>(w))
    {
        c.put16((s0 + 0x54Au), static_cast<int16_t>(c.u16((s0 + 0x548u))));
    }
    else
    {
        c.put16((s0 + 0x54Au), static_cast<int16_t>(q_));
    }
    c.call(0x274238u, 0x20D350u, {I(a0), I8(1u)}); // func_00274238
    c.put16((s0 + 0x17C8u), 0);
    c.put32((s0 + 0x17C4u), (-1));
    c.call(0x31CFE0u, 0x20D360u, {}); // irand
    t10 = static_cast<uint32_t>(c.v0());
    c.put8((s0 + 0x17BFu), static_cast<uint8_t>((remainder(t10, 3u))));
    result = 1;
    goto done;
    L1_ret0:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/20D398.c

// func_0020D398
template <class Env>
bool f20D398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t player{};
    int32_t go_{};
    int32_t arg{};
    int32_t flags{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    float t5{};
    int32_t t6{};
    float t7{};
    int32_t t8{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    int32_t mode{};
    int32_t phase{};
    int32_t stepArg{};
    uint32_t self_5{};
    uint32_t self_6{};
    int32_t mode_2{};
    int32_t phase_2{};
    int32_t stepArg_2{};
    int32_t t9{};
    uint32_t t10{};
    float t11{};
    uint32_t self_7{};
    uint32_t self_8{};
    uint32_t self_9{};
    int32_t mode_3{};
    int32_t phase_3{};
    int32_t stepArg_3{};
    uint32_t self_10{};
    uint32_t self_11{};
    int32_t mode_4{};
    int32_t phase_4{};
    int32_t stepArg_4{};
    uint32_t t12{};
    int32_t t13{};
    uint32_t t14{};
    float t15{};
    uint32_t self_12{};
    uint32_t self_13{};
    uint32_t self_14{};
    int32_t mode_5{};
    int32_t phase_5{};
    int32_t stepArg_5{};
    uint32_t self_15{};
    uint32_t self_16{};
    int32_t mode_6{};
    int32_t phase_6{};
    int32_t stepArg_6{};
    float t16{};
    uint32_t self_17{};
    int32_t mode_7{};
    int32_t phase_7{};
    int32_t stepArg_7{};
    uint32_t t17{};
    float t18{};
    uint32_t self_18{};
    int32_t mode_8{};
    int32_t phase_8{};
    int32_t stepArg_8{};
    float t19{};
    uint32_t self_19{};
    int32_t mode_9{};
    int32_t phase_9{};
    int32_t stepArg_9{};
    uint32_t self_20{};
    uint32_t self_21{};
    int32_t mode_10{};
    int32_t phase_10{};
    int32_t stepArg_10{};
    self = static_cast<uint32_t>(c.arg(0));
    go_ = 0;
    arg = 0;
    c.call(0x2DB6B0u, 0x20D3C0u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    if (flt(0.0f, c.f32((self + 0x1740u))))
    {
        result = 0;
        goto done;
    }
    c.call(0x12C748u, 0x20D3E4u, {I(player)}); // Obj0000_Get_Field_5FC_NE_Zero_12C748
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        result = 0;
        goto done;
    }
    if (!((c.u32((self + 0x16D4u)) & 0x40000u) != 0))
    {
        if (((((c.s32((self + 0x564u)) == 598) || (c.s32((self + 0x564u)) == 638)) && (static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0)) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 112)))
        {
            result = 0;
            goto done;
        }
        if ((flt(1.5707964f, c.f32((self + 0x760u))) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 256) != 0)))
        {
            result = 0;
            goto done;
        }
    }
    c.call(0x26F1D8u, 0x20D474u, {I(self)}); // func_0026F1D8
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        result = 0;
        goto done;
    }
    if ((((((c.s32((self + 0x17ACu)) <= 0) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 8) != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 4) != 0)) || ((c.s32((self + 0x16D0u)) & 0x800000) != 0)))
    {
        result = 0;
        goto done;
    }
    if (static_cast<uint32_t>((sub(static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))), 1))) >= 0x55u)
    {
        result = 0;
        c.loop();
        goto done;
    }
    switch (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))))
    {
        case 9:;
        case 10:;
        case 26:;
        if (static_cast<int32_t>(c.u8((self + 0x17BAu))) < 2)
        {
            result = 0;
            goto done;
        }
        break;
        case 2:;
        case 5:;
        case 6:;
        case 7:;
        if (static_cast<int32_t>(c.u8((self + 0x17BAu))) != 3)
        {
            result = 0;
            c.loop();
            goto done;
        }
        arg = 1;
        break;
        case 1:;
        case 3:;
        case 4:;
        case 8:;
        case 14:;
        case 17:;
        case 18:;
        case 25:;
        case 45:;
        break;
        default:;
        result = 0;
        goto done;
    }
    flags = static_cast<int32_t>(c.u32((self + 0x16D4u)));
    if (((!((flags & 0x4000000) != 0)) && (static_cast<int32_t>(c.u8(0x5CB010u)) != 0)))
    {
        result = 0;
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x17BAu))))
    {
        default:;
        c.call(0x1FA010u, 0x20D57Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t4 = static_cast<int32_t>(c.v0());
        if (((t4 < 2) || (static_cast<int32_t>(c.u8((self + 0x17B9u))) < 2)))
        {
            result = 0;
            goto done;
        }
        t6 = static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))) == 45;
        if (t6 != 0)
        {
            c.call(0x31D000u, 0x20D5B0u, {}); // fRand0_1
            t5 = c.f0();
            t6 = flt(t5, 0.2f);
        }
        t8 = (t6 != 0);
        if (t8 == 0)
        {
            c.call(0x31D000u, 0x20D5D8u, {}); // fRand0_1
            t7 = c.f0();
            t8 = flt(t7, 0.2f);
        }
        if ((t8 != 0))
        {
            self_2 = self;
            {
                if (((c.s32((self_2 + 0x564u)) < 547) && (c.s32((self_2 + 0x564u)) >= 544)))
                {
                    self_3 = self_2;
                    {
                        if (c.s32((self_3 + 0x17ACu)) < static_cast<int32_t>(c.s16((self_3 + 0x548u))))
                        {
                            c.put16((self_3 + 0x54Au), static_cast<int16_t>(c.s32((self_3 + 0x17ACu))));
                        }
                        else
                        {
                            c.put16((self_3 + 0x54Au), c.s16((self_3 + 0x548u)));
                        }
                    }
                    c.put32((self_2 + 0x17C4u), (-1));
                    self_4 = self_2;
                    mode = 0;
                    phase = 18;
                    stepArg = 1;
                    {
                        c.put8((self_4 + 0x2F4u), static_cast<uint8_t>(mode));
                        c.put8((self_4 + 0x2F5u), static_cast<uint8_t>(phase));
                        c.put8((self_4 + 0x2F6u), 0u);
                        c.put8((self_4 + 0x2F7u), static_cast<uint8_t>(stepArg));
                    }
                }
                else
                {
                    self_5 = self_2;
                    {
                        if (c.s32((self_5 + 0x17ACu)) < static_cast<int32_t>(c.s16((self_5 + 0x548u))))
                        {
                            c.put16((self_5 + 0x54Au), static_cast<int16_t>(c.s32((self_5 + 0x17ACu))));
                        }
                        else
                        {
                            c.put16((self_5 + 0x54Au), c.s16((self_5 + 0x548u)));
                        }
                    }
                    c.put32((self_2 + 0x17C4u), (-1));
                    self_6 = self_2;
                    mode_2 = 0;
                    phase_2 = 10;
                    stepArg_2 = 0;
                    {
                        c.put8((self_6 + 0x2F4u), static_cast<uint8_t>(mode_2));
                        c.put8((self_6 + 0x2F5u), static_cast<uint8_t>(phase_2));
                        c.put8((self_6 + 0x2F6u), 0u);
                        c.put8((self_6 + 0x2F7u), static_cast<uint8_t>(stepArg_2));
                    }
                }
                c.put16((self_2 + 0x17C8u), 0);
            }
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
        case 1:;
        c.call(0x1FA010u, 0x20D690u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t9 = static_cast<int32_t>(c.v0());
        if (t9 < 2)
        {
            result = 0;
            goto done;
        }
        c.call(0x31CFE0u, 0x20D6A4u, {}); // irand
        t10 = static_cast<uint32_t>(c.v0());
        go_ = static_cast<int32_t>((t10 & 3u) == 0u);
        if (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))) == 45)
        {
            c.call(0x31D000u, 0x20D6C8u, {}); // fRand0_1
            t11 = c.f0();
            if (((flt(t11, 0.2f) && (static_cast<int32_t>(c.u8((self + 0x17B9u))) != 0)) && (static_cast<int32_t>(c.u8((self + 0x17B9u))) < 4)))
            {
                self_7 = self;
                {
                    if (((c.s32((self_7 + 0x564u)) < 547) && (c.s32((self_7 + 0x564u)) >= 544)))
                    {
                        self_8 = self_7;
                        {
                            if (c.s32((self_8 + 0x17ACu)) < static_cast<int32_t>(c.s16((self_8 + 0x548u))))
                            {
                                c.put16((self_8 + 0x54Au), static_cast<int16_t>(c.s32((self_8 + 0x17ACu))));
                            }
                            else
                            {
                                c.put16((self_8 + 0x54Au), c.s16((self_8 + 0x548u)));
                            }
                        }
                        c.put32((self_7 + 0x17C4u), (-1));
                        self_9 = self_7;
                        mode_3 = 0;
                        phase_3 = 18;
                        stepArg_3 = 1;
                        {
                            c.put8((self_9 + 0x2F4u), static_cast<uint8_t>(mode_3));
                            c.put8((self_9 + 0x2F5u), static_cast<uint8_t>(phase_3));
                            c.put8((self_9 + 0x2F6u), 0u);
                            c.put8((self_9 + 0x2F7u), static_cast<uint8_t>(stepArg_3));
                        }
                    }
                    else
                    {
                        self_10 = self_7;
                        {
                            if (c.s32((self_10 + 0x17ACu)) < static_cast<int32_t>(c.s16((self_10 + 0x548u))))
                            {
                                c.put16((self_10 + 0x54Au), static_cast<int16_t>(c.s32((self_10 + 0x17ACu))));
                            }
                            else
                            {
                                c.put16((self_10 + 0x54Au), c.s16((self_10 + 0x548u)));
                            }
                        }
                        c.put32((self_7 + 0x17C4u), (-1));
                        self_11 = self_7;
                        mode_4 = 0;
                        phase_4 = 10;
                        stepArg_4 = 0;
                        {
                            c.put8((self_11 + 0x2F4u), static_cast<uint8_t>(mode_4));
                            c.put8((self_11 + 0x2F5u), static_cast<uint8_t>(phase_4));
                            c.put8((self_11 + 0x2F6u), 0u);
                            c.put8((self_11 + 0x2F7u), static_cast<uint8_t>(stepArg_4));
                        }
                    }
                    c.put16((self_7 + 0x17C8u), 0);
                }
                result = 1;
                goto done;
            }
            c.call(0x31CFE0u, 0x20D798u, {}); // irand
            t12 = static_cast<uint32_t>(c.v0());
            if ((t12 & 3u) == 0u)
            {
                go_ = 1;
            }
        }
        break;
        case 2:;
        c.call(0x1FA010u, 0x20D7B4u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t13 = static_cast<int32_t>(c.v0());
        if (t13 < 2)
        {
            result = 0;
            goto done;
        }
        c.call(0x31CFE0u, 0x20D7C8u, {}); // irand
        t14 = static_cast<uint32_t>(c.v0());
        go_ = static_cast<int32_t>((t14 & 3u) == 0u);
        if (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))) == 45)
        {
            c.call(0x31D000u, 0x20D7ECu, {}); // fRand0_1
            t15 = c.f0();
            if (((flt(t15, 0.2f) && (static_cast<int32_t>(c.u8((self + 0x17B9u))) != 0)) && (static_cast<int32_t>(c.u8((self + 0x17B9u))) < 4)))
            {
                self_12 = self;
                {
                    if (((c.s32((self_12 + 0x564u)) < 547) && (c.s32((self_12 + 0x564u)) >= 544)))
                    {
                        self_13 = self_12;
                        {
                            if (c.s32((self_13 + 0x17ACu)) < static_cast<int32_t>(c.s16((self_13 + 0x548u))))
                            {
                                c.put16((self_13 + 0x54Au), static_cast<int16_t>(c.s32((self_13 + 0x17ACu))));
                            }
                            else
                            {
                                c.put16((self_13 + 0x54Au), c.s16((self_13 + 0x548u)));
                            }
                        }
                        c.put32((self_12 + 0x17C4u), (-1));
                        self_14 = self_12;
                        mode_5 = 0;
                        phase_5 = 18;
                        stepArg_5 = 1;
                        {
                            c.put8((self_14 + 0x2F4u), static_cast<uint8_t>(mode_5));
                            c.put8((self_14 + 0x2F5u), static_cast<uint8_t>(phase_5));
                            c.put8((self_14 + 0x2F6u), 0u);
                            c.put8((self_14 + 0x2F7u), static_cast<uint8_t>(stepArg_5));
                        }
                    }
                    else
                    {
                        self_15 = self_12;
                        {
                            if (c.s32((self_15 + 0x17ACu)) < static_cast<int32_t>(c.s16((self_15 + 0x548u))))
                            {
                                c.put16((self_15 + 0x54Au), static_cast<int16_t>(c.s32((self_15 + 0x17ACu))));
                            }
                            else
                            {
                                c.put16((self_15 + 0x54Au), c.s16((self_15 + 0x548u)));
                            }
                        }
                        c.put32((self_12 + 0x17C4u), (-1));
                        self_16 = self_12;
                        mode_6 = 0;
                        phase_6 = 10;
                        stepArg_6 = 0;
                        {
                            c.put8((self_16 + 0x2F4u), static_cast<uint8_t>(mode_6));
                            c.put8((self_16 + 0x2F5u), static_cast<uint8_t>(phase_6));
                            c.put8((self_16 + 0x2F6u), 0u);
                            c.put8((self_16 + 0x2F7u), static_cast<uint8_t>(stepArg_6));
                        }
                    }
                    c.put16((self_12 + 0x17C8u), 0);
                }
                result = 1;
                goto done;
            }
            go_ = 1;
        }
        break;
        case 3:;
        if ((flags & 0x4000000) != 0)
        {
            go_ = 1;
            c.call(0x31D000u, 0x20D8C8u, {}); // fRand0_1
            t16 = c.f0();
            if (flt(t16, 0.15f))
            {
                self_17 = self;
                mode_7 = 0;
                phase_7 = 10;
                stepArg_7 = 0;
                {
                    c.put8((self_17 + 0x2F4u), static_cast<uint8_t>(mode_7));
                    c.put8((self_17 + 0x2F5u), static_cast<uint8_t>(phase_7));
                    c.put8((self_17 + 0x2F6u), 0u);
                    c.put8((self_17 + 0x2F7u), static_cast<uint8_t>(stepArg_7));
                }
                result = 1;
                goto done;
            }
        }
        c.call(0x31CFE0u, 0x20D900u, {}); // irand
        t17 = static_cast<uint32_t>(c.v0());
        if ((t17 & 3u) == 0u)
        {
            go_ = 1;
        }
        if (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))) == 45)
        {
            go_ = 1;
            c.call(0x31D000u, 0x20D924u, {}); // fRand0_1
            t18 = c.f0();
            if (flt(t18, 0.25f))
            {
                self_18 = self;
                mode_8 = 0;
                phase_8 = 10;
                stepArg_8 = 0;
                {
                    c.put8((self_18 + 0x2F4u), static_cast<uint8_t>(mode_8));
                    c.put8((self_18 + 0x2F5u), static_cast<uint8_t>(phase_8));
                    c.put8((self_18 + 0x2F6u), 0u);
                    c.put8((self_18 + 0x2F7u), static_cast<uint8_t>(stepArg_8));
                }
                result = 1;
                goto done;
            }
        }
        if ((c.u32((self + 0x16D4u)) & 0x40000u) != 0)
        {
            go_ = 1;
            c.call(0x31D000u, 0x20D96Cu, {}); // fRand0_1
            t19 = c.f0();
            if (flt(t19, 0.1f))
            {
                self_19 = self;
                mode_9 = 0;
                phase_9 = 10;
                stepArg_9 = 0;
                {
                    c.put8((self_19 + 0x2F4u), static_cast<uint8_t>(mode_9));
                    c.put8((self_19 + 0x2F5u), static_cast<uint8_t>(phase_9));
                    c.put8((self_19 + 0x2F6u), 0u);
                    c.put8((self_19 + 0x2F7u), static_cast<uint8_t>(stepArg_9));
                }
                result = 1;
                goto done;
            }
        }
        break;
    }
    if (!(go_ != 0))
    {
        result = 0;
        goto done;
    }
    self_20 = self;
    {
        if (c.s32((self_20 + 0x17ACu)) < static_cast<int32_t>(c.s16((self_20 + 0x548u))))
        {
            c.put16((self_20 + 0x54Au), static_cast<int16_t>(c.s32((self_20 + 0x17ACu))));
        }
        else
        {
            c.put16((self_20 + 0x54Au), c.s16((self_20 + 0x548u)));
        }
    }
    c.putF((self + 0x54Cu), 2.0f);
    c.put32((self + 0x17C4u), (-1));
    c.put16((self + 0x17C8u), 0);
    self_21 = self;
    mode_10 = 0;
    phase_10 = 112;
    stepArg_10 = arg;
    {
        c.put8((self_21 + 0x2F4u), static_cast<uint8_t>(mode_10));
        c.put8((self_21 + 0x2F5u), static_cast<uint8_t>(phase_10));
        c.put8((self_21 + 0x2F6u), 0u);
        c.put8((self_21 + 0x2F7u), static_cast<uint8_t>(stepArg_10));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0020da18.c

// cEm00_rollCounterOnHit
template <class Env>
bool f20DA18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t player{};
    int32_t ok{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t g{};
    int32_t kind{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t th{};
    uint32_t d{};
    uint32_t t6{};
    int32_t cv{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x20DA34u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    if (static_cast<int32_t>(c.u8(0x5CB010u)) != 0)
    {
        goto L1_end;
    }
    c.call(0x26F1D8u, 0x20DA50u, {I(self)}); // func_0026F1D8
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto L1_end;
    }
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 256) != 0)
    {
        goto L1_end;
    }
    if (c.s32((self + 0x17ACu)) <= 0)
    {
        goto L1_end;
    }
    if (flt(0.0f, c.f32((self + 0x1740u))))
    {
        goto L1_end;
    }
    c.call(0x12C748u, 0x20DA98u, {I(player)}); // Obj0000_Get_Field_5FC_NE_Zero_12C748
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        goto L1_end;
    }
    g = 0x747A2Cu;
    if ((c.s32((g + 0x10u)) & 0x8000) != 0)
    {
        if (static_cast<int32_t>(c.u16((g + 0x24u))) == 69)
        {
            if (c.s32((self + 0x564u)) == 592)
            {
                goto L1_end;
            }
        }
    }
    else
    {
        if ((c.s32((g + 0x10u)) & 0x4000) != 0)
        {
            if (static_cast<int32_t>(c.u16((g + 0x24u))) == 69)
            {
                if (c.s32((self + 0x564u)) == 592)
                {
                    goto L1_end;
                }
            }
        }
    }
    kind = static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u)));
    switch (kind)
    {
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        case 5:;
        case 6:;
        case 7:;
        case 14:;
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
        case 43:;
        case 45:;
        switch (static_cast<int32_t>(c.u8((self + 0x17B8u))))
        {
            case 1:;
            ok = 0;
            c.call(0x31CFE0u, 0x20DB48u, {}); // irand
            t4 = static_cast<uint32_t>(c.v0());
            if ((remainder(t4, 6u)) == 0u)
            {
                ok = 1;
            }
            break;
            case 2:;
            ok = 0;
            c.call(0x31CFE0u, 0x20DB70u, {}); // irand
            t5 = static_cast<uint32_t>(c.v0());
            if ((t5 & 3u) == 0u)
            {
                ok = 1;
            }
            break;
            case 0:;
            default:;
            ok = 0;
            break;
        }
        break;
        case 8:;
        case 9:;
        case 10:;
        case 11:;
        switch (static_cast<int32_t>(c.u8((self + 0x17B8u))))
        {
            case 1:;
            d = 0xAu;
            switch (static_cast<int32_t>(c.u8((self + 0x1867u))))
            {
                case 0:;
                th = 1u;
                break;
                case 1:;
                th = 3u;
                break;
                case 2:;
                th = 7u;
                break;
                case 3:;
                case 4:;
                default:;
                L2_one_in_8:;
                th = 8u;
                break;
            }
            break;
            case 2:;
            d = 0xAu;
            switch (static_cast<int32_t>(c.u8((self + 0x1867u))))
            {
                case 2:;
                c.loop();
                goto L2_one_in_8;
                default:;
                th = 9u;
                break;
                case 0:;
                th = 3u;
                break;
                case 1:;
                th = 5u;
                break;
            }
            break;
            case 0:;
            default:;
            ok = 0;
            goto L3_check;
        }
        c.call(0x31CFE0u, 0x20DC38u, {}); // irand
        t6 = static_cast<uint32_t>(c.v0());
        ok = static_cast<int32_t>((remainder(t6, d)) < th);
        break;
        case 85:;
        default:;
        ok = 0;
        break;
    }
    L3_check:;
    if (ok == 0)
    {
        goto L1_end;
    }
    cv = c.s32((self + 0x17ACu));
    if (static_cast<int32_t>(c.s16((self + 0x548u))) <= cv)
    {
        c.put16((self + 0x54Au), c.s16((self + 0x548u)));
    }
    else
    {
        c.put16((self + 0x54Au), static_cast<int16_t>(cv));
    }
    c.putF((self + 0x54Cu), 2.0f);
    c.put32((self + 0x17C4u), (-1));
    c.put16((self + 0x17C8u), 0);
    c.put8((self + 0x1867u), 0u);
    if (c.s32((self + 0x564u)) == 608)
    {
        c.put8((self + 0x2F7u), 0u);
        c.put8((self + 0x2F5u), 0xAu);
        c.put8((self + 0x2F4u), 0u);
    }
    else
    {
        c.put8((self + 0x2F4u), 1u);
        c.put8((self + 0x2F5u), 9u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.put8((self + 0x2F6u), 0u);
    result = 1;
    goto done;
    L1_end:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/20E480.c

// func_0020E480
template <class Env>
bool f20E480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t player{};
    uint32_t t1{};
    uint32_t pos{};
    uint32_t attacker{};
    int32_t flags{};
    int32_t kind{};
    uint32_t dice{};
    uint32_t t2{};
    int32_t result{};
    uint32_t t3{};
    uint32_t t4{};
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
    int32_t t5{};
    int32_t t6{};
    uint32_t part{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t7{};
    int32_t n{};
    int32_t t8{};
    uint32_t t9{};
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
    uint32_t part_2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t10{};
    int32_t n_2{};
    int32_t t11{};
    uint32_t t12{};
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
    float t13{};
    float x{};
    float t14{};
    float r{};
    int32_t t15{};
    uint32_t self_23{};
    int32_t t16{};
    float t17{};
    int32_t t18{};
    uint32_t self_24{};
    uint32_t t19{};
    uint32_t self_25{};
    uint32_t self_26{};
    int32_t mode_22{};
    int32_t phase_22{};
    int32_t stepArg_22{};
    int32_t t20{};
    int64_t t21{};
    int32_t t22{};
    int32_t t23{};
    int32_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    int32_t t28{};
    int32_t t29{};
    uint32_t self_27{};
    int32_t mode_23{};
    int32_t phase_23{};
    int32_t stepArg_23{};
    uint32_t self_28{};
    int32_t mode_24{};
    int32_t phase_24{};
    int32_t stepArg_24{};
    uint32_t t30{};
    uint32_t self_29{};
    int32_t mode_25{};
    int32_t phase_25{};
    int32_t stepArg_25{};
    uint32_t self_30{};
    int32_t mode_26{};
    int32_t phase_26{};
    int32_t stepArg_26{};
    uint32_t self_31{};
    int32_t mode_27{};
    int32_t phase_27{};
    int32_t stepArg_27{};
    uint32_t self_32{};
    int32_t mode_28{};
    int32_t phase_28{};
    int32_t stepArg_28{};
    uint32_t self_33{};
    int32_t mode_29{};
    int32_t phase_29{};
    int32_t stepArg_29{};
    uint32_t self_34{};
    int32_t mode_30{};
    int32_t phase_30{};
    int32_t stepArg_30{};
    uint32_t self_35{};
    int32_t mode_31{};
    int32_t phase_31{};
    int32_t stepArg_31{};
    uint32_t self_36{};
    int32_t mode_32{};
    int32_t phase_32{};
    int32_t stepArg_32{};
    uint32_t self_37{};
    int32_t mode_33{};
    int32_t phase_33{};
    int32_t stepArg_33{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x20E4A4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    pos = c.u32((self + 0xF0u));
    attacker = c.u32((c.u32((self + 0x698u)) + 0x34u));
    c.call(0x2DB6B0u, 0x20E4B8u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2DA038u, 0x20E4D4u, {I(pos), I(c.u32((t2 + 0xF0u)))}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest
    kind = static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u)));
    if (kind == 34)
    {
        c.call(0x26A338u, 0x20E59Cu, {I(self)}); // func_0026A338
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)
        {
            result = 1;
            goto done;
        }
        c.put16((self + 0x54Au), 1);
        result = 1;
        c.loop();
        goto done;
    }
    if (kind == 35)
    {
        c.call(0x31CFE0u, 0x20E5C4u, {}); // irand
        t3 = static_cast<uint32_t>(c.v0());
        dice = t3;
        goto L1_stagger;
    }
    if (((kind == 44) || (kind == 36)))
    {
        c.put32((self + 0x17A4u), 0);
        c.putF((self + 0x54Cu), 3.0f);
        c.call(0x31CFE0u, 0x20E778u, {}); // irand
        t4 = static_cast<uint32_t>(c.v0());
        dice = t4;
        goto L1_stagger;
    }
    if (((((((((((kind == 30) || (kind == 31)) || (kind == 33)) || (kind == 32)) || (kind == 37)) || (kind == 38)) || (kind == 40)) || (kind == 28)) || (kind == 29)) || (kind == 39)))
    {
        if (kind == 30)
        {
            if (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)
            {
                self_2 = self;
                mode = 1;
                phase = 5;
                stepArg = 0;
                {
                    c.put8((self_2 + 0x2F4u), static_cast<uint8_t>(mode));
                    c.put8((self_2 + 0x2F5u), static_cast<uint8_t>(phase));
                    c.put8((self_2 + 0x2F6u), 0u);
                    c.put8((self_2 + 0x2F7u), static_cast<uint8_t>(stepArg));
                }
            }
            else
            {
                self_3 = self;
                mode_2 = 2;
                phase_2 = 2;
                stepArg_2 = 0;
                {
                    c.put8((self_3 + 0x2F4u), static_cast<uint8_t>(mode_2));
                    c.put8((self_3 + 0x2F5u), static_cast<uint8_t>(phase_2));
                    c.put8((self_3 + 0x2F6u), 0u);
                    c.put8((self_3 + 0x2F7u), static_cast<uint8_t>(stepArg_2));
                }
            }
        }
        else
        {
            if (kind == 31)
            {
                self_4 = self;
                mode_3 = 1;
                phase_3 = 11;
                stepArg_3 = 0;
                {
                    c.put8((self_4 + 0x2F4u), static_cast<uint8_t>(mode_3));
                    c.put8((self_4 + 0x2F5u), static_cast<uint8_t>(phase_3));
                    c.put8((self_4 + 0x2F6u), 0u);
                    c.put8((self_4 + 0x2F7u), static_cast<uint8_t>(stepArg_3));
                }
            }
            else
            {
                if (kind == 33)
                {
                    self_5 = self;
                    mode_4 = 1;
                    phase_4 = 19;
                    stepArg_4 = 0;
                    {
                        c.put8((self_5 + 0x2F4u), static_cast<uint8_t>(mode_4));
                        c.put8((self_5 + 0x2F5u), static_cast<uint8_t>(phase_4));
                        c.put8((self_5 + 0x2F6u), 0u);
                        c.put8((self_5 + 0x2F7u), static_cast<uint8_t>(stepArg_4));
                    }
                }
                else
                {
                    if (kind == 37)
                    {
                        if (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)
                        {
                            self_6 = self;
                            mode_5 = 1;
                            phase_5 = 11;
                            stepArg_5 = 1;
                            {
                                c.put8((self_6 + 0x2F4u), static_cast<uint8_t>(mode_5));
                                c.put8((self_6 + 0x2F5u), static_cast<uint8_t>(phase_5));
                                c.put8((self_6 + 0x2F6u), 0u);
                                c.put8((self_6 + 0x2F7u), static_cast<uint8_t>(stepArg_5));
                            }
                        }
                        else
                        {
                            self_7 = self;
                            mode_6 = 2;
                            phase_6 = 2;
                            stepArg_6 = 0;
                            {
                                c.put8((self_7 + 0x2F4u), static_cast<uint8_t>(mode_6));
                                c.put8((self_7 + 0x2F5u), static_cast<uint8_t>(phase_6));
                                c.put8((self_7 + 0x2F6u), 0u);
                                c.put8((self_7 + 0x2F7u), static_cast<uint8_t>(stepArg_6));
                            }
                        }
                    }
                    else
                    {
                        if (kind == 40)
                        {
                            c.call(0x28ED28u, 0x20E66Cu, {I(self), I(999)}); // func_0028ED28
                            if (((static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0) && (c.s32((self + 0x17ACu)) < 2)))
                            {
                                self_8 = self;
                                mode_7 = 1;
                                phase_7 = 3;
                                stepArg_7 = 0;
                                {
                                    c.put8((self_8 + 0x2F4u), static_cast<uint8_t>(mode_7));
                                    c.put8((self_8 + 0x2F5u), static_cast<uint8_t>(phase_7));
                                    c.put8((self_8 + 0x2F6u), 0u);
                                    c.put8((self_8 + 0x2F7u), static_cast<uint8_t>(stepArg_7));
                                }
                            }
                            else
                            {
                                if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
                                {
                                    c.put16((self + 0x54Au), 1);
                                }
                                self_9 = self;
                                mode_8 = 1;
                                phase_8 = 1;
                                stepArg_8 = 1;
                                {
                                    c.put8((self_9 + 0x2F4u), static_cast<uint8_t>(mode_8));
                                    c.put8((self_9 + 0x2F5u), static_cast<uint8_t>(phase_8));
                                    c.put8((self_9 + 0x2F6u), 0u);
                                    c.put8((self_9 + 0x2F7u), static_cast<uint8_t>(stepArg_8));
                                }
                            }
                        }
                        else
                        {
                            if (kind == 28)
                            {
                                c.putF((self + 0x54Cu), 15.0f);
                                if (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)
                                {
                                    self_10 = self;
                                    mode_9 = 1;
                                    phase_9 = 8;
                                    stepArg_9 = 2;
                                    {
                                        c.put8((self_10 + 0x2F4u), static_cast<uint8_t>(mode_9));
                                        c.put8((self_10 + 0x2F5u), static_cast<uint8_t>(phase_9));
                                        c.put8((self_10 + 0x2F6u), 0u);
                                        c.put8((self_10 + 0x2F7u), static_cast<uint8_t>(stepArg_9));
                                    }
                                }
                                else
                                {
                                    self_11 = self;
                                    mode_10 = 2;
                                    phase_10 = 2;
                                    stepArg_10 = 0;
                                    {
                                        c.put8((self_11 + 0x2F4u), static_cast<uint8_t>(mode_10));
                                        c.put8((self_11 + 0x2F5u), static_cast<uint8_t>(phase_10));
                                        c.put8((self_11 + 0x2F6u), 0u);
                                        c.put8((self_11 + 0x2F7u), static_cast<uint8_t>(stepArg_10));
                                    }
                                }
                            }
                            else
                            {
                                if (kind == 29)
                                {
                                    self_12 = self;
                                    mode_11 = 1;
                                    phase_11 = 4;
                                    stepArg_11 = 0;
                                    {
                                        c.put8((self_12 + 0x2F4u), static_cast<uint8_t>(mode_11));
                                        c.put8((self_12 + 0x2F5u), static_cast<uint8_t>(phase_11));
                                        c.put8((self_12 + 0x2F6u), 0u);
                                        c.put8((self_12 + 0x2F7u), static_cast<uint8_t>(stepArg_11));
                                    }
                                }
                                else
                                {
                                    if (kind == 39)
                                    {
                                        self_13 = self;
                                        mode_12 = 1;
                                        phase_12 = 3;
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
                                        phase_13 = 11;
                                        stepArg_13 = 1;
                                        {
                                            c.put8((self_14 + 0x2F4u), static_cast<uint8_t>(mode_13));
                                            c.put8((self_14 + 0x2F5u), static_cast<uint8_t>(phase_13));
                                            c.put8((self_14 + 0x2F6u), 0u);
                                            c.put8((self_14 + 0x2F7u), static_cast<uint8_t>(stepArg_13));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        result = 1;
        goto done;
    }
    flags = c.s32((self + 0x16D0u));
    if (((((flags & 0x800000) != 0) && (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)) && (static_cast<int32_t>(c.u8(0x5CB010u)) == 0)))
    {
        c.call(0x26A338u, 0x20E834u, {I(self)}); // func_0026A338
        result = 1;
        goto done;
    }
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 8) != 0)
    {
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)
        {
            c.call(0x26A338u, 0x20E834u, {I(self)}); // func_0026A338
            result = 1;
            goto done;
        }
        self_15 = self;
        mode_14 = 2;
        phase_14 = 2;
        stepArg_14 = 0;
        {
            c.put8((self_15 + 0x2F4u), static_cast<uint8_t>(mode_14));
            c.put8((self_15 + 0x2F5u), static_cast<uint8_t>(phase_14));
            c.put8((self_15 + 0x2F6u), 0u);
            c.put8((self_15 + 0x2F7u), static_cast<uint8_t>(stepArg_14));
        }
        result = 1;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        self_16 = self;
        mode_15 = 2;
        phase_15 = 2;
        stepArg_15 = 0;
        {
            c.put8((self_16 + 0x2F4u), static_cast<uint8_t>(mode_15));
            c.put8((self_16 + 0x2F5u), static_cast<uint8_t>(phase_15));
            c.put8((self_16 + 0x2F6u), 0u);
            c.put8((self_16 + 0x2F7u), static_cast<uint8_t>(stepArg_15));
        }
        result = 1;
        goto done;
    }
    if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 36) != 0) || ((flags & 32) != 0)))
    {
        c.call(0x26A338u, 0x20E834u, {I(self)}); // func_0026A338
        result = 1;
        goto done;
    }
    if ((flags & 0x2000) != 0)
    {
        t6 = static_cast<int32_t>(c.u8(0x5CB010u)) != 0;
        if (t6 == 0)
        {
            c.call(0x12C748u, 0x20E858u, {I(player)}); // Obj0000_Get_Field_5FC_NE_Zero_12C748
            t5 = static_cast<int32_t>(c.v0());
            t6 = t5 != 0;
        }
        if ((t6 != 0))
        {
            c.call(0x2CBA48u, 0x20E884u, {I(0x5FEE00u), I(0), I16(1), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.putF((self + 0x1740u), 6e+01f);
            b = self;
            frame = sp;
            idx = 4;
            {
                t8 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t8;
                c.put32(frame, t8);
                if (idx < n)
                {
                    t7 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                    goto end17;
                }
                t7 = 0x0u;
                goto end17;
            }
        end17:;
            part = t7;
            if (part != 0)
            {
                c.putQuad((sp + 0x50u), vf0);
                c.call(0x147988u, 0x20E8D0u, {I((sp + 0x10u))}, {c.f32((self + 0x104u))}); // MtxInitRotY
                c.putF((sp + 0x50u), 0.0f);
                c.putF((sp + 0x54u), 0.0f);
                c.putF((sp + 0x58u), 0.2f);
                c.call(0x30A2B0u, 0x20E8F8u, {I((sp + 0x50u)), I((sp + 0x10u)), I((sp + 0x50u))}); // sceVu0ApplyMatrix
                t9 = c.u32((part + 0xF0u));
                vf4 = c.quad((sp + 0x50u));
                vf5 = c.quad(t9);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((sp + 0x50u), vf4);
                c.call(0x306838u, 0x20E92Cu, {I(0), I(76), I(0x0u), I((sp + 0x50u)), I((-1))}, {1.0f}); // SetEffectPos
            }
            c.call(0x1FA280u, 0x20E93Cu, {I(0x569B70u), I(100)}); // cCoreSave_addGameLevelPoint
            self_17 = self;
            mode_16 = 1;
            phase_16 = 18;
            stepArg_16 = 0;
            {
                c.put8((self_17 + 0x2F4u), static_cast<uint8_t>(mode_16));
                c.put8((self_17 + 0x2F5u), static_cast<uint8_t>(phase_16));
                c.put8((self_17 + 0x2F6u), 0u);
                c.put8((self_17 + 0x2F7u), static_cast<uint8_t>(stepArg_16));
            }
            result = 1;
            goto done;
        }
        switch (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))))
        {
            case 9:;
            case 28:;
            case 48:;
            case 82:;
            self_18 = self;
            mode_17 = 1;
            phase_17 = 8;
            stepArg_17 = 2;
            {
                c.put8((self_18 + 0x2F4u), static_cast<uint8_t>(mode_17));
                c.put8((self_18 + 0x2F5u), static_cast<uint8_t>(phase_17));
                c.put8((self_18 + 0x2F6u), 0u);
                c.put8((self_18 + 0x2F7u), static_cast<uint8_t>(stepArg_17));
            }
            result = 1;
            goto done;
            case 85:;
            self_19 = self;
            mode_18 = 1;
            phase_18 = 3;
            stepArg_18 = 2;
            {
                c.put8((self_19 + 0x2F4u), static_cast<uint8_t>(mode_18));
                c.put8((self_19 + 0x2F5u), static_cast<uint8_t>(phase_18));
                c.put8((self_19 + 0x2F6u), 0u);
                c.put8((self_19 + 0x2F7u), static_cast<uint8_t>(stepArg_18));
            }
            result = 1;
            goto done;
            case 45:;
            case 50:;
            case 52:;
            c.call(0x2CBA48u, 0x20EB94u, {I(0x5FEE00u), I(0), I16(1), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.putF((self + 0x1740u), 6e+01f);
            b_2 = self;
            frame_2 = sp;
            idx_2 = 4;
            {
                t11 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                n_2 = t11;
                c.put32(frame_2, t11);
                if (idx_2 < n_2)
                {
                    t10 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                    goto end21;
                }
                t10 = 0x0u;
                goto end21;
            }
        end21:;
            part_2 = t10;
            if (part_2 != 0)
            {
                c.putQuad((sp + 0x40u), vf0);
                c.call(0x147988u, 0x20EBDCu, {I(sp)}, {c.f32((self + 0x104u))}); // MtxInitRotY
                c.putF((sp + 0x40u), 0.0f);
                c.putF((sp + 0x44u), 0.0f);
                c.putF((sp + 0x48u), 0.2f);
                c.call(0x30A2B0u, 0x20EC04u, {I((sp + 0x40u)), I(sp), I((sp + 0x40u))}); // sceVu0ApplyMatrix
                t12 = c.u32((part_2 + 0xF0u));
                vf4 = c.quad((sp + 0x40u));
                vf5 = c.quad(t12);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((sp + 0x40u), vf4);
                c.call(0x306838u, 0x20EC38u, {I(0), I(76), I(0x0u), I((sp + 0x40u)), I((-1))}, {1.0f}); // SetEffectPos
            }
            c.call(0x1FA280u, 0x20EC48u, {I(0x569B70u), I(100)}); // cCoreSave_addGameLevelPoint
            self_20 = self;
            mode_19 = 1;
            phase_19 = 18;
            stepArg_19 = 0;
            {
                c.put8((self_20 + 0x2F4u), static_cast<uint8_t>(mode_19));
                c.put8((self_20 + 0x2F5u), static_cast<uint8_t>(phase_19));
                c.put8((self_20 + 0x2F6u), 0u);
                c.put8((self_20 + 0x2F7u), static_cast<uint8_t>(stepArg_19));
            }
            result = 1;
            goto done;
            case 51:;
            case 53:;
            switch (c.s32((self + 0x564u)))
            {
                case 527:;
                case 528:;
                case 529:;
                case 550:;
                case 624:;
                case 625:;
                case 626:;
                case 627:;
                case 628:;
                self_21 = self;
                mode_20 = 1;
                phase_20 = 4;
                stepArg_20 = 0;
                {
                    c.put8((self_21 + 0x2F4u), static_cast<uint8_t>(mode_20));
                    c.put8((self_21 + 0x2F5u), static_cast<uint8_t>(phase_20));
                    c.put8((self_21 + 0x2F6u), 0u);
                    c.put8((self_21 + 0x2F7u), static_cast<uint8_t>(stepArg_20));
                }
                break;
                default:;
                self_22 = self;
                mode_21 = 1;
                phase_21 = 3;
                stepArg_21 = 0;
                {
                    c.put8((self_22 + 0x2F4u), static_cast<uint8_t>(mode_21));
                    c.put8((self_22 + 0x2F5u), static_cast<uint8_t>(phase_21));
                    c.put8((self_22 + 0x2F6u), 0u);
                    c.put8((self_22 + 0x2F7u), static_cast<uint8_t>(stepArg_21));
                }
                break;
            }
            result = 1;
            goto done;
            default:;
            t15 = attacker != 0;
            if (t15 != 0)
            {
                c.call(0x2DA038u, 0x20E9A8u, {I(c.u32((self + 0xF0u))), I(c.u32((attacker + 0xF0u)))}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest
                t13 = c.f0();
                x = t13;
                {
                    if (flt(x, 0.0f))
                    {
                        r = fneg(x);
                    }
                    else
                    {
                        r = x;
                    }
                    t14 = r;
                    goto end25;
                }
            end25:;
                t15 = flt(1.5707964f, t14);
            }
            if ((t15 != 0))
            {
                break;
            }
            if (!flt(c.f32((self + 0x760u)), 1.5707964f))
            {
                break;
            }
            if ((c.u32((self + 0x16D4u)) & 0x2000u) != 0)
            {
                self_23 = self;
                {
                    if (c.s32((self_23 + 0x17ACu)) < static_cast<int32_t>(c.s16((self_23 + 0x548u))))
                    {
                        c.put16((self_23 + 0x54Au), static_cast<int16_t>(c.s32((self_23 + 0x17ACu))));
                    }
                    else
                    {
                        c.put16((self_23 + 0x54Au), c.s16((self_23 + 0x548u)));
                    }
                }
                c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x4000u);
                result = 1;
                goto done;
            }
            if (flt(0.0f, c.f32((self + 0x173Cu))))
            {
                c.call(0x1FA010u, 0x20EA70u, {I(0x569B70u)}); // cCoreSave_getGameLevel
                t16 = static_cast<int32_t>(c.v0());
                t18 = t16 >= 3;
                if (t18 != 0)
                {
                    c.call(0x31D000u, 0x20EA84u, {}); // fRand0_1
                    t17 = c.f0();
                    t18 = fle(t17, 0.5f);
                }
                if ((t18 != 0))
                {
                    c.putF((self + 0x173Cu), 0.0f);
                }
                self_24 = self;
                {
                    if (c.s32((self_24 + 0x17ACu)) < static_cast<int32_t>(c.s16((self_24 + 0x548u))))
                    {
                        c.put16((self_24 + 0x54Au), static_cast<int16_t>(c.s32((self_24 + 0x17ACu))));
                    }
                    else
                    {
                        c.put16((self_24 + 0x54Au), c.s16((self_24 + 0x548u)));
                    }
                }
                c.call(0x274238u, 0x20EACCu, {I(self), I8(1u)}); // func_00274238
                c.put32((self + 0x17C4u), (-1));
                c.put16((self + 0x17C8u), 0);
                c.call(0x31CFE0u, 0x20EADCu, {}); // irand
                t19 = static_cast<uint32_t>(c.v0());
                c.put8((self + 0x17BFu), static_cast<uint8_t>((remainder(t19, 3u))));
                result = 0;
                goto done;
            }
            self_25 = self;
            {
                if (c.s32((self_25 + 0x17ACu)) < static_cast<int32_t>(c.s16((self_25 + 0x548u))))
                {
                    c.put16((self_25 + 0x54Au), static_cast<int16_t>(c.s32((self_25 + 0x17ACu))));
                }
                else
                {
                    c.put16((self_25 + 0x54Au), c.s16((self_25 + 0x548u)));
                }
            }
            self_26 = self;
            mode_22 = 0;
            phase_22 = 111;
            stepArg_22 = 0;
            {
                c.put8((self_26 + 0x2F4u), static_cast<uint8_t>(mode_22));
                c.put8((self_26 + 0x2F5u), static_cast<uint8_t>(phase_22));
                c.put8((self_26 + 0x2F6u), 0u);
                c.put8((self_26 + 0x2F7u), static_cast<uint8_t>(stepArg_22));
            }
            result = 1;
            goto done;
        }
    }
    c.call(0x20D138u, 0x20ECDCu, {I(self)}); // ReturnZero_20D138
    t20 = static_cast<int32_t>(c.v0());
    if (t20 != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x20CAC8u, 0x20ECF0u, {I(self), I(0)}); // func_0020CAC8
    t21 = static_cast<int64_t>(c.v0());
    t23 = t21 != INT64_C(0);
    if (t23 == 0)
    {
        c.call(0x20CD00u, 0x20ED00u, {I(self)}); // func_0020CD00
        t22 = static_cast<int32_t>(c.v0());
        t23 = t22 != 0;
    }
    t25 = (t23 != 0);
    if (t25 == 0)
    {
        c.call(0x20D140u, 0x20ED10u, {I(self)}); // func_0020D140
        t24 = static_cast<int32_t>(c.v0());
        t25 = t24 != 0;
    }
    t27 = (t25 != 0);
    if (t27 == 0)
    {
        c.call(0x20D398u, 0x20ED20u, {I(self)}); // func_0020D398
        t26 = static_cast<int32_t>(c.v0());
        t27 = t26 != 0;
    }
    if ((t27 != 0))
    {
        result = 0;
        goto done;
    }
    switch (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))))
    {
        default:;
        t29 = static_cast<int32_t>(c.u8(0x5CB010u)) != 0;
        if (t29 == 0)
        {
            c.call(0x26F1D8u, 0x20ED70u, {I(self)}); // func_0026F1D8
            t28 = static_cast<int32_t>(c.v0());
            t29 = t28 != 0;
        }
        if (((t29 != 0) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 256) != 0)))
        {
            self_27 = self;
            mode_23 = 1;
            phase_23 = 1;
            stepArg_23 = 0;
            {
                c.put8((self_27 + 0x2F4u), static_cast<uint8_t>(mode_23));
                c.put8((self_27 + 0x2F5u), static_cast<uint8_t>(phase_23));
                c.put8((self_27 + 0x2F6u), 0u);
                c.put8((self_27 + 0x2F7u), static_cast<uint8_t>(stepArg_23));
            }
        }
        else
        {
            self_28 = self;
            mode_24 = 1;
            phase_24 = 0;
            stepArg_24 = 0;
            {
                c.put8((self_28 + 0x2F4u), static_cast<uint8_t>(mode_24));
                c.put8((self_28 + 0x2F5u), static_cast<uint8_t>(phase_24));
                c.put8((self_28 + 0x2F6u), 0u);
                c.put8((self_28 + 0x2F7u), static_cast<uint8_t>(stepArg_24));
            }
        }
        result = 1;
        goto done;
        case 44:;
        c.put32((self + 0x17A4u), 0);
        c.call(0x31CFE0u, 0x20EDB4u, {}); // irand
        t30 = static_cast<uint32_t>(c.v0());
        dice = t30;
        goto L1_stagger;
        case 1:;
        case 6:;
        case 8:;
        case 10:;
        case 12:;
        case 14:;
        case 15:;
        case 16:;
        case 17:;
        case 18:;
        case 19:;
        case 21:;
        case 22:;
        case 23:;
        case 24:;
        case 25:;
        case 26:;
        case 27:;
        if (static_cast<int32_t>(c.u8(0x5CB010u)) == 0)
        {
            c.call(0x26F1D8u, 0x20EDF8u, {I(self)}); // func_0026F1D8
        }
        self_29 = self;
        mode_25 = 1;
        phase_25 = 1;
        stepArg_25 = 0;
        {
            c.put8((self_29 + 0x2F4u), static_cast<uint8_t>(mode_25));
            c.put8((self_29 + 0x2F5u), static_cast<uint8_t>(phase_25));
            c.put8((self_29 + 0x2F6u), 0u);
            c.put8((self_29 + 0x2F7u), static_cast<uint8_t>(stepArg_25));
        }
        result = 1;
        goto done;
        case 13:;
        self_30 = self;
        mode_26 = 1;
        phase_26 = 4;
        stepArg_26 = 0;
        {
            c.put8((self_30 + 0x2F4u), static_cast<uint8_t>(mode_26));
            c.put8((self_30 + 0x2F5u), static_cast<uint8_t>(phase_26));
            c.put8((self_30 + 0x2F6u), 0u);
            c.put8((self_30 + 0x2F7u), static_cast<uint8_t>(stepArg_26));
        }
        result = 1;
        goto done;
        case 9:;
        case 11:;
        case 28:;
        case 48:;
        case 82:;
        self_31 = self;
        mode_27 = 1;
        phase_27 = 8;
        stepArg_27 = 2;
        {
            c.put8((self_31 + 0x2F4u), static_cast<uint8_t>(mode_27));
            c.put8((self_31 + 0x2F5u), static_cast<uint8_t>(phase_27));
            c.put8((self_31 + 0x2F6u), 0u);
            c.put8((self_31 + 0x2F7u), static_cast<uint8_t>(stepArg_27));
        }
        c.put32((self + 0x17A4u), 0);
        result = 1;
        goto done;
        case 20:;
        case 83:;
        self_32 = self;
        mode_28 = 1;
        phase_28 = 19;
        stepArg_28 = 0;
        {
            c.put8((self_32 + 0x2F4u), static_cast<uint8_t>(mode_28));
            c.put8((self_32 + 0x2F5u), static_cast<uint8_t>(phase_28));
            c.put8((self_32 + 0x2F6u), 0u);
            c.put8((self_32 + 0x2F7u), static_cast<uint8_t>(stepArg_28));
        }
        result = 1;
        goto done;
        case 42:;
        case 46:;
        case 47:;
        case 49:;
        case 50:;
        case 52:;
        case 54:;
        self_33 = self;
        mode_29 = 1;
        phase_29 = 1;
        stepArg_29 = 0;
        {
            c.put8((self_33 + 0x2F4u), static_cast<uint8_t>(mode_29));
            c.put8((self_33 + 0x2F5u), static_cast<uint8_t>(phase_29));
            c.put8((self_33 + 0x2F6u), 0u);
            c.put8((self_33 + 0x2F7u), static_cast<uint8_t>(stepArg_29));
        }
        c.put32((self + 0x17A4u), 0);
        result = 1;
        goto done;
        case 51:;
        case 53:;
        self_34 = self;
        mode_30 = 1;
        phase_30 = 3;
        stepArg_30 = 0;
        {
            c.put8((self_34 + 0x2F4u), static_cast<uint8_t>(mode_30));
            c.put8((self_34 + 0x2F5u), static_cast<uint8_t>(phase_30));
            c.put8((self_34 + 0x2F6u), 0u);
            c.put8((self_34 + 0x2F7u), static_cast<uint8_t>(stepArg_30));
        }
        result = 1;
        goto done;
        case 84:;
        c.putF((self + 0x114u), 0.3f);
        self_35 = self;
        mode_31 = 1;
        phase_31 = 19;
        stepArg_31 = 0;
        {
            c.put8((self_35 + 0x2F4u), static_cast<uint8_t>(mode_31));
            c.put8((self_35 + 0x2F5u), static_cast<uint8_t>(phase_31));
            c.put8((self_35 + 0x2F6u), 0u);
            c.put8((self_35 + 0x2F7u), static_cast<uint8_t>(stepArg_31));
        }
        c.put16((self + 0x54Au), 0);
        result = 1;
        goto done;
    }
    L1_stagger:;
    if ((dice & 1u) != 0)
    {
        self_36 = self;
        mode_32 = 1;
        phase_32 = 0;
        stepArg_32 = 1;
        {
            c.put8((self_36 + 0x2F4u), static_cast<uint8_t>(mode_32));
            c.put8((self_36 + 0x2F5u), static_cast<uint8_t>(phase_32));
            c.put8((self_36 + 0x2F6u), 0u);
            c.put8((self_36 + 0x2F7u), static_cast<uint8_t>(stepArg_32));
        }
    }
    else
    {
        self_37 = self;
        mode_33 = 1;
        phase_33 = 1;
        stepArg_33 = 1;
        {
            c.put8((self_37 + 0x2F4u), static_cast<uint8_t>(mode_33));
            c.put8((self_37 + 0x2F5u), static_cast<uint8_t>(phase_33));
            c.put8((self_37 + 0x2F6u), 0u);
            c.put8((self_37 + 0x2F7u), static_cast<uint8_t>(stepArg_33));
        }
    }
    result = 1;
    c.loop();
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- ours/20EF08.c

// func_0020EF08
template <class Env>
bool f20EF08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    int32_t flags{};
    int32_t kind{};
    uint32_t t1{};
    uint32_t self_2{};
    int32_t mode{};
    int32_t phase{};
    int32_t stepArg{};
    uint32_t self_3{};
    int32_t mode_2{};
    int32_t phase_2{};
    int32_t stepArg_2{};
    int32_t result{};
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
    int32_t t2{};
    int32_t t3{};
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
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = c.u32((self + 0xF0u));
    c.call(0x2DB6B0u, 0x20EF24u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2DA038u, 0x20EF40u, {I(pos), I(c.u32((t1 + 0xF0u)))}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest
    kind = static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u)));
    if ((((((kind == 30) || (kind == 31)) || (kind == 33)) || (kind == 32)) || (kind == 34)))
    {
        if ((c.s32((self + 0x16D0u)) & 0x1000000) != 0)
        {
            self_2 = self;
            mode = 1;
            phase = 27;
            stepArg = 2;
            {
                c.put8((self_2 + 0x2F4u), static_cast<uint8_t>(mode));
                c.put8((self_2 + 0x2F5u), static_cast<uint8_t>(phase));
                c.put8((self_2 + 0x2F6u), 0u);
                c.put8((self_2 + 0x2F7u), static_cast<uint8_t>(stepArg));
            }
        }
        else
        {
            self_3 = self;
            mode_2 = 1;
            phase_2 = 26;
            stepArg_2 = 0;
            {
                c.put8((self_3 + 0x2F4u), static_cast<uint8_t>(mode_2));
                c.put8((self_3 + 0x2F5u), static_cast<uint8_t>(phase_2));
                c.put8((self_3 + 0x2F6u), 0u);
                c.put8((self_3 + 0x2F7u), static_cast<uint8_t>(stepArg_2));
            }
        }
        result = 1;
        goto done;
    }
    if (kind == 35)
    {
        if ((c.s32((self + 0x16D0u)) & 0x1000000) != 0)
        {
            self_4 = self;
            mode_3 = 1;
            phase_3 = 27;
            stepArg_3 = 0;
            {
                c.put8((self_4 + 0x2F4u), static_cast<uint8_t>(mode_3));
                c.put8((self_4 + 0x2F5u), static_cast<uint8_t>(phase_3));
                c.put8((self_4 + 0x2F6u), 0u);
                c.put8((self_4 + 0x2F7u), static_cast<uint8_t>(stepArg_3));
            }
        }
        else
        {
            if (c.s32((self + 0x748u)) != 0)
            {
                c.call(0x2814B8u, 0x20F034u, {I(static_cast<uint32_t>(c.s32((self + 0x748u))))}); // Obj2810_ClearState_B
            }
        }
        result = 1;
        goto done;
    }
    if (((((((kind == 37) || (kind == 38)) || (kind == 40)) || (kind == 28)) || (kind == 29)) || (kind == 39)))
    {
        if ((c.s32((self + 0x16D0u)) & 0x1000000) != 0)
        {
            self_5 = self;
            mode_4 = 1;
            phase_4 = 27;
            stepArg_4 = 2;
            {
                c.put8((self_5 + 0x2F4u), static_cast<uint8_t>(mode_4));
                c.put8((self_5 + 0x2F5u), static_cast<uint8_t>(phase_4));
                c.put8((self_5 + 0x2F6u), 0u);
                c.put8((self_5 + 0x2F7u), static_cast<uint8_t>(stepArg_4));
            }
        }
        else
        {
            self_6 = self;
            mode_5 = 1;
            phase_5 = 26;
            stepArg_5 = 0;
            {
                c.put8((self_6 + 0x2F4u), static_cast<uint8_t>(mode_5));
                c.put8((self_6 + 0x2F5u), static_cast<uint8_t>(phase_5));
                c.put8((self_6 + 0x2F6u), 0u);
                c.put8((self_6 + 0x2F7u), static_cast<uint8_t>(stepArg_5));
            }
        }
        result = 1;
        goto done;
    }
    if (((kind == 44) || (kind == 36)))
    {
        result = 1;
        goto done;
    }
    flags = c.s32((self + 0x16D0u));
    if (((((flags & 0x800000) != 0) && (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)) && (static_cast<int32_t>(c.u8(0x5CB010u)) == 0)))
    {
        result = 1;
        goto done;
    }
    t3 = ((!((flags & 0x1000000) != 0)) && (c.s32((self + 0x748u)) != 0));
    if (t3 != 0)
    {
        c.call(0x2815D0u, 0x20F178u, {I(static_cast<uint32_t>(c.s32((self + 0x748u))))}); // func_002815D0
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        result = 1;
        goto done;
    }
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 8) != 0)
    {
        result = 1;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        self_7 = self;
        mode_6 = 1;
        phase_6 = 26;
        stepArg_6 = 0;
        {
            c.put8((self_7 + 0x2F4u), static_cast<uint8_t>(mode_6));
            c.put8((self_7 + 0x2F5u), static_cast<uint8_t>(phase_6));
            c.put8((self_7 + 0x2F6u), 0u);
            c.put8((self_7 + 0x2F7u), static_cast<uint8_t>(stepArg_6));
        }
        result = 1;
        goto done;
    }
    if ((c.s32((self + 0x16D0u)) & 0x1000000) != 0)
    {
        switch (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))))
        {
            case 2:;
            case 3:;
            case 4:;
            case 5:;
            case 7:;
            case 21:;
            case 22:;
            case 23:;
            case 24:;
            case 27:;
            case 44:;
            self_8 = self;
            mode_7 = 1;
            phase_7 = 27;
            stepArg_7 = 0;
            {
                c.put8((self_8 + 0x2F4u), static_cast<uint8_t>(mode_7));
                c.put8((self_8 + 0x2F5u), static_cast<uint8_t>(phase_7));
                c.put8((self_8 + 0x2F6u), 0u);
                c.put8((self_8 + 0x2F7u), static_cast<uint8_t>(stepArg_7));
            }
            result = 1;
            goto done;
            case 13:;
            self_9 = self;
            mode_8 = 1;
            phase_8 = 27;
            stepArg_8 = 2;
            {
                c.put8((self_9 + 0x2F4u), static_cast<uint8_t>(mode_8));
                c.put8((self_9 + 0x2F5u), static_cast<uint8_t>(phase_8));
                c.put8((self_9 + 0x2F6u), 0u);
                c.put8((self_9 + 0x2F7u), static_cast<uint8_t>(stepArg_8));
            }
            result = 1;
            goto done;
            default:;
            self_10 = self;
            mode_9 = 1;
            phase_9 = 27;
            stepArg_9 = 1;
            {
                c.put8((self_10 + 0x2F4u), static_cast<uint8_t>(mode_9));
                c.put8((self_10 + 0x2F5u), static_cast<uint8_t>(phase_9));
                c.put8((self_10 + 0x2F6u), 0u);
                c.put8((self_10 + 0x2F7u), static_cast<uint8_t>(stepArg_9));
            }
            result = 1;
            goto done;
        }
    }
    c.call(0x26F1D8u, 0x20F24Cu, {I(self)}); // func_0026F1D8
    t4 = static_cast<int32_t>(c.v0());
    if (t4 == 0)
    {
        c.call(0x26F120u, 0x20F25Cu, {I(self)}); // func_0026F120
        c.call(0x26F1D8u, 0x20F264u, {I(self)}); // func_0026F1D8
        t5 = static_cast<int32_t>(c.v0());
        if (t5 != 0)
        {
            c.call(0x270C78u, 0x20F274u, {I(self)}); // func_00270C78
            result = 1;
            goto done;
        }
    }
    switch (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))))
    {
        default:;
        if (c.s32((self + 0x748u)) != 0)
        {
            c.call(0x2814B8u, 0x20F2BCu, {I(static_cast<uint32_t>(c.s32((self + 0x748u))))}); // Obj2810_ClearState_B
        }
        break;
        case 44:;
        if (c.s32((self + 0x748u)) != 0)
        {
            c.call(0x2814B8u, 0x20F2D8u, {I(static_cast<uint32_t>(c.s32((self + 0x748u))))}); // Obj2810_ClearState_B
        }
        break;
        case 1:;
        case 6:;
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
        case 42:;
        case 46:;
        case 47:;
        case 48:;
        case 49:;
        case 50:;
        case 51:;
        case 52:;
        case 53:;
        case 54:;
        case 82:;
        case 83:;
        case 84:;
        if (c.s32((self + 0x748u)) != 0)
        {
            c.call(0x2814D0u, 0x20F2F4u, {I(static_cast<uint32_t>(c.s32((self + 0x748u))))}); // Obj2810_ClearState_C
        }
        break;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fcae8.c

// DamageFiveObj_clearHits
template <class Env>
bool f20F310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((c.u32((self + 0x670u)) + 0x46u), 0);
    c.put32((c.u32((self + 0x670u)) + 0x4Cu), 0);
    c.call(0x1FD668u, 0x20F33Cu, {I(c.u32((self + 0x670u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.put16((c.u32((self + 0x678u)) + 0x46u), 0);
    c.put32((c.u32((self + 0x678u)) + 0x4Cu), 0);
    c.call(0x1FD668u, 0x20F358u, {I(c.u32((self + 0x678u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.put16((c.u32((self + 0x680u)) + 0x46u), 0);
    c.put32((c.u32((self + 0x680u)) + 0x4Cu), 0);
    c.call(0x1FD668u, 0x20F374u, {I(c.u32((self + 0x680u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.put16((c.u32((self + 0x688u)) + 0x46u), 0);
    c.put32((c.u32((self + 0x688u)) + 0x4Cu), 0);
    c.call(0x1FD668u, 0x20F390u, {I(c.u32((self + 0x688u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.put16((c.u32((self + 0x690u)) + 0x46u), 0);
    c.put32((c.u32((self + 0x690u)) + 0x4Cu), 0);
    c.call(0x1FD668u, 0x20F3ACu, {I(c.u32((self + 0x690u))), I(0)}); // cDamageUnit_SetDamageCollActive
done:
    return c.leave();
}
}

extern const Function kCode20[59] = {
    {"func_002000F8", 0x2000F8u, &callEntry<&f2000F8<kamite::native::RealEnv>>, &g_held<&f2000F8<kamite::native::RealEnv>>},
    {"cDoor_getJumpData", 0x2004C8u, &callEntry<&f2004C8<kamite::native::RealEnv>>, &g_held<&f2004C8<kamite::native::RealEnv>>},
    {"func_00200638", 0x200638u, &callEntry<&f200638<kamite::native::RealEnv>>, &g_held<&f200638<kamite::native::RealEnv>>},
    {"InitSlotParams_200658", 0x200658u, &callEntry<&f200658<kamite::native::RealEnv>>, &g_held<&f200658<kamite::native::RealEnv>>},
    {"Obj0000_Get_Low16_2006B0", 0x2006B0u, &leafEntry<&f2006B0<kamite::native::RealEnv>>, &g_held<&f2006B0<kamite::native::RealEnv>>},
    {"func_002006B8", 0x2006B8u, &callEntry<&f2006B8<kamite::native::RealEnv>>, &g_held<&f2006B8<kamite::native::RealEnv>>},
    {"cDoor_setCasinoJumpPoint", 0x2008B8u, &callEntry<&f2008B8<kamite::native::RealEnv>>, &g_held<&f2008B8<kamite::native::RealEnv>>},
    {"SetField_1C_2009B0", 0x2009B0u, &leafEntry<&f2009B0<kamite::native::RealEnv>>, &g_held<&f2009B0<kamite::native::RealEnv>>},
    {"func_002009E8", 0x2009E8u, &callEntry<&f2009E8<kamite::native::RealEnv>>, &g_held<&f2009E8<kamite::native::RealEnv>>},
    {"func_00200A90", 0x200A90u, &callEntry<&f200A90<kamite::native::RealEnv>>, &g_held<&f200A90<kamite::native::RealEnv>>},
    {"GetSelf_200AB0", 0x200AB0u, &leafEntry<&f200AB0<kamite::native::RealEnv>>, &g_held<&f200AB0<kamite::native::RealEnv>>},
    {"cDvd_init", 0x200AC0u, &callEntry<&f200AC0<kamite::native::RealEnv>>, &g_held<&f200AC0<kamite::native::RealEnv>>},
    {"cDvd_step", 0x200B20u, &callEntry<&f200B20<kamite::native::RealEnv>>, &g_held<&f200B20<kamite::native::RealEnv>>},
    {"cDvd_ReadToBuffer", 0x200B88u, &callEntry<&f200B88<kamite::native::RealEnv>>, &g_held<&f200B88<kamite::native::RealEnv>>},
    {"cDvd_ReadAlloc", 0x200CB0u, &callEntry<&f200CB0<kamite::native::RealEnv>>, &g_held<&f200CB0<kamite::native::RealEnv>>},
    {"cDvd_ReadAllocSized", 0x200DF8u, &callEntry<&f200DF8<kamite::native::RealEnv>>, &g_held<&f200DF8<kamite::native::RealEnv>>},
    {"cDvd_cancel", 0x200F50u, &callEntry<&f200F50<kamite::native::RealEnv>>, &g_held<&f200F50<kamite::native::RealEnv>>},
    {"cDvd_cancelAll", 0x201018u, &callEntry<&f201018<kamite::native::RealEnv>>, &g_held<&f201018<kamite::native::RealEnv>>},
    {"cDvd_Check", 0x201098u, &loopEntry<&f201098<kamite::native::RealEnv>>, &g_held<&f201098<kamite::native::RealEnv>>},
    {"cDvd_CheckWait", 0x201160u, &callEntry<&f201160<kamite::native::RealEnv>>, &g_held<&f201160<kamite::native::RealEnv>>},
    {"func_002011B0", 0x2011B0u, &callEntry<&f2011B0<kamite::native::RealEnv>>, &g_held<&f2011B0<kamite::native::RealEnv>>},
    {"cDvd_FileExist", 0x2011F8u, &callEntry<&f2011F8<kamite::native::RealEnv>>, &g_held<&f2011F8<kamite::native::RealEnv>>},
    {"func_00201228", 0x201228u, &callEntry<&f201228<kamite::native::RealEnv>>, &g_held<&f201228<kamite::native::RealEnv>>},
    {"func_00201250", 0x201250u, &loopEntry<&f201250<kamite::native::RealEnv>>, &g_held<&f201250<kamite::native::RealEnv>>},
    {"func_00201290", 0x201290u, &callEntry<&f201290<kamite::native::RealEnv>>, &g_held<&f201290<kamite::native::RealEnv>>},
    {"cDvd_pollJob", 0x201718u, &callEntry<&f201718<kamite::native::RealEnv>>, &g_held<&f201718<kamite::native::RealEnv>>},
    {"func_00201788", 0x201788u, &leafEntry<&f201788<kamite::native::RealEnv>>, &g_held<&f201788<kamite::native::RealEnv>>},
    {"cDvd_takeFreeJob", 0x2017A8u, &callEntry<&f2017A8<kamite::native::RealEnv>>, &g_held<&f2017A8<kamite::native::RealEnv>>},
    {"cDvd_startJobHeap", 0x201840u, &callEntry<&f201840<kamite::native::RealEnv>>, &g_held<&f201840<kamite::native::RealEnv>>},
    {"func_002018D0", 0x2018D0u, &callEntry<&f2018D0<kamite::native::RealEnv>>, &g_held<&f2018D0<kamite::native::RealEnv>>},
    {"FreeObjectSlot_2018F0", 0x2018F0u, &callEntry<&f2018F0<kamite::native::RealEnv>>, &g_held<&f2018F0<kamite::native::RealEnv>>},
    {"cDvd_stepState", 0x201960u, &callEntry<&f201960<kamite::native::RealEnv>>, &g_held<&f201960<kamite::native::RealEnv>>},
    {"GetField_110C_2019F8", 0x2019F8u, &leafEntry<&f2019F8<kamite::native::RealEnv>>, &g_held<&f2019F8<kamite::native::RealEnv>>},
    {"Entry_releaseIfReady", 0x201A00u, &callEntry<&f201A00<kamite::native::RealEnv>>, &g_held<&f201A00<kamite::native::RealEnv>>},
    {"func_00201A50", 0x201A50u, &callEntry<&f201A50<kamite::native::RealEnv>>, &g_held<&f201A50<kamite::native::RealEnv>>},
    {"func_00201A80", 0x201A80u, &callEntry<&f201A80<kamite::native::RealEnv>>, &g_held<&f201A80<kamite::native::RealEnv>>},
    {"func_00201AB0", 0x201AB0u, &callEntry<&f201AB0<kamite::native::RealEnv>>, &g_held<&f201AB0<kamite::native::RealEnv>>},
    {"ClearWordPair_201AD0", 0x201AD0u, &leafEntry<&f201AD0<kamite::native::RealEnv>>, &g_held<&f201AD0<kamite::native::RealEnv>>},
    {"cE3_menu", 0x201AE0u, &callEntry<&f201AE0<kamite::native::RealEnv>>, &g_held<&f201AE0<kamite::native::RealEnv>>},
    {"cE3_exec", 0x201BE0u, &callEntry<&f201BE0<kamite::native::RealEnv>>, &g_held<&f201BE0<kamite::native::RealEnv>>},
    {"cE3_stepMenuClock", 0x201C28u, &callEntry<&f201C28<kamite::native::RealEnv>>, &g_held<&f201C28<kamite::native::RealEnv>>},
    {"cE3_runDemo", 0x201D20u, &callEntry<&f201D20<kamite::native::RealEnv>>, &g_held<&f201D20<kamite::native::RealEnv>>},
    {"cE3_setEnding", 0x201E80u, &callEntry<&f201E80<kamite::native::RealEnv>>, &g_held<&f201E80<kamite::native::RealEnv>>},
    {"func_00201F20", 0x201F20u, &leafEntry<&f201F20<kamite::native::RealEnv>>, &g_held<&f201F20<kamite::native::RealEnv>>},
    {"cScenario_debugPrint", 0x201F48u, &leafEntry<&f201F48<kamite::native::RealEnv>>, &g_held<&f201F48<kamite::native::RealEnv>>},
    {"func_00201F80", 0x201F80u, &callEntry<&f201F80<kamite::native::RealEnv>>, &g_held<&f201F80<kamite::native::RealEnv>>},
    {"cEm00__ctor", 0x201FA0u, &callEntry<&f201FA0<kamite::native::RealEnv>>, &g_held<&f201FA0<kamite::native::RealEnv>>},
    {"cEm00__dtor", 0x202058u, &callEntry<&f202058<kamite::native::RealEnv>>, &g_held<&f202058<kamite::native::RealEnv>>},
    {"func_002022D0", 0x2022D0u, &callEntry<&f2022D0<kamite::native::RealEnv>>, &g_held<&f2022D0<kamite::native::RealEnv>>},
    {"func_00207EE0", 0x207EE0u, &callEntry<&f207EE0<kamite::native::RealEnv>>, &g_held<&f207EE0<kamite::native::RealEnv>>},
    {"NoOp_208260", 0x208260u, &leafEntry<&f208260<kamite::native::RealEnv>>, &g_held<&f208260<kamite::native::RealEnv>>},
    {"func_00208268", 0x208268u, &callEntry<&f208268<kamite::native::RealEnv>>, &g_held<&f208268<kamite::native::RealEnv>>},
    {"ReturnZero_20D138", 0x20D138u, &leafEntry<&f20D138<kamite::native::RealEnv>>, &g_held<&f20D138<kamite::native::RealEnv>>},
    {"func_0020D140", 0x20D140u, &callEntry<&f20D140<kamite::native::RealEnv>>, &g_held<&f20D140<kamite::native::RealEnv>>},
    {"func_0020D398", 0x20D398u, &callEntry<&f20D398<kamite::native::RealEnv>>, &g_held<&f20D398<kamite::native::RealEnv>>},
    {"cEm00_rollCounterOnHit", 0x20DA18u, &callEntry<&f20DA18<kamite::native::RealEnv>>, &g_held<&f20DA18<kamite::native::RealEnv>>},
    {"func_0020E480", 0x20E480u, &callEntry<&f20E480<kamite::native::RealEnv>>, &g_held<&f20E480<kamite::native::RealEnv>>},
    {"func_0020EF08", 0x20EF08u, &callEntry<&f20EF08<kamite::native::RealEnv>>, &g_held<&f20EF08<kamite::native::RealEnv>>},
    {"DamageFiveObj_clearHits", 0x20F310u, &callEntry<&f20F310<kamite::native::RealEnv>>, &g_held<&f20F310<kamite::native::RealEnv>>},
};
}
