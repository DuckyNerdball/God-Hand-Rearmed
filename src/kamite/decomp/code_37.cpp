// Written by tools/decomp (decomp.h): the decomp's C at 0x370000 to 0x37FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/000000.c

// Obj0000_Set_Field_80_372C68
template <class Env>
bool f372C68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    uint32_t result{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    c.put32((arg0 + 0x80u), 0x3BAFE0u);
    result = arg0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/sde_system.cpp

// cAdx::~cAdx (func_00372C80)
template <class Env>
bool f372C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x80u), 0x3BAFE0u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x372CA4u, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// cAdx::setFile (func_00373118)
template <class Env>
bool f373118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t afs{};
    uint32_t hed{};
    int32_t srd{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<int32_t>(c.arg(1));
    hed = static_cast<uint32_t>(c.arg(2));
    srd = static_cast<int32_t>(c.arg(3));
    c.put32((self + 0x48u), 1);
    c.put32((self + 0x74u), afs);
    c.put32((self + 0x7Cu), c.u32((hed + 0x8u)));
    c.put32((self + 0x6Cu), c.u32((hed + 0x4u)));
    c.put32((self + 0x4Cu), c.u32((self + 0x4Cu)) | 1u);
    if (srd != 0)
    {
        c.put32((self + 0x4Cu), c.u32((self + 0x4Cu)) | 0x10u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cAdx::release (ResetNodeData_3733C8)
template <class Env>
bool f3733C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x3733DCu, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x373B20u, 0x3733ECu, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x374318u, 0x373400u, {I(self)}); // AIX_WORK::release
    }
    else
    {
        c.call(0x373D48u, 0x373410u, {I(self)}); // ADX_WORK::release
    }
    c.call(0x3A52F0u, 0x373420u, {I(self), I(0), I(0x84u)}); // memset
done:
    return c.leave();
}

// cAdx::stop (UpdateSequenceNode_373430)
template <class Env>
bool f373430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x373444u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x373B20u, 0x373454u, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x374548u, 0x373468u, {I(self)}); // AIX_WORK::stop
    }
    else
    {
        c.call(0x373F78u, 0x373478u, {I(self)}); // ADX_WORK::stop
    }
done:
    return c.leave();
}

// cAdx::pause (UpdateSequenceNodeSetFlag_373488)
template <class Env>
bool f373488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x37349Cu, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x373B20u, 0x3734ACu, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x374570u, 0x3734C0u, {I(self)}); // AIX_WORK::pause
    }
    else
    {
        c.call(0x373FA0u, 0x3734D0u, {I(self)}); // ADX_WORK::pause
    }
    c.put32((self + 0x4Cu), c.u32((self + 0x4Cu)) | 2u);
done:
    return c.leave();
}

// cAdx::pauseOff (UpdateStateAndClearFlag_3734F0)
template <class Env>
bool f3734F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x373504u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x373B20u, 0x373514u, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x374598u, 0x373528u, {I(self)}); // AIX_WORK::pauseOff
    }
    else
    {
        c.call(0x373FC8u, 0x373538u, {I(self)}); // ADX_WORK::pauseOff
    }
    c.put32((self + 0x4Cu), c.u32((self + 0x4Cu)) & 0xFFFFFFFDu);
done:
    return c.leave();
}

// cAdx::setOutVol (UpdateSequenceNodeWeighted_373560)
template <class Env>
bool f373560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float vol{};
    int32_t ch{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    vol = c.argF(0);
    ch = static_cast<int32_t>(c.arg(1));
    c.call(0x373A50u, 0x373584u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x373B20u, 0x373594u, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x3745C0u, 0x3735B0u, {I(self), I(c.s32((self + 0x54u))), I(ch)}, {vol}); // AIX_WORK::setOutVol
    }
    else
    {
        c.call(0x373FF0u, 0x3735C4u, {I(self), I(c.s32((self + 0x54u)))}, {vol}); // ADX_WORK::setOutVol
    }
done:
    return c.leave();
}

// cAdx::setFade (func_003735E0)
template <class Env>
bool f3735E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float vol{};
    float time{};
    int32_t ch{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    vol = c.argF(0);
    time = c.argF(1);
    ch = static_cast<int32_t>(c.arg(1));
    c.call(0x373A50u, 0x37360Cu, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    if (flt(vol, 0.001f))
    {
        vol = 0.0f;
    }
    c.call(0x373B20u, 0x373640u, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x374720u, 0x37365Cu, {I(self), I(ch)}, {vol, time}); // AIX_WORK::setFade
    }
    else
    {
        c.call(0x3740C8u, 0x373670u, {I(self)}, {vol, time}); // ADX_WORK::setFade
    }
done:
    return c.leave();
}

// cAdx::setPan (ForwardSequenceItems_373690)
template <class Env>
bool f373690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t pan{};
    int32_t ch{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pan = static_cast<int32_t>(c.arg(1));
    ch = static_cast<int32_t>(c.arg(2));
    c.call(0x373A50u, 0x3736B4u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    if (c.s32((self + 0x58u)) > 1)
    {
        c.call(0x374820u, 0x3736D8u, {I(self), I(ch), I(pan)}); // AIX_WORK::setPan
    }
    else
    {
        c.call(0x374120u, 0x3736ECu, {I(self), I(ch), I(pan)}); // ADX_WORK::setPan
    }
done:
    return c.leave();
}

// cAdx::setPos (UpdateSequenceState_373708)
template <class Env>
bool f373708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t x{};
    int32_t y{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    y = static_cast<int32_t>(c.arg(2));
    c.call(0x373A50u, 0x37372Cu, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x373B20u, 0x37373Cu, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 1)
    {
        c.call(0x374148u, 0x373754u, {I(self), I(x), I(y)}); // ADX_WORK::setPos
    }
done:
    return c.leave();
}

// cAdx::getStat (GetSequenceResult_373770)
template <class Env>
bool f373770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    int32_t stat{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x373784u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x373B20u, 0x373794u, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x3748A8u, 0x3737A8u, {I(self)}); // AIX_WORK::getStat
        t3 = static_cast<int32_t>(c.v0());
        stat = t3;
    }
    else
    {
        c.call(0x374170u, 0x3737B8u, {I(self)}); // ADX_WORK::getStat
        t4 = static_cast<int32_t>(c.v0());
        stat = t4;
    }
    result = stat;
done:
    c.returnI(result);
    return c.leave();
}

// cAdx::checkFlag (IsSequenceFlagSet_3737C8)
template <class Env>
bool f3737C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.arg(1));
    c.call(0x373A50u, 0x3737E4u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint32_t>((c.u32((self + 0x4Cu)) & flag) != 0u));
done:
    c.returnI(result);
    return c.leave();
}

// cAdx::setFlag (SetSequenceFlags_373810)
template <class Env>
bool f373810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.arg(1));
    c.call(0x373A50u, 0x37382Cu, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.put32((self + 0x4Cu), c.u32((self + 0x4Cu)) | flag);
done:
    return c.leave();
}

// cAdx::clearFlag (ClearFlagBits_373858)
template <class Env>
bool f373858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.arg(1));
    c.call(0x373A50u, 0x373874u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.put32((self + 0x4Cu), c.u32((self + 0x4Cu)) & (~flag));
done:
    return c.leave();
}

// cAdx::setVol (func_003738A0)
template <class Env>
bool f3738A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float vol{};
    int32_t ch{};
    int32_t t1{};
    int32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    vol = c.argF(0);
    ch = static_cast<int32_t>(c.arg(1));
    c.call(0x373A50u, 0x3738C4u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x373B20u, 0x3738D4u, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        if (ch < 0)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < c.s32((self + 0x58u)))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0x2Cu), vol);
                }
                i = add(i, 1);
            }
        }
        else
        {
            c.putF(((self + static_cast<uint32_t>(ch) * 4u) + 0x2Cu), vol);
        }
    }
    else
    {
        c.putF((self + 0x20u), vol);
    }
done:
    return c.leave();
}

// cAdx::getVol (GetSequenceBlendWeight_373938)
template <class Env>
bool f373938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ch{};
    int32_t t1{};
    float result{};
    float vol{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    c.call(0x373A50u, 0x373954u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0.0f;
        goto done;
    }
    c.call(0x373B20u, 0x373970u, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        vol = c.f32(((self + static_cast<uint32_t>(ch) * 4u) + 0x2Cu));
    }
    else
    {
        vol = c.f32((self + 0x20u));
    }
    result = vol;
done:
    c.returnF(result);
    return c.leave();
}

// cAdx::setMasterVol (SetSequenceBlendWeight_3739A0)
template <class Env>
bool f3739A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float vol{};
    int32_t now{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    vol = c.argF(0);
    now = static_cast<int32_t>(c.arg(1));
    c.call(0x373A50u, 0x3739C4u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x373B20u, 0x3739D4u, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.putF((self + 0x40u), vol);
        if (now == 1)
        {
            c.putF((self + 0x3Cu), vol);
        }
    }
    else
    {
        c.putF((self + 0x30u), vol);
        if (now == 1)
        {
            c.putF((self + 0x2Cu), vol);
        }
    }
done:
    return c.leave();
}

// cAdx::setWait (SetSequenceParam_373A18)
template <class Env>
bool f373A18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t frame{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<int32_t>(c.arg(1));
    c.call(0x373A50u, 0x373A34u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.put32((self + 0x50u), frame);
done:
    return c.leave();
}

// cAdx::isOpen (func_00373A50)
template <class Env>
bool f373A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0x48u));
done:
    c.returnI(result);
    return c.leave();
}

// cAdx::isPause (func_00373A58)
template <class Env>
bool f373A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x4Cu)) & 2u) != 0)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdx::isSrd (func_00373A68)
template <class Env>
bool f373A68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x4Cu)) & 0x10u) != 0)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdx::isFadeOut (func_00373A78)
template <class Env>
bool f373A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x373A8Cu, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 1;
        goto done;
    }
    c.call(0x373B20u, 0x373A9Cu, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((self + 0x58u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (flt(0.0f, c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x1Cu))))
                {
                    result = 0;
                    goto done;
                }
            }
            i = add(i, 1);
        }
    }
    else
    {
        if (flt(0.0f, c.f32((self + 0x18u))))
        {
            result = 0;
            goto done;
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cAdx::isAix (func_00373B20)
template <class Env>
bool f373B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x58u)) > 1)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdx::getTrkNum (func_00373B30)
template <class Env>
bool f373B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x373B44u, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32((self + 0x58u));
done:
    c.returnI(result);
    return c.leave();
}

// cAdx::getChNum (GetSequenceHandle_373B68)
template <class Env>
bool f373B68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x373B7Cu, {I(self)}); // cAdx::isOpen
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x373B20u, 0x373B8Cu, {I(self)}); // cAdx::isAix
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        result = c.s32((self + 0x10u));
        goto done;
    }
    result = c.s32((self + 0x10u));
done:
    c.returnI(result);
    return c.leave();
}

// ADX_WORK::create (func_00373BA8)
template <class Env>
bool f373BA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t rate{};
    int32_t time{};
    int32_t mem{};
    int32_t srd{};
    int32_t rate_2{};
    int32_t t1{};
    int32_t t2{};
    int32_t time_2{};
    int32_t t3{};
    int32_t work{};
    int32_t ch{};
    int32_t size{};
    int32_t time_3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t result{};
    uint32_t t6{};
    int32_t rate_3{};
    int32_t t7{};
    int32_t time_4{};
    int32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    rate = static_cast<int32_t>(c.arg(1));
    time = static_cast<int32_t>(c.arg(2));
    mem = static_cast<int32_t>(c.arg(3));
    srd = static_cast<int32_t>(c.arg(4));
    if (((c.s32((self + 0x10u)) >= 2) || (srd == 0)))
    {
        if (mem == 1)
        {
            c.put32((self + 0x8u), (add((mul(c.s32((self + 0x10u)), 0x40C0)), 64)));
        }
        else
        {
            t2 = c.s32((self + 0x10u));
            rate_2 = rate;
            {
                t1 = (mul((quotient(rate_2, 1000)), 0x61A8));
            }
            time_2 = time;
            {
                work = (add((mul(t2, 0x40C0)), 36));
                ch = t2;
                size = t1;
                time_3 = time_2;
                {
                    t4 = (mul((quotient((add((mul((quotient((mul(ch, size)), 44)), (add(time_3, 1)))), 2048)), 2048)), 2048));
                }
                t3 = (add(t4, work));
            }
            c.put32((self + 0x8u), (add(t3, 64)));
        }
        c.call(0x31C8E0u, 0x373C60u, {I(static_cast<uint32_t>(c.s32((self + 0x8u)))), I(0x40u), I(0x754210u)}); // MemAlloc
        t5 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x4u), t5);
        if (c.u32((self + 0x4u)) == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.call(0x329438u, 0x373C78u, {I(c.s32((self + 0x10u))), I(c.u32((self + 0x4u))), I(c.s32((self + 0x8u)))}); // ADXT_Create
        t6 = static_cast<uint32_t>(c.v0());
        c.put32(self, t6);
    }
    else
    {
        if (mem == 1)
        {
            c.put32((self + 0x8u), 0x85C0);
        }
        else
        {
            rate_3 = rate;
            {
                t7 = (mul((quotient(rate_3, 1000)), 0x61A8));
            }
            time_4 = time;
            {
                t8 = (mul((quotient((add((mul((quotient((mul(1, t7)), 44)), (add(time_4, 1)))), 2048)), 2048)), 2048));
            }
            c.put32((self + 0x8u), (add(t8, 0x85E4)));
        }
        c.call(0x31C8E0u, 0x373CF8u, {I(static_cast<uint32_t>(c.s32((self + 0x8u)))), I(0x40u), I(0x754210u)}); // MemAlloc
        t9 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x4u), t9);
        if (c.u32((self + 0x4u)) == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.call(0x3297A8u, 0x373D0Cu, {I(c.u32((self + 0x4u))), I(c.s32((self + 0x8u)))}); // ADXT_Create3D
        t10 = static_cast<uint32_t>(c.v0());
        c.put32(self, t10);
    }
    if (c.u32(self) == 0x0u)
    {
        c.call(0x31C928u, 0x373D28u, {I(c.u32((self + 0x4u))), I(0x754210u)}); // MemFree
        c.put32((self + 0x4u), 0x0u);
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ADX_WORK::release (FreeSequenceNode_373D48)
template <class Env>
bool f373D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x3298C0u, 0x373D6Cu, {I(c.u32(self))}); // ADXT_Destroy
        c.call(0x31C928u, 0x373D7Cu, {I(c.u32((self + 0x4u))), I(0x754210u)}); // MemFree
    }
done:
    return c.leave();
}

// ADX_WORK::standby (func_00373D90)
template <class Env>
bool f373D90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t afs{};
    uint32_t tbl{};
    uint32_t pMem{};
    int32_t srd{};
    int32_t result{};
    int32_t mem{};
    uint32_t self_2{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<int32_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    pMem = static_cast<uint32_t>(c.arg(3));
    srd = static_cast<int32_t>(c.arg(4));
    if (c.u32(self) != 0)
    {
        result = 0;
        goto done;
    }
    if (c.u8((tbl + 0x10u)) != 0)
    {
        mem = 1;
    }
    else
    {
        mem = 0;
    }
    c.putF((self + 0x20u), toFloat(static_cast<int32_t>(c.u8((tbl + 0xCu)))));
    c.putF((self + 0x24u), toFloat(static_cast<int32_t>(c.u16((tbl + 0x4u)))));
    c.putF((self + 0x28u), toFloat(static_cast<int32_t>(c.u16((tbl + 0x6u)))));
    c.putF((self + 0x18u), 0.0f);
    c.putF((self + 0x1Cu), 0.0f);
    c.putF((self + 0x34u), (fdiv(toFloat((add(toInt((fmul((fdiv(toFloat(static_cast<int32_t>(c.u8((tbl + 0xDu)))), toFloat(static_cast<int32_t>(c.u8((tbl + 0xCu)))))), 1e+02f))), 1))), 1e+02f)));
    c.put32((self + 0xCu), static_cast<int32_t>(c.u16((tbl + 0x8u))));
    self_2 = tbl;
    {
        t1 = static_cast<uint32_t>(((static_cast<int32_t>(c.u8((self_2 + 0xBu))) >> 2) & 3));
    }
    c.put32((self + 0x10u), static_cast<int32_t>(t1));
    if (c.s32((self + 0x10u)) == 0)
    {
        c.put32((self + 0x10u), 2);
    }
    c.putF((self + 0x2Cu), 1.0f);
    c.putF((self + 0x30u), 1.0f);
    c.call(0x373BA8u, 0x373EB4u, {I(self), I(static_cast<int32_t>(c.u16((tbl + 0x8u)))), I(static_cast<int32_t>(c.u8((tbl + 0xFu)))), I(mem), I(srd)}); // ADX_WORK::create
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x373FA0u, 0x373ECCu, {I(self)}); // ADX_WORK::pause
    c.call(0x32B188u, 0x373ED8u, {I(c.u32(self)), I(1)}); // ADXT_SetLpFlg
    if (mem == 1)
    {
        c.call(0x32BDC0u, 0x373EECu, {I(c.u32(self)), I(pMem), I(static_cast<int32_t>(c.u16((tbl + 0x2u))))}); // ADXT_StartMemIdx
    }
    else
    {
        c.call(0x32BB48u, 0x373F00u, {I(c.u32(self)), I(afs), I(static_cast<int32_t>(c.u16((tbl + 0x2u))))}); // ADXT_StartAfs
    }
    c.call(0x3741B0u, 0x373F10u, {I(self)}, {2.0f}); // ADX_WORK::setReloadTime
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ADX_WORK::play (func_00373F38)
template <class Env>
bool f373F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t afs{};
    uint32_t tbl{};
    uint32_t pMem{};
    int32_t srd{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<int32_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    pMem = static_cast<uint32_t>(c.arg(3));
    srd = static_cast<int32_t>(c.arg(4));
    c.call(0x373D90u, 0x373F50u, {I(self), I(afs), I(tbl), I(pMem), I(srd)}); // ADX_WORK::standby
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    c.call(0x373FC8u, 0x373F5Cu, {I(self)}); // ADX_WORK::pauseOff
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// ADX_WORK::stop (func_00373F78)
template <class Env>
bool f373F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x329EA8u, 0x373F94u, {I(c.u32(self))}); // ADXT_Stop
    }
done:
    return c.leave();
}

// ADX_WORK::pause (func_00373FA0)
template <class Env>
bool f373FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x32B300u, 0x373FBCu, {I(c.u32(self)), I(1)}); // ADXT_Pause
    }
done:
    return c.leave();
}

// ADX_WORK::pauseOff (func_00373FC8)
template <class Env>
bool f373FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x32B300u, 0x373FE4u, {I(c.u32(self)), I(0)}); // ADXT_Pause
    }
done:
    return c.leave();
}

// ADX_WORK::setFade (func_003740C8)
template <class Env>
bool f3740C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float vol{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    vol = c.argF(0);
    time = c.argF(1);
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    if (feq(time, 0.0f))
    {
        if (fle(vol, c.f32((self + 0x18u))))
        {
            c.putF((self + 0x1Cu), c.f32((self + 0x28u)));
        }
        else
        {
            c.putF((self + 0x1Cu), c.f32((self + 0x24u)));
        }
    }
    else
    {
        c.putF((self + 0x1Cu), time);
    }
    c.putF((self + 0x18u), vol);
done:
    return c.leave();
}

// ADX_WORK::setPan (func_00374120)
template <class Env>
bool f374120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ch{};
    int32_t pan{};
    self = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    pan = static_cast<int32_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        c.call(0x32A6D0u, 0x37413Cu, {I(c.u32(self)), I(ch), I(pan)}); // ADXT_SetOutPan
    }
done:
    return c.leave();
}

// ADX_WORK::setPos (func_00374148)
template <class Env>
bool f374148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t x{};
    int32_t y{};
    self = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    y = static_cast<int32_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        c.call(0x336D08u, 0x374164u, {I(c.u32(self)), I(x), I(y)}); // ADXT_SetOutPos
    }
done:
    return c.leave();
}

// ADX_WORK::getStat (func_00374170)
template <class Env>
bool f374170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x329F98u, 0x37418Cu, {I(c.u32(self))}); // ADXT_GetStat
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// ADX_WORK::setReloadTime (func_003741B0)
template <class Env>
bool f3741B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    if (c.u32(self) != 0)
    {
        if (feq(time, 0.0f))
        {
            c.call(0x32ABE8u, 0x3741F0u, {I(c.u32(self)), I(c.s32((self + 0x10u))), I(c.s32((self + 0xCu)))}, {2.0f}); // ADXT_SetReloadTime
        }
        else
        {
            c.call(0x32ABE8u, 0x374200u, {I(c.u32(self)), I(c.s32((self + 0x10u))), I(c.s32((self + 0xCu)))}, {time}); // ADXT_SetReloadTime
        }
    }
done:
    return c.leave();
}

// AIX_WORK::create (func_00374210)
template <class Env>
bool f374210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t rate{};
    int32_t time{};
    int32_t trk{};
    int32_t size{};
    int32_t rate_2{};
    int32_t t1{};
    int32_t t2{};
    int32_t time_2{};
    int32_t t3{};
    int32_t work{};
    int32_t ch{};
    int32_t size_2{};
    int32_t time_3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t result{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    rate = static_cast<int32_t>(c.arg(1));
    time = static_cast<int32_t>(c.arg(2));
    trk = static_cast<int32_t>(c.arg(3));
    t2 = c.s32((self + 0x10u));
    rate_2 = rate;
    {
        t1 = (mul((quotient(rate_2, 1000)), 0x61A8));
    }
    time_2 = time;
    {
        work = (add((mul(t2, 0x40C0)), 36));
        ch = t2;
        size_2 = t1;
        time_3 = time_2;
        {
            t4 = (mul((quotient((add((mul((quotient((mul(ch, size_2)), 44)), (add(time_3, 1)))), 2048)), 2048)), 2048));
        }
        t3 = (add(t4, work));
    }
    size = t3;
    c.put32((self + 0x8u), (add((mul(size, trk)), 64)));
    c.call(0x31C8E0u, 0x3742B8u, {I(static_cast<uint32_t>(c.s32((self + 0x8u)))), I(0x40u), I(0x754210u)}); // MemAlloc
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x4u), t5);
    if (c.u32((self + 0x4u)) == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x32D340u, 0x3742D4u, {I(trk), I(c.s32((self + 0x10u))), I(c.u32((self + 0x4u))), I(c.s32((self + 0x8u)))}); // AIXP_Create
    t6 = static_cast<uint32_t>(c.v0());
    c.put32(self, t6);
    if (c.u32(self) == 0x0u)
    {
        c.call(0x31C928u, 0x3742F0u, {I(c.u32((self + 0x4u))), I(0x754210u)}); // MemFree
        c.put32((self + 0x4u), 0x0u);
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// AIX_WORK::release (ClearSequenceNode_374318)
template <class Env>
bool f374318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x32D6F0u, 0x37433Cu, {I(c.u32(self))}); // AIXP_Destroy
        c.call(0x31C928u, 0x37434Cu, {I(c.u32((self + 0x4u))), I(0x754210u)}); // MemFree
    }
done:
    return c.leave();
}

// AIX_WORK::standby (func_00374360)
template <class Env>
bool f374360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t afs{};
    uint32_t tbl{};
    int32_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<int32_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        result = 0;
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u8((tbl + 0xAu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0x2Cu), toFloat(static_cast<int32_t>(c.u8((tbl + 0xCu)))));
            c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0x1Cu), 0.0f);
            c.putF(((self + static_cast<uint32_t>(i) * 4u) + 0x24u), 0.0f);
        }
        i = add(i, 1);
    }
    c.putF((self + 0x34u), toFloat(static_cast<int32_t>(c.u16((tbl + 0x4u)))));
    c.putF((self + 0x38u), toFloat(static_cast<int32_t>(c.u16((tbl + 0x6u)))));
    c.putF((self + 0x44u), (fdiv(toFloat((add(toInt((fmul((fdiv(toFloat(static_cast<int32_t>(c.u8((tbl + 0xDu)))), toFloat(static_cast<int32_t>(c.u8((tbl + 0xCu)))))), 1e+02f))), 1))), 1e+02f)));
    c.put32((self + 0xCu), static_cast<int32_t>(c.u8((tbl + 0xAu))));
    self_2 = tbl;
    {
        t1 = static_cast<uint32_t>(((static_cast<int32_t>(c.u8((self_2 + 0xBu))) >> 2) & 3));
    }
    c.put32((self + 0x10u), static_cast<int32_t>(t1));
    if (c.s32((self + 0x10u)) == 0)
    {
        c.put32((self + 0x10u), 2);
    }
    c.putF((self + 0x3Cu), 1.0f);
    c.putF((self + 0x40u), 1.0f);
    c.call(0x374210u, 0x374488u, {I(self), I(static_cast<int32_t>(c.u16((tbl + 0x8u)))), I(static_cast<int32_t>(c.u8((tbl + 0xFu)))), I(static_cast<int32_t>(c.u8((tbl + 0xAu))))}); // AIX_WORK::create
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x374570u, 0x374498u, {I(self)}); // AIX_WORK::pause
    c.call(0x32DE88u, 0x3744A4u, {I(c.u32(self)), I(1)}); // AIXP_SetLpSw
    c.call(0x32DEF8u, 0x3744B0u, {I(c.u32(self)), I(1)}); // func_0032DEF8
    c.call(0x32DF70u, 0x3744C0u, {I(c.u32(self)), I(1), I(1)}); // func_0032DF70
    c.call(0x32DA28u, 0x3744D0u, {I(c.u32(self)), I(afs), I(static_cast<int32_t>(c.u16((tbl + 0x2u))))}); // AIXP_StartAfs
    c.call(0x374958u, 0x3744E0u, {I(self)}, {2.0f}); // AIX_WORK::setReloadTime
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// AIX_WORK::play (func_00374508)
template <class Env>
bool f374508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t afs{};
    uint32_t tbl{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<int32_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    c.call(0x374360u, 0x374520u, {I(self), I(afs), I(tbl)}); // AIX_WORK::standby
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    c.call(0x374598u, 0x37452Cu, {I(self)}); // AIX_WORK::pauseOff
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// AIX_WORK::stop (func_00374548)
template <class Env>
bool f374548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x32DB70u, 0x374564u, {I(c.u32(self))}); // AIXP_Stop
    }
done:
    return c.leave();
}

// AIX_WORK::pause (func_00374570)
template <class Env>
bool f374570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x32E040u, 0x37458Cu, {I(c.u32(self)), I(1)}); // AIXP_Pause
    }
done:
    return c.leave();
}

// AIX_WORK::pauseOff (func_00374598)
template <class Env>
bool f374598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x32E040u, 0x3745B4u, {I(c.u32(self)), I(0)}); // AIXP_Pause
    }
done:
    return c.leave();
}

// AIX_WORK::setPan (ForwardCollectionItems_374820)
template <class Env>
bool f374820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ch{};
    int32_t pan{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    pan = static_cast<int32_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((self + 0xCu)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x374928u, 0x374868u, {I(self), I(i)}); // AIX_WORK::getAdxt
                t1 = static_cast<uint32_t>(c.v0());
                c.call(0x32A6D0u, 0x37487Cu, {I(t1), I(ch), I(pan)}); // ADXT_SetOutPan
            }
            i = add(i, 1);
        }
    }
done:
    return c.leave();
}

// AIX_WORK::getStat (func_003748A8)
template <class Env>
bool f3748A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x32DC58u, 0x3748CCu, {I(c.u32(self))}); // AIXP_GetStat
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 0:;
        result = 0;
        goto done;
        case 1:;
        result = 2;
        goto done;
        case 2:;
        result = 3;
        goto done;
        case 3:;
        result = 5;
        goto done;
        case 4:;
        default:;
        result = 6;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// AIX_WORK::getAdxt (func_00374928)
template <class Env>
bool f374928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t trk{};
    uint32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    trk = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x32DCD0u, 0x374944u, {I(c.u32(self)), I(trk)}); // AIXP_GetAdxt
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// AIX_WORK::setReloadTime (func_00374958)
template <class Env>
bool f374958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    if (c.u32(self) != 0)
    {
        c.call(0x32DDF8u, 0x374974u, {I(c.u32(self))}, {time}); // AIXP_SetReloadTime
    }
done:
    return c.leave();
}

// SdeEfxGet (SdeSystemEfxGet)
template <class Env>
bool f374980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t core{};
    uint32_t efx{};
    core = static_cast<int16_t>(c.arg(0));
    efx = static_cast<uint32_t>(c.arg(1));
    c.copy(efx, (0x76A7D4u + static_cast<uint32_t>(core) * 32u), 0x20u);
done:
    return c.leave();
}

// SdeEfxSet (StoreSoundEntry_3749D8)
template <class Env>
bool f3749D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t core{};
    uint32_t efx{};
    uint32_t now{};
    int32_t err{};
    int32_t result{};
    int32_t t1{};
    core = static_cast<int16_t>(c.arg(0));
    efx = static_cast<uint32_t>(c.arg(1));
    now = (0x76A7D4u + static_cast<uint32_t>(core) * 32u);
    err = 0;
    if (static_cast<int32_t>(core) == 0)
    {
        err = (static_cast<int32_t>(c.u16((efx + 0x2u))) & 1);
    }
    if (((static_cast<int32_t>(c.s16(efx)) < 0) || (static_cast<int32_t>(c.s16(efx)) >= 10)))
    {
        err = add(err, 1);
    }
    if (((static_cast<int32_t>(c.s16((efx + 0x4u))) < 0) || (static_cast<int32_t>(c.s16((efx + 0x4u))) > 128)))
    {
        err = add(err, 1);
    }
    if (((static_cast<int32_t>(c.s16((efx + 0x6u))) < 0) || (static_cast<int32_t>(c.s16((efx + 0x6u))) > 128)))
    {
        err = add(err, 1);
    }
    if (((static_cast<int32_t>(c.s16((efx + 0x8u))) < 0) || (static_cast<int32_t>(c.s16((efx + 0x8u))) > 127)))
    {
        err = add(err, 1);
    }
    if (((static_cast<int32_t>(c.s16((efx + 0xAu))) < 0) || (static_cast<int32_t>(c.s16((efx + 0xAu))) > 127)))
    {
        err = add(err, 1);
    }
    if ((c.s32((efx + 0xCu)) & 0x1FFFF) != 0x1FFFF)
    {
        err = add(err, 1);
    }
    if (err != 0)
    {
        result = (-1);
        goto done;
    }
    c.put16(now, c.s16(efx));
    c.put16((now + 0x2u), c.u16((efx + 0x2u)));
    c.put16((now + 0x4u), c.s16((efx + 0x4u)));
    c.put16((now + 0x6u), c.s16((efx + 0x6u)));
    c.put16((now + 0x8u), c.s16((efx + 0x8u)));
    c.put16((now + 0xAu), c.s16((efx + 0xAu)));
    c.put32((now + 0xCu), c.s32((efx + 0xCu)));
    c.call(0x374AE0u, 0x374AC4u, {I16(c.s16(now))}); // SdeEfxSizeGet
    t1 = static_cast<int32_t>(c.v0());
    c.put32((now + 0x10u), t1);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeEfxSizeGet (func_00374AE0)
template <class Env>
bool f374AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t type{};
    int32_t result{};
    type = static_cast<int16_t>(c.arg(0));
    result = c.s32((0x3F2160u + static_cast<uint32_t>(type) * 4u));
done:
    c.returnI(result);
    return c.leave();
}

// SdeEfxOutSet (SdeEfxOrderMake)
template <class Env>
bool f374B00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = (0x76B040u + static_cast<uint32_t>(i) * 32u);
            c.copy(t1, (0x76A7D4u + static_cast<uint32_t>(i) * 32u), 0x20u);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeIssDataSet (func_00374B70)
template <class Env>
bool f374B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blk{};
    uint32_t file{};
    int32_t iopAdrs{};
    int32_t spuAdrs{};
    uint32_t hed{};
    uint32_t iss{};
    uint32_t rpc{};
    blk = static_cast<int16_t>(c.arg(0));
    file = static_cast<uint32_t>(c.arg(1));
    iopAdrs = static_cast<int32_t>(c.arg(2));
    spuAdrs = static_cast<int32_t>(c.arg(3));
    hed = static_cast<uint32_t>(c.arg(4));
    iss = (0x76DF10u + static_cast<uint32_t>(blk) * 32u);
    rpc = 0x76A880u;
    c.put32(iss, c.s32(file));
    c.put32((iss + 0x4u), (file + static_cast<uint32_t>(c.s32((file + 0x4u)))));
    c.put32((iss + 0x8u), iopAdrs);
    c.put32((iss + 0xCu), spuAdrs);
    if (c.s32((file + 0x10u)) == 0)
    {
        c.put32((iss + 0x10u), 0x0u);
    }
    else
    {
        c.put32((iss + 0x10u), (file + static_cast<uint32_t>(c.s32((file + 0x10u)))));
    }
    c.put32((iss + 0x14u), c.s32((file + 0x14u)));
    if (c.s32((file + 0x18u)) == 0)
    {
        c.put32((iss + 0x18u), 0x0u);
    }
    else
    {
        c.put32((iss + 0x18u), (file + static_cast<uint32_t>(c.s32((file + 0x18u)))));
    }
    if (c.s32((file + 0x1Cu)) == 0)
    {
        c.put32((iss + 0x1Cu), 0x0u);
    }
    else
    {
        c.put32((iss + 0x1Cu), (file + static_cast<uint32_t>(c.s32((file + 0x1Cu)))));
    }
    c.put32((0x773250u + static_cast<uint32_t>(blk) * 4u), hed);
    if (hed != 0)
    {
        if (static_cast<int32_t>(c.u8((hed + 0xCu))) == 0)
        {
            c.put32((hed + 0x4u), static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((hed + 0x4u))), static_cast<int32_t>(hed)))));
            if (c.u32((c.u32((0x773250u + static_cast<uint32_t>(blk) * 4u)) + 0x8u)) != 0)
            {
                c.put32((c.u32((0x773250u + static_cast<uint32_t>(blk) * 4u)) + 0x8u), static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((c.u32((0x773250u + static_cast<uint32_t>(blk) * 4u)) + 0x8u))), static_cast<int32_t>(c.u32((0x773250u + static_cast<uint32_t>(blk) * 4u)))))));
            }
            c.put8((c.u32((0x773250u + static_cast<uint32_t>(blk) * 4u)) + 0xCu), 1u);
        }
    }
    c.put32((rpc + 0x4u), static_cast<int32_t>(blk));
    c.put32((rpc + 0x8u), c.s32(iss));
    c.put32((rpc + 0xCu), static_cast<int32_t>(c.u32((iss + 0x4u))));
    c.put32((rpc + 0x10u), c.s32((iss + 0x8u)));
    c.put32((rpc + 0x14u), c.s32((iss + 0xCu)));
    c.put32((rpc + 0x18u), static_cast<int32_t>(c.u32((iss + 0x10u))));
    c.put32((rpc + 0x1Cu), c.s32((iss + 0x14u)));
    c.put32((rpc + 0x20u), static_cast<int32_t>(c.u32((iss + 0x18u))));
    c.put32((rpc + 0x24u), static_cast<int32_t>(c.u32((iss + 0x1Cu))));
    c.call(0x3758E8u, 0x374CA4u, {I(3)}); // SdeRpcCall
done:
    return c.leave();
}

// SdeIssTblGet (SdeIssTblGet)
template <class Env>
bool f374CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blk{};
    int16_t req{};
    uint32_t tbl{};
    uint32_t hed{};
    int32_t result{};
    uint32_t src{};
    blk = static_cast<int16_t>(c.arg(0));
    req = static_cast<int16_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    hed = (0x76DF10u + static_cast<uint32_t>(blk) * 32u);
    if (static_cast<int32_t>(req) >= static_cast<int32_t>(static_cast<int16_t>(c.s32(hed))))
    {
        c.call(0x374D98u, 0x374D84u, {I16(blk), I16(req), I(tbl)}); // SdeIssTblClear
        result = (-1);
        goto done;
    }
    src = c.u32((hed + 0x4u));
    src = src + (static_cast<uint32_t>(static_cast<int32_t>(req)) * 48u);
    if ((static_cast<int32_t>(c.u16((src + 0xEu))) & 0x8000) != 0)
    {
        c.call(0x374D98u, 0x374D84u, {I16(blk), I16(req), I(tbl)}); // SdeIssTblClear
        result = (-1);
        goto done;
    }
    c.copy(tbl, src, 0x30u);
    c.put16(tbl, blk);
    c.put16((tbl + 0x2u), req);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeIssTblClear (InitSoundBlock_374D98)
template <class Env>
bool f374D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blk{};
    int16_t req{};
    uint32_t tbl{};
    blk = static_cast<int16_t>(c.arg(0));
    req = static_cast<int16_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x374DD0u, {I(tbl), I(0), I(0x30u)}); // memset
    c.put16((tbl + 0x2u), req);
    c.put16(tbl, blk);
    c.put16((tbl + 0xEu), 0x8000u);
done:
    return c.leave();
}

// SdeIssStop (func_00375050)
template <class Env>
bool f375050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int16_t time{};
    uint32_t req{};
    uint32_t t1{};
    int32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    time = static_cast<int16_t>(c.arg(1));
    c.call(0x37D170u, 0x375070u, {}); // SdeIssReqGet
    t1 = static_cast<uint32_t>(c.v0());
    req = t1;
    if (req == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(req, 1u);
    c.put32((req + 0x4u), id);
    c.put32((req + 0x8u), 0);
    c.put8((req + 0xCu), 0x10u);
    c.put8((req + 0xDu), 1u);
    c.put16((req + 0xEu), 0);
    c.put16((req + 0x10u), time);
    c.put16((req + 0x12u), (-1));
    c.put16((req + 0x14u), 0u);
    c.put16((req + 0x16u), 0u);
    c.put16((req + 0x18u), 0u);
    c.put16((req + 0x1Au), 0u);
    c.put16((req + 0x1Cu), 0u);
    c.put16((req + 0x1Eu), 0u);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeIssStatGet (SdeIssStatusGetBySndId)
template <class Env>
bool f3750E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    id = static_cast<int32_t>(c.arg(0));
    c.call(0x37D1A8u, 0x3750FCu, {I8(1u), I(id)}); // SdeIssReqSearchId
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x37D060u, 0x37510Cu, {I(id)}); // SdeChannelSearchId
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 != 0)
    {
        result = 2;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeIssBlkStatGet (func_00375128)
template <class Env>
bool f375128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blk{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    blk = static_cast<int16_t>(c.arg(0));
    c.call(0x37D220u, 0x375148u, {I8(1u), I16(blk)}); // SdeIssReqSearchBlk
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x37D100u, 0x375158u, {I16(static_cast<uint16_t>(blk))}); // SdeChannelSearchBlk
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 != 0)
    {
        result = 2;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeIssIsUse (SdeIssEndCheck)
template <class Env>
bool f375180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t1{};
    int32_t result{};
    c.call(0x37D1A8u, 0x375194u, {I8(1u), I(0)}); // SdeIssReqSearchId
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.u8(0x76A7B4u)) != 0));
done:
    c.returnI(result);
    return c.leave();
}

// SdeIssDistSet (UpdateEntryVolume_3751B8)
template <class Env>
bool f3751B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // val
    uint32_t tbl{};
    int16_t dist{};
    int32_t ret{};
    uint32_t iss{};
    int32_t result{};
    int16_t t1{};
    int32_t t2{};
    int32_t t3{};
    tbl = static_cast<uint32_t>(c.arg(0));
    dist = static_cast<int16_t>(c.arg(1));
    iss = (0x76DF10u + static_cast<uint32_t>(c.s16(tbl)) * 32u);
    if (c.u32((iss + 0x10u)) == 0x0u)
    {
        result = 0;
        goto done;
    }
    if ((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 1) != 0)
    {
        result = 0;
        goto done;
    }
    t1 = dist;
    c.unset(o0, 0x2u);
    c.call(0x3781F8u, 0x375218u, {I16(t1), I(tbl), I(o0)}); // SdeCurveVolGet
    t2 = static_cast<int32_t>(c.v0());
    ret = t2;
    if (ret == (-1))
    {
        result = (-1);
        goto done;
    }
    if (ret == 0)
    {
        c.put16((tbl + 0x10u), static_cast<int16_t>((quotient((mul(static_cast<int32_t>(c.s16((tbl + 0x10u))), static_cast<int32_t>(c.s16(o0)))), 127))));
        c.put16((tbl + 0x12u), c.s16((tbl + 0x10u)));
    }
    c.call(0x378398u, 0x375260u, {I16(dist), I(tbl), I(o0)}); // SdeCurvePitchGet
    t3 = static_cast<int32_t>(c.v0());
    ret = t3;
    if (ret == (-1))
    {
        result = (-1);
        goto done;
    }
    if (ret == 0)
    {
        c.put16((tbl + 0x1Cu), static_cast<uint16_t>(c.s16(o0)));
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeIssDirSet (UpdateEntryParams_3752A0)
template <class Env>
bool f3752A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pan
    uint32_t tbl{};
    int16_t ang{};
    int32_t ret{};
    int16_t t1{};
    int32_t t2{};
    int32_t result{};
    tbl = static_cast<uint32_t>(c.arg(0));
    ang = static_cast<int16_t>(c.arg(1));
    ret = 0;
    if (!((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 2) != 0))
    {
        t1 = ang;
        c.unset(o0, 0x2u);
        c.call(0x378180u, 0x3752D8u, {I16(t1), I(o0)}); // SdeAngToPan
        t2 = static_cast<int32_t>(c.v0());
        ret = t2;
        if (ret == 0)
        {
            c.put16((tbl + 0x14u), c.s16(o0));
        }
    }
    if (!((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 4) != 0))
    {
        c.put16((tbl + 0x16u), ang);
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSystemInit (sndDrv_start)
template <class Env>
bool f375318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rpc{};
    rpc = 0x76A880u;
    c.call(0x3B2900u, 0x375334u, {I(0u)}); // sceSifInitRpc
    c.call(0x377BC8u, 0x37533Cu, {}); // SdeWorkInit
    c.call(0x375860u, 0x375344u, {}); // SdeRpcBind
    c.put32((rpc + 0x4u), static_cast<int32_t>(0x76A9C0u));
    c.put32((rpc + 0x8u), static_cast<int32_t>(0x76B1C0u));
    c.call(0x3758E8u, 0x375364u, {I(0)}); // SdeRpcCall
    c.call(0x3758E8u, 0x37536Cu, {I(1)}); // SdeRpcCall
done:
    return c.leave();
}

// SdeSystemStatGet (func_003754A8)
template <class Env>
bool f3754A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sys{};
    sys = static_cast<uint32_t>(c.arg(0));
    c.put32((sys + 0xA8u), static_cast<uint32_t>(c.s32(0x76B580u)));
    c.put32((sys + 0xACu), static_cast<uint32_t>(c.s32(0x76B584u)));
    c.put32((sys + 0xB0u), static_cast<uint32_t>(c.s32(0x76B588u)));
    c.put32((sys + 0xB4u), static_cast<uint32_t>(c.s32(0x76B58Cu)));
    c.put32((sys + 0xB8u), static_cast<uint32_t>(c.s32(0x76B590u)));
    c.put32((sys + 0xBCu), static_cast<uint32_t>(c.s32(0x76B594u)));
    c.put32((sys + 0xC0u), static_cast<uint32_t>(c.s32(0x76B598u)));
done:
    return c.leave();
}

// SdeSystemOrderSet (Obj0000_Set_D_0076B080_Field_A4_3754F0)
template <class Env>
bool f3754F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sys{};
    sys = static_cast<uint32_t>(c.arg(0));
    c.put32(0x76B080u, c.s32((sys + 0xA4u)));
done:
    return c.leave();
}

// SdeSystemVolGet (SdeSystemVolGet)
template <class Env>
bool f375600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t vol{};
    vol = static_cast<uint32_t>(c.arg(0));
    c.copy(vol, 0x76A7B8u, 0x10u);
done:
    return c.leave();
}

// SdeSystemVolSet (SdeSystemVolSet)
template <class Env>
bool f375630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t vol{};
    uint32_t sys{};
    vol = static_cast<uint32_t>(c.arg(0));
    sys = 0x76A790u;
    c.copy((sys + 0x28u), vol, 0x10u);
    c.put16((sys + 0x38u), 0);
    c.put16((sys + 0x3Au), static_cast<int16_t>((quotient((mul((shl(static_cast<int32_t>(c.s16((sys + 0x2Au))), 8)), static_cast<int32_t>(c.s16((sys + 0x2Eu))))), 127))));
    c.put16((sys + 0x3Cu), static_cast<int16_t>((quotient((mul((shl(static_cast<int32_t>(c.s16((sys + 0x28u))), 8)), static_cast<int32_t>(c.s16((sys + 0x30u))))), 127))));
    c.put16((sys + 0x3Eu), static_cast<int16_t>((quotient((mul((shl(static_cast<int32_t>(c.s16((sys + 0x2Au))), 8)), static_cast<int32_t>(c.s16((sys + 0x32u))))), 127))));
    c.put16((sys + 0x40u), static_cast<int16_t>((quotient((mul((shl(static_cast<int32_t>(c.s16((sys + 0x28u))), 8)), static_cast<int32_t>(c.s16((sys + 0x34u))))), 127))));
    c.put16((sys + 0x42u), static_cast<int16_t>((quotient((mul((shl(static_cast<int32_t>(c.s16((sys + 0x2Au))), 8)), static_cast<int32_t>(c.s16((sys + 0x36u))))), 127))));
done:
    return c.leave();
}

// SdeSystemOutModeGet (SdeSystemOutModeGet)
template <class Env>
bool f3756F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = c.s32(0x76A7A4u);
done:
    c.returnI(result);
    return c.leave();
}

// SdeSystemOutModeSet (SdeSystemOutModeSet)
template <class Env>
bool f375700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    mode = static_cast<int32_t>(c.arg(0));
    if (mode == 0)
    {
        c.call(0x32BA30u, 0x37571Cu, {I(1)}); // ADXT_SetOutputMono
    }
    else
    {
        c.call(0x32BA30u, 0x37572Cu, {I(0)}); // ADXT_SetOutputMono
    }
    c.put32(0x76A7A4u, mode);
done:
    return c.leave();
}

// SdePlayVolReset (SdePlayVolReset)
template <class Env>
bool f375748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t kind{};
    uint32_t sys{};
    kind = static_cast<uint8_t>(c.arg(0));
    sys = 0x76A790u;
    if ((static_cast<int32_t>(kind) & 1) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) | 1));
    }
    if ((static_cast<int32_t>(kind) & 2) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) | 4));
    }
    if ((static_cast<int32_t>(kind) & 4) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) | 16));
    }
done:
    return c.leave();
}

// ---- src/cod/003757a0.c

// func_003757A0
template <class Env>
bool f3757A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t init{};
    int32_t prio{};
    uint32_t p{};
    int32_t i{};
    int32_t t1{};
    uint32_t p_2{};
    init = static_cast<int32_t>(c.arg(0));
    prio = static_cast<int32_t>(c.arg(1));
    if (prio == 0xFFFF)
    {
        if (init != 0)
        {
            p = 0x76A600u;
            i = 2;
            for (;;)
            {
                {
                    c.call(0x372C68u, 0x3757DCu, {I(p)}); // Obj0000_Set_Field_80_372C68
                    p = p + 132u;
                }
                t1 = i;
                i = sub(t1, 1);
                if (!(t1 != 0)) break;
                c.loop();
            }
        }
        else
        {
            if ((1 != 0))
            {
                p_2 = 0x76A78Cu;
                if (p_2 != 0x76A600u)
                {
                    for (;;)
                    {
                        {
                            p_2 = p_2 - 132u;
                            c.callAt(c.u32((c.u32((p_2 + 0x80u)) + 0xCu)), 0x375820u, {I((p_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((p_2 + 0x80u)) + 0x8u)))))), I(0)});
                        }
                        if (!(p_2 != 0x76A600u)) break;
                        c.loop();
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// func_00375840
template <class Env>
bool f375840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x3757A0u, 0x375854u, {I(1), I(0xFFFF)}); // func_003757A0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/sde_ssq.cpp

// SdeRpcCall (func_003758E8)
template <class Env>
bool f3758E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t cmd{};
    uint32_t rpc{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t2{};
    int32_t result{};
    cmd = static_cast<int32_t>(c.arg(0));
    rpc = 0x76A880u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x3B3328u, 0x375938u, {I((rpc + 0xDCu))}); // sceSifCheckStatRpc
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 != 0)) break;
        c.loop();
        {
            i = 0x2710;
            once1 = 0u;
            for (;;)
            {
                t2 = i;
                i = sub(t2, 1);
                if (!(t2 != 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                }
            }
        }
    }
    c.put32(sp, 0x0u);
    c.call(0x3B3128u, 0x375968u, {I((rpc + 0xDCu)), I(static_cast<uint32_t>(cmd)), I(1u), I(rpc), I(64), I((rpc + 0x40u)), I(64), I(0x0u)}, {}, 1); // sceSifCallRpc
    result = c.s32((rpc + 0x40u));
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqDataSet (SdeSsqHedOpen)
template <class Env>
bool f375988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blk{};
    uint32_t file{};
    int32_t iopAdrs{};
    int32_t spuAdrs{};
    uint32_t hed{};
    uint32_t rpc{};
    blk = static_cast<int16_t>(c.arg(0));
    file = static_cast<uint32_t>(c.arg(1));
    iopAdrs = static_cast<int32_t>(c.arg(2));
    spuAdrs = static_cast<int32_t>(c.arg(3));
    hed = (0x76EA50u + static_cast<uint32_t>(blk) * 32u);
    rpc = 0x76A880u;
    c.put32(hed, c.s32(file));
    c.put32((hed + 0x4u), (file + static_cast<uint32_t>(c.s32((file + 0x4u)))));
    c.put32((hed + 0x8u), iopAdrs);
    c.put32((hed + 0xCu), spuAdrs);
    if (c.s32((file + 0x10u)) == 0)
    {
        c.put32((hed + 0x10u), 0x0u);
    }
    else
    {
        c.put32((hed + 0x10u), (file + static_cast<uint32_t>(c.s32((file + 0x10u)))));
    }
    c.put32((hed + 0x14u), c.s32((file + 0x14u)));
    if (c.s32((file + 0x18u)) == 0)
    {
        c.put32((hed + 0x18u), 0x0u);
    }
    else
    {
        c.put32((hed + 0x18u), (file + static_cast<uint32_t>(c.s32((file + 0x18u)))));
    }
    if (c.s32((file + 0x1Cu)) == 0)
    {
        c.put32((hed + 0x1Cu), 0x0u);
    }
    else
    {
        c.put32((hed + 0x1Cu), (file + static_cast<uint32_t>(c.s32((file + 0x1Cu)))));
    }
    c.put32((rpc + 0x4u), static_cast<int32_t>(blk));
    c.put32((rpc + 0x8u), c.s32(hed));
    c.put32((rpc + 0xCu), static_cast<int32_t>(c.u32((hed + 0x4u))));
    c.put32((rpc + 0x10u), c.s32((hed + 0x8u)));
    c.put32((rpc + 0x14u), c.s32((hed + 0xCu)));
    c.put32((rpc + 0x18u), static_cast<int32_t>(c.u32((hed + 0x10u))));
    c.put32((rpc + 0x1Cu), c.s32((hed + 0x14u)));
    c.put32((rpc + 0x20u), static_cast<int32_t>(c.u32((hed + 0x18u))));
    c.put32((rpc + 0x24u), static_cast<int32_t>(c.u32((hed + 0x1Cu))));
    c.call(0x3758E8u, 0x375A6Cu, {I(6)}); // SdeRpcCall
done:
    return c.leave();
}

// SdeSsqDataClear (func_00375A78)
template <class Env>
bool f375A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blk{};
    blk = static_cast<int16_t>(c.arg(0));
    c.call(0x3A52F0u, 0x375AA0u, {I((0x76EA50u + static_cast<uint32_t>(blk) * 32u)), I(0), I(0x20u)}); // memset
done:
    return c.leave();
}

// SdeSsqTblGet (SdeSsqTblGet)
template <class Env>
bool f375AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blk{};
    int16_t req{};
    uint32_t tbl{};
    uint32_t hed{};
    int32_t result{};
    uint32_t src{};
    blk = static_cast<int16_t>(c.arg(0));
    req = static_cast<int16_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    hed = (0x76EA50u + static_cast<uint32_t>(blk) * 32u);
    if (static_cast<int32_t>(req) >= static_cast<int32_t>(static_cast<int16_t>(c.s32((hed + 0x14u)))))
    {
        c.call(0x375B90u, 0x375B7Cu, {I16(blk), I16(req), I(tbl)}); // SdeSsqTblClear
        result = (-1);
        goto done;
    }
    src = c.u32((hed + 0x18u));
    src = src + (static_cast<uint32_t>(static_cast<int32_t>(req)) * 48u);
    if ((static_cast<int32_t>(c.u16((src + 0xEu))) & 0x8000) != 0)
    {
        c.call(0x375B90u, 0x375B7Cu, {I16(blk), I16(req), I(tbl)}); // SdeSsqTblClear
        result = (-1);
        goto done;
    }
    c.copy(tbl, src, 0x30u);
    c.put16(tbl, blk);
    c.put16((tbl + 0x2u), req);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqTblClear (InitSoundEntry_375B90)
template <class Env>
bool f375B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blk{};
    int16_t req{};
    uint32_t tbl{};
    blk = static_cast<int16_t>(c.arg(0));
    req = static_cast<int16_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x375BC8u, {I(tbl), I(0), I(0x30u)}); // memset
    c.put16((tbl + 0x2u), req);
    c.put16(tbl, blk);
    c.put16((tbl + 0xEu), 0x8000u);
done:
    return c.leave();
}

// SdeSsqPlay (BuildSoundEvent_375BF0)
template <class Env>
bool f375BF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    int32_t result{};
    uint32_t req{};
    uint32_t t1{};
    int32_t t2{};
    tbl = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 0x8000) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x376978u, 0x375C1Cu, {}); // SdeSsqReqGet
    t1 = static_cast<uint32_t>(c.v0());
    req = t1;
    if (req == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put16(req, 1u);
    c.call(0x377FF8u, 0x375C30u, {}); // SdeSndIdGet
    t2 = static_cast<int32_t>(c.v0());
    c.put32((req + 0x4u), t2);
    c.put8((req + 0x8u), c.u8((tbl + 0x6u)));
    c.put8((req + 0x9u), 4u);
    c.put16((req + 0xAu), (-1));
    c.copy((req + 0x10u), tbl, 0x30u);
    result = c.s32((req + 0x4u));
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqParamSet (BuildSoundEventCd0_375CD0)
template <class Env>
bool f375CD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t tbl{};
    uint32_t req{};
    uint32_t t1{};
    int32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    tbl = static_cast<uint32_t>(c.arg(1));
    c.call(0x376978u, 0x375CECu, {}); // SdeSsqReqGet
    t1 = static_cast<uint32_t>(c.v0());
    req = t1;
    if (req == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(req, 1u);
    c.put32((req + 0x4u), id);
    c.put8((req + 0x8u), 0x10u);
    c.put8((req + 0x9u), 4u);
    c.put16((req + 0xAu), 1);
    c.copy((req + 0x10u), tbl, 0x30u);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqFadeSet (SdeSsqFadeSet)
template <class Env>
bool f375D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int16_t end{};
    int16_t time{};
    int32_t ret{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    end = static_cast<int16_t>(c.arg(1));
    time = static_cast<int16_t>(c.arg(2));
    if (id == 0)
    {
        c.call(0x375DE0u, 0x375DC0u, {I16(end), I16(time)}); // SdeSsqFadeSetAll
        t1 = static_cast<int32_t>(c.v0());
        ret = t1;
    }
    else
    {
        c.call(0x375E78u, 0x375DD0u, {I(id), I16(end), I16(time)}); // SdeSsqFadeSetId
        t2 = static_cast<int32_t>(c.v0());
        ret = t2;
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqFadeSetAll (ForwardSoundEventAll_375DE0)
template <class Env>
bool f375DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t end{};
    int16_t time{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t work{};
    int32_t t1{};
    int32_t result{};
    end = static_cast<int16_t>(c.arg(0));
    time = static_cast<int16_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            work = (0x770850u + static_cast<uint32_t>(i) * 224u);
            if (c.u16(work) != 0)
            {
                c.call(0x375E78u, 0x375E34u, {I(c.s32((work + 0x4u))), I16(end), I16(time)}); // SdeSsqFadeSetId
                t1 = static_cast<int32_t>(c.v0());
                if (t1 == (-1))
                {
                    result = (-1);
                    goto done;
                }
            }
        }
        i = add(i, 1);
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqFadeSetId (BuildSoundEventEntry_375E78)
template <class Env>
bool f375E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int16_t end{};
    int16_t time{};
    uint32_t req{};
    uint32_t t1{};
    int32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    end = static_cast<int16_t>(c.arg(1));
    time = static_cast<int16_t>(c.arg(2));
    c.call(0x376978u, 0x375EA4u, {}); // SdeSsqReqGet
    t1 = static_cast<uint32_t>(c.v0());
    req = t1;
    if (req == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(req, 1u);
    c.put32((req + 0x4u), id);
    c.put8((req + 0x8u), 0x10u);
    c.put8((req + 0x9u), 4u);
    c.put16((req + 0xAu), 0);
    c.put16((req + 0x22u), end);
    c.put16((req + 0x26u), time);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqStatGet (GetSoundEntryStatus_375EF8)
template <class Env>
bool f375EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t t1{};
    int32_t result{};
    uint32_t work{};
    uint32_t t2{};
    int32_t stat{};
    id = static_cast<int32_t>(c.arg(0));
    c.call(0x3769B0u, 0x375F0Cu, {I(id)}); // SdeSsqReqSearchId
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x376A90u, 0x375F1Cu, {I(id)}); // SdeSsqWorkSearchId
    t2 = static_cast<uint32_t>(c.v0());
    work = t2;
    if (work == 0x0u)
    {
        result = 0;
        goto done;
    }
    stat = 2;
    if ((static_cast<int32_t>(c.u16(work)) & 256) != 0)
    {
        stat = stat | 4;
    }
    result = stat;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqMain (func_00375F68)
template <class Env>
bool f375F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x375FA0u, 0x375F78u, {}); // SdeSsqVolReset
    c.call(0x376008u, 0x375F80u, {}); // SdeSsqReqMain
    c.call(0x376370u, 0x375F88u, {}); // SdeSsqWorkMain
    c.call(0x37BE98u, 0x375F90u, {}); // SdeIssReqMain
done:
    return c.leave();
}

// SdeSsqVolReset (ClearEventFlagsPending_375FA0)
template <class Env>
bool f375FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sys{};
    sys = 0x76A790u;
    if ((static_cast<int32_t>(c.u16((sys + 0x22u))) & 16) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) & (-17)));
        c.call(0x37D9B0u, 0x375FD4u, {I8(4u), I16(1u)}); // SdeVoiceReset
    }
    if ((static_cast<int32_t>(c.u16((sys + 0x22u))) & 32) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) & (-33)));
        c.call(0x37D9B0u, 0x375FF4u, {I8(4u), I16(2u)}); // SdeVoiceReset
    }
done:
    return c.leave();
}

// SdeSsqReqMain (ClearPendingEntries_376008)
template <class Env>
bool f376008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t req{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 96)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            req = (0x76F050u + static_cast<uint32_t>(i) * 64u);
            if (c.u16(req) != 0)
            {
                if ((static_cast<int32_t>(c.u8((req + 0x8u))) & 16) != 0)
                {
                    c.call(0x376200u, 0x37604Cu, {I(req)}); // SdeSsqReqCtrl
                }
                else
                {
                    c.call(0x376080u, 0x37605Cu, {I(req)}); // SdeSsqReqPlay
                }
                c.put16(req, 0u);
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeSsqReqPlay (SndSlot_startFromDesc)
template <class Env>
bool f376080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t req{};
    uint32_t work{};
    uint32_t t1{};
    int32_t result{};
    int16_t t2{};
    int16_t t3{};
    uint32_t seq{};
    uint32_t cmd{};
    req = static_cast<uint32_t>(c.arg(0));
    c.call(0x376A10u, 0x37609Cu, {I((req + 0x10u))}); // SdeSsqWorkGet
    t1 = static_cast<uint32_t>(c.v0());
    work = t1;
    if (work == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(work, 1u);
    c.put32((work + 0x4u), c.s32((req + 0x4u)));
    c.put16((work + 0x8u), c.s16((req + 0x10u)));
    c.put16((work + 0xAu), c.s16((req + 0x12u)));
    c.put16((work + 0xCu), c.s16((req + 0x14u)));
    c.put8((work + 0xEu), c.u8((req + 0x16u)));
    c.put8((work + 0xFu), static_cast<uint8_t>(c.s8((req + 0x17u))));
    c.put8((work + 0x10u), c.s8((req + 0x18u)));
    c.put16((work + 0x12u), 0u);
    c.put16((work + 0x14u), c.u16((req + 0x1Cu)));
    c.put16((work + 0x16u), c.u16((req + 0x1Eu)));
    c.put16((work + 0x18u), c.s16((req + 0x20u)));
    c.put16((work + 0x1Au), 0);
    c.put16((work + 0x1Cu), 0);
    c.put16((work + 0x1Eu), 0);
    c.put16((work + 0x20u), c.s16((req + 0x28u)));
    c.put16((work + 0x22u), c.s16((req + 0x2Au)));
    c.call(0x3780B0u, 0x376130u, {I16(c.s16((work + 0x20u))), I16(c.s16((work + 0x18u)))}); // SdeVolMul
    t2 = static_cast<int16_t>(c.v0());
    c.put16((work + 0x24u), t2);
    c.call(0x3780B0u, 0x376140u, {I16(c.s16((work + 0x22u))), I16(c.s16((work + 0x18u)))}); // SdeVolMul
    t3 = static_cast<int16_t>(c.v0());
    c.put16((work + 0x26u), t3);
    c.put16((work + 0x28u), c.s16((req + 0x2Cu)));
    c.put16((work + 0x2Au), c.s16((req + 0x34u)));
    seq = c.u32(((0x76EA50u + static_cast<uint32_t>(c.s16((work + 0x8u))) * 32u) + 0x1Cu));
    cmd = (seq + static_cast<uint32_t>(c.s32((seq + static_cast<uint32_t>(c.s16((work + 0xCu))) * 4u))));
    c.put32((work + 0x2Cu), cmd);
    c.put32((work + 0x30u), cmd);
    c.put32((work + 0x34u), cmd);
    c.put32((work + 0x38u), c.s32(cmd));
    c.put8((work + 0x3Cu), static_cast<int8_t>(c.u8((cmd + 0x4u))));
    c.put8((work + 0x3Du), static_cast<int8_t>(c.u8((cmd + 0x5u))));
    c.call(0x3761D0u, 0x3761ACu, {I(work)}); // SdeSsqNoteInit
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqNoteInit (ctlTrkInit)
template <class Env>
bool f3761D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t note{};
    work = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            note = ((work + static_cast<uint32_t>(i) * 20u) + 0x40u);
            c.put16(note, 0u);
            c.put16((note + 0x2u), static_cast<int16_t>(i));
            c.put32((note + 0x4u), 0);
            c.put16((note + 0x12u), 0);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeSsqReqCtrl (BuildSlotEntry_376200)
template <class Env>
bool f376200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t req{};
    uint32_t work{};
    uint32_t t1{};
    int32_t result{};
    req = static_cast<uint32_t>(c.arg(0));
    c.call(0x376A90u, 0x376218u, {I(c.s32((req + 0x4u)))}); // SdeSsqWorkSearchId
    t1 = static_cast<uint32_t>(c.v0());
    work = t1;
    if (work == 0x0u)
    {
        result = (-1);
        goto done;
    }
    if (static_cast<int32_t>(c.s16((req + 0xAu))) == 0)
    {
        c.call(0x376260u, 0x376238u, {I(work), I(req)}); // SdeSsqReqFade
    }
    else
    {
        c.call(0x3762D8u, 0x376248u, {I(work), I(req)}); // SdeSsqReqParam
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqReqFade (SetSlotEntry_376260)
template <class Env>
bool f376260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t req{};
    uint32_t fade{};
    work = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    fade = (req + 0x20u);
    if (((static_cast<int32_t>(c.s16((fade + 0x6u))) == 0) || (static_cast<int32_t>(c.s16((fade + 0x6u))) == (-1))))
    {
        c.call(0x376AE0u, 0x376294u, {I(work), I16(c.s16((fade + 0x6u)))}); // SdeSsqWorkStop
        goto done;
    }
    c.put16((work + 0x1Au), static_cast<int16_t>((shl(static_cast<int32_t>(c.s16((fade + 0x2u))), 8))));
    c.put16((work + 0x1Eu), c.s16((fade + 0x6u)));
    c.call(0x378020u, 0x3762B8u, {I((work + 0x18u))}); // SdeFadeSpdSet
    c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) | 256));
done:
    return c.leave();
}

// SdeSsqReqParam (cmdParaChg)
template <class Env>
bool f3762D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t req{};
    work = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u16((req + 0x1Au))) & 1) != 0)
    {
        c.put16((work + 0x20u), c.s16((req + 0x28u)));
        c.put16((work + 0x12u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((work + 0x12u))) | 1));
    }
    if ((static_cast<int32_t>(c.u16((req + 0x1Au))) & 2) != 0)
    {
        c.put16((work + 0x22u), c.s16((req + 0x2Au)));
        c.put16((work + 0x12u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((work + 0x12u))) | 1));
    }
    if ((static_cast<int32_t>(c.u16((req + 0x1Au))) & 4) != 0)
    {
        c.put16((work + 0x28u), c.s16((req + 0x2Cu)));
        c.put16((work + 0x12u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((work + 0x12u))) | 2));
    }
    if ((static_cast<int32_t>(c.u16((req + 0x1Au))) & 8) != 0)
    {
        c.put16((work + 0x2Au), c.s16((req + 0x34u)));
        c.put16((work + 0x12u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((work + 0x12u))) | 4));
    }
done:
    return c.leave();
}

// SdeSsqWorkMain (SndSlot_updateAll)
template <class Env>
bool f376370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t work{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            work = (0x770850u + static_cast<uint32_t>(i) * 224u);
            if (c.u16(work) != 0)
            {
                if ((static_cast<int32_t>(c.u16(work)) & 0x1000) != 0)
                {
                    c.call(0x376400u, 0x3763A8u, {I(work)}); // SdeSsqEndWait
                }
                else
                {
                    c.call(0x376438u, 0x3763B8u, {I(work)}); // SdeSsqCmdMain
                }
                if (c.u16(work) != 0)
                {
                    c.call(0x376720u, 0x3763CCu, {I(work)}); // SdeSsqNoteMain
                    c.call(0x3767B0u, 0x3763D4u, {I(work)}); // SdeSsqFadeMain
                    c.call(0x376820u, 0x3763DCu, {I(work)}); // SdeSsqOutMain
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeSsqEndWait (ClearInvalidEntry_376400)
template <class Env>
bool f376400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t t1{};
    work = static_cast<uint32_t>(c.arg(0));
    c.call(0x37D0A8u, 0x376418u, {I(c.s32((work + 0x4u)))}); // SdeChannelSearchSub
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 == 0x0u)
    {
        c.put16(work, 0u);
        c.put32((work + 0x4u), 0);
    }
done:
    return c.leave();
}

// SdeSsqCmdMain (ssqCtlPodMain)
template <class Env>
bool f376438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t ret{};
    int32_t t1{};
    work = static_cast<uint32_t>(c.arg(0));
    for (;;)
    {
        {
            if (c.s32((work + 0x38u)) == 0)
            {
                c.callAt(c.u32((0x3F2188u + static_cast<uint32_t>(c.s8((work + 0x3Du))) * 4u)), 0x3764DCu, {I(work), I(((work + static_cast<uint32_t>(c.s8((work + 0x3Cu))) * 20u) + 0x40u))});
                t1 = static_cast<int32_t>(c.v0());
                ret = t1;
                if ((static_cast<int32_t>(c.u16(work)) & 0x1000) != 0)
                {
                    break;
                }
                if (ret == 0)
                {
                    c.put32((work + 0x30u), c.u32((work + 0x30u)) + 16u);
                }
                c.put32((work + 0x38u), c.s32(c.u32((work + 0x30u))));
                c.put8((work + 0x3Cu), static_cast<int8_t>(c.u8((c.u32((work + 0x30u)) + 0x4u))));
                c.put8((work + 0x3Du), static_cast<int8_t>(c.u8((c.u32((work + 0x30u)) + 0x5u))));
                if (c.s32((work + 0x38u)) != 0)
                {
                    c.put32((work + 0x38u), sub(c.s32((work + 0x38u)), 1));
                    c.loop();
                    break;
                }
            }
            else
            {
                c.put32((work + 0x38u), sub(c.s32((work + 0x38u)), 1));
                c.loop();
                break;
            }
        }
        c.loop();
    }
done:
    return c.leave();
}

// SdeSsqCmdNop (func_00376508)
template <class Env>
bool f376508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t note{};
    int32_t result{};
    work = static_cast<uint32_t>(c.arg(0));
    note = static_cast<uint32_t>(c.arg(1));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqCmdNoteOn (BuildLinkedEntry_376510)
template <class Env>
bool f376510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t note{};
    int32_t result{};
    int32_t t1{};
    work = static_cast<uint32_t>(c.arg(0));
    note = static_cast<uint32_t>(c.arg(1));
    if ((((static_cast<int32_t>(c.u16(note)) & 1) != 0) && (!((static_cast<int32_t>(c.u16(note)) & 2) != 0))))
    {
        result = 0;
        goto done;
    }
    c.put16(note, 1u);
    c.call(0x377FF8u, 0x37654Cu, {}); // SdeSndIdGet
    t1 = static_cast<int32_t>(c.v0());
    c.put32((note + 0x4u), t1);
    c.put16((note + 0x8u), c.s16((work + 0x8u)));
    c.put16((note + 0xAu), static_cast<int16_t>(c.u16((c.u32((work + 0x30u)) + 0x6u))));
    c.call(0x3768B0u, 0x376570u, {I(work), I(note)}); // SdeSsqNoteSet
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqCmdNoteOff (BuildMsgNode_376588)
template <class Env>
bool f376588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t note{};
    uint32_t req{};
    uint32_t t1{};
    int32_t result{};
    work = static_cast<uint32_t>(c.arg(0));
    note = static_cast<uint32_t>(c.arg(1));
    c.call(0x37D170u, 0x3765A4u, {}); // SdeIssReqGet
    t1 = static_cast<uint32_t>(c.v0());
    req = t1;
    if (req == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put16(req, 1u);
    c.put32((req + 0x4u), c.s32((note + 0x4u)));
    c.put32((req + 0x8u), c.s32((work + 0x4u)));
    c.put8((req + 0xCu), 0x10u);
    c.put8((req + 0xDu), 4u);
    c.put16((req + 0x10u), (-1));
    c.put16((req + 0xEu), 0);
    c.put16((req + 0x12u), c.s16((work + 0x2u)));
    c.put16((req + 0x14u), static_cast<uint16_t>(c.s16((note + 0x2u))));
    c.call(0x376CF8u, 0x3765FCu, {I(work), I(req)}); // SdeSsqIssReqSet
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqCmdNoteParam (BuildHitMsgNode_376618)
template <class Env>
bool f376618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t note{};
    uint32_t req{};
    uint32_t t1{};
    int32_t result{};
    work = static_cast<uint32_t>(c.arg(0));
    note = static_cast<uint32_t>(c.arg(1));
    c.call(0x3768B0u, 0x376638u, {I(work), I(note)}); // SdeSsqNoteSet
    c.call(0x37D170u, 0x376640u, {}); // SdeIssReqGet
    t1 = static_cast<uint32_t>(c.v0());
    req = t1;
    if (req == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put16(req, 1u);
    c.put32((req + 0x4u), c.s32((note + 0x4u)));
    c.put32((req + 0x8u), c.s32((work + 0x4u)));
    c.put8((req + 0xCu), 0x10u);
    c.put8((req + 0xDu), 4u);
    c.put16((req + 0xEu), 1);
    c.put16((req + 0x10u), 0);
    c.put16((req + 0x12u), c.s16((work + 0x2u)));
    c.put16((req + 0x14u), static_cast<uint16_t>(c.s16((note + 0x2u))));
    c.call(0x376CF8u, 0x376694u, {I(work), I(req)}); // SdeSsqIssReqSet
    c.put16((req + 0x2Au), 0xDu);
    c.put16((req + 0x30u), static_cast<int16_t>(c.u16((note + 0xCu))));
    c.put16((req + 0x32u), static_cast<int16_t>(c.u16((note + 0xCu))));
    c.put16((req + 0x34u), static_cast<int16_t>(c.u16((note + 0xEu))));
    c.put16((req + 0x3Cu), c.u16((note + 0x10u)));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqCmdLoopTop (ssqPodLoopTop)
template <class Env>
bool f3766E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t note{};
    int32_t result{};
    work = static_cast<uint32_t>(c.arg(0));
    note = static_cast<uint32_t>(c.arg(1));
    c.put32((work + 0x30u), c.u32((work + 0x30u)) + 16u);
    c.put32((work + 0x34u), c.u32((work + 0x30u)));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqCmdLoopEnd (ssqPodLoopEnd)
template <class Env>
bool f3766F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t note{};
    int32_t result{};
    work = static_cast<uint32_t>(c.arg(0));
    note = static_cast<uint32_t>(c.arg(1));
    c.put32((work + 0x30u), c.u32((work + 0x34u)));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqCmdEnd (ssqPodEnd)
template <class Env>
bool f376708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t note{};
    int32_t result{};
    work = static_cast<uint32_t>(c.arg(0));
    note = static_cast<uint32_t>(c.arg(1));
    c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) | 0x1000));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqNoteMain (ssqCtlTrkControl)
template <class Env>
bool f376720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t note{};
    work = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            note = ((work + static_cast<uint32_t>(i) * 20u) + 0x40u);
            if (((c.u16(note) != 0) && (!((static_cast<int32_t>(c.u16(note)) & 2) != 0))))
            {
                if (static_cast<int32_t>(c.s16((note + 0x12u))) == 0)
                {
                    c.put16(note, static_cast<uint16_t>(static_cast<int32_t>(c.u16(note)) | 2));
                    c.call(0x376B80u, 0x376778u, {I(work), I(note)}); // SdeSsqNotePlay
                }
                else
                {
                    c.put16((note + 0x12u), static_cast<int16_t>(c.s16((note + 0x12u)) - 1));
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeSsqFadeMain (UpdateSlotState_3767B0)
template <class Env>
bool f3767B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    work = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16(work)) & 256) != 0)
    {
        if (static_cast<int32_t>(c.s16((work + 0x18u))) == static_cast<int32_t>(c.s16((work + 0x1Au))))
        {
            c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) & (-257)));
            if (static_cast<int32_t>(c.s16((work + 0x18u))) == 0)
            {
                c.call(0x376AE0u, 0x3767F4u, {I(work), I16(0)}); // SdeSsqWorkStop
            }
        }
        else
        {
            c.call(0x378070u, 0x376804u, {I((work + 0x18u))}); // SdeFadeStep
            c.put16((work + 0x12u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((work + 0x12u))) | 1));
        }
    }
done:
    return c.leave();
}

// SdeSsqOutMain (UpdatePendingFlags_376820)
template <class Env>
bool f376820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int16_t t1{};
    int16_t t2{};
    work = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((work + 0x12u))) & 1) != 0)
    {
        c.call(0x3780B0u, 0x37684Cu, {I16(c.s16((work + 0x20u))), I16(c.s16((work + 0x18u)))}); // SdeVolMul
        t1 = static_cast<int16_t>(c.v0());
        c.put16((work + 0x24u), t1);
        c.call(0x3780B0u, 0x37685Cu, {I16(c.s16((work + 0x22u))), I16(c.s16((work + 0x18u)))}); // SdeVolMul
        t2 = static_cast<int16_t>(c.v0());
        c.put16((work + 0x26u), t2);
        c.call(0x376D28u, 0x37686Cu, {I(work), I16(1u)}); // SdeSsqVoiceSet
    }
    if ((static_cast<int32_t>(c.u16((work + 0x12u))) & 2) != 0)
    {
        c.call(0x376D28u, 0x376884u, {I(work), I16(2u)}); // SdeSsqVoiceSet
    }
    if ((static_cast<int32_t>(c.u16((work + 0x12u))) & 4) != 0)
    {
        c.call(0x376D28u, 0x37689Cu, {I(work), I16(4u)}); // SdeSsqVoiceSet
    }
    c.put16((work + 0x12u), 0u);
done:
    return c.leave();
}

// SdeSsqNoteSet (InitRandFields_3768B0)
template <class Env>
bool f3768B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t note{};
    uint32_t cmd{};
    int32_t rnd{};
    int16_t delay{};
    uint8_t t1{};
    uint8_t t2{};
    work = static_cast<uint32_t>(c.arg(0));
    note = static_cast<uint32_t>(c.arg(1));
    cmd = c.u32((work + 0x30u));
    c.put16((note + 0xCu), c.u16((cmd + 0x8u)));
    c.put16((note + 0xEu), c.u16((cmd + 0xAu)));
    c.put16((note + 0x10u), c.u16((cmd + 0xCu)));
    rnd = static_cast<int32_t>(c.s16((cmd + 0xEu)));
    if (rnd == 0)
    {
        c.put16((note + 0x12u), 0);
    }
    else
    {
        if (rnd <= 16)
        {
            c.call(0x377FA0u, 0x376904u, {}); // SdeRnd
            t1 = static_cast<uint8_t>(c.v0());
            delay = static_cast<int16_t>((remainder(static_cast<int32_t>(t1), (add(rnd, 1)))));
        }
        else
        {
            c.call(0x377FA0u, 0x37692Cu, {}); // SdeRnd
            t2 = static_cast<uint8_t>(c.v0());
            delay = static_cast<int16_t>(((remainder(static_cast<uint32_t>(t2), 0x11u)) * static_cast<uint32_t>((quotient(rnd, 16)))));
        }
        c.put16((note + 0x12u), delay);
    }
done:
    return c.leave();
}

// SdeSsqReqSearchId (SndVoice_find)
template <class Env>
bool f3769B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t req{};
    uint32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 96)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            req = (0x76F050u + static_cast<uint32_t>(i) * 64u);
            if (((c.u16(req) != 0) && (!((static_cast<int32_t>(c.u8((req + 0x8u))) & 16) != 0))))
            {
                if (id == 0)
                {
                    result = req;
                    goto done;
                }
                if (c.s32((req + 0x4u)) == id)
                {
                    result = req;
                    c.loop();
                    goto done;
                }
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqWorkGet (FindSlotEntry_376A10)
template <class Env>
bool f376A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    uint32_t work{};
    uint32_t result{};
    tbl = static_cast<uint32_t>(c.arg(0));
    work = (0x770850u + static_cast<uint32_t>(c.s8((tbl + 0x9u))) * 224u);
    if (static_cast<int32_t>(c.u16(work)) == 0)
    {
        result = work;
        goto done;
    }
    if (static_cast<int32_t>(c.s8((tbl + 0x8u))) < static_cast<int32_t>(c.s8((work + 0x10u))))
    {
        result = 0x0u;
        goto done;
    }
    if (((static_cast<int32_t>(c.s8((tbl + 0x8u))) == static_cast<int32_t>(c.s8((work + 0x10u)))) && (!((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 32) != 0))))
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x376AE0u, 0x376A78u, {I(work), I16((-1))}); // SdeSsqWorkStop
    result = work;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqWorkSearchId (func_00376A90)
template <class Env>
bool f376A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t work{};
    uint32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            work = (0x770850u + static_cast<uint32_t>(i) * 224u);
            if (c.u16(work) != 0)
            {
                if (id == 0)
                {
                    result = work;
                    goto done;
                }
                if (c.s32((work + 0x4u)) == id)
                {
                    result = work;
                    c.loop();
                    goto done;
                }
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SdeSsqWorkStop (ClearSlotRefs_376AE0)
template <class Env>
bool f376AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int16_t time{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t voice{};
    work = static_cast<uint32_t>(c.arg(0));
    time = static_cast<int16_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            voice = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            if ((((c.u16(voice) != 0) && ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 4) != 0)) && (c.s32((voice + 0x14u)) == c.s32((work + 0x4u)))))
            {
                c.call(0x37D8B8u, 0x376B4Cu, {I(voice), I16(time)}); // SdeVoiceFadeOut
            }
        }
        i = add(i, 1);
    }
    c.put16(work, 0u);
    c.put32((work + 0x4u), 0);
done:
    return c.leave();
}

// SdeSsqNotePlay (func_00376B80)
template <class Env>
bool f376B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t note{};
    uint32_t tbl{};
    uint32_t req{};
    uint32_t t1{};
    uint16_t attr{};
    work = static_cast<uint32_t>(c.arg(0));
    note = static_cast<uint32_t>(c.arg(1));
    tbl = c.u32(((0x76EA50u + static_cast<uint32_t>(c.s16((work + 0x8u))) * 32u) + 0x4u));
    tbl = tbl + (static_cast<uint32_t>(static_cast<int32_t>(c.s16((note + 0xAu)))) * 48u);
    if ((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 0x8000) != 0)
    {
        goto done;
    }
    c.call(0x37D170u, 0x376BE8u, {}); // SdeIssReqGet
    t1 = static_cast<uint32_t>(c.v0());
    req = t1;
    if (req != 0)
    {
        attr = 0x17u;
        c.put16(req, 3u);
        c.put32((req + 0x4u), c.s32((note + 0x4u)));
        c.put32((req + 0x8u), c.s32((work + 0x4u)));
        c.put8((req + 0xCu), c.u8((work + 0xEu)));
        c.put8((req + 0xDu), 4u);
        c.put16((req + 0xEu), (-1));
        c.put16((req + 0x10u), 0);
        c.put16((req + 0x12u), c.s16((work + 0x2u)));
        c.put16((req + 0x14u), static_cast<uint16_t>(c.s16((note + 0x2u))));
        c.call(0x376CF8u, 0x376C44u, {I(work), I(req)}); // SdeSsqIssReqSet
        c.put16((req + 0x20u), c.s16((note + 0x8u)));
        c.put16((req + 0x22u), c.s16((note + 0xAu)));
        c.put16((req + 0x24u), c.s16((tbl + 0x4u)));
        c.put8((req + 0x26u), static_cast<int8_t>((add(static_cast<int32_t>(c.u8((work + 0xFu))), static_cast<int32_t>(c.s16((note + 0x2u)))))));
        c.put8((req + 0x27u), 0);
        c.put8((req + 0x28u), 127);
        c.put8((req + 0x29u), 0);
        c.put16((req + 0x2Au), 0u);
        c.put16((req + 0x2Cu), c.u16((work + 0x14u)));
        c.put16((req + 0x2Eu), attr);
        c.put16((req + 0x30u), static_cast<int16_t>(c.u16((note + 0xCu))));
        c.put16((req + 0x32u), static_cast<int16_t>(c.u16((note + 0xCu))));
        c.put16((req + 0x34u), static_cast<int16_t>(c.u16((note + 0xEu))));
        c.put16((req + 0x36u), 0);
        c.put16((req + 0x38u), c.s16((tbl + 0x18u)));
        c.put16((req + 0x3Au), c.s16((tbl + 0x1Au)));
        c.put16((req + 0x3Cu), c.u16((note + 0x10u)));
        c.put8((req + 0x3Eu), (-1));
        c.put8((req + 0x41u), 0);
        c.put8((req + 0x40u), 0);
        c.put8((req + 0x43u), 0);
        c.put8((req + 0x42u), 0);
    }
done:
    return c.leave();
}

// SdeSsqIssReqSet (SdeSsqVexeComParaSet)
template <class Env>
bool f376CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t req{};
    work = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    c.put16((req + 0x16u), c.u16((work + 0x16u)));
    c.put16((req + 0x18u), static_cast<uint16_t>(c.s16((work + 0x24u))));
    c.put16((req + 0x1Au), static_cast<uint16_t>(c.s16((work + 0x26u))));
    c.put16((req + 0x1Cu), static_cast<uint16_t>(c.s16((work + 0x28u))));
    c.put16((req + 0x1Eu), static_cast<uint16_t>(c.s16((work + 0x2Au))));
done:
    return c.leave();
}

// SdeSsqVoiceSet (SdeSsqVregParaChange)
template <class Env>
bool f376D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint16_t type{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t voice{};
    work = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint16_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            voice = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            if ((((c.u16(voice) != 0) && ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 4) != 0)) && (c.s32((voice + 0x14u)) == c.s32((work + 0x4u)))))
            {
                switch (static_cast<int32_t>(type))
                {
                    case 1:;
                    c.put16((voice + 0x26u), c.s16((work + 0x24u)));
                    c.put16((voice + 0x28u), c.s16((work + 0x26u)));
                    c.put16((voice + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((voice + 0x6u))) | 9));
                    break;
                    case 2:;
                    c.put16((voice + 0x2Cu), c.s16((work + 0x28u)));
                    c.put16((voice + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((voice + 0x6u))) | 10));
                    break;
                    case 4:;
                    c.put16((voice + 0x2Eu), static_cast<uint16_t>(c.s16((work + 0x2Au))));
                    c.put16((voice + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((voice + 0x6u))) | 4));
                    break;
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeStrMain (func_00376E00)
template <class Env>
bool f376E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x376E38u, 0x376E10u, {}); // SdeStrVolReset
    c.call(0x376EA0u, 0x376E18u, {}); // SdeStrReqMain
    c.call(0x3774A8u, 0x376E20u, {}); // SdeStrWorkMain
    c.call(0x37BE98u, 0x376E28u, {}); // SdeIssReqMain
done:
    return c.leave();
}

// SdeStrVolReset (ClearPendingFlagEvents_376E38)
template <class Env>
bool f376E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sys{};
    sys = 0x76A790u;
    if ((static_cast<int32_t>(c.u16((sys + 0x22u))) & 4) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) & (-5)));
        c.call(0x37D9B0u, 0x376E6Cu, {I8(2u), I16(1u)}); // SdeVoiceReset
    }
    if ((static_cast<int32_t>(c.u16((sys + 0x22u))) & 8) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) & (-9)));
        c.call(0x37D9B0u, 0x376E8Cu, {I8(2u), I16(2u)}); // SdeVoiceReset
    }
done:
    return c.leave();
}

// SdeStrReqMain (SndReq_runQueued)
template <class Env>
bool f376EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t req{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            req = (0x76E590u + static_cast<uint32_t>(i) * 112u);
            if (c.u16(req) != 0)
            {
                if ((static_cast<int32_t>(c.u8((req + 0x8u))) & 16) != 0)
                {
                    c.call(0x3772D8u, 0x376EE0u, {I(req)}); // SdeStrReqCtrl
                    c.put16(req, 0u);
                }
                else
                {
                    c.call(0x376F18u, 0x376EF0u, {I(req)}); // SdeStrReqPlay
                    c.put16(req, 0u);
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeStrReqPlay (rexeCtlOpen)
template <class Env>
bool f376F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t req{};
    uint32_t work{};
    uint32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int16_t t1{};
    int16_t t2{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    req = static_cast<uint32_t>(c.arg(0));
    work = (0x76E910u + static_cast<uint32_t>(c.s16((req + 0xCu))) * 160u);
    if (c.u16(work) != 0)
    {
        result = (-1);
        goto done;
    }
    c.put16(work, 1u);
    c.put32((work + 0x4u), c.s32((req + 0x4u)));
    c.put16((work + 0x8u), c.s16((req + 0x10u)));
    c.put16((work + 0xAu), c.s16((req + 0x12u)));
    c.put16((work + 0xCu), c.s16((req + 0x14u)));
    c.put8((work + 0xEu), c.u8((req + 0x8u)));
    c.put8((work + 0xFu), 2u);
    c.put16((work + 0x10u), 0u);
    c.put16((work + 0x12u), c.u16((req + 0x1Cu)));
    c.put16((work + 0x14u), 0u);
    c.put16((work + 0x16u), 0u);
    c.put16((work + 0x5Cu), c.s16((req + 0x44u)));
    c.put16((work + 0x5Eu), c.s16((req + 0x46u)));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (i <= (quotient((c.u32((req + 0x50u)) - 1u), 2u)))
            {
                c.put16(((work + i * 8u) + 0x38u), c.s16(((req + i * 8u) + 0x20u)));
            }
            else
            {
                c.put16(((work + i * 8u) + 0x38u), 0);
            }
            c.put16(((work + i * 8u) + 0x3Au), 0);
            c.put16(((work + i * 8u) + 0x3Cu), 0);
            c.put16(((work + i * 8u) + 0x3Eu), 0);
            c.call(0x3780B0u, 0x377044u, {I16(c.s16((work + 0x5Cu))), I16(c.s16(((work + i * 8u) + 0x38u)))}); // SdeVolMul
            t1 = static_cast<int16_t>(c.v0());
            c.put16(((work + i * 2u) + 0x60u), t1);
            c.call(0x3780B0u, 0x37705Cu, {I16(c.s16((work + 0x5Eu))), I16(c.s16(((work + i * 8u) + 0x38u)))}); // SdeVolMul
            t2 = static_cast<int16_t>(c.v0());
            c.put16(((work + i * 2u) + 0x68u), t2);
        }
        i = i + 1u;
    }
    c.put32((work + 0x58u), c.u32((req + 0x40u)));
    c.put16((work + 0x70u), c.s16((req + 0x48u)));
    c.put16((work + 0x72u), c.s16((req + 0x4Au)));
    c.put16((work + 0x74u), 0);
    c.put16((work + 0x76u), 0);
    c.put32((work + 0x78u), c.u32((req + 0x50u)));
    c.put32((work + 0x7Cu), c.s32((req + 0x54u)));
    c.put32((work + 0x80u), c.s32((req + 0x58u)));
    c.put32((work + 0x84u), c.s32((req + 0x5Cu)));
    c.put32((work + 0x88u), c.s32((req + 0x60u)));
    c.put32((work + 0x8Cu), c.s32((req + 0x64u)));
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((work + i * 4u) + 0x18u), 0);
        }
        i = i + 1u;
    }
    i = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i < c.u32((work + 0x78u)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x377150u, 0x377108u, {I(work), I((req + 0x10u)), I(i)}); // SdeStrTrkPlay
        }
        i = i + 1u;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeStrTrkPlay (SndMsg_buildVoiceNode)
template <class Env>
bool f377150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t tbl{};
    uint32_t trk{};
    int32_t t1{};
    uint32_t req{};
    uint32_t t2{};
    int32_t result{};
    uint16_t attr{};
    work = static_cast<uint32_t>(c.arg(0));
    tbl = static_cast<uint32_t>(c.arg(1));
    trk = static_cast<uint32_t>(c.arg(2));
    c.call(0x377FF8u, 0x377178u, {}); // SdeSndIdGet
    t1 = static_cast<int32_t>(c.v0());
    c.put32(((work + trk * 4u) + 0x18u), t1);
    c.call(0x37D170u, 0x37718Cu, {}); // SdeIssReqGet
    t2 = static_cast<uint32_t>(c.v0());
    req = t2;
    if (req == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(req, 1u);
    c.put32((req + 0x4u), c.s32(((work + trk * 4u) + 0x18u)));
    c.put32((req + 0x8u), c.s32((work + 0x4u)));
    c.put8((req + 0xCu), c.u8((work + 0xEu)));
    c.put8((req + 0xDu), 2u);
    c.put16((req + 0xEu), (-1));
    c.put16((req + 0x10u), 0);
    c.put16((req + 0x12u), c.s16((work + 0x2u)));
    c.put16((req + 0x14u), static_cast<uint16_t>(trk));
    c.put16((req + 0x16u), 0u);
    c.put16((req + 0x18u), static_cast<uint16_t>(c.s16(((work + (quotient(trk, 2u)) * 2u) + 0x60u))));
    c.put16((req + 0x1Au), static_cast<uint16_t>(c.s16(((work + (quotient(trk, 2u)) * 2u) + 0x68u))));
    c.put16((req + 0x1Cu), static_cast<uint16_t>(c.s16(((work + (remainder(trk, 2u)) * 2u) + 0x70u))));
    c.put16((req + 0x1Eu), 0u);
    c.put16((req + 0x20u), (-1));
    c.put16((req + 0x22u), (-1));
    c.put16((req + 0x24u), (-1));
    c.put8((req + 0x26u), static_cast<int8_t>((static_cast<uint32_t>(c.s8((tbl + 0x7u))) + trk)));
    c.put8((req + 0x27u), 0);
    c.put8((req + 0x28u), 127);
    c.put8((req + 0x29u), 0);
    c.put16((req + 0x2Au), 0u);
    attr = 0x17u;
    if ((static_cast<int32_t>(c.u16((work + 0x12u))) & 1) != 0)
    {
        c.put16((req + 0x2Cu), 1u);
    }
    else
    {
        c.put16((req + 0x2Cu), 0u);
    }
    c.put16((req + 0x2Eu), attr);
    c.put16((req + 0x30u), c.s16((work + 0x5Cu)));
    c.put16((req + 0x32u), c.s16((work + 0x5Eu)));
    c.put16((req + 0x34u), c.s16(((work + (remainder(trk, 2u)) * 2u) + 0x70u)));
    c.put16((req + 0x36u), 0);
    c.put16((req + 0x38u), 0);
    c.put16((req + 0x3Au), 0);
    c.put16((req + 0x3Cu), 0u);
    c.put8((req + 0x3Eu), (-1));
    c.put8((req + 0x41u), 0);
    c.put8((req + 0x40u), 0);
    c.put8((req + 0x43u), 0);
    c.put8((req + 0x42u), 0);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeStrReqCtrl (rexeCmdExec)
template <class Env>
bool f3772D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t req{};
    uint32_t work{};
    int32_t result{};
    req = static_cast<uint32_t>(c.arg(0));
    work = (0x76E910u + static_cast<uint32_t>(c.s16((req + 0xCu))) * 160u);
    if (static_cast<int32_t>(c.u16(work)) == 0)
    {
        result = (-1);
        goto done;
    }
    switch (static_cast<int32_t>(c.s16((req + 0xAu))))
    {
        case 0:;
        c.call(0x377378u, 0x37734Cu, {I(work), I(req)}); // SdeStrReqFade
        break;
        case 1:;
        c.call(0x377428u, 0x37735Cu, {I(work), I(req)}); // SdeStrReqParam
        break;
        case 2:;
        c.put16((work + 0x16u), 1u);
        break;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeStrReqFade (CopyChannelParams_377378)
template <class Env>
bool f377378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t req{};
    int32_t bit{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    work = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    bit = 1;
    c.put32((work + 0x58u), c.u32((req + 0x40u)));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((c.u32((work + 0x58u)) & static_cast<uint32_t>(bit)) != 0)
            {
                c.put16(((work + static_cast<uint32_t>(i) * 8u) + 0x3Au), static_cast<int16_t>((shl(static_cast<int32_t>(c.s16(((req + static_cast<uint32_t>(i) * 8u) + 0x22u))), 8))));
                c.put16(((work + static_cast<uint32_t>(i) * 8u) + 0x3Eu), c.s16(((req + static_cast<uint32_t>(i) * 8u) + 0x26u)));
                c.call(0x378020u, 0x3773E0u, {I(((work + static_cast<uint32_t>(i) * 8u) + 0x38u))}); // SdeFadeSpdSet
            }
            bit = shl(bit, 1);
        }
        i = add(i, 1);
    }
    c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) | 16));
done:
    return c.leave();
}

// SdeStrReqParam (cmdParaChg_377428)
template <class Env>
bool f377428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t req{};
    work = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u16((req + 0x1Au))) & 1) != 0)
    {
        c.put16((work + 0x5Cu), c.s16((req + 0x44u)));
        c.put16((work + 0x10u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((work + 0x10u))) | 1));
    }
    if ((static_cast<int32_t>(c.u16((req + 0x1Au))) & 2) != 0)
    {
        c.put16((work + 0x5Eu), c.s16((req + 0x46u)));
        c.put16((work + 0x10u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((work + 0x10u))) | 1));
    }
    if ((static_cast<int32_t>(c.u16((req + 0x1Au))) & 4) != 0)
    {
        c.put16((work + 0x70u), c.s16((req + 0x48u)));
        c.put16((work + 0x72u), c.s16((req + 0x4Au)));
        c.put16((work + 0x10u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((work + 0x10u))) | 2));
    }
done:
    return c.leave();
}

// SdeStrWorkMain (SdeStrControl)
template <class Env>
bool f3774A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t work{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            work = (0x76E910u + static_cast<uint32_t>(i) * 160u);
            if (c.u16(work) != 0)
            {
                c.callAt(c.u32((0x3F21A8u + c.u16((work + 0x14u)) * 4u)), 0x3774F8u, {I(work)});
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeStrStateInit (func_00377520)
template <class Env>
bool f377520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    work = static_cast<uint32_t>(c.arg(0));
    c.put16((work + 0x14u), 1u);
done:
    return c.leave();
}

// SdeStrStateWait (strCtlInit)
template <class Env>
bool f377530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    work = static_cast<uint32_t>(c.arg(0));
    if ((((static_cast<int32_t>(c.u16(work)) & 16) != 0) && (static_cast<int32_t>(c.s16((work + 0x3Au))) == 0)))
    {
        c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) & (-17)));
        c.call(0x377A28u, 0x377564u, {I(work)}); // SdeStrWorkEnd
        goto done;
    }
    if ((((static_cast<int32_t>(c.u16(work)) & 2) != 0) && (c.u16((work + 0x16u)) != 0)))
    {
        c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) | 4));
        c.put16((work + 0x14u), 2u);
    }
done:
    return c.leave();
}

// SdeStrStatePlay (UpdateSoundNodeState_377598)
template <class Env>
bool f377598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    work = static_cast<uint32_t>(c.arg(0));
    if (!((static_cast<int32_t>(c.u16(work)) & 0x8000) != 0))
    {
        if ((static_cast<int32_t>(c.u16(work)) & 8) != 0)
        {
            c.put16((work + 0x14u), 3u);
            goto done;
        }
        c.call(0x3775F0u, 0x3775D0u, {I(work)}); // SdeStrFadeMain
    }
    c.call(0x377700u, 0x3775D8u, {I(work)}); // SdeStrOutMain
done:
    return c.leave();
}

// SdeStrStateEnd (func_003775E8)
template <class Env>
bool f3775E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    work = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// SdeStrFadeMain (UpdateChannelState_3775F0)
template <class Env>
bool f3775F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    work = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16(work)) & 16) != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x377688u, 0x377620u, {I(work), I(i)}); // SdeStrFadeTrk
            }
            i = add(i, 1);
        }
        if (c.u32((work + 0x58u)) == 0u)
        {
            c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) & (-17)));
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 4)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (c.s16(((work + static_cast<uint32_t>(i) * 8u) + 0x38u)) != 0)
                    {
                        goto done;
                    }
                }
                i = add(i, 1);
            }
            c.call(0x377A28u, 0x377670u, {I(work)}); // SdeStrWorkEnd
        }
    }
done:
    return c.leave();
}

// SdeStrFadeTrk (strCtlFadeStereoOne)
template <class Env>
bool f377688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t no{};
    int32_t bit{};
    work = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    bit = (shl(1, (static_cast<uint32_t>(no) & 31u)));
    if ((static_cast<uint32_t>(bit) & c.u32((work + 0x58u))) != 0)
    {
        if (static_cast<int32_t>(c.s16(((work + static_cast<uint32_t>(no) * 8u) + 0x38u))) == static_cast<int32_t>(c.s16(((work + static_cast<uint32_t>(no) * 8u) + 0x3Au))))
        {
            c.put32((work + 0x58u), c.u32((work + 0x58u)) & static_cast<uint32_t>((~bit)));
        }
        else
        {
            c.call(0x378070u, 0x3776E0u, {I(((work + static_cast<uint32_t>(no) * 8u) + 0x38u))}); // SdeFadeStep
            c.put16((work + 0x10u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((work + 0x10u))) | 1));
        }
    }
done:
    return c.leave();
}

// SdeStrOutMain (UpdateChannelOutputLevels_377700)
template <class Env>
bool f377700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int16_t t1{};
    int16_t t2{};
    work = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((work + 0x10u))) & 1) != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x3780B0u, 0x377750u, {I16(c.s16((work + 0x5Cu))), I16(c.s16(((work + static_cast<uint32_t>(i) * 8u) + 0x38u)))}); // SdeVolMul
                t1 = static_cast<int16_t>(c.v0());
                c.put16(((work + static_cast<uint32_t>(i) * 2u) + 0x60u), t1);
                c.call(0x3780B0u, 0x377768u, {I16(c.s16((work + 0x5Eu))), I16(c.s16(((work + static_cast<uint32_t>(i) * 8u) + 0x38u)))}); // SdeVolMul
                t2 = static_cast<int16_t>(c.v0());
                c.put16(((work + static_cast<uint32_t>(i) * 2u) + 0x68u), t2);
            }
            i = add(i, 1);
        }
        c.call(0x377AC0u, 0x377780u, {I(work), I16(1u)}); // SdeStrVoiceSet
    }
    if ((static_cast<int32_t>(c.u16((work + 0x10u))) & 2) != 0)
    {
        c.call(0x377AC0u, 0x377798u, {I(work), I16(2u)}); // SdeStrVoiceSet
    }
    c.put16((work + 0x10u), 0u);
done:
    return c.leave();
}

// SdeStrIopStatGet (SdeStrReport)
template <class Env>
bool f3777C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t work{};
    uint32_t stat{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            work = (0x76E910u + static_cast<uint32_t>(i) * 160u);
            stat = (0x76B340u + static_cast<uint32_t>(i) * 256u);
            if (((static_cast<int32_t>(c.u16(work)) == 0) || (c.s32((work + 0x4u)) != c.s32((stat + 0x4u)))))
            {
                goto cont1;
            }
            if ((static_cast<int32_t>(c.u16(stat)) & 0x8000) != 0)
            {
                if (!((static_cast<int32_t>(c.u16(work)) & 0x8000) != 0))
                {
                    c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) | 0x8000));
                }
                goto cont1;
            }
            if ((static_cast<int32_t>(c.u16(work)) & 0x8000) != 0)
            {
                c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) & (-32769)));
            }
            if ((static_cast<int32_t>(c.u16(stat)) & 8) != 0)
            {
                if (!((static_cast<int32_t>(c.u16(work)) & 8) != 0))
                {
                    c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) | 8));
                }
            }
            if ((static_cast<int32_t>(c.u16(stat)) & 512) != 0)
            {
                c.put16(work, 0u);
                c.put32((work + 0x4u), 0);
                j = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(j < 8)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.put32(((work + static_cast<uint32_t>(j) * 4u) + 0x18u), 0);
                    }
                    j = add(j, 1);
                }
                goto cont1;
            }
            if (!((static_cast<int32_t>(c.u16(work)) & 2) != 0))
            {
                if ((static_cast<int32_t>(c.u16(stat)) & 2) != 0)
                {
                    c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) | 2));
                }
            }
        }
        cont1:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeStrOutSet (SdeStrOrderMake)
template <class Env>
bool f3778D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t work{};
    uint32_t out{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            work = (0x76E910u + static_cast<uint32_t>(i) * 160u);
            out = (0x76AFC0u + static_cast<uint32_t>(i) * 64u);
            if (static_cast<int32_t>(c.u16(work)) == 0)
            {
                c.put16(out, 0u);
                c.put32((out + 0x4u), 0);
            }
            else
            {
                c.put16(out, c.u16(work));
                c.put8((out + 0x2u), c.u8((work + 0xEu)));
                c.put8((out + 0x3u), c.u8((work + 0xFu)));
                c.put32((out + 0x4u), c.s32((work + 0x4u)));
                c.put16((out + 0x8u), c.s16((work + 0x8u)));
                c.put16((out + 0xAu), c.s16((work + 0xAu)));
                c.put16((out + 0xCu), c.s16((work + 0xCu)));
                c.put16((out + 0xEu), c.u16((work + 0x12u)));
                c.put32((out + 0x10u), static_cast<int32_t>(c.u32((work + 0x78u))));
                c.put32((out + 0x14u), c.s32((work + 0x7Cu)));
                c.put32((out + 0x18u), c.s32((work + 0x80u)));
                c.put32((out + 0x1Cu), c.s32((work + 0x84u)));
                c.put32((out + 0x20u), c.s32((work + 0x88u)));
                c.put32((out + 0x24u), c.s32((work + 0x8Cu)));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeStrReqGet (SdeStrExeOpen)
template <class Env>
bool f377998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t req{};
    uint32_t result{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            req = (0x76E590u + static_cast<uint32_t>(i) * 112u);
            if (static_cast<int32_t>(c.u16(req)) == 0)
            {
                result = req;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SdeStrReqSearch (SdeStrExeSearchByWorkId)
template <class Env>
bool f3779D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t ch{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t req{};
    uint32_t result{};
    ch = static_cast<int16_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            req = (0x76E590u + static_cast<uint32_t>(i) * 112u);
            if ((((c.u16(req) != 0) && (!((static_cast<int32_t>(c.u8((req + 0x8u))) & 16) != 0))) && (static_cast<int32_t>(c.s16((req + 0xCu))) == static_cast<int32_t>(ch))))
            {
                result = req;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SdeStrWorkEnd (SdeStrCtlFadeOutEnd)
template <class Env>
bool f377A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t voice{};
    work = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            voice = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            if ((((c.u16(voice) != 0) && ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 2) != 0)) && (c.s32((voice + 0x14u)) == c.s32((work + 0x4u)))))
            {
                c.call(0x37D8B8u, 0x377A84u, {I(voice), I16((-1))}); // SdeVoiceFadeOut
            }
        }
        i = add(i, 1);
    }
    c.put16(work, static_cast<uint16_t>(static_cast<int32_t>(c.u16(work)) | 40));
    c.put16((work + 0x14u), 3u);
done:
    return c.leave();
}

// SdeStrVoiceSet (SeqTrack_copyPartTables)
template <class Env>
bool f377AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint16_t type{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t voice{};
    work = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint16_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            voice = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            if ((((c.u16(voice) != 0) && ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 2) != 0)) && (c.s32((voice + 0x14u)) == c.s32((work + 0x4u)))))
            {
                switch (static_cast<int32_t>(type))
                {
                    case 1:;
                    c.put16((voice + 0x26u), c.s16(((work + static_cast<uint32_t>((quotient(static_cast<int32_t>(static_cast<int16_t>(c.u16((voice + 0x1Au)))), 2))) * 2u) + 0x60u)));
                    c.put16((voice + 0x28u), c.s16(((work + static_cast<uint32_t>((quotient(static_cast<int32_t>(static_cast<int16_t>(c.u16((voice + 0x1Au)))), 2))) * 2u) + 0x68u)));
                    c.put16((voice + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((voice + 0x6u))) | 9));
                    break;
                    case 2:;
                    c.put16((voice + 0x2Cu), c.s16(((work + static_cast<uint32_t>((remainder(static_cast<int32_t>(static_cast<int16_t>(c.u16((voice + 0x1Au)))), 2))) * 2u) + 0x70u)));
                    c.put16((voice + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((voice + 0x6u))) | 10));
                    break;
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeWorkInit (func_00377BC8)
template <class Env>
bool f377BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sys{};
    uint32_t t1{};
    sys = 0x76A790u;
    c.call(0x3A52F0u, 0x377BF0u, {I(sys), I(0), I(0xC4u)}); // memset
    t1 = sys;
    c.copy(t1, 0x45A600u, 14u);
    c.put32((sys + 0xA8u), 0xFFFFFFFFu);
    c.put32((sys + 0x1Cu), 1);
    c.put16((sys + 0x20u), 0xD37u);
    c.call(0x377CB8u, 0x377C3Cu, {}); // SdeEfxInit
    c.call(0x3A52F0u, 0x377C50u, {I(0x76A880u), I(0), I(0x104u)}); // memset
    c.call(0x3A52F0u, 0x377C64u, {I(0x76A9C0u), I(0), I(0x800u)}); // memset
    c.call(0x3A52F0u, 0x377C78u, {I(0x76B1C0u), I(0), I(0x800u)}); // memset
    c.call(0x377D58u, 0x377C80u, {}); // SdeIssInit
    c.call(0x377D80u, 0x377C88u, {}); // SdeStrInit
    c.call(0x377E28u, 0x377C90u, {}); // SdeSsqInit
    c.call(0x377ED0u, 0x377C98u, {}); // SdeVoiceWorkInit
    c.call(0x378540u, 0x377CA0u, {}); // SdeTestMenuInit
done:
    return c.leave();
}

// SdeEfxInit (sdeEfxWorkClear)
template <class Env>
bool f377CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t efx{};
    int32_t t1{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            efx = (0x76A7D4u + static_cast<uint32_t>(i) * 32u);
            c.put16(efx, 1);
            c.put16((efx + 0x4u), 128);
            c.put16((efx + 0x6u), 128);
            c.put16((efx + 0x8u), 0);
            c.put16((efx + 0xAu), 0);
            c.put32((efx + 0xCu), (sub(0x1FFFFF, (mul(i, 0x20000)))));
            c.call(0x374AE0u, 0x377D1Cu, {I16(1)}); // SdeEfxSizeGet
            t1 = static_cast<int32_t>(c.v0());
            c.put32((efx + 0x10u), t1);
            c.put16((efx + 0x14u), static_cast<int16_t>(i));
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeIssInit (sdeIssWorkClear)
template <class Env>
bool f377D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3A52F0u, 0x377D74u, {I(0x76DF10u), I(0), I(0x600u)}); // memset
done:
    return c.leave();
}

// SdeStrInit (sdeStrWorkClear)
template <class Env>
bool f377D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    c.call(0x3A52F0u, 0x377DA0u, {I(0x76E510u), I(0), I(0x80u)}); // memset
    c.call(0x3A52F0u, 0x377DB8u, {I(0x76E590u), I(0), I(0x380u)}); // memset
    c.call(0x3A52F0u, 0x377DCCu, {I(0x76E910u), I(0), I(0x140u)}); // memset
    i = 7;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16(((0x76E590u + static_cast<uint32_t>(i) * 112u) + 0x2u), static_cast<int16_t>(i));
        }
        i = sub(i, 1);
    }
    i = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put16(((0x76E910u + static_cast<uint32_t>(i) * 160u) + 0x2u), static_cast<int16_t>(i));
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// SdeSsqInit (func_00377E28)
template <class Env>
bool f377E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    c.call(0x3A52F0u, 0x377E48u, {I(0x76EA50u), I(0), I(0x600u)}); // memset
    c.call(0x3A52F0u, 0x377E60u, {I(0x76F050u), I(0), I(0x1800u)}); // memset
    c.call(0x3A52F0u, 0x377E74u, {I(0x770850u), I(0), I(0x2A00u)}); // memset
    i = 95;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16(((0x76F050u + static_cast<uint32_t>(i) * 64u) + 0x2u), static_cast<int16_t>(i));
        }
        i = sub(i, 1);
    }
    i = 47;
    once1 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put16(((0x770850u + static_cast<uint32_t>(i) * 224u) + 0x2u), static_cast<int16_t>(i));
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// SdeVoiceWorkInit (func_00377ED0)
template <class Env>
bool f377ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    c.call(0x3A52F0u, 0x377EF4u, {I(0x76B9C0u), I(0), I(0xF00u)}); // memset
    c.call(0x3A52F0u, 0x377F08u, {I(0x76C8C0u), I(0), I(0x660u)}); // memset
    c.call(0x3A52F0u, 0x377F1Cu, {I(0x76CF20u), I(0), I(0xFF0u)}); // memset
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16(((0x76B9C0u + static_cast<uint32_t>(i) * 80u) + 0x2u), static_cast<int16_t>(i));
            c.put8(((0x76B9C0u + static_cast<uint32_t>(i) * 80u) + 0xCu), 0u);
            c.put8(((0x76B9C0u + static_cast<uint32_t>(i) * 80u) + 0xDu), 0u);
            c.put16(((0x76B9C0u + static_cast<uint32_t>(i) * 80u) + 0xEu), (-1));
            c.put16(((0x76B9C0u + static_cast<uint32_t>(i) * 80u) + 0x12u), (-1));
        }
        i = add(i, 1);
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put16(((0x76C8C0u + static_cast<uint32_t>(i) * 32u) + 0x2u), static_cast<int16_t>(i));
            c.put8(((0x76C8C0u + static_cast<uint32_t>(i) * 32u) + 0x4u), 0u);
            c.put8(((0x76C8C0u + static_cast<uint32_t>(i) * 32u) + 0x5u), 0u);
            c.put8(((0x76C8C0u + static_cast<uint32_t>(i) * 32u) + 0x1Eu), 0);
            c.put16(((0x76CF20u + static_cast<uint32_t>(i) * 80u) + 0x2u), static_cast<int16_t>(i));
            c.put8(((0x76CF20u + static_cast<uint32_t>(i) * 80u) + 0x4u), 0u);
            c.put8(((0x76CF20u + static_cast<uint32_t>(i) * 80u) + 0x5u), 0u);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeRnd (SdeRndGet)
template <class Env>
bool f377FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // rnd
    uint32_t sys{};
    int16_t x{};
    int32_t next{};
    uint8_t result{};
    sys = 0x76A790u;
    x = static_cast<int16_t>((mul(static_cast<int32_t>(static_cast<int16_t>(c.u16((sys + 0x20u)))), 3)));
    x = static_cast<int16_t>(static_cast<int32_t>(x) >> 8);
    c.put16(o0, c.u16((sys + 0x20u)));
    c.put16(o0, static_cast<uint16_t>(add(static_cast<int32_t>(c.u16(o0)), static_cast<int32_t>(x))));
    next = ((static_cast<int32_t>(c.u16(o0)) & 255) | (shl((static_cast<int32_t>(x) & 255), 8)));
    c.put16(o0, static_cast<uint16_t>(next));
    if (static_cast<int32_t>(c.u16((sys + 0x20u))) == static_cast<int32_t>(static_cast<int16_t>(next)))
    {
        next = static_cast<int32_t>(c.u16((sys + 0x20u)));
        next = add(next, 1);
    }
    c.put16((sys + 0x20u), static_cast<uint16_t>(next));
    result = c.u8(o0);
done:
    c.returnI(result);
    return c.leave();
}

// SdeSndIdGet (SdeSndIdNew)
template <class Env>
bool f377FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sys{};
    int32_t result{};
    sys = 0x76A790u;
    c.put32((sys + 0x18u), add(c.s32((sys + 0x18u)), 1));
    if (c.s32((sys + 0x18u)) == 0)
    {
        c.put32((sys + 0x18u), 1);
    }
    result = c.s32((sys + 0x18u));
done:
    c.returnI(result);
    return c.leave();
}

// SdeFadeSpdSet (SdeFadeSpdSet)
template <class Env>
bool f378020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fade{};
    int16_t diff{};
    fade = static_cast<uint32_t>(c.arg(0));
    diff = static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((fade + 0x2u))), static_cast<int32_t>(c.s16(fade)))));
    c.put16((fade + 0x4u), static_cast<int16_t>((quotient(static_cast<int32_t>(diff), static_cast<int32_t>(c.s16((fade + 0x6u)))))));
    if (static_cast<int32_t>(c.s16((fade + 0x4u))) == 0)
    {
        if (static_cast<int32_t>(diff) > 0)
        {
            c.put16((fade + 0x4u), 1);
        }
        else
        {
            c.put16((fade + 0x4u), (-1));
        }
    }
    c.put16((fade + 0x6u), 0);
done:
    return c.leave();
}

// SdeFadeStep (func_00378070)
template <class Env>
bool f378070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fade{};
    int32_t vol{};
    fade = static_cast<uint32_t>(c.arg(0));
    vol = (add(static_cast<int32_t>(c.s16(fade)), static_cast<int32_t>(c.s16((fade + 0x4u)))));
    if (static_cast<int32_t>(c.s16((fade + 0x4u))) > 0)
    {
        if (vol > static_cast<int32_t>(c.s16((fade + 0x2u))))
        {
            vol = static_cast<int32_t>(c.s16((fade + 0x2u)));
        }
    }
    else
    {
        if (vol < static_cast<int32_t>(c.s16((fade + 0x2u))))
        {
            vol = static_cast<int32_t>(c.s16((fade + 0x2u)));
        }
    }
    c.put16(fade, static_cast<int16_t>(vol));
    c.put16((fade + 0x6u), static_cast<int16_t>(c.s16((fade + 0x6u)) + 1));
done:
    return c.leave();
}

// SdeVolMul (func_003780B0)
template <class Env>
bool f3780B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t vol{};
    int16_t adj{};
    int32_t val{};
    int16_t result{};
    vol = static_cast<int16_t>(c.arg(0));
    adj = static_cast<int16_t>(c.arg(1));
    if (static_cast<int32_t>(vol) == 128)
    {
        val = 0x7FFF;
    }
    else
    {
        val = (shl(static_cast<int32_t>(vol), 8));
    }
    result = static_cast<int16_t>((quotient((mul(val, static_cast<int32_t>(adj))), 0x7F00)));
done:
    c.returnI(result);
    return c.leave();
}

// SdeAngToPan (func_00378180)
template <class Env>
bool f378180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t ang{};
    uint32_t pan{};
    int32_t result{};
    ang = static_cast<int16_t>(c.arg(0));
    pan = static_cast<uint32_t>(c.arg(1));
    ang = static_cast<int16_t>(remainder(static_cast<int32_t>(ang), 360));
    if (static_cast<int32_t>(ang) >= 180)
    {
        ang = static_cast<int16_t>((sub(360, static_cast<int32_t>(ang))));
    }
    c.put16(pan, static_cast<int16_t>(toInt((fadd((fdiv((fmul(toFloat(static_cast<int32_t>(ang)), 127.0f)), 1.8e+02f)), 0.5f)))));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/sde_testmenu.cpp

// SdeTestMenuInit (func_00378540)
template <class Env>
bool f378540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    menu = 0x773318u;
    c.call(0x3A52F0u, 0x378564u, {I(0x773318u), I(0), I(0x8B5Cu)}); // memset
    c.put8((menu + 0x4u), 1);
    c.put8((menu + 0x5u), 0);
    c.put8((menu + 0x6u), 0);
    c.put8((menu + 0x7u), 0);
    c.put8((menu + 0x8u), 0);
    t1 = (menu + 0x1B2u);
    c.copy(t1, 0x45B170u, 8u);
    t2 = (menu + 0x2B2u);
    c.copy(t2, 0x45B170u, 8u);
    t3 = (menu + 0x3B2u);
    c.copy(t3, 0x45B170u, 8u);
    c.put16((menu + 0x10u), 48);
    c.put16((menu + 0x12u), 4);
    c.put16((menu + 0x14u), 48);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(((menu + static_cast<uint32_t>(i)) + 0x5Cu), 4u);
            c.put8(((menu + static_cast<uint32_t>(i)) + 0x7Cu), 4u);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeTestMenuSelect (func_00378610)
template <class Env>
bool f378610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t t1{};
    int16_t t2{};
    menu = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((menu + 0x34u)) & 0x120u) != 0)
    {
        switch (static_cast<int32_t>(c.s8((menu + 0x5u))))
        {
            case 0:;
            c.put8((menu + 0x7u), 0);
            break;
            case 1:;
            c.put8((menu + 0x7u), 1);
            break;
            case 2:;
            c.put8((menu + 0x7u), 2);
            break;
            case 3:;
            c.call(0x37B5E0u, 0x378684u, {I(menu)}); // SdeTestEfxInit
            break;
            case 4:;
            break;
            case 5:;
            if (c.u32(0x3F21B8u) == 0x0u)
            {
                c.call(0x30F550u, 0x3786A4u, {I(1272u)}); // operator new
                t1 = static_cast<uint32_t>(c.v0());
                {
                    c.call(0x37DA28u, 0x3786ACu, {I(t1)}); // cAdxTest::cAdxTest
                    t1 = static_cast<uint32_t>(c.v0());
                }
                c.put32(0x3F21B8u, t1);
                if (c.u32(0x3F21B8u) != 0)
                {
                    c.put8((menu + 0x4u), 0);
                }
            }
            goto done;
        }
        c.call(0x37A0F0u, 0x3786D8u, {I(menu), I16(c.s16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x16u))), I16(1)}); // SdeTestBlkSearch
        t2 = static_cast<int16_t>(c.v0());
        if (static_cast<int32_t>(t2) >= 0)
        {
            c.put8((menu + 0x4u), 0);
        }
    }
    else
    {
        if ((c.u32((menu + 0x38u)) & 0x1000u) != 0)
        {
            c.put8((menu + 0x5u), static_cast<int8_t>(c.s8((menu + 0x5u)) - 1));
        }
        if ((c.u32((menu + 0x38u)) & 0x4000u) != 0)
        {
            c.put8((menu + 0x5u), static_cast<int8_t>(c.s8((menu + 0x5u)) + 1));
        }
        if (static_cast<int32_t>(c.s8((menu + 0x5u))) < 0)
        {
            c.put8((menu + 0x5u), 5);
        }
        if (static_cast<int32_t>(c.s8((menu + 0x5u))) >= 6)
        {
            c.put8((menu + 0x5u), 0);
        }
        c.call(0x378868u, 0x378748u, {I(menu)}); // SdeTestMenuDisp
    }
done:
    return c.leave();
}

// SdeTestMenuMain (func_00378760)
template <class Env>
bool f378760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t t1{};
    uint32_t t2{};
    menu = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((menu + 0x34u)) & 0x800u) != 0)
    {
        c.put8((menu + 0x4u), 1);
        if (c.u32(0x3F21B8u) != 0)
        {
            t1 = c.u32(0x3F21B8u);
            if (t1 != 0u)
            {
                c.call(0x37DC88u, 0x3787A0u, {I(t1), I(3)}); // cAdxTest::~cAdxTest
            }
            c.put32(0x3F21B8u, 0x0u);
        }
        goto done;
    }
    switch (static_cast<int32_t>(c.s8((menu + 0x5u))))
    {
        case 0:;
        c.call(0x378AA8u, 0x3787D8u, {I(menu)}); // SdeTestIss
        break;
        case 1:;
        c.call(0x378BF8u, 0x3787E8u, {I(menu)}); // SdeTestStr
        break;
        case 2:;
        c.call(0x378CE0u, 0x3787F8u, {I(menu)}); // SdeTestSsq
        break;
        case 3:;
        c.call(0x37B620u, 0x378808u, {I(menu)}); // SdeTestEfx
        break;
        case 4:;
        c.call(0x37AC68u, 0x378818u, {I(menu)}); // SdeTestVol
        break;
        case 5:;
        c.call(0x37E128u, 0x378830u, {I(c.u32(0x3F21B8u)), I(menu)}); // cAdxTest::move
        break;
    }
    if (c.s8((menu + 0x4u)) != 0)
    {
        if (c.u32(0x3F21B8u) != 0)
        {
            t2 = c.u32(0x3F21B8u);
            if (t2 != 0u)
            {
                c.call(0x37DC88u, 0x378850u, {I(t2), I(3)}); // cAdxTest::~cAdxTest
            }
            c.put32(0x3F21B8u, 0x0u);
        }
    }
done:
    return c.leave();
}

// SdeTestMenuDisp (func_00378868)
template <class Env>
bool f378868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t menu{};
    int32_t y{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.put16(o0, 176);
    c.put16((o0 + 0x2u), 44);
    c.put16((o0 + 0x4u), 360);
    c.put16((o0 + 0x6u), 44);
    c.put16((o0 + 0x8u), 176);
    c.put16((o0 + 0xAu), 108);
    c.put16((o0 + 0xCu), 360);
    c.put16((o0 + 0xEu), 108);
    c.call(0x2E0DE8u, 0x3788B8u, {I16(21), I16(4), I(8), I(0x45B1C8u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3788D0u, {I16(21), I16(6), I(8), I(0x45B1E8u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3788E8u, {I16(21), I16(7), I(8), I(0x45B200u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x378900u, {I16(21), I16(8), I(8), I(0x45B218u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x378918u, {I16(21), I16(9), I(8), I(0x45B230u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x378930u, {I16(21), I16(10), I(8), I(0x45B248u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x378948u, {I16(21), I16(11), I(8), I(0x45B260u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x378960u, {I16(21), I16(17), I(8), I(0x45B278u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x378978u, {I16(21), I16(18), I(8), I(0x45B290u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x378990u, {I16(21), I16(21), I(8), I(0x45B2A0u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3789B0u, {I16(31), I16(22), I(8), I(0x45B2C0u), I(0x45B2C8u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3789D0u, {I16(21), I16(24), I(8), I(0x45B2D8u), I(0x45B2F0u)}); // DebugPrintf
    y = (add(static_cast<int32_t>(c.s8((0x3F21C0u + static_cast<uint32_t>(c.s8((menu + 0x5u)))))), 4));
    c.call(0x2E0DE8u, 0x378A00u, {I16(21), I16(static_cast<int16_t>(y)), I(12), I(0x45B300u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x378A18u, {I16(45), I16(static_cast<int16_t>(y)), I(12), I(0x45B308u)}); // DebugPrintf
    c.call(0x31C950u, 0x378A34u, {I16(160), I16(28), I16(376), I16(28), I(0x805C0000u), I(0u)}); // DrawLine
    c.call(0x31C950u, 0x378A50u, {I16(160), I16(42), I16(376), I16(42), I(0x805C0000u), I(0u)}); // DrawLine
    y = mul(y, 8);
    c.put16((o0 + 0x2u), static_cast<int16_t>(y));
    c.put16((o0 + 0x6u), c.s16((o0 + 0x2u)));
    c.put16((o0 + 0xAu), static_cast<int16_t>((add(y, 8))));
    c.put16((o0 + 0xEu), c.s16((o0 + 0xAu)));
    c.call(0x31CB80u, 0x378A7Cu, {I(o0), I(0x80006060u), I(0u)}); // DrawRect
    c.call(0x31CA88u, 0x378A98u, {I(0x3F21D0u), I16(5), I(0x80808080u), I(0u)}); // DrawLines
done:
    return c.leave();
}

// ---- ntb/src/sde_testsnd.cpp

// SdeTestIss (func_00378AA8)
template <class Env>
bool f378AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x378AE0u, 0x378ABCu, {I(menu)}); // SdeTestSndMove
    c.call(0x37B0E0u, 0x378AC4u, {I(menu)}); // SdeTestInfoDisp
    c.call(0x378D18u, 0x378ACCu, {I(menu)}); // SdeTestIssDisp
done:
    return c.leave();
}

// SdeTestSndMove (func_00378AE0)
template <class Env>
bool f378AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x378B58u, 0x378AF4u, {I(menu)}); // SdeTestKindChange
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x379EC0u, 0x378B04u, {I(menu)}); // SdeTestNoMove
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    c.call(0x37A1F0u, 0x378B14u, {I(menu)}); // SdeTestTblGet
    c.call(0x37A4C8u, 0x378B1Cu, {I(menu)}); // SdeTestPlayMove
    t3 = static_cast<int32_t>(c.v0());
    t5 = t3 == 0;
    if (t5 != 0)
    {
        c.call(0x37A6A8u, 0x378B2Cu, {I(menu)}); // SdeTestItemMove
        t4 = static_cast<int32_t>(c.v0());
        t5 = t4 == 0;
    }
    if ((t5 != 0))
    {
        c.call(0x37A740u, 0x378B3Cu, {I(menu)}); // SdeTestItemEdit
    }
    c.call(0x37A298u, 0x378B44u, {I(menu)}); // SdeTestTblSet
done:
    return c.leave();
}

// SdeTestKindChange (func_00378B58)
template <class Env>
bool f378B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int8_t mode{};
    int8_t kind{};
    int32_t result{};
    int16_t t1{};
    menu = static_cast<uint32_t>(c.arg(0));
    if (!((c.u32((menu + 0x34u)) & 0xF000000u) != 0))
    {
        result = 0;
        goto done;
    }
    mode = c.s8((menu + 0x5u));
    kind = c.s8((menu + 0x7u));
    if (static_cast<int32_t>(mode) == 0)
    {
        c.put8((menu + 0x5u), 2);
        c.put8((menu + 0x7u), 2);
    }
    else
    {
        c.put8((menu + 0x5u), 0);
        c.put8((menu + 0x7u), 0);
    }
    c.call(0x37A0F0u, 0x378BC8u, {I(menu), I16(c.s16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x16u))), I16(1)}); // SdeTestBlkSearch
    t1 = static_cast<int16_t>(c.v0());
    if (static_cast<int32_t>(t1) < 0)
    {
        c.put8((menu + 0x5u), mode);
        c.put8((menu + 0x7u), kind);
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestStr (SdeStrTestMove)
template <class Env>
bool f378BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x378C48u, 0x378C0Cu, {I(menu)}); // SdeTestStrMove
    c.call(0x37B0E0u, 0x378C14u, {I(menu)}); // SdeTestInfoDisp
    if (static_cast<int32_t>(c.s8((menu + 0x6u))) == 0)
    {
        c.call(0x379190u, 0x378C28u, {I(menu)}); // SdeTestStrDisp
    }
    else
    {
        c.call(0x379BC0u, 0x378C38u, {I(menu)}); // SdeTestStrWorkDisp
    }
done:
    return c.leave();
}

// SdeTestStrMove (func_00378C48)
template <class Env>
bool f378C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int32_t ret{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x379EC0u, 0x378C5Cu, {I(menu)}); // SdeTestNoMove
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    if ((c.u32((menu + 0x34u)) & 4u) != 0)
    {
        c.put8((menu + 0x6u), static_cast<int8_t>(static_cast<int32_t>(c.s8((menu + 0x6u))) ^ 1));
        goto done;
    }
    c.call(0x37A1F0u, 0x378C8Cu, {I(menu)}); // SdeTestTblGet
    c.call(0x37A4C8u, 0x378C94u, {I(menu)}); // SdeTestPlayMove
    t2 = static_cast<int32_t>(c.v0());
    ret = t2;
    if (((static_cast<int32_t>(c.s8((menu + 0x6u))) == 0) && (ret == 0)))
    {
        c.call(0x37A6A8u, 0x378CB4u, {I(menu)}); // SdeTestItemMove
        t3 = static_cast<int32_t>(c.v0());
        if (t3 == 0)
        {
            c.call(0x37A740u, 0x378CC4u, {I(menu)}); // SdeTestItemEdit
        }
    }
    c.call(0x37A298u, 0x378CCCu, {I(menu)}); // SdeTestTblSet
done:
    return c.leave();
}

// SdeTestSsq (func_00378CE0)
template <class Env>
bool f378CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x378AE0u, 0x378CF4u, {I(menu)}); // SdeTestSndMove
    c.call(0x37B0E0u, 0x378CFCu, {I(menu)}); // SdeTestInfoDisp
    c.call(0x3794D0u, 0x378D04u, {I(menu)}); // SdeTestSsqDisp
done:
    return c.leave();
}

// SdeTestIssDisp (SndSeParam_drawDebugPage)
template <class Env>
bool f378D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t tbl{};
    int32_t x{};
    uint32_t hed{};
    uint32_t lng{};
    int32_t ste{};
    int32_t srd{};
    menu = static_cast<uint32_t>(c.arg(0));
    tbl = (menu + 0x9Cu);
    x = 27;
    if ((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 0x8000) != 0)
    {
        c.call(0x2E0DE8u, 0x378D6Cu, {I16(static_cast<int16_t>(x)), I16(3), I(13), I(0x45B350u)}); // DebugPrintf
        c.call(0x2E0DE8u, 0x378D84u, {I16(static_cast<int16_t>(x)), I16(4), I(13), I(0x45B360u)}); // DebugPrintf
        c.call(0x2E0DE8u, 0x378D98u, {I16(static_cast<int16_t>(x)), I16(5), I(13), I(0x45B350u)}); // DebugPrintf
        goto done;
    }
    c.call(0x2E0DE8u, 0x378DBCu, {I16(static_cast<int16_t>(x)), I16(3), I(8), I(0x45B370u), I(static_cast<int32_t>(c.s16((tbl + 0x4u))))}); // DebugPrintf
    if (static_cast<int32_t>(c.s8((tbl + 0x1Eu))) == (-1))
    {
        c.call(0x2E0DE8u, 0x378DE4u, {I16(static_cast<int16_t>(x)), I16(4), I(8), I(0x45B388u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x378E00u, {I16(static_cast<int16_t>(x)), I16(4), I(8), I(0x45B3A0u), I(static_cast<int32_t>(c.s8((tbl + 0x1Eu))))}); // DebugPrintf
    }
    if (static_cast<int32_t>(c.u16((tbl + 0x28u))) != 0xFFFF)
    {
        hed = c.u32((0x773250u + static_cast<uint32_t>(c.s16(tbl)) * 4u));
        if (hed == 0x0u)
        {
            goto done;
        }
        lng = (c.u32((hed + 0x4u)) + c.u16((tbl + 0x28u)) * 32u);
        ste = (quotient((mul(static_cast<int32_t>(c.u8((lng + 0xCu))), static_cast<int32_t>(c.s16((tbl + 0x10u))))), 127));
        srd = (quotient((mul(static_cast<int32_t>(c.u8((lng + 0xDu))), static_cast<int32_t>(c.s16((tbl + 0x12u))))), 127));
        c.call(0x2E0DE8u, 0x378EACu, {I16(static_cast<int16_t>(x)), I16(6), I(8), I(0x45B3B8u), I(static_cast<int32_t>(c.s16((tbl + 0x10u)))), I(static_cast<int32_t>(c.s16((0x3F2060u + static_cast<uint32_t>(ste) * 2u))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x378ED4u, {I16(static_cast<int16_t>(x)), I16(7), I(8), I(0x45B3D0u), I(static_cast<int32_t>(c.s16((tbl + 0x12u)))), I(static_cast<int32_t>(c.s16((0x3F2060u + static_cast<uint32_t>(srd) * 2u))))}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x378F00u, {I16(static_cast<int16_t>(x)), I16(6), I(8), I(0x45B3E8u), I(static_cast<int32_t>(c.s16((tbl + 0x10u))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x378F1Cu, {I16(static_cast<int16_t>(x)), I16(7), I(8), I(0x45B400u), I(static_cast<int32_t>(c.s16((tbl + 0x12u))))}); // DebugPrintf
    }
    c.call(0x2E0DE8u, 0x378F40u, {I16(static_cast<int16_t>(x)), I16(8), I(8), I(0x45B418u), I(static_cast<int32_t>(c.s16((tbl + 0x14u))))}); // DebugPrintf
    if ((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x378F64u, {I16(static_cast<int16_t>(x)), I16(9), I(8), I(0x45B430u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x378F84u, {I16(static_cast<int16_t>(x)), I16(9), I(8), I(0x45B448u)}); // DebugPrintf
    }
    if ((static_cast<int32_t>(c.u16((tbl + 0xCu))) & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x378FA8u, {I16(static_cast<int16_t>(x)), I16(10), I(8), I(0x45B460u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x378FC8u, {I16(static_cast<int16_t>(x)), I16(10), I(8), I(0x45B478u)}); // DebugPrintf
    }
    c.call(0x2E0DE8u, 0x378FE8u, {I16(static_cast<int16_t>(x)), I16(12), I(8), I(0x45B490u), I(static_cast<int32_t>(c.s16((tbl + 0x18u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379004u, {I16(static_cast<int16_t>(x)), I16(13), I(8), I(0x45B4A8u), I(static_cast<int32_t>(c.s16((tbl + 0x1Au))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379020u, {I16(static_cast<int16_t>(x)), I16(15), I(8), I(0x45B4C0u), I(static_cast<int32_t>(c.s8((tbl + 0x6u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37903Cu, {I16(static_cast<int16_t>(x)), I16(16), I(8), I(0x45B4D8u), I(static_cast<int32_t>(c.s8((tbl + 0x7u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379058u, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45B4F0u), I(static_cast<int32_t>(c.s8((tbl + 0x8u))))}); // DebugPrintf
    if ((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 16) != 0)
    {
        c.call(0x2E0DE8u, 0x37907Cu, {I16(static_cast<int16_t>(x)), I16(18), I(8), I(0x45B508u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x37909Cu, {I16(static_cast<int16_t>(x)), I16(18), I(8), I(0x45B520u)}); // DebugPrintf
    }
    c.call(0x2E0DE8u, 0x3790BCu, {I16(static_cast<int16_t>(x)), I16(20), I(8), I(0x45B538u), I(static_cast<int32_t>(c.s16((tbl + 0x16u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3790ECu, {I16(static_cast<int16_t>(x)), I16(21), I(8), I(0x45B550u), I(c.u32((0x3F2600u + static_cast<uint32_t>(c.s8((tbl + 0x9u))) * 4u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379108u, {I16(static_cast<int16_t>(x)), I16(23), I(8), I(0x45B560u), I(static_cast<int32_t>(c.s8((tbl + 0x20u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379124u, {I16(static_cast<int16_t>(x)), I16(24), I(8), I(0x45B578u), I(static_cast<int32_t>(c.s8((tbl + 0x21u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379140u, {I16(static_cast<int16_t>(x)), I16(25), I(8), I(0x45B590u), I(static_cast<int32_t>(c.s8((tbl + 0x22u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37915Cu, {I16(static_cast<int16_t>(x)), I16(26), I(8), I(0x45B5A8u), I(static_cast<int32_t>(c.s8((tbl + 0x23u))))}); // DebugPrintf
    c.call(0x379838u, 0x379164u, {I(menu)}); // SdeTestCursorDisp
    c.call(0x379910u, 0x37916Cu, {I(menu)}); // SdeTestItemDisp
done:
    return c.leave();
}

// SdeTestStrDisp (DebugPage_printRecordRows)
template <class Env>
bool f379190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t tbl{};
    int32_t x{};
    menu = static_cast<uint32_t>(c.arg(0));
    tbl = (menu + 0xCCu);
    x = 27;
    if ((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 0x8000) != 0)
    {
        c.call(0x2E0DE8u, 0x3791D8u, {I16(static_cast<int16_t>(x)), I16(3), I(13), I(0x45B350u)}); // DebugPrintf
        c.call(0x2E0DE8u, 0x3791F0u, {I16(static_cast<int16_t>(x)), I16(4), I(13), I(0x45B360u)}); // DebugPrintf
        c.call(0x2E0DE8u, 0x379204u, {I16(static_cast<int16_t>(x)), I16(5), I(13), I(0x45B350u)}); // DebugPrintf
        goto done;
    }
    c.call(0x2E0DE8u, 0x379228u, {I16(static_cast<int16_t>(x)), I16(3), I(8), I(0x45B5C0u), I(static_cast<int32_t>(c.s16((tbl + 0x4u))))}); // DebugPrintf
    if ((static_cast<int32_t>(c.u8((tbl + 0x6u))) & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x37924Cu, {I16(static_cast<int16_t>(x)), I16(4), I(8), I(0x45B5D8u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x37926Cu, {I16(static_cast<int16_t>(x)), I16(4), I(8), I(0x45B5F0u)}); // DebugPrintf
    }
    c.call(0x2E0DE8u, 0x379298u, {I16(static_cast<int16_t>(x)), I16(5), I(8), I(0x45B4C0u), I(static_cast<int32_t>(c.s8((tbl + 0x7u))))}); // DebugPrintf
    if ((static_cast<int32_t>(c.u16((tbl + 0xCu))) & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x3792BCu, {I16(static_cast<int16_t>(x)), I16(6), I(8), I(0x45B608u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x3792DCu, {I16(static_cast<int16_t>(x)), I16(6), I(8), I(0x45B620u)}); // DebugPrintf
    }
    if ((static_cast<int32_t>(c.u16((tbl + 0xCu))) & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x379300u, {I16(static_cast<int16_t>(x)), I16(7), I(8), I(0x45B460u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x379320u, {I16(static_cast<int16_t>(x)), I16(7), I(8), I(0x45B478u)}); // DebugPrintf
    }
    c.call(0x2E0DE8u, 0x379340u, {I16(static_cast<int16_t>(x)), I16(8), I(8), I(0x45B638u), I(c.u32((tbl + 0x40u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37935Cu, {I16(static_cast<int16_t>(x)), I16(9), I(8), I(0x45B650u), I(c.s32((tbl + 0x44u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379378u, {I16(static_cast<int16_t>(x)), I16(11), I(8), I(0x45B3E8u), I(static_cast<int32_t>(c.s16((tbl + 0x34u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379394u, {I16(static_cast<int16_t>(x)), I16(12), I(8), I(0x45B400u), I(static_cast<int32_t>(c.s16((tbl + 0x36u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3793B0u, {I16(static_cast<int16_t>(x)), I16(13), I(8), I(0x45B668u), I(static_cast<int32_t>(c.s16((tbl + 0x38u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3793CCu, {I16(static_cast<int16_t>(x)), I16(14), I(8), I(0x45B680u), I(static_cast<int32_t>(c.s16((tbl + 0x3Au))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3793FCu, {I16(static_cast<int16_t>(x)), I16(16), I(8), I(0x45B550u), I(c.u32((0x3F2610u + static_cast<uint32_t>(c.s8((tbl + 0x8u))) * 4u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379418u, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45B698u), I(static_cast<int32_t>(c.s16((tbl + 0x3Cu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379434u, {I16(static_cast<int16_t>(x)), I16(18), I(8), I(0x45B6B0u), I(static_cast<int32_t>(c.s16((tbl + 0x3Eu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379450u, {I16(static_cast<int16_t>(x)), I16(20), I(8), I(0x45B560u), I(static_cast<int32_t>(c.s8((tbl + 0x58u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37946Cu, {I16(static_cast<int16_t>(x)), I16(21), I(8), I(0x45B578u), I(static_cast<int32_t>(c.s8((tbl + 0x59u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379488u, {I16(static_cast<int16_t>(x)), I16(22), I(8), I(0x45B590u), I(static_cast<int32_t>(c.s8((tbl + 0x5Au))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3794A4u, {I16(static_cast<int16_t>(x)), I16(23), I(8), I(0x45B5A8u), I(static_cast<int32_t>(c.s8((tbl + 0x5Bu))))}); // DebugPrintf
    c.call(0x379838u, 0x3794ACu, {I(menu)}); // SdeTestCursorDisp
    c.call(0x379910u, 0x3794B4u, {I(menu)}); // SdeTestItemDisp
done:
    return c.leave();
}

// SdeTestSsqDisp (func_003794D0)
template <class Env>
bool f3794D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t tbl{};
    int32_t x{};
    menu = static_cast<uint32_t>(c.arg(0));
    tbl = (menu + 0x12Cu);
    x = 27;
    if ((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 0x8000) != 0)
    {
        c.call(0x2E0DE8u, 0x379518u, {I16(static_cast<int16_t>(x)), I16(3), I(13), I(0x45B350u)}); // DebugPrintf
        c.call(0x2E0DE8u, 0x379530u, {I16(static_cast<int16_t>(x)), I16(4), I(13), I(0x45B360u)}); // DebugPrintf
        c.call(0x2E0DE8u, 0x379544u, {I16(static_cast<int16_t>(x)), I16(5), I(13), I(0x45B350u)}); // DebugPrintf
        goto done;
    }
    c.call(0x2E0DE8u, 0x379568u, {I16(static_cast<int16_t>(x)), I16(3), I(8), I(0x45B6C8u), I(static_cast<int32_t>(c.s16((tbl + 0x4u))))}); // DebugPrintf
    if ((static_cast<int32_t>(c.u8((tbl + 0x6u))) & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x37958Cu, {I16(static_cast<int16_t>(x)), I16(4), I(8), I(0x45B6E0u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x3795ACu, {I16(static_cast<int16_t>(x)), I16(4), I(8), I(0x45B6F8u)}); // DebugPrintf
    }
    c.call(0x2E0DE8u, 0x3795D8u, {I16(static_cast<int16_t>(x)), I16(5), I(8), I(0x45B710u), I(static_cast<int32_t>(c.s8((tbl + 0x9u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3795F4u, {I16(static_cast<int16_t>(x)), I16(7), I(8), I(0x45B3E8u), I(static_cast<int32_t>(c.s16((tbl + 0x18u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379610u, {I16(static_cast<int16_t>(x)), I16(8), I(8), I(0x45B418u), I(static_cast<int32_t>(c.s16((tbl + 0x1Cu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379628u, {I16(static_cast<int16_t>(x)), I16(10), I(8), I(0x45B728u)}); // DebugPrintf
    if (static_cast<int32_t>(c.s8((tbl + 0x7u))) > 40)
    {
        c.call(0x2E0DE8u, 0x37964Cu, {I16(static_cast<int16_t>((add(x, 13)))), I16(10), I(10), I(0x45B738u), I(static_cast<int32_t>(c.s8((tbl + 0x7u))))}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x379668u, {I16(static_cast<int16_t>((add(x, 13)))), I16(10), I(8), I(0x45B738u), I(static_cast<int32_t>(c.s8((tbl + 0x7u))))}); // DebugPrintf
    }
    c.call(0x2E0DE8u, 0x379688u, {I16(static_cast<int16_t>(x)), I16(11), I(8), I(0x45B4F0u), I(static_cast<int32_t>(c.s8((tbl + 0x8u))))}); // DebugPrintf
    if ((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 16) != 0)
    {
        c.call(0x2E0DE8u, 0x3796ACu, {I16(static_cast<int16_t>(x)), I16(12), I(8), I(0x45B508u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x3796CCu, {I16(static_cast<int16_t>(x)), I16(12), I(8), I(0x45B520u)}); // DebugPrintf
    }
    if ((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x3796F0u, {I16(static_cast<int16_t>(x)), I16(13), I(8), I(0x45B740u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x379710u, {I16(static_cast<int16_t>(x)), I16(13), I(8), I(0x45B448u)}); // DebugPrintf
    }
    if ((static_cast<int32_t>(c.u16((tbl + 0xCu))) & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x379734u, {I16(static_cast<int16_t>(x)), I16(14), I(8), I(0x45B460u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x379754u, {I16(static_cast<int16_t>(x)), I16(14), I(8), I(0x45B478u)}); // DebugPrintf
    }
    if (static_cast<int32_t>(c.s8((tbl + 0x26u))) == (-1))
    {
        c.call(0x2E0DE8u, 0x37977Cu, {I16(static_cast<int16_t>(x)), I16(15), I(8), I(0x45B388u)}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x379798u, {I16(static_cast<int16_t>(x)), I16(15), I(8), I(0x45B3A0u), I(static_cast<int32_t>(c.s8((tbl + 0x26u))))}); // DebugPrintf
    }
    c.call(0x2E0DE8u, 0x3797B8u, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45B560u), I(static_cast<int32_t>(c.s8((tbl + 0x28u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3797D4u, {I16(static_cast<int16_t>(x)), I16(18), I(8), I(0x45B578u), I(static_cast<int32_t>(c.s8((tbl + 0x29u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x3797F0u, {I16(static_cast<int16_t>(x)), I16(19), I(8), I(0x45B590u), I(static_cast<int32_t>(c.s8((tbl + 0x2Au))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37980Cu, {I16(static_cast<int16_t>(x)), I16(20), I(8), I(0x45B5A8u), I(static_cast<int32_t>(c.s8((tbl + 0x2Bu))))}); // DebugPrintf
    c.call(0x379838u, 0x379814u, {I(menu)}); // SdeTestCursorDisp
    c.call(0x379910u, 0x37981Cu, {I(menu)}); // SdeTestItemDisp
done:
    return c.leave();
}

// SdeTestCursorDisp (func_00379838)
template <class Env>
bool f379838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int32_t y{};
    menu = static_cast<uint32_t>(c.arg(0));
    y = 3;
    switch (static_cast<int32_t>(c.s8((menu + 0x7u))))
    {
        case 0:;
        y = (add(static_cast<int32_t>(c.s16(((0x3F21E8u + static_cast<uint32_t>(c.s8((menu + 0x25u))) * 20u) + 0x6u))), 3));
        break;
        case 1:;
        y = (add(static_cast<int32_t>(c.s16(((0x3F2368u + static_cast<uint32_t>(c.s8((menu + 0x25u))) * 20u) + 0x6u))), 3));
        break;
        case 2:;
        y = (add(static_cast<int32_t>(c.s16(((0x3F24D0u + static_cast<uint32_t>(c.s8((menu + 0x25u))) * 20u) + 0x6u))), 3));
        break;
    }
    c.call(0x2E0DE8u, 0x3798E8u, {I16(25), I16(static_cast<int16_t>(y)), I(12), I(0x45B758u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379900u, {I16(46), I16(static_cast<int16_t>(y)), I(12), I(0x45B760u)}); // DebugPrintf
done:
    return c.leave();
}

// SdeTestItemDisp (func_00379910)
template <class Env>
bool f379910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t item{};
    int16_t val16{};
    int8_t val8{};
    int32_t x{};
    int32_t y{};
    menu = static_cast<uint32_t>(c.arg(0));
    item = 0x0u;
    val16 = 0;
    val8 = 0;
    x = 3;
    y = 15;
    switch (static_cast<int32_t>(c.s8((menu + 0x7u))))
    {
        case 0:;
        item = (0x3F21E8u + static_cast<uint32_t>(c.s8((menu + 0x25u))) * 20u);
        break;
        case 1:;
        item = (0x3F2368u + static_cast<uint32_t>(c.s8((menu + 0x25u))) * 20u);
        break;
        case 2:;
        item = (0x3F24D0u + static_cast<uint32_t>(c.s8((menu + 0x25u))) * 20u);
        break;
    }
    c.call(0x2E0DE8u, 0x3799D4u, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>(y)), I(13), I(0x45B768u)}); // DebugPrintf
    switch (static_cast<int32_t>(c.s8((item + 0x9u))))
    {
        case 0:;
        c.call(0x2E0DE8u, 0x379B3Cu, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45B780u)}); // DebugPrintf
        break;
        case 1:;
        if (static_cast<int32_t>(c.s8((item + 0x8u))) == 0)
        {
            val8 = c.s8(c.u32(item));
        }
        else
        {
            val16 = c.s16(c.u32(item));
        }
        if (static_cast<int32_t>(c.s8((item + 0x8u))) == 0)
        {
            c.call(0x2E0DE8u, 0x379A64u, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45B790u), I(static_cast<int32_t>(val8)), I(static_cast<int32_t>(val8))}); // DebugPrintf
        }
        else
        {
            c.call(0x2E0DE8u, 0x379A88u, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45B790u), I(static_cast<int32_t>(val16)), I(static_cast<int32_t>(val16))}); // DebugPrintf
        }
        c.call(0x2E0DE8u, 0x379AACu, {I16(static_cast<int16_t>(x)), I16(19), I(8), I(0x45B7A8u), I(static_cast<int32_t>(c.s16((item + 0xAu)))), I(static_cast<int32_t>(c.s16((item + 0xAu))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x379ACCu, {I16(static_cast<int16_t>(x)), I16(20), I(8), I(0x45B7C0u), I(static_cast<int32_t>(c.s16((item + 0xCu)))), I(static_cast<int32_t>(c.s16((item + 0xCu))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x379AE4u, {I16(static_cast<int16_t>(x)), I16(22), I(13), I(0x45B7D8u)}); // DebugPrintf
        c.call(0x2E0DE8u, 0x379B04u, {I16(static_cast<int16_t>(x)), I16(24), I(8), I(0x45B7F0u), I(static_cast<int32_t>(c.s16((item + 0xEu)))), I(static_cast<int32_t>(c.s16((item + 0xEu))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x379B24u, {I16(static_cast<int16_t>(x)), I16(25), I(8), I(0x45B808u), I(static_cast<int32_t>(c.s16((item + 0x10u)))), I(static_cast<int32_t>(c.s16((item + 0x10u))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x379B3Cu, {I16(static_cast<int16_t>(x)), I16(26), I(8), I(0x45B820u)}); // DebugPrintf
        break;
        case 2:;
        switch (static_cast<int32_t>(c.s8((item + 0x8u))))
        {
            case 3:;
            case 5:;
            c.call(0x2E0DE8u, 0x379B78u, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45B838u), I(static_cast<int32_t>(c.u8(c.u32(item))))}); // DebugPrintf
            break;
            default:;
            c.call(0x2E0DE8u, 0x379B9Cu, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45B850u), I(static_cast<int32_t>(c.u16(c.u32(item))))}); // DebugPrintf
            break;
        }
        break;
    }
done:
    return c.leave();
}

// SdeTestStrWorkDisp (func_00379BC0)
template <class Env>
bool f379BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t work{};
    uint32_t stat{};
    menu = static_cast<uint32_t>(c.arg(0));
    work = 0x76E910u;
    stat = 0x76B340u;
    c.call(0x2E0DE8u, 0x379C04u, {I16(25), I16(3), I(8), I(0x45B868u), I(static_cast<int32_t>(c.u16(work))), I(static_cast<int32_t>(c.u16((work + 0x14u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379C24u, {I16(25), I16(4), I(8), I(0x45B888u), I(static_cast<int32_t>(c.u16(stat))), I(static_cast<int32_t>(c.u16((stat + 0x12u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379C40u, {I16(25), I16(6), I(8), I(0x45B8A8u), I(c.s32((stat + 0x24u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379C5Cu, {I16(25), I16(7), I(8), I(0x45B8C0u), I(c.s32((stat + 0x2Cu)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379C78u, {I16(25), I16(8), I(8), I(0x45B8D8u), I(c.s32((stat + 0x30u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379C94u, {I16(25), I16(10), I(8), I(0x45B8F0u), I(c.s32((stat + 0x64u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379CB0u, {I16(25), I16(11), I(8), I(0x45B908u), I(c.s32((stat + 0x68u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379CCCu, {I16(25), I16(12), I(8), I(0x45B920u), I(c.s32((stat + 0x6Cu)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379CE8u, {I16(25), I16(13), I(8), I(0x45B938u), I(c.s32((stat + 0x74u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379D04u, {I16(25), I16(14), I(8), I(0x45B950u), I(c.s32((stat + 0x70u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379D24u, {I16(25), I16(16), I(8), I(0x45B968u), I(static_cast<int32_t>(c.s8((stat + 0x84u)))), I(static_cast<int32_t>(c.s8((stat + 0x85u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379D44u, {I16(25), I16(17), I(8), I(0x45B988u), I(static_cast<int32_t>(c.u16((stat + 0x94u)))), I(static_cast<int32_t>(c.u16((stat + 0x96u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379D64u, {I16(25), I16(18), I(8), I(0x45B9A8u), I(static_cast<int32_t>(c.u16((stat + 0xC8u)))), I(static_cast<int32_t>(c.u16((stat + 0xCAu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379D84u, {I16(25), I16(20), I(8), I(0x45B9C8u), I(static_cast<int32_t>(c.s8((stat + 0x86u)))), I(static_cast<int32_t>(c.s8((stat + 0x89u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379DA4u, {I16(25), I16(21), I(8), I(0x45B9E8u), I(static_cast<int32_t>(c.s8((stat + 0x87u)))), I(static_cast<int32_t>(c.s8((stat + 0x8Au))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379DC4u, {I16(25), I16(23), I(8), I(0x45BA08u), I(static_cast<int32_t>(c.s8((stat + 0x8Bu)))), I(static_cast<int32_t>(c.s8((stat + 0x8Cu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379DE0u, {I16(25), I16(24), I(8), I(0x45BA28u), I(static_cast<int32_t>(c.s8((stat + 0x8Du))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379DFCu, {I16(3), I16(16), I(8), I(0x45BA40u), I(static_cast<int32_t>(c.s16((work + 0x38u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379E18u, {I16(3), I16(17), I(8), I(0x45BA58u), I(static_cast<int32_t>(c.s16((work + 0x3Au))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379E34u, {I16(3), I16(18), I(8), I(0x45BA70u), I(static_cast<int32_t>(c.s16((work + 0x3Cu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379E50u, {I16(3), I16(19), I(8), I(0x45BA88u), I(c.u32((work + 0x58u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379E6Cu, {I16(3), I16(21), I(8), I(0x45BAA0u), I(static_cast<int32_t>(c.s16((work + 0x5Cu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379E88u, {I16(3), I16(22), I(8), I(0x45BAB8u), I(static_cast<int32_t>(c.s16((work + 0x60u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x379EA4u, {I16(3), I16(24), I(8), I(0x45BAD0u), I(static_cast<int32_t>(c.u16((stat + 0x10u))))}); // DebugPrintf
done:
    return c.leave();
}

// SdeTestNoMove (IsActorActiveOrReady_379EC0)
template <class Env>
bool f379EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x379F00u, 0x379ED4u, {I(menu)}); // SdeTestReqNoMove
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x37A020u, 0x379EE4u, {I(menu)}); // SdeTestBlkNoMove
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestReqNoMove (func_00379F00)
template <class Env>
bool f379F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int16_t max_{};
    int16_t blk{};
    int16_t req{};
    int16_t old{};
    int32_t add_{};
    int32_t result{};
    menu = static_cast<uint32_t>(c.arg(0));
    max_ = 0;
    blk = c.s16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x16u));
    switch (static_cast<int32_t>(c.s8((menu + 0x7u))))
    {
        case 0:;
        max_ = static_cast<int16_t>(c.s32((0x76DF10u + static_cast<uint32_t>(blk) * 32u)));
        break;
        case 1:;
        max_ = static_cast<int16_t>(c.s32((0x76E510u + static_cast<uint32_t>(blk) * 32u)));
        break;
        case 2:;
        max_ = static_cast<int16_t>(c.s32(((0x76EA50u + static_cast<uint32_t>(blk) * 32u) + 0x14u)));
        break;
    }
    req = c.s16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x1Cu));
    old = req;
    add_ = (((c.u32((menu + 0x2Cu)) & 8u) != 0) ? 10 : 1);
    if ((c.u32((menu + 0x38u)) & 0x80000001u) != 0)
    {
        req = static_cast<int16_t>(sub(static_cast<int32_t>(req), add_));
    }
    if ((c.u32((menu + 0x38u)) & 0x40000002u) != 0)
    {
        req = static_cast<int16_t>(add(static_cast<int32_t>(req), add_));
    }
    if (static_cast<int32_t>(req) < 0)
    {
        req = static_cast<int16_t>((sub(static_cast<int32_t>(max_), 1)));
    }
    if (static_cast<int32_t>(req) >= static_cast<int32_t>(max_))
    {
        req = 0;
    }
    if (static_cast<int32_t>(req) != static_cast<int32_t>(old))
    {
        c.put16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x1Cu), req);
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestBlkNoMove (func_0037A020)
template <class Env>
bool f37A020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int16_t blk{};
    int16_t old{};
    int16_t t1{};
    int16_t t2{};
    int32_t result{};
    menu = static_cast<uint32_t>(c.arg(0));
    blk = c.s16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x16u));
    old = blk;
    if ((c.u32((menu + 0x34u)) & 0x20000000u) != 0)
    {
        c.call(0x37A0F0u, 0x37A078u, {I(menu), I16(static_cast<int16_t>((sub(static_cast<int32_t>(blk), 1)))), I16((-1))}); // SdeTestBlkSearch
        t1 = static_cast<int16_t>(c.v0());
        blk = t1;
    }
    if ((c.u32((menu + 0x34u)) & 0x10000000u) != 0)
    {
        c.call(0x37A0F0u, 0x37A0A4u, {I(menu), I16(static_cast<int16_t>((add(static_cast<int32_t>(old), 1)))), I16(1)}); // SdeTestBlkSearch
        t2 = static_cast<int16_t>(c.v0());
        blk = t2;
    }
    if (static_cast<int32_t>(blk) != static_cast<int32_t>(old))
    {
        c.put16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x16u), blk);
        c.put16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x1Cu), 0);
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestTblGet (func_0037A1F0)
template <class Env>
bool f37A1F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int16_t blk{};
    int16_t req{};
    menu = static_cast<uint32_t>(c.arg(0));
    blk = c.s16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x16u));
    req = c.s16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x1Cu));
    switch (static_cast<int32_t>(c.s8((menu + 0x7u))))
    {
        case 0:;
        c.call(0x374CB8u, 0x37A254u, {I16(blk), I16(req), I((menu + 0x9Cu))}); // SdeIssTblGet
        break;
        case 1:;
        c.call(0x386DE0u, 0x37A268u, {I16(blk), I16(req), I((menu + 0xCCu))}); // SdeStrTblGet
        break;
        case 2:;
        c.call(0x375AB0u, 0x37A278u, {I16(blk), I16(req), I((menu + 0x12Cu))}); // SdeSsqTblGet
        break;
    }
    c.put8((menu + 0x25u), c.s8(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u)))) + 0x22u)));
done:
    return c.leave();
}

// SdeTestTblSet (func_0037A298)
template <class Env>
bool f37A298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int16_t blk{};
    int16_t req{};
    uint32_t iss{};
    uint32_t issTbl{};
    uint32_t str{};
    uint32_t strTbl{};
    uint32_t ssq{};
    uint32_t ssqTbl{};
    menu = static_cast<uint32_t>(c.arg(0));
    blk = c.s16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x16u));
    req = c.s16(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u))) * 2u) + 0x1Cu));
    switch (static_cast<int32_t>(c.s8((menu + 0x7u))))
    {
        case 0:;
        iss = (0x76DF10u + static_cast<uint32_t>(blk) * 32u);
        issTbl = (c.u32((iss + 0x4u)) + static_cast<uint32_t>(req) * 48u);
        c.copy(issTbl, (menu + 0x9Cu), 0x30u);
        break;
        case 1:;
        str = (0x76E510u + static_cast<uint32_t>(blk) * 32u);
        strTbl = (c.u32((str + 0x4u)) + static_cast<uint32_t>(req) * 96u);
        c.copy(strTbl, (menu + 0xCCu), 0x60u);
        break;
        case 2:;
        ssq = (0x76EA50u + static_cast<uint32_t>(blk) * 32u);
        ssqTbl = (c.u32((ssq + 0x18u)) + static_cast<uint32_t>(req) * 48u);
        c.copy(ssqTbl, (menu + 0x12Cu), 0x30u);
        break;
    }
    c.put8(((menu + static_cast<uint32_t>(c.s8((menu + 0x7u)))) + 0x22u), c.s8((menu + 0x25u)));
done:
    return c.leave();
}

// SdeTestPlayMove (func_0037A4C8)
template <class Env>
bool f37A4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int32_t result{};
    int32_t t1{};
    menu = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((menu + 0x34u)) & 0x40u) != 0)
    {
        switch (static_cast<int32_t>(c.s8((menu + 0x7u))))
        {
            case 0:;
            c.call(0x375050u, 0x37A528u, {I(0), I16((-1))}); // SdeIssStop
            break;
            case 1:;
            c.call(0x387270u, 0x37A544u, {I16((-1)), I16(0), I16((-1)), I(15)}); // SdeStrFadeSet
            break;
            case 2:;
            c.call(0x375D98u, 0x37A55Cu, {I(0), I16(0), I16((-1))}); // SdeSsqFadeSet
            break;
        }
        result = 1;
        goto done;
    }
    if ((c.u32((menu + 0x34u)) & 0x20u) != 0)
    {
        switch (static_cast<int32_t>(c.s8((menu + 0x7u))))
        {
            case 0:;
            c.call(0x374DF8u, 0x37A5B0u, {I((menu + 0x9Cu)), I(0)}); // SdeIssPlay
            t1 = static_cast<int32_t>(c.v0());
            c.put32((menu + 0xCu), t1);
            break;
            case 1:;
            c.call(0x37A5F0u, 0x37A5C0u, {I(menu)}); // SdeTestStrPlay
            break;
            case 2:;
            c.call(0x37A668u, 0x37A5D0u, {I(menu)}); // SdeTestSsqPlay
            break;
        }
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestStrPlay (func_0037A5F0)
template <class Env>
bool f37A5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t tbl{};
    int32_t t1{};
    int32_t t2{};
    menu = static_cast<uint32_t>(c.arg(0));
    tbl = (menu + 0xCCu);
    c.call(0x387430u, 0x37A610u, {I16(0)}); // SdeStrStatGet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    if (((c.u32((tbl + 0x40u)) == 2u) && (static_cast<int32_t>(c.s8((tbl + 0x7u))) == 47)))
    {
        goto done;
    }
    c.call(0x386FA0u, 0x37A640u, {I16(0), I(tbl)}); // SdeStrPlay
    t2 = static_cast<int32_t>(c.v0());
    c.put32((menu + 0xCu), t2);
    if (c.s32((menu + 0xCu)) != 0)
    {
        c.call(0x3870E0u, 0x37A650u, {I16(0)}); // SdeStrStop
    }
done:
    return c.leave();
}

// SdeTestSsqPlay (func_0037A668)
template <class Env>
bool f37A668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t tbl{};
    int32_t t1{};
    menu = static_cast<uint32_t>(c.arg(0));
    tbl = (menu + 0x12Cu);
    if (static_cast<int32_t>(c.s8((tbl + 0x7u))) <= 40)
    {
        c.call(0x375BF0u, 0x37A694u, {I(tbl)}); // SdeSsqPlay
        t1 = static_cast<int32_t>(c.v0());
        c.put32((menu + 0xCu), t1);
    }
done:
    return c.leave();
}

// SdeTestItemMove (SdeTblTestParaMove)
template <class Env>
bool f37A6A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int8_t max_{};
    int8_t old{};
    int32_t result{};
    menu = static_cast<uint32_t>(c.arg(0));
    max_ = c.s8((0x3F2620u + static_cast<uint32_t>(c.s8((menu + 0x7u)))));
    old = c.s8((menu + 0x25u));
    if ((c.u32((menu + 0x2Cu)) & 0x80u) != 0)
    {
        result = 0;
        goto done;
    }
    if ((c.u32((menu + 0x38u)) & 0x1000u) != 0)
    {
        c.put8((menu + 0x25u), static_cast<int8_t>(c.s8((menu + 0x25u)) - 1));
    }
    if ((c.u32((menu + 0x38u)) & 0x4000u) != 0)
    {
        c.put8((menu + 0x25u), static_cast<int8_t>(c.s8((menu + 0x25u)) + 1));
    }
    if (static_cast<int32_t>(c.s8((menu + 0x25u))) < 0)
    {
        c.put8((menu + 0x25u), static_cast<int8_t>((sub(static_cast<int32_t>(max_), 1))));
    }
    if (static_cast<int32_t>(c.s8((menu + 0x25u))) >= static_cast<int32_t>(max_))
    {
        c.put8((menu + 0x25u), 0);
    }
    result = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.s8((menu + 0x25u))) != static_cast<int32_t>(old)));
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestItemEdit (SdeTblTestParaChange)
template <class Env>
bool f37A740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t item{};
    int32_t ret{};
    int32_t result{};
    menu = static_cast<uint32_t>(c.arg(0));
    item = 0x0u;
    switch (static_cast<int32_t>(c.s8((menu + 0x7u))))
    {
        case 0:;
        item = (0x3F21E8u + static_cast<uint32_t>(c.s8((menu + 0x25u))) * 20u);
        break;
        case 1:;
        item = (0x3F2368u + static_cast<uint32_t>(c.s8((menu + 0x25u))) * 20u);
        break;
        case 2:;
        item = (0x3F24D0u + static_cast<uint32_t>(c.s8((menu + 0x25u))) * 20u);
        break;
    }
    if ((c.u32((menu + 0x38u)) & 0xF000u) != 0)
    {
        c.callAt(c.u32((0x3F2628u + static_cast<uint32_t>(c.s8((item + 0x9u))) * 4u)), 0x37A7F4u, {I(menu), I(item)});
        ret = 1;
    }
    else
    {
        ret = 0;
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestEditNone (func_0037A810)
template <class Env>
bool f37A810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t item{};
    menu = static_cast<uint32_t>(c.arg(0));
    item = static_cast<uint32_t>(c.arg(1));
done:
    return c.leave();
}

// SdeTestEditVal (StepNode_updateValue)
template <class Env>
bool f37A818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t item{};
    int16_t t1{};
    int16_t t2{};
    menu = static_cast<uint32_t>(c.arg(0));
    item = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.s8((item + 0x8u))) == 0)
    {
        c.call(0x37A8F8u, 0x37A848u, {I(menu), I(item), I16(static_cast<int16_t>(c.s8(c.u32(item))))}); // SdeTestValCalc
        t1 = static_cast<int16_t>(c.v0());
        c.put8(c.u32(item), static_cast<int8_t>(t1));
    }
    if (static_cast<int32_t>(c.s8((item + 0x8u))) == 1)
    {
        c.call(0x37A8F8u, 0x37A874u, {I(menu), I(item), I16(c.s16(c.u32(item)))}); // SdeTestValCalc
        t2 = static_cast<int16_t>(c.v0());
        c.put16(c.u32(item), t2);
    }
    switch (static_cast<int32_t>(c.s8((menu + 0x7u))))
    {
        case 0:;
        c.call(0x37A9C8u, 0x37A8B8u, {I(menu), I(item)}); // SdeTestIssAdjust
        break;
        case 1:;
        c.call(0x37AAB0u, 0x37A8CCu, {I(menu), I(item)}); // SdeTestStrAdjust
        break;
        case 2:;
        c.call(0x37AB00u, 0x37A8DCu, {I(menu), I(item)}); // SdeTestSsqAdjust
        break;
    }
done:
    return c.leave();
}

// SdeTestValCalc (func_0037A8F8)
template <class Env>
bool f37A8F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t item{};
    int16_t val{};
    int16_t add_{};
    int16_t result{};
    menu = static_cast<uint32_t>(c.arg(0));
    item = static_cast<uint32_t>(c.arg(1));
    val = static_cast<int16_t>(c.arg(2));
    if ((c.u32((menu + 0x2Cu)) & 8u) != 0)
    {
        add_ = c.s16((item + 0x10u));
    }
    else
    {
        add_ = c.s16((item + 0xEu));
    }
    if ((c.u32((menu + 0x2Cu)) & 0x80u) != 0)
    {
        if ((c.u32((menu + 0x34u)) & 0x8000u) != 0)
        {
            val = c.s16((item + 0xAu));
        }
        if ((c.u32((menu + 0x34u)) & 0x2000u) != 0)
        {
            val = c.s16((item + 0xCu));
        }
        if ((c.u32((menu + 0x34u)) & 0x1000u) != 0)
        {
            val = 0;
        }
        if ((c.u32((menu + 0x34u)) & 0x4000u) != 0)
        {
            val = 0;
        }
    }
    else
    {
        if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
        {
            val = static_cast<int16_t>(sub(static_cast<int32_t>(val), static_cast<int32_t>(add_)));
        }
        if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
        {
            val = static_cast<int16_t>(add(static_cast<int32_t>(val), static_cast<int32_t>(add_)));
        }
    }
    if (static_cast<int32_t>(val) < static_cast<int32_t>(c.s16((item + 0xAu))))
    {
        val = c.s16((item + 0xCu));
    }
    if (static_cast<int32_t>(val) > static_cast<int32_t>(c.s16((item + 0xCu))))
    {
        val = c.s16((item + 0xAu));
    }
    result = val;
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestIssAdjust (func_0037A9C8)
template <class Env>
bool f37A9C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t item{};
    uint32_t tbl{};
    menu = static_cast<uint32_t>(c.arg(0));
    item = static_cast<uint32_t>(c.arg(1));
    tbl = (menu + 0x9Cu);
    switch (static_cast<int32_t>(c.s8((menu + 0x25u))))
    {
        case 1:;
        if (static_cast<int32_t>(c.s8((tbl + 0x1Eu))) == (-1))
        {
            c.put16((tbl + 0xEu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((tbl + 0xEu))) | 1));
        }
        else
        {
            c.put16((tbl + 0xEu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((tbl + 0xEu))) & (-2)));
        }
        break;
        case 7:;
        if (static_cast<int32_t>(c.s16((tbl + 0x18u))) > static_cast<int32_t>(c.s16((tbl + 0x1Au))))
        {
            c.put16((tbl + 0x1Au), c.s16((tbl + 0x18u)));
        }
        break;
        case 8:;
        if (static_cast<int32_t>(c.s16((tbl + 0x1Au))) < static_cast<int32_t>(c.s16((tbl + 0x18u))))
        {
            c.put16((tbl + 0x18u), c.s16((tbl + 0x1Au)));
        }
        break;
        case 9:;
        if ((add(static_cast<int32_t>(c.s8((tbl + 0x6u))), static_cast<int32_t>(c.s8((tbl + 0x7u))))) >= 48)
        {
            c.put8((tbl + 0x7u), static_cast<int8_t>((sub(47, static_cast<int32_t>(c.s8((tbl + 0x6u)))))));
        }
        case 10:;
        if ((add(static_cast<int32_t>(c.s8((tbl + 0x6u))), static_cast<int32_t>(c.s8((tbl + 0x7u))))) >= 48)
        {
            c.put8((tbl + 0x6u), static_cast<int8_t>((sub(47, static_cast<int32_t>(c.s8((tbl + 0x7u)))))));
        }
        break;
    }
done:
    return c.leave();
}

// SdeTestStrAdjust (func_0037AAB0)
template <class Env>
bool f37AAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t item{};
    uint32_t tbl{};
    int32_t t1{};
    menu = static_cast<uint32_t>(c.arg(0));
    item = static_cast<uint32_t>(c.arg(1));
    tbl = (menu + 0xCCu);
    switch (static_cast<int32_t>(c.s8((menu + 0x25u))))
    {
        case 7:;
        c.call(0x387430u, 0x37AAD4u, {I16(0)}); // SdeStrStatGet
        t1 = static_cast<int32_t>(c.v0());
        if ((t1 & 8) != 0)
        {
            c.put16((tbl + 0xAu), 1u);
            c.call(0x387160u, 0x37AAF0u, {I16(0), I(tbl)}); // SdeStrParamSet
        }
        break;
    }
done:
    return c.leave();
}

// SdeTestSsqAdjust (func_0037AB00)
template <class Env>
bool f37AB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t item{};
    uint32_t tbl{};
    int32_t t1{};
    int32_t t2{};
    menu = static_cast<uint32_t>(c.arg(0));
    item = static_cast<uint32_t>(c.arg(1));
    tbl = (menu + 0x12Cu);
    switch (static_cast<int32_t>(c.s8((menu + 0x25u))))
    {
        case 3:;
        t2 = c.s32((menu + 0xCu)) != 0;
        if (t2 != 0)
        {
            c.call(0x375EF8u, 0x37AB4Cu, {I(c.s32((menu + 0xCu)))}); // SdeSsqStatGet
            t1 = static_cast<int32_t>(c.v0());
            t2 = t1 != 0;
        }
        if ((t2 != 0))
        {
            c.put16((tbl + 0xAu), 1u);
            c.call(0x375CD0u, 0x37AB64u, {I(c.s32((menu + 0xCu))), I(tbl)}); // SdeSsqParamSet
        }
        break;
        case 10:;
        if (static_cast<int32_t>(c.s8((tbl + 0x26u))) == (-1))
        {
            c.put16((tbl + 0xEu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((tbl + 0xEu))) | 1));
        }
        else
        {
            c.put16((tbl + 0xEu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((tbl + 0xEu))) & (-2)));
        }
        break;
    }
done:
    return c.leave();
}

// SdeTestEditFlag (func_0037ABA0)
template <class Env>
bool f37ABA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t item{};
    uint16_t flag{};
    menu = static_cast<uint32_t>(c.arg(0));
    item = static_cast<uint32_t>(c.arg(1));
    if ((c.u32((menu + 0x38u)) & 0xA000u) != 0)
    {
        flag = c.u16(c.u32(item));
        switch (static_cast<int32_t>(c.s8((item + 0x8u))))
        {
            case 2:;
            if ((static_cast<int32_t>(flag) & 16) != 0)
            {
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) & (-17));
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) | 32);
            }
            else
            {
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) & (-33));
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) | 16);
            }
            break;
            case 3:;
            if ((static_cast<int32_t>(flag) & 1) != 0)
            {
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) & (-2));
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) | 2);
            }
            else
            {
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) & (-3));
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) | 1);
            }
            break;
            case 5:;
            if ((static_cast<int32_t>(flag) & 1) != 0)
            {
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) & (-2));
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) | 2);
            }
            else
            {
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) & (-3));
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) | 1);
            }
            break;
            case 6:;
            if ((static_cast<int32_t>(flag) & 16) != 0)
            {
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) & (-17));
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) | 32);
            }
            else
            {
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) & (-33));
                flag = static_cast<uint16_t>(static_cast<int32_t>(flag) | 16);
            }
            break;
            case 0:;
            case 7:;
            flag = static_cast<uint16_t>(static_cast<int32_t>(flag) ^ 2);
            break;
            case 1:;
            case 4:;
            case 8:;
            flag = static_cast<uint16_t>(static_cast<int32_t>(flag) ^ 1);
            break;
        }
        c.put16(c.u32(item), flag);
    }
done:
    return c.leave();
}

// ---- ntb/src/sde_testvol.cpp

// SdeTestVol (func_0037AC68)
template <class Env>
bool f37AC68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x37ACA0u, 0x37AC7Cu, {I(menu)}); // SdeTestVolMove
    c.call(0x37B0E0u, 0x37AC84u, {I(menu)}); // SdeTestInfoDisp
    c.call(0x37AEC0u, 0x37AC8Cu, {I(menu)}); // SdeTestVolDisp
done:
    return c.leave();
}

// SdeTestVolMove (func_0037ACA0)
template <class Env>
bool f37ACA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x379EC0u, 0x37ACB4u, {I(menu)}); // SdeTestNoMove
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x37A1F0u, 0x37ACC4u, {I(menu)}); // SdeTestTblGet
    c.call(0x37A4C8u, 0x37ACCCu, {I(menu)}); // SdeTestPlayMove
    t2 = static_cast<int32_t>(c.v0());
    t4 = t2 == 0;
    if (t4 != 0)
    {
        c.call(0x37AD08u, 0x37ACDCu, {I(menu)}); // SdeTestVolItemMove
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 == 0;
    }
    if ((t4 != 0))
    {
        c.call(0x37AD88u, 0x37ACECu, {I(menu)}); // SdeTestVolEdit
    }
    c.call(0x37A298u, 0x37ACF4u, {I(menu)}); // SdeTestTblSet
done:
    return c.leave();
}

// SdeTestVolItemMove (func_0037AD08)
template <class Env>
bool f37AD08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int8_t old{};
    int32_t result{};
    menu = static_cast<uint32_t>(c.arg(0));
    old = c.s8((menu + 0x26u));
    if ((c.u32((menu + 0x2Cu)) & 0x80u) != 0)
    {
        result = 0;
        goto done;
    }
    if ((c.u32((menu + 0x38u)) & 0x1000u) != 0)
    {
        c.put8((menu + 0x26u), static_cast<int8_t>(c.s8((menu + 0x26u)) - 1));
    }
    if ((c.u32((menu + 0x38u)) & 0x4000u) != 0)
    {
        c.put8((menu + 0x26u), static_cast<int8_t>(c.s8((menu + 0x26u)) + 1));
    }
    if (static_cast<int32_t>(c.s8((menu + 0x26u))) < 0)
    {
        c.put8((menu + 0x26u), 6);
    }
    if (static_cast<int32_t>(c.s8((menu + 0x26u))) >= 7)
    {
        c.put8((menu + 0x26u), 0);
    }
    result = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.s8((menu + 0x26u))) != static_cast<int32_t>(old)));
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestVolEdit (func_0037AD88)
template <class Env>
bool f37AD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t item{};
    int16_t add_{};
    int16_t val{};
    int16_t old{};
    int32_t result{};
    menu = static_cast<uint32_t>(c.arg(0));
    item = (0x3F2638u + static_cast<uint32_t>(c.s8((menu + 0x26u))) * 20u);
    c.call(0x375600u, 0x37ADBCu, {I((menu + 0x15Cu))}); // SdeSystemVolGet
    val = c.s16(c.u32(item));
    old = val;
    if ((c.u32((menu + 0x2Cu)) & 8u) != 0)
    {
        add_ = c.s16((item + 0x10u));
    }
    else
    {
        add_ = c.s16((item + 0xEu));
    }
    if ((c.u32((menu + 0x2Cu)) & 0x80u) != 0)
    {
        if ((c.u32((menu + 0x34u)) & 0x8000u) != 0)
        {
            val = c.s16((item + 0xAu));
        }
        if ((c.u32((menu + 0x34u)) & 0x2000u) != 0)
        {
            val = c.s16((item + 0xCu));
        }
        if ((c.u32((menu + 0x34u)) & 0x1000u) != 0)
        {
            val = 0;
        }
        if ((c.u32((menu + 0x34u)) & 0x4000u) != 0)
        {
            val = 0;
        }
    }
    else
    {
        if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
        {
            val = static_cast<int16_t>(sub(static_cast<int32_t>(val), static_cast<int32_t>(add_)));
        }
        if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
        {
            val = static_cast<int16_t>(add(static_cast<int32_t>(val), static_cast<int32_t>(add_)));
        }
    }
    if (static_cast<int32_t>(val) < static_cast<int32_t>(c.s16((item + 0xAu))))
    {
        val = c.s16((item + 0xCu));
    }
    if (static_cast<int32_t>(val) > static_cast<int32_t>(c.s16((item + 0xCu))))
    {
        val = c.s16((item + 0xAu));
    }
    if (static_cast<int32_t>(val) != static_cast<int32_t>(old))
    {
        c.put16(c.u32(item), val);
        c.call(0x375630u, 0x37AEA0u, {I((menu + 0x15Cu))}); // SdeSystemVolSet
        c.call(0x375748u, 0x37AEA8u, {I8(7u)}); // SdePlayVolReset
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestVolDisp (func_0037AEC0)
template <class Env>
bool f37AEC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t vol{};
    uint32_t sys{};
    int32_t x{};
    int32_t y{};
    int32_t strY{};
    menu = static_cast<uint32_t>(c.arg(0));
    vol = (menu + 0x15Cu);
    sys = 0x76A790u;
    x = 27;
    strY = 20;
    c.call(0x2E0DE8u, 0x37AEFCu, {I16(static_cast<int16_t>(x)), I16(3), I(13), I(0x45BB50u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37AF1Cu, {I16(static_cast<int16_t>(x)), I16(5), I(8), I(0x45BB68u), I(static_cast<int32_t>(c.s16(vol)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37AF3Cu, {I16(static_cast<int16_t>(x)), I16(6), I(8), I(0x45BB80u), I(static_cast<int32_t>(c.s16((vol + 0x2u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37AF58u, {I16(static_cast<int16_t>(x)), I16(8), I(8), I(0x45BB98u), I(static_cast<int32_t>(c.s16((vol + 0x6u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37AF74u, {I16(static_cast<int16_t>(x)), I16(10), I(8), I(0x45BBB0u), I(static_cast<int32_t>(c.s16((vol + 0x8u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37AF90u, {I16(static_cast<int16_t>(x)), I16(11), I(8), I(0x45BBC8u), I(static_cast<int32_t>(c.s16((vol + 0xAu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37AFACu, {I16(static_cast<int16_t>(x)), I16(13), I(8), I(0x45BBE0u), I(static_cast<int32_t>(c.s16((vol + 0xCu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37AFC8u, {I16(static_cast<int16_t>(x)), I16(14), I(8), I(0x45BBF8u), I(static_cast<int32_t>(c.s16((vol + 0xEu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37AFE0u, {I16(static_cast<int16_t>(x)), I16(16), I(13), I(0x45BC10u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37AFFCu, {I16(static_cast<int16_t>(x)), I16(18), I(8), I(0x45BC28u), I(static_cast<int32_t>(c.s16((sys + 0x3Au))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37B018u, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>(strY)), I(8), I(0x45BC40u), I(static_cast<int32_t>(c.s16((sys + 0x3Cu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37B034u, {I16(static_cast<int16_t>(x)), I16(21), I(8), I(0x45BC58u), I(static_cast<int32_t>(c.s16((sys + 0x3Eu))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37B050u, {I16(static_cast<int16_t>(x)), I16(23), I(8), I(0x45BC70u), I(static_cast<int32_t>(c.s16((sys + 0x40u))))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37B06Cu, {I16(static_cast<int16_t>(x)), I16(24), I(8), I(0x45BC88u), I(static_cast<int32_t>(c.s16((sys + 0x42u))))}); // DebugPrintf
    y = (add(static_cast<int32_t>(c.s16(((0x3F2638u + static_cast<uint32_t>(c.s8((menu + 0x26u))) * 20u) + 0x6u))), 3));
    c.call(0x2E0DE8u, 0x37B0A8u, {I16(25), I16(static_cast<int16_t>(y)), I(12), I(0x45BCA0u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37B0C0u, {I16(49), I16(static_cast<int16_t>(y)), I(12), I(0x45BCA8u)}); // DebugPrintf
done:
    return c.leave();
}

// SdeTestIssStatDisp (func_0037B338)
template <class Env>
bool f37B338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int32_t stat{};
    int32_t t1{};
    int32_t t2{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x2E0DE8u, 0x37B360u, {I16(3), I16(4), I(8), I(0x45BD90u)}); // DebugPrintf
    t2 = c.s32((menu + 0xCu)) == 0;
    if (t2 == 0)
    {
        c.call(0x3750E0u, 0x37B374u, {I(c.s32((menu + 0xCu)))}); // SdeIssStatGet
        t1 = static_cast<int32_t>(c.v0());
        stat = t1;
        t2 = stat == 0;
    }
    if ((t2 != 0))
    {
        c.call(0x2E0DE8u, 0x37B398u, {I16(12), I16(4), I(15), I(0x45BDA0u)}); // DebugPrintf
        goto done;
    }
    if ((stat & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x37B3BCu, {I16(12), I16(4), I(13), I(0x45BDA8u)}); // DebugPrintf
    }
    if ((stat & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x37B3DCu, {I16(12), I16(4), I(12), I(0x45BDB8u)}); // DebugPrintf
    }
done:
    return c.leave();
}

// SdeTestStrStatDisp (func_0037B3F0)
template <class Env>
bool f37B3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int32_t stat{};
    int32_t t1{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x2E0DE8u, 0x37B414u, {I16(3), I16(4), I(8), I(0x45BD90u)}); // DebugPrintf
    c.call(0x387430u, 0x37B41Cu, {I16(0)}); // SdeStrStatGet
    t1 = static_cast<int32_t>(c.v0());
    stat = t1;
    if (stat == 0)
    {
        c.call(0x2E0DE8u, 0x37B440u, {I16(12), I16(4), I(15), I(0x45BDA0u)}); // DebugPrintf
        goto done;
    }
    if ((stat & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x37B464u, {I16(12), I16(4), I(13), I(0x45BDA8u)}); // DebugPrintf
    }
    if ((stat & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x37B484u, {I16(12), I16(4), I(8), I(0x45BDC0u)}); // DebugPrintf
    }
    if ((stat & 4) != 0)
    {
        c.call(0x2E0DE8u, 0x37B4A4u, {I16(15), I16(4), I(8), I(0x45BDC8u)}); // DebugPrintf
    }
    if ((stat & 8) != 0)
    {
        c.call(0x2E0DE8u, 0x37B4C4u, {I16(18), I16(4), I(12), I(0x45BDD0u)}); // DebugPrintf
    }
    if ((stat & 16) != 0)
    {
        c.call(0x2E0DE8u, 0x37B4E4u, {I16(21), I16(4), I(13), I(0x45BDD8u)}); // DebugPrintf
    }
    if ((stat & 32) != 0)
    {
        c.call(0x2E0DE8u, 0x37B504u, {I16(24), I16(4), I(10), I(0x45BDE0u)}); // DebugPrintf
    }
done:
    return c.leave();
}

// SdeTestSsqStatDisp (func_0037B518)
template <class Env>
bool f37B518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int32_t stat{};
    int32_t t1{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x2E0DE8u, 0x37B540u, {I16(3), I16(4), I(8), I(0x45BD90u)}); // DebugPrintf
    c.call(0x375EF8u, 0x37B548u, {I(c.s32((menu + 0xCu)))}); // SdeSsqStatGet
    t1 = static_cast<int32_t>(c.v0());
    stat = t1;
    if (stat == 0)
    {
        c.call(0x2E0DE8u, 0x37B56Cu, {I16(12), I16(4), I(15), I(0x45BDA0u)}); // DebugPrintf
        goto done;
    }
    if ((stat & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x37B590u, {I16(12), I16(4), I(13), I(0x45BDA8u)}); // DebugPrintf
    }
    if ((stat & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x37B5B0u, {I16(12), I16(4), I(12), I(0x45BDB8u)}); // DebugPrintf
    }
    if ((stat & 4) != 0)
    {
        c.call(0x2E0DE8u, 0x37B5D0u, {I16(16), I16(4), I(13), I(0x45BDE8u)}); // DebugPrintf
    }
done:
    return c.leave();
}

// ---- ntb/src/sde_testefx.cpp

// SdeTestEfxInit (ResetChannelPairFields_37B5E0)
template <class Env>
bool f37B5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x374980u, 0x37B5FCu, {I16(0), I((menu + 0x16Cu))}); // SdeEfxGet
    c.call(0x374980u, 0x37B608u, {I16(1), I((menu + 0x18Cu))}); // SdeEfxGet
    c.put8((menu + 0x28u), 0);
    c.put8((menu + 0x29u), 0);
done:
    return c.leave();
}

// SdeTestEfx (func_0037B620)
template <class Env>
bool f37B620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    menu = static_cast<uint32_t>(c.arg(0));
    c.call(0x37B660u, 0x37B634u, {I(menu)}); // SdeTestEfxMove
    c.call(0x37B0E0u, 0x37B63Cu, {I(menu)}); // SdeTestInfoDisp
    c.call(0x37B918u, 0x37B644u, {I(menu)}); // SdeTestEfxDisp
    c.call(0x37BC90u, 0x37B64Cu, {I(menu)}); // SdeTestEfxItemDisp
done:
    return c.leave();
}

// SdeTestEfxMove (func_0037B660)
template <class Env>
bool f37B660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    menu = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((menu + 0x38u)) & 4u) != 0)
    {
        c.put8((menu + 0x28u), 0);
        c.put8((menu + 0x27u), static_cast<int8_t>(static_cast<int32_t>(c.s8((menu + 0x27u))) ^ 1));
        goto done;
    }
    if ((c.u32((menu + 0x34u)) & 0x10u) != 0)
    {
        c.call(0x37B720u, 0x37B6A8u, {I(menu)}); // SdeTestEfxSet
        goto done;
    }
    if ((c.u32((menu + 0x34u)) & 0x80u) != 0)
    {
        c.call(0x37B768u, 0x37B6C0u, {I(menu)}); // SdeTestEfxOff
        goto done;
    }
    c.call(0x379EC0u, 0x37B6D0u, {I(menu)}); // SdeTestNoMove
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x37A1F0u, 0x37B6E0u, {I(menu)}); // SdeTestTblGet
    c.call(0x37A4C8u, 0x37B6E8u, {I(menu)}); // SdeTestPlayMove
    t2 = static_cast<int32_t>(c.v0());
    t4 = t2 == 0;
    if (t4 != 0)
    {
        c.call(0x37B798u, 0x37B6F8u, {I(menu)}); // SdeTestEfxItemMove
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 == 0;
    }
    if ((t4 != 0))
    {
        c.call(0x37B808u, 0x37B708u, {I(menu)}); // SdeTestEfxEdit
    }
    c.call(0x37A298u, 0x37B710u, {I(menu)}); // SdeTestTblSet
done:
    return c.leave();
}

// SdeTestEfxSet (func_0037B720)
template <class Env>
bool f37B720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    menu = static_cast<uint32_t>(c.arg(0));
    if (c.s8((menu + 0x29u)) != 0)
    {
        c.call(0x3749D8u, 0x37B750u, {I16(static_cast<int16_t>(c.s8((menu + 0x27u)))), I(((menu + static_cast<uint32_t>(c.s8((menu + 0x27u))) * 32u) + 0x16Cu))}); // SdeEfxSet
        c.put8((menu + 0x29u), 0);
    }
done:
    return c.leave();
}

// SdeTestEfxOff (func_0037B768)
template <class Env>
bool f37B768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t efx{};
    menu = static_cast<uint32_t>(c.arg(0));
    efx = ((menu + static_cast<uint32_t>(c.s8((menu + 0x27u))) * 32u) + 0x16Cu);
    c.put16(efx, 0);
    c.call(0x3749D8u, 0x37B78Cu, {I16(static_cast<int16_t>(c.s8((menu + 0x27u)))), I(efx)}); // SdeEfxSet
done:
    return c.leave();
}

// SdeTestEfxItemMove (func_0037B798)
template <class Env>
bool f37B798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int8_t old{};
    int32_t result{};
    menu = static_cast<uint32_t>(c.arg(0));
    old = c.s8((menu + 0x28u));
    if ((c.u32((menu + 0x38u)) & 0x1000u) != 0)
    {
        c.put8((menu + 0x28u), static_cast<int8_t>(c.s8((menu + 0x28u)) - 1));
    }
    if ((c.u32((menu + 0x38u)) & 0x4000u) != 0)
    {
        c.put8((menu + 0x28u), static_cast<int8_t>(c.s8((menu + 0x28u)) + 1));
    }
    if (static_cast<int32_t>(c.s8((menu + 0x28u))) < 0)
    {
        c.put8((menu + 0x28u), 5);
    }
    if (static_cast<int32_t>(c.s8((menu + 0x28u))) >= 6)
    {
        c.put8((menu + 0x28u), 0);
    }
    result = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.s8((menu + 0x28u))) != static_cast<int32_t>(old)));
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestEfxEdit (func_0037B808)
template <class Env>
bool f37B808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    int8_t core{};
    uint32_t item{};
    int16_t add_{};
    int16_t val{};
    int16_t old{};
    int32_t result{};
    int32_t t1{};
    menu = static_cast<uint32_t>(c.arg(0));
    core = c.s8((menu + 0x27u));
    item = ((0x3F26E8u + static_cast<uint32_t>(core) * 120u) + static_cast<uint32_t>(c.s8((menu + 0x28u))) * 20u);
    if (static_cast<int32_t>(c.s8((item + 0x9u))) == 0)
    {
        result = 0;
        goto done;
    }
    val = c.s16(c.u32(item));
    old = val;
    if ((c.u32((menu + 0x2Cu)) & 8u) != 0)
    {
        add_ = c.s16((item + 0x10u));
    }
    else
    {
        add_ = c.s16((item + 0xEu));
    }
    if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
    {
        val = static_cast<int16_t>(sub(static_cast<int32_t>(val), static_cast<int32_t>(add_)));
    }
    if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
    {
        val = static_cast<int16_t>(add(static_cast<int32_t>(val), static_cast<int32_t>(add_)));
    }
    if (static_cast<int32_t>(val) < static_cast<int32_t>(c.s16((item + 0xAu))))
    {
        val = c.s16((item + 0xCu));
    }
    if (static_cast<int32_t>(val) > static_cast<int32_t>(c.s16((item + 0xCu))))
    {
        val = c.s16((item + 0xAu));
    }
    if (static_cast<int32_t>(val) != static_cast<int32_t>(old))
    {
        c.put16(c.u32(item), val);
        c.put8((menu + 0x29u), 1);
        c.call(0x374AE0u, 0x37B8F4u, {I16(c.s16(((menu + static_cast<uint32_t>(core) * 32u) + 0x16Cu)))}); // SdeEfxSizeGet
        t1 = static_cast<int32_t>(c.v0());
        c.put32(((menu + static_cast<uint32_t>(core) * 32u) + 0x17Cu), t1);
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeTestEfxItemDisp (func_0037BC90)
template <class Env>
bool f37BC90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t menu{};
    uint32_t efx{};
    uint32_t item{};
    int32_t x{};
    int16_t val{};
    menu = static_cast<uint32_t>(c.arg(0));
    efx = ((menu + static_cast<uint32_t>(c.s8((menu + 0x27u))) * 32u) + 0x16Cu);
    item = ((0x3F26E8u + static_cast<uint32_t>(c.s8((menu + 0x27u))) * 120u) + static_cast<uint32_t>(c.s8((menu + 0x28u))) * 20u);
    x = 3;
    c.call(0x2E0DE8u, 0x37BCF8u, {I16(static_cast<int16_t>(x)), I16(15), I(13), I(0x45BF58u)}); // DebugPrintf
    switch (static_cast<int32_t>(c.s8((item + 0x9u))))
    {
        case 0:;
        case 2:;
        c.call(0x2E0DE8u, 0x37BD4Cu, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45BF70u)}); // DebugPrintf
        break;
        case 1:;
        val = c.s16(c.u32(item));
        c.call(0x2E0DE8u, 0x37BD7Cu, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45BF80u), I(static_cast<int32_t>(val)), I(static_cast<int32_t>(val))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x37BD9Cu, {I16(static_cast<int16_t>(x)), I16(19), I(8), I(0x45BF98u), I(static_cast<int32_t>(c.s16((item + 0xAu)))), I(static_cast<int32_t>(c.s16((item + 0xAu))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x37BDBCu, {I16(static_cast<int16_t>(x)), I16(20), I(8), I(0x45BFB0u), I(static_cast<int32_t>(c.s16((item + 0xCu)))), I(static_cast<int32_t>(c.s16((item + 0xCu))))}); // DebugPrintf
        break;
    }
    c.call(0x2E0DE8u, 0x37BDD4u, {I16(static_cast<int16_t>(x)), I16(22), I(8), I(0x45BFC8u)}); // DebugPrintf
    if (static_cast<int32_t>(c.s8((menu + 0x29u))) == 0)
    {
        if (static_cast<int32_t>(c.s16(efx)) == 0)
        {
            c.call(0x2E0DE8u, 0x37BE04u, {I16(12), I16(22), I(15), I(0x45BFD8u)}); // DebugPrintf
        }
        else
        {
            c.call(0x2E0DE8u, 0x37BE20u, {I16(12), I16(22), I(12), I(0x45BFE0u)}); // DebugPrintf
        }
    }
    else
    {
        if ((c.s32(menu) & 16) != 0)
        {
            c.call(0x2E0DE8u, 0x37BE48u, {I16(12), I16(22), I(13), I(0x45BFE8u)}); // DebugPrintf
        }
    }
    c.call(0x2E0DE8u, 0x37BE64u, {I16(static_cast<int16_t>(x)), I16(24), I(8), I(0x45BFF8u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x37BE7Cu, {I16(static_cast<int16_t>(x)), I16(25), I(8), I(0x45C010u)}); // DebugPrintf
done:
    return c.leave();
}

// ---- ntb/src/sde_adx.cpp

// SdeIssReqMain (SdeVoiceExecute)
template <class Env>
bool f37BE98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t req{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            req = (0x76B9C0u + static_cast<uint32_t>(i) * 80u);
            if (c.u16(req) != 0)
            {
                if ((static_cast<int32_t>(c.u8((req + 0xCu))) & 16) != 0)
                {
                    c.call(0x37C330u, 0x37BED8u, {I(req)}); // SdeIssReqCtrl
                }
                else
                {
                    c.call(0x37BF10u, 0x37BEE8u, {I(req)}); // SdeIssReqPlay
                }
                c.put16(req, 0u);
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeChannelInit (func_0037C160)
template <class Env>
bool f37C160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ch{};
    uint32_t req{};
    ch = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    c.put16(ch, c.u16(req));
    c.put8((ch + 0x4u), c.u8((req + 0xCu)));
    c.put8((ch + 0x5u), c.u8((req + 0xDu)));
    c.put32((ch + 0xCu), 0u);
    c.put32((ch + 0x10u), c.s32((req + 0x4u)));
    c.put32((ch + 0x14u), c.s32((req + 0x8u)));
    c.put16((ch + 0x18u), static_cast<uint16_t>(c.s16((req + 0x12u))));
    c.put16((ch + 0x1Au), c.s16((req + 0x20u)));
    c.put16((ch + 0x1Cu), static_cast<uint16_t>(c.s16((req + 0x22u))));
    c.put8((ch + 0x1Eu), c.s8((req + 0x28u)));
    c.put16((ch + 0x6u), c.u16((req + 0x48u)));
done:
    return c.leave();
}

// SdeVoiceInit (vregInit)
template <class Env>
bool f37C1B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    uint32_t req{};
    voice = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    c.put16(voice, c.u16(req));
    c.put8((voice + 0x4u), c.u8((req + 0xCu)));
    c.put8((voice + 0x5u), c.u8((req + 0xDu)));
    c.put16((voice + 0x6u), 0u);
    c.put32((voice + 0xCu), 0);
    c.put32((voice + 0x10u), c.s32((req + 0x4u)));
    c.put32((voice + 0x14u), c.s32((req + 0x8u)));
    c.put16((voice + 0x18u), static_cast<uint16_t>(c.s16((req + 0x12u))));
    c.put16((voice + 0x1Au), c.u16((req + 0x14u)));
    c.put16((voice + 0x1Cu), static_cast<uint16_t>(c.s16((req + 0x20u))));
    c.put16((voice + 0x1Eu), static_cast<uint16_t>(c.s16((req + 0x22u))));
    c.put16((voice + 0x20u), static_cast<uint16_t>(c.s16((req + 0x24u))));
    c.put16((voice + 0x22u), c.u16((req + 0x2Cu)));
    c.put16((voice + 0x24u), c.u16((req + 0x16u)));
done:
    return c.leave();
}

// SdeVoiceInitVol (func_0037C228)
template <class Env>
bool f37C228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    uint32_t req{};
    voice = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    c.put16((voice + 0x30u), 0x7F00);
    c.put16((voice + 0x32u), 0);
    c.put16((voice + 0x34u), 0);
    c.put16((voice + 0x36u), 0);
    c.put16((voice + 0x38u), c.s16((req + 0x30u)));
    c.put16((voice + 0x3Au), c.s16((req + 0x32u)));
    if ((static_cast<int32_t>(c.u8((req + 0xDu))) & 8) != 0)
    {
        c.call(0x37C6A0u, 0x37C27Cu, {I(voice)}); // SdeVoiceLongVol
    }
    c.put16((voice + 0x26u), static_cast<int16_t>(c.u16((req + 0x18u))));
    c.put16((voice + 0x28u), static_cast<int16_t>(c.u16((req + 0x1Au))));
    c.call(0x37D3C8u, 0x37C294u, {I(voice)}); // SdeVoiceCalcVol
done:
    return c.leave();
}

// SdeVoiceInitPan (func_0037C2A8)
template <class Env>
bool f37C2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    uint32_t req{};
    voice = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    c.put16((voice + 0x40u), c.s16((req + 0x34u)));
    c.put16((voice + 0x42u), c.s16((req + 0x36u)));
    c.put16((voice + 0x2Cu), static_cast<int16_t>(c.u16((req + 0x1Cu))));
    c.call(0x37D680u, 0x37C2D0u, {I(voice)}); // SdeVoiceCalcPan
done:
    return c.leave();
}

// SdeVoiceInitPitch (vregPchSet)
template <class Env>
bool f37C2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    uint32_t req{};
    int16_t t1{};
    voice = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    c.call(0x37D760u, 0x37C300u, {I((req + 0x20u))}); // SdePitchRand
    t1 = static_cast<int16_t>(c.v0());
    c.put16((voice + 0x46u), static_cast<uint16_t>(t1));
    c.put16((voice + 0x48u), c.u16((req + 0x3Cu)));
    c.put16((voice + 0x2Eu), c.u16((req + 0x1Eu)));
    c.call(0x37D728u, 0x37C31Cu, {I(voice)}); // SdeVoiceCalcPitch
done:
    return c.leave();
}

// SdeIssReqCtrl (vexeCmdExec)
template <class Env>
bool f37C330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t req{};
    int32_t result{};
    req = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((req + 0xEu))) == 0)
    {
        if (static_cast<int32_t>(c.s16((req + 0x10u))) == 0)
        {
            c.call(0x37C388u, 0x37C358u, {I(req)}); // SdeIssReqStop
        }
        else
        {
            c.call(0x37C420u, 0x37C368u, {I(req)}); // SdeIssReqFadeOut
        }
    }
    else
    {
        c.call(0x37C4C0u, 0x37C378u, {I(req)}); // SdeIssReqParam
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeIssReqStop (func_0037C388)
template <class Env>
bool f37C388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t req{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    req = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((c.u16((0x76CF20u + static_cast<uint32_t>(i) * 80u)) != 0) && ((static_cast<int32_t>(c.u8(((0x76CF20u + static_cast<uint32_t>(i) * 80u) + 0x5u))) & static_cast<int32_t>(c.u8((req + 0xDu)))) != 0)))
            {
                if (((c.s32((req + 0x4u)) == 0) || (c.s32(((0x76CF20u + static_cast<uint32_t>(i) * 80u) + 0x10u)) == c.s32((req + 0x4u)))))
                {
                    c.call(0x37D8B8u, 0x37C3F0u, {I((0x76CF20u + static_cast<uint32_t>(i) * 80u)), I16(c.s16((req + 0x10u)))}); // SdeVoiceFadeOut
                    if (c.s32((req + 0x4u)) != 0)
                    {
                        break;
                    }
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeIssReqFadeOut (func_0037C420)
template <class Env>
bool f37C420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t req{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    req = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((c.u16((0x76C8C0u + static_cast<uint32_t>(i) * 32u)) != 0) && ((static_cast<int32_t>(c.u8(((0x76C8C0u + static_cast<uint32_t>(i) * 32u) + 0x5u))) & static_cast<int32_t>(c.u8((req + 0xDu)))) != 0)))
            {
                if (((c.s32((req + 0x4u)) == 0) || (c.s32(((0x76C8C0u + static_cast<uint32_t>(i) * 32u) + 0x10u)) == c.s32((req + 0x4u)))))
                {
                    c.call(0x37D8B8u, 0x37C48Cu, {I(c.u32(((0x76C8C0u + static_cast<uint32_t>(i) * 32u) + 0x8u))), I16(c.s16((req + 0x10u)))}); // SdeVoiceFadeOut
                    if (c.s32((req + 0x4u)) != 0)
                    {
                        break;
                    }
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeIssReqParam (func_0037C4C0)
template <class Env>
bool f37C4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t req{};
    uint32_t voice{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint16_t flag{};
    req = static_cast<uint32_t>(c.arg(0));
    voice = 0x76CF20u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((c.u16(voice) != 0) && ((static_cast<int32_t>(c.u8((voice + 0x5u))) & static_cast<int32_t>(c.u8((req + 0xDu)))) != 0)) && (c.s32((voice + 0x10u)) == c.s32((req + 0x4u)))))
            {
                flag = c.u16((req + 0x2Au));
                if ((static_cast<int32_t>(flag) & 1) != 0)
                {
                    c.call(0x37C5C8u, 0x37C534u, {I(voice), I(req), I16(1u)}); // SdeVoiceSetVol
                }
                if ((static_cast<int32_t>(flag) & 2) != 0)
                {
                    c.call(0x37C5C8u, 0x37C54Cu, {I(voice), I(req), I16(2u)}); // SdeVoiceSetVol
                }
                if ((((static_cast<int32_t>(c.u8((req + 0xDu))) & 8) != 0) && ((static_cast<int32_t>(flag) & 3) != 0)))
                {
                    c.call(0x37C6A0u, 0x37C56Cu, {I(voice)}); // SdeVoiceLongVol
                }
                if ((static_cast<int32_t>(flag) & 4) != 0)
                {
                    c.call(0x37C5F8u, 0x37C584u, {I(voice), I(req), I16(4u)}); // SdeVoiceSetPan
                }
                if ((static_cast<int32_t>(flag) & 8) != 0)
                {
                    c.call(0x37C618u, 0x37C59Cu, {I(voice), I(req), I16(8u)}); // SdeVoiceSetPitch
                }
            }
        }
        i = add(i, 1);
        voice = voice + 80u;
    }
done:
    return c.leave();
}

// SdeVoiceSetVol (func_0037C5C8)
template <class Env>
bool f37C5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    uint32_t req{};
    uint16_t bit{};
    voice = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    bit = static_cast<uint16_t>(c.arg(2));
    if (static_cast<int32_t>(bit) == 2)
    {
        c.put16((voice + 0x3Au), c.s16((req + 0x32u)));
    }
    else
    {
        c.put16((voice + 0x38u), c.s16((req + 0x30u)));
    }
    c.put16((voice + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((voice + 0x6u))) | 9));
done:
    return c.leave();
}

// SdeVoiceSetPan (func_0037C5F8)
template <class Env>
bool f37C5F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    uint32_t req{};
    uint16_t bit{};
    voice = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    bit = static_cast<uint16_t>(c.arg(2));
    c.put16((voice + 0x40u), c.s16((req + 0x34u)));
    c.put16((voice + 0x42u), c.s16((req + 0x36u)));
    c.put16((voice + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((voice + 0x6u))) | 10));
done:
    return c.leave();
}

// SdeVoiceSetPitch (cmdParaPch)
template <class Env>
bool f37C618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    uint32_t req{};
    uint16_t bit{};
    voice = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    bit = static_cast<uint16_t>(c.arg(2));
    c.put16((voice + 0x48u), c.u16((req + 0x3Cu)));
    c.put16((voice + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((voice + 0x6u))) | 4));
done:
    return c.leave();
}

// SdeIssReqSrdGet (func_0037C630)
template <class Env>
bool f37C630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t req{};
    uint32_t self{};
    uint32_t t1{};
    int32_t result{};
    req = static_cast<uint32_t>(c.arg(0));
    self = c.u32((c.u32((0x773250u + static_cast<uint32_t>(c.s16((req + 0x20u))) * 4u)) + 0x4u));
    {
        t1 = static_cast<uint32_t>(((static_cast<int32_t>(c.u8((self + 0xBu))) >> 2) & 3));
    }
    if (t1 >= 2u)
    {
        result = 0;
        goto done;
    }
    if (c.s32(0x76A7A4u) == 2)
    {
        result = static_cast<int32_t>(static_cast<uint32_t>(!((static_cast<int32_t>(c.u16((req + 0x2Eu))) & 4) != 0)));
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint32_t>(!((static_cast<int32_t>(c.u16((req + 0x2Eu))) & 2) != 0)));
done:
    c.returnI(result);
    return c.leave();
}

// SdeVoiceLongVol (func_0037C6A0)
template <class Env>
bool f37C6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    uint32_t ch{};
    uint32_t hed{};
    uint32_t tbl{};
    voice = static_cast<uint32_t>(c.arg(0));
    ch = c.u32((voice + 0x8u));
    hed = c.u32((0x773250u + static_cast<uint32_t>(c.s16((ch + 0x1Au))) * 4u));
    if (hed != 0)
    {
        tbl = (c.u32((hed + 0x4u)) + c.u16((ch + 0x6u)) * 32u);
        c.put16((voice + 0x38u), static_cast<int16_t>((quotient((mul(static_cast<int32_t>(c.u8((tbl + 0xCu))), static_cast<int32_t>(c.s16((voice + 0x38u))))), 127))));
        c.put16((voice + 0x3Au), static_cast<int16_t>((quotient((mul(static_cast<int32_t>(c.u8((tbl + 0xCu))), static_cast<int32_t>(c.s16((voice + 0x3Au))))), 127))));
    }
done:
    return c.leave();
}

// SdeVoiceLongPan (func_0037C720)
template <class Env>
bool f37C720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    int32_t srd{};
    int32_t t1{};
    int32_t num{};
    int32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float x{};
    float t3{};
    float y{};
    float t4{};
    int32_t pan{};
    voice = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A68u, 0x37C778u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u))}); // cAdx::isSrd
    t1 = static_cast<int32_t>(c.v0());
    srd = t1;
    c.call(0x373B68u, 0x37C78Cu, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u))}); // cAdx::getChNum
    t2 = static_cast<int32_t>(c.v0());
    num = t2;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(0x76A7A4u) == 0)
            {
                if (srd != 0)
                {
                    c.call(0x373708u, 0x37C7E4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u)), I(0), I((-127))}); // cAdx::setPos
                }
                else
                {
                    c.call(0x373690u, 0x37C8A4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u)), I(0), I(i)}); // cAdx::setPan
                }
            }
            else
            {
                if (srd != 0)
                {
                    c.call(0x3A18F0u, 0x37C81Cu, {}, {(fdiv((fmul(toFloat(static_cast<int32_t>(c.s16((voice + 0x42u)))), 3.1415927f)), 1.8e+02f))}); // cosf
                    t3 = c.f0();
                    x = (fmul(fneg(t3), 127.0f));
                    c.call(0x3A19F8u, 0x37C840u, {}, {(fdiv((fmul(toFloat(static_cast<int32_t>(c.s16((voice + 0x42u)))), 3.1415927f)), 1.8e+02f))}); // sinf
                    t4 = c.f0();
                    y = (fmul(fneg(t4), 127.0f));
                    c.call(0x373708u, 0x37C86Cu, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u)), I(toInt(x)), I(toInt(y))}); // cAdx::setPos
                }
                else
                {
                    if (num >= 2)
                    {
                        if (i == 0)
                        {
                            c.call(0x373690u, 0x37C8A4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u)), I((-15)), I(0)}); // cAdx::setPan
                        }
                        else
                        {
                            c.call(0x373690u, 0x37C8A4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u)), I(15), I(i)}); // cAdx::setPan
                        }
                    }
                    else
                    {
                        pan = (quotient(static_cast<int32_t>(c.s16((voice + 0x40u))), 4));
                        if (pan >= 16)
                        {
                            pan = sub(pan, 16);
                        }
                        else
                        {
                            pan = sub(pan, 15);
                        }
                        c.call(0x373690u, 0x37C8E4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u)), I(pan), I(i)}); // cAdx::setPan
                    }
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeChannelCount (func_0037CA98)
template <class Env>
bool f37CA98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ch{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    ch = 0x76C8C0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((c.u16(ch) != 0) && (c.u32((ch + 0xCu)) != 0xFFFFFFFFu)))
            {
                c.put32((ch + 0xCu), c.u32((ch + 0xCu)) + 1u);
            }
        }
        i = add(i, 1);
        ch = ch + 32u;
    }
done:
    return c.leave();
}

// SdeVoiceMain (func_0037CAE0)
template <class Env>
bool f37CAE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t iss{};
    uint8_t str{};
    uint8_t ssq{};
    uint32_t sys{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t voice{};
    int32_t t1{};
    iss = 0u;
    str = 0u;
    ssq = 0u;
    sys = 0x76A790u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            voice = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            if (c.u16(voice) != 0)
            {
                if ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 8) != 0)
                {
                    c.call(0x373770u, 0x37CB70u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u))}); // cAdx::getStat
                    t1 = static_cast<int32_t>(c.v0());
                    switch (t1)
                    {
                        case 6:;
                        c.call(0x373430u, 0x37CB94u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u))}); // cAdx::stop
                        c.call(0x3733C8u, 0x37CBA4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u))}); // cAdx::release
                        case 0:;
                        c.call(0x37D148u, 0x37CBACu, {I(voice)}); // SdeChannelFree
                        c.call(0x37D3B0u, 0x37CBB4u, {I(voice)}); // SdeVoiceClear
                        break;
                        default:;
                        c.call(0x37CC78u, 0x37CBC4u, {I(voice)}); // SdeVoiceFade
                        c.call(0x37CCE0u, 0x37CBCCu, {I(voice)}); // SdeVoiceCalc
                        iss = static_cast<uint8_t>(iss + 1);
                        break;
                    }
                }
                else
                {
                    c.call(0x37CC78u, 0x37CBE0u, {I(voice)}); // SdeVoiceFade
                    c.call(0x37CCE0u, 0x37CBE8u, {I(voice)}); // SdeVoiceCalc
                    if ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 1) != 0)
                    {
                        iss = static_cast<uint8_t>(iss + 1);
                    }
                    if ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 2) != 0)
                    {
                        str = static_cast<uint8_t>(str + 1);
                    }
                    if ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 4) != 0)
                    {
                        ssq = static_cast<uint8_t>(ssq + 1);
                    }
                }
            }
        }
        i = add(i, 1);
    }
    c.put8((sys + 0x24u), iss);
    c.put8((sys + 0x25u), str);
    c.put8((sys + 0x26u), ssq);
    c.put8((sys + 0x27u), static_cast<uint8_t>((add((add(static_cast<int32_t>(iss), static_cast<int32_t>(str))), static_cast<int32_t>(ssq)))));
done:
    return c.leave();
}

// SdeVoiceFade (vregFadeControl)
template <class Env>
bool f37CC78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    voice = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16(voice)) & 64) != 0)
    {
        if (static_cast<int32_t>(c.s16((voice + 0x30u))) == static_cast<int32_t>(c.s16((voice + 0x32u))))
        {
            c.put16(voice, static_cast<uint16_t>(static_cast<int32_t>(c.u16(voice)) | 32));
            c.call(0x37D820u, 0x37CCB4u, {I(voice)}); // SdeVoiceStop
        }
        else
        {
            c.call(0x378070u, 0x37CCC4u, {I((voice + 0x30u))}); // SdeFadeStep
            c.put16((voice + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((voice + 0x6u))) | 9));
        }
    }
done:
    return c.leave();
}

// SdeVoiceCalc (func_0037CCE0)
template <class Env>
bool f37CCE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    voice = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 8) != 0)
    {
        if ((static_cast<int32_t>(c.u16((voice + 0x6u))) & 1) != 0)
        {
            c.call(0x37D3C8u, 0x37CD1Cu, {I(voice)}); // SdeVoiceCalcVol
            c.call(0x3738A0u, 0x37CD50u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u)), I((-1))}, {toFloat((static_cast<int32_t>(static_cast<int16_t>(c.u16((voice + 0x3Eu)))) >> 8))}); // cAdx::setVol
            c.call(0x373560u, 0x37CD7Cu, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u)), I((-1))}, {toFloat((static_cast<int32_t>(static_cast<int16_t>(c.u16((voice + 0x3Eu)))) >> 8))}); // cAdx::setOutVol
        }
        if ((static_cast<int32_t>(c.u16((voice + 0x6u))) & 2) != 0)
        {
            c.call(0x37D680u, 0x37CD94u, {I(voice)}); // SdeVoiceCalcPan
            c.call(0x37C720u, 0x37CD9Cu, {I(voice)}); // SdeVoiceLongPan
        }
    }
    else
    {
        if ((static_cast<int32_t>(c.u16((voice + 0x6u))) & 1) != 0)
        {
            c.call(0x37D3C8u, 0x37CDB8u, {I(voice)}); // SdeVoiceCalcVol
        }
        if ((static_cast<int32_t>(c.u16((voice + 0x6u))) & 2) != 0)
        {
            c.call(0x37D680u, 0x37CDD0u, {I(voice)}); // SdeVoiceCalcPan
        }
        if ((static_cast<int32_t>(c.u16((voice + 0x6u))) & 4) != 0)
        {
            c.call(0x37D728u, 0x37CDE8u, {I(voice)}); // SdeVoiceCalcPitch
        }
        if ((static_cast<int32_t>(c.u16((voice + 0x6u))) & 8) != 0)
        {
            c.call(0x37D558u, 0x37CE00u, {I(voice)}); // SdeVoiceCalcOut
        }
    }
    c.put16((voice + 0x6u), 0u);
done:
    return c.leave();
}

// SdeVoiceOutSet (SdeVoiceOrderMake)
template <class Env>
bool f37CE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t voice{};
    uint32_t out{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            voice = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            out = (0x76A9C0u + static_cast<uint32_t>(i) * 32u);
            if (static_cast<int32_t>(c.u16(voice)) == 0)
            {
                c.put16(out, 0u);
                c.put32((out + 0x4u), 0);
                c.put32((out + 0x8u), 0);
            }
            else
            {
                c.put16(out, c.u16(voice));
                c.put8((out + 0x2u), c.u8((voice + 0x4u)));
                c.put8((out + 0x3u), c.u8((voice + 0x5u)));
                c.put32((out + 0x4u), c.s32((voice + 0x10u)));
                c.put32((out + 0x8u), c.s32((voice + 0x14u)));
                c.put16((out + 0xCu), c.u16((voice + 0x1Cu)));
                c.put16((out + 0xEu), c.u16((voice + 0x1Eu)));
                c.put16((out + 0x10u), c.u16((voice + 0x20u)));
                c.put16((out + 0x12u), c.u16((voice + 0x18u)));
                c.put16((out + 0x14u), c.u16((voice + 0x1Au)));
                c.put16((out + 0x16u), c.u16((voice + 0x22u)));
                c.put16((out + 0x18u), c.u16((voice + 0x4Au)));
                c.put16((out + 0x1Au), c.u16((voice + 0x4Cu)));
                c.put16((out + 0x1Cu), c.u16((voice + 0x4Eu)));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SdeChannelGet (SdeVmngOpenNml)
template <class Env>
bool f37CEE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    uint32_t ch{};
    uint32_t result{};
    tbl = static_cast<uint32_t>(c.arg(0));
    ch = (0x76C8C0u + static_cast<uint32_t>(c.s8((tbl + 0x6u))) * 32u);
    if (c.u16(ch) != 0)
    {
        result = 0x0u;
        goto done;
    }
    result = ch;
done:
    c.returnI(result);
    return c.leave();
}

// SdeChannelSearchId (func_0037D060)
template <class Env>
bool f37D060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t ch{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    ch = 0x76C8C0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((c.u16(ch) != 0) && (c.s32((ch + 0x10u)) == id)))
            {
                result = ch;
                goto done;
            }
        }
        i = add(i, 1);
        ch = ch + 32u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SdeChannelSearchSub (func_0037D0A8)
template <class Env>
bool f37D0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t ch{};
    uint32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            ch = (0x76C8C0u + static_cast<uint32_t>(i) * 32u);
            if ((((c.u16(ch) != 0) && ((static_cast<int32_t>(c.u8((ch + 0x5u))) & 1) == 0)) && (c.s32((ch + 0x14u)) == id)))
            {
                result = ch;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SdeChannelSearchBlk (func_0037D100)
template <class Env>
bool f37D100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint16_t blk{};
    uint32_t ch{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    blk = static_cast<uint16_t>(c.arg(0));
    ch = 0x76C8C0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((c.u16(ch) != 0) && (static_cast<int32_t>(c.s16((ch + 0x1Au))) == static_cast<int32_t>(blk))))
            {
                result = ch;
                goto done;
            }
        }
        i = add(i, 1);
        ch = ch + 32u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SdeChannelFree (SdeVmngClose)
template <class Env>
bool f37D148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    uint32_t ch{};
    voice = static_cast<uint32_t>(c.arg(0));
    ch = c.u32((voice + 0x8u));
    if (ch != 0)
    {
        c.put16(ch, 0u);
        c.put32((ch + 0x10u), 0);
        c.put32((ch + 0x14u), 0);
        c.put32((ch + 0x8u), 0x0u);
    }
done:
    return c.leave();
}

// SdeIssReqSearchId (SeqCmd_findStartByMask)
template <class Env>
bool f37D1A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t kind{};
    int32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t req{};
    uint32_t result{};
    kind = static_cast<uint8_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            req = (0x76B9C0u + static_cast<uint32_t>(i) * 80u);
            if ((((c.u16(req) != 0) && (!((static_cast<int32_t>(c.u8((req + 0xCu))) & 16) != 0))) && ((static_cast<int32_t>(c.u8((req + 0xDu))) & static_cast<int32_t>(kind)) != 0)))
            {
                if (id == 0)
                {
                    result = req;
                    goto done;
                }
                if (c.s32((req + 0x4u)) == id)
                {
                    result = req;
                    c.loop();
                    goto done;
                }
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SdeIssReqSearchBlk (func_0037D220)
template <class Env>
bool f37D220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t kind{};
    int16_t blk{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t req{};
    uint32_t result{};
    kind = static_cast<uint8_t>(c.arg(0));
    blk = static_cast<int16_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            req = (0x76B9C0u + static_cast<uint32_t>(i) * 80u);
            if (((((c.u16(req) != 0) && (!((static_cast<int32_t>(c.u8((req + 0xCu))) & 16) != 0))) && ((static_cast<int32_t>(c.u8((req + 0xDu))) & static_cast<int32_t>(kind)) != 0)) && (static_cast<int32_t>(c.s16((req + 0x20u))) == static_cast<int32_t>(blk))))
            {
                result = req;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SdeVoiceGet (SdeVregOpen)
template <class Env>
bool f37D298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int8_t ch{};
    uint32_t result{};
    uint32_t t1{};
    ch = static_cast<int8_t>(c.arg(0));
    c.callAt(c.u32((0x3F2810u + static_cast<uint32_t>(c.s32(0x76A7ACu)) * 4u)), 0x37D2C8u, {I8(ch)});
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// SdeVoiceGetCore (func_0037D310)
template <class Env>
bool f37D310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int8_t ch{};
    int32_t top{};
    int32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t voice{};
    uint32_t result{};
    ch = static_cast<int8_t>(c.arg(0));
    top = (mul((quotient(static_cast<int32_t>(ch), 24)), 24));
    num = 24;
    if (top == 48)
    {
        num = 3;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            voice = (0x76CF20u + static_cast<uint32_t>((add(top, i))) * 80u);
            if (static_cast<int32_t>(c.u16(voice)) == 0)
            {
                result = voice;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// SdeVoiceGetCh (vregOpenDirect)
template <class Env>
bool f37D388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int8_t ch{};
    uint32_t voice{};
    uint32_t result{};
    ch = static_cast<int8_t>(c.arg(0));
    voice = (0x76CF20u + static_cast<uint32_t>(ch) * 80u);
    if (c.u16(voice) != 0)
    {
        result = 0x0u;
        goto done;
    }
    result = voice;
done:
    c.returnI(result);
    return c.leave();
}

// SdeVoiceClear (SdeVregClose)
template <class Env>
bool f37D3B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    voice = static_cast<uint32_t>(c.arg(0));
    c.put16(voice, 0u);
    c.put32((voice + 0x10u), 0);
    c.put32((voice + 0x14u), 0);
    c.put32((voice + 0x8u), 0x0u);
done:
    return c.leave();
}

// SdeVoiceCalcOut (func_0037D558)
template <class Env>
bool f37D558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // left
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // right
    uint32_t voice{};
    int32_t t1{};
    uint16_t t2{};
    voice = static_cast<uint32_t>(c.arg(0));
    c.put16((voice + 0x4Cu), static_cast<uint16_t>((static_cast<int32_t>(static_cast<int16_t>(c.u16((voice + 0x3Eu)))) >> 1)));
    c.put16((voice + 0x4Eu), c.u16((voice + 0x4Cu)));
    c.call(0x3756F0u, 0x37D580u, {}); // SdeSystemOutModeGet
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 0:;
        break;
        case 1:;
        if (static_cast<int32_t>(c.s16((voice + 0x44u))) > 64)
        {
            c.put16((voice + 0x4Cu), static_cast<uint16_t>((quotient((mul(static_cast<int32_t>(c.u16((voice + 0x4Cu))), (sub(127, static_cast<int32_t>(c.s16((voice + 0x44u))))))), 64))));
        }
        else
        {
            if (static_cast<int32_t>(c.s16((voice + 0x44u))) < 64)
            {
                c.put16((voice + 0x4Eu), static_cast<uint16_t>((quotient((mul(static_cast<int32_t>(c.u16((voice + 0x4Eu))), static_cast<int32_t>(c.s16((voice + 0x44u))))), 64))));
            }
        }
        break;
        case 2:;
        t2 = static_cast<uint16_t>(c.s16((voice + 0x44u)));
        c.unset(o0, 0x4u);
        c.unset(o1, 0x4u);
        c.call(0x3780F8u, 0x37D61Cu, {I16(t2), I(o0), I(o1)}); // SdePanVolGet
        c.put16((voice + 0x4Cu), static_cast<uint16_t>((toInt((fmul(toFloat(static_cast<int32_t>(c.u16((voice + 0x4Cu)))), c.f32(o0)))) & 0x7FFF)));
        c.put16((voice + 0x4Eu), static_cast<uint16_t>((toInt((fmul(toFloat(static_cast<int32_t>(c.u16((voice + 0x4Eu)))), c.f32(o1)))) & 0x7FFF)));
        break;
    }
done:
    return c.leave();
}

// SdeVoiceCalcPitch (SdeVregOutPchCalc)
template <class Env>
bool f37D728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    voice = static_cast<uint32_t>(c.arg(0));
    c.put16((voice + 0x4Au), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((voice + 0x46u))), static_cast<int32_t>(c.u16((voice + 0x48u)))))));
    if ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 1) != 0)
    {
        goto done;
    }
    c.put16((voice + 0x4Au), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((voice + 0x4Au))), static_cast<int32_t>(c.u16((voice + 0x2Eu))))));
done:
    return c.leave();
}

// SdePitchRand (SdeVregRndPchGet)
template <class Env>
bool f37D760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    int16_t min_{};
    int16_t max_{};
    int16_t range{};
    int16_t add_{};
    int16_t result{};
    uint8_t t1{};
    uint8_t t2{};
    tbl = static_cast<uint32_t>(c.arg(0));
    min_ = c.s16((tbl + 0x18u));
    max_ = c.s16((tbl + 0x1Au));
    if (static_cast<int32_t>(min_) == static_cast<int32_t>(max_))
    {
        result = min_;
        goto done;
    }
    range = static_cast<int16_t>((sub(static_cast<int32_t>(max_), static_cast<int32_t>(min_))));
    if (static_cast<int32_t>(range) <= 16)
    {
        c.call(0x377FA0u, 0x37D7A4u, {}); // SdeRnd
        t1 = static_cast<uint8_t>(c.v0());
        add_ = static_cast<int16_t>((remainder(static_cast<int32_t>(t1), (add(static_cast<int32_t>(range), 1)))));
    }
    else
    {
        c.call(0x377FA0u, 0x37D7CCu, {}); // SdeRnd
        t2 = static_cast<uint8_t>(c.v0());
        add_ = static_cast<int16_t>((mul((remainder(static_cast<int32_t>(t2), 17)), (quotient(static_cast<int32_t>(range), 16)))));
    }
    result = static_cast<int16_t>((add(static_cast<int32_t>(add_), static_cast<int32_t>(min_))));
done:
    c.returnI(result);
    return c.leave();
}

// SdeVoiceStop (func_0037D820)
template <class Env>
bool f37D820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    voice = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 8) != 0)
    {
        c.call(0x373430u, 0x37D860u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u))}); // cAdx::stop
        c.call(0x3733C8u, 0x37D870u, {I((0x76A600u + static_cast<uint32_t>(c.s16((voice + 0x2u))) * 132u))}); // cAdx::release
        c.call(0x37D148u, 0x37D878u, {I(voice)}); // SdeChannelFree
        c.call(0x37D3B0u, 0x37D880u, {I(voice)}); // SdeVoiceClear
    }
    else
    {
        c.call(0x37D148u, 0x37D890u, {I(voice)}); // SdeChannelFree
        c.put32((voice + 0x8u), 0x0u);
        c.put16(voice, static_cast<uint16_t>(static_cast<int32_t>(c.u16(voice)) | 16));
    }
done:
    return c.leave();
}

// SdeVoiceFadeOut (func_0037D8B8)
template <class Env>
bool f37D8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t voice{};
    int16_t time{};
    voice = static_cast<uint32_t>(c.arg(0));
    time = static_cast<int16_t>(c.arg(1));
    if (c.s32((voice + 0xCu)) == 0)
    {
        if ((static_cast<int32_t>(c.u8((voice + 0x5u))) & 8) != 0)
        {
            c.call(0x37D820u, 0x37D8F4u, {I(voice)}); // SdeVoiceStop
            goto done;
        }
        if ((static_cast<int32_t>(c.u16(voice)) & 2) != 0)
        {
            if (((c.u32((voice + 0x8u)) != 0) && (c.u32((c.u32((voice + 0x8u)) + 0xCu)) == 0u)))
            {
                c.call(0x37D148u, 0x37D928u, {I(voice)}); // SdeChannelFree
                c.call(0x37D3B0u, 0x37D930u, {I(voice)}); // SdeVoiceClear
                goto done;
            }
        }
        else
        {
            c.call(0x37D820u, 0x37D940u, {I(voice)}); // SdeVoiceStop
        }
    }
    if (static_cast<int32_t>(time) == 0)
    {
        c.put16(voice, static_cast<uint16_t>(static_cast<int32_t>(c.u16(voice)) | 32));
        c.call(0x37D820u, 0x37D95Cu, {I(voice)}); // SdeVoiceStop
    }
    else
    {
        if (static_cast<int32_t>(time) == (-1))
        {
            c.call(0x37D820u, 0x37D974u, {I(voice)}); // SdeVoiceStop
        }
        else
        {
            if (c.s16((voice + 0x30u)) != 0)
            {
                c.put16((voice + 0x36u), time);
                c.put16((voice + 0x32u), 0);
                c.call(0x378020u, 0x37D990u, {I((voice + 0x30u))}); // SdeFadeSpdSet
                c.put16(voice, static_cast<uint16_t>(static_cast<int32_t>(c.u16(voice)) | 64));
            }
        }
    }
done:
    return c.leave();
}

// SdeVoiceReset (SeqNode_setSubByKind)
template <class Env>
bool f37D9B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t kind{};
    uint16_t type{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t voice{};
    kind = static_cast<uint8_t>(c.arg(0));
    type = static_cast<uint16_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            voice = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            if (((c.u16(voice) != 0) && ((static_cast<int32_t>(c.u8((voice + 0x5u))) & static_cast<int32_t>(kind)) != 0)))
            {
                switch (static_cast<int32_t>(type))
                {
                    case 1:;
                    c.put16((voice + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((voice + 0x6u))) | 9));
                    break;
                    case 2:;
                    c.put16((voice + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((voice + 0x6u))) | 10));
                    break;
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cAdxTest::cAdxTest (func_0037DA28)
template <class Env>
bool f37DA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_3{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t self_4{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (self + 0x14u);
    t2 = 9;
    for (;;)
    {
        {
            {
                if (c.u32(0x3BB174u) != 0)
                {
                    c.call(0x3BB058u, 0x37DA74u, {I(0x3BB168u)}); // basic_string<char>::Rep::clone
                    t4 = static_cast<uint32_t>(c.v0());
                    t3 = t4;
                    goto end2;
                }
                c.put32(0x3BB170u, c.u32(0x3BB170u) + 1u);
                t3 = 0x3BB178u;
            }
        end2:;
            c.put32(t1, t3);
        }
        t1 += 4u;
        if (--t2 == -1) break;
        c.loop();
    }
    self_2 = (self + 0x3Cu);
    {
        {
            if (c.u32(0x3BB174u) != 0)
            {
                c.call(0x3BB058u, 0x37DAB0u, {I(0x3BB168u)}); // basic_string<char>::Rep::clone
                t7 = static_cast<uint32_t>(c.v0());
                t6 = t7;
                goto end5;
            }
            c.put32(0x3BB170u, c.u32(0x3BB170u) + 1u);
            t6 = 0x3BB178u;
        }
    end5:;
        c.put32(self_2, t6);
    }
    self_3 = (self + 0x40u);
    {
        {
            if (c.u32(0x3BB174u) != 0)
            {
                c.call(0x3BB058u, 0x37DAE4u, {I(0x3BB168u)}); // basic_string<char>::Rep::clone
                t10 = static_cast<uint32_t>(c.v0());
                t9 = t10;
                goto end8;
            }
            c.put32(0x3BB170u, c.u32(0x3BB170u) + 1u);
            t9 = 0x3BB178u;
        }
    end8:;
        c.put32(self_3, t9);
    }
    self_4 = (self + 0x44u);
    {
        {
            if (c.u32(0x3BB174u) != 0)
            {
                c.call(0x3BB058u, 0x37DB18u, {I(0x3BB168u)}); // basic_string<char>::Rep::clone
                t13 = static_cast<uint32_t>(c.v0());
                t12 = t13;
                goto end11;
            }
            c.put32(0x3BB170u, c.u32(0x3BB170u) + 1u);
            t12 = 0x3BB178u;
        }
    end11:;
        c.put32(self_4, t12);
    }
    c.call(0x3A52F0u, 0x37DB44u, {I(self), I(0), I(0x10u)}); // memset
    c.call(0x30F550u, 0x37DB4Cu, {I(36u)}); // operator new
    t15 = static_cast<uint32_t>(c.v0());
    {
        c.call(0x385A68u, 0x37DB68u, {I(t15), I(0x45C130u), I8(4u), I(0x3F2878u)}); // sdeDir::sdeDir
        t15 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x10u), t15);
    c.call(0x3A52F0u, 0x37DB7Cu, {I((self + 0x48u)), I(0), I(0x2D0u)}); // memset
    c.call(0x3A52F0u, 0x37DB8Cu, {I((self + 0x318u)), I(0), I(0x58u)}); // memset
    c.call(0x3A52F0u, 0x37DB9Cu, {I((self + 0x370u)), I(0), I(0x100u)}); // memset
    c.call(0x3A52F0u, 0x37DBACu, {I((self + 0x470u)), I(0), I(0x88u)}); // memset
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put16(((self + static_cast<uint32_t>(i) * 72u) + 0x4Eu), 127);
            c.put16(((self + static_cast<uint32_t>(i) * 72u) + 0x50u), (-128));
            c.put16(((self + static_cast<uint32_t>(i) * 72u) + 0x52u), (-128));
        }
        i = add(i, 1);
    }
    c.put16((self + 0x476u), 127);
    c.put16((self + 0x478u), (-128));
    c.put16((self + 0x47Au), (-128));
    i_2 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put16(((self + static_cast<uint32_t>(i_2) * 2u) + 0x326u), 127);
            c.put16(((self + static_cast<uint32_t>(i_2) * 2u) + 0x330u), (-128));
            c.put16(((self + static_cast<uint32_t>(i_2) * 2u) + 0x33Au), (-128));
            c.put16(((self + static_cast<uint32_t>(i_2) * 2u) + 0x382u), 127);
            c.put16(((self + static_cast<uint32_t>(i_2) * 2u) + 0x38Cu), (-128));
            c.put16(((self + static_cast<uint32_t>(i_2) * 2u) + 0x396u), (-128));
        }
        i_2 = add(i_2, 1);
    }
done:
    c.returnI(self);
    return c.leave();
}

// cAdxTest::move (func_0037E128)
template <class Env>
bool f37E128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    int32_t ret{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    ret = 1;
    switch (static_cast<int32_t>(c.u8(self)))
    {
        case 0:;
        c.call(0x37E200u, 0x37E174u, {I(self), I(menu)}); // cAdxTest::selectMode
        t1 = static_cast<int32_t>(c.v0());
        ret = t1;
        break;
        case 1:;
        c.call(0x37E368u, 0x37E188u, {I(self), I(menu)}); // cAdxTest::fileMove
        t2 = static_cast<int32_t>(c.v0());
        ret = t2;
        break;
        case 2:;
        c.call(0x3808A0u, 0x37E19Cu, {I(self), I(menu)}); // cAdxTest::adxMove
        t3 = static_cast<int32_t>(c.v0());
        ret = t3;
        break;
        case 3:;
        c.call(0x381940u, 0x37E1B0u, {I(self), I(menu)}); // cAdxTest::aixMove
        t4 = static_cast<int32_t>(c.v0());
        ret = t4;
        break;
        case 4:;
        c.call(0x382D30u, 0x37E1C4u, {I(self), I(menu)}); // cAdxTest::afsMove
        t5 = static_cast<int32_t>(c.v0());
        ret = t5;
        break;
        case 5:;
        c.call(0x384CA0u, 0x37E1D8u, {I(self), I(menu)}); // cAdxTest::acxMove
        t6 = static_cast<int32_t>(c.v0());
        ret = t6;
        break;
    }
    if (ret == 0)
    {
        c.put8((menu + 0x4u), 1);
    }
done:
    return c.leave();
}

// cAdxTest::selectMode (func_0037E200)
template <class Env>
bool f37E200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    int32_t result{};
    int8_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    if ((c.u32((menu + 0x34u)) & 0x40u) != 0)
    {
        result = 0;
        goto done;
    }
    if ((c.u32((menu + 0x38u)) & 0x1000u) != 0)
    {
        if (static_cast<int32_t>(c.u8((self + 0x1u))) == 0)
        {
            c.put8((self + 0x1u), 4u);
        }
        else
        {
            c.put8((self + 0x1u), static_cast<uint8_t>(c.u8((self + 0x1u)) - 1));
        }
    }
    if ((c.u32((menu + 0x38u)) & 0x4000u) != 0)
    {
        if (static_cast<int32_t>(c.u8((self + 0x1u))) < 4)
        {
            c.put8((self + 0x1u), static_cast<uint8_t>(c.u8((self + 0x1u)) + 1));
        }
        else
        {
            c.put8((self + 0x1u), 0u);
        }
    }
    if ((c.u32((menu + 0x34u)) & 0x20u) != 0)
    {
        c.put8(self, static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x1u))), 1))));
        c.put8((self + 0x4u), 0u);
        c.put8((self + 0x5u), 0u);
        result = 1;
        goto done;
    }
    c.call(0x2E0DE8u, 0x37E2D4u, {I16(21), I16(3), I(13), I(0x45C1B8u)}); // DebugPrintf
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2E0DE8u, 0x37E31Cu, {I16(20), I16(static_cast<int16_t>((add(static_cast<int32_t>(i), 5)))), I(((static_cast<int32_t>(i) == static_cast<int32_t>(c.u8((self + 0x1u)))) ? 14 : 8)), I(0x45C1C8u), I(c.u32((0x3F2888u + static_cast<uint32_t>(i) * 4u)))}); // DebugPrintf
        }
        i = static_cast<int8_t>(i + 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::fileReadDir (func_0037E488)
template <class Env>
bool f37E488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x37E8D8u, 0x37E49Cu, {I(self)}); // cAdxTest::readDir
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put8((self + 0x2u), 0xCu);
    }
    else
    {
        c.put8((self + 0x2u), 1u);
    }
done:
    return c.leave();
}

// cAdxTest::readDir (func_0037E8D8)
template <class Env>
bool f37E8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x8u), 0u);
    c.put32((self + 0xCu), 0u);
    c.call(0x385E98u, 0x37E8F4u, {I(c.u32((self + 0x10u)))}); // sdeDir::read
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint32_t>(t1 != 0));
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::fileGetAdxInfo (MenuCtl_readSlotStreamInfo)
template <class Env>
bool f37FAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t adx{};
    uint32_t play{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    adx = ((self + c.u8((self + 0x5u)) * 72u) + 0x48u);
    play = (adx + 0x10u);
    c.call(0x329F98u, 0x37FB00u, {I(c.u32((play + 0x30u)))}); // ADXT_GetStat
    t1 = static_cast<int32_t>(c.v0());
    if (t1 >= 2)
    {
        c.call(0x32A4A8u, 0x37FB14u, {I(c.u32((play + 0x30u)))}); // ADXT_GetNumSmpl
        t2 = static_cast<int32_t>(c.v0());
        c.put32(play, t2);
        c.call(0x32A530u, 0x37FB20u, {I(c.u32((play + 0x30u)))}); // ADXT_GetSfreq
        t3 = static_cast<int32_t>(c.v0());
        c.put32((play + 0x4u), t3);
        c.call(0x32A5B8u, 0x37FB2Cu, {I(c.u32((play + 0x30u)))}); // ADXT_GetNumChan
        t4 = static_cast<int32_t>(c.v0());
        c.put32((play + 0x8u), t4);
        c.call(0x32A648u, 0x37FB38u, {I(c.u32((play + 0x30u)))}); // ADXT_GetFmtBps
        t5 = static_cast<int32_t>(c.v0());
        c.put32((play + 0xCu), t5);
        c.call(0x380EB0u, 0x37FB4Cu, {I(self), I(play), I(adx)}); // cAdxTest::adxtDestroy
        c.put8((self + 0x2u), 1u);
    }
done:
    return c.leave();
}

// cAdxTest::fileGetAixInfo (func_0037FB70)
template <class Env>
bool f37FB70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aix{};
    uint32_t play{};
    uint32_t adxt{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    aix = (self + 0x318u);
    play = (self + 0x348u);
    c.call(0x32DCD0u, 0x37FBA0u, {I(c.u32((play + 0x20u))), I(0)}); // AIXP_GetAdxt
    t1 = static_cast<uint32_t>(c.v0());
    adxt = t1;
    c.call(0x329F98u, 0x37FBACu, {I(adxt)}); // ADXT_GetStat
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 2)
    {
        c.call(0x32E118u, 0x37FBC0u, {I(c.u32((play + 0x20u)))}); // AIXP_GetNumSmpl
        t3 = static_cast<int32_t>(c.v0());
        c.put32(play, t3);
        c.call(0x32A530u, 0x37FBCCu, {I(adxt)}); // ADXT_GetSfreq
        t4 = static_cast<int32_t>(c.v0());
        c.put32((play + 0x4u), t4);
        c.call(0x32E1F0u, 0x37FBD8u, {I(c.u32((play + 0x20u)))}); // AIXP_GetNumTrack
        t5 = static_cast<int32_t>(c.v0());
        c.put32((play + 0x8u), t5);
        c.call(0x32E280u, 0x37FBE4u, {I(c.u32((play + 0x20u)))}); // AIXP_GetNumPhrase
        t6 = static_cast<int32_t>(c.v0());
        c.put32((play + 0xCu), t6);
        c.call(0x32E310u, 0x37FBF0u, {I(c.u32((play + 0x20u)))}); // AIXP_GetNumSong
        t7 = static_cast<int32_t>(c.v0());
        c.put32((play + 0x10u), t7);
        c.call(0x381D60u, 0x37FC04u, {I(self), I(play), I(aix)}); // cAdxTest::aixpDestroy
        c.put8((self + 0x2u), 1u);
    }
done:
    return c.leave();
}

// cAdxTest::fileReadAfs (func_0037FC28)
template <class Env>
bool f37FC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = (self + 0x370u);
    c.call(0x323000u, 0x37FC44u, {I(255)}); // ADXF_GetPtStat
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 3)
    {
        c.call(0x323918u, 0x37FC5Cu, {I(255), I(static_cast<int32_t>(c.u8((self + 0x6u))))}); // ADXF_OpenAfs
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((afs + 0xF4u), t2);
        c.call(0x31C8B8u, 0x37FC6Cu, {I(0x800u), I(0x40u)}); // MemAlloc
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((afs + 0xF8u), t3);
        if (c.u32((afs + 0xF8u)) == 0x0u)
        {
            c.call(0x3A6A20u, 0x37FC80u, {I(0x45C270u)}); // printf
            c.put8((afs + 0x1u), 1u);
            c.call(0x323A70u, 0x37FC90u, {I(c.u32((afs + 0xF4u)))}); // ADXF_Close
            c.put8((self + 0x2u), 0xAu);
        }
        else
        {
            c.call(0x323E80u, 0x37FCACu, {I(c.u32((afs + 0xF4u))), I(1), I(c.u32((afs + 0xF8u)))}); // ADXF_ReadNw
            c.put8((self + 0x2u), 5u);
        }
    }
done:
    return c.leave();
}

// cAdxTest::fileCheckAfsRead (func_0037FCC8)
template <class Env>
bool f37FCC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = (self + 0x370u);
    c.call(0x3244C8u, 0x37FCE8u, {I(c.u32((afs + 0xF4u)))}); // ADXF_GetStat
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 3)
    {
        c.call(0x37FD28u, 0x37FD00u, {I(self), I(afs)}); // cAdxTest::afsReadEnd
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put8((self + 0x2u), 0xAu);
        }
        else
        {
            c.put8((self + 0x2u), 6u);
        }
    }
done:
    return c.leave();
}

// cAdxTest::afsReadEnd (func_0037FD28)
template <class Env>
bool f37FD28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    int32_t result{};
    int32_t t1{};
    uint32_t select{};
    int32_t error{};
    int32_t t2{};
    uint32_t select_2{};
    int32_t error_2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if (((((c.s32(c.u32((afs + 0xF8u))) == 0) && (c.s32((c.u32((afs + 0xF8u)) + 0x4u)) == 0)) && (c.s32((c.u32((afs + 0xF8u)) + 0x8u)) == 0)) && (c.s32((c.u32((afs + 0xF8u)) + 0xCu)) == 0)))
    {
        result = 1;
        goto done;
    }
    c.call(0x323A70u, 0x37FD7Cu, {I(c.u32((afs + 0xF4u)))}); // ADXF_Close
    c.call(0x3A92E0u, 0x37FD90u, {I(c.u32((afs + 0xF8u))), I(0x45C2A8u), I(4u)}); // strncasecmp
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.put8((afs + 0x3u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((afs + 0x3u))) | 2));
    }
    else
    {
        c.put8((afs + 0x3u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((afs + 0x3u))) & (-3)));
    }
    c.call(0x31C900u, 0x37FDB0u, {I(c.u32((afs + 0xF8u)))}); // MemFree
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 2) != 0)
    {
        select = (afs + 0xCCu);
        c.call(0x381B38u, 0x37FDD0u, {I(self), I(select), I(afs)}); // cAdxTest::aixpCreate
        t2 = static_cast<int32_t>(c.v0());
        error = t2;
        if (error != 0)
        {
            c.put8((afs + 0x1u), static_cast<uint8_t>(error));
            result = 1;
            goto done;
        }
        c.call(0x32DA28u, 0x37FDE8u, {I(c.u32((select + 0x20u))), I(255), I(static_cast<int32_t>(c.u8((self + 0x6u))))}); // AIXP_StartAfs
    }
    else
    {
        select_2 = (afs + 0x6Cu);
        c.call(0x380AE8u, 0x37FE04u, {I(self), I(select_2), I(afs)}); // cAdxTest::adxtCreate
        t3 = static_cast<int32_t>(c.v0());
        error_2 = t3;
        if (error_2 != 0)
        {
            c.put8((afs + 0x1u), static_cast<uint8_t>(error_2));
            result = 1;
            goto done;
        }
        c.call(0x32BB48u, 0x37FE24u, {I(c.u32((select_2 + 0x30u))), I(255), I(static_cast<int32_t>(c.u8((self + 0x6u))))}); // ADXT_StartAfs
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::fileGetAfsInfo (func_0037FE40)
template <class Env>
bool f37FE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x37FE78u, 0x37FE58u, {I(self), I((self + 0x370u))}); // cAdxTest::afsGetInfo
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put8((self + 0x2u), 1u);
    }
done:
    return c.leave();
}

// cAdxTest::afsGetInfo (func_0037FE78)
template <class Env>
bool f37FE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    uint32_t select{};
    uint32_t adxt{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t result{};
    uint32_t select_2{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 2) != 0)
    {
        select = (afs + 0xCCu);
        c.call(0x32DCD0u, 0x37FEB4u, {I(c.u32((select + 0x20u))), I(0)}); // AIXP_GetAdxt
        t1 = static_cast<uint32_t>(c.v0());
        adxt = t1;
        c.call(0x329F98u, 0x37FEC0u, {I(adxt)}); // ADXT_GetStat
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 2)
        {
            c.call(0x32E118u, 0x37FED4u, {I(c.u32((select + 0x20u)))}); // AIXP_GetNumSmpl
            t3 = static_cast<int32_t>(c.v0());
            c.put32(select, t3);
            c.call(0x32A530u, 0x37FEE0u, {I(adxt)}); // ADXT_GetSfreq
            t4 = static_cast<int32_t>(c.v0());
            c.put32((select + 0x4u), t4);
            c.call(0x32E1F0u, 0x37FEECu, {I(c.u32((select + 0x20u)))}); // AIXP_GetNumTrack
            t5 = static_cast<int32_t>(c.v0());
            c.put32((select + 0x8u), t5);
            c.call(0x32E280u, 0x37FEF8u, {I(c.u32((select + 0x20u)))}); // AIXP_GetNumPhrase
            t6 = static_cast<int32_t>(c.v0());
            c.put32((select + 0xCu), t6);
            c.call(0x32E310u, 0x37FF04u, {I(c.u32((select + 0x20u)))}); // AIXP_GetNumSong
            t7 = static_cast<int32_t>(c.v0());
            c.put32((select + 0x10u), t7);
            c.call(0x381D60u, 0x37FF18u, {I(self), I(select), I(afs)}); // cAdxTest::aixpDestroy
            result = 1;
            goto done;
        }
    }
    else
    {
        select_2 = (afs + 0x6Cu);
        c.call(0x329F98u, 0x37FF2Cu, {I(c.u32((select_2 + 0x30u)))}); // ADXT_GetStat
        t8 = static_cast<int32_t>(c.v0());
        if (t8 >= 2)
        {
            c.call(0x32A4A8u, 0x37FF40u, {I(c.u32((select_2 + 0x30u)))}); // ADXT_GetNumSmpl
            t9 = static_cast<int32_t>(c.v0());
            c.put32(select_2, t9);
            c.call(0x32A530u, 0x37FF4Cu, {I(c.u32((select_2 + 0x30u)))}); // ADXT_GetSfreq
            t10 = static_cast<int32_t>(c.v0());
            c.put32((select_2 + 0x4u), t10);
            c.call(0x32A5B8u, 0x37FF58u, {I(c.u32((select_2 + 0x30u)))}); // ADXT_GetNumChan
            t11 = static_cast<int32_t>(c.v0());
            c.put32((select_2 + 0x8u), t11);
            c.call(0x32A648u, 0x37FF64u, {I(c.u32((select_2 + 0x30u)))}); // ADXT_GetFmtBps
            t12 = static_cast<int32_t>(c.v0());
            c.put32((select_2 + 0xCu), t12);
            c.call(0x380EB0u, 0x37FF78u, {I(self), I(select_2), I(afs)}); // cAdxTest::adxtDestroy
            result = 1;
            goto done;
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::fileGetAcxInfo (func_0037FF98)
template <class Env>
bool f37FF98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t acx{};
    uint32_t select{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    acx = (self + 0x470u);
    select = (self + 0x4BCu);
    c.call(0x329F98u, 0x37FFC0u, {I(c.u32((select + 0x30u)))}); // ADXT_GetStat
    t1 = static_cast<int32_t>(c.v0());
    if (t1 >= 2)
    {
        c.call(0x32A4A8u, 0x37FFD4u, {I(c.u32((select + 0x30u)))}); // ADXT_GetNumSmpl
        t2 = static_cast<int32_t>(c.v0());
        c.put32(select, t2);
        c.call(0x32A530u, 0x37FFE0u, {I(c.u32((select + 0x30u)))}); // ADXT_GetSfreq
        t3 = static_cast<int32_t>(c.v0());
        c.put32((select + 0x4u), t3);
        c.call(0x32A5B8u, 0x37FFECu, {I(c.u32((select + 0x30u)))}); // ADXT_GetNumChan
        t4 = static_cast<int32_t>(c.v0());
        c.put32((select + 0x8u), t4);
        c.call(0x32A648u, 0x37FFF8u, {I(c.u32((select + 0x30u)))}); // ADXT_GetFmtBps
        t5 = static_cast<int32_t>(c.v0());
        c.put32((select + 0xCu), t5);
        c.call(0x380EB0u, 0x38000Cu, {I(self), I(select), I(acx)}); // cAdxTest::adxtDestroy
        c.put32((acx + 0x10u), static_cast<int32_t>(c.u32((c.u32((acx + 0x84u)) + 0x4u))));
        c.call(0x380870u, 0x380020u, {I(static_cast<uint32_t>(c.s32((acx + 0x10u))))}); // SwapEndian
        t6 = static_cast<uint32_t>(c.v0());
        c.put32((acx + 0x10u), static_cast<int32_t>(t6));
        c.put8((self + 0x2u), 1u);
    }
done:
    return c.leave();
}
}

extern const Function kCode37[246] = {
    {"Obj0000_Set_Field_80_372C68", 0x372C68u, &leafEntry<&f372C68<kamite::native::RealEnv>>},
    {"func_00372C80", 0x372C80u, &callEntry<&f372C80<kamite::native::RealEnv>>},
    {"func_00373118", 0x373118u, &leafEntry<&f373118<kamite::native::RealEnv>>},
    {"ResetNodeData_3733C8", 0x3733C8u, &callEntry<&f3733C8<kamite::native::RealEnv>>},
    {"UpdateSequenceNode_373430", 0x373430u, &callEntry<&f373430<kamite::native::RealEnv>>},
    {"UpdateSequenceNodeSetFlag_373488", 0x373488u, &callEntry<&f373488<kamite::native::RealEnv>>},
    {"UpdateStateAndClearFlag_3734F0", 0x3734F0u, &callEntry<&f3734F0<kamite::native::RealEnv>>},
    {"UpdateSequenceNodeWeighted_373560", 0x373560u, &callEntry<&f373560<kamite::native::RealEnv>>},
    {"func_003735E0", 0x3735E0u, &callEntry<&f3735E0<kamite::native::RealEnv>>},
    {"ForwardSequenceItems_373690", 0x373690u, &callEntry<&f373690<kamite::native::RealEnv>>},
    {"UpdateSequenceState_373708", 0x373708u, &callEntry<&f373708<kamite::native::RealEnv>>},
    {"GetSequenceResult_373770", 0x373770u, &callEntry<&f373770<kamite::native::RealEnv>>},
    {"IsSequenceFlagSet_3737C8", 0x3737C8u, &callEntry<&f3737C8<kamite::native::RealEnv>>},
    {"SetSequenceFlags_373810", 0x373810u, &callEntry<&f373810<kamite::native::RealEnv>>},
    {"ClearFlagBits_373858", 0x373858u, &callEntry<&f373858<kamite::native::RealEnv>>},
    {"func_003738A0", 0x3738A0u, &callEntry<&f3738A0<kamite::native::RealEnv>>},
    {"GetSequenceBlendWeight_373938", 0x373938u, &callEntry<&f373938<kamite::native::RealEnv>>},
    {"SetSequenceBlendWeight_3739A0", 0x3739A0u, &callEntry<&f3739A0<kamite::native::RealEnv>>},
    {"SetSequenceParam_373A18", 0x373A18u, &callEntry<&f373A18<kamite::native::RealEnv>>},
    {"func_00373A50", 0x373A50u, &leafEntry<&f373A50<kamite::native::RealEnv>>},
    {"func_00373A58", 0x373A58u, &leafEntry<&f373A58<kamite::native::RealEnv>>},
    {"func_00373A68", 0x373A68u, &leafEntry<&f373A68<kamite::native::RealEnv>>},
    {"func_00373A78", 0x373A78u, &callEntry<&f373A78<kamite::native::RealEnv>>},
    {"func_00373B20", 0x373B20u, &leafEntry<&f373B20<kamite::native::RealEnv>>},
    {"func_00373B30", 0x373B30u, &callEntry<&f373B30<kamite::native::RealEnv>>},
    {"GetSequenceHandle_373B68", 0x373B68u, &callEntry<&f373B68<kamite::native::RealEnv>>},
    {"func_00373BA8", 0x373BA8u, &callEntry<&f373BA8<kamite::native::RealEnv>>},
    {"FreeSequenceNode_373D48", 0x373D48u, &callEntry<&f373D48<kamite::native::RealEnv>>},
    {"func_00373D90", 0x373D90u, &callEntry<&f373D90<kamite::native::RealEnv>>},
    {"func_00373F38", 0x373F38u, &callEntry<&f373F38<kamite::native::RealEnv>>},
    {"func_00373F78", 0x373F78u, &callEntry<&f373F78<kamite::native::RealEnv>>},
    {"func_00373FA0", 0x373FA0u, &callEntry<&f373FA0<kamite::native::RealEnv>>},
    {"func_00373FC8", 0x373FC8u, &callEntry<&f373FC8<kamite::native::RealEnv>>},
    {"func_003740C8", 0x3740C8u, &leafEntry<&f3740C8<kamite::native::RealEnv>>},
    {"func_00374120", 0x374120u, &callEntry<&f374120<kamite::native::RealEnv>>},
    {"func_00374148", 0x374148u, &callEntry<&f374148<kamite::native::RealEnv>>},
    {"func_00374170", 0x374170u, &callEntry<&f374170<kamite::native::RealEnv>>},
    {"func_003741B0", 0x3741B0u, &callEntry<&f3741B0<kamite::native::RealEnv>>},
    {"func_00374210", 0x374210u, &callEntry<&f374210<kamite::native::RealEnv>>},
    {"ClearSequenceNode_374318", 0x374318u, &callEntry<&f374318<kamite::native::RealEnv>>},
    {"func_00374360", 0x374360u, &callEntry<&f374360<kamite::native::RealEnv>>},
    {"func_00374508", 0x374508u, &callEntry<&f374508<kamite::native::RealEnv>>},
    {"func_00374548", 0x374548u, &callEntry<&f374548<kamite::native::RealEnv>>},
    {"func_00374570", 0x374570u, &callEntry<&f374570<kamite::native::RealEnv>>},
    {"func_00374598", 0x374598u, &callEntry<&f374598<kamite::native::RealEnv>>},
    {"ForwardCollectionItems_374820", 0x374820u, &callEntry<&f374820<kamite::native::RealEnv>>},
    {"func_003748A8", 0x3748A8u, &callEntry<&f3748A8<kamite::native::RealEnv>>},
    {"func_00374928", 0x374928u, &callEntry<&f374928<kamite::native::RealEnv>>},
    {"func_00374958", 0x374958u, &callEntry<&f374958<kamite::native::RealEnv>>},
    {"SdeSystemEfxGet", 0x374980u, &leafEntry<&f374980<kamite::native::RealEnv>>},
    {"StoreSoundEntry_3749D8", 0x3749D8u, &callEntry<&f3749D8<kamite::native::RealEnv>>},
    {"func_00374AE0", 0x374AE0u, &leafEntry<&f374AE0<kamite::native::RealEnv>>},
    {"SdeEfxOrderMake", 0x374B00u, &loopEntry<&f374B00<kamite::native::RealEnv>>},
    {"func_00374B70", 0x374B70u, &callEntry<&f374B70<kamite::native::RealEnv>>},
    {"SdeIssTblGet", 0x374CB8u, &callEntry<&f374CB8<kamite::native::RealEnv>>},
    {"InitSoundBlock_374D98", 0x374D98u, &callEntry<&f374D98<kamite::native::RealEnv>>},
    {"func_00375050", 0x375050u, &callEntry<&f375050<kamite::native::RealEnv>>},
    {"SdeIssStatusGetBySndId", 0x3750E0u, &callEntry<&f3750E0<kamite::native::RealEnv>>},
    {"func_00375128", 0x375128u, &callEntry<&f375128<kamite::native::RealEnv>>},
    {"SdeIssEndCheck", 0x375180u, &callEntry<&f375180<kamite::native::RealEnv>>},
    {"UpdateEntryVolume_3751B8", 0x3751B8u, &callEntry<&f3751B8<kamite::native::RealEnv>>},
    {"UpdateEntryParams_3752A0", 0x3752A0u, &callEntry<&f3752A0<kamite::native::RealEnv>>},
    {"sndDrv_start", 0x375318u, &callEntry<&f375318<kamite::native::RealEnv>>},
    {"func_003754A8", 0x3754A8u, &leafEntry<&f3754A8<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_0076B080_Field_A4_3754F0", 0x3754F0u, &leafEntry<&f3754F0<kamite::native::RealEnv>>},
    {"SdeSystemVolGet", 0x375600u, &leafEntry<&f375600<kamite::native::RealEnv>>},
    {"SdeSystemVolSet", 0x375630u, &leafEntry<&f375630<kamite::native::RealEnv>>},
    {"SdeSystemOutModeGet", 0x3756F0u, &leafEntry<&f3756F0<kamite::native::RealEnv>>},
    {"SdeSystemOutModeSet", 0x375700u, &callEntry<&f375700<kamite::native::RealEnv>>},
    {"SdePlayVolReset", 0x375748u, &leafEntry<&f375748<kamite::native::RealEnv>>},
    {"func_003757A0", 0x3757A0u, &callEntry<&f3757A0<kamite::native::RealEnv>>},
    {"func_00375840", 0x375840u, &callEntry<&f375840<kamite::native::RealEnv>>},
    {"func_003758E8", 0x3758E8u, &callEntry<&f3758E8<kamite::native::RealEnv>>},
    {"SdeSsqHedOpen", 0x375988u, &callEntry<&f375988<kamite::native::RealEnv>>},
    {"func_00375A78", 0x375A78u, &callEntry<&f375A78<kamite::native::RealEnv>>},
    {"SdeSsqTblGet", 0x375AB0u, &callEntry<&f375AB0<kamite::native::RealEnv>>},
    {"InitSoundEntry_375B90", 0x375B90u, &callEntry<&f375B90<kamite::native::RealEnv>>},
    {"BuildSoundEvent_375BF0", 0x375BF0u, &callEntry<&f375BF0<kamite::native::RealEnv>>},
    {"BuildSoundEventCd0_375CD0", 0x375CD0u, &callEntry<&f375CD0<kamite::native::RealEnv>>},
    {"SdeSsqFadeSet", 0x375D98u, &callEntry<&f375D98<kamite::native::RealEnv>>},
    {"ForwardSoundEventAll_375DE0", 0x375DE0u, &callEntry<&f375DE0<kamite::native::RealEnv>>},
    {"BuildSoundEventEntry_375E78", 0x375E78u, &callEntry<&f375E78<kamite::native::RealEnv>>},
    {"GetSoundEntryStatus_375EF8", 0x375EF8u, &callEntry<&f375EF8<kamite::native::RealEnv>>},
    {"func_00375F68", 0x375F68u, &callEntry<&f375F68<kamite::native::RealEnv>>},
    {"ClearEventFlagsPending_375FA0", 0x375FA0u, &callEntry<&f375FA0<kamite::native::RealEnv>>},
    {"ClearPendingEntries_376008", 0x376008u, &callEntry<&f376008<kamite::native::RealEnv>>},
    {"SndSlot_startFromDesc", 0x376080u, &callEntry<&f376080<kamite::native::RealEnv>>},
    {"ctlTrkInit", 0x3761D0u, &loopEntry<&f3761D0<kamite::native::RealEnv>>},
    {"BuildSlotEntry_376200", 0x376200u, &callEntry<&f376200<kamite::native::RealEnv>>},
    {"SetSlotEntry_376260", 0x376260u, &callEntry<&f376260<kamite::native::RealEnv>>},
    {"cmdParaChg", 0x3762D8u, &leafEntry<&f3762D8<kamite::native::RealEnv>>},
    {"SndSlot_updateAll", 0x376370u, &callEntry<&f376370<kamite::native::RealEnv>>},
    {"ClearInvalidEntry_376400", 0x376400u, &callEntry<&f376400<kamite::native::RealEnv>>},
    {"ssqCtlPodMain", 0x376438u, &callEntry<&f376438<kamite::native::RealEnv>>},
    {"func_00376508", 0x376508u, &leafEntry<&f376508<kamite::native::RealEnv>>},
    {"BuildLinkedEntry_376510", 0x376510u, &callEntry<&f376510<kamite::native::RealEnv>>},
    {"BuildMsgNode_376588", 0x376588u, &callEntry<&f376588<kamite::native::RealEnv>>},
    {"BuildHitMsgNode_376618", 0x376618u, &callEntry<&f376618<kamite::native::RealEnv>>},
    {"ssqPodLoopTop", 0x3766E0u, &leafEntry<&f3766E0<kamite::native::RealEnv>>},
    {"ssqPodLoopEnd", 0x3766F8u, &leafEntry<&f3766F8<kamite::native::RealEnv>>},
    {"ssqPodEnd", 0x376708u, &leafEntry<&f376708<kamite::native::RealEnv>>},
    {"ssqCtlTrkControl", 0x376720u, &callEntry<&f376720<kamite::native::RealEnv>>},
    {"UpdateSlotState_3767B0", 0x3767B0u, &callEntry<&f3767B0<kamite::native::RealEnv>>},
    {"UpdatePendingFlags_376820", 0x376820u, &callEntry<&f376820<kamite::native::RealEnv>>},
    {"InitRandFields_3768B0", 0x3768B0u, &callEntry<&f3768B0<kamite::native::RealEnv>>},
    {"SndVoice_find", 0x3769B0u, &loopEntry<&f3769B0<kamite::native::RealEnv>>},
    {"FindSlotEntry_376A10", 0x376A10u, &callEntry<&f376A10<kamite::native::RealEnv>>},
    {"func_00376A90", 0x376A90u, &loopEntry<&f376A90<kamite::native::RealEnv>>},
    {"ClearSlotRefs_376AE0", 0x376AE0u, &callEntry<&f376AE0<kamite::native::RealEnv>>},
    {"func_00376B80", 0x376B80u, &callEntry<&f376B80<kamite::native::RealEnv>>},
    {"SdeSsqVexeComParaSet", 0x376CF8u, &leafEntry<&f376CF8<kamite::native::RealEnv>>},
    {"SdeSsqVregParaChange", 0x376D28u, &loopEntry<&f376D28<kamite::native::RealEnv>>},
    {"func_00376E00", 0x376E00u, &callEntry<&f376E00<kamite::native::RealEnv>>},
    {"ClearPendingFlagEvents_376E38", 0x376E38u, &callEntry<&f376E38<kamite::native::RealEnv>>},
    {"SndReq_runQueued", 0x376EA0u, &callEntry<&f376EA0<kamite::native::RealEnv>>},
    {"rexeCtlOpen", 0x376F18u, &callEntry<&f376F18<kamite::native::RealEnv>>},
    {"SndMsg_buildVoiceNode", 0x377150u, &callEntry<&f377150<kamite::native::RealEnv>>},
    {"rexeCmdExec", 0x3772D8u, &callEntry<&f3772D8<kamite::native::RealEnv>>},
    {"CopyChannelParams_377378", 0x377378u, &callEntry<&f377378<kamite::native::RealEnv>>},
    {"cmdParaChg_377428", 0x377428u, &leafEntry<&f377428<kamite::native::RealEnv>>},
    {"SdeStrControl", 0x3774A8u, &callEntry<&f3774A8<kamite::native::RealEnv>>},
    {"func_00377520", 0x377520u, &leafEntry<&f377520<kamite::native::RealEnv>>},
    {"strCtlInit", 0x377530u, &callEntry<&f377530<kamite::native::RealEnv>>},
    {"UpdateSoundNodeState_377598", 0x377598u, &callEntry<&f377598<kamite::native::RealEnv>>},
    {"func_003775E8", 0x3775E8u, &leafEntry<&f3775E8<kamite::native::RealEnv>>},
    {"UpdateChannelState_3775F0", 0x3775F0u, &callEntry<&f3775F0<kamite::native::RealEnv>>},
    {"strCtlFadeStereoOne", 0x377688u, &callEntry<&f377688<kamite::native::RealEnv>>},
    {"UpdateChannelOutputLevels_377700", 0x377700u, &callEntry<&f377700<kamite::native::RealEnv>>},
    {"SdeStrReport", 0x3777C0u, &loopEntry<&f3777C0<kamite::native::RealEnv>>},
    {"SdeStrOrderMake", 0x3778D8u, &loopEntry<&f3778D8<kamite::native::RealEnv>>},
    {"SdeStrExeOpen", 0x377998u, &loopEntry<&f377998<kamite::native::RealEnv>>},
    {"SdeStrExeSearchByWorkId", 0x3779D0u, &loopEntry<&f3779D0<kamite::native::RealEnv>>},
    {"SdeStrCtlFadeOutEnd", 0x377A28u, &callEntry<&f377A28<kamite::native::RealEnv>>},
    {"SeqTrack_copyPartTables", 0x377AC0u, &loopEntry<&f377AC0<kamite::native::RealEnv>>},
    {"func_00377BC8", 0x377BC8u, &callEntry<&f377BC8<kamite::native::RealEnv>>},
    {"sdeEfxWorkClear", 0x377CB8u, &callEntry<&f377CB8<kamite::native::RealEnv>>},
    {"sdeIssWorkClear", 0x377D58u, &callEntry<&f377D58<kamite::native::RealEnv>>},
    {"sdeStrWorkClear", 0x377D80u, &callEntry<&f377D80<kamite::native::RealEnv>>},
    {"func_00377E28", 0x377E28u, &callEntry<&f377E28<kamite::native::RealEnv>>},
    {"func_00377ED0", 0x377ED0u, &callEntry<&f377ED0<kamite::native::RealEnv>>},
    {"SdeRndGet", 0x377FA0u, &leafEntry<&f377FA0<kamite::native::RealEnv>>},
    {"SdeSndIdNew", 0x377FF8u, &leafEntry<&f377FF8<kamite::native::RealEnv>>},
    {"SdeFadeSpdSet", 0x378020u, &leafEntry<&f378020<kamite::native::RealEnv>>},
    {"func_00378070", 0x378070u, &leafEntry<&f378070<kamite::native::RealEnv>>},
    {"func_003780B0", 0x3780B0u, &leafEntry<&f3780B0<kamite::native::RealEnv>>},
    {"func_00378180", 0x378180u, &leafEntry<&f378180<kamite::native::RealEnv>>},
    {"func_00378540", 0x378540u, &callEntry<&f378540<kamite::native::RealEnv>>},
    {"func_00378610", 0x378610u, &callEntry<&f378610<kamite::native::RealEnv>>},
    {"func_00378760", 0x378760u, &callEntry<&f378760<kamite::native::RealEnv>>},
    {"func_00378868", 0x378868u, &callEntry<&f378868<kamite::native::RealEnv>>},
    {"func_00378AA8", 0x378AA8u, &callEntry<&f378AA8<kamite::native::RealEnv>>},
    {"func_00378AE0", 0x378AE0u, &callEntry<&f378AE0<kamite::native::RealEnv>>},
    {"func_00378B58", 0x378B58u, &callEntry<&f378B58<kamite::native::RealEnv>>},
    {"SdeStrTestMove", 0x378BF8u, &callEntry<&f378BF8<kamite::native::RealEnv>>},
    {"func_00378C48", 0x378C48u, &callEntry<&f378C48<kamite::native::RealEnv>>},
    {"func_00378CE0", 0x378CE0u, &callEntry<&f378CE0<kamite::native::RealEnv>>},
    {"SndSeParam_drawDebugPage", 0x378D18u, &callEntry<&f378D18<kamite::native::RealEnv>>},
    {"DebugPage_printRecordRows", 0x379190u, &callEntry<&f379190<kamite::native::RealEnv>>},
    {"func_003794D0", 0x3794D0u, &callEntry<&f3794D0<kamite::native::RealEnv>>},
    {"func_00379838", 0x379838u, &callEntry<&f379838<kamite::native::RealEnv>>},
    {"func_00379910", 0x379910u, &callEntry<&f379910<kamite::native::RealEnv>>},
    {"func_00379BC0", 0x379BC0u, &callEntry<&f379BC0<kamite::native::RealEnv>>},
    {"IsActorActiveOrReady_379EC0", 0x379EC0u, &callEntry<&f379EC0<kamite::native::RealEnv>>},
    {"func_00379F00", 0x379F00u, &leafEntry<&f379F00<kamite::native::RealEnv>>},
    {"func_0037A020", 0x37A020u, &callEntry<&f37A020<kamite::native::RealEnv>>},
    {"func_0037A1F0", 0x37A1F0u, &callEntry<&f37A1F0<kamite::native::RealEnv>>},
    {"func_0037A298", 0x37A298u, &loopEntry<&f37A298<kamite::native::RealEnv>>},
    {"func_0037A4C8", 0x37A4C8u, &callEntry<&f37A4C8<kamite::native::RealEnv>>},
    {"func_0037A5F0", 0x37A5F0u, &callEntry<&f37A5F0<kamite::native::RealEnv>>},
    {"func_0037A668", 0x37A668u, &callEntry<&f37A668<kamite::native::RealEnv>>},
    {"SdeTblTestParaMove", 0x37A6A8u, &leafEntry<&f37A6A8<kamite::native::RealEnv>>},
    {"SdeTblTestParaChange", 0x37A740u, &callEntry<&f37A740<kamite::native::RealEnv>>},
    {"func_0037A810", 0x37A810u, &leafEntry<&f37A810<kamite::native::RealEnv>>},
    {"StepNode_updateValue", 0x37A818u, &callEntry<&f37A818<kamite::native::RealEnv>>},
    {"func_0037A8F8", 0x37A8F8u, &leafEntry<&f37A8F8<kamite::native::RealEnv>>},
    {"func_0037A9C8", 0x37A9C8u, &leafEntry<&f37A9C8<kamite::native::RealEnv>>},
    {"func_0037AAB0", 0x37AAB0u, &callEntry<&f37AAB0<kamite::native::RealEnv>>},
    {"func_0037AB00", 0x37AB00u, &callEntry<&f37AB00<kamite::native::RealEnv>>},
    {"func_0037ABA0", 0x37ABA0u, &leafEntry<&f37ABA0<kamite::native::RealEnv>>},
    {"func_0037AC68", 0x37AC68u, &callEntry<&f37AC68<kamite::native::RealEnv>>},
    {"func_0037ACA0", 0x37ACA0u, &callEntry<&f37ACA0<kamite::native::RealEnv>>},
    {"func_0037AD08", 0x37AD08u, &leafEntry<&f37AD08<kamite::native::RealEnv>>},
    {"func_0037AD88", 0x37AD88u, &callEntry<&f37AD88<kamite::native::RealEnv>>},
    {"func_0037AEC0", 0x37AEC0u, &callEntry<&f37AEC0<kamite::native::RealEnv>>},
    {"func_0037B338", 0x37B338u, &callEntry<&f37B338<kamite::native::RealEnv>>},
    {"func_0037B3F0", 0x37B3F0u, &callEntry<&f37B3F0<kamite::native::RealEnv>>},
    {"func_0037B518", 0x37B518u, &callEntry<&f37B518<kamite::native::RealEnv>>},
    {"ResetChannelPairFields_37B5E0", 0x37B5E0u, &callEntry<&f37B5E0<kamite::native::RealEnv>>},
    {"func_0037B620", 0x37B620u, &callEntry<&f37B620<kamite::native::RealEnv>>},
    {"func_0037B660", 0x37B660u, &callEntry<&f37B660<kamite::native::RealEnv>>},
    {"func_0037B720", 0x37B720u, &callEntry<&f37B720<kamite::native::RealEnv>>},
    {"func_0037B768", 0x37B768u, &callEntry<&f37B768<kamite::native::RealEnv>>},
    {"func_0037B798", 0x37B798u, &leafEntry<&f37B798<kamite::native::RealEnv>>},
    {"func_0037B808", 0x37B808u, &callEntry<&f37B808<kamite::native::RealEnv>>},
    {"func_0037BC90", 0x37BC90u, &callEntry<&f37BC90<kamite::native::RealEnv>>},
    {"SdeVoiceExecute", 0x37BE98u, &callEntry<&f37BE98<kamite::native::RealEnv>>},
    {"func_0037C160", 0x37C160u, &leafEntry<&f37C160<kamite::native::RealEnv>>},
    {"vregInit", 0x37C1B8u, &leafEntry<&f37C1B8<kamite::native::RealEnv>>},
    {"func_0037C228", 0x37C228u, &callEntry<&f37C228<kamite::native::RealEnv>>},
    {"func_0037C2A8", 0x37C2A8u, &callEntry<&f37C2A8<kamite::native::RealEnv>>},
    {"vregPchSet", 0x37C2E0u, &callEntry<&f37C2E0<kamite::native::RealEnv>>},
    {"vexeCmdExec", 0x37C330u, &callEntry<&f37C330<kamite::native::RealEnv>>},
    {"func_0037C388", 0x37C388u, &callEntry<&f37C388<kamite::native::RealEnv>>},
    {"func_0037C420", 0x37C420u, &callEntry<&f37C420<kamite::native::RealEnv>>},
    {"func_0037C4C0", 0x37C4C0u, &callEntry<&f37C4C0<kamite::native::RealEnv>>},
    {"func_0037C5C8", 0x37C5C8u, &leafEntry<&f37C5C8<kamite::native::RealEnv>>},
    {"func_0037C5F8", 0x37C5F8u, &leafEntry<&f37C5F8<kamite::native::RealEnv>>},
    {"cmdParaPch", 0x37C618u, &leafEntry<&f37C618<kamite::native::RealEnv>>},
    {"func_0037C630", 0x37C630u, &leafEntry<&f37C630<kamite::native::RealEnv>>},
    {"func_0037C6A0", 0x37C6A0u, &leafEntry<&f37C6A0<kamite::native::RealEnv>>},
    {"func_0037C720", 0x37C720u, &callEntry<&f37C720<kamite::native::RealEnv>>},
    {"func_0037CA98", 0x37CA98u, &loopEntry<&f37CA98<kamite::native::RealEnv>>},
    {"func_0037CAE0", 0x37CAE0u, &callEntry<&f37CAE0<kamite::native::RealEnv>>},
    {"vregFadeControl", 0x37CC78u, &callEntry<&f37CC78<kamite::native::RealEnv>>},
    {"func_0037CCE0", 0x37CCE0u, &callEntry<&f37CCE0<kamite::native::RealEnv>>},
    {"SdeVoiceOrderMake", 0x37CE20u, &loopEntry<&f37CE20<kamite::native::RealEnv>>},
    {"SdeVmngOpenNml", 0x37CEE0u, &leafEntry<&f37CEE0<kamite::native::RealEnv>>},
    {"func_0037D060", 0x37D060u, &loopEntry<&f37D060<kamite::native::RealEnv>>},
    {"func_0037D0A8", 0x37D0A8u, &loopEntry<&f37D0A8<kamite::native::RealEnv>>},
    {"func_0037D100", 0x37D100u, &loopEntry<&f37D100<kamite::native::RealEnv>>},
    {"SdeVmngClose", 0x37D148u, &leafEntry<&f37D148<kamite::native::RealEnv>>},
    {"SeqCmd_findStartByMask", 0x37D1A8u, &loopEntry<&f37D1A8<kamite::native::RealEnv>>},
    {"func_0037D220", 0x37D220u, &loopEntry<&f37D220<kamite::native::RealEnv>>},
    {"SdeVregOpen", 0x37D298u, &callEntry<&f37D298<kamite::native::RealEnv>>},
    {"func_0037D310", 0x37D310u, &loopEntry<&f37D310<kamite::native::RealEnv>>},
    {"vregOpenDirect", 0x37D388u, &leafEntry<&f37D388<kamite::native::RealEnv>>},
    {"SdeVregClose", 0x37D3B0u, &leafEntry<&f37D3B0<kamite::native::RealEnv>>},
    {"func_0037D558", 0x37D558u, &callEntry<&f37D558<kamite::native::RealEnv>>},
    {"SdeVregOutPchCalc", 0x37D728u, &leafEntry<&f37D728<kamite::native::RealEnv>>},
    {"SdeVregRndPchGet", 0x37D760u, &callEntry<&f37D760<kamite::native::RealEnv>>},
    {"func_0037D820", 0x37D820u, &callEntry<&f37D820<kamite::native::RealEnv>>},
    {"func_0037D8B8", 0x37D8B8u, &callEntry<&f37D8B8<kamite::native::RealEnv>>},
    {"SeqNode_setSubByKind", 0x37D9B0u, &loopEntry<&f37D9B0<kamite::native::RealEnv>>},
    {"func_0037DA28", 0x37DA28u, &callEntry<&f37DA28<kamite::native::RealEnv>>},
    {"func_0037E128", 0x37E128u, &callEntry<&f37E128<kamite::native::RealEnv>>},
    {"func_0037E200", 0x37E200u, &callEntry<&f37E200<kamite::native::RealEnv>>},
    {"func_0037E488", 0x37E488u, &callEntry<&f37E488<kamite::native::RealEnv>>},
    {"func_0037E8D8", 0x37E8D8u, &callEntry<&f37E8D8<kamite::native::RealEnv>>},
    {"MenuCtl_readSlotStreamInfo", 0x37FAC8u, &callEntry<&f37FAC8<kamite::native::RealEnv>>},
    {"func_0037FB70", 0x37FB70u, &callEntry<&f37FB70<kamite::native::RealEnv>>},
    {"func_0037FC28", 0x37FC28u, &callEntry<&f37FC28<kamite::native::RealEnv>>},
    {"func_0037FCC8", 0x37FCC8u, &callEntry<&f37FCC8<kamite::native::RealEnv>>},
    {"func_0037FD28", 0x37FD28u, &callEntry<&f37FD28<kamite::native::RealEnv>>},
    {"func_0037FE40", 0x37FE40u, &callEntry<&f37FE40<kamite::native::RealEnv>>},
    {"func_0037FE78", 0x37FE78u, &callEntry<&f37FE78<kamite::native::RealEnv>>},
    {"func_0037FF98", 0x37FF98u, &callEntry<&f37FF98<kamite::native::RealEnv>>},
};
}
