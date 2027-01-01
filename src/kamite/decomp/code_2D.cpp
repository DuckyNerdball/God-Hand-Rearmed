// Written by tools/decomp (decomp.h): the decomp's C at 0x2D0000 to 0x2DFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cSeData.cpp

// cBgmData::Move (cBgmData_UpdateLoad)
template <class Env>
bool f2D0068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D03D0u, 0x2D0084u, {I(self), I(1)}); // cBgmData::CkFlag
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x2CFF68u, 0x2D0094u, {I(self)}); // cBgmData::IsReady
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        goto done;
    }
    c.call(0x2D03D0u, 0x2D00A4u, {I(self), I(2)}); // cBgmData::CkFlag
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        c.call(0x2D0318u, 0x2D00B4u, {I(self)}); // cBgmData::IsReadEnd
        t4 = static_cast<int32_t>(c.v0());
        if (t4 == 1)
        {
            c.call(0x2D0360u, 0x2D00C4u, {I(self)}); // cBgmData::SetHead
            c.call(0x2D03E8u, 0x2D00CCu, {I(self)}); // cBgmData::LoadAfs
            t5 = static_cast<int32_t>(c.v0());
            if (!(t5 != 0))
            {
                c.call(0x2CFF90u, 0x2D00DCu, {I(self)}); // cBgmData::Release
            }
        }
    }
    else
    {
        c.call(0x2D03D0u, 0x2D00ECu, {I(self), I(4)}); // cBgmData::CkFlag
        t6 = static_cast<int32_t>(c.v0());
        t8 = t6 == 1;
        if (t8 != 0)
        {
            c.call(0x323000u, 0x2D00FCu, {I(c.s32((self + 0x18u)))}); // ADXF_GetPtStat
            t7 = static_cast<int32_t>(c.v0());
            t8 = t7 == 3;
        }
        if ((t8 != 0))
        {
            c.call(0x2D0350u, 0x2D0114u, {I(self), I(8)}); // cBgmData::SetFlag
        }
    }
done:
    return c.leave();
}

// cBgmData::Load (cBgmData_LoadNumbered)
template <class Env>
bool f2D0128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    uint32_t self{};
    int32_t blk{};
    int32_t no{};
    uint8_t t1{};
    int32_t result{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.unset(o0, 0x40u);
    c.put32((self + 0x8u), 0x754210u);
    c.put32((self + 0x18u), (add(blk, 128)));
    c.put32((self + 0x20u), no);
    switch (c.s32((self + 0x18u)))
    {
        case 128:;
        c.call(0x3A6C58u, 0x2D0180u, {I(o0), I(0x44D078u), I(no)}); // sprintf
        break;
        case 129:;
        c.call(0x3A6C58u, 0x2D0198u, {I(o0), I(0x44D088u), I(no)}); // sprintf
        break;
    }
    c.call(0x2011F8u, 0x2D01ACu, {I(0x583F20u), I(o0)}); // cDvd::FileExist
    t1 = static_cast<uint8_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x200CB0u, 0x2D01DCu, {I(0x583F20u), I(o0), I((self + 0xCu)), I(c.u32((self + 0x8u))), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1Cu), static_cast<int32_t>(t2));
    if (((!(c.s32((self + 0x1Cu)) != 0)) || (!(c.u32((self + 0xCu)) != 0))))
    {
        c.call(0x2CFF90u, 0x2D01F8u, {I(self)}); // cBgmData::Release
        result = 0;
        goto done;
    }
    c.call(0x2D0350u, 0x2D0208u, {I(self), I(1)}); // cBgmData::SetFlag
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cBgmData::Load (cBgmData_LoadNamed)
template <class Env>
bool f2D0220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    uint32_t self{};
    int32_t blk{};
    uint32_t name{};
    int32_t result{};
    uint8_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int32_t>(c.arg(1));
    name = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x40u);
    c.put32((self + 0x8u), 0x754210u);
    c.put32((self + 0x18u), (add(blk, 128)));
    c.put32((self + 0x20u), (-1));
    c.call(0x3A57C4u, 0x2D0260u, {I((self + 0x24u)), I(name)}); // strcpy
    switch (c.s32((self + 0x18u)))
    {
        case 128:;
        result = 0;
        goto done;
        case 129:;
        c.call(0x3A6C58u, 0x2D028Cu, {I(o0), I(0x44D0A0u), I(name)}); // sprintf
        break;
    }
    c.call(0x2011F8u, 0x2D02A0u, {I(0x583F20u), I(o0)}); // cDvd::FileExist
    t1 = static_cast<uint8_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x200CB0u, 0x2D02D0u, {I(0x583F20u), I(o0), I((self + 0xCu)), I(c.u32((self + 0x8u))), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1Cu), static_cast<int32_t>(t2));
    if (((!(c.s32((self + 0x1Cu)) != 0)) || (!(c.u32((self + 0xCu)) != 0))))
    {
        c.call(0x2CFF90u, 0x2D02ECu, {I(self)}); // cBgmData::Release
        result = 0;
        goto done;
    }
    c.call(0x2D0350u, 0x2D02FCu, {I(self), I(1)}); // cBgmData::SetFlag
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cBgmData::IsReadEnd (cBgmData_IsReadDone)
template <class Env>
bool f2D0318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.s32((self + 0x1Cu)) != 0))
    {
        result = 1;
        goto done;
    }
    c.call(0x201098u, 0x2D0334u, {I(0x583F20u), I(static_cast<uint32_t>(c.s32((self + 0x1Cu))))}); // cDvd::Check
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 == 0));
done:
    c.returnI(result);
    return c.leave();
}

// cBgmData::SetFlag (cBgmData_AddLoadBits)
template <class Env>
bool f2D0350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x4u), c.s32((self + 0x4u)) | flag);
done:
    return c.leave();
}

// cBgmData::SetHead (cBgmData_Relocate)
template <class Env>
bool f2D0360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u8((c.u32((self + 0xCu)) + 0xCu)) != 0))
    {
        c.put32((c.u32((self + 0xCu)) + 0x4u), static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((c.u32((self + 0xCu)) + 0x4u))), static_cast<int32_t>(c.u32((self + 0xCu)))))));
        if (c.u32((c.u32((self + 0xCu)) + 0x8u)) != 0)
        {
            c.put32((c.u32((self + 0xCu)) + 0x8u), static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((c.u32((self + 0xCu)) + 0x8u))), static_cast<int32_t>(c.u32((self + 0xCu)))))));
        }
        c.put8((c.u32((self + 0xCu)) + 0xCu), 1u);
    }
    c.put32((self + 0x10u), c.u32((c.u32((self + 0xCu)) + 0x4u)));
    c.call(0x2D0350u, 0x2D03C0u, {I(self), I(2)}); // cBgmData::SetFlag
done:
    return c.leave();
}

// cBgmData::CkFlag (cBgmData_HasLoadBits)
template <class Env>
bool f2D03D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    result = static_cast<int32_t>(static_cast<uint8_t>((c.s32((self + 0x4u)) & flag) == flag));
done:
    c.returnI(result);
    return c.leave();
}

// cBgmData::LoadAfs (cBgmData_PrepareDecode)
template <class Env>
bool f2D03E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t file{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    c.call(0x2CFF68u, 0x2D03FCu, {I(self)}); // cBgmData::IsReady
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2D0424u, {I(((quotient((c.u32(c.u32((self + 0xCu))) + 0x8Eu), 2u)) * 4u)), I(0x10u), I(c.u32((self + 0x8u)))}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x14u), t2);
    switch (c.s32((self + 0x18u)))
    {
        case 128:;
        c.call(0x3A6C58u, 0x2D045Cu, {I(o0), I(0x44D0B0u), I(c.s32((self + 0x20u)))}); // sprintf
        break;
        case 129:;
        if (c.s32((self + 0x20u)) != (-1))
        {
            c.call(0x3A6C58u, 0x2D0480u, {I(o0), I(0x44D0C0u), I(c.s32((self + 0x20u)))}); // sprintf
        }
        else
        {
            c.call(0x3A6C58u, 0x2D0498u, {I(o0), I(0x44D0D8u), I((self + 0x24u))}); // sprintf
        }
        break;
    }
    c.call(0x1FF9C0u, 0x2D04B0u, {I(0x580D40u), I(o0), I(0x0u), I(0x0u)}); // cDir::getFileNo
    t3 = static_cast<int32_t>(c.v0());
    file = t3;
    c.call(0x322A68u, 0x2D04C4u, {I(c.s32((self + 0x18u))), I(0), I(file), I(c.u32((self + 0x14u)))}); // ADXF_LoadPartitionFromAfsNw
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2D0350u, 0x2D04D8u, {I(self), I(4)}); // cBgmData::SetFlag
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cSnd_2.cpp

// cBgmData::GetHeadPtr (cBgmData_GetHeadPtr)
template <class Env>
bool f2D04F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CFF68u, 0x2D050Cu, {I(self)}); // cBgmData::IsReady
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0x0u;
        goto done;
    }
    result = c.u32((self + 0xCu));
done:
    c.returnI(result);
    return c.leave();
}

// cBgmData::GetTblPtr (cBgmData_GetTblPtr)
template <class Env>
bool f2D0528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.call(0x2CFF68u, 0x2D0544u, {I(self)}); // cBgmData::IsReady
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0x0u;
        goto done;
    }
    result = (c.u32((self + 0x10u)) + static_cast<uint32_t>(no) * 32u);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::GetBgmLevel (cSnd_GetBgmLinkPtr)
template <class Env>
bool f2D0578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (!(c.u32((self + 0x30u)) != 0))
    {
        result = 0x0u;
        goto done;
    }
    result = (c.u32((c.u32((self + 0x30u)) + 0x10u)) + static_cast<uint32_t>(no) * 8u);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::GetBgmTrack (cSnd_GetBgmEntryPtr)
template <class Env>
bool f2D0598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (!(c.u32((self + 0x30u)) != 0))
    {
        result = 0x0u;
        goto done;
    }
    result = (c.u32((c.u32((self + 0x30u)) + 0x14u)) + static_cast<uint32_t>(no) * 16u);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::GetBgmTrackVol (func_002D05B8)
template <class Env>
bool f2D05B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (!(c.u32((self + 0x30u)) != 0))
    {
        result = 0x0u;
        goto done;
    }
    result = (c.u32((c.u32((self + 0x30u)) + 0x1Cu)) + static_cast<uint32_t>(no) * 2u);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::GetBgmRoomAttr (func_002D05D8)
template <class Env>
bool f2D05D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t pNum{};
    uint32_t result{};
    uint32_t pList{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    pNum = static_cast<uint32_t>(c.arg(2));
    if (!(c.u32((self + 0x30u)) != 0))
    {
        result = 0x0u;
        goto done;
    }
    pList = c.u32(c.u32((self + 0x30u)));
    pList = pList + (static_cast<uint32_t>(no) * 8u);
    if (c.s32((pList + 0x4u)) == 0)
    {
        result = 0x0u;
        goto done;
    }
    c.put32(pNum, c.s32((pList + 0x4u)));
    result = (c.u32((c.u32((self + 0x30u)) + 0x8u)) + static_cast<uint32_t>(c.s32(pList)) * 12u);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SetBgmTblNo (cSnd_SetBgmTblNo)
template <class Env>
bool f2D0630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t attr{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    attr = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.call(0x2D0658u, 0x2D0644u, {I(self), I(attr), I(no)}, {0.0f}); // cSnd::SetBgmRoomAttr
done:
    return c.leave();
}

// cSnd::SetBgmRoomAttr (func_002D0658)
template <class Env>
bool f2D0658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // num
    uint32_t self{};
    uint32_t attr{};
    int32_t no{};
    float time{};
    uint32_t pRoom{};
    int32_t t1{};
    uint32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    attr = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    time = c.argF(0);
    if (!(c.u32((self + 0x30u)) != 0))
    {
        goto done;
    }
    if (attr == 0u)
    {
        attr = 0x80000000u;
    }
    t1 = (no >> 8);
    c.unset(o0, 0x4u);
    c.call(0x2D05D8u, 0x2D06A4u, {I(self), I(t1), I(o0)}); // cSnd::GetBgmRoomAttr
    t2 = static_cast<uint32_t>(c.v0());
    pRoom = t2;
    if (!(pRoom != 0))
    {
        goto done;
    }
    c.call(0x2D0820u, 0x2D06B8u, {I(self)}, {time}); // cSnd::SetBgmOutTime
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32(o0))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(pRoom)) == no)
            {
                c.put16((pRoom + 0x2u), static_cast<int16_t>(attr));
                if (no == static_cast<int32_t>(c.u16(0x747A50u)))
                {
                    c.put32((self + 0x58u), attr);
                }
                goto done;
            }
        }
        i = add(i, 1);
        pRoom = pRoom + 12u;
    }
done:
    return c.leave();
}

// cSnd::SetBgmAttr (cSnd_SetBgmAttr)
template <class Env>
bool f2D0728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t attr{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    attr = static_cast<uint32_t>(c.arg(1));
    time = c.argF(0);
    c.put32((self + 0x50u), attr);
    c.call(0x2D0820u, 0x2D0738u, {I(self)}, {time}); // cSnd::SetBgmOutTime
done:
    return c.leave();
}

// cSnd::AddBgmAttr (cSnd_AddBgmAttr)
template <class Env>
bool f2D0748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t attr{};
    self = static_cast<uint32_t>(c.arg(0));
    attr = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x50u), c.u32((self + 0x50u)) | attr);
done:
    return c.leave();
}

// cSnd::ClearBgmAttr (cSnd_ClearBgmAttr)
template <class Env>
bool f2D0758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t attr{};
    self = static_cast<uint32_t>(c.arg(0));
    attr = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x50u), c.u32((self + 0x50u)) & (~attr));
done:
    return c.leave();
}

// cSnd::GetBgmAttr (cSnd_GetBgmAttr)
template <class Env>
bool f2D0770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0x50u));
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::SetBgmDefAttr (cSnd_SetBgmDefAttr)
template <class Env>
bool f2D0780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t attr{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    attr = static_cast<uint32_t>(c.arg(1));
    time = c.argF(0);
    c.put32((self + 0x58u), attr);
    c.call(0x2D0728u, 0x2D0798u, {I(self), I(attr)}, {time}); // cSnd::SetBgmAttr
done:
    return c.leave();
}

// cSnd::AddBgmDefAttr (cSnd_AddBgmDefAttr)
template <class Env>
bool f2D07A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t attr{};
    self = static_cast<uint32_t>(c.arg(0));
    attr = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x58u), c.u32((self + 0x58u)) | attr);
    c.call(0x2D0748u, 0x2D07C8u, {I(self), I(attr)}); // cSnd::AddBgmAttr
done:
    return c.leave();
}

// cSnd::ClearBgmDefAttr (cSnd_ClearBgmDefAttr)
template <class Env>
bool f2D07D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t attr{};
    self = static_cast<uint32_t>(c.arg(0));
    attr = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x58u), c.u32((self + 0x58u)) & (~attr));
    c.call(0x2D0758u, 0x2D07F8u, {I(self), I(attr)}); // cSnd::ClearBgmAttr
done:
    return c.leave();
}

// cSnd::SetBgmOutTime (cSnd_SetBgmFadeOutTimeAll)
template <class Env>
bool f2D0820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF((pBgm + 0xC4u), time);
            c.put32((pBgm + 0x98u), c.u32((pBgm + 0x98u)) | 4u);
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
done:
    return c.leave();
}

// cSnd::ChangeRoomBgm (cSnd_BgmStageChange)
template <class Env>
bool f2D0850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t t1{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D0D70u, 0x2D0884u, {I(self), I16(c.u16(0x747A50u))}); // cSnd::GetRoomBgmNo
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((c.s32((pBgm + 0xB0u)) != 2) && (c.s32((pBgm + 0x90u)) != no)))
            {
                c.call(0x2CD4A8u, 0x2D08BCu, {I(pBgm)}, {15.0f}); // cBgm::FadeOut
            }
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
    if (((static_cast<int32_t>(c.u16(0x747A50u)) != 32) && (static_cast<int32_t>(c.u16(0x747A50u)) != 35)))
    {
        c.put32((self + 0x128u), (-2));
        c.put32((self + 0xB0u), c.u32((self + 0xB0u)) | 0x200000u);
        c.put32((self + 0xACu), c.u32((self + 0xACu)) | 0x200000u);
    }
    c.put32((self + 0x138u), 3);
    c.put32((self + 0x44u), 0);
    c.put32((self + 0x48u), 0);
done:
    return c.leave();
}

// cSnd::BgmControl (cSnd_BgmControl)
template <class Env>
bool f2D0938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    int32_t found{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once1{};
    uint8_t t1{};
    uint8_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_2{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    uint32_t flag{};
    uint8_t t8{};
    uint32_t flag_2{};
    uint8_t t9{};
    int32_t t10{};
    uint8_t t11{};
    uint8_t t12{};
    int32_t t13{};
    self = static_cast<uint32_t>(c.arg(0));
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CC628u, 0x2D0968u, {I(pBgm)}); // cBgm::Move
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
    if ((c.u32((self + 0xACu)) & 0x10000000u) != 0)
    {
        found = 0;
        p = c.u32((self + 0x18u));
        once1 = 0u;
        for (;;)
        {
            if (!(p != 0)) break;
            {
                if (c.s32((p + 0x94u)) == 5)
                {
                    found = 1;
                    break;
                }
            }
            p = c.u32((p + 0x88u));
            c.loop();
        }
        if (!(found != 0))
        {
            c.call(0x2D1800u, 0x2D09C8u, {I(self), I8(0u)}); // cSnd::BgmEventStop
        }
    }
    {
        t1 = static_cast<uint8_t>((c.u32(0x747A84u) & 0x20000000u) != 0u);
    }
    t3 = t1 != 0;
    if (t3 == 0)
    {
        {
            t2 = static_cast<uint8_t>((c.u32(0x747A84u) & 0x80000u) != 0u);
        }
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        pBgm = c.u32((self + 0x18u));
        once2 = 0u;
        for (;;)
        {
            if (!(pBgm != 0)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                t5 = c.s32((pBgm + 0xB0u)) != 2;
                if (t5 != 0)
                {
                    self_2 = pBgm;
                    {
                        t4 = static_cast<int32_t>(c.u8(((self_2 + static_cast<uint32_t>(4)) + 0x5Cu)));
                    }
                    t5 = t4 != 0;
                }
                t7 = (t5 != 0);
                if (t7 != 0)
                {
                    c.call(0x373A78u, 0x2D0A1Cu, {I(pBgm)}); // cAdx::isFadeOut
                    t6 = static_cast<int32_t>(c.v0());
                    t7 = !(t6 != 0);
                }
                if ((t7 != 0))
                {
                    c.call(0x2CD4A8u, 0x2D0A34u, {I(pBgm)}, {3e+01f}); // cBgm::FadeOut
                }
            }
            pBgm = c.u32((pBgm + 0x88u));
        }
        c.put32((self + 0x128u), (-2));
        c.put32((self + 0x138u), 3);
    }
    flag = (self + 0xACu);
    {
        t8 = static_cast<uint8_t>((c.u32(flag) & 0x200000u) != 0u);
    }
    t10 = t8 != 0;
    if (t10 != 0)
    {
        flag_2 = (self + 0xACu);
        {
            t9 = static_cast<uint8_t>((c.u32(flag_2) & 0x100000u) != 0u);
        }
        t10 = !(t9 != 0);
    }
    if ((t10 != 0))
    {
        {
            t11 = static_cast<uint8_t>((c.u32(0x747A84u) & 0x20000000u) != 0u);
        }
        t13 = !(t11 != 0);
        if (t13 != 0)
        {
            {
                t12 = static_cast<uint8_t>((c.u32(0x747A84u) & 0x80000u) != 0u);
            }
            t13 = !(t12 != 0);
        }
        if ((t13 != 0))
        {
            c.call(0x2D0EA0u, 0x2D0A9Cu, {I(self)}); // cSnd::MoveRoomBgm
        }
    }
done:
    return c.leave();
}

// cSnd::SetBgmState (cSnd_SetBgmState)
template <class Env>
bool f2D0AB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x13Cu), static_cast<int32_t>(state));
done:
    return c.leave();
}

// SetBgmTbl (SetBgmTbl)
template <class Env>
bool f2D0AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint16_t roomNo{};
    int32_t no{};
    uint32_t state{};
    uint32_t pRoom{};
    uint16_t roomNo_2{};
    uint32_t t1{};
    uint32_t pRet{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    roomNo = static_cast<uint16_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    state = static_cast<uint32_t>(c.arg(2));
    roomNo_2 = roomNo;
    {
        pRet = 0x0u;
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 0x2Cu)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (static_cast<int32_t>(c.u16((0x3C3138u + i * 24u))) == static_cast<int32_t>(roomNo_2))
                {
                    pRet = (0x3C3138u + i * 24u);
                }
            }
            i = i + 1u;
        }
        t1 = pRet;
    }
    pRoom = t1;
    if (!(pRoom != 0))
    {
        goto done;
    }
    c.call(0x2D0AB8u, 0x2D0B24u, {I(0x5FEE00u), I(state)}); // cSnd::SetBgmState
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        default:;
        c.put32((pRoom + 0x4u), no);
        break;
        case 1:;
        c.put32((pRoom + 0x8u), no);
        break;
        case 2:;
        c.put32((pRoom + 0xCu), no);
        break;
        case 3:;
        c.put32((pRoom + 0x10u), no);
        break;
        case 4:;
        c.put32((pRoom + 0x14u), no);
        break;
    }
done:
    return c.leave();
}

// GetBgmRoom (func_002D0B88)
template <class Env>
bool f2D0B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint16_t roomNo{};
    uint32_t pRoom{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint8_t stage{};
    uint32_t result{};
    roomNo = static_cast<uint16_t>(c.arg(0));
    pRoom = 0x0u;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x2Cu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16((0x3C3138u + i * 24u))) == static_cast<int32_t>(roomNo))
            {
                pRoom = (0x3C3138u + i * 24u);
            }
        }
        i = i + 1u;
    }
    if (!(pRoom != 0))
    {
        no = 2;
        stage = static_cast<uint8_t>((static_cast<int32_t>(roomNo) >> 8));
        if (((static_cast<int32_t>(stage) >= 1) && (static_cast<int32_t>(stage) <= 8)))
        {
            no = (add(static_cast<int32_t>(stage), 1));
        }
        c.put16(0x3C3120u, roomNo);
        c.put32(0x3C3124u, no);
        c.put32(0x3C3128u, no);
        c.put32(0x3C312Cu, no);
        c.put32(0x3C3130u, no);
        c.put32(0x3C3134u, no);
        pRoom = 0x3C3120u;
    }
    result = pRoom;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::IsEmThere (cSnd_IsEnemyAlive)
template <class Env>
bool f2D0C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t id_2{};
    uint8_t t1{};
    int32_t id_3{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    pNode = c.u32(0x5869F0u);
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            if (!(pEm != 0))
            {
                goto cont1;
            }
            id_2 = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            {
                t1 = static_cast<uint8_t>(((id_2 >= 512) && (id_2 < 768)));
            }
            t3 = !(t1 != 0);
            if (t3 == 0)
            {
                id_3 = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
                {
                    t2 = static_cast<uint8_t>(((id_3 >= 672) && (id_3 < 768)));
                }
                t3 = t2 != 0;
            }
            if ((t3 != 0))
            {
                goto cont1;
            }
            c.call(0x28FB38u, 0x2D0C88u, {I(pEm)}); // cEmBase::checkDeadFlag
            t4 = static_cast<uint8_t>(c.v0());
            if (t4 != 0)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.u16((pEm + 0x2FEu))) == id)
            {
                result = 1;
                goto done;
            }
        }
        cont1:;
        pNode = c.u32((pNode + 0x4u));
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::GetEmBgmNo (cSnd_BgmReqFromEnemies)
template <class Env>
bool f2D0CD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = (-2);
    c.call(0x2D0C10u, 0x2D0CF0u, {I(self), I(521)}); // cSnd::IsEmThere
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        no = 27;
    }
    else
    {
        c.call(0x2D0C10u, 0x2D0D08u, {I(self), I(547)}); // cSnd::IsEmThere
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            no = 46;
        }
        else
        {
            c.call(0x2D0C10u, 0x2D0D20u, {I(self), I(544)}); // cSnd::IsEmThere
            t3 = static_cast<int32_t>(c.v0());
            t5 = t3 != 0;
            if (t5 == 0)
            {
                c.call(0x2D0C10u, 0x2D0D34u, {I(self), I(545)}); // cSnd::IsEmThere
                t4 = static_cast<int32_t>(c.v0());
                t5 = t4 != 0;
            }
            t7 = (t5 != 0);
            if (t7 == 0)
            {
                c.call(0x2D0C10u, 0x2D0D48u, {I(self), I(546)}); // cSnd::IsEmThere
                t6 = static_cast<int32_t>(c.v0());
                t7 = t6 != 0;
            }
            if ((t7 != 0))
            {
                no = 1;
            }
        }
    }
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::GetRoomBgmNo (cSnd_GetStageBgmReq)
template <class Env>
bool f2D0D70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t roomNo{};
    uint32_t self_2{};
    uint8_t t1{};
    int32_t t2{};
    uint16_t next{};
    int32_t result{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t pRoom{};
    uint32_t t5{};
    int32_t no{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    roomNo = static_cast<uint16_t>(c.arg(1));
    t2 = ((c.s32((c.u32(0x3BD930u) + 0x48u)) == 3) || (c.s32((c.u32(0x3BD930u) + 0x48u)) == 12));
    if (t2 != 0)
    {
        self_2 = c.u32(0x3BD930u);
        {
            if (c.s32((self_2 + 0xEE8u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            t1 = 0u;
        }
    end1:;
        t2 = !(t1 != 0);
    }
    if ((t2 != 0))
    {
        if ((c.s32(c.u32(0x586B28u)) & 1) != 0)
        {
            next = c.u16((c.u32(0x586B28u) + 0x8u));
        }
        else
        {
            next = c.u16(0x583EECu);
        }
        if (static_cast<int32_t>(roomNo) == 33)
        {
            next = 0x100u;
        }
        c.call(0x2D0B88u, 0x2D0DF8u, {I16(next)}); // GetBgmRoom
        t3 = static_cast<uint32_t>(c.v0());
        result = c.s32((t3 + 0x4u));
        goto done;
    }
    {
        t4 = static_cast<int32_t>(c.u8(0x5CB010u));
    }
    if (t4 != 0)
    {
        result = 10;
        goto done;
    }
    c.call(0x2D0B88u, 0x2D0E14u, {I16(roomNo)}); // GetBgmRoom
    t5 = static_cast<uint32_t>(c.v0());
    pRoom = t5;
    if (c.s32((self + 0x13Cu)) == 1)
    {
        result = c.s32((pRoom + 0x8u));
        goto done;
    }
    c.call(0x2D0CD0u, 0x2D0E38u, {I(self)}); // cSnd::GetEmBgmNo
    t6 = static_cast<int32_t>(c.v0());
    no = t6;
    if (no != (-2))
    {
        result = no;
        goto done;
    }
    switch (c.s32((self + 0x13Cu)))
    {
        case 0:;
        default:;
        result = c.s32((pRoom + 0x4u));
        goto done;
        case 2:;
        result = c.s32((pRoom + 0xCu));
        goto done;
        case 3:;
        result = c.s32((pRoom + 0x10u));
        goto done;
        case 4:;
        result = c.s32((pRoom + 0x14u));
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::MoveRoomBgm (func_002D0EA0)
template <class Env>
bool f2D0EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pBgm{};
    int32_t no{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    float time{};
    uint8_t t2{};
    uint32_t pBgm_2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t self_2{};
    int32_t t6{};
    uint32_t self_3{};
    int32_t t7{};
    int32_t found{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_4{};
    int32_t t8{};
    int32_t t9{};
    uint32_t t10{};
    int32_t t11{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t12{};
    int32_t t13{};
    int32_t t14{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t15{};
    int32_t t16{};
    [[maybe_unused]] uint32_t once4{};
    int32_t t17{};
    int32_t t18{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t pBgm_3{};
    uint32_t t19{};
    uint32_t pBgm_4{};
    uint32_t t20{};
    int32_t t21{};
    uint32_t self_5{};
    [[maybe_unused]] uint32_t once6{};
    uint32_t pBgm_5{};
    uint32_t t22{};
    uint32_t pBgm_6{};
    uint32_t t23{};
    int32_t t24{};
    uint32_t self_6{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x138u), sub(c.s32((self + 0x138u)), 1));
    if (c.s32((self + 0x138u)) > 0)
    {
        goto done;
    }
    c.put32((self + 0x138u), (-1));
    c.call(0x2D0D70u, 0x2D0EFCu, {I(self), I16(c.u16(0x747A50u))}); // cSnd::GetRoomBgmNo
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (((no != (-2)) && (no != c.s32((self + 0x128u)))))
    {
        pBgm = c.u32((self + 0x18u));
        once0 = 0u;
        for (;;)
        {
            if (!(pBgm != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                time = 3e+01f;
                if (((c.s32((pBgm + 0xB0u)) == 2) || (c.s32((pBgm + 0x90u)) == no)))
                {
                    goto cont1;
                }
                {
                    t2 = c.u8(0x747A51u);
                }
                if ((((((static_cast<int32_t>(t2) == 8) && (no != 10)) && (no != 1)) && (c.s32((pBgm + 0x90u)) != 46)) && (no != 27)))
                {
                    c.call(0x2CD4A8u, 0x2D1018u, {I(pBgm)}, {1e+01f}); // cBgm::FadeOut
                    goto cont1;
                }
                pBgm_2 = pBgm;
                {
                    t3 = (c.u32((pBgm_2 + 0x98u)) & 0x180000u);
                }
                t5 = t3 != 0;
                if (t5 == 0)
                {
                    c.call(0x373A78u, 0x2D0FB4u, {I(pBgm)}); // cAdx::isFadeOut
                    t4 = static_cast<int32_t>(c.v0());
                    t5 = t4 != 0;
                }
                if ((t5 != 0))
                {
                    goto cont1;
                }
                if (((c.s32((pBgm + 0x90u)) == 1) || (c.s32((pBgm + 0x90u)) == 46)))
                {
                    c.call(0x2CD4A8u, 0x2D1018u, {I(pBgm)}, {3e+01f}); // cBgm::FadeOut
                    goto cont1;
                }
                self_2 = pBgm;
                {
                    t6 = static_cast<int32_t>(c.u8(((self_2 + static_cast<uint32_t>(3)) + 0x5Cu)));
                }
                if (t6 != 0)
                {
                    time = 7e+01f;
                    c.put32((self + 0x134u), 50);
                }
                else
                {
                    self_3 = pBgm;
                    {
                        t7 = static_cast<int32_t>(c.u8(((self_3 + static_cast<uint32_t>(5)) + 0x5Cu)));
                    }
                    if (t7 != 0)
                    {
                        c.put32((self + 0x134u), 30);
                        c.call(0x2CD4A8u, 0x2D1018u, {I(pBgm)}, {4e+01f}); // cBgm::FadeOut
                        goto cont1;
                    }
                    else
                    {
                        c.put32((self + 0x134u), 0);
                    }
                }
                if (no == 10)
                {
                    c.call(0x2CD500u, 0x2D1054u, {I(pBgm), I(0x80000u)}, {time}); // cBgm::Suspend
                }
                else
                {
                    if (no == 1)
                    {
                        c.call(0x2CD500u, 0x2D1054u, {I(pBgm), I(0x80000u)}, {time}); // cBgm::Suspend
                    }
                    else
                    {
                        if (c.s32((pBgm + 0x90u)) == 46)
                        {
                            c.call(0x2CD500u, 0x2D1054u, {I(pBgm), I(0x80000u)}, {time}); // cBgm::Suspend
                        }
                        else
                        {
                            if (no == 27)
                            {
                                c.call(0x2CD500u, 0x2D1054u, {I(pBgm), I(0x80000u)}, {time}); // cBgm::Suspend
                            }
                            else
                            {
                                c.call(0x2CD4A8u, 0x2D1064u, {I(pBgm)}, {time}); // cBgm::FadeOut
                            }
                        }
                    }
                }
            }
            cont1:;
            pBgm = c.u32((pBgm + 0x88u));
        }
        c.put32((self + 0x134u), sub(c.s32((self + 0x134u)), 1));
        if (c.s32((self + 0x134u)) <= 0)
        {
            found = 0;
            c.put32((self + 0x134u), 0);
            c.put32((self + 0x128u), no);
            pBgm = c.u32((self + 0x18u));
            once1 = 0u;
            for (;;)
            {
                if (!(pBgm != 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    t9 = ((c.s32((pBgm + 0xB0u)) != 2) && (c.s32((pBgm + 0x90u)) == c.s32((self + 0x128u))));
                    if (t9 != 0)
                    {
                        self_4 = pBgm;
                        {
                            t8 = static_cast<int32_t>(c.u8(((self_4 + static_cast<uint32_t>(5)) + 0x5Cu)));
                        }
                        t9 = !(t8 != 0);
                    }
                    if ((t9 != 0))
                    {
                        if ((c.u32((pBgm + 0x98u)) & 0x180000u) != 0)
                        {
                            found = 1;
                            if ((c.u32((pBgm + 0x98u)) & 0x100000u) != 0)
                            {
                                c.call(0x2CD548u, 0x2D10FCu, {I(pBgm), I(0x400000u), I(0x100000u)}, {15.0f}); // cBgm::Resume
                            }
                            if ((c.u32((pBgm + 0x98u)) & 0x80000u) != 0)
                            {
                                c.call(0x2CD548u, 0x2D1120u, {I(pBgm), I(0x200000u), I(0x80000u)}, {4e+01f}); // cBgm::Resume
                            }
                        }
                    }
                }
                pBgm = c.u32((pBgm + 0x88u));
            }
            if (!(found != 0))
            {
                c.call(0x2D2228u, 0x2D113Cu, {I(self)}); // cSnd::GetFreeBgm
                t10 = static_cast<uint32_t>(c.v0());
                pBgm = t10;
                if (pBgm != 0)
                {
                    c.call(0x2CC900u, 0x2D1168u, {I(pBgm), I(0), I(c.s32((self + 0x128u))), I(1), I(0xFFFFFFFFu), I(0), I(0)}); // cBgm::Start
                    c.call(0x373560u, 0x2D1178u, {I(pBgm), I((-1))}, {0.0f}); // cAdx::setOutVol
                    c.call(0x2CD470u, 0x2D1188u, {I(pBgm)}, {4e+01f}); // cBgm::FadeIn
                }
            }
        }
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 0)
    {
        {
            t11 = static_cast<int32_t>(c.u8(0x5CB010u));
        }
        if (!(t11 != 0))
        {
            pBgm = c.u32((self + 0x18u));
            once2 = 0u;
            for (;;)
            {
                if (!(pBgm != 0)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    t13 = ((c.s32((pBgm + 0xB0u)) != 2) && (c.s32((pBgm + 0x90u)) == 10));
                    if (t13 != 0)
                    {
                        c.call(0x373A78u, 0x2D11DCu, {I(pBgm)}); // cAdx::isFadeOut
                        t12 = static_cast<int32_t>(c.v0());
                        t13 = !(t12 != 0);
                    }
                    if ((t13 != 0))
                    {
                        c.call(0x2CD4A8u, 0x2D11F4u, {I(pBgm)}, {6e+01f}); // cBgm::FadeOut
                    }
                }
                pBgm = c.u32((pBgm + 0x88u));
            }
        }
        c.call(0x2D0CD0u, 0x2D1208u, {I(self)}); // cSnd::GetEmBgmNo
        t14 = static_cast<int32_t>(c.v0());
        if (((t14 == (-2)) || ((c.s32((self + 0x13Cu)) == 1) && ((static_cast<int32_t>(c.u16(0x747A50u)) == 1540) || (static_cast<int32_t>(c.u16(0x747A50u)) == 1542)))))
        {
            pBgm = c.u32((self + 0x18u));
            once3 = 0u;
            for (;;)
            {
                if (!(pBgm != 0)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    t16 = c.s32((pBgm + 0xB0u)) != 2;
                    if (t16 != 0)
                    {
                        c.call(0x373A78u, 0x2D1270u, {I(pBgm)}); // cAdx::isFadeOut
                        t15 = static_cast<int32_t>(c.v0());
                        t16 = !(t15 != 0);
                    }
                    if ((t16 != 0))
                    {
                        if ((((c.s32((pBgm + 0x90u)) == 1) || (c.s32((pBgm + 0x90u)) == 46)) || (c.s32((pBgm + 0x90u)) == 27)))
                        {
                            c.call(0x2CD4A8u, 0x2D12A4u, {I(pBgm)}, {2e+01f}); // cBgm::FadeOut
                        }
                    }
                }
                pBgm = c.u32((pBgm + 0x88u));
            }
        }
        if (((c.s32((self + 0x13Cu)) != 1) && ((static_cast<int32_t>(c.u16(0x747A50u)) == 1540) || (static_cast<int32_t>(c.u16(0x747A50u)) == 1542))))
        {
            pBgm = c.u32((self + 0x18u));
            once4 = 0u;
            for (;;)
            {
                if (!(pBgm != 0)) break;
                if (once4 != 0u) c.loop();
                once4 = 1u;
                {
                    t18 = c.s32((pBgm + 0xB0u)) != 2;
                    if (t18 != 0)
                    {
                        c.call(0x373A78u, 0x2D1308u, {I(pBgm)}); // cAdx::isFadeOut
                        t17 = static_cast<int32_t>(c.v0());
                        t18 = !(t17 != 0);
                    }
                    if (((t18 != 0) && (c.s32((pBgm + 0x90u)) == 38)))
                    {
                        c.call(0x2CD4A8u, 0x2D132Cu, {I(pBgm)}, {2e+01f}); // cBgm::FadeOut
                    }
                }
                pBgm = c.u32((pBgm + 0x88u));
            }
        }
    }
    if ((c.u32((self + 0xACu)) & 0x400000u) != 0)
    {
        pBgm = c.u32((self + 0x18u));
        once5 = 0u;
        for (;;)
        {
            if (!(pBgm != 0)) break;
            if (once5 != 0u) c.loop();
            once5 = 1u;
            {
                if (((c.s32((pBgm + 0xB0u)) != 2) && (c.s32((pBgm + 0x90u)) == c.s32((self + 0x128u)))))
                {
                    pBgm_3 = pBgm;
                    {
                        t19 = (c.u32((pBgm_3 + 0x98u)) & 0x80000u);
                    }
                    t21 = !(t19 != 0);
                    if (t21 != 0)
                    {
                        pBgm_4 = pBgm;
                        {
                            t20 = (c.u32((pBgm_4 + 0x98u)) & 0x20000u);
                        }
                        t21 = !(t20 != 0);
                    }
                    if ((t21 != 0))
                    {
                        c.call(0x2CD4E0u, 0x2D13BCu, {I(pBgm)}, {0.2f, 1e+01f}); // cBgm::Fade
                        c.put32((pBgm + 0x98u), c.u32((pBgm + 0x98u)) | 0x20000u);
                        self_5 = pBgm;
                        {
                            c.put32((self_5 + 0x98u), c.u32((self_5 + 0x98u)) & (~0x40000u));
                        }
                    }
                }
            }
            pBgm = c.u32((pBgm + 0x88u));
        }
    }
    else
    {
        pBgm = c.u32((self + 0x18u));
        once6 = 0u;
        for (;;)
        {
            if (!(pBgm != 0)) break;
            if (once6 != 0u) c.loop();
            once6 = 1u;
            {
                if (((c.s32((pBgm + 0xB0u)) != 2) && (c.s32((pBgm + 0x90u)) == c.s32((self + 0x128u)))))
                {
                    pBgm_5 = pBgm;
                    {
                        t22 = (c.u32((pBgm_5 + 0x98u)) & 0x80000u);
                    }
                    t24 = !(t22 != 0);
                    if (t24 != 0)
                    {
                        pBgm_6 = pBgm;
                        {
                            t23 = (c.u32((pBgm_6 + 0x98u)) & 0x40000u);
                        }
                        t24 = !(t23 != 0);
                    }
                    if ((t24 != 0))
                    {
                        c.call(0x2CD4E0u, 0x2D1448u, {I(pBgm)}, {1.0f, 1e+01f}); // cBgm::Fade
                        c.put32((pBgm + 0x98u), c.u32((pBgm + 0x98u)) | 0x40000u);
                        self_6 = pBgm;
                        {
                            c.put32((self_6 + 0x98u), c.u32((self_6 + 0x98u)) & (~0x20000u));
                        }
                    }
                }
            }
            pBgm = c.u32((pBgm + 0x88u));
        }
    }
done:
    return c.leave();
}

// cSnd::BattleBgmAllPause (cSnd_BattleBgmAllPause)
template <class Env>
bool f2D1498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((pBgm + 0xB0u)) != 2)
            {
                c.call(0x2CD500u, 0x2D14D4u, {I(pBgm), I(0x100000u)}, {time}); // cBgm::Suspend
            }
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
done:
    return c.leave();
}

// cSnd::BattleBgmAllPauseOff (cSnd_BgmFlaggedNodeKick)
template <class Env>
bool f2D14F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((c.s32((pBgm + 0xB0u)) != 2) && ((c.u32((pBgm + 0x98u)) & 0x100000u) != 0)))
            {
                c.call(0x2CD548u, 0x2D1550u, {I(pBgm), I(0x400000u), I(0x100000u)}, {time}); // cBgm::Resume
            }
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
done:
    return c.leave();
}

// cSnd::BgmEventCheck (cSnd_BgmEvIsPlaying)
template <class Env>
bool f2D1578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.call(0x2D22B0u, 0x2D1594u, {I(0x5FEE00u), I(0), I(no)}); // cSnd::SearchBgm
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 != 0x0u));
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::BgmEventSet (cSnd_BgmEventSet)
template <class Env>
bool f2D15A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t prm0{};
    int32_t prm1{};
    uint32_t pBgm{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    prm0 = static_cast<int32_t>(c.arg(2));
    prm1 = static_cast<int32_t>(c.arg(3));
    c.call(0x2D2228u, 0x2D15CCu, {I(self)}); // cSnd::GetFreeBgm
    t1 = static_cast<uint32_t>(c.v0());
    pBgm = t1;
    if (pBgm != 0)
    {
        c.call(0x2CC9C0u, 0x2D15F4u, {I(pBgm), I(0), I(no), I(5), I(0xFFFFFFFFu), I(prm0), I(prm1)}); // cBgm::Standby
    }
done:
    return c.leave();
}

// cSnd::BgmEventStart (cSnd_BgmEventStart)
template <class Env>
bool f2D1610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t prm0{};
    int32_t prm1{};
    uint32_t pBgm{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    int32_t t3{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pBgm_2{};
    uint32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    prm0 = static_cast<int32_t>(c.arg(2));
    prm1 = static_cast<int32_t>(c.arg(3));
    c.call(0x2D22B0u, 0x2D1648u, {I(self), I(0), I(no)}); // cSnd::SearchBgm
    t1 = static_cast<uint32_t>(c.v0());
    pBgm = t1;
    if (((pBgm != 0) && ((c.u32((pBgm + 0x98u)) & 1u) != 0)))
    {
        c.call(0x2CCAC8u, 0x2D166Cu, {I(pBgm)}); // cBgm::Signal
    }
    else
    {
        c.call(0x2D2228u, 0x2D167Cu, {I(self)}); // cSnd::GetFreeBgm
        t2 = static_cast<uint32_t>(c.v0());
        pBgm = t2;
        if (!(pBgm != 0))
        {
            c.call(0x2D1800u, 0x2D1694u, {I(self), I8(0u)}); // cSnd::BgmEventStop
            goto done;
        }
        c.call(0x2CC900u, 0x2D16BCu, {I(pBgm), I(0), I(no), I(5), I(0xFFFFFFFFu), I(prm0), I(prm1)}); // cBgm::Start
    }
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) | 0x10000000u);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) | 0x10000000u);
    self_2 = pBgm;
    {
        t3 = static_cast<int32_t>(c.u8(((self_2 + static_cast<uint32_t>(2)) + 0x5Cu)));
    }
    if (t3 == 0)
    {
        p = c.u32((self + 0x18u));
        once0 = 0u;
        for (;;)
        {
            if (!(p != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if ((c.u32((p + 0x98u)) & 0x180000u) != 0)
                {
                    goto cont2;
                }
                t5 = p != pBgm;
                if (t5 != 0)
                {
                    pBgm_2 = p;
                    {
                        t4 = (c.u32((pBgm_2 + 0x98u)) & 1u);
                    }
                    t5 = t4 != 1u;
                }
                if ((t5 != 0))
                {
                    c.put32((p + 0x98u), c.u32((p + 0x98u)) | 0x1000u);
                    if (c.s32((p + 0xB0u)) != 2)
                    {
                        c.call(0x2CD4A8u, 0x2D1738u, {I(p)}, {1e+01f}); // cBgm::FadeOut
                    }
                }
            }
            cont2:;
            p = c.u32((p + 0x88u));
        }
    }
done:
    return c.leave();
}

// cSnd::BgmEventFade (cSnd_BgmEventFade)
template <class Env>
bool f2D1768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    float time{};
    float vol{};
    float outRate{};
    uint32_t pBgm{};
    uint32_t t1{};
    float t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    time = c.argF(0);
    vol = c.argF(1);
    outRate = c.argF(2);
    c.call(0x2D22B0u, 0x2D1798u, {I(self), I(0), I(no)}); // cSnd::SearchBgm
    t1 = static_cast<uint32_t>(c.v0());
    pBgm = t1;
    if (pBgm != 0)
    {
        if (fle(0.0f, outRate))
        {
            t3 = pBgm;
            c.call(0x373938u, 0x2D17C4u, {I(pBgm), I(0)}); // cAdx::getVol
            t2 = c.f0();
            c.call(0x373560u, 0x2D17D4u, {I(t3), I((-1))}, {(fmul(t2, outRate))}); // cAdx::setOutVol
        }
        c.call(0x2CD4E0u, 0x2D17E4u, {I(pBgm)}, {vol, time}); // cBgm::Fade
    }
done:
    return c.leave();
}

// cSnd::BgmEventStop (cSnd_BgmEventStop)
template <class Env>
bool f2D1800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isKeepEvent{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    isKeepEvent = static_cast<uint8_t>(c.arg(1));
    c.put32((self + 0xB0u), c.u32((self + 0xB0u)) & 0xEFFFFFFFu);
    c.put32((self + 0xACu), c.u32((self + 0xACu)) & 0xEFFFFFFFu);
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((pBgm + 0x94u)) == 5)
            {
                if (static_cast<int32_t>(isKeepEvent) != 1)
                {
                    c.call(0x2CD4A8u, 0x2D188Cu, {I(pBgm)}, {0.0f}); // cBgm::FadeOut
                }
            }
            else
            {
                if ((c.u32((pBgm + 0x98u)) & 0x1000u) != 0)
                {
                    self_2 = pBgm;
                    {
                        c.put32((self_2 + 0x98u), c.u32((self_2 + 0x98u)) & (~0x1000u));
                    }
                    if (((!((c.u32((pBgm + 0x98u)) & 0x1FF00u) != 0)) && (c.s32((pBgm + 0xB0u)) != 2)))
                    {
                        c.call(0x2CD470u, 0x2D18C8u, {I(pBgm)}, {15.0f}); // cBgm::FadeIn
                    }
                }
            }
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
done:
    return c.leave();
}

// cSnd::BgmEvDataInit (cSnd_BgmEvDataInit)
template <class Env>
bool f2D1900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.call(0x2D2D98u, 0x2D1920u, {I(self), I(1)}); // cSnd::GetBgmData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFF90u, 0x2D1928u, {I(t1)}); // cBgmData::Release
    c.call(0x2D2D98u, 0x2D1934u, {I(self), I(1)}); // cSnd::GetBgmData
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2D0128u, 0x2D1944u, {I(t2), I(1), I(static_cast<int32_t>(no))}); // cBgmData::Load
done:
    return c.leave();
}

// cSnd::BgmEvDataEnd (cSnd_BgmEvDataEnd)
template <class Env>
bool f2D1958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = pBgm;
            {
                t1 = (sub(c.s32((self_2 + 0x8Cu)), 128));
            }
            if (t1 == 1)
            {
                c.call(0x2CD4A8u, 0x2D199Cu, {I(pBgm)}, {1e+01f}); // cBgm::FadeOut
            }
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
    c.call(0x2D2D98u, 0x2D19B4u, {I(self), I(1)}); // cSnd::GetBgmData
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFF90u, 0x2D19BCu, {I(t2)}); // cBgmData::Release
done:
    return c.leave();
}

// cSnd::BgmEvDataCheck (cSnd_BgmEvDataCheck)
template <class Env>
bool f2D19D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D2D98u, 0x2D19F0u, {I(self), I(1)}); // cSnd::GetBgmData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFF78u, 0x2D19F8u, {I(t1)}); // cBgmData::IsFree
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        result = 1;
        goto done;
    }
    c.call(0x2D2D98u, 0x2D1A0Cu, {I(self), I(1)}); // cSnd::GetBgmData
    t3 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFF68u, 0x2D1A14u, {I(t3)}); // cBgmData::IsReady
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::BgmEvCutSet (cSnd_BgmEvCutSet)
template <class Env>
bool f2D1A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t cut{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t pHead{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pTbl{};
    uint32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    cut = static_cast<int32_t>(c.arg(1));
    c.call(0x2D2D98u, 0x2D1A60u, {I(self), I(1)}); // cSnd::GetBgmData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFF68u, 0x2D1A68u, {I(t1)}); // cBgmData::IsReady
    t2 = static_cast<int32_t>(c.v0());
    if (!(t2 != 0))
    {
        goto done;
    }
    c.call(0x2D2D98u, 0x2D1A78u, {I(self), I(1)}); // cSnd::GetBgmData
    t3 = static_cast<uint32_t>(c.v0());
    c.call(0x2D04F8u, 0x2D1A84u, {I(t3)}); // cBgmData::GetHeadPtr
    t4 = static_cast<uint32_t>(c.v0());
    pHead = t4;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32(pHead))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D2D98u, 0x2D1AA8u, {I(self), I(1)}); // cSnd::GetBgmData
            t5 = static_cast<uint32_t>(c.v0());
            c.call(0x2D0528u, 0x2D1AB4u, {I(t5), I(static_cast<int32_t>(i))}); // cBgmData::GetTblPtr
            t6 = static_cast<uint32_t>(c.v0());
            pTbl = t6;
            if (((!(pTbl != 0)) || (static_cast<int32_t>(c.u8((pTbl + 0xBu))) == 128)))
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.u8((pTbl + 0x11u))) == cut)
            {
                c.call(0x2D1D00u, 0x2D1AECu, {I(self), I(1u), I(static_cast<int32_t>(i)), I(0)}); // cSnd::BgmEvStart
            }
            else
            {
                if (static_cast<int32_t>(c.u8((pTbl + 0x12u))) == 0)
                {
                    if (static_cast<int32_t>(c.u8((pTbl + 0x11u))) == (add(cut, 1)))
                    {
                        c.call(0x2D1C78u, 0x2D1B14u, {I(self), I(1u), I(static_cast<int32_t>(i))}); // cSnd::BgmEvSet
                    }
                }
                else
                {
                    if (static_cast<int32_t>(c.u8((pTbl + 0x12u))) == cut)
                    {
                        c.call(0x2D1C78u, 0x2D1B34u, {I(self), I(1u), I(static_cast<int32_t>(i))}); // cSnd::BgmEvSet
                    }
                }
            }
        }
        cont1:;
        i = i + 1u;
    }
done:
    return c.leave();
}

// cSnd::BgmEvCutCheck (cSnd_BgmEvCutCheck)
template <class Env>
bool f2D1B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t cut{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    uint32_t pHead{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pTbl{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    int32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    cut = static_cast<int32_t>(c.arg(1));
    c.call(0x2D2D98u, 0x2D1BA0u, {I(self), I(1)}); // cSnd::GetBgmData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2CFF68u, 0x2D1BA8u, {I(t1)}); // cBgmData::IsReady
    t2 = static_cast<int32_t>(c.v0());
    if (!(t2 != 0))
    {
        result = 1;
        goto done;
    }
    c.call(0x2D2D98u, 0x2D1BC0u, {I(self), I(1)}); // cSnd::GetBgmData
    t3 = static_cast<uint32_t>(c.v0());
    c.call(0x2D04F8u, 0x2D1BCCu, {I(t3)}); // cBgmData::GetHeadPtr
    t4 = static_cast<uint32_t>(c.v0());
    pHead = t4;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32(pHead))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D2D98u, 0x2D1BF0u, {I(self), I(1)}); // cSnd::GetBgmData
            t5 = static_cast<uint32_t>(c.v0());
            c.call(0x2D0528u, 0x2D1BFCu, {I(t5), I(static_cast<int32_t>(i))}); // cBgmData::GetTblPtr
            t6 = static_cast<uint32_t>(c.v0());
            pTbl = t6;
            if (((!(pTbl != 0)) || (static_cast<int32_t>(c.u8((pTbl + 0xBu))) == 128)))
            {
                goto cont1;
            }
            t8 = static_cast<int32_t>(c.u8((pTbl + 0x11u))) == cut;
            if (t8 != 0)
            {
                c.call(0x2D1DD0u, 0x2D1C30u, {I(self), I(1u), I(static_cast<int32_t>(i))}); // cSnd::BgmEvIsReady
                t7 = static_cast<int32_t>(c.v0());
                t8 = t7 != 1;
            }
            if ((t8 != 0))
            {
                result = 0;
                goto done;
            }
        }
        cont1:;
        i = i + 1u;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::BgmEvSet (cSnd_BgmEvSet)
template <class Env>
bool f2D1C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    int32_t no{};
    uint32_t pBgm{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.call(0x2D22B0u, 0x2D1C9Cu, {I(self), I(static_cast<int32_t>(pt)), I(no)}); // cSnd::SearchBgm
    t1 = static_cast<uint32_t>(c.v0());
    pBgm = t1;
    if (pBgm != 0)
    {
        c.call(0x2CCB10u, 0x2D1CACu, {I(pBgm)}); // cBgm::Stop
    }
    c.call(0x2D2228u, 0x2D1CB4u, {I(self)}); // cSnd::GetFreeBgm
    t2 = static_cast<uint32_t>(c.v0());
    pBgm = t2;
    if (!(pBgm != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2CC9C0u, 0x2D1CDCu, {I(pBgm), I(static_cast<int32_t>(pt)), I(no), I(4), I(0xFFFFFFFFu), I(0), I(0)}); // cBgm::Standby
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::BgmEvStart (cSnd_BgmEvStart)
template <class Env>
bool f2D1D00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    int32_t no{};
    int32_t wait{};
    uint32_t pBgm{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    wait = static_cast<int32_t>(c.arg(3));
    c.call(0x2D22B0u, 0x2D1D30u, {I(self), I(static_cast<int32_t>(pt)), I(no)}); // cSnd::SearchBgm
    t1 = static_cast<uint32_t>(c.v0());
    pBgm = t1;
    if (pBgm != 0)
    {
        if ((c.u32((pBgm + 0x98u)) & 1u) != 0)
        {
            c.call(0x2CCAC8u, 0x2D1D54u, {I(pBgm)}); // cBgm::Signal
        }
        result = 1;
        goto done;
    }
    c.call(0x2D2228u, 0x2D1D64u, {I(self)}); // cSnd::GetFreeBgm
    t2 = static_cast<uint32_t>(c.v0());
    pBgm = t2;
    if (!(pBgm != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2CC900u, 0x2D1D90u, {I(pBgm), I(static_cast<int32_t>(pt)), I(no), I(4), I(0xFFFFFFFFu), I(0), I(0)}); // cBgm::Start
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x373A18u, 0x2D1DA0u, {I(pBgm), I(wait)}); // cAdx::setWait
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::BgmEvIsReady (cSnd_BgmEvIsReady)
template <class Env>
bool f2D1DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    int32_t no{};
    uint32_t pBgm{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.call(0x2D22B0u, 0x2D1DE0u, {I(self), I(static_cast<int32_t>(pt)), I(no)}); // cSnd::SearchBgm
    t1 = static_cast<uint32_t>(c.v0());
    pBgm = t1;
    t3 = pBgm != 0;
    if (t3 != 0)
    {
        c.call(0x2CCA78u, 0x2D1DF0u, {I(pBgm)}); // cBgm::IsReady
        t2 = static_cast<int32_t>(c.v0());
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::BgmEvFadeOut (cSnd_BgmEvFadeDefault)
template <class Env>
bool f2D1E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.call(0x2D1FA0u, 0x2D1E3Cu, {I(self), I(pt), I(no)}, {0.0f, 15.0f, (-1.0f)}); // cSnd::BgmEvFadeSet
done:
    return c.leave();
}

// cSnd::BgmEvPause (cSnd_BgmEvPause)
template <class Env>
bool f2D1E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    int32_t no{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = no == (-1);
            if (t2 == 0)
            {
                self_2 = pBgm;
                {
                    t1 = (sub(c.s32((self_2 + 0x8Cu)), 128));
                }
                t2 = ((t1 == static_cast<int32_t>(pt)) && (c.s32((pBgm + 0x90u)) == no));
            }
            if (((t2 != 0) && (c.s32((pBgm + 0x94u)) == 4)))
            {
                c.call(0x373488u, 0x2D1EB8u, {I(pBgm)}); // cAdx::pause
            }
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
done:
    return c.leave();
}

// cSnd::BgmEvReStart (cSnd_BgmEvReStart)
template <class Env>
bool f2D1EE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    int32_t no{};
    int32_t wait{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    wait = static_cast<int32_t>(c.arg(3));
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = no == (-1);
            if (t2 == 0)
            {
                self_2 = pBgm;
                {
                    t1 = (sub(c.s32((self_2 + 0x8Cu)), 128));
                }
                t2 = ((t1 == static_cast<int32_t>(pt)) && (c.s32((pBgm + 0x90u)) == no));
            }
            if (((t2 != 0) && (c.s32((pBgm + 0x94u)) == 4)))
            {
                c.call(0x2CCAC8u, 0x2D1F60u, {I(pBgm)}); // cBgm::Signal
                if (wait >= 0)
                {
                    c.call(0x373A18u, 0x2D1F70u, {I(pBgm), I(wait)}); // cAdx::setWait
                }
            }
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
done:
    return c.leave();
}

// cSnd::BgmEvFadeSet (cSnd_BgmEvFadeSet)
template <class Env>
bool f2D1FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    int32_t no{};
    float vol{};
    float time{};
    float outRate{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t t2{};
    float t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    vol = c.argF(0);
    time = c.argF(1);
    outRate = c.argF(2);
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = no == (-1);
            if (t2 == 0)
            {
                self_2 = pBgm;
                {
                    t1 = (sub(c.s32((self_2 + 0x8Cu)), 128));
                }
                t2 = ((t1 == static_cast<int32_t>(pt)) && (c.s32((pBgm + 0x90u)) == no));
            }
            if ((t2 != 0))
            {
                if (fle(0.0f, outRate))
                {
                    t4 = pBgm;
                    c.call(0x373938u, 0x2D202Cu, {I(pBgm), I(0)}); // cAdx::getVol
                    t3 = c.f0();
                    c.call(0x373560u, 0x2D203Cu, {I(t4), I((-1))}, {(fmul(t3, outRate))}); // cAdx::setOutVol
                }
                c.call(0x2CD4E0u, 0x2D204Cu, {I(pBgm)}, {vol, time}); // cBgm::Fade
            }
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
done:
    return c.leave();
}

// cSnd::BgmEvAllSuspend (cSnd_BgmEvAllSuspend)
template <class Env>
bool f2D2088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((pBgm + 0x98u), c.u32((pBgm + 0x98u)) | 0x800u);
            c.call(0x2CD4A8u, 0x2D20BCu, {I(pBgm)}, {time}); // cBgm::FadeOut
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
done:
    return c.leave();
}

// cSnd::BgmEvAllSignal (cSnd_BgmEvAllSignal)
template <class Env>
bool f2D20E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((c.u32((pBgm + 0x98u)) & 0x800u) != 0)
            {
                self_2 = pBgm;
                {
                    c.put32((self_2 + 0x98u), c.u32((self_2 + 0x98u)) & (~0x800u));
                }
                if (((!((c.u32((pBgm + 0x98u)) & 0x1FF00u) != 0)) && (c.s32((pBgm + 0xB0u)) != 2)))
                {
                    c.call(0x2CD470u, 0x2D214Cu, {I(pBgm)}, {time}); // cBgm::FadeIn
                }
            }
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
done:
    return c.leave();
}

// cSnd::BgmFadeOutAll (cSnd_BgmFadeOutAll)
template <class Env>
bool f2D2178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    uint32_t pt{};
    int32_t except{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    pt = static_cast<uint32_t>(c.arg(1));
    except = static_cast<int32_t>(c.arg(2));
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = pBgm;
            {
                t1 = (sub(c.s32((self_2 + 0x8Cu)), 128));
            }
            if (((t1 == static_cast<int32_t>(pt)) && (c.s32((pBgm + 0x90u)) != except)))
            {
                c.call(0x373A58u, 0x2D21D0u, {I(pBgm)}); // cAdx::isPause
                t2 = static_cast<int32_t>(c.v0());
                if (t2 == 1)
                {
                    c.call(0x2CD4A8u, 0x2D21E8u, {I(pBgm)}, {3.0f}); // cBgm::FadeOut
                }
                else
                {
                    c.call(0x2CD4A8u, 0x2D21F8u, {I(pBgm)}, {time}); // cBgm::FadeOut
                }
            }
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
done:
    return c.leave();
}

// cSnd::GetFreeBgm (cSnd_AllocBgmNode)
template <class Env>
bool f2D2228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t result{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D2DB0u, 0x2D2250u, {I(self), I(i)}); // cSnd::GetBgm
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2CC568u, 0x2D2258u, {I(t1)}); // cBgm::IsUse
            t2 = static_cast<int32_t>(c.v0());
            if (!(t2 != 0))
            {
                c.call(0x2D2DB0u, 0x2D226Cu, {I(self), I(i)}); // cSnd::GetBgm
                t3 = static_cast<uint32_t>(c.v0());
                c.call(0x2CC578u, 0x2D2274u, {I(t3)}); // cBgm::Init
                c.call(0x2D2DB0u, 0x2D2280u, {I(self), I(i)}); // cSnd::GetBgm
                t4 = static_cast<uint32_t>(c.v0());
                result = t4;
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

// cSnd::SearchBgm (cSnd_FindBgmNode)
template <class Env>
bool f2D22B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t blk{};
    int32_t no{};
    uint32_t pBgm{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    pBgm = c.u32((self + 0x18u));
    once0 = 0u;
    for (;;)
    {
        if (!(pBgm != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = pBgm;
            {
                t1 = (sub(c.s32((self_2 + 0x8Cu)), 128));
            }
            if (((t1 == blk) && (c.s32((pBgm + 0x90u)) == no)))
            {
                result = pBgm;
                goto done;
            }
        }
        pBgm = c.u32((pBgm + 0x88u));
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::MoveBgmHit (func_002D22F0)
template <class Env>
bool f2D22F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos0
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos1
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ear
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // r
    uint32_t self{};
    uint32_t pHead{};
    int32_t t1{};
    int32_t t2{};
    uint32_t pPl{};
    uint32_t t3{};
    uint32_t pHit{};
    int32_t num{};
    int32_t group{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t t4{};
    uint32_t self_2{};
    uint8_t t5{};
    uint32_t self_3{};
    uint8_t t6{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_4{};
    uint8_t t7{};
    uint32_t self_5{};
    uint8_t t8{};
    uint32_t self_6{};
    uint8_t t9{};
    float vol{};
    float add_{};
    uint32_t pBgm{};
    uint32_t t10{};
    uint32_t pBgm_2{};
    uint32_t t11{};
    uint32_t self_7{};
    uint8_t t12{};
    int32_t now{};
    uint32_t t13{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once2{};
    float dist{};
    int32_t shape{};
    float x{};
    float z{};
    int32_t j{};
    [[maybe_unused]] uint32_t once3{};
    float vx{};
    float vy{};
    float vz{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    float vx_5{};
    float vy_5{};
    float vz_5{};
    float vx_6{};
    float vy_6{};
    float vz_6{};
    float vx_7{};
    float vy_7{};
    float vz_7{};
    uint32_t t14{};
    uint32_t o{};
    uint32_t t15{};
    uint32_t o_2{};
    uint32_t t16{};
    float t17{};
    uint32_t t18{};
    float t19{};
    float t20{};
    float t21{};
    float r{};
    float t22{};
    float vol_2{};
    int32_t bit{};
    uint32_t p_2{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t self_8{};
    uint32_t self_9{};
    uint8_t t23{};
    uint32_t flag{};
    uint32_t no{};
    uint32_t t24{};
    uint32_t flag_2{};
    uint32_t no_2{};
    uint32_t t25{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x54u), c.u32((self + 0x50u)));
    c.put32((self + 0xACu), c.u32((self + 0xB0u)));
    c.put32((self + 0x50u), c.u32((self + 0x58u)));
    c.putF((self + 0x74u), c.f32((self + 0x9Cu)));
    c.putF((self + 0x88u), c.f32((self + 0xA0u)));
    if (!(c.u32((self + 0x24u)) != 0))
    {
        goto done;
    }
    pHead = c.u32((self + 0x24u));
    {
        c.call(0x3A5678u, 0x2D2360u, {I(pHead), I(0x44D100u)}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
    }
    if (t2 != 0)
    {
        c.put32((self + 0x24u), 0x0u);
        goto done;
    }
    if (!feq(c.f32((c.u32((self + 0x24u)) + 0x4u)), 1.3f))
    {
        c.put32((self + 0x24u), 0x0u);
        goto done;
    }
    if ((c.u32(0x747A84u) & 0x20000000u) != 0)
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x2D23B0u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    pPl = t3;
    if (!(pPl != 0))
    {
        goto done;
    }
    pHit = (c.u32((self + 0x24u)) + 0x10u);
    num = static_cast<int32_t>(c.u16((c.u32((self + 0x24u)) + 0x8u)));
    if (num == 0)
    {
        goto done;
    }
    group = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2C0A98u, 0x2D23FCu, {I(pHit), I(c.u32((pPl + 0xF0u))), I(1)}); // cSceHitArea::HitCheck
            t4 = static_cast<uint8_t>(c.v0());
            if (!(t4 != 0))
            {
                self_2 = pHit;
                {
                    t5 = static_cast<uint8_t>((c.s32((self_2 + 0x5Cu)) & 1) != 0);
                }
                if (t5 != 0)
                {
                    c.put32((pHit + 0x5Cu), 4);
                }
                else
                {
                    c.put32((pHit + 0x5Cu), 0);
                }
            }
            else
            {
                self_3 = pHit;
                {
                    t6 = static_cast<uint8_t>((c.s32((self_3 + 0x5Cu)) & 1) != 0);
                }
                if (t6 != 0)
                {
                    c.put32((pHit + 0x5Cu), 1);
                }
                else
                {
                    c.put32((pHit + 0x5Cu), 3);
                }
                if (((c.u32((pHit + 0x68u)) == 6u) && (c.u8((pHit + 0x3Du)) != 0)))
                {
                    group = group | (shl(1, (static_cast<uint32_t>(static_cast<int32_t>(c.u8((pHit + 0x3Du)))) & 31u)));
                }
            }
        }
        pHit = pHit + 108u;
        i = add(i, 1);
    }
    pHit = (c.u32((self + 0x24u)) + 0x10u);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            switch (c.u32((pHit + 0x68u)))
            {
                case 0u:;
                self_4 = pHit;
                {
                    t7 = static_cast<uint8_t>(!((c.s32((self_4 + 0x5Cu)) & 1) != 0));
                }
                if (!(t7 != 0))
                {
                    switch (c.s32((pHit + 0x30u)))
                    {
                        case 0:;
                        c.call(0x2D0728u, 0x2D2504u, {I(self), I(static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(c.s32((pHit + 0x2Cu))) & 31u)))))}, {0.0f}); // cSnd::SetBgmAttr
                        break;
                        case 1:;
                        c.call(0x2D0748u, 0x2D251Cu, {I(self), I(static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(c.s32((pHit + 0x2Cu))) & 31u)))))}); // cSnd::AddBgmAttr
                        break;
                        case 2:;
                        c.call(0x2D0758u, 0x2D2534u, {I(self), I(static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(c.s32((pHit + 0x2Cu))) & 31u)))))}); // cSnd::ClearBgmAttr
                        break;
                    }
                }
                break;
                case 4u:;
                self_5 = pHit;
                {
                    t8 = static_cast<uint8_t>(!((c.s32((self_5 + 0x5Cu)) & 1) != 0));
                }
                if (!(t8 != 0))
                {
                    switch (c.s32((pHit + 0x30u)))
                    {
                        case 0:;
                        c.call(0x2D0780u, 0x2D259Cu, {I(self), I(static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(c.s32((pHit + 0x2Cu))) & 31u)))))}, {0.0f}); // cSnd::SetBgmDefAttr
                        break;
                        case 1:;
                        c.call(0x2D07A8u, 0x2D25B4u, {I(self), I(static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(c.s32((pHit + 0x2Cu))) & 31u)))))}); // cSnd::AddBgmDefAttr
                        break;
                        case 2:;
                        c.call(0x2D07D8u, 0x2D25C8u, {I(self), I(static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(c.s32((pHit + 0x2Cu))) & 31u)))))}); // cSnd::ClearBgmDefAttr
                        break;
                    }
                    c.call(0x2D0728u, 0x2D25E0u, {I(self), I(c.u32((self + 0x58u)))}, {0.0f}); // cSnd::SetBgmAttr
                }
                break;
                case 1u:;
                self_6 = pHit;
                {
                    t9 = static_cast<uint8_t>(!((c.s32((self_6 + 0x5Cu)) & 1) != 0));
                }
                if (!(t9 != 0))
                {
                    vol = c.f32((pHit + 0x2Cu));
                    add_ = c.f32((pHit + 0x30u));
                    {
                        c.putF(((self + static_cast<uint32_t>(0) * 4u) + 0x74u), vol);
                        c.putF(((self + static_cast<uint32_t>(0) * 4u) + 0x88u), add_);
                    }
                }
                break;
                case 2u:;
                if ((c.s32((pHit + 0x5Cu)) & 2) != 0)
                {
                    c.call(0x2D2D68u, 0x2D2640u, {I(self), I(c.s32((pHit + 0x2Cu))), I(c.s32((pHit + 0x30u))), I(c.s32((pHit + 0x34u)))}, {c.f32((pHit + 0x38u))}); // cSnd::SetBgmLevel
                }
                else
                {
                    if ((c.s32((pHit + 0x5Cu)) & 4) != 0)
                    {
                        c.call(0x2D2D68u, 0x2D2670u, {I(self), I((-1)), I((-2)), I((-1))}, {0.0f}); // cSnd::SetBgmLevel
                    }
                }
                break;
                case 3u:;
                if ((c.s32((pHit + 0x5Cu)) & 2) != 0)
                {
                    c.call(0x2D2228u, 0x2D2694u, {I(self)}); // cSnd::GetFreeBgm
                    t10 = static_cast<uint32_t>(c.v0());
                    pBgm = t10;
                    if (pBgm != 0)
                    {
                        c.call(0x2CC900u, 0x2D26BCu, {I(pBgm), I(c.s32((pHit + 0x2Cu))), I(c.s32((pHit + 0x30u))), I(1), I(0xFFFFFFFFu), I(0), I(0)}); // cBgm::Start
                    }
                }
                break;
                case 5u:;
                if ((c.s32((pHit + 0x5Cu)) & 2) != 0)
                {
                    c.call(0x2D2C18u, 0x2D26E8u, {I(self), I8(c.u8((pHit + 0x30u))), I16(static_cast<uint16_t>(c.s32((pHit + 0x2Cu))))}); // cSnd::BgmHitBeSet
                }
                break;
                case 6u:;
                c.call(0x2D22B0u, 0x2D2700u, {I(self), I(c.s32((pHit + 0x2Cu))), I(c.s32((pHit + 0x30u)))}); // cSnd::SearchBgm
                t11 = static_cast<uint32_t>(c.v0());
                pBgm_2 = t11;
                self_7 = pHit;
                {
                    t12 = static_cast<uint8_t>((c.s32((self_7 + 0x5Cu)) & 3) != 0);
                }
                if (t12 != 0)
                {
                    now = 0;
                    if (!(pBgm_2 != 0))
                    {
                        c.call(0x2D2228u, 0x2D2724u, {I(self)}); // cSnd::GetFreeBgm
                        t13 = static_cast<uint32_t>(c.v0());
                        pBgm_2 = t13;
                        c.call(0x2CC900u, 0x2D274Cu, {I(pBgm_2), I(c.s32((pHit + 0x2Cu))), I(c.s32((pHit + 0x30u))), I(1), I(0xFFFFFFFFu), I(1), I(0)}); // cBgm::Start
                        c.call(0x373560u, 0x2D275Cu, {I(pBgm_2), I((-1))}, {0.0f}); // cAdx::setOutVol
                    }
                    if ((c.s32((pHit + 0x5Cu)) & 2) != 0)
                    {
                        if (c.u8((pHit + 0x3Cu)) != 0)
                        {
                            p = c.u32((self + 0x18u));
                            once2 = 0u;
                            for (;;)
                            {
                                if (!(p != 0)) break;
                                if (once2 != 0u) c.loop();
                                once2 = 1u;
                                {
                                    if (p != pBgm_2)
                                    {
                                        c.put32((p + 0x98u), c.u32((p + 0x98u)) | 0x4000u);
                                        if (c.s32((p + 0xB0u)) != 2)
                                        {
                                            c.call(0x2CD4A8u, 0x2D27B0u, {I(p)}, {c.f32((pHit + 0x34u))}); // cBgm::FadeOut
                                        }
                                    }
                                }
                                p = c.u32((p + 0x88u));
                            }
                        }
                        c.call(0x2CD470u, 0x2D27CCu, {I(pBgm_2)}, {c.f32((pHit + 0x34u))}); // cBgm::FadeIn
                        now = 1;
                    }
                    dist = 1e+06f;
                    {
                        c.putQuad(o0, vf0);
                    }
                    {
                        c.putQuad(o1, vf0);
                    }
                    {
                        c.putQuad(o2, vf0);
                    }
                    shape = static_cast<int32_t>(c.u8((pHit + 0x3Fu)));
                    if (shape == 0)
                    {
                        switch ((static_cast<int32_t>(c.u8((pHit + 0x29u))) & 6))
                        {
                            case 0:;
                            shape = 2;
                            x = 0.0f;
                            z = 0.0f;
                            j = 0;
                            once3 = 0u;
                            for (;;)
                            {
                                if (!(j < 4)) break;
                                if (once3 != 0u) c.loop();
                                once3 = 1u;
                                {
                                    x = fadd(x, c.f32((pHit + static_cast<uint32_t>(j) * 8u)));
                                    z = fadd(z, c.f32(((pHit + static_cast<uint32_t>(j) * 8u) + 0x4u)));
                                }
                                j = add(j, 1);
                            }
                            vx = x;
                            vy = c.f32((pHit + 0x20u));
                            vz = z;
                            {
                                c.putF(o0, vx);
                                c.putF((o0 + 0x4u), vy);
                                c.putF((o0 + 0x8u), vz);
                                c.putF((o0 + 0xCu), 1.0f);
                            }
                            vx_2 = x;
                            vy_2 = c.f32((pHit + 0x24u));
                            vz_2 = z;
                            {
                                c.putF(o1, vx_2);
                                c.putF((o1 + 0x4u), vy_2);
                                c.putF((o1 + 0x8u), vz_2);
                                c.putF((o1 + 0xCu), 1.0f);
                            }
                            break;
                            case 2:;
                            shape = 2;
                            vx_3 = c.f32(pHit);
                            vy_3 = c.f32((pHit + 0x20u));
                            vz_3 = c.f32((pHit + 0x4u));
                            {
                                c.putF(o0, vx_3);
                                c.putF((o0 + 0x4u), vy_3);
                                c.putF((o0 + 0x8u), vz_3);
                                c.putF((o0 + 0xCu), 1.0f);
                            }
                            vx_4 = c.f32(pHit);
                            vy_4 = c.f32((pHit + 0x24u));
                            vz_4 = c.f32((pHit + 0x4u));
                            {
                                c.putF(o1, vx_4);
                                c.putF((o1 + 0x4u), vy_4);
                                c.putF((o1 + 0x8u), vz_4);
                                c.putF((o1 + 0xCu), 1.0f);
                            }
                            break;
                            case 4:;
                            shape = 1;
                            vx_5 = c.f32(pHit);
                            vy_5 = c.f32((pHit + 0x20u));
                            vz_5 = c.f32((pHit + 0x4u));
                            {
                                c.putF(o0, vx_5);
                                c.putF((o0 + 0x4u), vy_5);
                                c.putF((o0 + 0x8u), vz_5);
                                c.putF((o0 + 0xCu), 1.0f);
                            }
                            break;
                        }
                    }
                    else
                    {
                        vx_6 = c.f32((pHit + 0x40u));
                        vy_6 = c.f32((pHit + 0x44u));
                        vz_6 = c.f32((pHit + 0x48u));
                        {
                            c.putF(o0, vx_6);
                            c.putF((o0 + 0x4u), vy_6);
                            c.putF((o0 + 0x8u), vz_6);
                            c.putF((o0 + 0xCu), 1.0f);
                        }
                        vx_7 = c.f32((pHit + 0x4Cu));
                        vy_7 = c.f32((pHit + 0x50u));
                        vz_7 = c.f32((pHit + 0x54u));
                        {
                            c.putF(o1, vx_7);
                            c.putF((o1 + 0x4u), vy_7);
                            c.putF((o1 + 0x8u), vz_7);
                            c.putF((o1 + 0xCu), 1.0f);
                        }
                    }
                    switch (static_cast<int32_t>(c.u8((pHit + 0x3Eu))))
                    {
                        case 0:;
                        o = (c.u32(0x5CAFF0u) + 0x210u);
                        {
                            if (o2 != o)
                            {
                                c.putF(o2, c.f32(o));
                                c.putF((o2 + 0x4u), c.f32((o + 0x4u)));
                                c.putF((o2 + 0x8u), c.f32((o + 0x8u)));
                            }
                            t15 = o2;
                        }
                        break;
                        case 1:;
                        o_2 = c.u32((pPl + 0xF0u));
                        {
                            if (o2 != o_2)
                            {
                                c.putF(o2, c.f32(o_2));
                                c.putF((o2 + 0x4u), c.f32((o_2 + 0x4u)));
                                c.putF((o2 + 0x8u), c.f32((o_2 + 0x8u)));
                            }
                            t16 = o2;
                        }
                        break;
                    }
                    switch (shape)
                    {
                        case 2:;
                        c.call(0x157220u, 0x2D29D0u, {I(o0), I(o1), I(o2), I(0x0u)}); // GetDistCalcPointSegment
                        t17 = c.f0();
                        dist = t17;
                        break;
                        case 1:;
                        {
                            {
                                c.putQuad(o4, vf0);
                            }
                            vf4 = c.quad(o0);
                            vf5 = c.quad(o2);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o4, vf4);
                            {
                                vf4 = c.quad(o4);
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
                            t18 = o0;
                        }
                        {
                            c.call(0x1F7E28u, 0x2D2A24u, {I(o0)}); // capVu0LengthSq
                            t20 = c.f0();
                        }
                        {
                            t22 = fsqrt(t20);
                            r = t22;
                            t21 = r;
                        }
                        dist = t21;
                        break;
                    }
                    vol_2 = (fadd((fsub(1.0f, (fdiv(dist, c.f32((pHit + 0x8u)))))), c.f32((pHit + 0x38u))));
                    if (fle(vol_2, 0.0f))
                    {
                        vol_2 = 0.01f;
                    }
                    if (flt(1.0f, vol_2))
                    {
                        vol_2 = 1.0f;
                    }
                    c.call(0x3739A0u, 0x2D2A8Cu, {I(pBgm_2), I(now)}, {vol_2}); // cAdx::setMasterVol
                }
                else
                {
                    if ((c.s32((pHit + 0x5Cu)) & 4) != 0)
                    {
                        bit = (shl(1, (static_cast<uint32_t>(static_cast<int32_t>(c.u8((pHit + 0x3Du)))) & 31u)));
                        if ((group & bit) != 0)
                        {
                            break;
                        }
                        if (c.u8((pHit + 0x3Cu)) != 0)
                        {
                            p_2 = c.u32((self + 0x18u));
                            once4 = 0u;
                            for (;;)
                            {
                                if (!(p_2 != 0)) break;
                                if (once4 != 0u) c.loop();
                                once4 = 1u;
                                {
                                    if (((p_2 != pBgm_2) && ((c.u32((p_2 + 0x98u)) & 0x4000u) != 0)))
                                    {
                                        self_8 = p_2;
                                        {
                                            c.put32((self_8 + 0x98u), c.u32((self_8 + 0x98u)) & (~0x4000u));
                                        }
                                        if (((!((c.u32((p_2 + 0x98u)) & 0x1FF00u) != 0)) && (c.s32((p_2 + 0xB0u)) != 2)))
                                        {
                                            c.call(0x2CD470u, 0x2D2B24u, {I(p_2)}, {c.f32((pHit + 0x34u))}); // cBgm::FadeIn
                                        }
                                    }
                                }
                                p_2 = c.u32((p_2 + 0x88u));
                            }
                        }
                        if (pBgm_2 != 0)
                        {
                            c.call(0x373858u, 0x2D2B40u, {I(pBgm_2), I(8u)}); // cAdx::clearFlag
                            c.call(0x2CD4A8u, 0x2D2B4Cu, {I(pBgm_2)}, {c.f32((pHit + 0x34u))}); // cBgm::FadeOut
                        }
                    }
                }
                break;
                case 7u:;
                self_9 = pHit;
                {
                    t23 = static_cast<uint8_t>(!((c.s32((self_9 + 0x5Cu)) & 1) != 0));
                }
                if (!(t23 != 0))
                {
                    if (static_cast<int32_t>(c.u8((pHit + 0x30u))) == 1)
                    {
                        flag = (self + 0xACu);
                        no = static_cast<uint32_t>(c.s32((pHit + 0x2Cu)));
                        {
                            t24 = (flag + (no >> 5) * 4u);
                            c.put32(t24, c.u32(t24) | (0x80000000u >> ((no & 0x1Fu) & 31u)));
                        }
                    }
                    else
                    {
                        flag_2 = (self + 0xACu);
                        no_2 = static_cast<uint32_t>(c.s32((pHit + 0x2Cu)));
                        {
                            t25 = (flag_2 + (no_2 >> 5) * 4u);
                            c.put32(t25, c.u32(t25) & (~(0x80000000u >> ((no_2 & 0x1Fu) & 31u))));
                        }
                    }
                }
                break;
            }
        }
        pHit = pHit + 108u;
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cSnd::BgmHitBeSet (cSnd_BgmHitBeSet)
template <class Env>
bool f2D2C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    uint16_t no{};
    uint32_t pHead{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t pHit{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    no = static_cast<uint16_t>(c.arg(2));
    t3 = !(c.u32((self + 0x24u)) != 0);
    if (t3 == 0)
    {
        pHead = c.u32((self + 0x24u));
        {
            c.call(0x3A5678u, 0x2D2C4Cu, {I(pHead), I(0x44D100u)}); // strcmp
            t2 = static_cast<int32_t>(c.v0());
        }
        t3 = t2 != 0;
    }
    if (((t3 != 0) || (!feq(c.f32((c.u32((self + 0x24u)) + 0x4u)), 1.3f))))
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x24u)) + 0x8u))) == 0)
    {
        goto done;
    }
    pHit = (c.u32((self + 0x24u)) + 0x10u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u16((c.u32((self + 0x24u)) + 0x8u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8((pHit + 0x28u))) == static_cast<int32_t>(no))
            {
                if (static_cast<int32_t>(on) == 1)
                {
                    c.put8((pHit + 0x29u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((pHit + 0x29u))) | 1));
                }
                else
                {
                    c.put8((pHit + 0x29u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((pHit + 0x29u))) & (-2)));
                }
            }
        }
        i = i + 1u;
        pHit = pHit + 108u;
    }
done:
    return c.leave();
}

// cSnd::GetBgmVolAdd (cSnd_GetBgmHitScale)
template <class Env>
bool f2D2CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pHead{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    t3 = c.u32((self + 0x24u)) != 0;
    if (t3 != 0)
    {
        pHead = c.u32((self + 0x24u));
        {
            c.call(0x3A5678u, 0x2D2D14u, {I(pHead), I(0x44D100u)}); // strcmp
            t2 = static_cast<int32_t>(c.v0());
        }
        t3 = t2 == 0;
    }
    if (((t3 != 0) && feq(c.f32((c.u32((self + 0x24u)) + 0x4u)), 1.3f)))
    {
        result = c.f32((c.u32((self + 0x24u)) + 0xCu));
        goto done;
    }
    result = 0.018f;
done:
    c.returnF(result);
    return c.leave();
}

// cSnd::SetBgmLevel (cSnd_SetBgmLevel)
template <class Env>
bool f2D2D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t blk{};
    int32_t no{};
    int32_t level{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    level = static_cast<int32_t>(c.arg(3));
    time = c.argF(0);
    c.put32((self + 0x118u), blk);
    c.put32((self + 0x11Cu), no);
    c.put32((self + 0x120u), level);
    c.putF((self + 0x124u), time);
done:
    return c.leave();
}

// cSnd::GetBgmData (cSnd_GetBgmData)
template <class Env>
bool f2D2D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    result = (c.u32((self + 0x40u)) + static_cast<uint32_t>(no) * 68u);
done:
    c.returnI(result);
    return c.leave();
}

// cSnd::GetBgm (func_002D2DB0)
template <class Env>
bool f2D2DB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    result = (c.u32((self + 0x38u)) + static_cast<uint32_t>(no) * 220u);
done:
    c.returnI(result);
    return c.leave();
}

// cSndTransferList::cSndTransferList (func_002D2DC8)
template <class Env>
bool f2D2DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    t1 = (self + 0x40u);
    t2 = 15;
    for (;;)
    {
        {
            c.call(0x2D3200u, 0x2D2E04u, {I(t1)}); // cSndTransfer::init
        }
        t1 += 192u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0xC40u), 1);
done:
    c.returnI(self);
    return c.leave();
}

// ---- src/cod/001bfb80.c

// Ring_stepToAccepted
template <class Env>
bool f2D2E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t tries{};
    uint32_t end{};
    uint32_t start{};
    int32_t accepted{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    L1_again:;
    c.call(0x2D34A8u, 0x2D2E6Cu, {I(c.u32(self))}); // func_002D34A8
    c.call(0x2D3210u, 0x2D2E74u, {I(c.u32(self))}); // func_002D3210
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    tries = 1;
    end = (self + 0xC40u);
    start = (self + 0x40u);
    accepted = 1;
    for (;;)
    {
        {
            c.put32(self, (c.u32(self) + 0xC0u));
            if (!(c.u32(self) < end))
            {
                c.put32(self, start);
            }
            c.call(0x2D3210u, 0x2D2EACu, {I(c.u32(self))}); // func_002D3210
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == accepted)
            {
                c.loop();
                goto L1_again;
            }
            tries = add(tries, 1);
        }
        if (!(tries < 16)) break;
        c.loop();
    }
    c.put32(self, 0x0u);
done:
    return c.leave();
}

// ---- ntb/src/cSnd_2.cpp

// cSndTransferList::IsEnd (BankTable_isKeyFree)
template <class Env>
bool f2D2EE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t result{};
    uint32_t pTransfer{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (id == 0)
    {
        result = 1;
        goto done;
    }
    if (!(c.u32(self) != 0))
    {
        result = 1;
        goto done;
    }
    if (c.s32((c.u32(self) + 0x80u)) == id)
    {
        result = 0;
        goto done;
    }
    pTransfer = (self + 0x40u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D3210u, 0x2D2F38u, {I(pTransfer)}); // cSndTransfer::isUse
            t1 = static_cast<int32_t>(c.v0());
            if (((t1 != 0) && (c.s32((pTransfer + 0x80u)) == id)))
            {
                result = 0;
                goto done;
            }
        }
        i = add(i, 1);
        pTransfer = pTransfer + 192u;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSndTransferList::Send (ReqQueue_push)
template <class Env>
bool f2D2F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t mode{};
    uint32_t pSrc{};
    uint32_t dst{};
    uint32_t size{};
    uint32_t pTransfer{};
    uint32_t t1{};
    int32_t result{};
    int32_t id{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    pSrc = static_cast<uint32_t>(c.arg(2));
    dst = static_cast<uint32_t>(c.arg(3));
    size = static_cast<uint32_t>(c.arg(4));
    c.call(0x2D3110u, 0x2D2FB4u, {I(self)}); // cSndTransferList::GetFree
    t1 = static_cast<uint32_t>(c.v0());
    pTransfer = t1;
    if (!(pTransfer != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2D3190u, 0x2D2FC8u, {I(self)}); // cSndTransferList::GetNewId
    t2 = static_cast<int32_t>(c.v0());
    id = t2;
    c.call(0x2D3240u, 0x2D2FE8u, {I(pTransfer), I(mode), I(pSrc), I(dst), I(size), I(id)}); // cSndTransfer::start
    if (!(c.u32(self) != 0))
    {
        c.put32(self, pTransfer);
    }
    result = id;
done:
    c.returnI(result);
    return c.leave();
}

// cSndTransferList::SendIop (Forward2D2F78_2D3020)
template <class Env>
bool f2D3020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSrc{};
    uint32_t dst{};
    uint32_t size{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pSrc = static_cast<uint32_t>(c.arg(1));
    dst = static_cast<uint32_t>(c.arg(2));
    size = static_cast<uint32_t>(c.arg(3));
    c.call(0x2D2F78u, 0x2D3040u, {I(self), I(0), I(pSrc), I(dst), I(size)}); // cSndTransferList::Send
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cSndTransferList::SendIop (cSif_allocAndForward)
template <class Env>
bool f2D3050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSrc{};
    uint32_t ppIop{};
    uint32_t size{};
    uint32_t iop{};
    uint32_t t1{};
    int32_t id{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pSrc = static_cast<uint32_t>(c.arg(1));
    ppIop = static_cast<uint32_t>(c.arg(2));
    size = static_cast<uint32_t>(c.arg(3));
    c.put32(ppIop, 0x0u);
    c.call(0x3B5968u, 0x2D3088u, {I(size)}); // sceSifAllocIopHeap
    t1 = static_cast<uint32_t>(c.v0());
    iop = t1;
    if (iop != 0)
    {
        c.call(0x2D3020u, 0x2D30A4u, {I(self), I(pSrc), I(iop), I(size)}); // cSndTransferList::SendIop
        t2 = static_cast<int32_t>(c.v0());
        id = t2;
        if (id != 0)
        {
            c.put32(ppIop, iop);
            result = id;
            goto done;
        }
        c.call(0x3B5A50u, 0x2D30BCu, {I(iop)}); // sceSifFreeIopHeap
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cSndTransferList::SendSpu (func_002D30E0)
template <class Env>
bool f2D30E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSrc{};
    uint32_t dst{};
    uint32_t size{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pSrc = static_cast<uint32_t>(c.arg(1));
    dst = static_cast<uint32_t>(c.arg(2));
    size = static_cast<uint32_t>(c.arg(3));
    c.call(0x2D2F78u, 0x2D3100u, {I(self), I(1), I(pSrc), I(dst), I(size)}); // cSndTransferList::Send
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cSndTransferList::GetFree (Ring_findRejectedRecord)
template <class Env>
bool f2D3110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTransfer{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pTransfer = (self + 0x40u);
    if (c.u32(self) != 0)
    {
        pTransfer = c.u32(self);
        i = 1;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 16)) break;
            {
                pTransfer = pTransfer + 192u;
                if (pTransfer >= (self + 0xC40u))
                {
                    pTransfer = (self + 0x40u);
                }
                c.call(0x2D3210u, 0x2D3168u, {I(pTransfer)}); // cSndTransfer::isUse
                t1 = static_cast<int32_t>(c.v0());
                if (!(t1 != 0))
                {
                    break;
                }
            }
            i = add(i, 1);
            c.loop();
        }
    }
    result = pTransfer;
done:
    c.returnI(result);
    return c.leave();
}

// cSndTransferList::GetNewId (func_002D3190)
template <class Env>
bool f2D3190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0xC40u), add(c.s32((self + 0xC40u)), 1));
    if (c.s32((self + 0xC40u)) == 0)
    {
        c.put32((self + 0xC40u), 1);
    }
    result = c.s32((self + 0xC40u));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150608.c

// func_002D31B0
template <class Env>
bool f2D31B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x2D2DC8u, 0x2D31D4u, {I(0x603A40u)}); // func_002D2DC8
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002D31E0
template <class Env>
bool f2D31E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2D31B0u, 0x2D31F4u, {I(1), I(0xFFFF)}); // func_002D31B0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cSndTransfer.cpp

// cSndTransfer::init (func_002D3200)
template <class Env>
bool f2D3200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = self;
done:
    c.returnI(result);
    return c.leave();
}

// cSndTransfer::isUse (func_002D3210)
template <class Env>
bool f2D3210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>((c.u32(self) & 1u));
done:
    c.returnI(result);
    return c.leave();
}

// cSndTransfer::clear (func_002D3220)
template <class Env>
bool f2D3220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2D3234u, {I(self), I(0), I(0xC0u)}); // memset
done:
    return c.leave();
}

// cSndTransfer::start (func_002D3240)
template <class Env>
bool f2D3240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t mode{};
    uint32_t pSrc{};
    uint32_t dst{};
    uint32_t size{};
    int32_t id{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    pSrc = static_cast<uint32_t>(c.arg(2));
    dst = static_cast<uint32_t>(c.arg(3));
    size = static_cast<uint32_t>(c.arg(4));
    id = static_cast<int32_t>(c.arg(5));
    c.put32(self, 1u);
    c.put32((self + 0x4u), mode);
    c.put32((self + 0x8u), pSrc);
    if (mode == 0)
    {
        c.put32((self + 0xCu), dst);
        c.put32((self + 0x6Cu), 0u);
    }
    else
    {
        c.put32((self + 0x6Cu), dst);
        c.put32((self + 0xCu), 0u);
    }
    c.put32((self + 0x80u), id);
    c.put32((self + 0x74u), size);
    c.put32((self + 0x70u), 0u);
done:
    return c.leave();
}

// cSndTransfer::sendToIop (StreamBuf_startRead)
template <class Env>
bool f2D3278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t size{};
    uint32_t rest{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (c.s32((self + 0x4u)) == 0)
    {
        size = c.u32((self + 0x74u));
    }
    else
    {
        rest = c.u32((self + 0x74u));
        size = c.u32((self + 0x68u));
        if (rest < size)
        {
            size = rest;
        }
    }
    if (size == 0u)
    {
        c.put32(((self + static_cast<uint32_t>(no) * 4u) + 0x10u), 3);
        goto done;
    }
    c.put32(((self + static_cast<uint32_t>(no) * 16u) + 0x40u), (c.u32((self + 0x8u)) + c.u32((self + 0x70u))));
    if (c.s32((self + 0x4u)) == 0)
    {
        c.put32(((self + static_cast<uint32_t>(no) * 16u) + 0x44u), (c.u32((self + 0xCu)) + c.u32((self + 0x70u))));
    }
    else
    {
        c.put32(((self + static_cast<uint32_t>(no) * 16u) + 0x44u), c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x84u)));
    }
    c.put32(((self + static_cast<uint32_t>(no) * 16u) + 0x48u), size);
    c.put32(((self + static_cast<uint32_t>(no) * 16u) + 0x4Cu), 0u);
    c.call(0x3B2148u, 0x2D3340u, {I(((self + static_cast<uint32_t>(no) * 16u) + 0x40u)), I(1)}); // sceSifSetDma
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(((self + static_cast<uint32_t>(no) * 4u) + 0x60u), static_cast<int32_t>(t1));
    c.put32((self + 0x70u), c.u32((self + 0x70u)) + size);
    c.put32((self + 0x74u), c.u32((self + 0x74u)) - size);
    c.put32(self, c.u32(self) | 2u);
done:
    return c.leave();
}

// cSndTransfer::startSpu (func_002D3388)
template <class Env>
bool f2D3388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t shift{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t retry{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once3{};
    self = static_cast<uint32_t>(c.arg(0));
    shift = 0;
    c.put32((self + 0x78u), 0u);
    c.put32((self + 0x7Cu), c.u32((self + 0x74u)));
    c.put32((self + 0x8Cu), 0);
    c.put32((self + 0x90u), 0u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x10u), 0);
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x84u), 0x0u);
        }
        i = add(i, 1);
    }
    for (;;)
    {
        {
            retry = 0u;
            c.put32((self + 0x68u), static_cast<uint32_t>((0x20000 >> (static_cast<uint32_t>(shift) & 31u))));
            shift = add(shift, 1);
            i = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(i < 2)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    c.call(0x3B5968u, 0x2D3410u, {I(c.u32((self + 0x68u)))}); // sceSifAllocIopHeap
                    t1 = static_cast<uint32_t>(c.v0());
                    c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x84u), t1);
                    if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x84u)) == 0x0u)
                    {
                        retry = 1u;
                        i = 0;
                        once3 = 0u;
                        for (;;)
                        {
                            if (!(i < 2)) break;
                            if (once3 != 0u) c.loop();
                            once3 = 1u;
                            {
                                if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x84u)) != 0)
                                {
                                    c.call(0x3B5A50u, 0x2D3444u, {I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x84u)))}); // sceSifFreeIopHeap
                                }
                                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x84u), 0x0u);
                            }
                            i = add(i, 1);
                        }
                        break;
                    }
                }
                i = add(i, 1);
            }
        }
        if (!(retry != 0)) break;
        c.loop();
    }
    c.put32(self, c.u32(self) | 2u);
done:
    return c.leave();
}

// cSndTransfer::move (func_002D34A8)
template <class Env>
bool f2D34A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D3210u, 0x2D34DCu, {I(self)}); // cSndTransfer::isUse
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    if (c.s32((self + 0x4u)) == 0)
    {
        if ((c.u32(self) & 2u) != 0)
        {
            c.call(0x3B0040u, 0x2D3504u, {I(static_cast<uint32_t>(c.s32((self + 0x60u))))}); // sceSifDmaStat
            t2 = static_cast<int32_t>(c.v0());
            if (t2 < 0)
            {
                c.call(0x2D3220u, 0x2D36A0u, {I(self)}); // cSndTransfer::clear
            }
        }
        else
        {
            c.call(0x2D3278u, 0x2D351Cu, {I(self), I(0)}); // cSndTransfer::sendToIop
        }
        goto done;
    }
    if (!((c.u32(self) & 2u) != 0))
    {
        c.call(0x2D3388u, 0x2D3538u, {I(self)}); // cSndTransfer::startSpu
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            switch (c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x10u)))
            {
                case 0:;
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x10u), 1);
                c.call(0x2D3278u, 0x2D359Cu, {I(self), I(i)}); // cSndTransfer::sendToIop
                break;
                case 1:;
                c.call(0x3B0040u, 0x2D35B0u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x60u))))}); // sceSifDmaStat
                t3 = static_cast<int32_t>(c.v0());
                if (((t3 < 0) && (c.s32((self + 0x8Cu)) == 0)))
                {
                    c.put32((self + 0x8Cu), 1);
                    c.put32((self + 0x90u), ((c.u32((self + 0x7Cu)) < c.u32((self + 0x68u))) ? c.u32((self + 0x7Cu)) : c.u32((self + 0x68u))));
                    c.call(0x3A12B8u, 0x2D3604u, {I(1), I(0x80D0), I(0), I(0), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x84u))), I((c.u32((self + 0x6Cu)) + c.u32((self + 0x78u)))), I(c.u32((self + 0x90u)))}); // sceSdRemote
                    c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x10u), 2);
                }
                break;
                case 2:;
                c.call(0x3A12B8u, 0x2D361Cu, {I(1), I(0x80F0), I(0), I(0)}); // sceSdRemote
                t4 = static_cast<int32_t>(c.v0());
                if (t4 == 1)
                {
                    c.put32((self + 0x8Cu), 2);
                }
                if (c.s32((self + 0x8Cu)) == 2)
                {
                    c.put32((self + 0x78u), c.u32((self + 0x78u)) + c.u32((self + 0x90u)));
                    c.put32((self + 0x7Cu), c.u32((self + 0x7Cu)) - c.u32((self + 0x90u)));
                    if (c.u32((self + 0x74u)) != 0)
                    {
                        c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x10u), 0);
                    }
                    else
                    {
                        c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x10u), 3);
                    }
                    c.put32((self + 0x8Cu), 0);
                }
                case 3:;
                if (c.u32((self + 0x7Cu)) == 0u)
                {
                    i = 0;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(i < 2)) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x84u)) != 0)
                            {
                                c.call(0x3B5A50u, 0x2D368Cu, {I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x84u)))}); // sceSifFreeIopHeap
                                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x84u), 0x0u);
                            }
                        }
                        i = add(i, 1);
                    }
                    c.call(0x2D3220u, 0x2D36A0u, {I(self)}); // cSndTransfer::clear
                    goto done;
                }
                break;
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- ntb/src/cMoviePlayer.cpp

// cMoviePlayer::cMoviePlayer (func_002D36E8)
template <class Env>
bool f2D36E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0x14u), 0x0u);
    c.put32((self + 0x18u), 0x0u);
    c.put32((self + 0xA8u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cMoviePlayer::Release (FreeResourceNode_2D3710)
template <class Env>
bool f2D3710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x345EC8u, 0x2D3734u, {I(c.u32(self))}); // mwPlyStop
    }
    c.call(0x2D40F8u, 0x2D373Cu, {I(self)}); // cMoviePlayer::Free
done:
    return c.leave();
}

// cMoviePlayer::Move (func_002D3750)
template <class Env>
bool f2D3750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t pSrc{};
    uint32_t pDst{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        if (c.u32(self) != 0)
        {
            t1 = 1u;
            goto end1;
        }
        t1 = 0u;
    }
end1:;
    if (!(t1 != 0))
    {
        goto done;
    }
    t3 = (static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 0x40000000u) != 0;
    if (t3 != 0)
    {
        c.call(0x2D42B0u, 0x2D37A4u, {I(self)}); // cMoviePlayer::GetFrameNo
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 > 30;
    }
    if (((t3 != 0) && ((c.u64(0x747640u) & UINT64_C(0x800000)) != 0)))
    {
        c.call(0x2D42E0u, 0x2D37CCu, {I(self)}); // cMoviePlayer::Stop
    }
    c.call(0x346848u, 0x2D37D4u, {I(c.u32(self))}); // mwPlyGetStat
    t4 = static_cast<int32_t>(c.v0());
    c.put32((self + 0xA4u), t4);
    if (c.s32((self + 0xA4u)) == 4)
    {
        c.put32((self + 0x60u), 1);
    }
    if (c.u32((self + 0x8u)) == 0x0u)
    {
        c.call(0x2E0DA8u, 0x2D3824u, {I(32), I(32), I(0), I(2), I(0x44D160u)}); // printf
    }
    else
    {
        if (c.u32(c.u32((self + 0x8u))) != 0)
        {
            c.call(0x2E0DA8u, 0x2D3824u, {I(32), I(32), I(0), I(2), I(0x44D170u)}); // printf
        }
        else
        {
            c.call(0x2E0DA8u, 0x2D3848u, {I(32), I(32), I(0), I(2), I(0x44D178u)}); // printf
        }
    }
    switch (c.s32((self + 0x60u)))
    {
        case 0:;
        c.call(0x2D4248u, 0x2D3888u, {I(self)}); // cMoviePlayer::GetFrame
        if (c.u32(c.u32((self + 0x8u))) != 0)
        {
            if ((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 0x40u) != 0)
            {
                c.put32((self + 0x18u), (c.u32((self + 0x14u)) + 0x40u));
            }
            else
            {
                c.put32((self + 0x18u), c.u32((self + 0x14u)));
            }
            switch (c.s32((self + 0x28u)))
            {
                case 0:;
                case 17:;
                if ((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 8u) != 0)
                {
                    if (c.s32((self + 0x30u)) == 1)
                    {
                        c.call(0x3471F0u, 0x2D3940u, {I(c.u32(self)), I((mul(c.s32((c.u32((self + 0x8u)) + 0xCu)), 4))), I(c.s32((c.u32((self + 0x8u)) + 0x10u)))}); // mwPlyFxSetOutBufPitchHeight
                        c.call(0x349960u, 0x2D3A44u, {I(c.u32(self)), I(c.u32((self + 0x8u))), I(c.u32((self + 0x18u)))}); // mwPlyFxCnvFrmLine
                    }
                    else
                    {
                        c.call(0x2D4B08u, 0x2D3968u, {I(self), I(c.u32(c.u32((self + 0x8u)))), I(c.s32((c.u32((self + 0x8u)) + 0xCu))), I(c.s32((c.u32((self + 0x8u)) + 0x10u))), I(c.u32((self + 0x18u))), I((mul(c.s32((c.u32((self + 0x8u)) + 0xCu)), 4))), I(c.s32((c.u32((self + 0x8u)) + 0x10u)))}); // cMoviePlayer::CopyPicture
                    }
                }
                else
                {
                    c.put32((self + 0x18u), c.u32(c.u32((self + 0x8u))));
                }
                break;
                case 33:;
                if ((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 8u) != 0)
                {
                    c.call(0x349960u, 0x2D3A44u, {I(c.u32(self)), I(c.u32((self + 0x8u))), I(c.u32((self + 0x18u)))}); // mwPlyFxCnvFrmLine
                }
                else
                {
                    c.call(0x3498E8u, 0x2D39A0u, {I(c.u32(self)), I(c.u32((self + 0x8u))), I(c.u32((self + 0x18u)))}); // mwPlyFxCnvFrmStrip
                    pSrc = c.u32(c.u32((self + 0x8u)));
                    pDst = (c.u32((self + 0x18u)) | 0x30000000u);
                    i = 0;
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(i < (quotient(static_cast<int32_t>(c.s16((self + 0x1Cu))), 16)))) break;
                        if (once0 != 0u) c.loop();
                        once0 = 1u;
                        {
                            c.call(0x3A5148u, 0x2D39F0u, {I(pDst), I(pSrc), I(static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s16((self + 0x1Eu))), 16)), 2))))}); // memcpy
                            pDst = pDst + static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s16((self + 0x1Eu))), 16)), 2)));
                            pSrc = pSrc + static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s16((self + 0x1Eu))), 16)), 4)));
                        }
                        i = add(i, 1);
                    }
                }
                break;
                case 49:;
                case 65:;
                if ((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 8u) != 0)
                {
                    c.call(0x349960u, 0x2D3A44u, {I(c.u32(self)), I(c.u32((self + 0x8u))), I(c.u32((self + 0x18u)))}); // mwPlyFxCnvFrmLine
                }
                else
                {
                    c.call(0x3498E8u, 0x2D3A58u, {I(c.u32(self)), I(c.u32((self + 0x8u))), I(c.u32((self + 0x18u)))}); // mwPlyFxCnvFrmStrip
                }
                break;
                case 257:;
                c.call(0x3A5148u, 0x2D3A84u, {I((c.u32((self + 0x18u)) | 0x30000000u)), I(c.u32(c.u32((self + 0x8u)))), I(static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s16((self + 0x1Cu))), static_cast<int32_t>(c.s16((self + 0x1Eu))))), 4))))}); // memcpy
                break;
            }
        }
        if ((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 1u) != 0)
        {
            c.call(0x2D4340u, 0x2D3A9Cu, {I(self)}); // cMoviePlayer::SetPicture
        }
        if (((c.s32((self + 0xA4u)) == 3) && (c.u32(c.u32((self + 0x8u))) == 0x0u)))
        {
            c.put32((self + 0x60u), 1);
        }
        break;
        case 1:;
        if (c.u32(self) != 0)
        {
            c.call(0x345EC8u, 0x2D3ADCu, {I(c.u32(self))}); // mwPlyStop
        }
        c.put32((self + 0x60u), 2);
        case 2:;
        c.call(0x2D40F8u, 0x2D3AECu, {I(self)}); // cMoviePlayer::Free
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x50u))))
    {
        c.putF((self + 0x44u), fsub(c.f32((self + 0x44u)), (fdiv((fsub(c.f32((self + 0x44u)), (fmul(c.f32((self + 0x48u)), c.f32((self + 0x4Cu)))))), c.f32((self + 0x50u))))));
        c.putF((self + 0x50u), fsub(c.f32((self + 0x50u)), 1.0f));
    }
    else
    {
        c.putF((self + 0x44u), (fmul(c.f32((self + 0x48u)), c.f32((self + 0x4Cu)))));
    }
    if (c.u32(self) != 0)
    {
        c.call(0x346A48u, 0x2D3B84u, {I(c.u32(self)), I(static_cast<int32_t>(c.s16((0x3F2060u + static_cast<uint32_t>(toInt(c.f32((self + 0x44u)))) * 2u))))}); // mwPlySetOutVol
    }
done:
    return c.leave();
}

// cMoviePlayer::Start (cMovieTrack_start)
template <class Env>
bool f2D3BA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSet{};
    uint8_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t file{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    pSet = static_cast<uint32_t>(c.arg(1));
    {
        if (c.u32(self) != 0)
        {
            t1 = 1u;
            goto end1;
        }
        t1 = 0u;
    }
end1:;
    if (static_cast<int32_t>(t1) == 1)
    {
        result = 0;
        goto done;
    }
    c.call(0x3A57C4u, 0x2D3BF4u, {I((self + 0x64u)), I(c.u32(pSet))}); // strcpy
    c.call(0x2D3C78u, 0x2D3C00u, {I(self), I(pSet)}); // cMoviePlayer::Setup
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        c.call(0x2D3710u, 0x2D3C10u, {I(self)}); // cMoviePlayer::Release
        result = 0;
        goto done;
    }
    c.call(0x1FF9C0u, 0x2D3C2Cu, {I(0x580D40u), I((self + 0x64u)), I(0x0u), I(0x0u)}); // cDir::getFileNo
    t3 = static_cast<int32_t>(c.v0());
    file = t3;
    if ((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 4u) != 0)
    {
        c.call(0x347BC0u, 0x2D3C48u, {I(c.u32(self)), I(0), I(file)}); // mwPlyStartAfsLp
    }
    else
    {
        c.call(0x346078u, 0x2D3C58u, {I(c.u32(self)), I(0), I(file)}); // mwPlyStartAfs
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cMoviePlayer::Setup (func_002D3C78)
template <class Env>
bool f2D3C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSet{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pSet = static_cast<uint32_t>(c.arg(1));
    c.put16((self + 0x1Cu), static_cast<int16_t>(c.u16((pSet + 0x4u))));
    c.put16((self + 0x1Eu), static_cast<int16_t>(c.u16((pSet + 0x6u))));
    c.put16((self + 0x20u), static_cast<int16_t>(c.u16((pSet + 0x8u))));
    c.put16((self + 0x22u), static_cast<int16_t>(c.u16((pSet + 0xAu))));
    c.put16((self + 0x24u), static_cast<int16_t>(c.u16((pSet + 0xCu))));
    c.put16((self + 0x26u), static_cast<int16_t>(c.u16((pSet + 0xEu))));
    c.put32((self + 0x28u), c.s32((pSet + 0x14u)));
    c.put32((self + 0x2Cu), c.s32((pSet + 0x18u)));
    c.put32((self + 0x30u), c.s32((pSet + 0x1Cu)));
    c.put32((self + 0x34u), c.s32((pSet + 0x10u)));
    c.put32((self + 0x38u), c.s32((pSet + 0x20u)));
    c.call(0x3756F0u, 0x2D3CECu, {}); // SdeSystemOutModeGet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 2)
    {
        c.putF((self + 0x48u), toFloat(c.s32((pSet + 0x28u))));
        c.putF((self + 0x44u), c.f32((self + 0x48u)));
    }
    else
    {
        c.putF((self + 0x48u), toFloat(c.s32((pSet + 0x24u))));
        c.putF((self + 0x44u), c.f32((self + 0x48u)));
    }
    c.put32((self + 0x3Cu), static_cast<int32_t>(c.u32((pSet + 0x2Cu))));
    c.put32((self + 0x58u), (-1));
    c.put32((self + 0x5Cu), (-1));
    c.putF((self + 0x4Cu), 1.0f);
    c.putF((self + 0x50u), 0.0f);
    c.call(0x2D3D88u, 0x2D3D44u, {I(self)}); // cMoviePlayer::Create
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x60u), 0);
    if (!((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 2u) != 0))
    {
        c.call(0x345F48u, 0x2D3D6Cu, {I(c.u32(self)), I(1)}); // mwPlyPause
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cMoviePlayer::Create (func_002D3D88)
template <class Env>
bool f2D3D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // prm
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t result{};
    uint32_t size{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t pFile{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t pPicture{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t size_2{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x30u);
    c.call(0x3A52F0u, 0x2D3DC0u, {I(o0), I(0), I(0x30u)}); // memset
    c.put32((o0 + 0x20u), c.s32((self + 0x28u)));
    c.put32(o0, c.s32((self + 0x2Cu)));
    c.put32((o0 + 0x4u), c.s32((self + 0x34u)));
    c.put32((o0 + 0x8u), static_cast<int32_t>(c.s16((self + 0x1Cu))));
    c.put32((o0 + 0xCu), static_cast<int32_t>(c.s16((self + 0x1Eu))));
    c.put32((o0 + 0x10u), c.s32((self + 0x38u)));
    c.put32((o0 + 0x14u), 1);
    c.put32((o0 + 0x24u), c.s32((self + 0x30u)));
    c.call(0x342F98u, 0x2D3E08u, {I(o0)}); // mwPlyCalcWorkCprmSfd
    t1 = static_cast<int32_t>(c.v0());
    c.put32((o0 + 0x1Cu), t1);
    c.put32((o0 + 0x18u), 0x0u);
    c.call(0x30EE08u, 0x2D3E20u, {I(0x90u), I(0x80u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x8u), t3);
    if (c.u32((self + 0x8u)) == 0x0u)
    {
        c.call(0x2D40F8u, 0x2D40B8u, {I(self)}); // cMoviePlayer::Free
        result = 0;
        goto done;
    }
    c.call(0x3A52F0u, 0x2D3E38u, {I(c.u32((self + 0x8u))), I(0), I(0x90u)}); // memset
    if ((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 1u) != 0)
    {
        size = static_cast<uint32_t>((shl((quotient((add((quotient((mul(static_cast<int32_t>(c.s16((self + 0x1Cu))), 6)), 16)), 38)), 16)), 8)));
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 2)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x30EE08u, 0x2D3E98u, {I(size), I(0x80u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
                t5 = static_cast<uint32_t>(c.v0());
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0xCu), t5);
                if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0xCu)) == 0x0u)
                {
                    c.call(0x2D40F8u, 0x2D40B8u, {I(self)}); // cMoviePlayer::Free
                    result = 0;
                    goto done;
                }
                c.call(0x3B0640u, 0x2D3EB4u, {I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0xCu))), I(((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0xCu)) + size) - 0x1u))}); // InvalidDCache
            }
            i = add(i, 1);
        }
        c.call(0x2D45B0u, 0x2D3ECCu, {I(self), I(0)}); // cMoviePlayer::InitPacket
        c.call(0x2D45B0u, 0x2D3ED8u, {I(self), I(1)}); // cMoviePlayer::InitPacket
    }
    if ((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 0x40u) != 0)
    {
        c.call(0x30EE08u, 0x2D3F04u, {I(((static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s16((self + 0x1Cu))), static_cast<int32_t>(c.s16((self + 0x1Eu))))), 4))) + 0x10u) + 0x30u)), I(0x80u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
        t7 = static_cast<uint32_t>(c.v0());
        pFile = t7;
        c.put32((self + 0x14u), pFile);
        c.call(0x3A5DA0u, 0x2D3F20u, {I(pFile), I(0x44D188u), I(4u)}); // strncpy
        c.put8((pFile + 0x4u), 4u);
        c.put8((pFile + 0x5u), 0u);
        c.put16((pFile + 0x6u), 1u);
        pPicture = (pFile + 0x10u);
        c.put32(pPicture, (static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s16((self + 0x1Cu))), static_cast<int32_t>(c.s16((self + 0x1Eu))))), 4))) + 0x30u));
        c.put32((pPicture + 0x4u), 0u);
        c.put32((pPicture + 0x8u), static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s16((self + 0x1Cu))), static_cast<int32_t>(c.s16((self + 0x1Eu))))), 4))));
        c.put16((pPicture + 0xCu), 0x30u);
        c.put16((pPicture + 0xEu), 0u);
        c.put8((pPicture + 0x10u), 0u);
        c.put8((pPicture + 0x11u), 1u);
        c.put8((pPicture + 0x12u), 0u);
        c.put8((pPicture + 0x13u), 3u);
        c.put16((pPicture + 0x14u), static_cast<uint16_t>(c.s16((self + 0x1Cu))));
        c.put16((pPicture + 0x16u), static_cast<uint16_t>(c.s16((self + 0x1Eu))));
        c.call(0x309C30u, 0x2D3FA4u, {I(0), I(static_cast<int32_t>(c.s16((self + 0x1Cu))))}); // Tim2CalcBufWidth
        t8 = static_cast<int32_t>(c.v0());
        c.call(0x309D40u, 0x2D3FB0u, {I(static_cast<int32_t>(c.s16((self + 0x1Cu))))}); // Tim2GetLog2
        t9 = static_cast<int32_t>(c.v0());
        c.call(0x309D40u, 0x2D3FBCu, {I(static_cast<int32_t>(c.s16((self + 0x1Eu))))}); // Tim2GetLog2
        t10 = static_cast<int32_t>(c.v0());
        c.put64((pPicture + 0x18u), (((((((((((UINT64_C(0x0) | (static_cast<uint64_t>(t8) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>(t9) << 26)) | (static_cast<uint64_t>(t10) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)));
        c.put64((pPicture + 0x20u), UINT64_C(0x60));
        c.put32((pPicture + 0x28u), 0u);
        c.put32((pPicture + 0x2Cu), 0u);
    }
    else
    {
        if ((((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 8u) != 0) || (c.s32((self + 0x30u)) == 1)))
        {
            c.call(0x30EE08u, 0x2D402Cu, {I(static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s16((self + 0x1Cu))), static_cast<int32_t>(c.s16((self + 0x1Eu))))), 4)))), I(0x80u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
            t12 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x14u), t12);
        }
        else
        {
            c.put32((self + 0x14u), 0x0u);
        }
    }
    c.put32((self + 0x18u), 0x0u);
    c.call(0x343E28u, 0x2D403Cu, {I(o0)}); // mwPlyCreateSofdec
    t13 = static_cast<uint32_t>(c.v0());
    c.put32(self, t13);
    if (c.u32(self) == 0x0u)
    {
        c.call(0x2D40F8u, 0x2D40B8u, {I(self)}); // cMoviePlayer::Free
        result = 0;
        goto done;
    }
    if (c.s32((self + 0x28u)) == 49)
    {
        c.call(0x347700u, 0x2D4070u, {I(c.u32(self)), I(static_cast<int32_t>(c.s16((self + 0x40u)))), I(static_cast<int32_t>(c.s16((self + 0x42u)))), I(((c.s32((self + 0x3Cu)) >> 4) & 1))}); // mwPlyFxSetLumiPrm
    }
    if ((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 0x80000000u) != 0)
    {
        c.call(0x3261F0u, 0x2D4084u, {}); // func_003261F0
        c.call(0x3481D8u, 0x2D408Cu, {}); // mwPlyCalcWorkSst
        t14 = static_cast<uint32_t>(c.v0());
        size_2 = t14;
        c.call(0x30EE08u, 0x2D40A0u, {I(size_2), I(0x80u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
        t16 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0xA8u), t16);
        if (c.u32((self + 0xA8u)) == 0x0u)
        {
            result = 1;
            goto done;
        }
        c.call(0x342870u, 0x2D40D0u, {I(c.u32(self)), I(c.u32((self + 0xA8u))), I(size_2)}); // mwPlyAttachSst
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cMoviePlayer::Free (ResHolder_release)
template <class Env>
bool f2D40F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    uint32_t p_3{};
    uint32_t t3{};
    uint32_t p_4{};
    uint32_t t4{};
    uint32_t p_5{};
    uint32_t t5{};
    uint32_t p_6{};
    uint32_t t6{};
    uint32_t p_7{};
    uint32_t t7{};
    uint32_t p_8{};
    uint32_t t8{};
    uint32_t p_9{};
    uint32_t t9{};
    uint32_t p_10{};
    uint32_t t10{};
    uint32_t p_11{};
    uint32_t t11{};
    uint32_t p_12{};
    uint32_t t12{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<uint32_t>(c.s32((self + 0x3Cu))) & 0x80000000u) != 0)
    {
        if (c.u32(self) != 0)
        {
            c.call(0x342888u, 0x2D4124u, {I(c.u32(self))}); // mwPlyDetachSst
        }
        if (c.u32((self + 0xA8u)) != 0)
        {
            p = c.u32((self + 0xA8u));
            {
                p_2 = p;
                {
                    t2 = (p_2 - 0x20u);
                }
                t1 = c.u32(t2);
            }
            c.call(0x2A9680u, 0x2D4138u, {I(t1), I(c.u32((self + 0xA8u)))}); // cHeap::free
        }
        c.put32((self + 0xA8u), 0x0u);
        c.call(0x326208u, 0x2D4140u, {}); // func_00326208
    }
    if (c.u32(self) != 0)
    {
        c.call(0x3443C8u, 0x2D4154u, {I(c.u32(self))}); // mwPlyDestroy
    }
    if (c.u32((self + 0x4u)) != 0)
    {
        p_3 = c.u32((self + 0x4u));
        {
            p_4 = p_3;
            {
                t4 = (p_4 - 0x20u);
            }
            t3 = c.u32(t4);
        }
        c.call(0x2A9680u, 0x2D4168u, {I(t3), I(c.u32((self + 0x4u)))}); // cHeap::free
    }
    if (c.u32((self + 0x8u)) != 0)
    {
        p_5 = c.u32((self + 0x8u));
        {
            p_6 = p_5;
            {
                t6 = (p_6 - 0x20u);
            }
            t5 = c.u32(t6);
        }
        c.call(0x2A9680u, 0x2D417Cu, {I(t5), I(c.u32((self + 0x8u)))}); // cHeap::free
    }
    if (c.u32((self + 0xCu)) != 0)
    {
        p_7 = c.u32((self + 0xCu));
        {
            p_8 = p_7;
            {
                t8 = (p_8 - 0x20u);
            }
            t7 = c.u32(t8);
        }
        c.call(0x2A9680u, 0x2D4190u, {I(t7), I(c.u32((self + 0xCu)))}); // cHeap::free
    }
    if (c.u32((self + 0x10u)) != 0)
    {
        p_9 = c.u32((self + 0x10u));
        {
            p_10 = p_9;
            {
                t10 = (p_10 - 0x20u);
            }
            t9 = c.u32(t10);
        }
        c.call(0x2A9680u, 0x2D41A4u, {I(t9), I(c.u32((self + 0x10u)))}); // cHeap::free
    }
    if (c.u32((self + 0x14u)) != 0)
    {
        p_11 = c.u32((self + 0x14u));
        {
            p_12 = p_11;
            {
                t12 = (p_12 - 0x20u);
            }
            t11 = c.u32(t12);
        }
        c.call(0x2A9680u, 0x2D41B8u, {I(t11), I(c.u32((self + 0x14u)))}); // cHeap::free
    }
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0x14u), 0x0u);
    c.put32((self + 0x18u), 0x0u);
    c.call(0x3A52F0u, 0x2D41E4u, {I(self), I(0), I(0xACu)}); // memset
    c.put16((self + 0x40u), 31);
    c.put16((self + 0x42u), 100);
    c.put32((self + 0x58u), (-1));
    c.put32((self + 0x5Cu), (-1));
done:
    return c.leave();
}

// cMoviePlayer::GetStat (func_002D4210)
template <class Env>
bool f2D4210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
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
    c.call(0x346848u, 0x2D4234u, {I(c.u32(self))}); // mwPlyGetStat
    t1 = static_cast<int32_t>(c.v0());
    c.put32((self + 0xA4u), t1);
    result = c.s32((self + 0xA4u));
done:
    c.returnI(result);
    return c.leave();
}

// cMoviePlayer::GetFrame (func_002D4248)
template <class Env>
bool f2D4248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3447A8u, 0x2D4268u, {I(c.u32(self)), I((self + 0x58u)), I(c.u32((self + 0x8u)))}); // mwPlyGetFrm
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        if (c.s32((self + 0x58u)) != c.s32((self + 0x5Cu)))
        {
            if (c.s32((self + 0x5Cu)) >= 0)
            {
                c.call(0x344E88u, 0x2D4294u, {I(c.u32(self)), I(c.s32((self + 0x5Cu)))}); // mwPlyRelFrm
            }
            c.put32((self + 0x5Cu), c.s32((self + 0x58u)));
        }
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cMoviePlayer::GetFrameNo (func_002D42B0)
template <class Env>
bool f2D42B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = c.s32((c.u32((self + 0x8u)) + 0x24u));
done:
    c.returnI(result);
    return c.leave();
}

// cMoviePlayer::Stop (func_002D42E0)
template <class Env>
bool f2D42E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put32((self + 0x60u), 1);
    }
done:
    return c.leave();
}

// cMoviePlayer::PauseOff (cMovieTrack_stop)
template <class Env>
bool f2D42F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t2 = c.u32(self) != 0;
    if (t2 != 0)
    {
        c.call(0x345B88u, 0x2D431Cu, {I(c.u32(self))}); // mwPlyIsPause
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        c.call(0x345F48u, 0x2D4330u, {I(c.u32(self)), I(0)}); // mwPlyPause
    }
done:
    return c.leave();
}

// cMoviePlayer::SetPicture (func_002D4340)
template <class Env>
bool f2D4340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // corner
    uint32_t self{};
    int32_t num{};
    uint32_t p{};
    int32_t size{};
    int16_t t1{};
    uint32_t pSrc{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t pData{};
    uint32_t qwc{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x18u)) == 0x0u)
    {
        goto done;
    }
    num = (quotient(static_cast<int32_t>(c.s16((self + 0x1Cu))), 16));
    p = c.u32(((self + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 4u) + 0xCu));
    {
        t1 = static_cast<int16_t>(((c.s32((self + 0x28u)) == 33) ? (quotient(static_cast<int32_t>(c.s16((self + 0x1Eu))), 2)) : static_cast<int32_t>(c.s16((self + 0x1Eu)))));
    }
    size = (mul((mul(static_cast<int32_t>(t1), 16)), 4));
    pSrc = c.u32((self + 0x18u));
    p = p + (static_cast<uint32_t>(4) * 16u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = p + (static_cast<uint32_t>(5) * 16u);
            self_2 = p;
            pData = (pSrc + static_cast<uint32_t>((mul(i, size))));
            qwc = (quotient(static_cast<uint32_t>(size), 0x10u));
            {
                c.put64(self_2, (static_cast<uint64_t>((0x30000000u | qwc)) | (static_cast<uint64_t>((pData & 0xFFFFFFFu)) << 32)));
                c.put32((self_2 + 0x8u), 0u);
                c.put32((self_2 + 0xCu), (0x50000000u | qwc));
            }
            p = p + 16u;
        }
        i = add(i, 1);
    }
    p = p + (static_cast<uint32_t>(18) * 16u);
    c.putF(o0, toFloat(static_cast<int32_t>(c.s16((self + 0x20u)))));
    c.putF((o0 + 0x4u), toFloat(static_cast<int32_t>(c.s16((self + 0x22u)))));
    c.putF((o0 + 0x8u), 6.55e+04f);
    c.putF((o0 + 0xCu), 1.0f);
    c.putF((o0 + 0x10u), toFloat((add(static_cast<int32_t>(c.s16((self + 0x24u))), static_cast<int32_t>(c.s16((self + 0x20u)))))));
    c.putF((o0 + 0x14u), toFloat((add(static_cast<int32_t>(c.s16((self + 0x26u))), static_cast<int32_t>(c.s16((self + 0x22u)))))));
    c.putF((o0 + 0x18u), 6.55e+04f);
    c.putF((o0 + 0x1Cu), 1.0f);
    c.unset(o1, 0x20u);
    i_2 = 2;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x30A570u, 0x2D44F4u, {I((o1 + static_cast<uint32_t>((sub(i_2, 1))) * 16u)), I((o0 + static_cast<uint32_t>((sub(i_2, 1))) * 16u))}); // sceVu0FTOI4Vector
            t2 = (o1 + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
            c.put32(t2, add(c.s32(t2), (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))));
            t3 = (o1 + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
            c.put32((t3 + 0x4u), add(c.s32((t3 + 0x4u)), (mul(c.s32(0x586B80u), 16))));
        }
        i_2 = sub(i_2, 1);
    }
    c.call(0x31A650u, 0x2D457Cu, {I(0x754C80u), I(6u), I(static_cast<uint32_t>(((sub(1024, (c.s32((o1 + 0x8u)) >> 8))) & 4095))), I(c.u32(((self + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 4u) + 0xCu))), I(p)}); // cOtManager::add
done:
    return c.leave();
}

// cMoviePlayer::InitPacket (func_002D45B0)
template <class Env>
bool f2D45B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // corner
    uint32_t self{};
    int32_t no{};
    uint32_t p{};
    int32_t w{};
    int32_t h{};
    int16_t t1{};
    int32_t bufW{};
    int32_t t2{};
    int32_t num{};
    uint32_t pSrc{};
    int32_t addr{};
    int32_t size{};
    uint32_t self_2{};
    uint64_t tag{};
    uint32_t self_3{};
    uint64_t value{};
    uint64_t no_2{};
    uint32_t self_4{};
    uint64_t value_2{};
    uint64_t no_3{};
    uint32_t self_5{};
    uint64_t value_3{};
    uint64_t no_4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_6{};
    uint64_t tag_2{};
    uint32_t self_7{};
    uint64_t value_4{};
    uint64_t no_5{};
    uint32_t self_8{};
    uint64_t value_5{};
    uint64_t no_6{};
    uint32_t self_9{};
    uint64_t value_6{};
    uint64_t no_7{};
    uint32_t self_10{};
    uint64_t value_7{};
    uint64_t no_8{};
    uint32_t self_11{};
    uint32_t pData{};
    uint32_t qwc{};
    uint32_t self_12{};
    uint64_t tag_3{};
    uint32_t self_13{};
    uint64_t value_8{};
    uint64_t no_9{};
    uint32_t self_14{};
    uint64_t value_9{};
    uint64_t no_10{};
    uint32_t self_15{};
    uint64_t tag_4{};
    uint32_t self_16{};
    uint64_t value_10{};
    uint64_t no_11{};
    uint32_t self_17{};
    uint64_t value_11{};
    uint64_t no_12{};
    uint32_t self_18{};
    uint64_t value_12{};
    uint64_t no_13{};
    uint32_t self_19{};
    uint64_t value_13{};
    uint64_t no_14{};
    uint32_t self_20{};
    uint64_t value_14{};
    uint64_t no_15{};
    int32_t t3{};
    int32_t t4{};
    uint32_t self_21{};
    uint64_t value_15{};
    uint64_t no_16{};
    uint32_t self_22{};
    uint64_t value_16{};
    uint64_t no_17{};
    uint32_t self_23{};
    uint64_t value_17{};
    uint64_t no_18{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_24{};
    uint64_t value_18{};
    uint64_t no_19{};
    uint32_t self_25{};
    uint64_t value_19{};
    uint64_t no_20{};
    uint32_t self_26{};
    uint64_t value_20{};
    uint64_t no_21{};
    uint32_t self_27{};
    uint64_t value_21{};
    uint64_t no_22{};
    uint32_t self_28{};
    uint64_t value_22{};
    uint64_t no_23{};
    uint32_t self_29{};
    uint64_t value_23{};
    uint64_t no_24{};
    uint32_t self_30{};
    uint64_t tag_5{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.putF(o0, toFloat(static_cast<int32_t>(c.s16((self + 0x20u)))));
    c.putF((o0 + 0x4u), toFloat(static_cast<int32_t>(c.s16((self + 0x22u)))));
    c.putF((o0 + 0x8u), 6.55e+04f);
    c.putF((o0 + 0xCu), 1.0f);
    c.putF((o0 + 0x10u), toFloat((add(static_cast<int32_t>(c.s16((self + 0x24u))), static_cast<int32_t>(c.s16((self + 0x20u)))))));
    c.putF((o0 + 0x14u), toFloat((add(static_cast<int32_t>(c.s16((self + 0x26u))), static_cast<int32_t>(c.s16((self + 0x22u)))))));
    c.putF((o0 + 0x18u), 6.55e+04f);
    c.putF((o0 + 0x1Cu), 1.0f);
    p = c.u32(((self + static_cast<uint32_t>((no & 1)) * 4u) + 0xCu));
    w = static_cast<int32_t>(c.s16((self + 0x1Cu)));
    {
        t1 = static_cast<int16_t>(((c.s32((self + 0x28u)) == 33) ? (quotient(static_cast<int32_t>(c.s16((self + 0x1Eu))), 2)) : static_cast<int32_t>(c.s16((self + 0x1Eu)))));
    }
    h = static_cast<int32_t>(t1);
    c.call(0x309C30u, 0x2D46ACu, {I(0), I(w)}); // Tim2CalcBufWidth
    t2 = static_cast<int32_t>(c.v0());
    bufW = t2;
    num = (quotient(w, 16));
    pSrc = c.u32((self + 0x18u));
    addr = static_cast<int32_t>(c.u32(0x3C11ACu));
    size = (mul((mul(h, 16)), 4));
    self_2 = p;
    tag = UINT64_C(0x10000003);
    {
        c.put64(self_2, tag);
        c.put32((self_2 + 0x8u), 0x11000000u);
        c.put32((self_2 + 0xCu), 0x50000003u);
    }
    p = p + 16u;
    self_3 = p;
    value = UINT64_C(0x1000000000008002);
    no_2 = UINT64_C(0xE);
    {
        c.put64(self_3, value);
        c.put64((self_3 + 0x8u), no_2);
    }
    p = p + 16u;
    self_4 = p;
    value_2 = (((UINT64_C(0x0) | (static_cast<uint64_t>(addr) << 32)) | (static_cast<uint64_t>(bufW) << 48)) | UINT64_C(0x0));
    no_3 = UINT64_C(0x50);
    {
        c.put64(self_4, value_2);
        c.put64((self_4 + 0x8u), no_3);
    }
    p = p + 16u;
    self_5 = p;
    value_3 = (UINT64_C(0x10) | (static_cast<uint64_t>(h) << 32));
    no_4 = UINT64_C(0x52);
    {
        c.put64(self_5, value_3);
        c.put64((self_5 + 0x8u), no_4);
    }
    p = p + 16u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_6 = p;
            tag_2 = UINT64_C(0x10000004);
            {
                c.put64(self_6, tag_2);
                c.put32((self_6 + 0x8u), 0x11000000u);
                c.put32((self_6 + 0xCu), 0x50000004u);
            }
            p = p + 16u;
            self_7 = p;
            value_4 = UINT64_C(0x1000000000008002);
            no_5 = UINT64_C(0xE);
            {
                c.put64(self_7, value_4);
                c.put64((self_7 + 0x8u), no_5);
            }
            p = p + 16u;
            self_8 = p;
            value_5 = (((UINT64_C(0x0) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(i, 16)))) << 32)) | UINT64_C(0x0)) | UINT64_C(0x0));
            no_6 = UINT64_C(0x51);
            {
                c.put64(self_8, value_5);
                c.put64((self_8 + 0x8u), no_6);
            }
            p = p + 16u;
            self_9 = p;
            value_6 = UINT64_C(0x0);
            no_7 = UINT64_C(0x53);
            {
                c.put64(self_9, value_6);
                c.put64((self_9 + 0x8u), no_7);
            }
            p = p + 16u;
            self_10 = p;
            value_7 = (((((static_cast<uint64_t>((quotient(static_cast<uint32_t>(size), 0x10u))) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x800000000000000)) | UINT64_C(0x0));
            no_8 = UINT64_C(0x0);
            {
                c.put64(self_10, value_7);
                c.put64((self_10 + 0x8u), no_8);
            }
            p = p + 16u;
            self_11 = p;
            pData = (pSrc + static_cast<uint32_t>((mul(i, size))));
            qwc = (quotient(static_cast<uint32_t>(size), 0x10u));
            {
                c.put64(self_11, (static_cast<uint64_t>((0x30000000u | qwc)) | (static_cast<uint64_t>((pData & 0xFFFFFFFu)) << 32)));
                c.put32((self_11 + 0x8u), 0u);
                c.put32((self_11 + 0xCu), (0x50000000u | qwc));
            }
            p = p + 16u;
        }
        i = add(i, 1);
    }
    self_12 = p;
    tag_3 = UINT64_C(0x10000002);
    {
        c.put64(self_12, tag_3);
        c.put32((self_12 + 0x8u), 0u);
        c.put32((self_12 + 0xCu), 0x50000002u);
    }
    p = p + 16u;
    self_13 = p;
    value_8 = UINT64_C(0x1000000000008001);
    no_9 = UINT64_C(0xE);
    {
        c.put64(self_13, value_8);
        c.put64((self_13 + 0x8u), no_9);
    }
    p = p + 16u;
    self_14 = p;
    value_9 = UINT64_C(0xFF);
    no_10 = UINT64_C(0x3F);
    {
        c.put64(self_14, value_9);
        c.put64((self_14 + 0x8u), no_10);
    }
    p = p + 16u;
    self_15 = p;
    tag_4 = UINT64_C(0x1000000E);
    {
        c.put64(self_15, tag_4);
        c.put32((self_15 + 0x8u), 0x11000000u);
        c.put32((self_15 + 0xCu), 0x5000000Eu);
    }
    p = p + 16u;
    self_16 = p;
    value_10 = UINT64_C(0x1000000000000007);
    no_11 = UINT64_C(0xE);
    {
        c.put64(self_16, value_10);
        c.put64((self_16 + 0x8u), no_11);
    }
    p = p + 16u;
    self_17 = p;
    value_11 = UINT64_C(0xFF);
    no_12 = UINT64_C(0x3F);
    {
        c.put64(self_17, value_11);
        c.put64((self_17 + 0x8u), no_12);
    }
    p = p + 16u;
    self_18 = p;
    value_12 = UINT64_C(0x44);
    no_13 = UINT64_C(0x42);
    {
        c.put64(self_18, value_12);
        c.put64((self_18 + 0x8u), no_13);
    }
    p = p + 16u;
    self_19 = p;
    value_13 = UINT64_C(0x3000D);
    no_14 = UINT64_C(0x47);
    {
        c.put64(self_19, value_13);
        c.put64((self_19 + 0x8u), no_14);
    }
    p = p + 16u;
    self_20 = p;
    value_14 = UINT64_C(0x5);
    no_15 = UINT64_C(0x8);
    {
        c.put64(self_20, value_14);
        c.put64((self_20 + 0x8u), no_15);
    }
    p = p + 16u;
    c.call(0x309D40u, 0x2D4930u, {I(w)}); // Tim2GetLog2
    t3 = static_cast<int32_t>(c.v0());
    c.call(0x309D40u, 0x2D4940u, {I(h)}); // Tim2GetLog2
    t4 = static_cast<int32_t>(c.v0());
    self_21 = p;
    value_15 = (((((((((((static_cast<uint64_t>(addr) | (static_cast<uint64_t>(bufW) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>(t3) << 26)) | (static_cast<uint64_t>(t4) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0));
    no_16 = UINT64_C(0x6);
    {
        c.put64(self_21, value_15);
        c.put64((self_21 + 0x8u), no_16);
    }
    p = p + 16u;
    self_22 = p;
    value_16 = UINT64_C(0x60);
    no_17 = UINT64_C(0x14);
    {
        c.put64(self_22, value_16);
        c.put64((self_22 + 0x8u), no_17);
    }
    p = p + 16u;
    self_23 = p;
    value_17 = UINT64_C(0x8000);
    no_18 = UINT64_C(0x3B);
    {
        c.put64(self_23, value_17);
        c.put64((self_23 + 0x8u), no_18);
    }
    p = p + 16u;
    c.unset(o1, 0x20u);
    i_2 = 2;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x30A570u, 0x2D49B4u, {I((o1 + static_cast<uint32_t>((sub(i_2, 1))) * 16u)), I((o0 + static_cast<uint32_t>((sub(i_2, 1))) * 16u))}); // sceVu0FTOI4Vector
            t5 = (o1 + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
            c.put32(t5, add(c.s32(t5), (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))));
            t6 = (o1 + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
            c.put32((t6 + 0x4u), add(c.s32((t6 + 0x4u)), (mul(c.s32(0x586B80u), 16))));
        }
        i_2 = sub(i_2, 1);
    }
    self_24 = p;
    value_18 = UINT64_C(0x10AB400000008005);
    no_19 = UINT64_C(0xE);
    {
        c.put64(self_24, value_18);
        c.put64((self_24 + 0x8u), no_19);
    }
    p = p + 16u;
    self_25 = p;
    value_19 = UINT64_C(0x180808080);
    no_20 = UINT64_C(0x1);
    {
        c.put64(self_25, value_19);
        c.put64((self_25 + 0x8u), no_20);
    }
    p = p + 16u;
    self_26 = p;
    value_20 = UINT64_C(0x0);
    no_21 = UINT64_C(0x3);
    {
        c.put64(self_26, value_20);
        c.put64((self_26 + 0x8u), no_21);
    }
    p = p + 16u;
    self_27 = p;
    value_21 = ((static_cast<uint64_t>(c.s32(o1)) | (static_cast<uint64_t>(c.s32((o1 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o1 + 0x8u)) >> 4)) << 32));
    no_22 = UINT64_C(0xD);
    {
        c.put64(self_27, value_21);
        c.put64((self_27 + 0x8u), no_22);
    }
    p = p + 16u;
    self_28 = p;
    value_22 = static_cast<uint64_t>(((mul(w, 16)) | (shl((mul(h, 16)), 16))));
    no_23 = UINT64_C(0x3);
    {
        c.put64(self_28, value_22);
        c.put64((self_28 + 0x8u), no_23);
    }
    p = p + 16u;
    self_29 = p;
    value_23 = ((static_cast<uint64_t>(c.s32((o1 + 0x10u))) | (static_cast<uint64_t>(c.s32((o1 + 0x14u))) << 16)) | (static_cast<uint64_t>((c.s32((o1 + 0x18u)) >> 4)) << 32));
    no_24 = UINT64_C(0x5);
    {
        c.put64(self_29, value_23);
        c.put64((self_29 + 0x8u), no_24);
    }
    p = p + 16u;
    self_30 = p;
    tag_5 = UINT64_C(0x70000000);
    {
        c.put64(self_30, tag_5);
        c.put32((self_30 + 0x8u), 0x11000000u);
        c.put32((self_30 + 0xCu), 0u);
    }
done:
    return c.leave();
}

// cMoviePlayer::CopyPicture (func_002D4B08)
template <class Env>
bool f2D4B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSrc{};
    int32_t w{};
    int32_t h{};
    uint32_t pDst{};
    int32_t pitch{};
    int32_t unused{};
    int32_t numX{};
    int32_t numY{};
    int32_t x{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pTo{};
    uint32_t pFrom{};
    int32_t y{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    pSrc = static_cast<uint32_t>(c.arg(1));
    w = static_cast<int32_t>(c.arg(2));
    h = static_cast<int32_t>(c.arg(3));
    pDst = static_cast<uint32_t>(c.arg(4));
    pitch = static_cast<int32_t>(c.arg(5));
    unused = static_cast<int32_t>(c.arg(6));
    numX = (quotient(w, 16));
    numY = (quotient(h, 16));
    x = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(x < numX)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pTo = (pDst + static_cast<uint32_t>((mul((mul(x, 16)), 4))));
            pFrom = (pSrc + static_cast<uint32_t>((mul((mul((mul(h, 16)), 4)), x))));
            y = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(y < numY)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2D4C20u, 0x2D4BCCu, {I(self), I(pTo), I(pFrom), I(w)}); // cMoviePlayer::CopyBlock
                    pFrom = pFrom + static_cast<uint32_t>(1024);
                    pTo = pTo + static_cast<uint32_t>((mul(pitch, 16)));
                }
                y = add(y, 1);
            }
        }
        x = add(x, 1);
    }
done:
    return c.leave();
}

// ---- ntb/src/cSpline.cpp

// cSpline::setBasePoint (cSpline_setBasePoint)
template <class Env>
bool f2D4DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // v
    uint32_t self{};
    uint32_t pPoint{};
    float vx{};
    float vy{};
    float vz{};
    float vw{};
    uint32_t t1{};
    uint32_t t2{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    float vw_2{};
    uint32_t t3{};
    uint32_t t4{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    float vw_3{};
    uint32_t t5{};
    uint32_t t6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pPoint = static_cast<uint32_t>(c.arg(1));
    {
        c.putQuad(o0, vf0);
    }
    vx = c.f32(pPoint);
    vy = c.f32((pPoint + 0x10u));
    vz = c.f32((pPoint + 0x20u));
    vw = c.f32((pPoint + 0x30u));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), vw);
    }
    c.call(0x30A2B0u, 0x2D4E20u, {I(o0), I(0x3C3560u), I(o0)}); // sceVu0ApplyMatrix
    c.putF(self, c.f32(o0));
    c.putF((self + 0x10u), c.f32((o0 + 0x4u)));
    c.putF((self + 0x20u), c.f32((o0 + 0x8u)));
    c.putF((self + 0x30u), c.f32((o0 + 0xCu)));
    vx_2 = c.f32((pPoint + 0x4u));
    vy_2 = c.f32((pPoint + 0x14u));
    vz_2 = c.f32((pPoint + 0x24u));
    vw_2 = c.f32((pPoint + 0x34u));
    {
        c.putF(o0, vx_2);
        c.putF((o0 + 0x4u), vy_2);
        c.putF((o0 + 0x8u), vz_2);
        c.putF((o0 + 0xCu), vw_2);
    }
    c.call(0x30A2B0u, 0x2D4E70u, {I(o0), I(0x3C3560u), I(o0)}); // sceVu0ApplyMatrix
    c.putF((self + 0x4u), c.f32(o0));
    c.putF((self + 0x14u), c.f32((o0 + 0x4u)));
    c.putF((self + 0x24u), c.f32((o0 + 0x8u)));
    c.putF((self + 0x34u), c.f32((o0 + 0xCu)));
    vx_3 = c.f32((pPoint + 0x8u));
    vy_3 = c.f32((pPoint + 0x18u));
    vz_3 = c.f32((pPoint + 0x28u));
    vw_3 = c.f32((pPoint + 0x38u));
    {
        c.putF(o0, vx_3);
        c.putF((o0 + 0x4u), vy_3);
        c.putF((o0 + 0x8u), vz_3);
        c.putF((o0 + 0xCu), vw_3);
    }
    c.call(0x30A2B0u, 0x2D4EC0u, {I(o0), I(0x3C3560u), I(o0)}); // sceVu0ApplyMatrix
    c.putF((self + 0x8u), c.f32(o0));
    c.putF((self + 0x18u), c.f32((o0 + 0x4u)));
    c.putF((self + 0x28u), c.f32((o0 + 0x8u)));
    c.putF((self + 0x38u), c.f32((o0 + 0xCu)));
done:
    return c.leave();
}

// cSpline::getPoint (cSpline_getPoint)
template <class Env>
bool f2D4EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // v
    uint32_t self{};
    uint32_t out{};
    float rate{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    uint32_t self_4{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_6{};
    uint32_t t8{};
    uint32_t self_7{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t self_8{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t self_9{};
    uint32_t t13{};
    uint32_t self_10{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    rate = c.argF(0);
    {
        c.putQuad(o0, vf0);
    }
    self_2 = out;
    o = (self + 0x30u);
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    self_3 = out;
    c.call(0x30ABA0u, 0x2D4F4Cu, {I(o0), I(self_3)}, {rate}); // sceVu0ScaleVectorXYZ
    self_4 = out;
    self_5 = (self + 0x20u);
    c.call(0x30A4A0u, 0x2D4F5Cu, {I(self_4), I(o0), I(self_5)}); // sceVu0AddVector
    self_6 = out;
    c.call(0x30ABA0u, 0x2D4F6Cu, {I(o0), I(self_6)}, {rate}); // sceVu0ScaleVectorXYZ
    self_7 = out;
    self_8 = (self + 0x10u);
    c.call(0x30A4A0u, 0x2D4F7Cu, {I(self_7), I(o0), I(self_8)}); // sceVu0AddVector
    self_9 = out;
    c.call(0x30ABA0u, 0x2D4F8Cu, {I(o0), I(self_9)}, {rate}); // sceVu0ScaleVectorXYZ
    self_10 = out;
    c.call(0x30A4A0u, 0x2D4F9Cu, {I(self_10), I(o0), I(self)}); // sceVu0AddVector
    c.putF((out + 0xCu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/00107e40.c

// func_002D4FC0
template <class Env>
bool f2D4FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t id{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    obj = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (id != 0xFFFF)
    {
        goto done;
    }
    if (obj == 0x0u)
    {
        goto done;
    }
    p = 0x6046C0u;
    i = 4;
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
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002D5000
template <class Env>
bool f2D5000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2D4FC0u, 0x2D5014u, {I(1), I(0xFFFF)}); // func_002D4FC0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/tex0.cpp

// cTex0::cTex0 (func_002D5070)
template <class Env>
bool f2D5070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    c.returnI(self);
    return c.leave();
}

// getTex0Size (func_002D5080)
template <class Env>
bool f2D5080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pTex0{};
    uint32_t pWidth{};
    uint32_t pHeight{};
    pTex0 = static_cast<uint32_t>(c.arg(0));
    pWidth = static_cast<uint32_t>(c.arg(1));
    pHeight = static_cast<uint32_t>(c.arg(2));
    c.put32(pWidth, (shl(1, (static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint64_t>(c.bits(pTex0, 26u, 4u, 8u)))) & 31u))));
    c.put32(pHeight, (shl(1, (static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint64_t>(c.bits(pTex0, 30u, 4u, 8u)))) & 31u))));
done:
    return c.leave();
}

// ---- ntb/src/cTaskManager.cpp

// cTaskManager::cTaskManager (cTaskManager__ctor)
template <class Env>
bool f2D50C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x30u), 0x44D1C8u);
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
    c.put16((self + 0xCu), 0u);
    c.put16((self + 0xEu), 0u);
    c.put32((self + 0x2Cu), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cTaskManager::init (EntTable_init)
template <class Env>
bool f2D50E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    int32_t stackSize{};
    uint16_t priority{};
    uint32_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    stackSize = static_cast<int32_t>(c.arg(2));
    priority = static_cast<uint16_t>(c.arg(3));
    c.put16((self + 0xCu), static_cast<uint16_t>(num));
    c.put16((self + 0xEu), priority);
    c.call(0x30EE08u, 0x2D5134u, {I((static_cast<uint32_t>(num) * 0x58u)), I(0x10u), I(0x754200u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(self, t1);
    c.call(0x3A52F0u, 0x2D5148u, {I(c.u32(self)), I(0), I((static_cast<uint32_t>(num) * 0x58u))}); // memset
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u16((self + 0xCu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5768u, 0x2D5178u, {I((c.u32(self) + i * 88u)), I(stackSize), I16(static_cast<uint16_t>((static_cast<uint32_t>(c.u16((self + 0xEu))) + i))), I(self)}); // cTaskWork::init
        }
        i = i + 1u;
    }
    c.put32((self + 0x14u), 1);
    c.put32((self + 0x18u), 0);
    c.call(0x3AFCA0u, 0x2D51A0u, {I((self + 0x10u))}); // CreateSema
    t2 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x28u), t2);
done:
    return c.leave();
}

// cTaskManager::setStackSize (func_002D51C0)
template <class Env>
bool f2D51C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t size{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    c.call(0x2D5788u, 0x2D51E0u, {I((c.u32(self) + static_cast<uint32_t>(no) * 88u)), I(size)}); // cTaskWork::setStackSize
done:
    return c.leave();
}

// cTaskManager::allocStack (TaskPool_runAll)
template <class Env>
bool f2D51F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u16((self + 0xCu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5790u, 0x2D5228u, {I((c.u32(self) + i * 88u))}); // cTaskWork::allocStack
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cSceTaskManager::move (cTaskManager_runTasksWithWait)
template <class Env>
bool f2D5358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t flag_3{};
    uint8_t t4{};
    uint32_t flag_4{};
    uint8_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0x34u), 0u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u16((self + 0xCu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((self + 0x8u), static_cast<int32_t>(i));
            c.put32((self + 0x4u), (c.u32(self) + i * 88u));
            flag = c.u32((self + 0x2Cu));
            {
                t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                flag_2 = static_cast<uint32_t>(c.u8((c.u32((self + 0x4u)) + 0x50u)));
                {
                    t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 0) & INT64_C(1)) != 0);
                }
                t3 = !(t2 != 0);
            }
            if ((t3 != 0))
            {
                goto cont1;
            }
            flag_3 = c.u32((self + 0x2Cu));
            {
                t4 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 1) & INT64_C(1)) != 0);
            }
            t6 = t4 != 0;
            if (t6 != 0)
            {
                flag_4 = static_cast<uint32_t>(c.u8((c.u32((self + 0x4u)) + 0x50u)));
                {
                    t5 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 1) & INT64_C(1)) != 0);
                }
                t6 = !(t5 != 0);
            }
            if ((t6 != 0))
            {
                goto cont1;
            }
            c.put16((self + 0x34u), 0u);
            c.call(0x2D57C8u, 0x2D53E8u, {I(c.u32((self + 0x4u)))}); // cTaskWork::move
            if (c.u16((self + 0x34u)) != 0)
            {
                c.call(0x2D5AA0u, 0x2D5404u, {I(c.u32(0x752C04u)), I16(c.u16((self + 0x34u)))}); // cTaskWork::sleep
                i = i - 1u;
            }
        }
        cont1:;
        i = i + 1u;
    }
    c.put32((self + 0x8u), (-1));
    c.put32((self + 0x4u), 0x0u);
done:
    return c.leave();
}

// cTaskManager::copyStopMask (func_002D5440)
template <class Env>
bool f2D5440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (((c.u32((self + 0x4u)) != 0) && (no != (-1))))
    {
        c.put8(((c.u32(self) + static_cast<uint32_t>(no) * 88u) + 0x50u), c.u8((c.u32((self + 0x4u)) + 0x50u)));
    }
done:
    return c.leave();
}

// cTaskManager::execute (cTaskManager_execute)
template <class Env>
bool f2D5470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    int32_t no{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    t1 = c.u32((self + 0x30u)); // the table of cTaskManager
    c.callAt(c.u32((t1 + 0x14u)), 0x2D54A4u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x10u)))), I(no)}); // getFreeNo__12cTaskManageri
    t2 = static_cast<int32_t>(c.v0());
    no = t2;
    if (no != (-1))
    {
        c.call(0x2D5890u, 0x2D54C8u, {I((c.u32(self) + static_cast<uint32_t>(no) * 88u)), I(func)}); // cTaskWork::execute
    }
    c.call(0x2D5440u, 0x2D54D4u, {I(self), I(no)}); // cTaskManager::copyStopMask
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cTaskManager::execute (cTaskManager_execute_2D54F0)
template <class Env>
bool f2D54F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    uint32_t arg{};
    int32_t no{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    no = static_cast<int32_t>(c.arg(3));
    t1 = c.u32((self + 0x30u)); // the table of cTaskManager
    c.callAt(c.u32((t1 + 0x14u)), 0x2D552Cu, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x10u)))), I(no)}); // getFreeNo__12cTaskManageri
    t2 = static_cast<int32_t>(c.v0());
    no = t2;
    if (no != (-1))
    {
        c.call(0x2D58B8u, 0x2D5554u, {I((c.u32(self) + static_cast<uint32_t>(no) * 88u)), I(func), I(arg)}); // cTaskWork::execute
    }
    c.call(0x2D5440u, 0x2D5560u, {I(self), I(no)}); // cTaskManager::copyStopMask
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cTaskManager::execute (func_002D5580)
template <class Env>
bool f2D5580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    uint32_t arg{};
    int32_t no{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    no = static_cast<int32_t>(c.arg(3));
    t1 = c.u32((self + 0x30u)); // the table of cTaskManager
    c.callAt(c.u32((t1 + 0x14u)), 0x2D55BCu, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x10u)))), I(no)}); // getFreeNo__12cTaskManageri
    t2 = static_cast<int32_t>(c.v0());
    no = t2;
    if (no != (-1))
    {
        c.call(0x2D58E8u, 0x2D55E4u, {I((c.u32(self) + static_cast<uint32_t>(no) * 88u)), I(func), I(arg)}); // cTaskWork::execute
    }
    c.call(0x2D5440u, 0x2D55F0u, {I(self), I(no)}); // cTaskManager::copyStopMask
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cTaskManager::getFreeNo (func_002D5610)
template <class Env>
bool f2D5610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (no < 0)
    {
        no = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(no < static_cast<int32_t>(c.u16((self + 0xCu))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (static_cast<int32_t>(c.u16(((c.u32(self) + static_cast<uint32_t>(no) * 88u) + 0xCu))) == 0)
                {
                    result = no;
                    goto done;
                }
            }
            no = add(no, 1);
        }
        result = (-1);
        goto done;
    }
    if (no < static_cast<int32_t>(c.u16((self + 0xCu))))
    {
        result = ((static_cast<int32_t>(c.u16(((c.u32(self) + static_cast<uint32_t>(no) * 88u) + 0xCu))) == 0) ? no : (-1));
        goto done;
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// cTaskManager::killAll (cTaskPool_killAll)
template <class Env>
bool f2D56A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u16((self + 0xCu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D59F0u, 0x2D56E0u, {I((c.u32(self) + static_cast<uint32_t>(i) * 88u))}); // cTaskWork::kill
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cTaskWork::~cTaskWork (cTaskWork__dtor)
template <class Env>
bool f2D5708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x54u), 0x44D1E8u);
    if (c.u32((self + 0x10u)) != 0)
    {
        p = c.u32((self + 0x10u));
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x2D5740u, {I(t1), I(c.u32((self + 0x10u)))}); // cHeap::free
    }
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2D5754u, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// cTaskWork::init (func_002D5768)
template <class Env>
bool f2D5768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t stackSize{};
    uint16_t priority{};
    uint32_t pManager{};
    self = static_cast<uint32_t>(c.arg(0));
    stackSize = static_cast<int32_t>(c.arg(1));
    priority = static_cast<uint16_t>(c.arg(2));
    pManager = static_cast<uint32_t>(c.arg(3));
    c.put32((self + 0x4u), (-1));
    c.put32((self + 0x8u), stackSize);
    c.put16((self + 0x1Cu), priority);
    c.put32(self, pManager);
    c.put16((self + 0xCu), 0u);
    c.put32((self + 0x10u), 0x0u);
done:
    return c.leave();
}

// cTaskWork::setStackSize (func_002D5788)
template <class Env>
bool f2D5788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t size{};
    self = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x8u), size);
done:
    return c.leave();
}

// cTaskWork::allocStack (func_002D5790)
template <class Env>
bool f2D5790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x30EE08u, 0x2D57B4u, {I(static_cast<uint32_t>(c.s32((self + 0x8u)))), I(0x10u), I(0x754200u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x10u), t1);
done:
    return c.leave();
}

// cTaskWork::execute (func_002D5890)
template <class Env>
bool f2D5890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    c.put16((self + 0x1Eu), 0u);
    c.put32((self + 0x14u), func);
    c.call(0x2D5918u, 0x2D58A8u, {I(self)}); // cTaskWork::start
done:
    return c.leave();
}

// cTaskWork::execute (func_002D58B8)
template <class Env>
bool f2D58B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    uint32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    c.put16((self + 0x1Eu), 1u);
    c.put32((self + 0x14u), func);
    c.put32((self + 0x18u), arg);
    c.call(0x2D5918u, 0x2D58D8u, {I(self)}); // cTaskWork::start
done:
    return c.leave();
}

// cTaskWork::execute (func_002D58E8)
template <class Env>
bool f2D58E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t func{};
    uint32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    c.put16((self + 0x1Eu), 1u);
    c.put32((self + 0x14u), func);
    c.put32((self + 0x18u), arg);
    c.call(0x2D5918u, 0x2D5908u, {I(self)}); // cTaskWork::start
done:
    return c.leave();
}

// cTaskWork::start (func_002D5918)
template <class Env>
bool f2D5918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0xCu), 2u);
    c.put32((self + 0x24u), 0x2D5AD8u);
    c.put32((self + 0x28u), c.u32((self + 0x10u)));
    c.put32((self + 0x2Cu), c.s32((self + 0x8u)));
    c.put32((self + 0x34u), static_cast<int32_t>(c.u16((self + 0x1Cu))));
    c.put32((self + 0x30u), 0x468CF0u);
done:
    return c.leave();
}

// cTaskWork::kill (cTaskWork_kill)
template <class Env>
bool f2D59F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0xCu))) != 0)
    {
        c.put16((self + 0xCu), 0u);
        if (c.s32((self + 0x4u)) != (-1))
        {
            c.call(0x3AFAF0u, 0x2D5A24u, {I(c.s32((self + 0x4u)))}); // TerminateThread
            c.call(0x3AFAB0u, 0x2D5A2Cu, {I(c.s32((self + 0x4u)))}); // DeleteThread
            c.put32((self + 0x4u), (-1));
        }
    }
done:
    return c.leave();
}

// cSceTaskManager::getFreeNo (func_002D5B30)
template <class Env>
bool f2D5B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (no < 0)
    {
        no = 2;
        once0 = 0u;
        for (;;)
        {
            if (!(no < static_cast<int32_t>(c.u16((self + 0xCu))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (static_cast<int32_t>(c.u16(((c.u32(self) + static_cast<uint32_t>(no) * 88u) + 0xCu))) == 0)
                {
                    result = no;
                    goto done;
                }
            }
            no = add(no, 1);
        }
        result = (-1);
        goto done;
    }
    if (no < static_cast<int32_t>(c.u16((self + 0xCu))))
    {
        result = ((static_cast<int32_t>(c.u16(((c.u32(self) + static_cast<uint32_t>(no) * 88u) + 0xCu))) == 0) ? no : (-1));
        goto done;
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c25f0.c

// GetOrInit_460D78_2D5BB8
template <class Env>
bool f2D5BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D78u) == 0)
    {
        c.call(0x31EEC8u, 0x2D5BE4u, {I(0x460D78u), I(0x44D200u)}); // func_0031EEC8
    }
    result = 0x460D78u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// GetOrInit_460D80_2D5BF8
template <class Env>
bool f2D5BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D80u) == 0)
    {
        c.call(0x31EEC8u, 0x2D5C24u, {I(0x460D80u), I(0x44D210u)}); // func_0031EEC8
    }
    result = 0x460D80u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cTaskManager.cpp

// cTaskManager::~cTaskManager (cTaskManager__dtor)
template <class Env>
bool f2D5C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x30u), 0x44D1C8u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2D5C5Cu, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// cSceTaskManager::~cSceTaskManager (cSceTaskManager__dtor)
template <class Env>
bool f2D5CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    {
        c.put32((self + 0x30u), 0x44D1C8u);
        if ((how & 1) != 0)
        {
            c.call(0x30F5A0u, 0x2D5CCCu, {I(self)}); // operator delete
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cSceTaskManager__tf
template <class Env>
bool f2D5CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7863A8u) == 0)
    {
        if (c.s32(0x460D80u) == 0)
        {
            c.call(0x31EEC8u, 0x2D5D20u, {I(0x460D80u), I(0x44D210u)}); // func_0031EEC8
        }
        c.call(0x31EEA8u, 0x2D5D34u, {I(0x7863A8u), I(0x44D220u), I(0x460D80u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7863A8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/CustomIDWork.cpp

// CustomIDWork::CustomIDWork (CustomIDWork__ctor)
template <class Env>
bool f2D5D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.put32((self + 0x8u), 0u);
    c.put32((self + 0x28u), 0u);
    c.put32((self + 0x48u), 0u);
    c.put32((self + 0x5Cu), 0u);
    c.put32((self + 0x4u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// CustomIDWork::~CustomIDWork (CustomIDWork__dtor)
template <class Env>
bool f2D5D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2D5D98u, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// CustomIDWork::Initialize (CustomIDWork_Initialize)
template <class Env>
bool f2D5DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    if (pWork != 0)
    {
        c.put32((self + 0x4u), pWork);
        c.putF((self + 0xCu), c.f32((pWork + 0x38u)));
        c.putF((self + 0x10u), c.f32((pWork + 0x3Cu)));
        c.put32((self + 0x4Cu), c.u32((pWork + 0x4Cu)));
        c.put8((self + 0x78u), static_cast<uint8_t>(c.s8((pWork + 0x2Bu))));
    }
done:
    return c.leave();
}

// CustomIDWork::SetDisp (CustomIDWork_SetDisp)
template <class Env>
bool f2D6490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    uint32_t self_2{};
    uint8_t isHide{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        self_2 = c.u32((self + 0x4u));
        isHide = static_cast<uint8_t>(isDisp ^ 1);
        {
            if (isHide != 0)
            {
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) | 0x20000000u);
                }
            }
            else
            {
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) & 0xDFFFFFFFu);
                }
            }
        }
    }
done:
    return c.leave();
}

// CustomIDWork::SetNoDisp (CustomIDWork_SetNoDisp)
template <class Env>
bool f2D64D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isNoDisp{};
    uint32_t self_2{};
    uint8_t isHide{};
    self = static_cast<uint32_t>(c.arg(0));
    isNoDisp = static_cast<uint8_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        self_2 = c.u32((self + 0x4u));
        isHide = isNoDisp;
        {
            if (isHide != 0)
            {
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) | 0x8000000u);
                }
            }
            else
            {
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) & 0xF7FFFFFFu);
                }
            }
        }
    }
done:
    return c.leave();
}

// CustomIDWork::SetChildNoDisp (CustomIDWork_SetChildNoDisp)
template <class Env>
bool f2D6510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isNoDisp{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    isNoDisp = static_cast<uint8_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        if (isNoDisp != 0)
        {
            flag = (c.u32((self + 0x4u)) + 0x2Cu);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
        }
        else
        {
            flag_2 = (c.u32((self + 0x4u)) + 0x2Cu);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
        }
    }
done:
    return c.leave();
}

// CustomIDWork::SetNumber (CustomIDWork_SetNumber)
template <class Env>
bool f2D6548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((c.u32((self + 0x4u)) + 0x84u), number);
    }
done:
    return c.leave();
}

// CustomIDWork::SetMessNo (CustomIDWork_SetMessNo)
template <class Env>
bool f2D6560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put16((c.u32((self + 0x4u)) + 0x90u), static_cast<uint16_t>(no));
    }
done:
    return c.leave();
}

// CustomIDWork::SetW (func_002D6578)
template <class Env>
bool f2D6578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t w{};
    self = static_cast<uint32_t>(c.arg(0));
    w = static_cast<int32_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.putF((c.u32((self + 0x4u)) + 0x68u), toFloat(w));
    }
done:
    return c.leave();
}

// CustomIDWork::SetH (func_002D65A0)
template <class Env>
bool f2D65A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t h{};
    self = static_cast<uint32_t>(c.arg(0));
    h = static_cast<int32_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.putF((c.u32((self + 0x4u)) + 0x6Cu), toFloat(h));
    }
done:
    return c.leave();
}

// CustomIDWork::GetH (func_002D65D0)
template <class Env>
bool f2D65D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pH{};
    self = static_cast<uint32_t>(c.arg(0));
    pH = static_cast<uint32_t>(c.arg(1));
    if (((c.u32((self + 0x4u)) != 0) && (pH != 0)))
    {
        c.putF(pH, c.f32((c.u32((self + 0x4u)) + 0x6Cu)));
    }
done:
    return c.leave();
}

// CustomIDWork::SetUV (func_002D65F8)
template <class Env>
bool f2D65F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float u0{};
    float v0{};
    float u1{};
    float v1{};
    self = static_cast<uint32_t>(c.arg(0));
    u0 = c.argF(0);
    v0 = c.argF(1);
    u1 = c.argF(2);
    v1 = c.argF(3);
    if (c.u32((self + 0x4u)) != 0)
    {
        c.putF((c.u32((self + 0x4u)) + 0x70u), u0);
        c.putF((c.u32((self + 0x4u)) + 0x74u), v0);
        c.putF((c.u32((self + 0x4u)) + 0x78u), u1);
        c.putF((c.u32((self + 0x4u)) + 0x7Cu), v1);
    }
done:
    return c.leave();
}

// CustomIDWork::SetLocalPosX (CustomIDWork_SetLocalPosX)
template <class Env>
bool f2D6630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t x{};
    self = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x8u), 0u);
        c.putF((c.u32((self + 0x4u)) + 0x38u), toFloat(x));
    }
done:
    return c.leave();
}

// CustomIDWork::SetLocalPosY (CustomIDWork_SetLocalPosY)
template <class Env>
bool f2D6658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t y{};
    self = static_cast<uint32_t>(c.arg(0));
    y = static_cast<int32_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x8u), 0u);
        c.putF((c.u32((self + 0x4u)) + 0x3Cu), toFloat(y));
    }
done:
    return c.leave();
}

// CustomIDWork::SetLocalPosXY (CustomIDWork_SetLocalPosXY)
template <class Env>
bool f2D6680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t x{};
    int32_t y{};
    self = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    y = static_cast<int32_t>(c.arg(2));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x8u), 0u);
        c.putF((c.u32((self + 0x4u)) + 0x38u), toFloat(x));
        c.putF((c.u32((self + 0x4u)) + 0x3Cu), toFloat(y));
    }
done:
    return c.leave();
}

// CustomIDWork::SetOffsetPosX (CustomIDWork_SetOffsetPosX)
template <class Env>
bool f2D66D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t x{};
    self = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x28u), 0u);
        c.putF((c.u32((self + 0x4u)) + 0x30u), toFloat(x));
    }
done:
    return c.leave();
}

// CustomIDWork::SetOffsetPosY (CustomIDWork_SetOffsetPosY)
template <class Env>
bool f2D66F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t y{};
    self = static_cast<uint32_t>(c.arg(0));
    y = static_cast<int32_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x28u), 0u);
        c.putF((c.u32((self + 0x4u)) + 0x34u), toFloat(y));
    }
done:
    return c.leave();
}

// CustomIDWork::SetOffsetPosXY (CustomIDWork_SetOffsetPosXY)
template <class Env>
bool f2D6720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t x{};
    int32_t y{};
    self = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    y = static_cast<int32_t>(c.arg(2));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x28u), 0u);
        c.putF((c.u32((self + 0x4u)) + 0x30u), toFloat(x));
        c.putF((c.u32((self + 0x4u)) + 0x34u), toFloat(y));
    }
done:
    return c.leave();
}

// CustomIDWork::SetMoveOffsetPosX (CustomIDWork_SetMoveOffsetPosX)
template <class Env>
bool f2D6768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t from{};
    int32_t to{};
    uint16_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<int32_t>(c.arg(1));
    to = static_cast<int32_t>(c.arg(2));
    frames = static_cast<uint16_t>(c.arg(3));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x28u), 3u);
        c.putF((self + 0x2Cu), toFloat(from));
        c.putF((self + 0x34u), toFloat(to));
        c.put16((self + 0x44u), frames);
        c.put16((self + 0x46u), 0u);
    }
done:
    return c.leave();
}

// CustomIDWork::SetMoveOffsetPosXSin (CustomIDWork_SetMoveOffsetPosXSin)
template <class Env>
bool f2D67B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t to{};
    uint16_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    to = static_cast<int32_t>(c.arg(1));
    frames = static_cast<uint16_t>(c.arg(2));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x28u), 5u);
        c.putF((self + 0x3Cu), toFloat(to));
        c.put16((self + 0x44u), frames);
        c.put16((self + 0x46u), 0u);
    }
done:
    return c.leave();
}

// CustomIDWork::SetMoveOffsetPosY (CustomIDWork_SetMoveOffsetPosY)
template <class Env>
bool f2D67F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t from{};
    int32_t to{};
    uint16_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<int32_t>(c.arg(1));
    to = static_cast<int32_t>(c.arg(2));
    frames = static_cast<uint16_t>(c.arg(3));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x28u), 9u);
        c.putF((self + 0x30u), toFloat(from));
        c.putF((self + 0x38u), toFloat(to));
        c.put16((self + 0x44u), frames);
        c.put16((self + 0x46u), 0u);
    }
done:
    return c.leave();
}

// CustomIDWork::SetMoveOffsetPosYSin (CustomIDWork_SetMoveOffsetPosYSin)
template <class Env>
bool f2D6838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t to{};
    uint16_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    to = static_cast<int32_t>(c.arg(1));
    frames = static_cast<uint16_t>(c.arg(2));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x28u), 0x11u);
        c.putF((self + 0x40u), toFloat(to));
        c.put16((self + 0x44u), frames);
        c.put16((self + 0x46u), 0u);
    }
done:
    return c.leave();
}

// CustomIDWork::ResetMoveOffsetPos (CustomIDWork_ResetMoveOffsetPos)
template <class Env>
bool f2D6870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x28u), 0u);
        c.putF((c.u32((self + 0x4u)) + 0x30u), 0.0f);
        c.putF((c.u32((self + 0x4u)) + 0x34u), 0.0f);
    }
done:
    return c.leave();
}

// CustomIDWork::SetColorAnimNormal (CustomIDWork_SetColorAnimNormal_2D6898)
template <class Env>
bool f2D6898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // to
    uint32_t self{};
    uint16_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(o0, static_cast<uint32_t>(c.arg(1)));
    frames = static_cast<uint16_t>(c.arg(2));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x48u), 3u);
        c.put32((self + 0x50u), c.u32((c.u32((self + 0x4u)) + 0x4Cu)));
        c.copy((self + 0x54u), o0, 0x4u);
        c.put16((self + 0x58u), frames);
        if (static_cast<int32_t>(c.u16((self + 0x58u))) == 0)
        {
            c.put16((self + 0x58u), 1u);
        }
        c.put16((self + 0x5Au), 0u);
    }
done:
    return c.leave();
}

// CustomIDWork::SetColorAnimNormal (CustomIDWork_SetColorAnimNormal_2D68D8)
template <class Env>
bool f2D68D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // from
    [[maybe_unused]] const uint32_t o1 = sp - 0x20u; // to
    uint32_t self{};
    uint16_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(o0, static_cast<uint32_t>(c.arg(1)));
    c.put32(o1, static_cast<uint32_t>(c.arg(2)));
    frames = static_cast<uint16_t>(c.arg(3));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x48u), 3u);
        c.copy((self + 0x50u), o0, 0x4u);
        c.copy((self + 0x54u), o1, 0x4u);
        c.put16((self + 0x58u), frames);
        if (static_cast<int32_t>(c.u16((self + 0x58u))) == 0)
        {
            c.put16((self + 0x58u), 1u);
        }
        c.put16((self + 0x5Au), 0u);
    }
done:
    return c.leave();
}

// CustomIDWork::SetColorAnimSin (CustomIDWork_SetColorAnimSin)
template <class Env>
bool f2D6910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // from
    [[maybe_unused]] const uint32_t o1 = sp - 0x20u; // to
    uint32_t self{};
    uint16_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(o0, static_cast<uint32_t>(c.arg(1)));
    c.put32(o1, static_cast<uint32_t>(c.arg(2)));
    frames = static_cast<uint16_t>(c.arg(3));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x48u), 5u);
        c.copy((self + 0x50u), o0, 0x4u);
        c.copy((self + 0x54u), o1, 0x4u);
        c.put16((self + 0x58u), frames);
        if (static_cast<int32_t>(c.u16((self + 0x58u))) == 0)
        {
            c.put16((self + 0x58u), 1u);
        }
        c.put16((self + 0x5Au), 0u);
    }
done:
    return c.leave();
}

// CustomIDWork::ResetColorAnim (CustomIDWork_ResetColorAnim)
template <class Env>
bool f2D6948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x48u), 0u);
        c.put32((c.u32((self + 0x4u)) + 0x4Cu), c.u32((self + 0x4Cu)));
    }
done:
    return c.leave();
}

// CustomIDWork::SetScaleAnimNormal (CustomIDWork_SetScaleAnimNormal)
template <class Env>
bool f2D6968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float from{};
    float to{};
    uint16_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    from = c.argF(0);
    to = c.argF(1);
    frames = static_cast<uint16_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x5Cu), 3u);
        c.putF((self + 0x64u), from);
        c.putF((self + 0x68u), to);
        c.putF((self + 0x6Cu), from);
        c.putF((self + 0x70u), to);
        c.put16((self + 0x74u), frames);
        if (static_cast<int32_t>(c.u16((self + 0x74u))) == 0)
        {
            c.put16((self + 0x74u), 1u);
        }
        c.put16((self + 0x76u), 0u);
    }
done:
    return c.leave();
}

// CustomIDWork::SetScaleXAnimNormal (func_002D69A8)
template <class Env>
bool f2D69A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float from{};
    float to{};
    uint16_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    from = c.argF(0);
    to = c.argF(1);
    frames = static_cast<uint16_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x5Cu), 3u);
        c.putF((self + 0x64u), from);
        c.putF((self + 0x68u), to);
        c.putF((self + 0x6Cu), c.f32((c.u32((self + 0x4u)) + 0x44u)));
        c.putF((self + 0x70u), c.f32((c.u32((self + 0x4u)) + 0x44u)));
        c.put16((self + 0x74u), frames);
        if (static_cast<int32_t>(c.u16((self + 0x74u))) == 0)
        {
            c.put16((self + 0x74u), 1u);
        }
        c.put16((self + 0x76u), 0u);
    }
done:
    return c.leave();
}

// CustomIDWork::SetScaleAnimSin (CustomIDWork_SetScaleAnimSin)
template <class Env>
bool f2D69F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float from{};
    float to{};
    uint16_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    from = c.argF(0);
    to = c.argF(1);
    frames = static_cast<uint16_t>(c.arg(1));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x5Cu), 5u);
        c.putF((self + 0x64u), from);
        c.putF((self + 0x68u), to);
        c.putF((self + 0x6Cu), from);
        c.putF((self + 0x70u), to);
        c.put16((self + 0x74u), frames);
        if (static_cast<int32_t>(c.u16((self + 0x74u))) == 0)
        {
            c.put16((self + 0x74u), 1u);
        }
        c.put16((self + 0x76u), 0u);
    }
done:
    return c.leave();
}

// CustomIDWork::ResetScaleAnim (CustomIDWork_ResetScaleAnim)
template <class Env>
bool f2D6A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((self + 0x5Cu), 0u);
        c.putF((c.u32((self + 0x4u)) + 0x40u), c.f32((self + 0x60u)));
        c.putF((c.u32((self + 0x4u)) + 0x44u), c.f32((self + 0x60u)));
    }
done:
    return c.leave();
}

// LightData_Load (LightData_Load)
template <class Env>
bool f2D6A60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pData{};
    int32_t i{};
    int32_t isLoaded{};
    uint32_t pFile{};
    uint32_t t1{};
    int32_t pos{};
    uint32_t p{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t9{};
    pData = static_cast<uint32_t>(c.arg(0));
    i = 0;
    isLoaded = 0;
    c.call(0x31CCF0u, 0x2D6AA4u, {I(c.u32(0x747A4Cu)), I(0x44D248u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pFile = t1;
    pos = 0;
    p = pFile;
    t3 = p != 0;
    if (t3 != 0)
    {
        c.call(0x3A5678u, 0x2D6AC0u, {I(p), I(0x44D250u)}); // strcmp
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 == 0;
    }
    if ((t3 != 0))
    {
        result = 0;
        goto done;
    }
    t4 = pData;
    c.copy(t4, p, static_cast<uint32_t>(4u));
    c.call(0x3A50B4u, 0x2D6AECu, {I(pData), I(0x44D258u), I(4u)}); // memcmp
    t5 = static_cast<int32_t>(c.v0());
    if (t5 == 0)
    {
        pos = static_cast<int32_t>(static_cast<uint32_t>(pos) + 4u);
        p = (pFile + static_cast<uint32_t>(pos));
        for (;;)
        {
            {
                if (i >= 8)
                {
                    isLoaded = 1;
                    break;
                }
                c.loop();
                t6 = ((pData + static_cast<uint32_t>(i) * 128u) + 0x10u);
                c.copy(t6, p, static_cast<uint32_t>(0x70u));
                p = p + static_cast<uint32_t>(112);
                c.put32(((pData + static_cast<uint32_t>(i) * 4u) + 0x410u), p);
                p = p + 0x104u;
                t7 = ((pData + static_cast<uint32_t>(i) * 128u) + 0x80u);
                c.copy(t7, p, static_cast<uint32_t>(4u));
                p = p + 4u;
                if (((c.u32(((pData + static_cast<uint32_t>(i) * 128u) + 0x84u)) == 0x0u) && (c.s32(((pData + static_cast<uint32_t>(i) * 128u) + 0x80u)) > 0)))
                {
                    c.call(0x30EE08u, 0x2D6C28u, {I((static_cast<uint32_t>(c.s32(((pData + static_cast<uint32_t>(i) * 128u) + 0x80u))) * 0x70u)), I(0x10u), I(0x754220u)}); // _MemoryAlloc
                    t8 = static_cast<uint32_t>(c.v0());
                    c.put32(((pData + static_cast<uint32_t>(i) * 128u) + 0x84u), t8);
                    if (c.u32(((pData + static_cast<uint32_t>(i) * 128u) + 0x84u)) == 0x0u)
                    {
                        break;
                    }
                }
                j = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(j < c.s32(((pData + static_cast<uint32_t>(i) * 128u) + 0x80u)))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        t9 = (c.u32(((pData + static_cast<uint32_t>(i) * 128u) + 0x84u)) + static_cast<uint32_t>(j) * 112u);
                        c.copy(t9, p, static_cast<uint32_t>(0x70u));
                        p = p + 0x70u;
                    }
                    j = add(j, 1);
                }
                i = add(i, 1);
            }
        }
    }
    result = isLoaded;
done:
    c.returnI(result);
    return c.leave();
}

// cWorldLight::cWorldLight (func_002D6D80)
template <class Env>
bool f2D6D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    uint32_t self_8{};
    uint32_t self_9{};
    uint32_t self_10{};
    uint32_t self_11{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self_12{};
    uint32_t self_13{};
    uint32_t self_14{};
    uint32_t self_15{};
    uint32_t self_16{};
    uint32_t self_17{};
    uint32_t self_18{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t self_19{};
    uint32_t self_20{};
    uint32_t self_21{};
    uint32_t self_22{};
    uint32_t t7{};
    int32_t t8{};
    uint32_t self_23{};
    uint32_t self_24{};
    uint32_t t9{};
    int32_t t10{};
    uint32_t t11{};
    int32_t t12{};
    uint32_t self_25{};
    uint32_t self_26{};
    uint32_t self_27{};
    uint32_t self_28{};
    uint32_t self_29{};
    int32_t i{};
    [[maybe_unused]] uint32_t once6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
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
        t1 = (self + 0x80u);
        t2 = 255;
        for (;;)
        {
            {
                self_5 = (t1 + 0x10u);
                {
                    c.putQuad(self_5, vf0);
                }
                self_6 = (t1 + 0x20u);
                {
                    c.putQuad(self_6, vf0);
                }
                self_7 = (t1 + 0x30u);
                {
                    c.putQuad(self_7, vf0);
                }
            }
            t1 += 112u;
            if (--t2 == -1) break;
            c.loop();
        }
    }
    self_8 = (self + 0x7450u);
    {
        self_9 = (self_8 + 0x30u);
        {
            c.putQuad(self_9, vf0);
        }
        self_10 = (self_8 + 0x40u);
        {
            c.putQuad(self_10, vf0);
        }
        self_11 = (self_8 + 0x50u);
        {
            c.putQuad(self_11, vf0);
        }
        t3 = (self_8 + 0x80u);
        t4 = 255;
        for (;;)
        {
            {
                self_12 = (t3 + 0x10u);
                {
                    c.putQuad(self_12, vf0);
                }
                self_13 = (t3 + 0x20u);
                {
                    c.putQuad(self_13, vf0);
                }
                self_14 = (t3 + 0x30u);
                {
                    c.putQuad(self_14, vf0);
                }
            }
            t3 += 112u;
            if (--t4 == -1) break;
            c.loop();
        }
    }
    self_15 = (self + 0xE8A0u);
    {
        self_16 = (self_15 + 0x30u);
        {
            c.putQuad(self_16, vf0);
        }
        self_17 = (self_15 + 0x40u);
        {
            c.putQuad(self_17, vf0);
        }
        self_18 = (self_15 + 0x50u);
        {
            c.putQuad(self_18, vf0);
        }
        t5 = (self_15 + 0x80u);
        t6 = 255;
        for (;;)
        {
            {
                self_19 = (t5 + 0x10u);
                {
                    c.putQuad(self_19, vf0);
                }
                self_20 = (t5 + 0x20u);
                {
                    c.putQuad(self_20, vf0);
                }
                self_21 = (t5 + 0x30u);
                {
                    c.putQuad(self_21, vf0);
                }
            }
            t5 += 112u;
            if (--t6 == -1) break;
            c.loop();
        }
    }
    self_22 = (self + 0x15CF0u);
    {
        t7 = (self_22 + 0x10u);
        t8 = 7;
        for (;;)
        {
            {
                {
                    c.putQuad(t7, vf0);
                }
                self_23 = (t7 + 0x10u);
                {
                    c.putQuad(self_23, vf0);
                }
                self_24 = (t7 + 0x20u);
                {
                    c.putQuad(self_24, vf0);
                }
            }
            t7 += 128u;
            if (--t8 == -1) break;
            c.loop();
        }
    }
    t9 = (self + 0x161A0u);
    t10 = 2;
    for (;;)
    {
        {
            c.putQuad(t9, vf0);
        }
        t9 += 16u;
        if (--t10 == -1) break;
        c.loop();
    }
    t11 = (self + 0x161D0u);
    t12 = 2;
    for (;;)
    {
        {
            c.putQuad(t11, vf0);
        }
        t11 += 16u;
        if (--t12 == -1) break;
        c.loop();
    }
    self_25 = (self + 0x16200u);
    {
        c.putQuad(self_25, vf0);
    }
    self_26 = (self + 0x16210u);
    {
        c.putQuad(self_26, vf0);
    }
    self_27 = (self + 0x16220u);
    {
        c.putQuad(self_27, vf0);
    }
    self_28 = (self + 0x16230u);
    {
        c.putQuad(self_28, vf0);
    }
    self_29 = (self + 0x16240u);
    c.put32((self + 0x16284u), 0u);
    c.put32((self + 0x16120u), 0x0u);
    c.put32((self + 0x16130u), 0x0u);
    i = 0;
    once6 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once6 != 0u) c.loop();
        once6 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x16100u), 0x0u);
        }
        i = add(i, 1);
    }
done:
    c.returnI(self);
    return c.leave();
}

// cWorldLight::roomInit (func_002D6F40)
template <class Env>
bool f2D6F40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pFogArea{};
    uint32_t pObjArea{};
    uint32_t pData{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t t6{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    uint8_t num{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t self_5{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_6{};
    uint32_t self_7{};
    float vy_2{};
    uint32_t self_8{};
    uint32_t self_9{};
    uint32_t self_10{};
    self = static_cast<uint32_t>(c.arg(0));
    pFogArea = 0x0u;
    pObjArea = 0x0u;
    pData = 0x0u;
    c.put32((self + 0x16194u), 0);
    c.put8((self + 0x1619Cu), 0u);
    if (c.u32(0x747A4Cu) != 0)
    {
        c.call(0x31CCF0u, 0x2D6F9Cu, {I(c.u32(0x747A4Cu)), I(0x44D260u), I(0u)}); // SearchData
        t1 = static_cast<uint32_t>(c.v0());
        pFogArea = t1;
        c.call(0x31CCF0u, 0x2D6FB4u, {I(c.u32(0x747A4Cu)), I(0x44D268u), I(0u)}); // SearchData
        t2 = static_cast<uint32_t>(c.v0());
        pObjArea = t2;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 8)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x16100u), 0x0u);
                if (c.u32(((self + static_cast<uint32_t>(i) * 128u) + 0x15D74u)) != 0)
                {
                    c.put32(((self + static_cast<uint32_t>(i) * 128u) + 0x15D74u), 0x0u);
                }
            }
            i = add(i, 1);
        }
        c.call(0x2D6A60u, 0x2D7004u, {I((self + 0x15CF0u))}); // LightData_Load
        t3 = static_cast<int32_t>(c.v0());
        pData = ((t3 != 0) ? (self + 0x15CF0u) : 0x0u);
    }
    if (pFogArea != 0)
    {
        c.put32((self + 0x16120u), pFogArea);
    }
    if (pObjArea != 0)
    {
        c.put32((self + 0x16130u), pObjArea);
    }
    c.put8((self + 0x16168u), 0xFFu);
    c.put32((self + 0x16284u), 0u);
    if (pData != 0)
    {
        i_2 = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 8u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.put8(((self + i_2) + 0x16171u), static_cast<uint8_t>(i_2));
            }
            i_2 = i_2 + 1u;
        }
    }
    else
    {
        {
            c.putF(o0, 1.0f);
            c.putF((o0 + 0x4u), 1.0f);
            c.putF((o0 + 0x8u), 1.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
        self_2 = (self + 0x30u);
        {
            if (self_2 != o0)
            {
                c.putF(self_2, c.f32(o0));
                c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t4 = self_2;
        }
        {
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        self_3 = (self + 0x40u);
        {
            if (self_3 != o1)
            {
                c.putF(self_3, c.f32(o1));
                c.putF((self_3 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t5 = self_3;
        }
        {
            c.putF(o2, 1.0f);
            c.putF((o2 + 0x4u), 1.0f);
            c.putF((o2 + 0x8u), 1.0f);
            c.putF((o2 + 0xCu), 1.0f);
        }
        self_4 = (self + 0x50u);
        {
            if (self_4 != o2)
            {
                c.putF(self_4, c.f32(o2));
                c.putF((self_4 + 0x4u), c.f32((o2 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o2 + 0x8u)));
            }
            t6 = self_4;
        }
        c.put8(self, 0x84u);
        c.put8((self + 0x1u), 0x7Bu);
        c.put8((self + 0x2u), 0x5Bu);
        c.put8((self + 0x3u), 0x80u);
        c.call(0x30E5C0u, 0x2D7124u, {I(1u), I8(0x84u), I8(0x7Bu), I8(0x5Bu)}); // Set_bg_mode
        c.put8((self + 0x4u), 0xFFu);
        c.put8((self + 0x5u), 0xFFu);
        c.put8((self + 0x6u), 0xFFu);
        c.put8((self + 0x7u), 0x80u);
        c.put8((self + 0x8u), 0xFFu);
        c.put8((self + 0x9u), 0xFFu);
        c.put8((self + 0xAu), 0xFFu);
        c.put8((self + 0xBu), 0x80u);
        c.put8((self + 0xCu), 0xFFu);
        c.put8((self + 0xDu), 0xFFu);
        c.put8((self + 0xEu), 0xFFu);
        c.put8((self + 0xFu), 0x80u);
        c.put8((self + 0x6Cu), 0xFFu);
        c.put8((self + 0x6Du), 0xFFu);
        c.put8((self + 0x6Eu), 0xFFu);
        c.put8((self + 0x6Fu), 0x80u);
        c.putF((self + 0x10u), 1e+02f);
        c.putF((self + 0x14u), 6e+02f);
        c.putF((self + 0x64u), 1e+02f);
        c.putF((self + 0x68u), 6e+02f);
        c.putF((self + 0x18u), 1e+02f);
        c.putF((self + 0x1Cu), 6e+02f);
        c.putF((self + 0x20u), 1e+02f);
        c.putF((self + 0x24u), 6e+02f);
        c.putF((self + 0x70u), 1e+02f);
        c.putF((self + 0x74u), 6e+02f);
        {
            c.put32((self + 0x78u), 0);
            c.call(0x3A52F0u, 0x2D71B0u, {I((self + 0x80u)), I(0), I(0x7000u)}); // memset
            i_3 = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(i_3 < 256)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    c.put16(((self + static_cast<uint32_t>(i_3) * 112u) + 0x80u), 0xFFu);
                }
                i_3 = add(i_3, 1);
            }
        }
        i_4 = 0;
        once3 = 0u;
        for (;;)
        {
            if (!(i_4 < 48)) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                c.putF(((self + static_cast<uint32_t>(i_4) * 20u) + 0x7080u), 0.0f);
                c.putF(((self + static_cast<uint32_t>(i_4) * 20u) + 0x7084u), 0.0f);
                c.putF(((self + static_cast<uint32_t>(i_4) * 20u) + 0x7088u), 0.0f);
                c.putF(((self + static_cast<uint32_t>(i_4) * 20u) + 0x708Cu), 0.0f);
                c.put8(((self + static_cast<uint32_t>(i_4) * 20u) + 0x7090u), 0u);
                c.put8(((self + static_cast<uint32_t>(i_4) * 20u) + 0x7091u), 0u);
                c.put8(((self + static_cast<uint32_t>(i_4) * 20u) + 0x7092u), 0u);
            }
            i_4 = add(i_4, 1);
        }
        num = 8u;
        once4 = 0u;
        for (;;)
        {
            if (!(static_cast<int32_t>(num) != 0)) break;
            if (once4 != 0u) c.loop();
            once4 = 1u;
            {
                c.put32(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(num), 1))) * 4u) + 0x16100u), 0x0u);
                c.call(0x2D82A0u, 0x2D727Cu, {I(self), I(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(num), 1))) * 128u) + 0x15D00u)), I(self)}); // cWorldLight::saveCurrent
            }
            num = static_cast<uint8_t>(num - 1);
        }
    }
    self_5 = (self + 0x161A0u);
    vx = (-0.5f);
    vy = (-0.5f);
    vz = (-0.5f);
    {
        c.putF(self_5, vx);
        c.putF((self_5 + 0x4u), vy);
        c.putF((self_5 + 0x8u), vz);
        c.putF((self_5 + 0xCu), 0.0f);
    }
    self_6 = (self + 0x161B0u);
    {
        c.putF(self_6, 0.5f);
        c.putF((self_6 + 0x4u), 0.5f);
        c.putF((self_6 + 0x8u), 0.5f);
        c.putF((self_6 + 0xCu), 0.0f);
    }
    self_7 = (self + 0x161C0u);
    vy_2 = (-0.5f);
    {
        c.putF(self_7, 0.5f);
        c.putF((self_7 + 0x4u), vy_2);
        c.putF((self_7 + 0x8u), 0.5f);
        c.putF((self_7 + 0xCu), 0.0f);
    }
    self_8 = (self + 0x161D0u);
    {
        c.putF(self_8, 1.0f);
        c.putF((self_8 + 0x4u), 1.0f);
        c.putF((self_8 + 0x8u), 1.0f);
        c.putF((self_8 + 0xCu), 1.0f);
    }
    self_9 = (self + 0x161E0u);
    {
        c.putF(self_9, 0.5f);
        c.putF((self_9 + 0x4u), 0.5f);
        c.putF((self_9 + 0x8u), 0.5f);
        c.putF((self_9 + 0xCu), 1.0f);
    }
    self_10 = (self + 0x161F0u);
    {
        c.putF(self_10, 0.8f);
        c.putF((self_10 + 0x4u), 0.8f);
        c.putF((self_10 + 0x8u), 0.8f);
        c.putF((self_10 + 0xCu), 1.0f);
    }
    c.putF((self + 0x16150u), c.f32((self + 0x10u)));
    c.putF((self + 0x16154u), c.f32((self + 0x14u)));
    c.putF((self + 0x16158u), toFloat(static_cast<int32_t>(c.u8((self + 0x4u)))));
    c.putF((self + 0x1615Cu), toFloat(static_cast<int32_t>(c.u8((self + 0x5u)))));
    c.putF((self + 0x16160u), toFloat(static_cast<int32_t>(c.u8((self + 0x6u)))));
    c.put32((self + 0x16128u), 0u);
    c.put32((self + 0x1614Cu), 255);
    c.put32((self + 0x16148u), 255);
    c.put32((self + 0x16144u), 255);
done:
    return c.leave();
}

// cWorldLight::roomExit (func_002D73E0)
template <class Env>
bool f2D73E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2D7414u, {I((self + 0x80u)), I(0), I(0x7000u)}); // memset
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16(((self + static_cast<uint32_t>(i) * 112u) + 0x80u), 0xFFu);
        }
        i = add(i, 1);
    }
    c.put32((self + 0x78u), 0);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 128u) + 0x15D74u)) != 0)
            {
                c.call(0x2A9680u, 0x2D746Cu, {I(0x754220u), I(c.u32(((self + static_cast<uint32_t>(i) * 128u) + 0x15D74u)))}); // cHeap::free
                c.put32(((self + static_cast<uint32_t>(i) * 128u) + 0x15D74u), 0x0u);
            }
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x16100u), 0x0u);
        }
        i = add(i, 1);
    }
    c.put32((self + 0x16130u), 0x0u);
    c.put32((self + 0x16120u), 0x0u);
done:
    return c.leave();
}

// isLightObj (func_002D74B8)
template <class Env>
bool f2D74B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int32_t id_2{};
    uint8_t t1{};
    uint8_t isAbove{};
    int32_t id_3{};
    uint8_t t2{};
    uint8_t isAbove_2{};
    int32_t t3{};
    int32_t id_4{};
    uint8_t t4{};
    uint8_t isAbove_3{};
    int32_t t5{};
    uint8_t result{};
    int32_t id_5{};
    uint8_t t6{};
    uint8_t isAbove_4{};
    id = static_cast<int32_t>(c.arg(0));
    id_2 = id;
    {
        isAbove = static_cast<uint8_t>(id_2 >= 256);
        t1 = static_cast<uint8_t>(((isAbove != 0) && (id_2 < 512)));
    }
    t3 = t1 != 0;
    if (t3 == 0)
    {
        id_3 = id;
        {
            isAbove_2 = static_cast<uint8_t>(id_3 >= 512);
            t2 = static_cast<uint8_t>(((isAbove_2 != 0) && (id_3 < 769)));
        }
        t3 = t2 != 0;
    }
    t5 = (t3 != 0);
    if (t5 == 0)
    {
        id_4 = id;
        {
            isAbove_3 = static_cast<uint8_t>(id_4 >= 768);
            t4 = static_cast<uint8_t>(((isAbove_3 != 0) && (id_4 < 1281)));
        }
        t5 = t4 != 0;
    }
    if ((t5 != 0))
    {
        result = 1u;
        goto done;
    }
    id_5 = id;
    {
        isAbove_4 = static_cast<uint8_t>(id_5 >= 1280);
        t6 = static_cast<uint8_t>(((isAbove_4 != 0) && (id_5 < 1537)));
    }
    if (t6 != 0)
    {
        result = 1u;
        goto done;
    }
    result = static_cast<uint8_t>(((id == 0xFF01) || (id == 0xFF02)));
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2D7560.c

// cWorldLight_Move
template <class Env>
bool f2D7560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t it{};
    int32_t i{};
    int32_t n{};
    uint32_t player{};
    uint32_t t1{};
    uint32_t v_{};
    uint32_t s_{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    uint32_t fog{};
    uint32_t t3{};
    float share{};
    float t4{};
    float keep{};
    float t5{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t cur{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t v__2{};
    uint32_t s__2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t10{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t light{};
    int32_t t11{};
    uint32_t d{};
    uint32_t s{};
    int32_t n_2{};
    uint32_t to{};
    uint32_t from{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t d_4{};
    uint32_t s_4{};
    int32_t t12{};
    int16_t done_{};
    int32_t t13{};
    int32_t t14{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t light_2{};
    uint32_t t15{};
    uint32_t f{};
    uint32_t t16{};
    float share_2{};
    float t17{};
    uint8_t left{};
    int32_t t18{};
    int32_t t19{};
    float turn{};
    float t20{};
    float roll{};
    float t21{};
    float t22{};
    float t23{};
    float t24{};
    int32_t t25{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A78u) & 0x4000) != 0)
    {
        goto done;
    }
    if ((c.u32(0x747A80u) & 0x80000u) != 0)
    {
        goto done;
    }
    c.put32((self + 0x16124u), 0);
    if (c.u32((self + 0x16120u)) != 0x0u)
    {
        c.call(0x2DB6B0u, 0x2D75E8u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        player = t1;
        c.putQuad(sp, vf0);
        v_ = (sp + 0x10u);
        c.putF(v_, c.f32((player + 0xB0u)));
        c.putF((v_ + 0x4u), c.f32((player + 0xB4u)));
        c.putF((v_ + 0x8u), c.f32((player + 0xB8u)));
        c.putF((v_ + 0xCu), 1.0f);
        s_ = (sp + 0x10u);
        if (sp != s_)
        {
            c.putF(sp, c.f32(s_));
            c.putF((sp + 0x4u), c.f32((s_ + 0x4u)));
            c.putF((sp + 0x8u), c.f32((s_ + 0x8u)));
        }
        c.putF((sp + 0x4u), (fadd(c.f32((sp + 0x4u)), 0.5f)));
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(static_cast<uint32_t>(i) < c.u32(c.u32((self + 0x16120u))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1F83E8u, 0x2D7680u, {I(((c.u32((self + 0x16120u)) + static_cast<uint32_t>(i) * 80u) + 0x30u)), I(sp)}); // cArea_HitCheck_1F83E8
                t2 = static_cast<int32_t>(c.v0());
                if (t2 == 1)
                {
                    c.put32((self + 0x16124u), static_cast<int32_t>(c.u8(((c.u32((self + 0x16120u)) + static_cast<uint32_t>(i) * 80u) + 0x12u))));
                    c.loop();
                    goto L2_inArea;
                }
            }
            i = add(i, 1);
        }
    }
    L2_inArea:;
    if (!((c.u32((self + 0x16284u)) & 0x10u) != 0))
    {
        c.call(0x2D8EB0u, 0x2D76C0u, {I(self)}); // cWorldLight_getAreaFog
        t3 = static_cast<uint32_t>(c.v0());
        fog = t3;
        t4 = km_pull(c, 0.04f, 0.020204114f);
        share = t4;
        t5 = km_keep(c, 0.96f, 0.9797959f);
        keep = t5;
        if (fog != 0x0u)
        {
            c.putF((self + 0x16150u), (fadd((fmul(c.f32((self + 0x16150u)), keep)), (fmul(c.f32((fog + 0x4u)), share)))));
            c.putF((self + 0x16154u), (fadd((fmul(c.f32((self + 0x16154u)), keep)), (fmul(c.f32((fog + 0x8u)), share)))));
            c.putF((self + 0x16158u), (fadd((fmul(c.f32((self + 0x16158u)), keep)), (fmul(toFloat(static_cast<int32_t>(c.u8(fog))), share)))));
            c.putF((self + 0x1615Cu), (fadd((fmul(c.f32((self + 0x1615Cu)), keep)), (fmul(toFloat(static_cast<int32_t>(c.u8((fog + 0x1u)))), share)))));
            c.putF((self + 0x16160u), (fadd((fmul(c.f32((self + 0x16160u)), keep)), (fmul(toFloat(static_cast<int32_t>(c.u8((fog + 0x2u)))), share)))));
        }
        else
        {
            c.putF((self + 0x16150u), (fadd((fmul(c.f32((self + 0x16150u)), keep)), (fmul(c.f32((self + 0x10u)), share)))));
            c.putF((self + 0x16154u), (fadd((fmul(c.f32((self + 0x16154u)), keep)), (fmul(c.f32((self + 0x14u)), share)))));
            c.putF((self + 0x16158u), (fadd((fmul(c.f32((self + 0x16158u)), keep)), (fmul(toFloat(static_cast<int32_t>(c.u8((self + 0x4u)))), share)))));
            c.putF((self + 0x1615Cu), (fadd((fmul(c.f32((self + 0x1615Cu)), keep)), (fmul(toFloat(static_cast<int32_t>(c.u8((self + 0x5u)))), share)))));
            c.putF((self + 0x16160u), (fadd((fmul(c.f32((self + 0x16160u)), keep)), (fmul(toFloat(static_cast<int32_t>(c.u8((self + 0x6u)))), share)))));
        }
    }
    c.put32((self + 0x16138u), 255);
    c.put32((self + 0x16134u), 0);
    c.put32((self + 0x16140u), 255);
    c.put32((self + 0x1613Cu), 255);
    c.putQuad(sp, vf0);
    it = c.u32((c.u32(0x754C58u) + 0x4u));
    once1 = 0u;
    for (;;)
    {
        if (!(it != c.u32((c.u32(0x754C58u) + 0x8u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t6 = it;
            it = t6 + 4u;
            cur = t6;
            c.call(0x2D74B8u, 0x2D786Cu, {I(static_cast<int32_t>(c.u16((c.u32(cur) + 0x2FEu))))}); // func_002D74B8
            t7 = static_cast<int32_t>(c.v0());
            if (t7 == 0)
            {
                continue;
            }
            if (((c.s32((c.u32(cur) + 0x250u)) < 0) || ((c.s32((c.u32(cur) + 0x250u)) & 0x8000) != 0)))
            {
                continue;
            }
            t8 = c.u32(cur);
            c.put32((t8 + 0x250u), c.s32((t8 + 0x250u)) | 0x200000);
            if ((c.s32((c.u32(cur) + 0x250u)) & 0x80000) != 0)
            {
                continue;
            }
            c.call(0x2C3190u, 0x2D78C0u, {I(0x5FEA60u), I8(c.u8((c.u32(cur) + 0x2FDu)))}); // func_002C3190
            t9 = static_cast<int32_t>(c.v0());
            if (t9 == 0)
            {
                continue;
            }
            v__2 = (sp + 0x10u);
            c.putF(v__2, c.f32((c.u32(cur) + 0xB0u)));
            c.putF((v__2 + 0x4u), c.f32((c.u32(cur) + 0xB4u)));
            c.putF((v__2 + 0x8u), c.f32((c.u32(cur) + 0xB8u)));
            c.putF((v__2 + 0xCu), 1.0f);
            s__2 = (sp + 0x10u);
            if (sp != s__2)
            {
                c.putF(sp, c.f32(s__2));
                c.putF((sp + 0x4u), c.f32((s__2 + 0x4u)));
                c.putF((sp + 0x8u), c.f32((s__2 + 0x8u)));
            }
            c.putF((sp + 0x4u), (fadd(c.f32((sp + 0x4u)), 0.5f)));
            c.put8((c.u32(cur) + 0x2CCu), 0u);
            if (c.u32((self + 0x16130u)) == 0x0u)
            {
                c.put8((c.u32(cur) + 0x2CCu), 0u);
                continue;
            }
            if (((static_cast<int32_t>(c.u16((c.u32(cur) + 0x2FEu))) >= 1280) && (static_cast<int32_t>(c.u16((c.u32(cur) + 0x2FEu))) < 1536)))
            {
                continue;
            }
            if ((c.s32((c.u32(cur) + 0x4A8u)) & 0x10000000) != 0)
            {
                continue;
            }
            i = static_cast<int32_t>((c.u32(c.u32((self + 0x16130u))) - 1u));
            once2 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    c.call(0x1F83E8u, 0x2D79ACu, {I(((c.u32((self + 0x16130u)) + static_cast<uint32_t>(i) * 80u) + 0x30u)), I(sp)}); // cArea_HitCheck_1F83E8
                    t10 = static_cast<int32_t>(c.v0());
                    if (t10 != 0)
                    {
                        c.put8((c.u32(cur) + 0x2CCu), c.u8(((c.u32((self + 0x16130u)) + static_cast<uint32_t>(i) * 80u) + 0x12u)));
                    }
                }
                i = sub(i, 1);
            }
        }
    }
    c.call(0x30E5C0u, 0x2D7A10u, {I(1), I8(c.u8(self)), I8(c.u8((self + 0x1u))), I8(c.u8((self + 0x2u)))}); // Set_bg_mode
    i = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            light = (0x604780u + static_cast<uint32_t>(i) * 112u);
            if (c.s32((light + 0x4u)) != 0)
            {
                t11 = km_tick(c, c.s32(0x7476B0u));
                c.put32((light + 0x4u), (sub(c.s32((light + 0x4u)), t11)));
                if (c.s32((light + 0x4u)) == 0)
                {
                    d = light;
                    s = (0x604780u + static_cast<uint32_t>((sub(c.s32(0x604778u), 1))) * 112u);
                    {
                        n_2 = 1;
                        c.put16(d, c.u16(s));
                        c.put16((d + 0x2u), c.u16((s + 0x2u)));
                        c.put32((d + 0x4u), c.s32((s + 0x4u)));
                        d_2 = (d + 0x10u);
                        s_2 = (s + 0x10u);
                        {
                            if (d_2 != s_2)
                            {
                                c.putF(d_2, c.f32(s_2));
                                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                            }
                        }
                        d_3 = (d + 0x20u);
                        s_3 = (s + 0x20u);
                        {
                            if (d_3 != s_3)
                            {
                                c.putF(d_3, c.f32(s_3));
                                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                            }
                        }
                        d_4 = (d + 0x30u);
                        s_4 = (s + 0x30u);
                        {
                            if (d_4 != s_4)
                            {
                                c.putF(d_4, c.f32(s_4));
                                c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                                c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                            }
                        }
                        c.putF((d + 0x40u), c.f32((s + 0x40u)));
                        c.putF((d + 0x44u), c.f32((s + 0x44u)));
                        c.putF((d + 0x48u), c.f32((s + 0x48u)));
                        to = (d + 0x4Cu);
                        from = (s + 0x4Cu);
                        for (;;)
                        {
                            {
                                c.put32(to, c.s32(from));
                                from = from + 4u;
                                to = to + 4u;
                            }
                            t12 = sub(n_2, 1);
                            n_2 = t12;
                            if (!(t12 != (-1))) break;
                            c.loop();
                        }
                        c.put32((d + 0x54u), c.s32((s + 0x54u)));
                        c.put32((d + 0x58u), c.u32((s + 0x58u)));
                        c.put16((d + 0x5Cu), c.u16((s + 0x5Cu)));
                        c.put16((d + 0x5Eu), c.u16((s + 0x5Eu)));
                        c.put8((d + 0x60u), c.u8((s + 0x60u)));
                        c.put8((d + 0x61u), c.u8((s + 0x61u)));
                        c.put16((d + 0x62u), c.u16((s + 0x62u)));
                    }
                    c.put16((0x604780u + static_cast<uint32_t>((sub(c.s32(0x604778u), 1))) * 112u), 0xFFu);
                    c.put32(0x604778u, (sub(c.s32(0x604778u), 1)));
                }
            }
        }
        i = add(i, 1);
    }
    c.put32((self + 0x16144u), c.s32((self + 0x16138u)));
    c.put32((self + 0x16148u), c.s32((self + 0x1613Cu)));
    c.put32((self + 0x1614Cu), c.s32((self + 0x16140u)));
    if ((c.u32((self + 0x16284u)) & 0x10u) != 0)
    {
        if (static_cast<int32_t>(c.s16((self + 0x16282u))) != 0)
        {
            done_ = c.s16((self + 0x16280u));
            t13 = km_tick(c, c.s32(0x7476B0u));
            c.put16((self + 0x16280u), static_cast<int16_t>((add(static_cast<int32_t>(done_), t13))));
            c.putF((self + 0x1616Cu), (fdiv(toFloat(static_cast<int32_t>(done_)), toFloat(static_cast<int32_t>(c.s16((self + 0x16282u)))))));
        }
        c.call(0x2D8C60u, 0x2D7C10u, {I(self), I(static_cast<int32_t>(c.u8((self + 0x16168u))))}, {c.f32((self + 0x1616Cu))}); // func_002D8C60
        if (fle(1.0f, c.f32((self + 0x1616Cu))))
        {
            c.putF((self + 0x1616Cu), 1.0f);
            c.call(0x2D8408u, 0x2D7C38u, {I(self), I(static_cast<int32_t>(c.u8((self + 0x16168u))))}); // cWorldLight_Light_curent_set
            c.call(0x2A2818u, 0x2D7C48u, {I(0x586C00u), I(static_cast<int32_t>(c.u8((self + 0x16168u))))}); // func_002A2818
            c.put32((self + 0x16284u), c.u32((self + 0x16284u)) & 0xFFFFFFEFu);
        }
    }
    c.call(0x2D8FF8u, 0x2D7C68u, {I(self)}); // cWorldLight_Get_LightNum
    t14 = static_cast<int32_t>(c.v0());
    n = t14;
    if (n >= 48)
    {
        n = 48;
    }
    i = 0;
    once5 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            c.call(0x2D9000u, 0x2D7CA8u, {I(self), I(i)}); // cWorldLight_Get_LightData
            t15 = static_cast<uint32_t>(c.v0());
            light_2 = t15;
            c.call(0x2D9018u, 0x2D7CB8u, {I(self), I(i)}); // cWorldLight_getExtra
            t16 = static_cast<uint32_t>(c.v0());
            f = t16;
            if (!((c.u32((light_2 + 0x58u)) & 0x100000u) != 0))
            {
                goto cont10;
            }
            if (static_cast<int32_t>(c.u8((light_2 + 0x60u))) == 1)
            {
                t17 = km_pull(c, 0.05f, 0.025320565f);
                share_2 = t17;
                left = c.u8((f + 0x12u));
                c.putF((f + 0x4u), (fadd(c.f32((f + 0x4u)), (fmul((fsub(c.f32(f), c.f32((f + 0x4u)))), share_2)))));
                c.putF((f + 0xCu), (fadd(c.f32((f + 0xCu)), (fmul((fsub(c.f32((f + 0x8u)), c.f32((f + 0xCu)))), share_2)))));
                if (static_cast<int32_t>(left) != 0)
                {
                    t18 = km_tick(c, c.s32(0x7476B0u));
                    t19 = t18;
                }
                else
                {
                    t19 = 1;
                }
                left = static_cast<uint8_t>((sub(static_cast<int32_t>(left), t19)));
                c.put8((f + 0x12u), left);
                if (static_cast<int32_t>(left) == 0)
                {
                    c.call(0x156488u, 0x2D7D2Cu, {I16(c.u16((light_2 + 0x5Cu)))}); // F16toF32
                    t20 = c.f0();
                    turn = t20;
                    c.call(0x31D020u, 0x2D7D34u, {}); // fRand1_1
                    t21 = c.f0();
                    roll = t21;
                    c.call(0x156488u, 0x2D7D40u, {I16(c.u16((light_2 + 0x62u)))}); // F16toF32
                    t22 = c.f0();
                    roll = (fmul(roll, t22));
                    c.putF(f, (fadd(turn, roll)));
                    c.call(0x31D020u, 0x2D7D50u, {}); // fRand1_1
                    t23 = c.f0();
                    roll = t23;
                    c.put8((f + 0x12u), 0x14u);
                    c.putF((f + 0x8u), (fdiv((fadd(toFloat(static_cast<int32_t>(c.u16((light_2 + 0x5Eu)))), (fmul(roll, toFloat(static_cast<int32_t>(c.u8((light_2 + 0x61u)))))))), 1e+02f)));
                }
            }
            else
            {
                c.call(0x156488u, 0x2D7D94u, {I16(c.u16((light_2 + 0x5Cu)))}); // F16toF32
                t24 = c.f0();
                c.putF((f + 0x4u), t24);
                c.putF((f + 0xCu), (fdiv(toFloat(static_cast<int32_t>(c.u16((light_2 + 0x5Eu)))), 1e+02f)));
            }
            t25 = km_split(c, toInt((fmul((fdiv((fadd((fsub((fmul(c.f32((f + 0x4u)), 0.017453292f)), 3.1415927f)), 3.1415927f)), 6.2831855f)), 256.0f))), c.s32(0x7476B0u));
            c.put8((f + 0x10u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((f + 0x10u))), t25))));
        }
        cont10:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- ntb/src/CustomIDWork.cpp

// cWorldLight::setLightColor (func_002D8008)
template <class Env>
bool f2D8008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // v
    uint32_t self{};
    uint32_t light{};
    uint32_t color{};
    uint32_t pos{};
    uint32_t rate{};
    self = static_cast<uint32_t>(c.arg(0));
    light = static_cast<uint32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rate = static_cast<uint32_t>(c.arg(4));
    c.unset(o0, 0x10u);
    c.putF((light + 0x3Cu), 1.0f);
    c.call(0x30A4D0u, 0x2D8038u, {I(o0), I((self + 0x30u)), I(rate)}); // sceVu0MulVector
    c.copyArray((color + 0x30u), o0, 0x10u, 3u);
done:
    return c.leave();
}

// cWorldLight::getFogColor (func_002D8070)
template <class Env>
bool f2D8070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFog{};
    uint32_t pColor{};
    float depth{};
    float x{};
    uint32_t t1{};
    float x_2{};
    int32_t t2{};
    int32_t r{};
    float t3{};
    int32_t t4{};
    int32_t t5{};
    float x_3{};
    uint32_t t6{};
    float x_4{};
    int32_t t7{};
    int32_t r_2{};
    float t8{};
    int32_t t9{};
    int32_t t10{};
    float x_5{};
    uint32_t t11{};
    float x_6{};
    int32_t t12{};
    int32_t r_3{};
    float t13{};
    int32_t t14{};
    int32_t t15{};
    float fog{};
    self = static_cast<uint32_t>(c.arg(0));
    pFog = static_cast<uint32_t>(c.arg(1));
    pColor = static_cast<uint32_t>(c.arg(2));
    depth = c.argF(0);
    x = c.f32((self + 0x16158u));
    {
        if (flt(x, 0.0f))
        {
            t5 = 0;
        }
        else
        {
            x_2 = x;
            {
                t3 = x_2;
                t3 = bitsF(static_cast<uint32_t>(toInt(t3)));
                t4 = static_cast<int32_t>(bitsOf(t3));
                x_2 = t3;
                r = t4;
                t2 = r;
            }
            t5 = t2;
        }
        t1 = static_cast<uint32_t>(t5);
    }
    x_3 = c.f32((self + 0x1615Cu));
    {
        if (flt(x_3, 0.0f))
        {
            t10 = 0;
        }
        else
        {
            x_4 = x_3;
            {
                t8 = x_4;
                t8 = bitsF(static_cast<uint32_t>(toInt(t8)));
                t9 = static_cast<int32_t>(bitsOf(t8));
                x_4 = t8;
                r_2 = t9;
                t7 = r_2;
            }
            t10 = t7;
        }
        t6 = static_cast<uint32_t>(t10);
    }
    x_5 = c.f32((self + 0x16160u));
    {
        if (flt(x_5, 0.0f))
        {
            t15 = 0;
        }
        else
        {
            x_6 = x_5;
            {
                t13 = x_6;
                t13 = bitsF(static_cast<uint32_t>(toInt(t13)));
                t14 = static_cast<int32_t>(bitsOf(t13));
                x_6 = t13;
                r_3 = t14;
                t12 = r_3;
            }
            t15 = t12;
        }
        t11 = static_cast<uint32_t>(t15);
    }
    c.put64(pColor, ((static_cast<uint64_t>(t1) | (static_cast<uint64_t>(t6) << 8)) | (static_cast<uint64_t>(t11) << 16)));
    if (flt(0.0f, depth))
    {
        fog = (fmul((fsub((fadd((fdiv(c.f32((self + 0x16150u)), (fsub(c.f32((self + 0x16154u)), c.f32((self + 0x16150u)))))), 1.0f)), (fdiv(depth, (fsub(c.f32((self + 0x16154u)), c.f32((self + 0x16150u)))))))), 255.0f));
    }
    else
    {
        fog = 255.0f;
    }
    if (flt(fog, 0.0f))
    {
        fog = 0.0f;
    }
    if (flt(255.0f, fog))
    {
        fog = 255.0f;
    }
    c.putF((pFog + 0x1Cu), fog);
done:
    return c.leave();
}

// cWorldLight::getFogRate (func_002D81A0)
template <class Env>
bool f2D81A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFog{};
    uint32_t pColor{};
    float x{};
    uint32_t t1{};
    float x_2{};
    int32_t t2{};
    int32_t r{};
    float t3{};
    int32_t t4{};
    int32_t t5{};
    float x_3{};
    uint32_t t6{};
    float x_4{};
    int32_t t7{};
    int32_t r_2{};
    float t8{};
    int32_t t9{};
    int32_t t10{};
    float x_5{};
    uint32_t t11{};
    float x_6{};
    int32_t t12{};
    int32_t r_3{};
    float t13{};
    int32_t t14{};
    int32_t t15{};
    self = static_cast<uint32_t>(c.arg(0));
    pFog = static_cast<uint32_t>(c.arg(1));
    pColor = static_cast<uint32_t>(c.arg(2));
    x = c.f32((self + 0x16158u));
    {
        if (flt(x, 0.0f))
        {
            t5 = 0;
        }
        else
        {
            x_2 = x;
            {
                t3 = x_2;
                t3 = bitsF(static_cast<uint32_t>(toInt(t3)));
                t4 = static_cast<int32_t>(bitsOf(t3));
                x_2 = t3;
                r = t4;
                t2 = r;
            }
            t5 = t2;
        }
        t1 = static_cast<uint32_t>(t5);
    }
    x_3 = c.f32((self + 0x1615Cu));
    {
        if (flt(x_3, 0.0f))
        {
            t10 = 0;
        }
        else
        {
            x_4 = x_3;
            {
                t8 = x_4;
                t8 = bitsF(static_cast<uint32_t>(toInt(t8)));
                t9 = static_cast<int32_t>(bitsOf(t8));
                x_4 = t8;
                r_2 = t9;
                t7 = r_2;
            }
            t10 = t7;
        }
        t6 = static_cast<uint32_t>(t10);
    }
    x_5 = c.f32((self + 0x16160u));
    {
        if (flt(x_5, 0.0f))
        {
            t15 = 0;
        }
        else
        {
            x_6 = x_5;
            {
                t13 = x_6;
                t13 = bitsF(static_cast<uint32_t>(toInt(t13)));
                t14 = static_cast<int32_t>(bitsOf(t13));
                x_6 = t13;
                r_3 = t14;
                t12 = r_3;
            }
            t15 = t12;
        }
        t11 = static_cast<uint32_t>(t15);
    }
    c.put64(pColor, ((static_cast<uint64_t>(t1) | (static_cast<uint64_t>(t6) << 8)) | (static_cast<uint64_t>(t11) << 16)));
    c.putF((pFog + 0xCu), (fmul((fadd((fdiv(c.f32((self + 0x16150u)), (fsub(c.f32((self + 0x16154u)), c.f32((self + 0x16150u)))))), 1.0f)), 255.0f)));
    c.putF((pFog + 0x1Cu), (fdiv((-255.0f), (fsub(c.f32((self + 0x16154u)), c.f32((self + 0x16150u)))))));
done:
    return c.leave();
}

// cWorldLight::saveCurrent (cWorldLight_savePreset)
template <class Env>
bool f2D82A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pRoom{};
    uint32_t pWork{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    uint32_t pDst{};
    uint32_t pSrc{};
    uint32_t t3{};
    uint32_t pDst_2{};
    uint32_t pSrc_2{};
    uint32_t t4{};
    uint32_t pDst_3{};
    uint32_t pSrc_3{};
    uint32_t t5{};
    uint32_t pDst_4{};
    uint32_t pSrc_4{};
    uint32_t t6{};
    uint32_t pDst_5{};
    uint32_t pSrc_5{};
    uint32_t t7{};
    uint32_t pDst_6{};
    uint32_t pSrc_6{};
    uint32_t t8{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    pRoom = static_cast<uint32_t>(c.arg(1));
    pWork = static_cast<uint32_t>(c.arg(2));
    self_2 = pRoom;
    o = (pWork + 0x30u);
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    self_3 = (pRoom + 0x10u);
    o_2 = (pWork + 0x40u);
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
    pDst = (pRoom + 0x30u);
    pSrc = pWork;
    {
        t3 = pDst;
        c.copy(t3, pSrc, static_cast<uint32_t>(4u));
    }
    pDst_2 = (pRoom + 0x34u);
    pSrc_2 = (pWork + 0x4u);
    {
        t4 = pDst_2;
        c.copy(t4, pSrc_2, static_cast<uint32_t>(4u));
    }
    pDst_3 = (pRoom + 0x38u);
    pSrc_3 = (pWork + 0x8u);
    {
        t5 = pDst_3;
        c.copy(t5, pSrc_3, static_cast<uint32_t>(4u));
    }
    pDst_4 = (pRoom + 0x3Cu);
    pSrc_4 = (pWork + 0xCu);
    {
        t6 = pDst_4;
        c.copy(t6, pSrc_4, static_cast<uint32_t>(4u));
    }
    c.putF((pRoom + 0x40u), c.f32((pWork + 0x10u)));
    c.putF((pRoom + 0x44u), c.f32((pWork + 0x14u)));
    c.putF((pRoom + 0x48u), c.f32((pWork + 0x18u)));
    c.putF((pRoom + 0x4Cu), c.f32((pWork + 0x1Cu)));
    c.putF((pRoom + 0x50u), c.f32((pWork + 0x20u)));
    c.putF((pRoom + 0x54u), c.f32((pWork + 0x24u)));
    pDst_5 = (pRoom + 0x58u);
    pSrc_5 = (pWork + 0x60u);
    {
        t7 = pDst_5;
        c.copy(t7, pSrc_5, static_cast<uint32_t>(4u));
    }
    c.putF((pRoom + 0x5Cu), c.f32((pWork + 0x64u)));
    c.putF((pRoom + 0x60u), c.f32((pWork + 0x68u)));
    pDst_6 = (pRoom + 0x64u);
    pSrc_6 = (pWork + 0x6Cu);
    {
        t8 = pDst_6;
        c.copy(t8, pSrc_6, static_cast<uint32_t>(4u));
    }
    c.putF((pRoom + 0x68u), c.f32((pWork + 0x70u)));
    c.putF((pRoom + 0x6Cu), c.f32((pWork + 0x74u)));
    c.put32((pRoom + 0x70u), c.s32((pWork + 0x78u)));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((pRoom + 0x70u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((pRoom + 0x74u)) != 0)
            {
                t9 = (c.u32((pRoom + 0x74u)) + static_cast<uint32_t>(i) * 112u);
                c.copy(t9, (pWork + 0x80u), static_cast<uint32_t>(0x70u));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cWorldLight::Light_curent_set (cWorldLight_Light_curent_set)
template <class Env>
bool f2D8408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // light
    [[maybe_unused]] const uint32_t o1 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t no{};
    uint32_t pWork{};
    uint32_t pRoom{};
    uint32_t result{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    uint32_t pDst{};
    uint32_t pSrc{};
    uint32_t t3{};
    uint32_t pDst_2{};
    uint32_t pSrc_2{};
    uint32_t t4{};
    uint32_t pDst_3{};
    uint32_t pSrc_3{};
    uint32_t t5{};
    uint32_t pDst_4{};
    uint32_t pSrc_4{};
    uint32_t t6{};
    uint32_t pDst_5{};
    uint32_t pSrc_5{};
    uint32_t t7{};
    uint32_t pDst_6{};
    uint32_t pSrc_6{};
    uint32_t t8{};
    int32_t num{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t9{};
    uint32_t t10{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t11{};
    uint32_t flag{};
    uint32_t t12{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    int32_t no_2{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t t19{};
    int32_t no_3{};
    uint32_t t20{};
    uint8_t t21{};
    uint32_t t22{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    pWork = 0x604700u;
    pRoom = (0x61A400u + no * 128u);
    if (pRoom == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.put32((self + 0x16288u), static_cast<int32_t>(no));
    self_2 = (pWork + 0x30u);
    o = pRoom;
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    self_3 = (pWork + 0x40u);
    o_2 = (pRoom + 0x10u);
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
    pDst = pWork;
    pSrc = (pRoom + 0x30u);
    {
        t3 = pDst;
        c.copy(t3, pSrc, static_cast<uint32_t>(4u));
    }
    pDst_2 = (pWork + 0x4u);
    pSrc_2 = (pRoom + 0x34u);
    {
        t4 = pDst_2;
        c.copy(t4, pSrc_2, static_cast<uint32_t>(4u));
    }
    pDst_3 = (pWork + 0x8u);
    pSrc_3 = (pRoom + 0x38u);
    {
        t5 = pDst_3;
        c.copy(t5, pSrc_3, static_cast<uint32_t>(4u));
    }
    pDst_4 = (pWork + 0xCu);
    pSrc_4 = (pRoom + 0x3Cu);
    {
        t6 = pDst_4;
        c.copy(t6, pSrc_4, static_cast<uint32_t>(4u));
    }
    c.putF((pWork + 0x10u), c.f32((pRoom + 0x40u)));
    c.putF((pWork + 0x14u), c.f32((pRoom + 0x44u)));
    c.putF((pWork + 0x18u), c.f32((pRoom + 0x48u)));
    c.putF((pWork + 0x1Cu), c.f32((pRoom + 0x4Cu)));
    c.putF((pWork + 0x20u), c.f32((pRoom + 0x50u)));
    c.putF((pWork + 0x24u), c.f32((pRoom + 0x54u)));
    pDst_5 = (pWork + 0x60u);
    pSrc_5 = (pRoom + 0x58u);
    {
        t7 = pDst_5;
        c.copy(t7, pSrc_5, static_cast<uint32_t>(4u));
    }
    c.putF((pWork + 0x64u), c.f32((pRoom + 0x5Cu)));
    c.putF((pWork + 0x68u), c.f32((pRoom + 0x60u)));
    pDst_6 = (pWork + 0x6Cu);
    pSrc_6 = (pRoom + 0x64u);
    {
        t8 = pDst_6;
        c.copy(t8, pSrc_6, static_cast<uint32_t>(4u));
    }
    c.putF((pWork + 0x70u), c.f32((pRoom + 0x68u)));
    c.putF((pWork + 0x74u), c.f32((pRoom + 0x6Cu)));
    if (c.u32((pRoom + 0x74u)) == 0x0u)
    {
        result = pRoom;
        goto done;
    }
    num = 0;
    c.unset(o0, 0x70u);
    {
        self_4 = (o0 + 0x10u);
        {
            c.putQuad(self_4, vf0);
        }
        self_5 = (o0 + 0x20u);
        {
            c.putQuad(self_5, vf0);
        }
        self_6 = (o0 + 0x30u);
        {
            c.putQuad(self_6, vf0);
        }
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((pWork + 0x78u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(c.u16(((pWork + static_cast<uint32_t>(i) * 112u) + 0x80u))) != 255) && (static_cast<int32_t>(c.u16(((pWork + static_cast<uint32_t>(i) * 112u) + 0x82u))) != 0)))
            {
                c.copy(o0, ((pWork + static_cast<uint32_t>(i) * 112u) + 0x80u), static_cast<uint32_t>(0x70u));
                t9 = ((pWork + static_cast<uint32_t>(i) * 112u) + 0x80u);
                c.put32(o1, 255);
                {
                    c.put16(t9, static_cast<uint16_t>(c.s32(o1)));
                }
                t10 = ((pWork + static_cast<uint32_t>(num) * 112u) + 0x80u);
                c.copy(t10, o0, static_cast<uint32_t>(0x70u));
                num = add(num, 1);
            }
        }
        i = add(i, 1);
    }
    c.put32((pWork + 0x78u), num);
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < c.s32((pRoom + 0x70u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (static_cast<int32_t>(c.u16((c.u32((pRoom + 0x74u)) + static_cast<uint32_t>(i_2) * 112u))) == 255)
            {
                goto cont15;
            }
            if (c.s32(((c.u32((pRoom + 0x74u)) + static_cast<uint32_t>(i_2) * 112u) + 0x50u)) != 0)
            {
                t11 = ((pWork + static_cast<uint32_t>(c.s32((pWork + 0x78u))) * 112u) + 0x80u);
                c.copy(t11, (c.u32((pRoom + 0x74u)) + static_cast<uint32_t>(i_2) * 112u), static_cast<uint32_t>(0x70u));
                flag = ((pWork + static_cast<uint32_t>(c.s32((pWork + 0x78u))) * 112u) + 0xD8u);
                {
                    t12 = (c.u32((flag + static_cast<uint32_t>((26 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((26 & 31)) & 31u)))));
                }
                if (t12 != 0)
                {
                    c.putF(((pWork + static_cast<uint32_t>(c.s32((pWork + 0x78u))) * 112u) + 0x9Cu), 1.0f);
                    t15 = ((pWork + static_cast<uint32_t>(c.s32((pWork + 0x78u))) * 112u) + 0xCCu);
                    c.call(0x2DB6B0u, 0x2D86ECu, {}); // Getplayer
                    t13 = static_cast<uint32_t>(c.v0());
                    {
                        t14 = c.u8((t13 + 0x2B4u));
                    }
                    if (static_cast<uint32_t>(c.s32(t15)) > static_cast<uint32_t>(t14))
                    {
                        c.call(0x2DB6B0u, 0x2D8708u, {}); // Getplayer
                        t16 = static_cast<uint32_t>(c.v0());
                        no_2 = 0;
                        c.put32(o2, no_2);
                        {
                            c.put32(o3, 0);
                            c.put32(o4, static_cast<int32_t>(c.u8((t16 + 0x2B4u))));
                            {
                                t18 = static_cast<uint8_t>(c.s32(o2) < c.s32(o4));
                            }
                            if (t18 != 0)
                            {
                                t17 = c.u32((c.u32((t16 + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                                goto end18;
                            }
                            t17 = 0x0u;
                        }
                    end18:;
                        c.put32(((pWork + static_cast<uint32_t>(c.s32((pWork + 0x78u))) * 112u) + 0xD4u), t17);
                    }
                    else
                    {
                        c.call(0x2DB6B0u, 0x2D872Cu, {}); // Getplayer
                        t19 = static_cast<uint32_t>(c.v0());
                        no_3 = c.s32(((pWork + static_cast<uint32_t>(c.s32((pWork + 0x78u))) * 112u) + 0xCCu));
                        c.put32(o2, no_3);
                        {
                            c.put32(o5, 0);
                            c.put32(o6, static_cast<int32_t>(c.u8((t19 + 0x2B4u))));
                            {
                                t21 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o5)) && (c.s32(o2) < c.s32(o6))));
                            }
                            if (t21 != 0)
                            {
                                t20 = c.u32((c.u32((t19 + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                                goto end20;
                            }
                            t20 = 0x0u;
                        }
                    end20:;
                        c.put32(((pWork + static_cast<uint32_t>(c.s32((pWork + 0x78u))) * 112u) + 0xD4u), t20);
                    }
                }
            }
            else
            {
                t22 = ((pWork + static_cast<uint32_t>(c.s32((pWork + 0x78u))) * 112u) + 0x80u);
                c.copy(t22, (c.u32((pRoom + 0x74u)) + static_cast<uint32_t>(i_2) * 112u), static_cast<uint32_t>(0x70u));
            }
            c.put32((pWork + 0x78u), add(c.s32((pWork + 0x78u)), 1));
        }
        cont15:;
        i_2 = add(i_2, 1);
    }
    result = pRoom;
done:
    c.returnI(result);
    return c.leave();
}

// cWorldLight::Light_curent_set2 (cWorldLight_Light_curent_set2)
template <class Env>
bool f2D8810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // light
    [[maybe_unused]] const uint32_t o1 = sp + 0x70u; // a temporary
    uint32_t self{};
    uint32_t no{};
    uint32_t pRoom{};
    uint32_t pWork{};
    uint32_t result{};
    int32_t num{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t4{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    pRoom = (0x61A400u + no * 128u);
    pWork = 0x604700u;
    if (c.u32((pRoom + 0x74u)) == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    num = 0;
    c.unset(o0, 0x70u);
    {
        self_2 = (o0 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        self_3 = (o0 + 0x20u);
        {
            c.putQuad(self_3, vf0);
        }
        self_4 = (o0 + 0x30u);
        {
            c.putQuad(self_4, vf0);
        }
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((pWork + 0x78u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(c.u16(((pWork + static_cast<uint32_t>(i) * 112u) + 0x80u))) != 255) && (static_cast<int32_t>(c.u16(((pWork + static_cast<uint32_t>(i) * 112u) + 0x82u))) != 0)))
            {
                c.copy(o0, ((pWork + static_cast<uint32_t>(i) * 112u) + 0x80u), static_cast<uint32_t>(0x70u));
                t1 = ((pWork + static_cast<uint32_t>(i) * 112u) + 0x80u);
                c.put32(o1, 255);
                {
                    c.put16(t1, static_cast<uint16_t>(c.s32(o1)));
                }
                t2 = ((pWork + static_cast<uint32_t>(num) * 112u) + 0x80u);
                c.copy(t2, o0, static_cast<uint32_t>(0x70u));
                num = add(num, 1);
            }
        }
        i = add(i, 1);
    }
    {
        t3 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((29 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((29 & 31)) & 31u))))) != 0u);
    }
    if (t3 != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.put32((pWork + 0x78u), num);
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < c.s32((pRoom + 0x70u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (static_cast<int32_t>(c.u16((c.u32((pRoom + 0x74u)) + static_cast<uint32_t>(i_2) * 112u))) == 255)
            {
                goto cont8;
            }
            if (c.s32(((c.u32((pRoom + 0x74u)) + static_cast<uint32_t>(i_2) * 112u) + 0x50u)) != 0)
            {
                t4 = ((pWork + static_cast<uint32_t>(c.s32((pWork + 0x78u))) * 112u) + 0x80u);
                c.copy(t4, (c.u32((pRoom + 0x74u)) + static_cast<uint32_t>(i_2) * 112u), static_cast<uint32_t>(0x70u));
            }
            else
            {
                t5 = ((pWork + static_cast<uint32_t>(c.s32((pWork + 0x78u))) * 112u) + 0x80u);
                c.copy(t5, (c.u32((pRoom + 0x74u)) + static_cast<uint32_t>(i_2) * 112u), static_cast<uint32_t>(0x70u));
            }
            c.put32((pWork + 0x78u), add(c.s32((pWork + 0x78u)), 1));
        }
        cont8:;
        i_2 = add(i_2, 1);
    }
    result = pRoom;
done:
    c.returnI(result);
    return c.leave();
}

// cWorldLight::setCurrentColor (cWorldLight_loadPreset)
template <class Env>
bool f2D8A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // light
    [[maybe_unused]] const uint32_t o1 = sp + 0x70u; // a temporary
    uint32_t self{};
    uint32_t no{};
    uint32_t pWork{};
    uint32_t pRoom{};
    uint32_t result{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    uint32_t pDst{};
    uint32_t pSrc{};
    uint32_t t3{};
    uint32_t pDst_2{};
    uint32_t pSrc_2{};
    uint32_t t4{};
    uint32_t pDst_3{};
    uint32_t pSrc_3{};
    uint32_t t5{};
    uint32_t pDst_4{};
    uint32_t pSrc_4{};
    uint32_t t6{};
    uint32_t pDst_5{};
    uint32_t pSrc_5{};
    uint32_t t7{};
    uint32_t pDst_6{};
    uint32_t pSrc_6{};
    uint32_t t8{};
    int32_t num{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t9{};
    uint32_t t10{};
    uint8_t t11{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    pWork = 0x604700u;
    pRoom = (0x61A400u + no * 128u);
    if (pRoom == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.put32((self + 0x16288u), static_cast<int32_t>(no));
    self_2 = (pWork + 0x30u);
    o = pRoom;
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    self_3 = (pWork + 0x40u);
    o_2 = (pRoom + 0x10u);
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
    pDst = pWork;
    pSrc = (pRoom + 0x30u);
    {
        t3 = pDst;
        c.copy(t3, pSrc, static_cast<uint32_t>(4u));
    }
    pDst_2 = (pWork + 0x4u);
    pSrc_2 = (pRoom + 0x34u);
    {
        t4 = pDst_2;
        c.copy(t4, pSrc_2, static_cast<uint32_t>(4u));
    }
    pDst_3 = (pWork + 0x8u);
    pSrc_3 = (pRoom + 0x38u);
    {
        t5 = pDst_3;
        c.copy(t5, pSrc_3, static_cast<uint32_t>(4u));
    }
    pDst_4 = (pWork + 0xCu);
    pSrc_4 = (pRoom + 0x3Cu);
    {
        t6 = pDst_4;
        c.copy(t6, pSrc_4, static_cast<uint32_t>(4u));
    }
    c.putF((pWork + 0x10u), c.f32((pRoom + 0x40u)));
    c.putF((pWork + 0x14u), c.f32((pRoom + 0x44u)));
    c.putF((pWork + 0x18u), c.f32((pRoom + 0x48u)));
    c.putF((pWork + 0x1Cu), c.f32((pRoom + 0x4Cu)));
    c.putF((pWork + 0x20u), c.f32((pRoom + 0x50u)));
    c.putF((pWork + 0x24u), c.f32((pRoom + 0x54u)));
    pDst_5 = (pWork + 0x60u);
    pSrc_5 = (pRoom + 0x58u);
    {
        t7 = pDst_5;
        c.copy(t7, pSrc_5, static_cast<uint32_t>(4u));
    }
    c.putF((pWork + 0x64u), c.f32((pRoom + 0x5Cu)));
    c.putF((pWork + 0x68u), c.f32((pRoom + 0x60u)));
    pDst_6 = (pWork + 0x6Cu);
    pSrc_6 = (pRoom + 0x64u);
    {
        t8 = pDst_6;
        c.copy(t8, pSrc_6, static_cast<uint32_t>(4u));
    }
    c.putF((pWork + 0x70u), c.f32((pRoom + 0x68u)));
    c.putF((pWork + 0x74u), c.f32((pRoom + 0x6Cu)));
    if (c.u32((pRoom + 0x74u)) == 0x0u)
    {
        result = pRoom;
        goto done;
    }
    num = 0;
    c.unset(o0, 0x70u);
    {
        self_4 = (o0 + 0x10u);
        {
            c.putQuad(self_4, vf0);
        }
        self_5 = (o0 + 0x20u);
        {
            c.putQuad(self_5, vf0);
        }
        self_6 = (o0 + 0x30u);
        {
            c.putQuad(self_6, vf0);
        }
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((pWork + 0x78u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(c.u16(((pWork + static_cast<uint32_t>(i) * 112u) + 0x80u))) != 255) && (static_cast<int32_t>(c.u16(((pWork + static_cast<uint32_t>(i) * 112u) + 0x82u))) != 0)))
            {
                c.copy(o0, ((pWork + static_cast<uint32_t>(i) * 112u) + 0x80u), static_cast<uint32_t>(0x70u));
                t9 = ((pWork + static_cast<uint32_t>(i) * 112u) + 0x80u);
                c.put32(o1, 255);
                {
                    c.put16(t9, static_cast<uint16_t>(c.s32(o1)));
                }
                t10 = ((pWork + static_cast<uint32_t>(num) * 112u) + 0x80u);
                c.copy(t10, o0, static_cast<uint32_t>(0x70u));
                num = add(num, 1);
            }
        }
        i = add(i, 1);
    }
    {
        t11 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((29 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((29 & 31)) & 31u))))) != 0u);
    }
    if (t11 != 0)
    {
        result = 0x0u;
        goto done;
    }
    result = pRoom;
done:
    c.returnI(result);
    return c.leave();
}

// cWorldLight::changeColor (func_002D8C60)
template <class Env>
bool f2D8C60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    float rate{};
    uint32_t pRoom{};
    uint32_t pWork{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    rate = c.argF(0);
    pRoom = (0x61A400u + no * 128u);
    pWork = 0x604700u;
    c.putF((pWork + 0x30u), fadd(c.f32((pWork + 0x30u)), (fmul((fsub(c.f32(pRoom), c.f32((pWork + 0x30u)))), rate))));
    c.putF((pWork + 0x34u), fadd(c.f32((pWork + 0x34u)), (fmul((fsub(c.f32((pRoom + 0x4u)), c.f32((pWork + 0x34u)))), rate))));
    c.putF((pWork + 0x38u), fadd(c.f32((pWork + 0x38u)), (fmul((fsub(c.f32((pRoom + 0x8u)), c.f32((pWork + 0x38u)))), rate))));
    c.putF((pWork + 0x40u), fadd(c.f32((pWork + 0x40u)), (fmul((fsub(c.f32((pRoom + 0x10u)), c.f32((pWork + 0x40u)))), rate))));
    c.putF((pWork + 0x44u), fadd(c.f32((pWork + 0x44u)), (fmul((fsub(c.f32((pRoom + 0x14u)), c.f32((pWork + 0x44u)))), rate))));
    c.putF((pWork + 0x48u), fadd(c.f32((pWork + 0x48u)), (fmul((fsub(c.f32((pRoom + 0x18u)), c.f32((pWork + 0x48u)))), rate))));
    c.putF((pWork + 0x50u), fadd(c.f32((pWork + 0x50u)), (fmul((fsub(c.f32((pRoom + 0x20u)), c.f32((pWork + 0x50u)))), rate))));
    c.putF((pWork + 0x54u), fadd(c.f32((pWork + 0x54u)), (fmul((fsub(c.f32((pRoom + 0x24u)), c.f32((pWork + 0x54u)))), rate))));
    c.putF((pWork + 0x58u), fadd(c.f32((pWork + 0x58u)), (fmul((fsub(c.f32((pRoom + 0x28u)), c.f32((pWork + 0x58u)))), rate))));
    c.put8(pWork, static_cast<uint8_t>(add(static_cast<int32_t>(c.u8(pWork)), toInt((fmul(toFloat((sub(static_cast<int32_t>(c.u8((pRoom + 0x30u))), static_cast<int32_t>(c.u8(pWork))))), rate))))));
    c.put8((pWork + 0x1u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((pWork + 0x1u))), toInt((fmul(toFloat((sub(static_cast<int32_t>(c.u8((pRoom + 0x31u))), static_cast<int32_t>(c.u8((pWork + 0x1u)))))), rate))))));
    c.put8((pWork + 0x2u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((pWork + 0x2u))), toInt((fmul(toFloat((sub(static_cast<int32_t>(c.u8((pRoom + 0x32u))), static_cast<int32_t>(c.u8((pWork + 0x2u)))))), rate))))));
done:
    return c.leave();
}

// cWorldLight::Gaibu_set_off (cWorldLight_Gaibu_set_off)
template <class Env>
bool f2D8DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x16284u), 0u);
    c.put8((self + 0x16170u), 0x1Eu);
done:
    return c.leave();
}

// cWorldLight::startChange (cWorldLight_startFade)
template <class Env>
bool f2D8E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    int16_t time{};
    int32_t frames{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    time = static_cast<int16_t>(c.arg(2));
    if ((c.u32((self + 0x16284u)) & 0x10u) != 0)
    {
        goto done;
    }
    frames = 0;
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((29 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((29 & 31)) & 31u))))) != 0u);
    }
    if (!(t1 != 0))
    {
        frames = static_cast<int32_t>(time);
    }
    c.put8((self + 0x16168u), static_cast<uint8_t>(no));
    c.put16((self + 0x16280u), 0);
    c.put16((self + 0x16282u), static_cast<int16_t>(frames));
    if (frames <= 0)
    {
        c.putF((self + 0x1616Cu), 1.0f);
    }
    else
    {
        c.putF((self + 0x1616Cu), 0.0f);
    }
    c.put32((self + 0x16284u), c.u32((self + 0x16284u)) | 0x10u);
    c.put32((self + 0x16284u), c.u32((self + 0x16284u)) & 0xFFFFFFDFu);
done:
    return c.leave();
}

// cWorldLight::getFog (cWorldLight_getAreaFog)
template <class Env>
bool f2D8EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t j{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = c.s32((self + 0x16288u));
    if ((c.u32((self + 0x16284u)) & 0x10u) != 0)
    {
        no = static_cast<int32_t>(c.u8((self + 0x16168u)));
    }
    if ((((c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x16100u)) == 0x0u) || (c.u32((self + 0x16120u)) == 0x0u)) || (c.u32(c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x16100u))) == 0u)))
    {
        result = 0x0u;
        goto done;
    }
    if (c.u32((self + 0x16124u)) == 0u)
    {
        c.put32((self + 0x16128u), 0u);
        result = 0x0u;
        goto done;
    }
    if (c.u32((self + 0x16128u)) == c.u32((self + 0x16124u)))
    {
        result = ((c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x16100u)) + c.u32((self + 0x1612Cu)) * 16u) + 0x4u);
        goto done;
    }
    c.put32((self + 0x16128u), c.u32((self + 0x16124u)));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32(c.u32((self + 0x16120u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((self + 0x16124u)) == static_cast<uint32_t>(c.u8(((c.u32((self + 0x16120u)) + i * 80u) + 0x12u))))
            {
                j = 0u;
                once1 = 0u;
                for (;;)
                {
                    if (!(j < c.u32(c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x16100u))))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        if (static_cast<uint32_t>(c.u8(((c.u32((self + 0x16120u)) + i * 80u) + 0x12u))) == c.u32(((c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x16100u)) + j * 16u) + 0x10u)))
                        {
                            c.put32((self + 0x1612Cu), j);
                            result = ((c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x16100u)) + j * 16u) + 0x4u);
                            c.loop();
                            goto done;
                        }
                    }
                    j = j + 1u;
                }
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cWorldLight::getLightNum (cWorldLight_Get_LightNum)
template <class Env>
bool f2D8FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0x78u));
done:
    c.returnI(result);
    return c.leave();
}

// cWorldLight::getLight (cWorldLight_Get_LightData)
template <class Env>
bool f2D9000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    result = ((self + static_cast<uint32_t>(no) * 112u) + 0x80u);
done:
    c.returnI(result);
    return c.leave();
}

// cWorldLight::getAnim (cWorldLight_getExtra)
template <class Env>
bool f2D9018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (no >= 48)
    {
        no = 47;
    }
    result = ((self + static_cast<uint32_t>(no) * 20u) + 0x7080u);
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2D9038.c

// cWorldLight_Get_LightData2
template <class Env>
bool f2D9038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    int32_t key{};
    int32_t i{};
    int32_t n{};
    uint32_t rec{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    key = static_cast<int32_t>(c.arg(2));
    i = 0;
    n = c.s32((self + 0x78u));
    rec = 0x0u;
    if (n <= 0)
    {
        goto L1_out;
    }
    rec = (self + 0x80u);
    if (c.s32((rec + 0x54u)) == key)
    {
        goto L2_same_key;
    }
    L3_next:;
    i = add(i, 1);
    if (!(i < n))
    {
        goto L1_out;
    }
    rec = ((self + static_cast<uint32_t>(i) * 112u) + 0x80u);
    if (c.s32((rec + 0x54u)) != key)
    {
        c.loop();
        goto L3_next;
    }
    L2_same_key:;
    if (static_cast<int32_t>(c.u16((rec + 0x2u))) != static_cast<int32_t>(id))
    {
        c.loop();
        goto L3_next;
    }
    L1_out:;
    result = (i != c.s32((self + 0x78u)) ? rec : 0x0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/CustomIDWork.cpp

// cWorldLight::Set_LightData (cWorldLight_Set_LightData)
template <class Env>
bool f2D90B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pLight{};
    int32_t result{};
    uint32_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pLight = static_cast<uint32_t>(c.arg(1));
    if (((static_cast<int32_t>(c.u16((pLight + 0x2u))) == 0) || (c.s32((self + 0x78u)) >= 256)))
    {
        result = 0;
        goto done;
    }
    t1 = ((self + static_cast<uint32_t>(c.s32((self + 0x78u))) * 112u) + 0x80u);
    c.copy(t1, pLight, static_cast<uint32_t>(0x70u));
    c.put32((self + 0x78u), add(c.s32((self + 0x78u)), 1));
    {
        t2 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((27 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))) != 0u);
    }
    if (!(t2 != 0))
    {
        c.call(0x2D8810u, 0x2D9148u, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x16288u))))}); // cWorldLight::Light_curent_set2
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cWorldLight::Del_LightData (cWorldLight_Del_LightData)
template <class Env>
bool f2D9158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t delCode{};
    uint32_t obj{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_2{};
    uint32_t unnamed{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t3{};
    uint32_t self_5{};
    uint32_t o_3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    delCode = static_cast<uint16_t>(c.arg(1));
    obj = static_cast<uint32_t>(c.arg(2));
    if (static_cast<int32_t>(delCode) == 0)
    {
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((static_cast<int32_t>(c.u16(((self + static_cast<uint32_t>(i) * 112u) + 0x80u))) != 255) && (static_cast<int32_t>(c.u16(((self + static_cast<uint32_t>(i) * 112u) + 0x82u))) == static_cast<int32_t>(delCode))) && (c.u32(((self + static_cast<uint32_t>(i) * 112u) + 0xD4u)) == obj)))
            {
                c.put16(((self + static_cast<uint32_t>(i) * 112u) + 0x80u), 0xFFu);
                j = i;
                once1 = 0u;
                for (;;)
                {
                    if (!c.turn(((j < 255) && (static_cast<int32_t>(c.u16(((self + static_cast<uint32_t>((add(j, 1))) * 112u) + 0x80u))) != 255)), true)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        self_2 = ((self + static_cast<uint32_t>(j) * 112u) + 0x80u);
                        unnamed = ((self + static_cast<uint32_t>((add(j, 1))) * 112u) + 0x80u);
                        {
                            c.put16(self_2, c.u16(unnamed));
                            c.put16((self_2 + 0x2u), c.u16((unnamed + 0x2u)));
                            c.put32((self_2 + 0x4u), c.s32((unnamed + 0x4u)));
                            self_3 = (self_2 + 0x10u);
                            o = (unnamed + 0x10u);
                            {
                                if (self_3 != o)
                                {
                                    c.putF(self_3, c.f32(o));
                                    c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                                    c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
                                }
                                t2 = self_3;
                            }
                            self_4 = (self_2 + 0x20u);
                            o_2 = (unnamed + 0x20u);
                            {
                                if (self_4 != o_2)
                                {
                                    c.putF(self_4, c.f32(o_2));
                                    c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
                                    c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
                                }
                                t3 = self_4;
                            }
                            self_5 = (self_2 + 0x30u);
                            o_3 = (unnamed + 0x30u);
                            {
                                if (self_5 != o_3)
                                {
                                    c.putF(self_5, c.f32(o_3));
                                    c.putF((self_5 + 0x4u), c.f32((o_3 + 0x4u)));
                                    c.putF((self_5 + 0x8u), c.f32((o_3 + 0x8u)));
                                }
                                t4 = self_5;
                            }
                            c.putF((self_2 + 0x40u), c.f32((unnamed + 0x40u)));
                            c.putF((self_2 + 0x44u), c.f32((unnamed + 0x44u)));
                            c.putF((self_2 + 0x48u), c.f32((unnamed + 0x48u)));
                            c.copy((self_2 + 0x4Cu), (unnamed + 0x4Cu), static_cast<uint32_t>(8u));
                            c.put32((self_2 + 0x54u), c.u32((unnamed + 0x54u)));
                            c.put32((self_2 + 0x58u), c.u32((unnamed + 0x58u)));
                            c.put16((self_2 + 0x5Cu), c.u16((unnamed + 0x5Cu)));
                            c.put16((self_2 + 0x5Eu), c.u16((unnamed + 0x5Eu)));
                            c.put8((self_2 + 0x60u), c.u8((unnamed + 0x60u)));
                            c.put8((self_2 + 0x61u), c.u8((unnamed + 0x61u)));
                            c.put16((self_2 + 0x62u), c.u16((unnamed + 0x62u)));
                            t1 = self_2;
                        }
                        c.put16(((self + static_cast<uint32_t>((add(j, 1))) * 112u) + 0x80u), 0xFFu);
                    }
                    j = add(j, 1);
                }
                c.put32((self + 0x78u), sub(c.s32((self + 0x78u)), 1));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cWorldLight::getAreaRate (cWorldLight_getTblValue)
template <class Env>
bool f2D9360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // rate
    uint32_t self{};
    int32_t no{};
    float result{};
    uint32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (((c.u32((self + 0x16130u)) == 0x0u) || (no == 0)))
    {
        result = 1.0f;
        goto done;
    }
    c.putF(o0, 1.0f);
    i = 0u;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32(c.u32((self + 0x16130u))))) break;
        {
            if (static_cast<int32_t>(c.u8(((c.u32((self + 0x16130u)) + i * 80u) + 0x12u))) == no)
            {
                c.putF(o0, c.f32(((c.u32((self + 0x16130u)) + i * 80u) + 0x14u)));
                break;
            }
        }
        i = i + 1u;
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    result = c.f32(o0);
done:
    c.returnF(result);
    return c.leave();
}

// LIGHT_WORK::operator= (func_002D9458)
template <class Env>
bool f2D9458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t o{};
    uint32_t self_2{};
    uint32_t o_2{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_3{};
    uint32_t t2{};
    uint32_t self_4{};
    uint32_t o_4{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t self_5{};
    uint32_t o_5{};
    uint32_t t7{};
    uint32_t self_6{};
    uint32_t o_6{};
    uint32_t t8{};
    uint32_t self_7{};
    uint32_t o_7{};
    uint32_t t9{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    o = static_cast<uint32_t>(c.arg(1));
    c.put8(self, c.u8(o));
    c.put8((self + 0x1u), c.u8((o + 0x1u)));
    c.put8((self + 0x2u), c.u8((o + 0x2u)));
    c.put8((self + 0x3u), c.u8((o + 0x3u)));
    c.put8((self + 0x4u), c.u8((o + 0x4u)));
    c.put8((self + 0x5u), c.u8((o + 0x5u)));
    c.put8((self + 0x6u), c.u8((o + 0x6u)));
    c.put8((self + 0x7u), c.u8((o + 0x7u)));
    c.put8((self + 0x8u), c.u8((o + 0x8u)));
    c.put8((self + 0x9u), c.u8((o + 0x9u)));
    c.put8((self + 0xAu), c.u8((o + 0xAu)));
    c.put8((self + 0xBu), c.u8((o + 0xBu)));
    c.put8((self + 0xCu), c.u8((o + 0xCu)));
    c.put8((self + 0xDu), c.u8((o + 0xDu)));
    c.put8((self + 0xEu), c.u8((o + 0xEu)));
    c.put8((self + 0xFu), c.u8((o + 0xFu)));
    c.putF((self + 0x10u), c.f32((o + 0x10u)));
    c.putF((self + 0x14u), c.f32((o + 0x14u)));
    c.putF((self + 0x18u), c.f32((o + 0x18u)));
    c.putF((self + 0x1Cu), c.f32((o + 0x1Cu)));
    c.putF((self + 0x20u), c.f32((o + 0x20u)));
    c.putF((self + 0x24u), c.f32((o + 0x24u)));
    self_2 = (self + 0x30u);
    o_2 = (o + 0x30u);
    {
        if (self_2 != o_2)
        {
            c.putF(self_2, c.f32(o_2));
            c.putF((self_2 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t1 = self_2;
    }
    self_3 = (self + 0x40u);
    o_3 = (o + 0x40u);
    {
        if (self_3 != o_3)
        {
            c.putF(self_3, c.f32(o_3));
            c.putF((self_3 + 0x4u), c.f32((o_3 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_3 + 0x8u)));
        }
        t2 = self_3;
    }
    self_4 = (self + 0x50u);
    o_4 = (o + 0x50u);
    {
        if (self_4 != o_4)
        {
            c.putF(self_4, c.f32(o_4));
            c.putF((self_4 + 0x4u), c.f32((o_4 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o_4 + 0x8u)));
        }
        t3 = self_4;
    }
    c.put8((self + 0x60u), c.u8((o + 0x60u)));
    c.put8((self + 0x61u), c.u8((o + 0x61u)));
    c.put8((self + 0x62u), c.u8((o + 0x62u)));
    c.put8((self + 0x63u), c.u8((o + 0x63u)));
    c.putF((self + 0x64u), c.f32((o + 0x64u)));
    c.putF((self + 0x68u), c.f32((o + 0x68u)));
    c.put8((self + 0x6Cu), c.u8((o + 0x6Cu)));
    c.put8((self + 0x6Du), c.u8((o + 0x6Du)));
    c.put8((self + 0x6Eu), c.u8((o + 0x6Eu)));
    c.put8((self + 0x6Fu), c.u8((o + 0x6Fu)));
    c.putF((self + 0x70u), c.f32((o + 0x70u)));
    c.putF((self + 0x74u), c.f32((o + 0x74u)));
    c.put32((self + 0x78u), c.s32((o + 0x78u)));
    t4 = (self + 0x80u);
    t5 = (o + 0x80u);
    t6 = 255;
    for (;;)
    {
        c.put16(t4, c.u16(t5));
        c.put16((t4 + 0x2u), c.u16((t5 + 0x2u)));
        c.put32((t4 + 0x4u), c.s32((t5 + 0x4u)));
        self_5 = (t4 + 0x10u);
        o_5 = (t5 + 0x10u);
        {
            if (self_5 != o_5)
            {
                c.putF(self_5, c.f32(o_5));
                c.putF((self_5 + 0x4u), c.f32((o_5 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o_5 + 0x8u)));
            }
            t7 = self_5;
        }
        self_6 = (t4 + 0x20u);
        o_6 = (t5 + 0x20u);
        {
            if (self_6 != o_6)
            {
                c.putF(self_6, c.f32(o_6));
                c.putF((self_6 + 0x4u), c.f32((o_6 + 0x4u)));
                c.putF((self_6 + 0x8u), c.f32((o_6 + 0x8u)));
            }
            t8 = self_6;
        }
        self_7 = (t4 + 0x30u);
        o_7 = (t5 + 0x30u);
        {
            if (self_7 != o_7)
            {
                c.putF(self_7, c.f32(o_7));
                c.putF((self_7 + 0x4u), c.f32((o_7 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o_7 + 0x8u)));
            }
            t9 = self_7;
        }
        c.putF((t4 + 0x40u), c.f32((t5 + 0x40u)));
        c.putF((t4 + 0x44u), c.f32((t5 + 0x44u)));
        c.putF((t4 + 0x48u), c.f32((t5 + 0x48u)));
        c.copyArray((t4 + 0x4Cu), (t5 + 0x4Cu), 0x8u, 1u);
        c.put32((t4 + 0x54u), c.u32((t5 + 0x54u)));
        c.put32((t4 + 0x58u), c.u32((t5 + 0x58u)));
        c.put16((t4 + 0x5Cu), c.u16((t5 + 0x5Cu)));
        c.put16((t4 + 0x5Eu), c.u16((t5 + 0x5Eu)));
        c.put8((t4 + 0x60u), c.u8((t5 + 0x60u)));
        c.put8((t4 + 0x61u), c.u8((t5 + 0x61u)));
        c.put16((t4 + 0x62u), c.u16((t5 + 0x62u)));
        t4 += 112u;
        t5 += 112u;
        if (--t6 == -1) break;
        c.loop();
    }
    c.copyArray((self + 0x7080u), (o + 0x7080u), 0x3C0u, 47u);
    c.put32((self + 0x7440u), c.s32((o + 0x7440u)));
    result = self;
done:
    c.returnI(result);
    return c.leave();
}

// cWorldLight::setSubScrLight (func_002D9778)
template <class Env>
bool f2D9778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // light
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D9458u, 0x2D9798u, {I((self + 0xE8A0u)), I(self)}); // LIGHT_WORK::operator=
    {
        c.put32((self + 0x78u), 0);
        c.call(0x3A52F0u, 0x2D97ACu, {I((self + 0x80u)), I(0), I(0x7000u)}); // memset
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 256)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(((self + static_cast<uint32_t>(i) * 112u) + 0x80u), 0xFFu);
            }
            i = add(i, 1);
        }
    }
    self_2 = (self + 0x40u);
    {
        c.putF(self_2, 0.45f);
        c.putF((self_2 + 0x4u), 0.45f);
        c.putF((self_2 + 0x8u), 0.45f);
    }
    c.unset(o0, 0x70u);
    {
        self_3 = (o0 + 0x10u);
        {
            c.putQuad(self_3, vf0);
        }
        self_4 = (o0 + 0x20u);
        {
            c.putQuad(self_4, vf0);
        }
        self_5 = (o0 + 0x30u);
        {
            c.putQuad(self_5, vf0);
        }
    }
    c.put32((o0 + 0x54u), 0x0u);
    c.put32((o0 + 0x4u), 0);
    c.put16(o0, 1u);
    c.put16((o0 + 0x2u), 1u);
    self_6 = (o0 + 0x10u);
    {
        c.putF(self_6, 0.0f);
        c.putF((self_6 + 0x4u), 0.4f);
        c.putF((self_6 + 0x8u), 3.5f);
        c.putF((self_6 + 0xCu), 1.0f);
    }
    self_7 = (o0 + 0x30u);
    {
        c.putF(self_7, 0.5f);
        c.putF((self_7 + 0x4u), 0.5f);
        c.putF((self_7 + 0x8u), 0.5f);
        c.putF((self_7 + 0xCu), 1.0f);
    }
    c.putF((o0 + 0x40u), 0.01f);
    c.putF((o0 + 0x44u), 0.0f);
    c.putF((o0 + 0x48u), 0.0f);
    c.put32((o0 + 0x4Cu), 0);
    c.put32((o0 + 0x50u), 1);
    c.put32((o0 + 0x58u), 0x87000000u);
    c.call(0x2D90B0u, 0x2D9890u, {I(self), I(o0)}); // cWorldLight::Set_LightData
done:
    return c.leave();
}

// cWorldLight::resetSubScrLight (Forward2D9458_2D98A0)
template <class Env>
bool f2D98A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D9458u, 0x2D98B4u, {I(self), I((self + 0xE8A0u))}); // LIGHT_WORK::operator=
done:
    return c.leave();
}

// cWorldLight::Init_SatanLight (cWorldLight_Init_SatanLight)
template <class Env>
bool f2D98C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // light
    uint32_t self{};
    uint32_t pObj{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    float vx{};
    uint32_t self_6{};
    uint32_t self_7{};
    float vx_2{};
    float vy{};
    float vz{};
    uint32_t self_8{};
    uint32_t self_9{};
    float vx_3{};
    float vy_2{};
    float vz_2{};
    uint32_t self_10{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x70u);
    {
        self_2 = (o0 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        self_3 = (o0 + 0x20u);
        {
            c.putQuad(self_3, vf0);
        }
        self_4 = (o0 + 0x30u);
        {
            c.putQuad(self_4, vf0);
        }
    }
    c.put32((o0 + 0x54u), pObj);
    c.put32((o0 + 0x4u), 0);
    c.put16(o0, 1u);
    c.put16((o0 + 0x2u), 1u);
    self_5 = (o0 + 0x10u);
    vx = (-2.389968f);
    {
        c.putF(self_5, vx);
        c.putF((self_5 + 0x4u), 1.700025f);
        c.putF((self_5 + 0x8u), 0.09998f);
        c.putF((self_5 + 0xCu), 1.0f);
    }
    self_6 = (o0 + 0x30u);
    {
        c.putF(self_6, 0.08f);
        c.putF((self_6 + 0x4u), 0.07f);
        c.putF((self_6 + 0x8u), 0.08f);
        c.putF((self_6 + 0xCu), 1.0f);
    }
    c.putF((o0 + 0x40u), 0.0f);
    c.putF((o0 + 0x44u), 0.8f);
    c.putF((o0 + 0x48u), 0.0f);
    c.put32((o0 + 0x4Cu), 0);
    c.put32((o0 + 0x50u), 1);
    c.put32((o0 + 0x58u), 0x5040000u);
    c.call(0x2D90B0u, 0x2D99C4u, {I(self), I(o0)}); // cWorldLight::Set_LightData
    c.put32((o0 + 0x54u), pObj);
    c.put32((o0 + 0x4u), 0);
    c.put16(o0, 1u);
    c.put16((o0 + 0x2u), 2u);
    self_7 = (o0 + 0x10u);
    vx_2 = (-1.000152f);
    vy = (-12.299838f);
    vz = (-12.899819f);
    {
        c.putF(self_7, vx_2);
        c.putF((self_7 + 0x4u), vy);
        c.putF((self_7 + 0x8u), vz);
        c.putF((self_7 + 0xCu), 1.0f);
    }
    self_8 = (o0 + 0x30u);
    {
        c.putF(self_8, 0.6f);
        c.putF((self_8 + 0x4u), 0.02f);
        c.putF((self_8 + 0x8u), 0.02f);
        c.putF((self_8 + 0xCu), 1.0f);
    }
    c.putF((o0 + 0x40u), 0.0f);
    c.putF((o0 + 0x44u), 0.1f);
    c.putF((o0 + 0x48u), 0.0f);
    c.put32((o0 + 0x4Cu), 0);
    c.put32((o0 + 0x50u), 1);
    c.put32((o0 + 0x58u), 0x4040000u);
    c.put8((o0 + 0x60u), 1u);
    c.put16((o0 + 0x5Eu), 0x1Eu);
    c.put16((o0 + 0x5Cu), 0x5100u);
    c.put8((o0 + 0x61u), 0x32u);
    c.put16((o0 + 0x62u), 0x3667u);
    c.put32((o0 + 0x58u), c.u32((o0 + 0x58u)) | 0x100000u);
    c.call(0x2D90B0u, 0x2D9A88u, {I(self), I(o0)}); // cWorldLight::Set_LightData
    c.put32((o0 + 0x54u), pObj);
    c.put32((o0 + 0x4u), 0);
    c.put16(o0, 1u);
    c.put16((o0 + 0x2u), 2u);
    self_9 = (o0 + 0x10u);
    vx_3 = (-21.199732f);
    vy_2 = (-5.809957f);
    vz_2 = (-6.899814f);
    {
        c.putF(self_9, vx_3);
        c.putF((self_9 + 0x4u), vy_2);
        c.putF((self_9 + 0x8u), vz_2);
        c.putF((self_9 + 0xCu), 1.0f);
    }
    self_10 = (o0 + 0x30u);
    {
        c.putF(self_10, 0.0f);
        c.putF((self_10 + 0x4u), 0.53f);
        c.putF((self_10 + 0x8u), 0.0f);
        c.putF((self_10 + 0xCu), 1.0f);
    }
    c.putF((o0 + 0x40u), 0.0f);
    c.putF((o0 + 0x44u), 0.1f);
    c.putF((o0 + 0x48u), 0.0f);
    c.put32((o0 + 0x4Cu), 0);
    c.put32((o0 + 0x50u), 1);
    c.put32((o0 + 0x58u), 0x4040000u);
    c.call(0x2D90B0u, 0x2D9B0Cu, {I(self), I(o0)}); // cWorldLight::Set_LightData
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_002D9B70
template <class Env>
bool f2D9B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x2D6D80u, 0x2D9B94u, {I(0x604700u)}); // func_002D6D80
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002D9BA0
template <class Env>
bool f2D9BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2D9B70u, 0x2D9BB4u, {I(1), I(0xFFFF)}); // func_002D9B70
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/dbClass.cpp

// cWorldTime::gameInit (cWorldTime_gameInit)
template <class Env>
bool f2D9BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0u);
done:
    return c.leave();
}

// cWorldTime::roomInit (func_002D9BC8)
template <class Env>
bool f2D9BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cWorldTime::roomInitBegin (func_002D9BD0)
template <class Env>
bool f2D9BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cWorldTime::roomInitEnd (func_002D9BD8)
template <class Env>
bool f2D9BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cWorldTime::move (func_002D9BE0)
template <class Env>
bool f2D9BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D9C10u, 0x2D9BF4u, {I(self)}); // cWorldTime::moveGlobalTime
    c.call(0x2D9CA8u, 0x2D9BFCu, {I(self)}); // cWorldTime::moveStageTime
done:
    return c.leave();
}

// cWorldTime::moveGlobalTime (func_002D9C10)
template <class Env>
bool f2D9C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    uint8_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A78u + static_cast<uint32_t>((13 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((13 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A24u)) >> 3) & UINT64_C(0x1)) != 0);
    }
    if (t2 != 0)
    {
        goto done;
    }
    {
        t3 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((25 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((25 & 31)) & 31u))))) != 0u);
    }
    if (t3 != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) == 33)
    {
        goto done;
    }
    t5 = (c.u32(0x747A34u) & 0x800u) != 0;
    if (t5 != 0)
    {
        {
            t4 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((27 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))) != 0u);
        }
        t5 = t4 != 0;
    }
    if ((t5 != 0))
    {
        goto done;
    }
    if (((static_cast<int32_t>(c.u8(0x747A09u)) != 1) || ((c.s32(0x7476B0u) & 1) != 0)))
    {
        c.put32(self, c.u32(self) + 1u);
    }
done:
    return c.leave();
}

// cWorldTime::moveStageTime (func_002D9CA8)
template <class Env>
bool f2D9CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    uint8_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A78u + static_cast<uint32_t>((13 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((13 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A24u)) >> 3) & UINT64_C(0x1)) != 0);
    }
    if (t2 != 0)
    {
        goto done;
    }
    {
        t3 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((25 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((25 & 31)) & 31u))))) != 0u);
    }
    if (t3 != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) == 33)
    {
        goto done;
    }
    t5 = (c.u32(0x747A34u) & 0x800u) != 0;
    if (t5 != 0)
    {
        {
            t4 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((27 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))) != 0u);
        }
        t5 = t4 != 0;
    }
    if ((t5 != 0))
    {
        goto done;
    }
    if (((static_cast<int32_t>(c.u8(0x747A09u)) != 1) || ((c.s32(0x7476B0u) & 1) != 0)))
    {
        c.put32((self + 0x4u), c.u32((self + 0x4u)) + 1u);
    }
done:
    return c.leave();
}

// cWorldTime::setGlobalTime (cWorldTime_setGlobalTime)
template <class Env>
bool f2D9D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    c.put32(self, time);
done:
    return c.leave();
}

// cWorldTime::setStageTime (func_002D9D48)
template <class Env>
bool f2D9D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x4u), time);
done:
    return c.leave();
}

// cWorldTime::getHMS (func_002D9D50)
template <class Env>
bool f2D9D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t time{};
    uint32_t hour{};
    uint32_t minute{};
    uint32_t second{};
    uint32_t h{};
    uint32_t m{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    hour = static_cast<uint32_t>(c.arg(2));
    minute = static_cast<uint32_t>(c.arg(3));
    second = static_cast<uint32_t>(c.arg(4));
    h = (quotient(time, 0x1A5E0u));
    time = time - (h * 0x1A5E0u);
    m = (quotient(time, 0x708u));
    time = time - (m * 0x708u);
    s = (quotient(time, 0x1Eu));
    if (hour != 0)
    {
        c.put32(hour, h);
    }
    if (minute != 0)
    {
        c.put32(minute, m);
    }
    if (second != 0)
    {
        c.put32(second, s);
    }
done:
    return c.leave();
}

// cWorldTime::getGlobalHMS (cWorldTime_getGlobalHMS)
template <class Env>
bool f2D9DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hour{};
    uint32_t minute{};
    uint32_t second{};
    self = static_cast<uint32_t>(c.arg(0));
    hour = static_cast<uint32_t>(c.arg(1));
    minute = static_cast<uint32_t>(c.arg(2));
    second = static_cast<uint32_t>(c.arg(3));
    c.call(0x2D9D50u, 0x2D9DDCu, {I(self), I(c.u32(self)), I(hour), I(minute), I(second)}); // cWorldTime::getHMS
done:
    return c.leave();
}

// cWorldTime::getStageHMS (cWorldTime_getStageHMS)
template <class Env>
bool f2D9DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hour{};
    uint32_t minute{};
    uint32_t second{};
    self = static_cast<uint32_t>(c.arg(0));
    hour = static_cast<uint32_t>(c.arg(1));
    minute = static_cast<uint32_t>(c.arg(2));
    second = static_cast<uint32_t>(c.arg(3));
    c.call(0x2D9D50u, 0x2D9E0Cu, {I(self), I(c.u32((self + 0x4u))), I(hour), I(minute), I(second)}); // cWorldTime::getHMS
done:
    return c.leave();
}

// dbClass::dbClass (dbClass__ctor)
template <class Env>
bool f2D9E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x44D388u);
done:
    c.returnI(self);
    return c.leave();
}

// dbClass::~dbClass (dbClass__dtor)
template <class Env>
bool f2D9E30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32(self, 0x44D388u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2D9E54u, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_002D9E98
template <class Env>
bool f2D9E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x2D9E18u, 0x2D9EBCu, {I(0x61A998u)}); // Obj0000_Set_Vtbl_D_0044D388_2D9E18
    }
done:
    return c.leave();
}

// ---- src/cod/001c25f0.c

// GetOrInit_D00460D88_2D9EC8
template <class Env>
bool f2D9EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D88u) == 0)
    {
        c.call(0x31EEC8u, 0x2D9EF4u, {I(0x460D88u), I(0x44D3A0u)}); // func_0031EEC8
    }
    result = 0x460D88u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002D9F08
template <class Env>
bool f2D9F08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2D9E98u, 0x2D9F1Cu, {I(1), I(0xFFFF)}); // func_002D9E98
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/dbEffErr.cpp

// dbEffErr::~dbEffErr (dbEffErr__dtor)
template <class Env>
bool f2D9F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32(self, 0x44D3C0u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2D9F54u, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// ---- ours/2D9F68.c

// func_002D9F68
template <class Env>
bool f2D9F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1F0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t text{};
    self = static_cast<uint32_t>(c.arg(0));
    text = static_cast<uint32_t>(c.arg(1));
    c.call(0x3053C0u, 0x2D9FBCu, {I((sp + 0x100u)), I(static_cast<int32_t>(c.s16((self + 0x23Au))))}); // getEffTypeString
    c.call(0x3A6C58u, 0x2D9FDCu, {I(sp), I(0x44D3B0u), I((sp + 0x100u)), I((sub(static_cast<int32_t>(c.u16((self + 0x23Cu))), 1))), I(text)}); // func_003A6C58
done:
    return c.leave();
}

// ---- src/cod/001c25f0.c

// GetOrInit_460D90_2D9FF8
template <class Env>
bool f2D9FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D90u) == 0)
    {
        c.call(0x31EEC8u, 0x2DA024u, {I(0x460D90u), I(0x44D3D8u)}); // func_0031EEC8
    }
    result = 0x460D90u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/setScrollFlagScrollLayer.cpp

// Dest_ck (Dest_ck)
template <class Env>
bool f2DA2D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    float ang{};
    uint32_t dest{};
    float max_{};
    float x{};
    float z{};
    float diff{};
    float x_2{};
    float z_2{};
    float t1{};
    float ang_2{};
    float t2{};
    int32_t result{};
    pos = static_cast<uint32_t>(c.arg(0));
    ang = c.argF(0);
    dest = static_cast<uint32_t>(c.arg(1));
    max_ = c.argF(1);
    x = (fsub(c.f32(dest), c.f32(pos)));
    z = (fsub(c.f32((dest + 0x8u)), c.f32((pos + 0x8u))));
    x_2 = x;
    z_2 = z;
    {
        if (!feq(z_2, 0.0f))
        {
            c.call(0x3A1648u, 0x2DA32Cu, {}, {(fdiv(x_2, z_2))}); // atanf
            t2 = c.f0();
            ang_2 = t2;
            if (flt(z_2, 0.0f))
            {
                ang_2 = fsub(ang_2, 3.1415927f);
            }
        }
        else
        {
            ang_2 = ((flt(0.0f, x_2)) ? 1.5707964f : (-1.5707964f));
        }
        t1 = ang_2;
    }
    diff = (fsub(t1, ang));
    if (flt(3.1415927f, diff))
    {
        diff = fsub(diff, 6.2831855f);
    }
    if (flt(diff, (-3.1415927f)))
    {
        diff = fadd(diff, 6.2831855f);
    }
    diff = ((flt(max_, ((flt(0.0f, diff)) ? diff : fneg(diff)))) ? max_ : ((flt(0.0f, diff)) ? diff : fneg(diff)));
    result = ((feq(diff, max_)) ? 0 : 1);
done:
    c.returnI(result);
    return c.leave();
}

// Turn_dest_Y (Turn_dest_Y)
template <class Env>
bool f2DA468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t from{};
    float rotX{};
    float rotY{};
    uint32_t to{};
    float maxX{};
    float maxY{};
    uint32_t pRotX{};
    uint32_t pRotY{};
    float x{};
    float z{};
    float y{};
    float length{};
    float t1{};
    float ang{};
    float t2{};
    float diff{};
    float sign{};
    float t3{};
    float sign_2{};
    from = static_cast<uint32_t>(c.arg(0));
    rotX = c.argF(0);
    rotY = c.argF(1);
    to = static_cast<uint32_t>(c.arg(1));
    maxX = c.argF(2);
    maxY = c.argF(3);
    pRotX = static_cast<uint32_t>(c.arg(2));
    pRotY = static_cast<uint32_t>(c.arg(3));
    x = (fsub(c.f32(to), c.f32(from)));
    z = (fsub(c.f32((to + 0x8u)), c.f32((from + 0x8u))));
    y = (fsub(c.f32((to + 0x4u)), c.f32((from + 0x4u))));
    c.call(0x1F7E80u, 0x2DA4E0u, {I(from), I(to)}); // capVu0MagnitudeXZ
    t1 = c.f0();
    length = t1;
    if (!feq(z, 0.0f))
    {
        c.call(0x3A1648u, 0x2DA504u, {}, {(fdiv(x, z))}); // atanf
        t2 = c.f0();
        ang = t2;
        if (flt(z, 0.0f))
        {
            ang = fsub(ang, 3.1415927f);
        }
    }
    else
    {
        ang = ((flt(0.0f, x)) ? 1.5707964f : (-1.5707964f));
    }
    diff = (fsub(ang, rotX));
    if (flt(3.1415927f, diff))
    {
        diff = fsub(diff, 6.2831855f);
    }
    if (flt(diff, (-3.1415927f)))
    {
        diff = fadd(diff, 6.2831855f);
    }
    sign = (-1.0f);
    if (flt(0.0f, diff))
    {
        sign = 1.0f;
    }
    diff = ((flt(maxX, ((flt(0.0f, diff)) ? diff : fneg(diff)))) ? maxX : ((flt(0.0f, diff)) ? diff : fneg(diff)));
    diff = fmul(diff, sign);
    c.putF(pRotX, diff);
    if (!feq(length, 0.0f))
    {
        c.call(0x3A1648u, 0x2DA64Cu, {}, {(fdiv(y, fneg(length)))}); // atanf
        t3 = c.f0();
        ang = t3;
        if (flt(length, 0.0f))
        {
            ang = fsub(ang, 3.1415927f);
        }
    }
    else
    {
        ang = ((flt(0.0f, y)) ? 1.5707964f : (-1.5707964f));
    }
    diff = (fsub(ang, rotY));
    if (flt(3.1415927f, diff))
    {
        diff = fsub(diff, 6.2831855f);
    }
    if (flt(diff, (-3.1415927f)))
    {
        diff = fadd(diff, 6.2831855f);
    }
    sign_2 = (-1.0f);
    if (flt(0.0f, diff))
    {
        sign_2 = 1.0f;
    }
    diff = ((flt(maxY, ((flt(0.0f, diff)) ? diff : fneg(diff)))) ? maxY : ((flt(0.0f, diff)) ? diff : fneg(diff)));
    diff = fmul(diff, sign_2);
    c.putF(pRotY, diff);
done:
    return c.leave();
}

// getTurnAng (func_002DA7A8)
template <class Env>
bool f2DA7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    float ang{};
    uint32_t dest{};
    float x{};
    float z{};
    float diff{};
    float x_2{};
    float z_2{};
    float t1{};
    float ang_2{};
    float t2{};
    float result{};
    pos = static_cast<uint32_t>(c.arg(0));
    ang = c.argF(0);
    dest = static_cast<uint32_t>(c.arg(1));
    x = (fsub(c.f32(dest), c.f32(pos)));
    z = (fsub(c.f32((dest + 0x8u)), c.f32((pos + 0x8u))));
    x_2 = x;
    z_2 = z;
    {
        if (!feq(z_2, 0.0f))
        {
            c.call(0x3A1648u, 0x2DA7FCu, {}, {(fdiv(x_2, z_2))}); // atanf
            t2 = c.f0();
            ang_2 = t2;
            if (flt(z_2, 0.0f))
            {
                ang_2 = fsub(ang_2, 3.1415927f);
            }
        }
        else
        {
            ang_2 = ((flt(0.0f, x_2)) ? 1.5707964f : (-1.5707964f));
        }
        t1 = ang_2;
    }
    diff = (fsub(t1, ang));
    if (flt(3.1415927f, diff))
    {
        diff = fsub(diff, 6.2831855f);
    }
    if (flt(diff, (-3.1415927f)))
    {
        diff = fadd(diff, 6.2831855f);
    }
    result = diff;
done:
    c.returnF(result);
    return c.leave();
}

// Ang_mult_late (Ang_mult_late)
template <class Env>
bool f2DA8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float ang{};
    float dest{};
    float rate{};
    float t1{};
    float t2{};
    float result{};
    float t3{};
    float t4{};
    ang = c.argF(0);
    dest = c.argF(1);
    rate = c.argF(2);
    c.call(0x1F7D48u, 0x2DA8FCu, {}, {dest}); // Adjust_theta
    t1 = c.f0();
    dest = t1;
    c.call(0x1F7D48u, 0x2DA908u, {}, {ang}); // Adjust_theta
    t2 = c.f0();
    ang = t2;
    c.call(0x1F7D48u, 0x2DA910u, {}, {(fsub(ang, dest))}); // Adjust_theta
    t3 = c.f0();
    c.call(0x1F7D48u, 0x2DA91Cu, {}, {(fadd(dest, (fmul(t3, rate))))}); // Adjust_theta
    t4 = c.f0();
    result = t4;
done:
    c.returnF(result);
    return c.leave();
}

// Diff_theta (func_002DA940)
template <class Env>
bool f2DA940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float ang1{};
    float ang2{};
    float diff{};
    float result{};
    ang1 = c.argF(0);
    ang2 = c.argF(1);
    diff = (fsub(ang1, ang2));
    if (flt(3.1415927f, diff))
    {
        result = (fsub(diff, 6.2831855f));
        goto done;
    }
    if (flt(diff, (-3.1415927f)))
    {
        result = (fadd(diff, 6.2831855f));
        goto done;
    }
    result = diff;
done:
    c.returnF(result);
    return c.leave();
}

// Add_nullspeed (Add_nullspeed)
template <class Env>
bool f2DA9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint32_t self{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    pObj = static_cast<uint32_t>(c.arg(0));
    self = c.u32((pObj + 0xF0u));
    self_2 = (pObj + 0x80u);
    self_3 = (pObj + 0x330u);
    c.call(0x30A2B0u, 0x2DA9D4u, {I(self), I(self_2), I(self_3)}); // sceVu0ApplyMatrix
done:
    return c.leave();
}

// Add_nullspeedDir (Add_nullspeedDir)
template <class Env>
bool f2DA9E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // rot
    uint32_t pObj{};
    float angY{};
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    pObj = static_cast<uint32_t>(c.arg(0));
    angY = c.argF(0);
    c.unset(o0, 0x40u);
    {
        c.putQuad(o1, vf0);
    }
    c.putF((o1 + 0x4u), angY);
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x8u), 0.0f);
    c.call(0x147A48u, 0x2DAA18u, {I(o0), I(c.u32((pObj + 0xF0u))), I(o1), I((pObj + 0x110u)), I8(c.u8((pObj + 0x140u)))}); // MtxInitCoord
    self = c.u32((pObj + 0xF0u));
    self_2 = (pObj + 0x330u);
    c.call(0x30A2B0u, 0x2DAA28u, {I(self), I(o0), I(self_2)}); // sceVu0ApplyMatrix
done:
    return c.leave();
}

// hitCkCylinder (func_002DAA40)
template <class Env>
bool f2DAA40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x180u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // v
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // mtx
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // inv
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // p
    [[maybe_unused]] const uint32_t o5 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // hit
    [[maybe_unused]] const uint32_t o7 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0xC0u; // a temporary
    uint32_t from{};
    uint32_t to{};
    uint32_t pos{};
    float radius{};
    float posRadius{};
    uint32_t pDist{};
    uint32_t pHit{};
    uint32_t self{};
    uint32_t o{};
    float xz{};
    float x{};
    float t1{};
    float r{};
    float t2{};
    float length{};
    float x_2{};
    float t3{};
    float r_2{};
    float t4{};
    uint32_t t5{};
    uint32_t t6{};
    float t7{};
    uint32_t t8{};
    uint32_t t9{};
    float t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t self_2{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t v{};
    uint32_t o_2{};
    uint32_t t16{};
    float dist{};
    float x_3{};
    float t17{};
    float r_3{};
    float t18{};
    float vz{};
    uint32_t t19{};
    uint32_t self_3{};
    uint32_t t20{};
    uint8_t t21{};
    uint8_t result{};
    uint8_t t22{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    from = static_cast<uint32_t>(c.arg(0));
    to = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    radius = c.argF(0);
    posRadius = c.argF(1);
    pDist = static_cast<uint32_t>(c.arg(3));
    pHit = static_cast<uint32_t>(c.arg(4));
    self = to;
    o = from;
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(self);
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
        t2 = fsqrt(x);
        r = t2;
        t1 = r;
    }
    xz = t1;
    x_2 = (fadd((fadd((fmul(c.f32(o0), c.f32(o0))), (fmul(c.f32((o0 + 0x4u)), c.f32((o0 + 0x4u)))))), (fmul(c.f32((o0 + 0x8u)), c.f32((o0 + 0x8u))))));
    {
        t4 = fsqrt(x_2);
        r_2 = t4;
        t3 = r_2;
    }
    length = t3;
    {
        {
            vf4 = blend<15>(vf4, vf0);
            vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
            vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
            vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
            c.putQuad((o2 + 0x30u), vf4);
            c.putQuad((o2 + 0x20u), vf5);
            c.putQuad((o2 + 0x10u), vf6);
            c.putQuad(o2, vf7);
        }
    }
    c.call(0x1F8180u, 0x2DAB18u, {}, {c.f32((o0 + 0x4u)), xz}); // capVu0Atan2
    t7 = c.f0();
    c.call(0x30A700u, 0x2DAB28u, {I(o2), I(o2)}, {fneg(t7)}); // sceVu0RotMatrixX
    c.call(0x1F8180u, 0x2DAB34u, {}, {c.f32(o0), c.f32((o0 + 0x8u))}); // capVu0Atan2
    t10 = c.f0();
    c.call(0x30A7B8u, 0x2DAB44u, {I(o2), I(o2)}, {t10}); // sceVu0RotMatrixY
    {
        t11 = (o2 + static_cast<uint32_t>(3) * 16u);
    }
    self_2 = from;
    c.call(0x30A538u, 0x2DAB50u, {I(t11), I(self_2)}); // sceVu0CopyVector
    c.unset(o3, 0x40u);
    c.call(0x30A3F8u, 0x2DAB60u, {I(o3), I(o2)}); // sceVu0InversMatrix
    c.unset(o4, 0x10u);
    v = pos;
    {
        o_2 = v;
        {
            vf4 = c.quad(o_2);
            c.putQuad(o5, vf4);
        }
        {
            c.call(0x30A2B0u, 0x2DAB7Cu, {I(o5), I(o3), I(o5)}); // sceVu0ApplyMatrix
            t16 = o5;
        }
        {
            vf4 = c.quad(t16);
            c.putQuad(o4, vf4);
        }
    }
    if ((flt(0.0f, c.f32((o4 + 0x8u))) && flt(c.f32((o4 + 0x8u)), length)))
    {
        x_3 = (fadd((fmul(c.f32(o4), c.f32(o4))), (fmul(c.f32((o4 + 0x4u)), c.f32((o4 + 0x4u))))));
        {
            t18 = fsqrt(x_3);
            r_3 = t18;
            t17 = r_3;
        }
        dist = t17;
        if (flt(dist, (fadd(radius, posRadius))))
        {
            if (pDist != 0)
            {
                c.putF(pDist, dist);
            }
            if (pHit != 0)
            {
                vz = c.f32((o4 + 0x8u));
                {
                    c.putF(o6, 0.0f);
                    c.putF((o6 + 0x4u), 0.0f);
                    c.putF((o6 + 0x8u), vz);
                    c.putF((o6 + 0xCu), 1.0f);
                }
                c.unset(o7, 0x10u);
                {
                    {
                        vf4 = c.quad(o6);
                        c.putQuad(o8, vf4);
                    }
                    {
                        c.call(0x30A2B0u, 0x2DAC24u, {I(o8), I(o2), I(o8)}); // sceVu0ApplyMatrix
                        t19 = o8;
                    }
                    {
                        vf4 = c.quad(t19);
                        c.putQuad(o7, vf4);
                    }
                }
                self_3 = pHit;
                {
                    if (self_3 != o7)
                    {
                        c.putF(self_3, c.f32(o7));
                        c.putF((self_3 + 0x4u), c.f32((o7 + 0x4u)));
                        c.putF((self_3 + 0x8u), c.f32((o7 + 0x8u)));
                    }
                    t20 = self_3;
                }
            }
            {
                t21 = static_cast<uint8_t>((c.u32((0x747A2Cu + (0x1Au >> 5) * 4u)) & (0x80000000u >> ((0x1Au & 0x1Fu) & 31u))) != 0u);
            }
            if (t21 != 0)
            {
                c.call(0x15F2E0u, 0x2DAC7Cu, {I(from), I(to), I(0xFFFF0000u)}, {(fadd(radius, 1.0f))}); // drawCircleLine
            }
            result = 1u;
            goto done;
        }
    }
    {
        t22 = static_cast<uint8_t>((c.u32((0x747A2Cu + (0x1Au >> 5) * 4u)) & (0x80000000u >> ((0x1Au & 0x1Fu) & 31u))) != 0u);
    }
    if (t22 != 0)
    {
        c.call(0x15F2E0u, 0x2DACACu, {I(from), I(to), I(0xFFFFFFFFu)}, {radius}); // drawCircleLine
    }
    result = 0u;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    c.returnI(result);
    return c.leave();
}

// hitCkBox (func_002DACE8)
template <class Env>
bool f2DACE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x160u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // v
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // mtx
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // inv
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // p
    [[maybe_unused]] const uint32_t o5 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // hit
    [[maybe_unused]] const uint32_t o7 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0xC0u; // a temporary
    uint32_t from{};
    uint32_t to{};
    uint32_t pos{};
    float width{};
    float height{};
    float posRadius{};
    uint32_t pDist{};
    uint32_t pHit{};
    uint32_t self{};
    uint32_t o{};
    float xz{};
    float x{};
    float t1{};
    float r{};
    float t2{};
    float length{};
    float x_2{};
    float t3{};
    float r_2{};
    float t4{};
    uint32_t t5{};
    uint32_t t6{};
    float t7{};
    uint32_t t8{};
    uint32_t t9{};
    float t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t self_2{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t v{};
    uint32_t o_2{};
    uint32_t t16{};
    float x_3{};
    float t17{};
    float r_3{};
    float t18{};
    float vz{};
    uint32_t t19{};
    uint32_t self_3{};
    uint32_t t20{};
    uint8_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    from = static_cast<uint32_t>(c.arg(0));
    to = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    width = c.argF(0);
    height = c.argF(1);
    posRadius = c.argF(2);
    pDist = static_cast<uint32_t>(c.arg(3));
    pHit = static_cast<uint32_t>(c.arg(4));
    self = to;
    o = from;
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(self);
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
        t2 = fsqrt(x);
        r = t2;
        t1 = r;
    }
    xz = t1;
    x_2 = (fadd((fadd((fmul(c.f32(o0), c.f32(o0))), (fmul(c.f32((o0 + 0x4u)), c.f32((o0 + 0x4u)))))), (fmul(c.f32((o0 + 0x8u)), c.f32((o0 + 0x8u))))));
    {
        t4 = fsqrt(x_2);
        r_2 = t4;
        t3 = r_2;
    }
    length = t3;
    {
        {
            vf4 = blend<15>(vf4, vf0);
            vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
            vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
            vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
            c.putQuad((o2 + 0x30u), vf4);
            c.putQuad((o2 + 0x20u), vf5);
            c.putQuad((o2 + 0x10u), vf6);
            c.putQuad(o2, vf7);
        }
    }
    c.call(0x1F8180u, 0x2DADBCu, {}, {c.f32((o0 + 0x4u)), xz}); // capVu0Atan2
    t7 = c.f0();
    c.call(0x30A700u, 0x2DADCCu, {I(o2), I(o2)}, {fneg(t7)}); // sceVu0RotMatrixX
    c.call(0x1F8180u, 0x2DADD8u, {}, {c.f32(o0), c.f32((o0 + 0x8u))}); // capVu0Atan2
    t10 = c.f0();
    c.call(0x30A7B8u, 0x2DADE8u, {I(o2), I(o2)}, {t10}); // sceVu0RotMatrixY
    {
        t11 = (o2 + static_cast<uint32_t>(3) * 16u);
    }
    self_2 = from;
    c.call(0x30A538u, 0x2DADF4u, {I(t11), I(self_2)}); // sceVu0CopyVector
    c.unset(o3, 0x40u);
    c.call(0x30A3F8u, 0x2DAE04u, {I(o3), I(o2)}); // sceVu0InversMatrix
    c.unset(o4, 0x10u);
    v = pos;
    {
        o_2 = v;
        {
            vf4 = c.quad(o_2);
            c.putQuad(o5, vf4);
        }
        {
            c.call(0x30A2B0u, 0x2DAE20u, {I(o5), I(o3), I(o5)}); // sceVu0ApplyMatrix
            t16 = o5;
        }
        {
            vf4 = c.quad(t16);
            c.putQuad(o4, vf4);
        }
    }
    if ((((((flt(0.0f, c.f32((o4 + 0x8u))) && flt(c.f32((o4 + 0x8u)), length)) && flt(fneg((fadd(height, posRadius))), c.f32((o4 + 0x4u)))) && flt(c.f32((o4 + 0x4u)), (fadd(height, posRadius)))) && flt(fneg((fadd(width, posRadius))), c.f32(o4))) && flt(c.f32(o4), (fadd(width, posRadius)))))
    {
        if (pDist != 0)
        {
            x_3 = (fadd((fmul(c.f32(o4), c.f32(o4))), (fmul(c.f32((o4 + 0x4u)), c.f32((o4 + 0x4u))))));
            {
                t18 = fsqrt(x_3);
                r_3 = t18;
                t17 = r_3;
            }
            c.putF(pDist, t17);
        }
        if (pHit != 0)
        {
            vz = c.f32((o4 + 0x8u));
            {
                c.putF(o6, 0.0f);
                c.putF((o6 + 0x4u), 0.0f);
                c.putF((o6 + 0x8u), vz);
                c.putF((o6 + 0xCu), 1.0f);
            }
            c.unset(o7, 0x10u);
            {
                {
                    vf4 = c.quad(o6);
                    c.putQuad(o8, vf4);
                }
                {
                    c.call(0x30A2B0u, 0x2DAF04u, {I(o8), I(o2), I(o8)}); // sceVu0ApplyMatrix
                    t19 = o8;
                }
                {
                    vf4 = c.quad(t19);
                    c.putQuad(o7, vf4);
                }
            }
            self_3 = pHit;
            {
                if (self_3 != o7)
                {
                    c.putF(self_3, c.f32(o7));
                    c.putF((self_3 + 0x4u), c.f32((o7 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o7 + 0x8u)));
                }
                t20 = self_3;
            }
        }
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    c.returnI(result);
    return c.leave();
}

// hitCkSphere (func_002DAF68)
template <class Env>
bool f2DAF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // v
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t center{};
    uint32_t pos{};
    float radius{};
    float posRadius{};
    uint32_t pDist{};
    uint32_t pHit{};
    uint32_t self{};
    uint32_t o{};
    float dist{};
    float x{};
    float t1{};
    float r{};
    float t2{};
    uint32_t self_2{};
    uint32_t o_2{};
    uint32_t t3{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    center = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    radius = c.argF(0);
    posRadius = c.argF(1);
    pDist = static_cast<uint32_t>(c.arg(2));
    pHit = static_cast<uint32_t>(c.arg(3));
    self = center;
    o = pos;
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o1, vf4);
        {
            vf4 = c.quad(o1);
            c.putQuad(o0, vf4);
        }
    }
    x = (fadd((fadd((fmul(c.f32(o0), c.f32(o0))), (fmul(c.f32((o0 + 0x4u)), c.f32((o0 + 0x4u)))))), (fmul(c.f32((o0 + 0x8u)), c.f32((o0 + 0x8u))))));
    {
        t2 = fsqrt(x);
        r = t2;
        t1 = r;
    }
    dist = t1;
    if (flt(dist, (fadd(radius, posRadius))))
    {
        if (pDist != 0)
        {
            c.putF(pDist, dist);
        }
        if (pHit != 0)
        {
            self_2 = pHit;
            o_2 = center;
            {
                if (self_2 != o_2)
                {
                    c.putF(self_2, c.f32(o_2));
                    c.putF((self_2 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t3 = self_2;
            }
        }
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// hitCkCylinderY (func_002DB008)
template <class Env>
bool f2DB008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // v
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t center{};
    uint32_t pos{};
    float radius{};
    float height{};
    float posRadius{};
    uint32_t pDist{};
    uint32_t pHit{};
    uint32_t self{};
    uint32_t o{};
    float range{};
    int32_t result{};
    float dist{};
    float x{};
    float t1{};
    float r{};
    float t2{};
    uint32_t self_2{};
    uint32_t o_2{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    center = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    radius = c.argF(0);
    height = c.argF(1);
    posRadius = c.argF(2);
    pDist = static_cast<uint32_t>(c.arg(2));
    pHit = static_cast<uint32_t>(c.arg(3));
    self = center;
    o = pos;
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o1, vf4);
        {
            vf4 = c.quad(o1);
            c.putQuad(o0, vf4);
        }
    }
    range = (fadd(height, posRadius));
    if ((flt(c.f32((o0 + 0x4u)), fneg(range)) || flt(range, c.f32((o0 + 0x4u)))))
    {
        result = 0;
        goto done;
    }
    x = (fadd((fmul(c.f32(o0), c.f32(o0))), (fmul(c.f32((o0 + 0x8u)), c.f32((o0 + 0x8u))))));
    {
        t2 = fsqrt(x);
        r = t2;
        t1 = r;
    }
    dist = t1;
    if (flt(dist, (fadd(radius, posRadius))))
    {
        if (pDist != 0)
        {
            c.putF(pDist, dist);
        }
        if (pHit != 0)
        {
            self_2 = pHit;
            o_2 = center;
            {
                if (self_2 != o_2)
                {
                    c.putF(self_2, c.f32(o_2));
                    c.putF((self_2 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t3 = self_2;
            }
        }
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// getNearestObj (func_002DB0D0)
template <class Env>
bool f2DB0D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t pos{};
    float distance{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t result{};
    uint32_t pNear{};
    float min_{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t7{};
    uint32_t self_4{};
    uint32_t t8{};
    float length{};
    uint32_t self_5{};
    uint32_t t9{};
    uint32_t self_6{};
    uint32_t t10{};
    float t11{};
    float min__2{};
    uint32_t t12{};
    uint32_t self_7{};
    uint32_t t13{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t14{};
    uint32_t self_8{};
    uint32_t t15{};
    float length_2{};
    uint32_t self_9{};
    uint32_t t16{};
    uint32_t self_10{};
    uint32_t t17{};
    float t18{};
    id = static_cast<int32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    distance = c.argF(0);
    if (pos == 0x0u)
    {
        {
            self = c.u32(0x754C30u);
            {
                t2 = c.u32((self + 0x4u));
            }
        }
        p = t2;
        once0 = 0u;
        for (;;)
        {
            {
                self_2 = c.u32(0x754C30u);
                {
                    t4 = c.u32((self_2 + 0x8u));
                }
            }
            if (!(p != t4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (((static_cast<int32_t>(c.u16((c.u32(p) + 0x2FEu))) == id) && (!((c.u32((c.u32(p) + 0x250u)) & 0xE0000000u) != 0))))
                {
                    result = c.u32(p);
                    goto done;
                }
            }
            p = p + 4u;
        }
        result = 0x0u;
        goto done;
    }
    if (fle(0.0f, distance))
    {
        min_ = distance;
        pNear = 0x0u;
        {
            self_3 = c.u32(0x754C30u);
            {
                t6 = c.u32((self_3 + 0x4u));
            }
        }
        p = t6;
        once1 = 0u;
        for (;;)
        {
            {
                self_4 = c.u32(0x754C30u);
                {
                    t8 = c.u32((self_4 + 0x8u));
                }
            }
            if (!(p != t8)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                if (((static_cast<int32_t>(c.u16((c.u32(p) + 0x2FEu))) == id) && (!((c.u32((c.u32(p) + 0x250u)) & 0xE0000000u) != 0))))
                {
                    self_5 = pos;
                    self_6 = c.u32((c.u32(p) + 0xF0u));
                    c.call(0x1F7E48u, 0x2DB1B8u, {I(self_5), I(self_6)}); // capVu0LengthAB
                    t11 = c.f0();
                    length = t11;
                    if (flt(length, min_))
                    {
                        pNear = c.u32(p);
                        min_ = length;
                    }
                }
            }
            p = p + 4u;
        }
    }
    else
    {
        min__2 = (-1.0f);
        pNear = 0x0u;
        {
            self_7 = c.u32(0x754C30u);
            {
                t13 = c.u32((self_7 + 0x4u));
            }
        }
        p = t13;
        once2 = 0u;
        for (;;)
        {
            {
                self_8 = c.u32(0x754C30u);
                {
                    t15 = c.u32((self_8 + 0x8u));
                }
            }
            if (!(p != t15)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                if (((static_cast<int32_t>(c.u16((c.u32(p) + 0x2FEu))) == id) && (!((c.u32((c.u32(p) + 0x250u)) & 0xE0000000u) != 0))))
                {
                    self_9 = pos;
                    self_10 = c.u32((c.u32(p) + 0xF0u));
                    c.call(0x1F7E48u, 0x2DB240u, {I(self_9), I(self_10)}); // capVu0LengthAB
                    t18 = c.f0();
                    length_2 = t18;
                    if ((flt(min__2, 0.0f) || flt(length_2, min__2)))
                    {
                        pNear = c.u32(p);
                        min__2 = length_2;
                    }
                }
            }
            p = p + 4u;
        }
    }
    result = pNear;
done:
    c.returnI(result);
    return c.leave();
}

// displayScrollLayer (displayScrollLayer)
template <class Env>
bool f2DB2B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t layer{};
    uint8_t on{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    layer = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    {
        self = c.u32(0x754C38u);
        {
            t2 = c.u32((self + 0x4u));
        }
    }
    p = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_2 = c.u32(0x754C38u);
            {
                t4 = c.u32((self_2 + 0x8u));
            }
        }
        if (!(p != t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (layer == static_cast<uint32_t>(c.u8((c.u32(p) + 0x2FDu))))
            {
                if (on != 0)
                {
                    t5 = c.u32(p);
                    c.put32((t5 + 0x250u), c.u32((t5 + 0x250u)) & 0xFFFFFFFDu);
                }
                else
                {
                    t6 = c.u32(p);
                    c.put32((t6 + 0x250u), c.u32((t6 + 0x250u)) | 2u);
                }
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// setAlphaScrollLayer (setAlphaScrollLayer)
template <class Env>
bool f2DB318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t layer{};
    float alpha{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    layer = static_cast<uint32_t>(c.arg(0));
    alpha = c.argF(0);
    {
        self = c.u32(0x754C38u);
        {
            t2 = c.u32((self + 0x4u));
        }
    }
    p = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_2 = c.u32(0x754C38u);
            {
                t4 = c.u32((self_2 + 0x8u));
            }
        }
        if (!(p != t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (layer == static_cast<uint32_t>(c.u8((c.u32(p) + 0x2FDu))))
            {
                c.putF((c.u32(p) + 0x24Cu), alpha);
                c.putF((c.u32(p) + 0x31Cu), alpha);
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// setColorScrollLayer (setColorScrollLayer)
template <class Env>
bool f2DB370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t layer{};
    float r{};
    float g{};
    float b{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    layer = static_cast<uint32_t>(c.arg(0));
    r = c.argF(0);
    g = c.argF(1);
    b = c.argF(2);
    {
        self = c.u32(0x754C38u);
        {
            t2 = c.u32((self + 0x4u));
        }
    }
    p = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_2 = c.u32(0x754C38u);
            {
                t4 = c.u32((self_2 + 0x8u));
            }
        }
        if (!(p != t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (layer == static_cast<uint32_t>(c.u8((c.u32(p) + 0x2FDu))))
            {
                c.putF((c.u32(p) + 0x240u), r);
                c.putF((c.u32(p) + 0x244u), g);
                c.putF((c.u32(p) + 0x248u), b);
                c.putF((c.u32(p) + 0x310u), r);
                c.putF((c.u32(p) + 0x314u), g);
                c.putF((c.u32(p) + 0x318u), b);
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// setScrollFlagScrollLayer (setScrollFlagScrollLayer)
template <class Env>
bool f2DB3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t layer{};
    uint32_t flag{};
    uint8_t on{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t flag_2{};
    uint32_t no{};
    uint32_t t5{};
    uint32_t flag_3{};
    uint32_t no_2{};
    uint32_t t6{};
    layer = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.arg(1));
    on = static_cast<uint8_t>(c.arg(2));
    {
        self = c.u32(0x754C38u);
        {
            t2 = c.u32((self + 0x4u));
        }
    }
    p = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_2 = c.u32(0x754C38u);
            {
                t4 = c.u32((self_2 + 0x8u));
            }
        }
        if (!(p != t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (layer == static_cast<uint32_t>(c.u8((c.u32(p) + 0x2FDu))))
            {
                if (static_cast<int32_t>(on) == 1)
                {
                    flag_2 = (c.u32(p) + 0x350u);
                    no = flag;
                    {
                        t5 = (flag_2 + (no >> 5) * 4u);
                        c.put32(t5, c.u32(t5) | (0x80000000u >> ((no & 0x1Fu) & 31u)));
                    }
                }
                else
                {
                    flag_3 = (c.u32(p) + 0x350u);
                    no_2 = flag;
                    {
                        t6 = (flag_3 + (no_2 >> 5) * 4u);
                        c.put32(t6, c.u32(t6) & (~(0x80000000u >> ((no_2 & 0x1Fu) & 31u))));
                    }
                }
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// displayOmLayer (displayOmLayer)
template <class Env>
bool f2DB478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // id
    [[maybe_unused]] const uint32_t o1 = sp - 0x20u; // min
    uint32_t layer{};
    uint8_t on{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    int32_t id{};
    int32_t min_{};
    uint8_t t7{};
    uint8_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    layer = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    {
        {
            self = c.u32(0x754C58u);
            {
                t3 = c.u32((self + 0x4u));
            }
        }
    }
    p = t3;
    once0 = 0u;
    for (;;)
    {
        {
            {
                self_2 = c.u32(0x754C58u);
                {
                    t6 = c.u32((self_2 + 0x8u));
                }
            }
        }
        if (!(p != t6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            id = static_cast<int32_t>(c.u16((c.u32(p) + 0x2FEu)));
            min_ = 768;
            c.put32(o0, id);
            c.put32(o1, min_);
            {
                {
                    t8 = static_cast<uint8_t>(c.s32(o0) >= c.s32(o1));
                }
                t7 = static_cast<uint8_t>(((t8 != 0) && (c.s32(o0) < 1280)));
            }
            if (t7 != 0)
            {
                if (layer == static_cast<uint32_t>(c.u8((c.u32(p) + 0x2FDu))))
                {
                    if (on != 0)
                    {
                        t9 = c.u32(p);
                        c.put32((t9 + 0x250u), c.u32((t9 + 0x250u)) & 0xFFFFFFFDu);
                    }
                    else
                    {
                        t10 = c.u32(p);
                        c.put32((t10 + 0x250u), c.u32((t10 + 0x250u)) | 2u);
                    }
                }
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// SetSuspendScrollLayerAll (SetSuspendScrollLayerAll)
template <class Env>
bool f2DB518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBit{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t pObj{};
    pBit = static_cast<uint32_t>(c.arg(0));
    {
        self = c.u32(0x754C38u);
        {
            t2 = c.u32((self + 0x4u));
        }
    }
    p = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_2 = c.u32(0x754C38u);
            {
                t4 = c.u32((self_2 + 0x8u));
            }
        }
        if (!(p != t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pObj = c.u32(p);
            if ((c.u32((pBit + static_cast<uint32_t>((static_cast<int32_t>(c.u8((pObj + 0x2FDu))) >> 5)) * 4u)) & (0x80000000u >> (static_cast<uint32_t>((static_cast<int32_t>(c.u8((pObj + 0x2FDu))) & 31)) & 31u))) != 0)
            {
                c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x8000u);
            }
            else
            {
                c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) & 0xFFFF7FFFu);
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// GetViewScrollIdAll (GetViewScrollIdAll)
template <class Env>
bool f2DB5A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBit{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t layer{};
    uint32_t flag{};
    uint32_t no{};
    uint32_t t5{};
    pBit = static_cast<uint32_t>(c.arg(0));
    {
        self = c.u32(0x754C38u);
        {
            t2 = c.u32((self + 0x4u));
        }
    }
    p = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_2 = c.u32(0x754C38u);
            {
                t4 = c.u32((self_2 + 0x8u));
            }
        }
        if (!(p != t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            layer = static_cast<uint32_t>(c.u8((c.u32(p) + 0x2FDu)));
            if (((layer < 0x100u) && ((c.u32((c.u32(p) + 0x250u)) & 2u) != 0)))
            {
                flag = pBit;
                no = layer;
                {
                    t5 = (flag + (no >> 5) * 4u);
                    c.put32(t5, c.u32(t5) | (0x80000000u >> ((no & 0x1Fu) & 31u)));
                }
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// SetViewScrollIdAll (SetViewScrollIdAll)
template <class Env>
bool f2DB620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBit{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t pObj{};
    uint32_t layer{};
    pBit = static_cast<uint32_t>(c.arg(0));
    {
        self = c.u32(0x754C38u);
        {
            t2 = c.u32((self + 0x4u));
        }
    }
    p = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_2 = c.u32(0x754C38u);
            {
                t4 = c.u32((self_2 + 0x8u));
            }
        }
        if (!(p != t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pObj = c.u32(p);
            layer = static_cast<uint32_t>(c.u8((pObj + 0x2FDu)));
            if (layer < 0x100u)
            {
                if ((c.u32((pBit + (layer >> 5) * 4u)) & (0x80000000u >> ((layer & 0x1Fu) & 31u))) != 0)
                {
                    c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 2u);
                }
                else
                {
                    c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) & 0xFFFFFFFDu);
                }
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// Getplayer (Getplayer)
template <class Env>
bool f2DB6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = c.u32(0x747A94u);
done:
    c.returnI(result);
    return c.leave();
}

// GetJacket (GetJacket)
template <class Env>
bool f2DB6C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = c.u32(0x747A98u);
done:
    c.returnI(result);
    return c.leave();
}

// getFloorHeight (Pos_probeGroundBelow)
template <class Env>
bool f2DB6D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // hit
    uint32_t pos{};
    int32_t t1{};
    float result{};
    __m128 vf0 = c.vf(0);
    pos = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 1.0f));
    c.putF((o0 + 0x4u), fsub(c.f32((o0 + 0x4u)), 5e+01f));
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2DB74Cu, {I(o0), I(o1), I(o2), I(0x0u), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = c.f32((o2 + 0x4u));
        goto done;
    }
    result = c.f32((pos + 0x4u));
done:
    c.returnF(result);
    return c.leave();
}

// setEscapeActBtn (func_002DB770)
template <class Env>
bool f2DB770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1F7858u, 0x2DB79Cu, {I(0x568288u), I(0xBu), I(0x13u), I(0x10u), I(0x0u), I(0x0u), I(0u)}); // cActionButton::set
done:
    return c.leave();
}

// setMashActBtn (func_002DB7A8)
template <class Env>
bool f2DB7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1F7858u, 0x2DB7D4u, {I(0x568288u), I(0xBu), I(0x14u), I(0x11u), I(0x0u), I(0x0u), I(0u)}); // cActionButton::set
done:
    return c.leave();
}

// isPlayerAt (func_002DB7E0)
template <class Env>
bool f2DB7E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    uint32_t pos{};
    uint32_t pPl{};
    uint32_t t1{};
    float dist{};
    uint32_t self{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    float t4{};
    uint8_t result{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t t6{};
    float t7{};
    float t8{};
    pos = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DB7F8u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    self = c.u32((pPl + 0xF0u));
    self_2 = pos;
    c.call(0x1F7EB0u, 0x2DB808u, {I(self), I(self_2)}); // capVu0MagnitudeSqXZ
    t4 = c.f0();
    dist = t4;
    if (flt(2.0f, dist))
    {
        result = 0u;
        goto done;
    }
    if (flt(dist, 0.5f))
    {
        result = 1u;
        goto done;
    }
    self_3 = c.u32((pPl + 0xF0u));
    self_4 = pos;
    c.call(0x2DA038u, 0x2DB860u, {I(self_3), I(self_4)}, {c.f32((pPl + 0x104u)), 3.1415927f}); // Turn_dest
    t7 = c.f0();
    c.putF(o0, t7);
    {
        if (flt(c.f32(o0), 0.0f))
        {
            t8 = fneg(c.f32(o0));
            goto end5;
        }
        t8 = c.f32(o0);
    }
end5:;
    c.putF(o0, t8);
    if (flt(c.f32(o0), 0.2617994f))
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// SetActionPickUpItem (PromptOwner_offerActionPrompt)
template <class Env>
bool f2DB8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pItem{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    pItem = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DB8CCu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DB8E4u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    if ((((t3 != 0) && (c.s32(0x586A04u) <= 0)) && (pItem != 0)))
    {
        c.call(0x2DB7E0u, 0x2DB90Cu, {I(c.u32((pItem + 0xF0u)))}); // isPlayerAt
        t4 = static_cast<uint8_t>(c.v0());
        if (t4 != 0)
        {
            c.call(0x1F7858u, 0x2DB938u, {I(0x568288u), I(8u), I(6u), I(0u), I(0x2DB978u), I(pItem), I(0u)}); // cActionButton::set
        }
        else
        {
            c.call(0x1F7858u, 0x2DB964u, {I(0x568288u), I(7u), I(6u), I(0u), I(0x2DB978u), I(pItem), I(0u)}); // cActionButton::set
        }
    }
done:
    return c.leave();
}

// actPickUpItem (cPlayer_tryTrigger)
template <class Env>
bool f2DB978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pItem{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    pItem = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DB98Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DB9A4u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    if ((((t3 != 0) && (c.s32(0x586A04u) <= 0)) && (pItem != 0)))
    {
        t5 = !((c.u32((pItem + 0x250u)) & 0x80000000u) != 0);
        if (t5 != 0)
        {
            c.call(0x3A5678u, 0x2DB9E0u, {I(0x44D420u), I(c.u32((pItem + 0x4ACu)))}); // strcmp
            t4 = static_cast<int32_t>(c.v0());
            t5 = t4 == 0;
        }
        if ((t5 != 0))
        {
            c.call(0x1C24E8u, 0x2DB9F0u, {I(pItem)}); // cOmItem::setPickedUp
        }
    }
done:
    return c.leave();
}

// SetActionKickBomb (SetActionKickBomb)
template <class Env>
bool f2DBA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    c.call(0x2DB6B0u, 0x2DBA10u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DBA28u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DBA4Cu, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x1F7858u, 0x2DBA7Cu, {I(0x568288u), I(0xBu), I(3u), I(0u), I(0x2DBA88u), I(0x0u), I(0u)}); // cActionButton::set
    }
done:
    return c.leave();
}

// actKickBomb (func_002DBA88)
template <class Env>
bool f2DBA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    c.call(0x2DB6B0u, 0x2DBA9Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DBAB4u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DBAD8u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj = pPl;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x12u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// SetActionClearFire (func_002DBB08)
template <class Env>
bool f2DBB08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    c.call(0x2DB6B0u, 0x2DBB18u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DBB30u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DBB54u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x1F7858u, 0x2DBB84u, {I(0x568288u), I(0xBu), I(4u), I(0u), I(0x2DBB90u), I(0x0u), I(0u)}); // cActionButton::set
    }
done:
    return c.leave();
}

// actClearFire (func_002DBB90)
template <class Env>
bool f2DBB90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    c.call(0x2DB6B0u, 0x2DBBA4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DBBBCu, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DBBE0u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj = pPl;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x13u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// SetActionStamp (SetActionStamp)
template <class Env>
bool f2DBC10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DBC24u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DBC3Cu, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DBC60u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x1F7858u, 0x2DBC90u, {I(0x568288u), I(0xAu), I(4u), I(0u), I(0x2DBCA0u), I(obj), I(0u)}); // cActionButton::set
    }
done:
    return c.leave();
}

// actStamp (func_002DBCA0)
template <class Env>
bool f2DBCA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj_2{};
    pObj = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DBCB8u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DBCD0u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DBCF4u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.put32((pPl + 0x640u), pObj);
        pObj_2 = pPl;
        {
            c.put8((pObj_2 + 0x2F4u), 0u);
            c.put8((pObj_2 + 0x2F5u), 0x11u);
            c.put8((pObj_2 + 0x2F6u), 0u);
            c.put8((pObj_2 + 0x2F7u), 0u);
        }
        c.put8((pPl + 0x648u), 20);
        c.call(0x124F60u, 0x2DBD2Cu, {I(pPl), I(0u), I(0u)}); // pl00::clearMotionCam
    }
done:
    return c.leave();
}

// SetActionTakeWeapon (func_002DBD40)
template <class Env>
bool f2DBD40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint8_t t6{};
    pos = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DBD54u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DBD6Cu, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DBD90u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x2DB7E0u, 0x2DBDA0u, {I(pos)}); // isPlayerAt
        t6 = static_cast<uint8_t>(c.v0());
        if (t6 != 0)
        {
            c.call(0x1F7858u, 0x2DBDCCu, {I(0x568288u), I(8u), I(6u), I(0u), I(0x2DBE08u), I(0x0u), I(0u)}); // cActionButton::set
        }
        else
        {
            c.call(0x1F7858u, 0x2DBDF8u, {I(0x568288u), I(7u), I(6u), I(0u), I(0x2DBE08u), I(0x0u), I(0u)}); // cActionButton::set
        }
    }
done:
    return c.leave();
}

// actTakeWeapon (func_002DBE08)
template <class Env>
bool f2DBE08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    c.call(0x2DB6B0u, 0x2DBE1Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DBE34u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DBE58u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj = pPl;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x2Du);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x124F60u, 0x2DBE84u, {I(pPl), I(0u), I(0u)}); // pl00::clearMotionCam
    }
done:
    return c.leave();
}

// SetActionCreateWeapon (func_002DBE98)
template <class Env>
bool f2DBE98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    c.call(0x2DB6B0u, 0x2DBEA8u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DBEC0u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DBEE4u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x1F7858u, 0x2DBF14u, {I(0x568288u), I(7u), I(6u), I(0u), I(0x2DBF20u), I(0x0u), I(0u)}); // cActionButton::set
    }
done:
    return c.leave();
}

// actCreateWeapon (func_002DBF20)
template <class Env>
bool f2DBF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    c.call(0x2DB6B0u, 0x2DBF34u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DBF4Cu, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DBF70u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj = pPl;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x2Eu);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x124F60u, 0x2DBF9Cu, {I(pPl), I(0u), I(0u)}); // pl00::clearMotionCam
    }
done:
    return c.leave();
}

// SetActionTakeNextWeapon (func_002DBFB0)
template <class Env>
bool f2DBFB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint8_t t6{};
    pos = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DBFC4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DBFDCu, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC000u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x2DB7E0u, 0x2DC010u, {I(pos)}); // isPlayerAt
        t6 = static_cast<uint8_t>(c.v0());
        if (t6 != 0)
        {
            c.call(0x1F7858u, 0x2DC03Cu, {I(0x568288u), I(8u), I(0x17u), I(0u), I(0x2DC078u), I(0x0u), I(0u)}); // cActionButton::set
        }
        else
        {
            c.call(0x1F7858u, 0x2DC068u, {I(0x568288u), I(7u), I(0x17u), I(0u), I(0x2DC078u), I(0x0u), I(0u)}); // cActionButton::set
        }
    }
done:
    return c.leave();
}

// actTakeNextWeapon (func_002DC078)
template <class Env>
bool f2DC078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    c.call(0x2DB6B0u, 0x2DC08Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC0A4u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC0C8u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj = pPl;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x2Fu);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x124F60u, 0x2DC0F4u, {I(pPl), I(0u), I(0u)}); // pl00::clearMotionCam
    }
done:
    return c.leave();
}

// SetActionTakeThrowObj (func_002DC108)
template <class Env>
bool f2DC108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint8_t t6{};
    pos = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DC11Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC134u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC158u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x2DB7E0u, 0x2DC168u, {I(pos)}); // isPlayerAt
        t6 = static_cast<uint8_t>(c.v0());
        if (t6 != 0)
        {
            c.call(0x1F7858u, 0x2DC194u, {I(0x568288u), I(8u), I(7u), I(0u), I(0x2DC1D0u), I(0x0u), I(0u)}); // cActionButton::set
        }
        else
        {
            c.call(0x1F7858u, 0x2DC1C0u, {I(0x568288u), I(7u), I(7u), I(0u), I(0x2DC1D0u), I(0x0u), I(0u)}); // cActionButton::set
        }
    }
done:
    return c.leave();
}

// actTakeThrowObj (func_002DC1D0)
template <class Env>
bool f2DC1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    c.call(0x2DB6B0u, 0x2DC1E4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC1FCu, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC220u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj = pPl;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x30u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x124F60u, 0x2DC24Cu, {I(pPl), I(0u), I(0u)}); // pl00::clearMotionCam
    }
done:
    return c.leave();
}

// SetActionBackAttack (func_002DC260)
template <class Env>
bool f2DC260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DC274u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC28Cu, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC2B0u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x1F7858u, 0x2DC2E0u, {I(0x568288u), I(0xBu), I(0xCu), I(0u), I(0x2DC2F0u), I(pEm), I(0u)}); // cActionButton::set
    }
done:
    return c.leave();
}

// actBackAttack (func_002DC2F0)
template <class Env>
bool f2DC2F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    uint32_t self{};
    uint32_t t6{};
    uint32_t self_2{};
    uint32_t t7{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DC308u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC320u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC344u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj = pPl;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x17u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        self = c.u32((pPl + 0xF0u));
        self_2 = c.u32((pEm + 0xF0u));
        c.call(0x2DA038u, 0x2DC37Cu, {I(self), I(self_2)}, {c.f32((pPl + 0x104u)), 3.1415927f}); // Turn_dest
    }
done:
    return c.leave();
}

// SetActionCatched22 (func_002DC390)
template <class Env>
bool f2DC390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DC3A4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC3BCu, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC3E0u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x1F7858u, 0x2DC410u, {I(0x568288u), I(0xBu), I(0x21u), I(0u), I(0x2DC420u), I(pEm), I(0u)}); // cActionButton::set
    }
done:
    return c.leave();
}

// actCatched22 (func_002DC420)
template <class Env>
bool f2DC420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DC438u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC450u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC474u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj = pEm;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x5Du);
            c.put8((pObj + 0x2F6u), 2u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x129718u, 0x2DC4A4u, {I(pPl), I(pEm), I(22)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// SetActionCatched39 (func_002DC4B8)
template <class Env>
bool f2DC4B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    pObj = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DC4CCu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC4E4u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC508u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x1F7858u, 0x2DC538u, {I(0x568288u), I(0xBu), I(0xCu), I(0u), I(0x2DC548u), I(pObj), I(0u)}); // cActionButton::set
    }
done:
    return c.leave();
}

// actCatched39 (func_002DC548)
template <class Env>
bool f2DC548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj_2{};
    pObj = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DC560u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC578u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC59Cu, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj_2 = pObj;
        {
            c.put8((pObj_2 + 0x2F4u), 1u);
            c.put8((pObj_2 + 0x2F5u), 0x1Cu);
            c.put8((pObj_2 + 0x2F6u), 0u);
            c.put8((pObj_2 + 0x2F7u), 0u);
        }
        c.call(0x129718u, 0x2DC5CCu, {I(pPl), I(pObj), I(39)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// SetActionBackAttackTurn (func_002DC5E0)
template <class Env>
bool f2DC5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DC5F4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC60Cu, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC630u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x1F7858u, 0x2DC660u, {I(0x568288u), I(0xBu), I(0xCu), I(0u), I(0x2DC670u), I(pEm), I(0u)}); // cActionButton::set
    }
done:
    return c.leave();
}

// actBackAttackTurn (func_002DC670)
template <class Env>
bool f2DC670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    uint32_t self{};
    uint32_t t6{};
    uint32_t self_2{};
    uint32_t t7{};
    float t8{};
    float t9{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DC68Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC6A4u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC6C8u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj = pPl;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x17u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 1u);
        }
        self = c.u32((pPl + 0xF0u));
        self_2 = c.u32((pEm + 0xF0u));
        c.call(0x2DA038u, 0x2DC708u, {I(self), I(self_2)}, {c.f32((pPl + 0x104u)), 3.1415927f}); // Turn_dest
        t8 = c.f0();
        c.putF((pPl + 0x104u), fadd(c.f32((pPl + 0x104u)), (fadd(t8, 3.1415927f))));
        c.call(0x1F7D48u, 0x2DC720u, {}, {c.f32((pPl + 0x104u))}); // Adjust_theta
        t9 = c.f0();
        c.putF((pPl + 0x104u), t9);
    }
done:
    return c.leave();
}

// SetActionCatchWeak (func_002DC740)
template <class Env>
bool f2DC740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // height
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // diff
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t self{};
    uint32_t t6{};
    uint32_t self_2{};
    uint32_t t7{};
    float t8{};
    float t9{};
    uint32_t self_3{};
    uint32_t t10{};
    uint32_t self_4{};
    uint32_t t11{};
    float t12{};
    float t13{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DC75Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC774u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC798u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        self = c.u32((pEm + 0xF0u));
        self_2 = c.u32((pPl + 0xF0u));
        c.call(0x1F7EB0u, 0x2DC7ACu, {I(self), I(self_2)}); // capVu0MagnitudeSqXZ
        t8 = c.f0();
        if (flt(4.0f, t8))
        {
            goto done;
        }
        c.putF(o0, (fsub(c.f32((c.u32((pPl + 0xF0u)) + 0x4u)), c.f32((c.u32((pEm + 0xF0u)) + 0x4u)))));
        {
            if (flt(c.f32(o0), 0.0f))
            {
                t9 = fneg(c.f32(o0));
                goto end3;
            }
            t9 = c.f32(o0);
        }
    end3:;
        c.putF(o0, t9);
        if (flt(0.5f, c.f32(o0)))
        {
            goto done;
        }
        self_3 = c.u32((pPl + 0xF0u));
        self_4 = c.u32((pEm + 0xF0u));
        c.call(0x2DA038u, 0x2DC824u, {I(self_3), I(self_4)}, {c.f32((pPl + 0x104u)), 3.1415927f}); // Turn_dest
        t12 = c.f0();
        c.putF(o1, t12);
        {
            if (flt(c.f32(o1), 0.0f))
            {
                t13 = fneg(c.f32(o1));
                goto end6;
            }
            t13 = c.f32(o1);
        }
    end6:;
        c.putF(o1, t13);
        if (flt(0.7853982f, c.f32(o1)))
        {
            goto done;
        }
        c.call(0x1F7858u, 0x2DC880u, {I(0x568288u), I(0xAu), I(0x11u), I(0u), I(0x2DC898u), I(pEm), I(0u)}); // cActionButton::set
    }
done:
    return c.leave();
}

// actCatchWeak (func_002DC898)
template <class Env>
bool f2DC898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DC8B0u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC8C8u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC8ECu, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.put32((pPl + 0x694u), pEm);
        pObj = pPl;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x44u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// SetActionJumpUp (SetActionJumpUp)
template <class Env>
bool f2DC920(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // to
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // ang
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // diff
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    float t8{};
    float t9{};
    uint32_t self{};
    uint32_t t10{};
    __m128 vf0 = c.vf(0);
    c.call(0x2DB6B0u, 0x2DC934u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    {
        c.putQuad(o0, vf0);
    }
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DC950u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DC974u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    t7 = (t5 != 0);
    if (t7 != 0)
    {
        c.unset(o1, 0x4u);
        c.call(0x2C2B58u, 0x2DC994u, {I(0x5FEA60u), I(c.u32((pPl + 0xF0u))), I(o0), I(o1)}); // cSceAtManager::getJumpUpPoint
        t6 = static_cast<int32_t>(c.v0());
        t7 = t6 != 0;
    }
    if ((t7 != 0))
    {
        c.call(0x2DA1F8u, 0x2DC9B4u, {}, {c.f32((pPl + 0x104u)), c.f32(o1), 3.1415927f}); // Turn_dest_dir
        t8 = c.f0();
        c.putF(o2, t8);
        {
            if (flt(c.f32(o2), 0.0f))
            {
                t9 = fneg(c.f32(o2));
                goto end2;
            }
            t9 = c.f32(o2);
        }
    end2:;
        c.putF(o2, t9);
        if (flt(1.3089969f, c.f32(o2)))
        {
            goto done;
        }
        self = (pPl + 0x660u);
        {
            if (self != o0)
            {
                c.putF(self, c.f32(o0));
                c.putF((self + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self + 0x8u), c.f32((o0 + 0x8u)));
            }
            t10 = self;
        }
        c.putF((pPl + 0x670u), c.f32(o1));
        c.call(0x1F7858u, 0x2DCA44u, {I(0x568288u), I(4u), I(8u), I(0u), I(0x2DCA58u), I(0x0u), I(0u)}); // cActionButton::set
    }
done:
    return c.leave();
}

// actJumpUp (func_002DCA58)
template <class Env>
bool f2DCA58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    c.call(0x2DB6B0u, 0x2DCA6Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DCA84u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DCAA8u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj = pPl;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x31u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// SetActionJumpDown (SetActionJumpDown)
template <class Env>
bool f2DCAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // hit
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // normal
    [[maybe_unused]] const uint32_t o4 = sp + 0xC0u; // pInfo
    [[maybe_unused]] const uint32_t o5 = sp + 0x70u; // mtx
    [[maybe_unused]] const uint32_t o6 = sp + 0xB0u; // pos
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t m{};
    uint32_t t6{};
    uint32_t m_2{};
    uint32_t t7{};
    int32_t t8{};
    float ang{};
    float t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t self{};
    uint32_t t12{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    c.call(0x2DB6B0u, 0x2DCAF8u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DCB10u, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DCB34u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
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
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), (-0.5f));
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.5f);
        c.putF((o1 + 0x8u), 1.0f);
        m = (pPl + 0x80u);
        {
            c.call(0x30A2B0u, 0x2DCB94u, {I(o0), I(m), I(o0)}); // sceVu0ApplyMatrix
            t6 = o0;
        }
        m_2 = (pPl + 0x80u);
        {
            c.call(0x30A2B0u, 0x2DCBA4u, {I(o1), I(m_2), I(o1)}); // sceVu0ApplyMatrix
            t7 = o1;
        }
        c.unset(o4, 0x4u);
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x2DCBE4u, {I(o0), I(o1), I(o2), I(o3), I(1u), I(0u), I(o4), I(1u)}, {}, 5); // ChkLine
        t8 = static_cast<int32_t>(c.v0());
        if (((t8 != 0) && ((c.u32((c.u32(o4) + 0x4u)) & 0x20u) != 0)))
        {
            c.unset(o5, 0x40u);
            {
                c.putQuad(o6, vf0);
            }
            c.call(0x1F8180u, 0x2DCC14u, {}, {fneg(c.f32(o3)), fneg(c.f32((o3 + 0x8u)))}); // capVu0Atan2
            t9 = c.f0();
            ang = t9;
            c.putF(o6, 0.0f);
            c.putF((o6 + 0x4u), 0.0f);
            c.putF((o6 + 0x8u), (-0.5f));
            c.call(0x147988u, 0x2DCC34u, {I(o5)}, {ang}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x2DCC44u, {I(o6), I(o5), I(o6)}); // sceVu0ApplyMatrix
                t10 = o6;
            }
            {
                vf4 = c.quad(o6);
                vf5 = c.quad(o2);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o6, vf4);
                t11 = o6;
            }
            c.putF((o6 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            self = (pPl + 0x660u);
            {
                if (self != o6)
                {
                    c.putF(self, c.f32(o6));
                    c.putF((self + 0x4u), c.f32((o6 + 0x4u)));
                    c.putF((self + 0x8u), c.f32((o6 + 0x8u)));
                }
                t12 = self;
            }
            c.putF((pPl + 0x670u), ang);
            c.call(0x1F7858u, 0x2DCCB0u, {I(0x568288u), I(4u), I(9u), I(0u), I(0x2DCCD0u), I(0x0u), I(0u)}); // cActionButton::set
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// actJumpDown (func_002DCCD0)
template <class Env>
bool f2DCCD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pObj{};
    c.call(0x2DB6B0u, 0x2DCCE4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t3 != 0)
    {
        c.call(0x10B698u, 0x2DCCFCu, {I(pPl)}); // pl00::isGodReelEnd
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
    if (t5 != 0)
    {
        c.call(0x293100u, 0x2DCD20u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t4 = static_cast<uint8_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        pObj = pPl;
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x32u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// ---- ntb/edits/2DCD50/setScrollFlagScrollLayer.cpp

// SetActionCatch (func_002DCD50)
template <class Env>
bool f2DCD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x28u; // height
    [[maybe_unused]] const uint32_t o1 = sp + 0x28u; // diff
    [[maybe_unused]] const uint32_t o2 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // to
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    int32_t t4{};
    uint8_t t5{};
    int32_t t6{};
    float range{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t self{};
    uint32_t t10{};
    float t11{};
    uint32_t t12{};
    uint32_t t13{};
    float t14{};
    uint32_t self_2{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    float t19{};
    float t20{};
    uint32_t o{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    int32_t t25{};
    int32_t t26{};
    __m128 vf0 = c.vf(0);
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DCD70u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    c.call(0x293100u, 0x2DCD84u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
    t2 = static_cast<uint8_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    t4 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
    if (t4 != 0)
    {
        c.call(0x10B698u, 0x2DCDA0u, {I(pPl)}); // pl00::isGodReelEnd
        t3 = static_cast<uint8_t>(c.v0());
        t4 = !(t3 != 0);
    }
    t6 = ((t4 != 0) && (c.s32(0x586A04u) <= 0));
    if (t6 != 0)
    {
        c.call(0x293100u, 0x2DCDBCu, {I(0x5864F0u)}); // cEmManage::CkPlCatched
        t5 = static_cast<uint8_t>(c.v0());
        t6 = !(t5 != 0);
    }
    if ((t6 != 0))
    {
        switch (c.s32((pEm + 0x564u)))
        {
            default:;
            range = 4.0f;
            if (c.u8((pEm + 0x620u)) != 0)
            {
                range = 9.0f;
            }
            break;
            case 612:;
            case 613:;
            range = 25.0f;
            if (c.u8((pEm + 0x620u)) != 0)
            {
                range = 49.0f;
            }
            break;
            case 618:;
            range = 1e+02f;
            if (c.u8((pEm + 0x620u)) != 0)
            {
                range = 144.0f;
            }
            break;
        }
        t7 = c.u32((pEm + 0x214u)); // the table of cEm00
        c.callAt(c.u32((t7 + 0x6Cu)), 0x2DCE54u, {I(pEm + static_cast<uint32_t>(c.s16((t7 + 0x68u))))}); // getLockOnPos__5cEm00
        t8 = static_cast<uint32_t>(c.v0());
        self = c.u32((pPl + 0xF0u));
        c.call(0x1F7EB0u, 0x2DCE60u, {I(t8), I(self)}); // capVu0MagnitudeSqXZ
        t11 = c.f0();
        if (flt(range, t11))
        {
            goto done;
        }
        t12 = c.u32((pEm + 0x214u)); // the table of cEm00
        c.callAt(c.u32((t12 + 0x6Cu)), 0x2DCE88u, {I(pEm + static_cast<uint32_t>(c.s16((t12 + 0x68u))))}); // getLockOnPos__5cEm00
        t13 = static_cast<uint32_t>(c.v0());
        c.putF(o0, (fsub(c.f32((c.u32((pPl + 0xF0u)) + 0x4u)), c.f32((t13 + 0x4u)))));
        {
            if (flt(c.f32(o0), 0.0f))
            {
                t14 = fneg(c.f32(o0));
                goto end3;
            }
            t14 = c.f32(o0);
        }
    end3:;
        c.putF(o0, t14);
        if (flt(0.5f, c.f32(o0)))
        {
            goto done;
        }
        self_2 = c.u32((pPl + 0xF0u));
        t16 = c.u32((pEm + 0x214u)); // the table of cEm00
        c.callAt(c.u32((t16 + 0x6Cu)), 0x2DCEDCu, {I(pEm + static_cast<uint32_t>(c.s16((t16 + 0x68u))))}); // getLockOnPos__5cEm00
        t17 = static_cast<uint32_t>(c.v0());
        c.call(0x2DA038u, 0x2DCEF8u, {I(self_2), I(t17)}, {c.f32((pPl + 0x104u)), 3.1415927f}); // Turn_dest
        t19 = c.f0();
        c.putF(o1, t19);
        {
            if (flt(c.f32(o1), 0.0f))
            {
                t20 = fneg(c.f32(o1));
                goto end6;
            }
            t20 = c.f32(o1);
        }
    end6:;
        c.putF(o1, t20);
        if (flt(0.7853982f, c.f32(o1)))
        {
            goto done;
        }
        {
            c.putQuad(o2, vf0);
        }
        {
            c.putQuad(o3, vf0);
        }
        switch (c.s32((pEm + 0x564u)))
        {
            case 608:;
            case 612:;
            case 613:;
            case 618:;
            break;
            default:;
            o = c.u32((pPl + 0xF0u));
            {
                if (o2 != o)
                {
                    c.putF(o2, c.f32(o));
                    c.putF((o2 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o + 0x8u)));
                }
                t21 = o2;
            }
            t22 = c.u32((pEm + 0x214u)); // the table of cEm00
            c.callAt(c.u32((t22 + 0x6Cu)), 0x2DCF98u, {I(pEm + static_cast<uint32_t>(c.s16((t22 + 0x68u))))}); // getLockOnPos__5cEm00
            t23 = static_cast<uint32_t>(c.v0());
            {
                if (o3 != t23)
                {
                    c.putF(o3, c.f32(t23));
                    c.putF((o3 + 0x4u), c.f32((t23 + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((t23 + 0x8u)));
                }
                t24 = o3;
            }
            c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 0.5f));
            c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), 0.5f));
            c.put32(sp, 0x0u);
            c.put32((sp + 0x8u), 0x0u);
            c.put32((sp + 0x10u), 0u);
            c.put32((sp + 0x18u), 0x0u);
            c.put32((sp + 0x20u), 1u);
            c.call(0x131E10u, 0x2DD014u, {I(o2), I(o3), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
            t25 = static_cast<int32_t>(c.v0());
            if (t25 != 0)
            {
                goto done;
            }
            break;
        }
        c.put8((pEm + 0x620u), 1u);
        t26 = km_punish_number(c, c.s32((pEm + 0x564u)), pEm);
        switch (t26)
        {
            default:;
            c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0xDu), I(0u), I(0x2DD300u), I(pEm), I(0u)}); // cActionButton::set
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
            c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0xFu), I(0u), I(0x2DD3C0u), I(pEm), I(0u)}); // cActionButton::set
            break;
            case 522:;
            case 523:;
            case 524:;
            case 525:;
            case 526:;
            case 581:;
            case 583:;
            case 591:;
            c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0x10u), I(0u), I(0x2DD480u), I(pEm), I(0u)}); // cActionButton::set
            break;
            case 582:;
            switch (static_cast<int32_t>(c.u8((pEm + 0x621u))))
            {
                case 0:;
                default:;
                c.call(0x1F7858u, 0x2DD0ECu, {I(0x568288u), I(0xAu), I(0x26u), I(0u), I(0x2DD540u), I(pEm), I(0u)}); // cActionButton::set
                break;
                case 1:;
                c.call(0x1F7858u, 0x2DD118u, {I(0x568288u), I(0xAu), I(0x12u), I(0u), I(0x2DD270u), I(pEm), I(0u)}); // cActionButton::set
                break;
            }
            case 536:;
            c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0x12u), I(0u), I(0x2DD270u), I(pEm), I(0u)}); // cActionButton::set
            break;
            case 632:;
            case 633:;
            c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0x26u), I(0u), I(0x2DD540u), I(pEm), I(0u)}); // cActionButton::set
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
            c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0x1Au), I(0u), I(0x2DD6C0u), I(pEm), I(0u)}); // cActionButton::set
            break;
            case 521:;
            case 531:;
            case 532:;
            case 533:;
            case 535:;
            case 543:;
            case 544:;
            case 545:;
            case 546:;
            case 547:;
            case 577:;
            case 592:;
            case 593:;
            case 598:;
            case 629:;
            case 630:;
            case 638:;
            c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0x12u), I(0u), I(0x2DD270u), I(pEm), I(0u)}); // cActionButton::set
            break;
            case 551:;
            case 552:;
            case 553:;
            case 554:;
            case 555:;
            case 570:;
            case 579:;
            case 580:;
            case 586:;
            case 587:;
            case 603:;
            switch (static_cast<int32_t>(c.u8((pEm + 0x621u))))
            {
                case 0:;
                default:;
                c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0xDu), I(0u), I(0x2DD300u), I(pEm), I(0u)}); // cActionButton::set
                break;
                case 1:;
                c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0x12u), I(0u), I(0x2DD270u), I(pEm), I(0u)}); // cActionButton::set
                break;
            }
            break;
            case 608:;
            c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0x12u), I(0u), I(0x2DD7B0u), I(pEm), I(0u)}); // cActionButton::set
            break;
            case 612:;
            c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0x12u), I(0u), I(0x2DD870u), I(pEm), I(0u)}); // cActionButton::set
            break;
            case 613:;
            c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0x12u), I(0u), I(0x2DD930u), I(pEm), I(0u)}); // cActionButton::set
            break;
            case 618:;
            c.call(0x1F7858u, 0x2DD224u, {I(0x568288u), I(0xAu), I(0x12u), I(0u), I(0x2DD9F0u), I(pEm), I(0u)}); // cActionButton::set
            break;
            case 517:;
            case 518:;
            case 519:;
            case 520:;
            case 548:;
            c.call(0x1F7858u, 0x2DD254u, {I(0x568288u), I(0xAu), I(0x16u), I(0u), I(0x2DD600u), I(pEm), I(0u)}); // cActionButton::set
            break;
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/setScrollFlagScrollLayer.cpp

// actCatched28 (func_002DD270)
template <class Env>
bool f2DD270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DD288u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t6 = pEm != 0;
    if (t6 != 0)
    {
        t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
        if (t3 != 0)
        {
            c.call(0x10B698u, 0x2DD2A4u, {I(pPl)}); // pl00::isGodReelEnd
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
        if (t5 != 0)
        {
            c.call(0x293100u, 0x2DD2C8u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t6 = (t5 != 0);
    }
    if ((t6 != 0))
    {
        c.put32((pPl + 0x640u), pEm);
        c.put8((pPl + 0x648u), 20);
        c.call(0x129718u, 0x2DD2ECu, {I(pPl), I(pEm), I(28)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// actCatched29 (func_002DD300)
template <class Env>
bool f2DD300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DD318u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t6 = pEm != 0;
    if (t6 != 0)
    {
        t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
        if (t3 != 0)
        {
            c.call(0x10B698u, 0x2DD334u, {I(pPl)}); // pl00::isGodReelEnd
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
        if (t5 != 0)
        {
            c.call(0x293100u, 0x2DD358u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t6 = (t5 != 0);
    }
    if ((t6 != 0))
    {
        c.putF((pEm + 0x54Cu), 3e+01f);
        pObj = pEm;
        {
            c.put8((pObj + 0x2F4u), 1u);
            c.put8((pObj + 0x2F5u), 0x1Du);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x1351D8u, 0x2DD398u, {I(0x462FC0u), I(pEm), I8(0u)}); // cCollisionSolidManage::SetActive
        c.call(0x129718u, 0x2DD3A8u, {I(pPl), I(pEm), I(29)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// actCatched30 (func_002DD3C0)
template <class Env>
bool f2DD3C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DD3D8u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t6 = pEm != 0;
    if (t6 != 0)
    {
        t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
        if (t3 != 0)
        {
            c.call(0x10B698u, 0x2DD3F4u, {I(pPl)}); // pl00::isGodReelEnd
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
        if (t5 != 0)
        {
            c.call(0x293100u, 0x2DD418u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t6 = (t5 != 0);
    }
    if ((t6 != 0))
    {
        c.putF((pEm + 0x54Cu), 3e+01f);
        pObj = pEm;
        {
            c.put8((pObj + 0x2F4u), 1u);
            c.put8((pObj + 0x2F5u), 0x1Eu);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x1351D8u, 0x2DD458u, {I(0x462FC0u), I(pEm), I8(0u)}); // cCollisionSolidManage::SetActive
        c.call(0x129718u, 0x2DD468u, {I(pPl), I(pEm), I(30)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// actCatched31 (func_002DD480)
template <class Env>
bool f2DD480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DD498u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t6 = pEm != 0;
    if (t6 != 0)
    {
        t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
        if (t3 != 0)
        {
            c.call(0x10B698u, 0x2DD4B4u, {I(pPl)}); // pl00::isGodReelEnd
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
        if (t5 != 0)
        {
            c.call(0x293100u, 0x2DD4D8u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t6 = (t5 != 0);
    }
    if ((t6 != 0))
    {
        c.putF((pEm + 0x54Cu), 3e+01f);
        pObj = pEm;
        {
            c.put8((pObj + 0x2F4u), 1u);
            c.put8((pObj + 0x2F5u), 0x1Fu);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x1351D8u, 0x2DD518u, {I(0x462FC0u), I(pEm), I8(0u)}); // cCollisionSolidManage::SetActive
        c.call(0x129718u, 0x2DD528u, {I(pPl), I(pEm), I(31)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// actCatched32 (func_002DD540)
template <class Env>
bool f2DD540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DD558u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t6 = pEm != 0;
    if (t6 != 0)
    {
        t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
        if (t3 != 0)
        {
            c.call(0x10B698u, 0x2DD574u, {I(pPl)}); // pl00::isGodReelEnd
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
        if (t5 != 0)
        {
            c.call(0x293100u, 0x2DD598u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t6 = (t5 != 0);
    }
    if ((t6 != 0))
    {
        c.putF((pEm + 0x54Cu), 3e+01f);
        pObj = pEm;
        {
            c.put8((pObj + 0x2F4u), 1u);
            c.put8((pObj + 0x2F5u), 0x20u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x1351D8u, 0x2DD5D8u, {I(0x462FC0u), I(pEm), I8(0u)}); // cCollisionSolidManage::SetActive
        c.call(0x129718u, 0x2DD5E8u, {I(pPl), I(pEm), I(32)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// actCatched33 (func_002DD600)
template <class Env>
bool f2DD600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DD618u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t6 = pEm != 0;
    if (t6 != 0)
    {
        t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
        if (t3 != 0)
        {
            c.call(0x10B698u, 0x2DD634u, {I(pPl)}); // pl00::isGodReelEnd
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
        if (t5 != 0)
        {
            c.call(0x293100u, 0x2DD658u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t6 = (t5 != 0);
    }
    if ((t6 != 0))
    {
        c.putF((pEm + 0x54Cu), 3e+01f);
        pObj = pEm;
        {
            c.put8((pObj + 0x2F4u), 1u);
            c.put8((pObj + 0x2F5u), 0x21u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x1351D8u, 0x2DD698u, {I(0x462FC0u), I(pEm), I8(0u)}); // cCollisionSolidManage::SetActive
        c.call(0x129718u, 0x2DD6A8u, {I(pPl), I(pEm), I(33)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// actCatched34 (func_002DD6C0)
template <class Env>
bool f2DD6C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DD6D8u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t6 = pEm != 0;
    if (t6 != 0)
    {
        t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
        if (t3 != 0)
        {
            c.call(0x10B698u, 0x2DD6F4u, {I(pPl)}); // pl00::isGodReelEnd
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
        if (t5 != 0)
        {
            c.call(0x293100u, 0x2DD718u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t6 = (t5 != 0);
    }
    if ((t6 != 0))
    {
        c.putF((pEm + 0x54Cu), 3e+01f);
        if ((flt(0.0f, c.f32((pEm + 0x770u))) && flt(c.f32((pEm + 0x770u)), 1e+01f)))
        {
            c.putF((pEm + 0x770u), 1e+01f);
        }
        pObj = pEm;
        {
            c.put8((pObj + 0x2F4u), 1u);
            c.put8((pObj + 0x2F5u), 0x22u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x1351D8u, 0x2DD788u, {I(0x462FC0u), I(pEm), I8(0u)}); // cCollisionSolidManage::SetActive
        c.call(0x129718u, 0x2DD798u, {I(pPl), I(pEm), I(34)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// actCatched35 (func_002DD7B0)
template <class Env>
bool f2DD7B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DD7C8u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t6 = pEm != 0;
    if (t6 != 0)
    {
        t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
        if (t3 != 0)
        {
            c.call(0x10B698u, 0x2DD7E4u, {I(pPl)}); // pl00::isGodReelEnd
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
        if (t5 != 0)
        {
            c.call(0x293100u, 0x2DD808u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t6 = (t5 != 0);
    }
    if ((t6 != 0))
    {
        c.putF((pEm + 0x54Cu), 3e+01f);
        pObj = pEm;
        {
            c.put8((pObj + 0x2F4u), 1u);
            c.put8((pObj + 0x2F5u), 0x24u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x1351D8u, 0x2DD848u, {I(0x462FC0u), I(pEm), I8(0u)}); // cCollisionSolidManage::SetActive
        c.call(0x129718u, 0x2DD858u, {I(pPl), I(pEm), I(35)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// actCatched36 (func_002DD870)
template <class Env>
bool f2DD870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DD888u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t6 = pEm != 0;
    if (t6 != 0)
    {
        t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
        if (t3 != 0)
        {
            c.call(0x10B698u, 0x2DD8A4u, {I(pPl)}); // pl00::isGodReelEnd
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
        if (t5 != 0)
        {
            c.call(0x293100u, 0x2DD8C8u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t6 = (t5 != 0);
    }
    if ((t6 != 0))
    {
        c.putF((pEm + 0x54Cu), 3e+01f);
        pObj = pEm;
        {
            c.put8((pObj + 0x2F4u), 1u);
            c.put8((pObj + 0x2F5u), 0x25u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x1351D8u, 0x2DD908u, {I(0x462FC0u), I(pEm), I8(0u)}); // cCollisionSolidManage::SetActive
        c.call(0x129718u, 0x2DD918u, {I(pPl), I(pEm), I(36)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// actCatched37 (func_002DD930)
template <class Env>
bool f2DD930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DD948u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t6 = pEm != 0;
    if (t6 != 0)
    {
        t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
        if (t3 != 0)
        {
            c.call(0x10B698u, 0x2DD964u, {I(pPl)}); // pl00::isGodReelEnd
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
        if (t5 != 0)
        {
            c.call(0x293100u, 0x2DD988u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t6 = (t5 != 0);
    }
    if ((t6 != 0))
    {
        c.putF((pEm + 0x54Cu), 3e+01f);
        pObj = pEm;
        {
            c.put8((pObj + 0x2F4u), 1u);
            c.put8((pObj + 0x2F5u), 0x26u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x1351D8u, 0x2DD9C8u, {I(0x462FC0u), I(pEm), I8(0u)}); // cCollisionSolidManage::SetActive
        c.call(0x129718u, 0x2DD9D8u, {I(pPl), I(pEm), I(37)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// actCatched38 (func_002DD9F0)
template <class Env>
bool f2DD9F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2DDA08u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    t6 = pEm != 0;
    if (t6 != 0)
    {
        t3 = static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0;
        if (t3 != 0)
        {
            c.call(0x10B698u, 0x2DDA24u, {I(pPl)}); // pl00::isGodReelEnd
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = ((t3 != 0) && (c.s32(0x586A04u) <= 0));
        if (t5 != 0)
        {
            c.call(0x293100u, 0x2DDA48u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t6 = (t5 != 0);
    }
    if ((t6 != 0))
    {
        c.putF((pEm + 0x54Cu), 3e+01f);
        pObj = pEm;
        {
            c.put8((pObj + 0x2F4u), 1u);
            c.put8((pObj + 0x2F5u), 0x27u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
        c.call(0x1351D8u, 0x2DDA88u, {I(0x462FC0u), I(pEm), I8(0u)}); // cCollisionSolidManage::SetActive
        c.call(0x129718u, 0x2DDA98u, {I(pPl), I(pEm), I(38)}); // pl00::setCatched
    }
done:
    return c.leave();
}

// searchWeapon (func_002DDAB0)
template <class Env>
bool f2DDAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x28u; // id
    [[maybe_unused]] const uint32_t o1 = sp + 0x2Cu; // min
    [[maybe_unused]] const uint32_t o2 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // to
    uint32_t pos{};
    float range{};
    int32_t all{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self{};
    uint32_t t3{};
    uint32_t pEnd{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t it{};
    uint32_t t7{};
    int32_t id{};
    int32_t min_{};
    uint8_t t8{};
    uint8_t t9{};
    uint32_t pWeapon{};
    uint8_t t10{};
    uint8_t t11{};
    int32_t t12{};
    uint32_t self_3{};
    uint32_t t13{};
    uint32_t self_4{};
    uint32_t t14{};
    float t15{};
    float height{};
    uint32_t o{};
    uint32_t t16{};
    uint32_t o_2{};
    uint32_t t17{};
    int32_t t18{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    pos = static_cast<uint32_t>(c.arg(0));
    range = c.argF(0);
    all = static_cast<int32_t>(c.arg(1));
    {
        {
            self = c.u32(0x754C58u);
            {
                t3 = c.u32((self + 0x4u));
            }
        }
    }
    p = t3;
    {
        {
            self_2 = c.u32(0x754C58u);
            {
                t6 = c.u32((self_2 + 0x8u));
            }
        }
    }
    pEnd = t6;
    once0 = 0u;
    for (;;)
    {
        if (!(p != pEnd)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t7 = p;
            p = t7 + 4u;
            it = t7;
            if ((c.u32((c.u32(it) + 0x250u)) & 0x8000u) != 0)
            {
                continue;
            }
            if ((c.u32((c.u32(it) + 0x250u)) & 0x80000000u) != 0)
            {
                continue;
            }
            id = static_cast<int32_t>(c.u16((c.u32(it) + 0x2FEu)));
            min_ = 768;
            c.put32(o0, id);
            c.put32(o1, min_);
            {
                {
                    t9 = static_cast<uint8_t>(c.s32(o0) >= c.s32(o1));
                }
                t8 = static_cast<uint8_t>(((t9 != 0) && (c.s32(o0) < 1280)));
            }
            if (!(t8 != 0))
            {
                continue;
            }
            switch (static_cast<int32_t>(c.u16((c.u32(it) + 0x2FEu))))
            {
                case 865:;
                case 866:;
                case 867:;
                case 872:;
                case 889:;
                case 896:;
                case 943:;
                case 951:;
                break;
                default:;
                continue;
            }
            pWeapon = c.u32(it);
            c.call(0x1D07E0u, 0x2DDBB8u, {I(pWeapon)}); // cOmWeapon::ckGetEnable
            t10 = static_cast<uint8_t>(c.v0());
            if (!(t10 != 0))
            {
                continue;
            }
            t12 = !(all != 0);
            if (t12 != 0)
            {
                c.call(0x1D0AE0u, 0x2DDBD0u, {I(pWeapon)}); // cOmWeapon::isReserved
                t11 = static_cast<uint8_t>(c.v0());
                t12 = t11 != 0;
            }
            if ((t12 != 0))
            {
                continue;
            }
            self_3 = pos;
            self_4 = c.u32((pWeapon + 0xF0u));
            c.call(0x1F7EB0u, 0x2DDBE4u, {I(self_3), I(self_4)}); // capVu0MagnitudeSqXZ
            t15 = c.f0();
            if (flt((fmul(range, range)), t15))
            {
                continue;
            }
            height = (fsub(c.f32((pos + 0x4u)), c.f32((c.u32((pWeapon + 0xF0u)) + 0x4u))));
            if (flt(1.7f, height))
            {
                continue;
            }
            if (flt(height, (-0.5f)))
            {
                continue;
            }
            {
                c.putQuad(o2, vf0);
            }
            {
                c.putQuad(o3, vf0);
            }
            o = pos;
            {
                if (o2 != o)
                {
                    c.putF(o2, c.f32(o));
                    c.putF((o2 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o + 0x8u)));
                }
                t16 = o2;
            }
            o_2 = c.u32((pWeapon + 0xF0u));
            {
                if (o3 != o_2)
                {
                    c.putF(o3, c.f32(o_2));
                    c.putF((o3 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t17 = o3;
            }
            c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 0.5f));
            c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), 0.5f));
            c.put32(sp, 0x0u);
            c.put32((sp + 0x8u), 0x0u);
            c.put32((sp + 0x10u), 0u);
            c.put32((sp + 0x18u), 0x0u);
            c.put32((sp + 0x20u), 1u);
            c.call(0x131E10u, 0x2DDCD8u, {I(o2), I(o3), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
            t18 = static_cast<int32_t>(c.v0());
            if (t18 != 0)
            {
                continue;
            }
            result = pWeapon;
            goto done;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// getGroundHeight (Pos_getGroundY)
template <class Env>
bool f2DDD18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // hit
    uint32_t pos{};
    float height{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t o_2{};
    uint32_t t2{};
    int32_t t3{};
    float result{};
    __m128 vf0 = c.vf(0);
    pos = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    height = c.f32((pos + 0x4u));
    o = pos;
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = o0;
    }
    o_2 = pos;
    {
        if (o1 != o_2)
        {
            c.putF(o1, c.f32(o_2));
            c.putF((o1 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = o1;
    }
    c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 0.5f));
    c.putF((o1 + 0x4u), fsub(c.f32((o1 + 0x4u)), 2e+01f));
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2DDDD8u, {I(o0), I(o1), I(o2), I(0x0u), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 1)
    {
        height = c.f32((o2 + 0x4u));
    }
    result = height;
done:
    c.returnF(result);
    return c.leave();
}

// getItemNumInRoom (getItemNumInRoom)
template <class Env>
bool f2DDDF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // id
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // min
    uint32_t num{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    int32_t id{};
    int32_t min_{};
    uint8_t t7{};
    uint8_t t8{};
    uint8_t t9{};
    uint32_t result{};
    num = 0u;
    {
        {
            self = c.u32(0x754C58u);
            {
                t3 = c.u32((self + 0x4u));
            }
        }
    }
    p = t3;
    once0 = 0u;
    for (;;)
    {
        {
            {
                self_2 = c.u32(0x754C58u);
                {
                    t6 = c.u32((self_2 + 0x8u));
                }
            }
        }
        if (!(p != t6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            id = static_cast<int32_t>(c.u16((c.u32(p) + 0x2FEu)));
            min_ = 768;
            c.put32(o0, id);
            c.put32(o1, min_);
            {
                {
                    t8 = static_cast<uint8_t>(c.s32(o0) >= c.s32(o1));
                }
                t7 = static_cast<uint8_t>(((t8 != 0) && (c.s32(o0) < 1280)));
            }
            if (t7 != 0)
            {
                c.call(0x1B8030u, 0x2DDE60u, {I(c.u32(p))}); // cOmBase::isItem
                t9 = static_cast<uint8_t>(c.v0());
                if (static_cast<int32_t>(t9) == 1)
                {
                    num = num + 1u;
                }
            }
        }
        p = p + 4u;
    }
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2DDEA0.c

// GetEm00CharIndex
template <class Env>
bool f2DDEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t actorId{};
    int32_t emNo{};
    int32_t idx{};
    int32_t result{};
    actorId = static_cast<int32_t>(c.arg(0));
    emNo = static_cast<int32_t>(c.arg(1));
    idx = (-1);
    goto L1_pick;
    L2_done:;
    result = idx;
    goto done;
    L1_pick:;
    switch (actorId)
    {
        case 512:;
        break;
        case 513:;
        switch (emNo)
        {
            case 512:;
            idx = 0;
            break;
            case 513:;
            idx = 1;
            break;
            case 524:;
            idx = 2;
            break;
            case 538:;
            idx = 3;
            break;
            case 514:;
            idx = 4;
            break;
        }
        break;
        case 514:;
        switch (emNo)
        {
            case 512:;
            idx = 0;
            break;
            case 515:;
            idx = 1;
            break;
            case 522:;
            idx = 2;
            break;
            case 527:;
            idx = 3;
            break;
            case 514:;
            idx = 4;
            break;
        }
        break;
        case 515:;
        switch (emNo)
        {
            case 592:;
            idx = 0;
            break;
            case 593:;
            idx = 1;
            break;
            case 517:;
            idx = 2;
            break;
        }
        break;
        case 516:;
        switch (emNo)
        {
            case 512:;
            idx = 0;
            break;
            case 515:;
            idx = 1;
            break;
            case 522:;
            idx = 2;
            break;
            case 532:;
            idx = 3;
            break;
            case 533:;
            idx = 4;
            break;
        }
        break;
        case 517:;
        switch (emNo)
        {
            case 512:;
            idx = 0;
            break;
            case 538:;
            idx = 1;
            break;
            case 522:;
            idx = 2;
            break;
            case 524:;
            idx = 3;
            break;
            case 514:;
            idx = 4;
            break;
        }
        break;
        case 518:;
        switch (emNo)
        {
            case 540:;
            idx = 0;
            break;
            case 520:;
            idx = 1;
            break;
            case 523:;
            idx = 2;
            break;
        }
        break;
        case 519:;
        switch (emNo)
        {
            case 517:;
            idx = 0;
            break;
            case 539:;
            idx = 1;
            break;
            case 534:;
            idx = 2;
            break;
            case 578:;
            idx = 3;
            break;
        }
        break;
        case 520:;
        switch (emNo)
        {
            case 512:;
            idx = 0;
            break;
            case 514:;
            idx = 1;
            break;
            case 517:;
            idx = 2;
            break;
            case 527:;
            idx = 3;
            break;
            case 518:;
            idx = 4;
            break;
        }
        break;
        case 521:;
        switch (emNo)
        {
            case 521:;
            idx = 0;
            break;
        }
        break;
        case 522:;
        switch (emNo)
        {
            case 576:;
            idx = 0;
            break;
            case 519:;
            idx = 1;
            break;
            case 584:;
            idx = 2;
            break;
            case 541:;
            idx = 3;
            break;
            case 585:;
            idx = 4;
            break;
        }
        break;
        case 523:;
        switch (emNo)
        {
            case 512:;
            idx = 0;
            break;
            case 517:;
            idx = 1;
            break;
            case 581:;
            idx = 2;
            break;
            case 542:;
            idx = 3;
            break;
            case 516:;
            idx = 4;
            break;
        }
        break;
        case 524:;
        switch (emNo)
        {
            case 516:;
            idx = 0;
            break;
            case 517:;
            idx = 1;
            break;
            case 524:;
            idx = 2;
            break;
            case 538:;
            idx = 3;
            break;
            case 513:;
            idx = 4;
            break;
        }
        break;
        case 525:;
        switch (emNo)
        {
            case 513:;
            idx = 0;
            break;
            case 518:;
            idx = 1;
            break;
            case 528:;
            idx = 2;
            break;
            case 549:;
            idx = 3;
            break;
            case 538:;
            idx = 4;
            break;
        }
        break;
        case 526:;
        switch (emNo)
        {
            case 581:;
            idx = 0;
            break;
            case 534:;
            idx = 1;
            break;
            case 522:;
            idx = 2;
            break;
            case 539:;
            idx = 3;
            break;
            case 515:;
            idx = 4;
            break;
        }
        break;
        case 527:;
        switch (emNo)
        {
            case 538:;
            idx = 0;
            break;
            case 585:;
            idx = 1;
            break;
            case 582:;
            idx = 2;
            break;
            case 519:;
            idx = 3;
            break;
            case 577:;
            idx = 4;
            break;
        }
        break;
        case 528:;
        switch (emNo)
        {
            case 538:;
            idx = 0;
            break;
            case 584:;
            idx = 1;
            break;
            case 541:;
            idx = 2;
            break;
            case 585:;
            idx = 3;
            break;
        }
        if (emNo < 541)
        {
            c.loop();
            goto L2_done;
        }
        break;
        case 529:;
        switch (emNo)
        {
            case 529:;
            idx = 0;
            break;
            case 512:;
            idx = 1;
            break;
            case 515:;
            idx = 2;
            break;
        }
        break;
        case 531:;
        switch (emNo)
        {
            case 532:;
            default:;
            idx = 0;
            break;
            case 526:;
            idx = 1;
            break;
            case 531:;
            idx = 2;
            break;
        }
        break;
        case 532:;
        switch (emNo)
        {
            case 522:;
            idx = 0;
            break;
            case 524:;
            idx = 1;
            break;
            case 525:;
            idx = 2;
            break;
            case 583:;
            idx = 3;
            break;
        }
        break;
        case 533:;
        switch (emNo)
        {
            case 512:;
            idx = 0;
            break;
            case 514:;
            idx = 1;
            break;
            case 517:;
            idx = 2;
            break;
            case 538:;
            idx = 3;
            break;
            case 518:;
            idx = 4;
            break;
        }
        break;
        case 534:;
        switch (emNo)
        {
            case 541:;
            idx = 0;
            break;
            case 525:;
            idx = 1;
            break;
            case 585:;
            idx = 2;
            break;
            case 519:;
            idx = 3;
            break;
            case 538:;
            idx = 4;
            break;
        }
        break;
        case 535:;
        switch (emNo)
        {
            case 535:;
            default:;
            idx = 0;
            break;
            case 526:;
            idx = 1;
            break;
            case 514:;
            idx = 2;
            break;
            case 515:;
            idx = 3;
            break;
            case 534:;
            idx = 4;
            break;
        }
        break;
        case 536:;
        switch (emNo)
        {
            case 536:;
            default:;
            idx = 0;
            break;
            case 570:;
            idx = 1;
            break;
            case 580:;
            idx = 2;
            break;
        }
        break;
        case 538:;
        switch (emNo)
        {
            case 578:;
            idx = 0;
            break;
            case 517:;
            idx = 1;
            break;
            case 582:;
            idx = 2;
            break;
            case 539:;
            idx = 3;
            break;
            case 534:;
            idx = 4;
            break;
        }
        break;
        case 539:;
        switch (emNo)
        {
            case 513:;
            idx = 0;
            break;
            case 581:;
            idx = 1;
            break;
            case 539:;
            idx = 2;
            break;
            case 534:;
            idx = 3;
            break;
        }
        break;
        case 540:;
        switch (emNo)
        {
            case 513:;
            idx = 0;
            break;
            case 514:;
            idx = 1;
            break;
            case 515:;
            idx = 2;
            break;
            case 584:;
            idx = 3;
            break;
            case 534:;
            idx = 4;
            break;
        }
        break;
        case 541:;
        switch (emNo)
        {
            case 515:;
            idx = 0;
            break;
            case 549:;
            idx = 1;
            break;
            case 550:;
            idx = 2;
            break;
            case 548:;
            idx = 3;
            break;
            case 534:;
            idx = 4;
            break;
        }
        break;
        case 542:;
        switch (emNo)
        {
            case 591:;
            idx = 0;
            break;
            case 549:;
            idx = 1;
            break;
            case 513:;
            idx = 2;
            break;
            case 548:;
            idx = 3;
            break;
            case 525:;
            idx = 4;
            break;
        }
        break;
        case 543:;
        switch (emNo)
        {
            case 543:;
            idx = 0;
            break;
        }
        break;
        case 544:;
        switch (emNo)
        {
            case 544:;
            idx = 0;
            break;
            case 545:;
            idx = 1;
            break;
            case 546:;
            idx = 2;
            break;
        }
        break;
        case 547:;
        switch (emNo)
        {
            case 547:;
            idx = 0;
            break;
        }
        break;
        case 548:;
        switch (emNo)
        {
            case 512:;
            idx = 0;
            break;
            case 528:;
            idx = 1;
            break;
            case 581:;
            idx = 2;
            break;
            case 542:;
            idx = 3;
            break;
            case 516:;
            idx = 4;
            break;
        }
        if (emNo != 528)
        {
            c.loop();
            goto L2_done;
        }
        break;
        case 549:;
        switch (emNo)
        {
            case 513:;
            idx = 0;
            break;
            case 518:;
            idx = 1;
            break;
            case 516:;
            idx = 2;
            break;
            case 549:;
            idx = 3;
            break;
            case 538:;
            idx = 4;
            break;
        }
        break;
        case 570:;
        switch (emNo)
        {
            case 570:;
            default:;
            idx = 0;
            break;
            case 578:;
            idx = 1;
            break;
            case 549:;
            idx = 2;
            break;
            case 516:;
            idx = 3;
            break;
            case 583:;
            idx = 4;
            break;
        }
        break;
        case 571:;
        idx = 0;
        break;
        case 576:;
        switch (emNo)
        {
            case 576:;
            idx = 0;
            break;
            case 585:;
            idx = 1;
            break;
            case 542:;
            idx = 2;
            break;
            case 581:;
            idx = 3;
            break;
        }
        if (((emNo > 576) && (emNo != 581)))
        {
            c.loop();
            goto L2_done;
        }
        break;
        case 577:;
        switch (emNo)
        {
            case 512:;
            idx = 0;
            break;
            case 513:;
            idx = 1;
            break;
            case 516:;
            idx = 2;
            break;
            case 549:;
            idx = 3;
            break;
            case 583:;
            idx = 4;
            break;
        }
        break;
        case 578:;
        switch (emNo)
        {
            case 513:;
            idx = 0;
            break;
            case 518:;
            idx = 1;
            break;
            case 578:;
            idx = 2;
            break;
            case 549:;
            idx = 3;
            break;
            case 538:;
            idx = 4;
            break;
        }
        break;
        case 579:;
        switch (emNo)
        {
            case 583:;
            idx = 0;
            break;
            case 517:;
            idx = 1;
            break;
            case 578:;
            idx = 2;
            break;
            case 538:;
            idx = 3;
            break;
            case 524:;
            idx = 4;
            break;
        }
        break;
        case 580:;
        switch (emNo)
        {
            case 580:;
            idx = 0;
            break;
            case 570:;
            idx = 1;
            break;
            case 538:;
            idx = 2;
            break;
            case 540:;
            idx = 3;
            break;
            case 591:;
            idx = 4;
            break;
        }
        break;
        case 582:;
        switch (emNo)
        {
            case 534:;
            idx = 0;
            break;
            case 517:;
            idx = 1;
            break;
            case 582:;
            idx = 2;
            break;
            case 539:;
            idx = 3;
            break;
        }
        if (((emNo > 534) && (emNo != 539)))
        {
            c.loop();
            goto L2_done;
        }
        break;
        case 583:;
        switch (emNo)
        {
            case 583:;
            idx = 0;
            break;
            case 591:;
            idx = 1;
            break;
        }
        break;
        case 591:;
        switch (emNo)
        {
            case 524:;
            idx = 0;
            break;
            case 591:;
            idx = 1;
            break;
            case 576:;
            idx = 2;
            break;
            case 582:;
            idx = 3;
            break;
            case 585:;
            idx = 4;
            break;
        }
        if (((emNo > 582) && (emNo != 585)))
        {
            c.loop();
            goto L2_done;
        }
        break;
        case 594:;
        switch (emNo)
        {
            case 594:;
            idx = 0;
            break;
            case 516:;
            idx = 1;
            break;
            case 542:;
            idx = 2;
            break;
        }
        break;
        case 598:;
        switch (emNo)
        {
            case 598:;
            idx = 0;
            break;
        }
        break;
        case 600:;
        switch (emNo)
        {
            case 598:;
            idx = 0;
            break;
            case 512:;
            idx = 1;
            break;
        }
        break;
        case 602:;
        switch (emNo)
        {
            case 602:;
            idx = 0;
            break;
            case 603:;
            idx = 1;
            break;
        }
        break;
        case 608:;
        switch (emNo)
        {
            case 608:;
            idx = 0;
            break;
            case 592:;
            idx = 1;
            break;
        }
        break;
        case 612:;
        switch (emNo)
        {
            case 612:;
            idx = 0;
            break;
        }
        break;
        case 613:;
        switch (emNo)
        {
            case 613:;
            idx = 0;
            break;
        }
        break;
        case 618:;
        switch (emNo)
        {
            case 618:;
            idx = 0;
            break;
        }
        break;
        case 624:;
        switch (emNo)
        {
            case 624:;
            idx = 0;
            break;
            case 628:;
            idx = 1;
            break;
            case 524:;
            idx = 2;
            break;
            case 514:;
            idx = 3;
            break;
            case 528:;
            idx = 4;
            break;
        }
        break;
        case 629:;
        switch (emNo)
        {
            case 629:;
            idx = 0;
            break;
        }
        break;
        case 630:;
        switch (emNo)
        {
            case 630:;
            idx = 0;
            break;
            case 548:;
            idx = 1;
            break;
            case 550:;
            idx = 2;
            break;
            case 527:;
            idx = 3;
            break;
            case 525:;
            idx = 4;
            break;
        }
        break;
        case 632:;
        switch (emNo)
        {
            case 632:;
            idx = 0;
            break;
            case 527:;
            idx = 1;
            break;
        }
        break;
        case 633:;
        switch (emNo)
        {
            case 633:;
            idx = 0;
            break;
            case 527:;
            idx = 1;
            break;
        }
        break;
        case 638:;
        switch (emNo)
        {
            case 638:;
            idx = 0;
            break;
        }
        break;
        case 674:;
        switch (emNo)
        {
            case 674:;
            idx = 0;
            break;
            case 675:;
            idx = 1;
            break;
            case 676:;
            idx = 2;
            break;
        }
        break;
        case 675:;
        switch (emNo)
        {
            case 679:;
            idx = 0;
            break;
        }
        break;
        case 676:;
        switch (emNo)
        {
            case 674:;
            idx = 0;
            break;
        }
        break;
        case 677:;
        switch (emNo)
        {
            case 674:;
            idx = 0;
            break;
            case 675:;
            idx = 1;
            break;
            case 676:;
            idx = 2;
            break;
            case 677:;
            idx = 3;
            break;
            case 678:;
            idx = 4;
            break;
            case 679:;
            idx = 5;
            break;
            case 681:;
            idx = 6;
            break;
            case 683:;
            idx = 7;
            break;
        }
        break;
        case 679:;
        switch (emNo)
        {
            case 674:;
            idx = 0;
            break;
            case 675:;
            idx = 1;
            break;
            case 677:;
            idx = 2;
            break;
        }
        break;
        case 680:;
        switch (emNo)
        {
            case 674:;
            idx = 0;
            break;
            case 675:;
            idx = 1;
            break;
            case 678:;
            idx = 2;
            break;
        }
        break;
        case 681:;
        switch (emNo)
        {
            case 681:;
            idx = 0;
            break;
        }
        break;
    }
    result = idx;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/emCloth.cpp

// EmClothInit (EmClothInit)
template <class Env>
bool f2DE980(Env &env, R5900Context *ctx)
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
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a temporary
    uint32_t id{};
    uint32_t pObj{};
    uint32_t pPen{};
    uint32_t pCloth{};
    uint32_t self{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    float vz{};
    uint32_t self_4{};
    uint32_t t4{};
    uint32_t self_5{};
    uint32_t t5{};
    uint32_t self_6{};
    uint32_t t6{};
    uint32_t self_7{};
    uint32_t t7{};
    uint32_t self_8{};
    uint32_t t8{};
    uint32_t self_9{};
    uint32_t t9{};
    uint32_t self_10{};
    uint32_t t10{};
    uint32_t self_11{};
    uint32_t t11{};
    uint32_t self_12{};
    uint32_t t12{};
    uint32_t self_13{};
    uint32_t t13{};
    id = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    pPen = static_cast<uint32_t>(c.arg(2));
    pCloth = static_cast<uint32_t>(c.arg(3));
    if ((((pObj != 0) && (pPen != 0)) && (pCloth != 0)))
    {
        switch (static_cast<int32_t>(id))
        {
            case 592:;
            case 593:;
            c.put32(pCloth, 4u);
            c.put32((pCloth + 0x4u), 0x3C35A0u);
            c.put32((pCloth + 0x8u), 0x0u);
            c.put32((pCloth + 0xCu), 0x0u);
            c.put32((pCloth + 0x10u), 0x0u);
            c.put32((pCloth + 0x14u), 0x0u);
            c.put32((pCloth + 0x18u), 0x3C35A8u);
            c.put32((pCloth + 0x1Cu), 0x3C35B0u);
            c.put32((pCloth + 0x28u), 0x3C35B8u);
            c.put32((pCloth + 0x2Cu), 0x3C35C8u);
            c.put32((pCloth + 0x30u), 0x3C35D8u);
            c.put32((pCloth + 0x34u), 0x61A9A0u);
            c.put32((pCloth + 0x20u), 0x0u);
            c.put32((pCloth + 0x24u), 0x0u);
            c.put32((pCloth + 0x38u), 2u);
            c.put32((pCloth + 0x58u), pObj);
            c.putF((pCloth + 0x3Cu), 0.015f);
            c.putF((pCloth + 0x40u), 0.8f);
            c.put32((pCloth + 0x44u), 1u);
            c.putF((pCloth + 0x48u), 0.0f);
            c.putF((pCloth + 0x4Cu), 0.1f);
            c.putF((pCloth + 0x50u), 0.5f);
            c.put32((pCloth + 0x5Cu), 0x100u);
            c.put32((pCloth + 0x54u), 0x0u);
            {
                c.putF(o0, 0.0f);
                c.putF((o0 + 0x4u), 0.0f);
                c.putF((o0 + 0x8u), 0.0f);
                c.putF((o0 + 0xCu), 1.0f);
            }
            self = (pCloth + 0x60u);
            {
                if (self != o0)
                {
                    c.putF(self, c.f32(o0));
                    c.putF((self + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self + 0x8u), c.f32((o0 + 0x8u)));
                }
                t1 = self;
            }
            c.putF((pCloth + 0x70u), 1.0471976f);
            c.call(0x1038E0u, 0x2DF728u, {I(pObj), I(pCloth), I(pPen)}, {0.1f, 0.0f}); // ClothInit
            break;
            case 532:;
            case 533:;
            c.put32(pCloth, 5u);
            c.put32((pCloth + 0x4u), 0x3C35E8u);
            c.put32((pCloth + 0x8u), 0x0u);
            c.put32((pCloth + 0xCu), 0x0u);
            c.put32((pCloth + 0x10u), 0x0u);
            c.put32((pCloth + 0x14u), 0x0u);
            c.put32((pCloth + 0x18u), 0x3C35F0u);
            c.put32((pCloth + 0x1Cu), 0x3C35F8u);
            c.put32((pCloth + 0x28u), 0x3C3600u);
            c.put32((pCloth + 0x2Cu), 0x3C3618u);
            c.put32((pCloth + 0x30u), 0x3C3630u);
            c.put32((pCloth + 0x34u), 0x61AA00u);
            c.put32((pCloth + 0x20u), 0x0u);
            c.put32((pCloth + 0x24u), 0x0u);
            c.put32((pCloth + 0x38u), 4u);
            c.put32((pCloth + 0x58u), pObj);
            c.putF((pCloth + 0x3Cu), 0.015f);
            c.putF((pCloth + 0x40u), 0.8f);
            c.put32((pCloth + 0x44u), 1u);
            c.putF((pCloth + 0x48u), 0.0f);
            c.putF((pCloth + 0x4Cu), 0.1f);
            c.putF((pCloth + 0x50u), 0.5f);
            c.put32((pCloth + 0x5Cu), 0x100u);
            c.put32((pCloth + 0x54u), 0x0u);
            {
                c.putF(o1, 0.0f);
                c.putF((o1 + 0x4u), 0.0f);
                c.putF((o1 + 0x8u), 0.0f);
                c.putF((o1 + 0xCu), 1.0f);
            }
            self_2 = (pCloth + 0x60u);
            {
                if (self_2 != o1)
                {
                    c.putF(self_2, c.f32(o1));
                    c.putF((self_2 + 0x4u), c.f32((o1 + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o1 + 0x8u)));
                }
                t2 = self_2;
            }
            c.putF((pCloth + 0x70u), 1.0471976f);
            c.call(0x1038E0u, 0x2DF728u, {I(pObj), I(pCloth), I(pPen)}, {0.1f, 0.0f}); // ClothInit
            break;
            case 540:;
            c.put32(pCloth, 0xAu);
            c.put32((pCloth + 0x4u), 0x3C3648u);
            c.put32((pCloth + 0x8u), 0x0u);
            c.put32((pCloth + 0xCu), 0x0u);
            c.put32((pCloth + 0x10u), 0x0u);
            c.put32((pCloth + 0x14u), 0x0u);
            c.put32((pCloth + 0x18u), 0x3C3658u);
            c.put32((pCloth + 0x1Cu), 0x3C3668u);
            c.put32((pCloth + 0x28u), 0x3C3678u);
            c.put32((pCloth + 0x2Cu), 0x3C36A0u);
            c.put32((pCloth + 0x30u), 0x3C36C8u);
            c.put32((pCloth + 0x34u), 0x61AAC0u);
            c.put32((pCloth + 0x20u), 0x0u);
            c.put32((pCloth + 0x24u), 0x0u);
            c.put32((pCloth + 0x38u), 5u);
            c.put32((pCloth + 0x58u), pObj);
            c.putF((pCloth + 0x3Cu), 0.015f);
            c.putF((pCloth + 0x40u), 0.8f);
            c.put32((pCloth + 0x44u), 1u);
            c.putF((pCloth + 0x48u), 0.0f);
            c.putF((pCloth + 0x4Cu), 0.1f);
            c.putF((pCloth + 0x50u), 0.5f);
            c.put32((pCloth + 0x5Cu), 0x100u);
            c.put32((pCloth + 0x54u), 0x0u);
            {
                c.putF(o2, 0.0f);
                c.putF((o2 + 0x4u), 0.0f);
                c.putF((o2 + 0x8u), 0.0f);
                c.putF((o2 + 0xCu), 1.0f);
            }
            self_3 = (pCloth + 0x60u);
            {
                if (self_3 != o2)
                {
                    c.putF(self_3, c.f32(o2));
                    c.putF((self_3 + 0x4u), c.f32((o2 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o2 + 0x8u)));
                }
                t3 = self_3;
            }
            c.putF((pCloth + 0x70u), 1.0471976f);
            c.call(0x1038E0u, 0x2DF728u, {I(pObj), I(pCloth), I(pPen)}, {0.1f, 0.0f}); // ClothInit
            break;
            case 624:;
            case 625:;
            case 626:;
            case 627:;
            case 628:;
            c.put32(pCloth, 6u);
            c.put32((pCloth + 0x4u), 0x3C36F0u);
            c.put32((pCloth + 0x8u), 0x0u);
            c.put32((pCloth + 0xCu), 0x0u);
            c.put32((pCloth + 0x10u), 0x0u);
            c.put32((pCloth + 0x14u), 0x0u);
            c.put32((pCloth + 0x18u), 0x3C36F8u);
            c.put32((pCloth + 0x1Cu), 0x3C3700u);
            c.put32((pCloth + 0x28u), 0x3C3708u);
            c.put32((pCloth + 0x2Cu), 0x3C3720u);
            c.put32((pCloth + 0x30u), 0x3C3738u);
            c.put32((pCloth + 0x34u), 0x61ABB0u);
            c.put32((pCloth + 0x20u), 0x0u);
            c.put32((pCloth + 0x24u), 0x0u);
            c.put32((pCloth + 0x38u), 2u);
            c.put32((pCloth + 0x58u), pObj);
            c.putF((pCloth + 0x3Cu), 0.015f);
            c.putF((pCloth + 0x40u), 0.8f);
            c.put32((pCloth + 0x44u), 1u);
            c.putF((pCloth + 0x48u), 0.0f);
            c.putF((pCloth + 0x4Cu), 0.1f);
            c.putF((pCloth + 0x50u), 0.5f);
            c.put32((pCloth + 0x5Cu), 0x500u);
            c.put32((pCloth + 0x54u), 0x0u);
            vz = (-0.02f);
            {
                c.putF(o3, 0.0f);
                c.putF((o3 + 0x4u), 0.02f);
                c.putF((o3 + 0x8u), vz);
                c.putF((o3 + 0xCu), 1.0f);
            }
            self_4 = (pCloth + 0x60u);
            {
                if (self_4 != o3)
                {
                    c.putF(self_4, c.f32(o3));
                    c.putF((self_4 + 0x4u), c.f32((o3 + 0x4u)));
                    c.putF((self_4 + 0x8u), c.f32((o3 + 0x8u)));
                }
                t4 = self_4;
            }
            c.putF((pCloth + 0x70u), 1.0471976f);
            c.call(0x1038E0u, 0x2DF728u, {I(pObj), I(pCloth), I(pPen)}, {0.1f, 0.0f}); // ClothInit
            break;
            case 598:;
            if ((((static_cast<int32_t>(c.u16((pObj + 0x2FEu))) == 598) || (static_cast<int32_t>(c.u16((pObj + 0x2FEu))) == 600)) || (static_cast<int32_t>(c.u16((pObj + 0x2FEu))) == 678)))
            {
                c.put32(pCloth, 8u);
                c.put32((pCloth + 0x4u), 0x3C3750u);
                c.put32((pCloth + 0x8u), 0x0u);
                c.put32((pCloth + 0xCu), 0x0u);
                c.put32((pCloth + 0x10u), 0x0u);
                c.put32((pCloth + 0x14u), 0x0u);
                c.put32((pCloth + 0x18u), 0x3C3758u);
                c.put32((pCloth + 0x1Cu), 0x3C3760u);
                c.put32((pCloth + 0x28u), 0x3C3768u);
                c.put32((pCloth + 0x2Cu), 0x3C3788u);
                c.put32((pCloth + 0x30u), 0x3C37A8u);
                c.put32((pCloth + 0x34u), 0x61AC10u);
                c.put32((pCloth + 0x20u), 0x0u);
                c.put32((pCloth + 0x24u), 0x0u);
                c.put32((pCloth + 0x38u), 4u);
                c.put32((pCloth + 0x58u), pObj);
                c.putF((pCloth + 0x3Cu), 0.015f);
                c.putF((pCloth + 0x40u), 0.8f);
                c.put32((pCloth + 0x44u), 1u);
                c.putF((pCloth + 0x48u), 0.0f);
                c.putF((pCloth + 0x4Cu), 0.1f);
                c.putF((pCloth + 0x50u), 0.5f);
                c.put32((pCloth + 0x5Cu), 0x100u);
                c.put32((pCloth + 0x54u), 0x0u);
                {
                    c.putF(o4, 0.0f);
                    c.putF((o4 + 0x4u), 0.0f);
                    c.putF((o4 + 0x8u), 0.0f);
                    c.putF((o4 + 0xCu), 1.0f);
                }
                self_5 = (pCloth + 0x60u);
                {
                    if (self_5 != o4)
                    {
                        c.putF(self_5, c.f32(o4));
                        c.putF((self_5 + 0x4u), c.f32((o4 + 0x4u)));
                        c.putF((self_5 + 0x8u), c.f32((o4 + 0x8u)));
                    }
                    t5 = self_5;
                }
                c.putF((pCloth + 0x70u), 1.0471976f);
                c.call(0x1038E0u, 0x2DF728u, {I(pObj), I(pCloth), I(pPen)}, {0.1f, 0.0f}); // ClothInit
            }
            else
            {
                c.put32(pCloth, 8u);
                c.put32((pCloth + 0x4u), 0x3C37C8u);
                c.put32((pCloth + 0x8u), 0x0u);
                c.put32((pCloth + 0xCu), 0x0u);
                c.put32((pCloth + 0x10u), 0x0u);
                c.put32((pCloth + 0x14u), 0x0u);
                c.put32((pCloth + 0x18u), 0x3C37D0u);
                c.put32((pCloth + 0x1Cu), 0x3C37D8u);
                c.put32((pCloth + 0x28u), 0x3C37E0u);
                c.put32((pCloth + 0x2Cu), 0x3C3800u);
                c.put32((pCloth + 0x30u), 0x3C3820u);
                c.put32((pCloth + 0x34u), 0x61ACD0u);
                c.put32((pCloth + 0x20u), 0x0u);
                c.put32((pCloth + 0x24u), 0x0u);
                c.put32((pCloth + 0x38u), 4u);
                c.put32((pCloth + 0x58u), pObj);
                c.putF((pCloth + 0x3Cu), 0.015f);
                c.putF((pCloth + 0x40u), 0.8f);
                c.put32((pCloth + 0x44u), 1u);
                c.putF((pCloth + 0x48u), 0.0f);
                c.putF((pCloth + 0x4Cu), 0.1f);
                c.putF((pCloth + 0x50u), 0.5f);
                c.put32((pCloth + 0x5Cu), 0x100u);
                c.put32((pCloth + 0x54u), 0x0u);
                {
                    c.putF(o5, 0.0f);
                    c.putF((o5 + 0x4u), 0.0f);
                    c.putF((o5 + 0x8u), 0.0f);
                    c.putF((o5 + 0xCu), 1.0f);
                }
                self_6 = (pCloth + 0x60u);
                {
                    if (self_6 != o5)
                    {
                        c.putF(self_6, c.f32(o5));
                        c.putF((self_6 + 0x4u), c.f32((o5 + 0x4u)));
                        c.putF((self_6 + 0x8u), c.f32((o5 + 0x8u)));
                    }
                    t6 = self_6;
                }
                c.putF((pCloth + 0x70u), 1.0471976f);
                c.call(0x1038E0u, 0x2DF41Cu, {I(pObj), I(pCloth), I(pPen)}, {0.05f, 0.0f}); // ClothInit
            }
            break;
            case 547:;
            c.put32(pCloth, 4u);
            c.put32((pCloth + 0x4u), 0x3C3840u);
            c.put32((pCloth + 0x8u), 0x0u);
            c.put32((pCloth + 0xCu), 0x0u);
            c.put32((pCloth + 0x10u), 0x0u);
            c.put32((pCloth + 0x14u), 0x0u);
            c.put32((pCloth + 0x18u), 0x3C3848u);
            c.put32((pCloth + 0x1Cu), 0x3C3850u);
            c.put32((pCloth + 0x28u), 0x3C3858u);
            c.put32((pCloth + 0x2Cu), 0x0u);
            c.put32((pCloth + 0x30u), 0x0u);
            c.put32((pCloth + 0x34u), 0x0u);
            c.put32((pCloth + 0x20u), 0x0u);
            c.put32((pCloth + 0x24u), 0x0u);
            c.put32((pCloth + 0x58u), 0x0u);
            c.put32((pCloth + 0x38u), 0u);
            c.putF((pCloth + 0x3Cu), 0.015f);
            c.putF((pCloth + 0x40u), 0.8f);
            c.put32((pCloth + 0x44u), 1u);
            c.putF((pCloth + 0x48u), 0.0f);
            c.putF((pCloth + 0x4Cu), 0.1f);
            c.putF((pCloth + 0x50u), 0.5f);
            c.put32((pCloth + 0x5Cu), 0u);
            c.put32((pCloth + 0x54u), 0x0u);
            {
                c.putF(o6, 0.0f);
                c.putF((o6 + 0x4u), 0.0f);
                c.putF((o6 + 0x8u), 0.0f);
                c.putF((o6 + 0xCu), 1.0f);
            }
            self_7 = (pCloth + 0x60u);
            {
                if (self_7 != o6)
                {
                    c.putF(self_7, c.f32(o6));
                    c.putF((self_7 + 0x4u), c.f32((o6 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o6 + 0x8u)));
                }
                t7 = self_7;
            }
            c.putF((pCloth + 0x70u), 1.0471976f);
            c.call(0x1038E0u, 0x2DF1D4u, {I(pObj), I(pCloth), I(pPen)}, {0.1f, 0.1f}); // ClothInit
            break;
            case 578:;
            case 579:;
            c.put32(pCloth, 0xAu);
            c.put32((pCloth + 0x4u), 0x3C3890u);
            c.put32((pCloth + 0x8u), 0x0u);
            c.put32((pCloth + 0xCu), 0x0u);
            c.put32((pCloth + 0x10u), 0x0u);
            c.put32((pCloth + 0x14u), 0x0u);
            c.put32((pCloth + 0x18u), 0x3C38A0u);
            c.put32((pCloth + 0x1Cu), 0x3C38B0u);
            c.put32((pCloth + 0x28u), 0x3C38C0u);
            c.put32((pCloth + 0x2Cu), 0x3C38E8u);
            c.put32((pCloth + 0x30u), 0x3C3910u);
            c.put32((pCloth + 0x34u), 0x61AD90u);
            c.put32((pCloth + 0x20u), 0x0u);
            c.put32((pCloth + 0x24u), 0x0u);
            c.put32((pCloth + 0x38u), 8u);
            c.put32((pCloth + 0x58u), pObj);
            c.putF((pCloth + 0x3Cu), 0.005f);
            c.putF((pCloth + 0x40u), 0.5f);
            c.put32((pCloth + 0x44u), 1u);
            c.putF((pCloth + 0x48u), 0.0f);
            c.putF((pCloth + 0x4Cu), 0.1f);
            c.putF((pCloth + 0x50u), 0.5f);
            c.put32((pCloth + 0x5Cu), 0x100u);
            c.put32((pCloth + 0x54u), 0x0u);
            {
                c.putF(o7, 0.0f);
                c.putF((o7 + 0x4u), 0.0f);
                c.putF((o7 + 0x8u), 0.0f);
                c.putF((o7 + 0xCu), 1.0f);
            }
            self_8 = (pCloth + 0x60u);
            {
                if (self_8 != o7)
                {
                    c.putF(self_8, c.f32(o7));
                    c.putF((self_8 + 0x4u), c.f32((o7 + 0x4u)));
                    c.putF((self_8 + 0x8u), c.f32((o7 + 0x8u)));
                }
                t8 = self_8;
            }
            c.putF((pCloth + 0x70u), 1.0471976f);
            c.call(0x1038E0u, 0x2DF728u, {I(pObj), I(pCloth), I(pPen)}, {0.1f, 0.0f}); // ClothInit
            break;
            case 672:;
            c.put32(pCloth, 0xAu);
            c.put32((pCloth + 0x4u), 0x3C3938u);
            c.put32((pCloth + 0x8u), 0x0u);
            c.put32((pCloth + 0xCu), 0x0u);
            c.put32((pCloth + 0x10u), 0x0u);
            c.put32((pCloth + 0x14u), 0x0u);
            c.put32((pCloth + 0x18u), 0x3C3948u);
            c.put32((pCloth + 0x1Cu), 0x3C3958u);
            c.put32((pCloth + 0x28u), 0x3C3968u);
            c.put32((pCloth + 0x2Cu), 0x3C3990u);
            c.put32((pCloth + 0x30u), 0x3C39B8u);
            c.put32((pCloth + 0x34u), 0x61AF10u);
            c.put32((pCloth + 0x20u), 0x0u);
            c.put32((pCloth + 0x24u), 0x0u);
            c.put32((pCloth + 0x38u), 6u);
            c.put32((pCloth + 0x58u), pObj);
            c.putF((pCloth + 0x3Cu), 0.005f);
            c.putF((pCloth + 0x40u), 0.5f);
            c.put32((pCloth + 0x44u), 1u);
            c.putF((pCloth + 0x48u), 0.0f);
            c.putF((pCloth + 0x4Cu), 0.1f);
            c.putF((pCloth + 0x50u), 0.5f);
            c.put32((pCloth + 0x5Cu), 0x100u);
            c.put32((pCloth + 0x54u), 0x0u);
            {
                c.putF(o8, 0.0f);
                c.putF((o8 + 0x4u), 0.0f);
                c.putF((o8 + 0x8u), 0.0f);
                c.putF((o8 + 0xCu), 1.0f);
            }
            self_9 = (pCloth + 0x60u);
            {
                if (self_9 != o8)
                {
                    c.putF(self_9, c.f32(o8));
                    c.putF((self_9 + 0x4u), c.f32((o8 + 0x4u)));
                    c.putF((self_9 + 0x8u), c.f32((o8 + 0x8u)));
                }
                t9 = self_9;
            }
            c.putF((pCloth + 0x70u), 1.0471976f);
            c.call(0x1038E0u, 0x2DF41Cu, {I(pObj), I(pCloth), I(pPen)}, {0.06f, 0.0f}); // ClothInit
            break;
            case 594:;
            if (((static_cast<int32_t>(c.u16((pObj + 0x2FEu))) == 594) || (static_cast<int32_t>(c.u16((pObj + 0x2FEu))) == 678)))
            {
                c.put32(pCloth, 6u);
                c.put32((pCloth + 0x4u), 0x3C39E0u);
                c.put32((pCloth + 0x8u), 0x0u);
                c.put32((pCloth + 0xCu), 0x0u);
                c.put32((pCloth + 0x10u), 0x0u);
                c.put32((pCloth + 0x14u), 0x0u);
                c.put32((pCloth + 0x18u), 0x3C39E8u);
                c.put32((pCloth + 0x1Cu), 0x3C39F0u);
                c.put32((pCloth + 0x28u), 0x3C39F8u);
                c.put32((pCloth + 0x2Cu), 0x3C3A10u);
                c.put32((pCloth + 0x30u), 0x3C3A28u);
                c.put32((pCloth + 0x34u), 0x61B030u);
                c.put32((pCloth + 0x20u), 0x0u);
                c.put32((pCloth + 0x24u), 0x0u);
                c.put32((pCloth + 0x38u), 6u);
                c.put32((pCloth + 0x58u), pObj);
                c.putF((pCloth + 0x3Cu), 0.005f);
                c.putF((pCloth + 0x40u), 0.5f);
                c.put32((pCloth + 0x44u), 1u);
                c.putF((pCloth + 0x48u), 0.0f);
                c.putF((pCloth + 0x4Cu), 0.1f);
                c.putF((pCloth + 0x50u), 0.5f);
                c.put32((pCloth + 0x5Cu), 0x100u);
                c.put32((pCloth + 0x54u), 0x0u);
                {
                    c.putF(o9, 0.0f);
                    c.putF((o9 + 0x4u), 0.0f);
                    c.putF((o9 + 0x8u), 0.0f);
                    c.putF((o9 + 0xCu), 1.0f);
                }
                self_10 = (pCloth + 0x60u);
                {
                    if (self_10 != o9)
                    {
                        c.putF(self_10, c.f32(o9));
                        c.putF((self_10 + 0x4u), c.f32((o9 + 0x4u)));
                        c.putF((self_10 + 0x8u), c.f32((o9 + 0x8u)));
                    }
                    t10 = self_10;
                }
                c.putF((pCloth + 0x70u), 1.0471976f);
            }
            else
            {
                c.put32(pCloth, 0xAu);
                c.put32((pCloth + 0x4u), 0x3C3A40u);
                c.put32((pCloth + 0x8u), 0x0u);
                c.put32((pCloth + 0xCu), 0x0u);
                c.put32((pCloth + 0x10u), 0x0u);
                c.put32((pCloth + 0x14u), 0x0u);
                c.put32((pCloth + 0x18u), 0x3C3A50u);
                c.put32((pCloth + 0x1Cu), 0x3C3A60u);
                c.put32((pCloth + 0x28u), 0x3C3A70u);
                c.put32((pCloth + 0x2Cu), 0x3C3A98u);
                c.put32((pCloth + 0x30u), 0x3C3AC0u);
                c.put32((pCloth + 0x34u), 0x61B150u);
                c.put32((pCloth + 0x20u), 0x0u);
                c.put32((pCloth + 0x24u), 0x0u);
                c.put32((pCloth + 0x38u), 6u);
                c.put32((pCloth + 0x58u), pObj);
                c.putF((pCloth + 0x3Cu), 0.005f);
                c.putF((pCloth + 0x40u), 0.5f);
                c.put32((pCloth + 0x44u), 1u);
                c.putF((pCloth + 0x48u), 0.0f);
                c.putF((pCloth + 0x4Cu), 0.1f);
                c.putF((pCloth + 0x50u), 0.5f);
                c.put32((pCloth + 0x5Cu), 0x100u);
                c.put32((pCloth + 0x54u), 0x0u);
                {
                    c.putF(o10, 0.0f);
                    c.putF((o10 + 0x4u), 0.0f);
                    c.putF((o10 + 0x8u), 0.0f);
                    c.putF((o10 + 0xCu), 1.0f);
                }
                self_11 = (pCloth + 0x60u);
                {
                    if (self_11 != o10)
                    {
                        c.putF(self_11, c.f32(o10));
                        c.putF((self_11 + 0x4u), c.f32((o10 + 0x4u)));
                        c.putF((self_11 + 0x8u), c.f32((o10 + 0x8u)));
                    }
                    t11 = self_11;
                }
                c.putF((pCloth + 0x70u), 1.0471976f);
            }
            c.call(0x1038E0u, 0x2DF728u, {I(pObj), I(pCloth), I(pPen)}, {0.06f, 0.0f}); // ClothInit
            break;
            case 614:;
            c.put32(pCloth, 3u);
            c.put32((pCloth + 0x4u), 0x3C3868u);
            c.put32((pCloth + 0x8u), 0x0u);
            c.put32((pCloth + 0xCu), 0x0u);
            c.put32((pCloth + 0x10u), 0x0u);
            c.put32((pCloth + 0x14u), 0x0u);
            c.put32((pCloth + 0x18u), 0x3C3870u);
            c.put32((pCloth + 0x1Cu), 0x3C3878u);
            c.put32((pCloth + 0x28u), 0x3C3880u);
            c.put32((pCloth + 0x2Cu), 0x0u);
            c.put32((pCloth + 0x30u), 0x0u);
            c.put32((pCloth + 0x34u), 0x0u);
            c.put32((pCloth + 0x20u), 0x0u);
            c.put32((pCloth + 0x24u), 0x0u);
            c.put32((pCloth + 0x58u), 0x0u);
            c.put32((pCloth + 0x38u), 0u);
            c.putF((pCloth + 0x3Cu), 0.015f);
            c.putF((pCloth + 0x40u), 0.8f);
            c.put32((pCloth + 0x44u), 1u);
            c.putF((pCloth + 0x48u), 0.0f);
            c.putF((pCloth + 0x4Cu), 0.1f);
            c.putF((pCloth + 0x50u), 0.5f);
            c.put32((pCloth + 0x5Cu), 0u);
            c.put32((pCloth + 0x54u), 0x0u);
            {
                c.putF(o11, 0.0f);
                c.putF((o11 + 0x4u), 0.0f);
                c.putF((o11 + 0x8u), 0.0f);
                c.putF((o11 + 0xCu), 1.0f);
            }
            self_12 = (pCloth + 0x60u);
            {
                if (self_12 != o11)
                {
                    c.putF(self_12, c.f32(o11));
                    c.putF((self_12 + 0x4u), c.f32((o11 + 0x4u)));
                    c.putF((self_12 + 0x8u), c.f32((o11 + 0x8u)));
                }
                t12 = self_12;
            }
            c.putF((pCloth + 0x70u), 1.0471976f);
            c.call(0x1038E0u, 0x2DF728u, {I(pObj), I(pCloth), I(pPen)}, {0.1f, 0.3f}); // ClothInit
            break;
            case 580:;
            c.put32(pCloth, 8u);
            c.put32((pCloth + 0x4u), 0x3C3AE8u);
            c.put32((pCloth + 0x8u), 0x0u);
            c.put32((pCloth + 0xCu), 0x0u);
            c.put32((pCloth + 0x10u), 0x0u);
            c.put32((pCloth + 0x14u), 0x0u);
            c.put32((pCloth + 0x18u), 0x3C3AF0u);
            c.put32((pCloth + 0x1Cu), 0x3C3AF8u);
            c.put32((pCloth + 0x28u), 0x3C3B00u);
            c.put32((pCloth + 0x2Cu), 0x3C3B20u);
            c.put32((pCloth + 0x30u), 0x3C3B40u);
            c.put32((pCloth + 0x34u), 0x0u);
            c.put32((pCloth + 0x20u), 0x0u);
            c.put32((pCloth + 0x24u), 0x0u);
            c.put32((pCloth + 0x38u), 0u);
            c.put32((pCloth + 0x58u), pObj);
            c.putF((pCloth + 0x3Cu), 0.015f);
            c.putF((pCloth + 0x40u), 0.8f);
            c.put32((pCloth + 0x44u), 1u);
            c.putF((pCloth + 0x48u), 0.0f);
            c.putF((pCloth + 0x4Cu), 0.1f);
            c.putF((pCloth + 0x50u), 0.5f);
            c.put32((pCloth + 0x5Cu), 0x100u);
            c.put32((pCloth + 0x54u), 0x0u);
            {
                c.putF(o12, 0.0f);
                c.putF((o12 + 0x4u), 0.0f);
                c.putF((o12 + 0x8u), 0.0f);
                c.putF((o12 + 0xCu), 1.0f);
            }
            self_13 = (pCloth + 0x60u);
            {
                if (self_13 != o12)
                {
                    c.putF(self_13, c.f32(o12));
                    c.putF((self_13 + 0x4u), c.f32((o12 + 0x4u)));
                    c.putF((self_13 + 0x8u), c.f32((o12 + 0x8u)));
                }
                t13 = self_13;
            }
            c.putF((pCloth + 0x70u), 1.0471976f);
            c.call(0x1038E0u, 0x2DF850u, {I(pObj), I(pCloth), I(pPen)}, {0.1f, 0.0f}); // ClothInit
            break;
        }
    }
done:
    return c.leave();
}

// EmClothMove (EmClothMove)
template <class Env>
bool f2DF860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // wind
    uint32_t id{};
    uint32_t pObj{};
    uint32_t pPen{};
    uint32_t pCloth{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    __m128 vf0 = c.vf(0);
    id = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    pPen = static_cast<uint32_t>(c.arg(2));
    pCloth = static_cast<uint32_t>(c.arg(3));
    if ((((pObj != 0) && (pPen != 0)) && (pCloth != 0)))
    {
        c.unset(o0, 0x40u);
        {
            c.putQuad(o1, vf0);
        }
        switch (static_cast<int32_t>(id))
        {
            case 624:;
            case 625:;
            case 626:;
            case 627:;
            case 628:;
            c.call(0x147988u, 0x2DF8B8u, {I(o0)}, {c.f32((pObj + 0x104u))}); // MtxInitRotY
            c.putF(o1, 0.02f);
            c.putF((o1 + 0x4u), 0.02f);
            c.putF((o1 + 0x8u), (-0.02f));
            {
                c.call(0x30A2B0u, 0x2DF8ECu, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
                t1 = o1;
            }
            self = (pCloth + 0x60u);
            {
                if (self != o1)
                {
                    c.putF(self, c.f32(o1));
                    c.putF((self + 0x4u), c.f32((o1 + 0x4u)));
                    c.putF((self + 0x8u), c.f32((o1 + 0x8u)));
                }
                t2 = self;
            }
            break;
        }
        c.call(0x104010u, 0x2DF920u, {I(pObj), I(pCloth), I(pPen)}); // ClothMove
    }
done:
    return c.leave();
}

// EmClothSetBody (func_002DF938)
template <class Env>
bool f2DF938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBody{};
    uint32_t pCloth{};
    pBody = static_cast<uint32_t>(c.arg(0));
    pCloth = static_cast<uint32_t>(c.arg(1));
    if (((pBody != 0) && (pCloth != 0)))
    {
        c.put32((pCloth + 0x58u), pBody);
    }
done:
    return c.leave();
}

// ---- ours/2DF950.c

// func_002DF950
template <class Env>
bool f2DF950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t on{};
    int32_t id{};
    uint32_t s{};
    int32_t boneA{};
    int32_t boneB{};
    float blend_{};
    float radius{};
    float ax{};
    float ay{};
    float az{};
    float bx{};
    float by{};
    float bz{};
    uint32_t s_2{};
    int32_t boneA_2{};
    int32_t boneB_2{};
    float blend__2{};
    float radius_2{};
    float ax_2{};
    float ay_2{};
    float az_2{};
    float bx_2{};
    float by_2{};
    float bz_2{};
    uint32_t s_3{};
    int32_t boneA_3{};
    int32_t boneB_3{};
    float blend__3{};
    float radius_3{};
    float ax_3{};
    float ay_3{};
    float az_3{};
    float bx_3{};
    float by_3{};
    float bz_3{};
    uint32_t s_4{};
    int32_t boneA_4{};
    int32_t boneB_4{};
    float blend__4{};
    float radius_4{};
    float ax_4{};
    float ay_4{};
    float az_4{};
    float bx_4{};
    float by_4{};
    float bz_4{};
    uint32_t s_5{};
    int32_t boneA_5{};
    int32_t boneB_5{};
    float blend__5{};
    float radius_5{};
    float ax_5{};
    float ay_5{};
    float az_5{};
    float bx_5{};
    float by_5{};
    float bz_5{};
    uint32_t s_6{};
    int32_t boneA_6{};
    int32_t boneB_6{};
    float blend__6{};
    float radius_6{};
    float ax_6{};
    float ay_6{};
    float az_6{};
    float bx_6{};
    float by_6{};
    float bz_6{};
    uint32_t s_7{};
    int32_t boneA_7{};
    int32_t boneB_7{};
    float blend__7{};
    float radius_7{};
    float ax_7{};
    float ay_7{};
    float az_7{};
    float bx_7{};
    float by_7{};
    float bz_7{};
    uint32_t s_8{};
    int32_t boneA_8{};
    int32_t boneB_8{};
    float blend__8{};
    float radius_8{};
    float ax_8{};
    float ay_8{};
    float az_8{};
    float bx_8{};
    float by_8{};
    float bz_8{};
    uint32_t s_9{};
    int32_t boneA_9{};
    int32_t boneB_9{};
    float blend__9{};
    float radius_9{};
    float ax_9{};
    float ay_9{};
    float az_9{};
    float bx_9{};
    float by_9{};
    float bz_9{};
    uint32_t s_10{};
    int32_t boneA_10{};
    int32_t boneB_10{};
    float blend__10{};
    float radius_10{};
    float ax_10{};
    float ay_10{};
    float az_10{};
    float bx_10{};
    float by_10{};
    float bz_10{};
    uint32_t s_11{};
    int32_t boneA_11{};
    int32_t boneB_11{};
    float blend__11{};
    float radius_11{};
    float ax_11{};
    float ay_11{};
    float az_11{};
    float bx_11{};
    float by_11{};
    float bz_11{};
    uint32_t s_12{};
    int32_t boneA_12{};
    int32_t boneB_12{};
    float blend__12{};
    float radius_12{};
    float ax_12{};
    float ay_12{};
    float az_12{};
    float bx_12{};
    float by_12{};
    float bz_12{};
    uint32_t s_13{};
    int32_t boneA_13{};
    int32_t boneB_13{};
    float blend__13{};
    float radius_13{};
    float ax_13{};
    float ay_13{};
    float az_13{};
    float bx_13{};
    float by_13{};
    float bz_13{};
    uint32_t s_14{};
    int32_t boneA_14{};
    int32_t boneB_14{};
    float blend__14{};
    float radius_14{};
    float ax_14{};
    float ay_14{};
    float az_14{};
    float bx_14{};
    float by_14{};
    float bz_14{};
    uint32_t s_15{};
    int32_t boneA_15{};
    int32_t boneB_15{};
    float blend__15{};
    float radius_15{};
    float ax_15{};
    float ay_15{};
    float az_15{};
    float bx_15{};
    float by_15{};
    float bz_15{};
    uint32_t s_16{};
    int32_t boneA_16{};
    int32_t boneB_16{};
    float blend__16{};
    float radius_16{};
    float ax_16{};
    float ay_16{};
    float az_16{};
    float bx_16{};
    float by_16{};
    float bz_16{};
    uint32_t s_17{};
    int32_t boneA_17{};
    int32_t boneB_17{};
    float blend__17{};
    float radius_17{};
    float ax_17{};
    float ay_17{};
    float az_17{};
    float bx_17{};
    float by_17{};
    float bz_17{};
    uint32_t s_18{};
    int32_t boneA_18{};
    int32_t boneB_18{};
    float blend__18{};
    float radius_18{};
    float ax_18{};
    float ay_18{};
    float az_18{};
    float bx_18{};
    float by_18{};
    float bz_18{};
    uint32_t s_19{};
    int32_t boneA_19{};
    int32_t boneB_19{};
    float blend__19{};
    float radius_19{};
    float ax_19{};
    float ay_19{};
    float az_19{};
    float bx_19{};
    float by_19{};
    float bz_19{};
    uint32_t s_20{};
    int32_t boneA_20{};
    int32_t boneB_20{};
    float blend__20{};
    float radius_20{};
    float ax_20{};
    float ay_20{};
    float az_20{};
    float bx_20{};
    float by_20{};
    float bz_20{};
    uint32_t s_21{};
    int32_t boneA_21{};
    int32_t boneB_21{};
    float blend__21{};
    float radius_21{};
    float ax_21{};
    float ay_21{};
    float az_21{};
    float bx_21{};
    float by_21{};
    float bz_21{};
    uint32_t s_22{};
    int32_t boneA_22{};
    int32_t boneB_22{};
    float blend__22{};
    float radius_22{};
    float ax_22{};
    float ay_22{};
    float az_22{};
    float bx_22{};
    float by_22{};
    float bz_22{};
    uint32_t s_23{};
    int32_t boneA_23{};
    int32_t boneB_23{};
    float blend__23{};
    float radius_23{};
    float ax_23{};
    float ay_23{};
    float az_23{};
    float bx_23{};
    float by_23{};
    float bz_23{};
    uint32_t s_24{};
    int32_t boneA_24{};
    int32_t boneB_24{};
    float blend__24{};
    float radius_24{};
    float ax_24{};
    float ay_24{};
    float az_24{};
    float bx_24{};
    float by_24{};
    float bz_24{};
    uint32_t s_25{};
    int32_t boneA_25{};
    int32_t boneB_25{};
    float blend__25{};
    float radius_25{};
    float ax_25{};
    float ay_25{};
    float az_25{};
    float bx_25{};
    float by_25{};
    float bz_25{};
    uint32_t s_26{};
    int32_t boneA_26{};
    int32_t boneB_26{};
    float blend__26{};
    float radius_26{};
    float ax_26{};
    float ay_26{};
    float az_26{};
    float bx_26{};
    float by_26{};
    float bz_26{};
    uint32_t s_27{};
    int32_t boneA_27{};
    int32_t boneB_27{};
    float blend__27{};
    float radius_27{};
    float ax_27{};
    float ay_27{};
    float az_27{};
    float bx_27{};
    float by_27{};
    float bz_27{};
    uint32_t s_28{};
    int32_t boneA_28{};
    int32_t boneB_28{};
    float blend__28{};
    float radius_28{};
    float ax_28{};
    float ay_28{};
    float az_28{};
    float bx_28{};
    float by_28{};
    float bz_28{};
    uint32_t s_29{};
    int32_t boneA_29{};
    int32_t boneB_29{};
    float blend__29{};
    float radius_29{};
    float ax_29{};
    float ay_29{};
    float az_29{};
    float bx_29{};
    float by_29{};
    float bz_29{};
    uint32_t s_30{};
    int32_t boneA_30{};
    int32_t boneB_30{};
    float blend__30{};
    float radius_30{};
    float ax_30{};
    float ay_30{};
    float az_30{};
    float bx_30{};
    float by_30{};
    float bz_30{};
    uint32_t s_31{};
    int32_t boneA_31{};
    int32_t boneB_31{};
    float blend__31{};
    float radius_31{};
    float ax_31{};
    float ay_31{};
    float az_31{};
    float bx_31{};
    float by_31{};
    float bz_31{};
    uint32_t s_32{};
    int32_t boneA_32{};
    int32_t boneB_32{};
    float blend__32{};
    float radius_32{};
    float ax_32{};
    float ay_32{};
    float az_32{};
    float bx_32{};
    float by_32{};
    float bz_32{};
    uint32_t s_33{};
    int32_t boneA_33{};
    int32_t boneB_33{};
    float blend__33{};
    float radius_33{};
    float ax_33{};
    float ay_33{};
    float az_33{};
    float bx_33{};
    float by_33{};
    float bz_33{};
    uint32_t s_34{};
    int32_t boneA_34{};
    int32_t boneB_34{};
    float blend__34{};
    float radius_34{};
    float ax_34{};
    float ay_34{};
    float az_34{};
    float bx_34{};
    float by_34{};
    float bz_34{};
    uint32_t s_35{};
    int32_t boneA_35{};
    int32_t boneB_35{};
    float blend__35{};
    float radius_35{};
    float ax_35{};
    float ay_35{};
    float az_35{};
    float bx_35{};
    float by_35{};
    float bz_35{};
    uint32_t s_36{};
    int32_t boneA_36{};
    int32_t boneB_36{};
    float blend__36{};
    float radius_36{};
    float ax_36{};
    float ay_36{};
    float az_36{};
    float bx_36{};
    float by_36{};
    float bz_36{};
    uint32_t s_37{};
    int32_t boneA_37{};
    int32_t boneB_37{};
    float blend__37{};
    float radius_37{};
    float ax_37{};
    float ay_37{};
    float az_37{};
    float bx_37{};
    float by_37{};
    float bz_37{};
    uint32_t s_38{};
    int32_t boneA_38{};
    int32_t boneB_38{};
    float blend__38{};
    float radius_38{};
    float ax_38{};
    float ay_38{};
    float az_38{};
    float bx_38{};
    float by_38{};
    float bz_38{};
    uint32_t s_39{};
    int32_t boneA_39{};
    int32_t boneB_39{};
    float blend__39{};
    float radius_39{};
    float ax_39{};
    float ay_39{};
    float az_39{};
    float bx_39{};
    float by_39{};
    float bz_39{};
    uint32_t s_40{};
    int32_t boneA_40{};
    int32_t boneB_40{};
    float blend__40{};
    float radius_40{};
    float ax_40{};
    float ay_40{};
    float az_40{};
    float bx_40{};
    float by_40{};
    float bz_40{};
    uint32_t s_41{};
    int32_t boneA_41{};
    int32_t boneB_41{};
    float blend__41{};
    float radius_41{};
    float ax_41{};
    float ay_41{};
    float az_41{};
    float bx_41{};
    float by_41{};
    float bz_41{};
    uint32_t s_42{};
    int32_t boneA_42{};
    int32_t boneB_42{};
    float blend__42{};
    float radius_42{};
    float ax_42{};
    float ay_42{};
    float az_42{};
    float bx_42{};
    float by_42{};
    float bz_42{};
    uint32_t s_43{};
    int32_t boneA_43{};
    int32_t boneB_43{};
    float blend__43{};
    float radius_43{};
    float ax_43{};
    float ay_43{};
    float az_43{};
    float bx_43{};
    float by_43{};
    float bz_43{};
    uint32_t s_44{};
    int32_t boneA_44{};
    int32_t boneB_44{};
    float blend__44{};
    float radius_44{};
    float ax_44{};
    float ay_44{};
    float az_44{};
    float bx_44{};
    float by_44{};
    float bz_44{};
    uint32_t s_45{};
    int32_t boneA_45{};
    int32_t boneB_45{};
    float blend__45{};
    float radius_45{};
    float ax_45{};
    float ay_45{};
    float az_45{};
    float bx_45{};
    float by_45{};
    float bz_45{};
    uint32_t s_46{};
    int32_t boneA_46{};
    int32_t boneB_46{};
    float blend__46{};
    float radius_46{};
    float ax_46{};
    float ay_46{};
    float az_46{};
    float bx_46{};
    float by_46{};
    float bz_46{};
    uint32_t s_47{};
    int32_t boneA_47{};
    int32_t boneB_47{};
    float blend__47{};
    float radius_47{};
    float ax_47{};
    float ay_47{};
    float az_47{};
    float bx_47{};
    float by_47{};
    float bz_47{};
    on = static_cast<int32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (((id != 0xFFFF) || (on == 0)))
    {
        goto done;
    }
    s = 0x61A9A0u;
    boneA = 18;
    boneB = 18;
    blend_ = 1.0f;
    radius = 0.24f;
    ax = 0.0f;
    ay = 0.0f;
    az = 0.0f;
    bx = 0.0f;
    by = 0.0f;
    bz = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DF9E8u, {I(s), I(0), I(0x30u)}); // memset
        c.put8((s + 0x2u), static_cast<uint8_t>(boneA));
        c.put8((s + 0x3u), static_cast<uint8_t>(boneB));
        c.putF((s + 0x4u), blend_);
        c.putF((s + 0x8u), radius);
        c.putF((s + 0x10u), ax);
        c.putF((s + 0x14u), ay);
        c.putF((s + 0x18u), az);
        c.putF((s + 0x1Cu), 1.0f);
        c.putF((s + 0x20u), bx);
        c.putF((s + 0x24u), by);
        c.putF((s + 0x28u), bz);
        c.putF((s + 0x2Cu), 1.0f);
    }
    s_2 = 0x61A9D0u;
    boneA_2 = 22;
    boneB_2 = 22;
    blend__2 = 1.0f;
    radius_2 = 0.24f;
    ax_2 = 0.0f;
    ay_2 = 0.0f;
    az_2 = 0.0f;
    bx_2 = 0.0f;
    by_2 = 0.0f;
    bz_2 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFA4Cu, {I(s_2), I(0), I(0x30u)}); // memset
        c.put8((s_2 + 0x2u), static_cast<uint8_t>(boneA_2));
        c.put8((s_2 + 0x3u), static_cast<uint8_t>(boneB_2));
        c.putF((s_2 + 0x4u), blend__2);
        c.putF((s_2 + 0x8u), radius_2);
        c.putF((s_2 + 0x10u), ax_2);
        c.putF((s_2 + 0x14u), ay_2);
        c.putF((s_2 + 0x18u), az_2);
        c.putF((s_2 + 0x1Cu), 1.0f);
        c.putF((s_2 + 0x20u), bx_2);
        c.putF((s_2 + 0x24u), by_2);
        c.putF((s_2 + 0x28u), bz_2);
        c.putF((s_2 + 0x2Cu), 1.0f);
    }
    s_3 = 0x61AA00u;
    boneA_3 = 18;
    boneB_3 = 18;
    blend__3 = 1.0f;
    radius_3 = 0.11f;
    ax_3 = 0.0f;
    ay_3 = 0.0f;
    az_3 = 0.0f;
    bx_3 = 0.0f;
    by_3 = 0.0f;
    bz_3 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFAACu, {I(s_3), I(0), I(0x30u)}); // memset
        c.put8((s_3 + 0x2u), static_cast<uint8_t>(boneA_3));
        c.put8((s_3 + 0x3u), static_cast<uint8_t>(boneB_3));
        c.putF((s_3 + 0x4u), blend__3);
        c.putF((s_3 + 0x8u), radius_3);
        c.putF((s_3 + 0x10u), ax_3);
        c.putF((s_3 + 0x14u), ay_3);
        c.putF((s_3 + 0x18u), az_3);
        c.putF((s_3 + 0x1Cu), 1.0f);
        c.putF((s_3 + 0x20u), bx_3);
        c.putF((s_3 + 0x24u), by_3);
        c.putF((s_3 + 0x28u), bz_3);
        c.putF((s_3 + 0x2Cu), 1.0f);
    }
    s_4 = 0x61AA30u;
    boneA_4 = 18;
    boneB_4 = 19;
    blend__4 = 0.33f;
    radius_4 = 0.11f;
    ax_4 = 0.0f;
    ay_4 = 0.0f;
    az_4 = 0.0f;
    bx_4 = 0.0f;
    by_4 = 0.0f;
    bz_4 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFB04u, {I(s_4), I(0), I(0x30u)}); // memset
        c.put8((s_4 + 0x2u), static_cast<uint8_t>(boneA_4));
        c.put8((s_4 + 0x3u), static_cast<uint8_t>(boneB_4));
        c.putF((s_4 + 0x4u), blend__4);
        c.putF((s_4 + 0x8u), radius_4);
        c.putF((s_4 + 0x10u), ax_4);
        c.putF((s_4 + 0x14u), ay_4);
        c.putF((s_4 + 0x18u), az_4);
        c.putF((s_4 + 0x1Cu), 1.0f);
        c.putF((s_4 + 0x20u), bx_4);
        c.putF((s_4 + 0x24u), by_4);
        c.putF((s_4 + 0x28u), bz_4);
        c.putF((s_4 + 0x2Cu), 1.0f);
    }
    s_5 = 0x61AA60u;
    boneA_5 = 18;
    boneB_5 = 19;
    blend__5 = 0.66f;
    radius_5 = 0.11f;
    ax_5 = 0.0f;
    ay_5 = 0.0f;
    az_5 = 0.0f;
    bx_5 = 0.0f;
    by_5 = 0.0f;
    bz_5 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFB5Cu, {I(s_5), I(0), I(0x30u)}); // memset
        c.put8((s_5 + 0x2u), static_cast<uint8_t>(boneA_5));
        c.put8((s_5 + 0x3u), static_cast<uint8_t>(boneB_5));
        c.putF((s_5 + 0x4u), blend__5);
        c.putF((s_5 + 0x8u), radius_5);
        c.putF((s_5 + 0x10u), ax_5);
        c.putF((s_5 + 0x14u), ay_5);
        c.putF((s_5 + 0x18u), az_5);
        c.putF((s_5 + 0x1Cu), 1.0f);
        c.putF((s_5 + 0x20u), bx_5);
        c.putF((s_5 + 0x24u), by_5);
        c.putF((s_5 + 0x28u), bz_5);
        c.putF((s_5 + 0x2Cu), 1.0f);
    }
    s_6 = 0x61AA90u;
    boneA_6 = 19;
    boneB_6 = 19;
    blend__6 = 1.0f;
    radius_6 = 0.11f;
    ax_6 = 0.0f;
    ay_6 = 0.0f;
    az_6 = 0.0f;
    bx_6 = 0.0f;
    by_6 = 0.0f;
    bz_6 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFBC0u, {I(s_6), I(0), I(0x30u)}); // memset
        c.put8((s_6 + 0x2u), static_cast<uint8_t>(boneA_6));
        c.put8((s_6 + 0x3u), static_cast<uint8_t>(boneB_6));
        c.putF((s_6 + 0x4u), blend__6);
        c.putF((s_6 + 0x8u), radius_6);
        c.putF((s_6 + 0x10u), ax_6);
        c.putF((s_6 + 0x14u), ay_6);
        c.putF((s_6 + 0x18u), az_6);
        c.putF((s_6 + 0x1Cu), 1.0f);
        c.putF((s_6 + 0x20u), bx_6);
        c.putF((s_6 + 0x24u), by_6);
        c.putF((s_6 + 0x28u), bz_6);
        c.putF((s_6 + 0x2Cu), 1.0f);
    }
    s_7 = 0x61AAC0u;
    boneA_7 = 3;
    boneB_7 = 2;
    blend__7 = 0.5f;
    radius_7 = 0.15f;
    ax_7 = 0.0f;
    ay_7 = 0.0f;
    az_7 = 0.0f;
    bx_7 = 0.0f;
    by_7 = 0.0f;
    bz_7 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFC1Cu, {I(s_7), I(0), I(0x30u)}); // memset
        c.put8((s_7 + 0x2u), static_cast<uint8_t>(boneA_7));
        c.put8((s_7 + 0x3u), static_cast<uint8_t>(boneB_7));
        c.putF((s_7 + 0x4u), blend__7);
        c.putF((s_7 + 0x8u), radius_7);
        c.putF((s_7 + 0x10u), ax_7);
        c.putF((s_7 + 0x14u), ay_7);
        c.putF((s_7 + 0x18u), az_7);
        c.putF((s_7 + 0x1Cu), 1.0f);
        c.putF((s_7 + 0x20u), bx_7);
        c.putF((s_7 + 0x24u), by_7);
        c.putF((s_7 + 0x28u), bz_7);
        c.putF((s_7 + 0x2Cu), 1.0f);
    }
    s_8 = 0x61AAF0u;
    boneA_8 = 2;
    boneB_8 = 2;
    blend__8 = 1.0f;
    radius_8 = 0.15f;
    ax_8 = 0.0f;
    ay_8 = 0.0f;
    az_8 = 0.0f;
    bx_8 = 0.0f;
    by_8 = 0.0f;
    bz_8 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFC80u, {I(s_8), I(0), I(0x30u)}); // memset
        c.put8((s_8 + 0x2u), static_cast<uint8_t>(boneA_8));
        c.put8((s_8 + 0x3u), static_cast<uint8_t>(boneB_8));
        c.putF((s_8 + 0x4u), blend__8);
        c.putF((s_8 + 0x8u), radius_8);
        c.putF((s_8 + 0x10u), ax_8);
        c.putF((s_8 + 0x14u), ay_8);
        c.putF((s_8 + 0x18u), az_8);
        c.putF((s_8 + 0x1Cu), 1.0f);
        c.putF((s_8 + 0x20u), bx_8);
        c.putF((s_8 + 0x24u), by_8);
        c.putF((s_8 + 0x28u), bz_8);
        c.putF((s_8 + 0x2Cu), 1.0f);
    }
    s_9 = 0x61AB20u;
    boneA_9 = 1;
    boneB_9 = 1;
    blend__9 = 1.0f;
    radius_9 = 0.15f;
    ax_9 = 0.0f;
    ay_9 = 0.0f;
    az_9 = 0.0f;
    bx_9 = 0.0f;
    by_9 = 0.0f;
    bz_9 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFCD8u, {I(s_9), I(0), I(0x30u)}); // memset
        c.put8((s_9 + 0x2u), static_cast<uint8_t>(boneA_9));
        c.put8((s_9 + 0x3u), static_cast<uint8_t>(boneB_9));
        c.putF((s_9 + 0x4u), blend__9);
        c.putF((s_9 + 0x8u), radius_9);
        c.putF((s_9 + 0x10u), ax_9);
        c.putF((s_9 + 0x14u), ay_9);
        c.putF((s_9 + 0x18u), az_9);
        c.putF((s_9 + 0x1Cu), 1.0f);
        c.putF((s_9 + 0x20u), bx_9);
        c.putF((s_9 + 0x24u), by_9);
        c.putF((s_9 + 0x28u), bz_9);
        c.putF((s_9 + 0x2Cu), 1.0f);
    }
    s_10 = 0x61AB50u;
    boneA_10 = 18;
    boneB_10 = 18;
    blend__10 = 1.0f;
    radius_10 = 0.15f;
    ax_10 = 0.0f;
    ay_10 = 0.0f;
    az_10 = 0.0f;
    bx_10 = 0.0f;
    by_10 = 0.0f;
    bz_10 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFD34u, {I(s_10), I(0), I(0x30u)}); // memset
        c.put8((s_10 + 0x2u), static_cast<uint8_t>(boneA_10));
        c.put8((s_10 + 0x3u), static_cast<uint8_t>(boneB_10));
        c.putF((s_10 + 0x4u), blend__10);
        c.putF((s_10 + 0x8u), radius_10);
        c.putF((s_10 + 0x10u), ax_10);
        c.putF((s_10 + 0x14u), ay_10);
        c.putF((s_10 + 0x18u), az_10);
        c.putF((s_10 + 0x1Cu), 1.0f);
        c.putF((s_10 + 0x20u), bx_10);
        c.putF((s_10 + 0x24u), by_10);
        c.putF((s_10 + 0x28u), bz_10);
        c.putF((s_10 + 0x2Cu), 1.0f);
    }
    s_11 = 0x61AB80u;
    boneA_11 = 22;
    boneB_11 = 22;
    blend__11 = 1.0f;
    radius_11 = 0.15f;
    ax_11 = 0.0f;
    ay_11 = 0.0f;
    az_11 = 0.0f;
    bx_11 = 0.0f;
    by_11 = 0.0f;
    bz_11 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFD8Cu, {I(s_11), I(0), I(0x30u)}); // memset
        c.put8((s_11 + 0x2u), static_cast<uint8_t>(boneA_11));
        c.put8((s_11 + 0x3u), static_cast<uint8_t>(boneB_11));
        c.putF((s_11 + 0x4u), blend__11);
        c.putF((s_11 + 0x8u), radius_11);
        c.putF((s_11 + 0x10u), ax_11);
        c.putF((s_11 + 0x14u), ay_11);
        c.putF((s_11 + 0x18u), az_11);
        c.putF((s_11 + 0x1Cu), 1.0f);
        c.putF((s_11 + 0x20u), bx_11);
        c.putF((s_11 + 0x24u), by_11);
        c.putF((s_11 + 0x28u), bz_11);
        c.putF((s_11 + 0x2Cu), 1.0f);
    }
    s_12 = 0x61ABB0u;
    boneA_12 = 3;
    boneB_12 = 2;
    blend__12 = 0.7f;
    radius_12 = 0.13f;
    ax_12 = 0.0f;
    ay_12 = 0.0f;
    az_12 = 0.0f;
    bx_12 = 0.0f;
    by_12 = 0.0f;
    bz_12 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFDE8u, {I(s_12), I(0), I(0x30u)}); // memset
        c.put8((s_12 + 0x2u), static_cast<uint8_t>(boneA_12));
        c.put8((s_12 + 0x3u), static_cast<uint8_t>(boneB_12));
        c.putF((s_12 + 0x4u), blend__12);
        c.putF((s_12 + 0x8u), radius_12);
        c.putF((s_12 + 0x10u), ax_12);
        c.putF((s_12 + 0x14u), ay_12);
        c.putF((s_12 + 0x18u), az_12);
        c.putF((s_12 + 0x1Cu), 1.0f);
        c.putF((s_12 + 0x20u), bx_12);
        c.putF((s_12 + 0x24u), by_12);
        c.putF((s_12 + 0x28u), bz_12);
        c.putF((s_12 + 0x2Cu), 1.0f);
    }
    s_13 = 0x61ABE0u;
    boneA_13 = 2;
    boneB_13 = 2;
    blend__13 = 0.33f;
    radius_13 = 0.15f;
    ax_13 = 0.0f;
    ay_13 = 0.0f;
    az_13 = 0.0f;
    bx_13 = 0.0f;
    by_13 = 0.0f;
    bz_13 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2DFE5Cu, {I(s_13), I(0), I(0x30u)}); // memset
        c.put8((s_13 + 0x2u), static_cast<uint8_t>(boneA_13));
        c.put8((s_13 + 0x3u), static_cast<uint8_t>(boneB_13));
        c.putF((s_13 + 0x4u), blend__13);
        c.putF((s_13 + 0x8u), radius_13);
        c.putF((s_13 + 0x10u), ax_13);
        c.putF((s_13 + 0x14u), ay_13);
        c.putF((s_13 + 0x18u), az_13);
        c.putF((s_13 + 0x1Cu), 1.0f);
        c.putF((s_13 + 0x20u), bx_13);
        c.putF((s_13 + 0x24u), by_13);
        c.putF((s_13 + 0x28u), bz_13);
        c.putF((s_13 + 0x2Cu), 1.0f);
    }
    s_14 = 0x61AC10u;
    boneA_14 = 4;
    boneB_14 = 4;
    blend__14 = 1.0f;
    radius_14 = 0.05f;
    ax_14 = 0.0f;
    ay_14 = 0.12f;
    az_14 = 0.08f;
    bx_14 = 0.0f;
    by_14 = 0.12f;
    bz_14 = 0.08f;
    {
        c.call(0x3A52F0u, 0x2DFEB8u, {I(s_14), I(0), I(0x30u)}); // memset
        c.put8((s_14 + 0x2u), static_cast<uint8_t>(boneA_14));
        c.put8((s_14 + 0x3u), static_cast<uint8_t>(boneB_14));
        c.putF((s_14 + 0x4u), blend__14);
        c.putF((s_14 + 0x8u), radius_14);
        c.putF((s_14 + 0x10u), ax_14);
        c.putF((s_14 + 0x14u), ay_14);
        c.putF((s_14 + 0x18u), az_14);
        c.putF((s_14 + 0x1Cu), 1.0f);
        c.putF((s_14 + 0x20u), bx_14);
        c.putF((s_14 + 0x24u), by_14);
        c.putF((s_14 + 0x28u), bz_14);
        c.putF((s_14 + 0x2Cu), 1.0f);
    }
    s_15 = 0x61AC40u;
    boneA_15 = 4;
    boneB_15 = 4;
    blend__15 = 1.0f;
    radius_15 = 0.06f;
    ax_15 = 0.0f;
    ay_15 = 0.08f;
    az_15 = 0.08f;
    bx_15 = 0.0f;
    by_15 = 0.08f;
    bz_15 = 0.08f;
    {
        c.call(0x3A52F0u, 0x2DFF1Cu, {I(s_15), I(0), I(0x30u)}); // memset
        c.put8((s_15 + 0x2u), static_cast<uint8_t>(boneA_15));
        c.put8((s_15 + 0x3u), static_cast<uint8_t>(boneB_15));
        c.putF((s_15 + 0x4u), blend__15);
        c.putF((s_15 + 0x8u), radius_15);
        c.putF((s_15 + 0x10u), ax_15);
        c.putF((s_15 + 0x14u), ay_15);
        c.putF((s_15 + 0x18u), az_15);
        c.putF((s_15 + 0x1Cu), 1.0f);
        c.putF((s_15 + 0x20u), bx_15);
        c.putF((s_15 + 0x24u), by_15);
        c.putF((s_15 + 0x28u), bz_15);
        c.putF((s_15 + 0x2Cu), 1.0f);
    }
    s_16 = 0x61AC70u;
    boneA_16 = 4;
    boneB_16 = 4;
    blend__16 = 1.0f;
    radius_16 = 0.055f;
    ax_16 = 0.0f;
    ay_16 = 0.03f;
    az_16 = 0.08f;
    bx_16 = 0.0f;
    by_16 = 0.03f;
    bz_16 = 0.08f;
    {
        c.call(0x3A52F0u, 0x2DFF74u, {I(s_16), I(0), I(0x30u)}); // memset
        c.put8((s_16 + 0x2u), static_cast<uint8_t>(boneA_16));
        c.put8((s_16 + 0x3u), static_cast<uint8_t>(boneB_16));
        c.putF((s_16 + 0x4u), blend__16);
        c.putF((s_16 + 0x8u), radius_16);
        c.putF((s_16 + 0x10u), ax_16);
        c.putF((s_16 + 0x14u), ay_16);
        c.putF((s_16 + 0x18u), az_16);
        c.putF((s_16 + 0x1Cu), 1.0f);
        c.putF((s_16 + 0x20u), bx_16);
        c.putF((s_16 + 0x24u), by_16);
        c.putF((s_16 + 0x28u), bz_16);
        c.putF((s_16 + 0x2Cu), 1.0f);
    }
    s_17 = 0x61ACA0u;
    boneA_17 = 4;
    boneB_17 = 4;
    blend__17 = 1.0f;
    radius_17 = 0.08f;
    ax_17 = 0.0f;
    ay_17 = 0.06f;
    az_17 = 0.04f;
    bx_17 = 0.0f;
    by_17 = 0.06f;
    bz_17 = 0.04f;
    {
        c.call(0x3A52F0u, 0x2DFFCCu, {I(s_17), I(0), I(0x30u)}); // memset
        c.put8((s_17 + 0x2u), static_cast<uint8_t>(boneA_17));
        c.put8((s_17 + 0x3u), static_cast<uint8_t>(boneB_17));
        c.putF((s_17 + 0x4u), blend__17);
        c.putF((s_17 + 0x8u), radius_17);
        c.putF((s_17 + 0x10u), ax_17);
        c.putF((s_17 + 0x14u), ay_17);
        c.putF((s_17 + 0x18u), az_17);
        c.putF((s_17 + 0x1Cu), 1.0f);
        c.putF((s_17 + 0x20u), bx_17);
        c.putF((s_17 + 0x24u), by_17);
        c.putF((s_17 + 0x28u), bz_17);
        c.putF((s_17 + 0x2Cu), 1.0f);
    }
    s_18 = 0x61ACD0u;
    boneA_18 = 4;
    boneB_18 = 4;
    blend__18 = 1.0f;
    radius_18 = 0.05f;
    ax_18 = 0.0f;
    ay_18 = 0.12f;
    az_18 = 0.08f;
    bx_18 = 0.0f;
    by_18 = 0.12f;
    bz_18 = 0.08f;
    {
        c.call(0x3A52F0u, 0x2E001Cu, {I(s_18), I(0), I(0x30u)}); // memset
        c.put8((s_18 + 0x2u), static_cast<uint8_t>(boneA_18));
        c.put8((s_18 + 0x3u), static_cast<uint8_t>(boneB_18));
        c.putF((s_18 + 0x4u), blend__18);
        c.putF((s_18 + 0x8u), radius_18);
        c.putF((s_18 + 0x10u), ax_18);
        c.putF((s_18 + 0x14u), ay_18);
        c.putF((s_18 + 0x18u), az_18);
        c.putF((s_18 + 0x1Cu), 1.0f);
        c.putF((s_18 + 0x20u), bx_18);
        c.putF((s_18 + 0x24u), by_18);
        c.putF((s_18 + 0x28u), bz_18);
        c.putF((s_18 + 0x2Cu), 1.0f);
    }
    s_19 = 0x61AD00u;
    boneA_19 = 4;
    boneB_19 = 4;
    blend__19 = 1.0f;
    radius_19 = 0.06f;
    ax_19 = 0.0f;
    ay_19 = 0.08f;
    az_19 = 0.08f;
    bx_19 = 0.0f;
    by_19 = 0.08f;
    bz_19 = 0.08f;
    {
        c.call(0x3A52F0u, 0x2E0074u, {I(s_19), I(0), I(0x30u)}); // memset
        c.put8((s_19 + 0x2u), static_cast<uint8_t>(boneA_19));
        c.put8((s_19 + 0x3u), static_cast<uint8_t>(boneB_19));
        c.putF((s_19 + 0x4u), blend__19);
        c.putF((s_19 + 0x8u), radius_19);
        c.putF((s_19 + 0x10u), ax_19);
        c.putF((s_19 + 0x14u), ay_19);
        c.putF((s_19 + 0x18u), az_19);
        c.putF((s_19 + 0x1Cu), 1.0f);
        c.putF((s_19 + 0x20u), bx_19);
        c.putF((s_19 + 0x24u), by_19);
        c.putF((s_19 + 0x28u), bz_19);
        c.putF((s_19 + 0x2Cu), 1.0f);
    }
    s_20 = 0x61AD30u;
    boneA_20 = 4;
    boneB_20 = 4;
    blend__20 = 1.0f;
    radius_20 = 0.055f;
    ax_20 = 0.0f;
    ay_20 = 0.03f;
    az_20 = 0.08f;
    bx_20 = 0.0f;
    by_20 = 0.03f;
    bz_20 = 0.08f;
    {
        c.call(0x3A52F0u, 0x2E00CCu, {I(s_20), I(0), I(0x30u)}); // memset
        c.put8((s_20 + 0x2u), static_cast<uint8_t>(boneA_20));
        c.put8((s_20 + 0x3u), static_cast<uint8_t>(boneB_20));
        c.putF((s_20 + 0x4u), blend__20);
        c.putF((s_20 + 0x8u), radius_20);
        c.putF((s_20 + 0x10u), ax_20);
        c.putF((s_20 + 0x14u), ay_20);
        c.putF((s_20 + 0x18u), az_20);
        c.putF((s_20 + 0x1Cu), 1.0f);
        c.putF((s_20 + 0x20u), bx_20);
        c.putF((s_20 + 0x24u), by_20);
        c.putF((s_20 + 0x28u), bz_20);
        c.putF((s_20 + 0x2Cu), 1.0f);
    }
    s_21 = 0x61AD60u;
    boneA_21 = 4;
    boneB_21 = 4;
    blend__21 = 1.0f;
    radius_21 = 0.08f;
    ax_21 = 0.0f;
    ay_21 = 0.06f;
    az_21 = 0.04f;
    bx_21 = 0.0f;
    by_21 = 0.06f;
    bz_21 = 0.04f;
    {
        c.call(0x3A52F0u, 0x2E0124u, {I(s_21), I(0), I(0x30u)}); // memset
        c.put8((s_21 + 0x2u), static_cast<uint8_t>(boneA_21));
        c.put8((s_21 + 0x3u), static_cast<uint8_t>(boneB_21));
        c.putF((s_21 + 0x4u), blend__21);
        c.putF((s_21 + 0x8u), radius_21);
        c.putF((s_21 + 0x10u), ax_21);
        c.putF((s_21 + 0x14u), ay_21);
        c.putF((s_21 + 0x18u), az_21);
        c.putF((s_21 + 0x1Cu), 1.0f);
        c.putF((s_21 + 0x20u), bx_21);
        c.putF((s_21 + 0x24u), by_21);
        c.putF((s_21 + 0x28u), bz_21);
        c.putF((s_21 + 0x2Cu), 1.0f);
    }
    s_22 = 0x61AD90u;
    boneA_22 = 4;
    boneB_22 = 4;
    blend__22 = 1.0f;
    radius_22 = 0.1f;
    ax_22 = 0.0f;
    ay_22 = 0.1f;
    az_22 = 0.1f;
    bx_22 = 0.0f;
    by_22 = 0.01f;
    bz_22 = 0.01f;
    {
        c.call(0x3A52F0u, 0x2E0174u, {I(s_22), I(0), I(0x30u)}); // memset
        c.put8((s_22 + 0x2u), static_cast<uint8_t>(boneA_22));
        c.put8((s_22 + 0x3u), static_cast<uint8_t>(boneB_22));
        c.putF((s_22 + 0x4u), blend__22);
        c.putF((s_22 + 0x8u), radius_22);
        c.putF((s_22 + 0x10u), ax_22);
        c.putF((s_22 + 0x14u), ay_22);
        c.putF((s_22 + 0x18u), az_22);
        c.putF((s_22 + 0x1Cu), 1.0f);
        c.putF((s_22 + 0x20u), bx_22);
        c.putF((s_22 + 0x24u), by_22);
        c.putF((s_22 + 0x28u), bz_22);
        c.putF((s_22 + 0x2Cu), 1.0f);
    }
    s_23 = 0x61ADC0u;
    boneA_23 = 3;
    boneB_23 = 3;
    blend__23 = 1.0f;
    radius_23 = 0.1f;
    ax_23 = 0.0f;
    ay_23 = 0.1f;
    az_23 = 0.04f;
    bx_23 = 0.0f;
    by_23 = 0.1f;
    bz_23 = 0.04f;
    {
        c.call(0x3A52F0u, 0x2E01CCu, {I(s_23), I(0), I(0x30u)}); // memset
        c.put8((s_23 + 0x2u), static_cast<uint8_t>(boneA_23));
        c.put8((s_23 + 0x3u), static_cast<uint8_t>(boneB_23));
        c.putF((s_23 + 0x4u), blend__23);
        c.putF((s_23 + 0x8u), radius_23);
        c.putF((s_23 + 0x10u), ax_23);
        c.putF((s_23 + 0x14u), ay_23);
        c.putF((s_23 + 0x18u), az_23);
        c.putF((s_23 + 0x1Cu), 1.0f);
        c.putF((s_23 + 0x20u), bx_23);
        c.putF((s_23 + 0x24u), by_23);
        c.putF((s_23 + 0x28u), bz_23);
        c.putF((s_23 + 0x2Cu), 1.0f);
    }
    s_24 = 0x61ADF0u;
    boneA_24 = 3;
    boneB_24 = 3;
    blend__24 = 1.0f;
    radius_24 = 0.1f;
    ax_24 = 0.0f;
    ay_24 = 0.0f;
    az_24 = 0.01f;
    bx_24 = 0.0f;
    by_24 = 0.0f;
    bz_24 = 0.01f;
    {
        c.call(0x3A52F0u, 0x2E0220u, {I(s_24), I(0), I(0x30u)}); // memset
        c.put8((s_24 + 0x2u), static_cast<uint8_t>(boneA_24));
        c.put8((s_24 + 0x3u), static_cast<uint8_t>(boneB_24));
        c.putF((s_24 + 0x4u), blend__24);
        c.putF((s_24 + 0x8u), radius_24);
        c.putF((s_24 + 0x10u), ax_24);
        c.putF((s_24 + 0x14u), ay_24);
        c.putF((s_24 + 0x18u), az_24);
        c.putF((s_24 + 0x1Cu), 1.0f);
        c.putF((s_24 + 0x20u), bx_24);
        c.putF((s_24 + 0x24u), by_24);
        c.putF((s_24 + 0x28u), bz_24);
        c.putF((s_24 + 0x2Cu), 1.0f);
    }
    s_25 = 0x61AE20u;
    boneA_25 = 2;
    boneB_25 = 2;
    blend__25 = 1.0f;
    radius_25 = 0.19f;
    ax_25 = 0.0f;
    ay_25 = 0.03f;
    az_25 = 0.02f;
    bx_25 = 0.0f;
    by_25 = 0.03f;
    bz_25 = 0.02f;
    {
        c.call(0x3A52F0u, 0x2E0270u, {I(s_25), I(0), I(0x30u)}); // memset
        c.put8((s_25 + 0x2u), static_cast<uint8_t>(boneA_25));
        c.put8((s_25 + 0x3u), static_cast<uint8_t>(boneB_25));
        c.putF((s_25 + 0x4u), blend__25);
        c.putF((s_25 + 0x8u), radius_25);
        c.putF((s_25 + 0x10u), ax_25);
        c.putF((s_25 + 0x14u), ay_25);
        c.putF((s_25 + 0x18u), az_25);
        c.putF((s_25 + 0x1Cu), 1.0f);
        c.putF((s_25 + 0x20u), bx_25);
        c.putF((s_25 + 0x24u), by_25);
        c.putF((s_25 + 0x28u), bz_25);
        c.putF((s_25 + 0x2Cu), 1.0f);
    }
    s_26 = 0x61AE50u;
    boneA_26 = 5;
    boneB_26 = 5;
    blend__26 = 1.0f;
    radius_26 = 0.18f;
    ax_26 = 0.0f;
    ay_26 = (-0.01f);
    az_26 = 0.01f;
    bx_26 = 0.0f;
    by_26 = (-0.01f);
    bz_26 = 0.01f;
    {
        c.call(0x3A52F0u, 0x2E02C8u, {I(s_26), I(0), I(0x30u)}); // memset
        c.put8((s_26 + 0x2u), static_cast<uint8_t>(boneA_26));
        c.put8((s_26 + 0x3u), static_cast<uint8_t>(boneB_26));
        c.putF((s_26 + 0x4u), blend__26);
        c.putF((s_26 + 0x8u), radius_26);
        c.putF((s_26 + 0x10u), ax_26);
        c.putF((s_26 + 0x14u), ay_26);
        c.putF((s_26 + 0x18u), az_26);
        c.putF((s_26 + 0x1Cu), 1.0f);
        c.putF((s_26 + 0x20u), bx_26);
        c.putF((s_26 + 0x24u), by_26);
        c.putF((s_26 + 0x28u), bz_26);
        c.putF((s_26 + 0x2Cu), 1.0f);
    }
    s_27 = 0x61AE80u;
    boneA_27 = 11;
    boneB_27 = 11;
    blend__27 = 1.0f;
    radius_27 = 0.18f;
    ax_27 = 0.0f;
    ay_27 = (-0.01f);
    az_27 = 0.01f;
    bx_27 = 0.0f;
    by_27 = (-0.01f);
    bz_27 = 0.01f;
    {
        c.call(0x3A52F0u, 0x2E0328u, {I(s_27), I(0), I(0x30u)}); // memset
        c.put8((s_27 + 0x2u), static_cast<uint8_t>(boneA_27));
        c.put8((s_27 + 0x3u), static_cast<uint8_t>(boneB_27));
        c.putF((s_27 + 0x4u), blend__27);
        c.putF((s_27 + 0x8u), radius_27);
        c.putF((s_27 + 0x10u), ax_27);
        c.putF((s_27 + 0x14u), ay_27);
        c.putF((s_27 + 0x18u), az_27);
        c.putF((s_27 + 0x1Cu), 1.0f);
        c.putF((s_27 + 0x20u), bx_27);
        c.putF((s_27 + 0x24u), by_27);
        c.putF((s_27 + 0x28u), bz_27);
        c.putF((s_27 + 0x2Cu), 1.0f);
    }
    s_28 = 0x61AEB0u;
    boneA_28 = 6;
    boneB_28 = 6;
    blend__28 = 1.0f;
    radius_28 = 0.13f;
    ax_28 = 0.0f;
    ay_28 = (-0.03f);
    az_28 = 0.03f;
    bx_28 = 0.0f;
    by_28 = (-0.03f);
    bz_28 = 0.03f;
    {
        c.call(0x3A52F0u, 0x2E0388u, {I(s_28), I(0), I(0x30u)}); // memset
        c.put8((s_28 + 0x2u), static_cast<uint8_t>(boneA_28));
        c.put8((s_28 + 0x3u), static_cast<uint8_t>(boneB_28));
        c.putF((s_28 + 0x4u), blend__28);
        c.putF((s_28 + 0x8u), radius_28);
        c.putF((s_28 + 0x10u), ax_28);
        c.putF((s_28 + 0x14u), ay_28);
        c.putF((s_28 + 0x18u), az_28);
        c.putF((s_28 + 0x1Cu), 1.0f);
        c.putF((s_28 + 0x20u), bx_28);
        c.putF((s_28 + 0x24u), by_28);
        c.putF((s_28 + 0x28u), bz_28);
        c.putF((s_28 + 0x2Cu), 1.0f);
    }
    s_29 = 0x61AEE0u;
    boneA_29 = 12;
    boneB_29 = 12;
    blend__29 = 1.0f;
    radius_29 = 0.13f;
    ax_29 = 0.0f;
    ay_29 = (-0.03f);
    az_29 = 0.03f;
    bx_29 = 0.0f;
    by_29 = (-0.03f);
    bz_29 = 0.03f;
    {
        c.call(0x3A52F0u, 0x2E03E4u, {I(s_29), I(0), I(0x30u)}); // memset
        c.put8((s_29 + 0x2u), static_cast<uint8_t>(boneA_29));
        c.put8((s_29 + 0x3u), static_cast<uint8_t>(boneB_29));
        c.putF((s_29 + 0x4u), blend__29);
        c.putF((s_29 + 0x8u), radius_29);
        c.putF((s_29 + 0x10u), ax_29);
        c.putF((s_29 + 0x14u), ay_29);
        c.putF((s_29 + 0x18u), az_29);
        c.putF((s_29 + 0x1Cu), 1.0f);
        c.putF((s_29 + 0x20u), bx_29);
        c.putF((s_29 + 0x24u), by_29);
        c.putF((s_29 + 0x28u), bz_29);
        c.putF((s_29 + 0x2Cu), 1.0f);
    }
    s_30 = 0x61AF10u;
    boneA_30 = 4;
    boneB_30 = 4;
    blend__30 = 1.0f;
    radius_30 = 0.075f;
    ax_30 = 0.0f;
    ay_30 = 0.06f;
    az_30 = 0.02f;
    bx_30 = 0.0f;
    by_30 = 0.06f;
    bz_30 = 0.02f;
    {
        c.call(0x3A52F0u, 0x2E0444u, {I(s_30), I(0), I(0x30u)}); // memset
        c.put8((s_30 + 0x2u), static_cast<uint8_t>(boneA_30));
        c.put8((s_30 + 0x3u), static_cast<uint8_t>(boneB_30));
        c.putF((s_30 + 0x4u), blend__30);
        c.putF((s_30 + 0x8u), radius_30);
        c.putF((s_30 + 0x10u), ax_30);
        c.putF((s_30 + 0x14u), ay_30);
        c.putF((s_30 + 0x18u), az_30);
        c.putF((s_30 + 0x1Cu), 1.0f);
        c.putF((s_30 + 0x20u), bx_30);
        c.putF((s_30 + 0x24u), by_30);
        c.putF((s_30 + 0x28u), bz_30);
        c.putF((s_30 + 0x2Cu), 1.0f);
    }
    s_31 = 0x61AF40u;
    boneA_31 = 4;
    boneB_31 = 4;
    blend__31 = 1.0f;
    radius_31 = 0.075f;
    ax_31 = 0.0f;
    ay_31 = 0.02f;
    az_31 = 0.02f;
    bx_31 = 0.0f;
    by_31 = 0.02f;
    bz_31 = 0.02f;
    {
        c.call(0x3A52F0u, 0x2E049Cu, {I(s_31), I(0), I(0x30u)}); // memset
        c.put8((s_31 + 0x2u), static_cast<uint8_t>(boneA_31));
        c.put8((s_31 + 0x3u), static_cast<uint8_t>(boneB_31));
        c.putF((s_31 + 0x4u), blend__31);
        c.putF((s_31 + 0x8u), radius_31);
        c.putF((s_31 + 0x10u), ax_31);
        c.putF((s_31 + 0x14u), ay_31);
        c.putF((s_31 + 0x18u), az_31);
        c.putF((s_31 + 0x1Cu), 1.0f);
        c.putF((s_31 + 0x20u), bx_31);
        c.putF((s_31 + 0x24u), by_31);
        c.putF((s_31 + 0x28u), bz_31);
        c.putF((s_31 + 0x2Cu), 1.0f);
    }
    s_32 = 0x61AF70u;
    boneA_32 = 3;
    boneB_32 = 3;
    blend__32 = 1.0f;
    radius_32 = 0.055f;
    ax_32 = 0.0f;
    ay_32 = 0.01f;
    az_32 = 0.0f;
    bx_32 = 0.0f;
    by_32 = 0.01f;
    bz_32 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2E04F8u, {I(s_32), I(0), I(0x30u)}); // memset
        c.put8((s_32 + 0x2u), static_cast<uint8_t>(boneA_32));
        c.put8((s_32 + 0x3u), static_cast<uint8_t>(boneB_32));
        c.putF((s_32 + 0x4u), blend__32);
        c.putF((s_32 + 0x8u), radius_32);
        c.putF((s_32 + 0x10u), ax_32);
        c.putF((s_32 + 0x14u), ay_32);
        c.putF((s_32 + 0x18u), az_32);
        c.putF((s_32 + 0x1Cu), 1.0f);
        c.putF((s_32 + 0x20u), bx_32);
        c.putF((s_32 + 0x24u), by_32);
        c.putF((s_32 + 0x28u), bz_32);
        c.putF((s_32 + 0x2Cu), 1.0f);
    }
    s_33 = 0x61AFA0u;
    boneA_33 = 2;
    boneB_33 = 2;
    blend__33 = 1.0f;
    radius_33 = 0.09f;
    ax_33 = 0.0f;
    ay_33 = 0.195f;
    az_33 = (-0.03f);
    bx_33 = 0.0f;
    by_33 = 0.195f;
    bz_33 = (-0.03f);
    {
        c.call(0x3A52F0u, 0x2E0554u, {I(s_33), I(0), I(0x30u)}); // memset
        c.put8((s_33 + 0x2u), static_cast<uint8_t>(boneA_33));
        c.put8((s_33 + 0x3u), static_cast<uint8_t>(boneB_33));
        c.putF((s_33 + 0x4u), blend__33);
        c.putF((s_33 + 0x8u), radius_33);
        c.putF((s_33 + 0x10u), ax_33);
        c.putF((s_33 + 0x14u), ay_33);
        c.putF((s_33 + 0x18u), az_33);
        c.putF((s_33 + 0x1Cu), 1.0f);
        c.putF((s_33 + 0x20u), bx_33);
        c.putF((s_33 + 0x24u), by_33);
        c.putF((s_33 + 0x28u), bz_33);
        c.putF((s_33 + 0x2Cu), 1.0f);
    }
    s_34 = 0x61AFD0u;
    boneA_34 = 5;
    boneB_34 = 5;
    blend__34 = 1.0f;
    radius_34 = 0.09f;
    ax_34 = (-0.03f);
    ay_34 = (-0.015f);
    az_34 = 0.0f;
    bx_34 = (-0.03f);
    by_34 = (-0.015f);
    bz_34 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2E05A0u, {I(s_34), I(0), I(0x30u)}); // memset
        c.put8((s_34 + 0x2u), static_cast<uint8_t>(boneA_34));
        c.put8((s_34 + 0x3u), static_cast<uint8_t>(boneB_34));
        c.putF((s_34 + 0x4u), blend__34);
        c.putF((s_34 + 0x8u), radius_34);
        c.putF((s_34 + 0x10u), ax_34);
        c.putF((s_34 + 0x14u), ay_34);
        c.putF((s_34 + 0x18u), az_34);
        c.putF((s_34 + 0x1Cu), 1.0f);
        c.putF((s_34 + 0x20u), bx_34);
        c.putF((s_34 + 0x24u), by_34);
        c.putF((s_34 + 0x28u), bz_34);
        c.putF((s_34 + 0x2Cu), 1.0f);
    }
    s_35 = 0x61B000u;
    boneA_35 = 11;
    boneB_35 = 11;
    blend__35 = 1.0f;
    radius_35 = 0.09f;
    ax_35 = 0.03f;
    ay_35 = (-0.015f);
    az_35 = 0.0f;
    bx_35 = 0.03f;
    by_35 = (-0.015f);
    bz_35 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2E05F4u, {I(s_35), I(0), I(0x30u)}); // memset
        c.put8((s_35 + 0x2u), static_cast<uint8_t>(boneA_35));
        c.put8((s_35 + 0x3u), static_cast<uint8_t>(boneB_35));
        c.putF((s_35 + 0x4u), blend__35);
        c.putF((s_35 + 0x8u), radius_35);
        c.putF((s_35 + 0x10u), ax_35);
        c.putF((s_35 + 0x14u), ay_35);
        c.putF((s_35 + 0x18u), az_35);
        c.putF((s_35 + 0x1Cu), 1.0f);
        c.putF((s_35 + 0x20u), bx_35);
        c.putF((s_35 + 0x24u), by_35);
        c.putF((s_35 + 0x28u), bz_35);
        c.putF((s_35 + 0x2Cu), 1.0f);
    }
    s_36 = 0x61B030u;
    boneA_36 = 4;
    boneB_36 = 4;
    blend__36 = 1.0f;
    radius_36 = 0.075f;
    ax_36 = 0.0f;
    ay_36 = 0.06f;
    az_36 = 0.02f;
    bx_36 = 0.0f;
    by_36 = 0.06f;
    bz_36 = 0.02f;
    {
        c.call(0x3A52F0u, 0x2E0648u, {I(s_36), I(0), I(0x30u)}); // memset
        c.put8((s_36 + 0x2u), static_cast<uint8_t>(boneA_36));
        c.put8((s_36 + 0x3u), static_cast<uint8_t>(boneB_36));
        c.putF((s_36 + 0x4u), blend__36);
        c.putF((s_36 + 0x8u), radius_36);
        c.putF((s_36 + 0x10u), ax_36);
        c.putF((s_36 + 0x14u), ay_36);
        c.putF((s_36 + 0x18u), az_36);
        c.putF((s_36 + 0x1Cu), 1.0f);
        c.putF((s_36 + 0x20u), bx_36);
        c.putF((s_36 + 0x24u), by_36);
        c.putF((s_36 + 0x28u), bz_36);
        c.putF((s_36 + 0x2Cu), 1.0f);
    }
    s_37 = 0x61B060u;
    boneA_37 = 4;
    boneB_37 = 4;
    blend__37 = 1.0f;
    radius_37 = 0.075f;
    ax_37 = 0.0f;
    ay_37 = 0.02f;
    az_37 = 0.02f;
    bx_37 = 0.0f;
    by_37 = 0.02f;
    bz_37 = 0.02f;
    {
        c.call(0x3A52F0u, 0x2E06A0u, {I(s_37), I(0), I(0x30u)}); // memset
        c.put8((s_37 + 0x2u), static_cast<uint8_t>(boneA_37));
        c.put8((s_37 + 0x3u), static_cast<uint8_t>(boneB_37));
        c.putF((s_37 + 0x4u), blend__37);
        c.putF((s_37 + 0x8u), radius_37);
        c.putF((s_37 + 0x10u), ax_37);
        c.putF((s_37 + 0x14u), ay_37);
        c.putF((s_37 + 0x18u), az_37);
        c.putF((s_37 + 0x1Cu), 1.0f);
        c.putF((s_37 + 0x20u), bx_37);
        c.putF((s_37 + 0x24u), by_37);
        c.putF((s_37 + 0x28u), bz_37);
        c.putF((s_37 + 0x2Cu), 1.0f);
    }
    s_38 = 0x61B090u;
    boneA_38 = 3;
    boneB_38 = 3;
    blend__38 = 1.0f;
    radius_38 = 0.055f;
    ax_38 = 0.0f;
    ay_38 = 0.01f;
    az_38 = 0.0f;
    bx_38 = 0.0f;
    by_38 = 0.01f;
    bz_38 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2E06FCu, {I(s_38), I(0), I(0x30u)}); // memset
        c.put8((s_38 + 0x2u), static_cast<uint8_t>(boneA_38));
        c.put8((s_38 + 0x3u), static_cast<uint8_t>(boneB_38));
        c.putF((s_38 + 0x4u), blend__38);
        c.putF((s_38 + 0x8u), radius_38);
        c.putF((s_38 + 0x10u), ax_38);
        c.putF((s_38 + 0x14u), ay_38);
        c.putF((s_38 + 0x18u), az_38);
        c.putF((s_38 + 0x1Cu), 1.0f);
        c.putF((s_38 + 0x20u), bx_38);
        c.putF((s_38 + 0x24u), by_38);
        c.putF((s_38 + 0x28u), bz_38);
        c.putF((s_38 + 0x2Cu), 1.0f);
    }
    s_39 = 0x61B0C0u;
    boneA_39 = 2;
    boneB_39 = 2;
    blend__39 = 1.0f;
    radius_39 = 0.09f;
    ax_39 = 0.0f;
    ay_39 = 0.195f;
    az_39 = (-0.03f);
    bx_39 = 0.0f;
    by_39 = 0.195f;
    bz_39 = (-0.03f);
    {
        c.call(0x3A52F0u, 0x2E0758u, {I(s_39), I(0), I(0x30u)}); // memset
        c.put8((s_39 + 0x2u), static_cast<uint8_t>(boneA_39));
        c.put8((s_39 + 0x3u), static_cast<uint8_t>(boneB_39));
        c.putF((s_39 + 0x4u), blend__39);
        c.putF((s_39 + 0x8u), radius_39);
        c.putF((s_39 + 0x10u), ax_39);
        c.putF((s_39 + 0x14u), ay_39);
        c.putF((s_39 + 0x18u), az_39);
        c.putF((s_39 + 0x1Cu), 1.0f);
        c.putF((s_39 + 0x20u), bx_39);
        c.putF((s_39 + 0x24u), by_39);
        c.putF((s_39 + 0x28u), bz_39);
        c.putF((s_39 + 0x2Cu), 1.0f);
    }
    s_40 = 0x61B0F0u;
    boneA_40 = 5;
    boneB_40 = 5;
    blend__40 = 1.0f;
    radius_40 = 0.09f;
    ax_40 = (-0.03f);
    ay_40 = (-0.015f);
    az_40 = 0.0f;
    bx_40 = (-0.03f);
    by_40 = (-0.015f);
    bz_40 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2E07A4u, {I(s_40), I(0), I(0x30u)}); // memset
        c.put8((s_40 + 0x2u), static_cast<uint8_t>(boneA_40));
        c.put8((s_40 + 0x3u), static_cast<uint8_t>(boneB_40));
        c.putF((s_40 + 0x4u), blend__40);
        c.putF((s_40 + 0x8u), radius_40);
        c.putF((s_40 + 0x10u), ax_40);
        c.putF((s_40 + 0x14u), ay_40);
        c.putF((s_40 + 0x18u), az_40);
        c.putF((s_40 + 0x1Cu), 1.0f);
        c.putF((s_40 + 0x20u), bx_40);
        c.putF((s_40 + 0x24u), by_40);
        c.putF((s_40 + 0x28u), bz_40);
        c.putF((s_40 + 0x2Cu), 1.0f);
    }
    s_41 = 0x61B120u;
    boneA_41 = 11;
    boneB_41 = 11;
    blend__41 = 1.0f;
    radius_41 = 0.09f;
    ax_41 = 0.03f;
    ay_41 = (-0.015f);
    az_41 = 0.0f;
    bx_41 = 0.03f;
    by_41 = (-0.015f);
    bz_41 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2E07F8u, {I(s_41), I(0), I(0x30u)}); // memset
        c.put8((s_41 + 0x2u), static_cast<uint8_t>(boneA_41));
        c.put8((s_41 + 0x3u), static_cast<uint8_t>(boneB_41));
        c.putF((s_41 + 0x4u), blend__41);
        c.putF((s_41 + 0x8u), radius_41);
        c.putF((s_41 + 0x10u), ax_41);
        c.putF((s_41 + 0x14u), ay_41);
        c.putF((s_41 + 0x18u), az_41);
        c.putF((s_41 + 0x1Cu), 1.0f);
        c.putF((s_41 + 0x20u), bx_41);
        c.putF((s_41 + 0x24u), by_41);
        c.putF((s_41 + 0x28u), bz_41);
        c.putF((s_41 + 0x2Cu), 1.0f);
    }
    s_42 = 0x61B150u;
    boneA_42 = 4;
    boneB_42 = 4;
    blend__42 = 1.0f;
    radius_42 = 0.075f;
    ax_42 = 0.0f;
    ay_42 = 0.06f;
    az_42 = 0.02f;
    bx_42 = 0.0f;
    by_42 = 0.06f;
    bz_42 = 0.02f;
    {
        c.call(0x3A52F0u, 0x2E084Cu, {I(s_42), I(0), I(0x30u)}); // memset
        c.put8((s_42 + 0x2u), static_cast<uint8_t>(boneA_42));
        c.put8((s_42 + 0x3u), static_cast<uint8_t>(boneB_42));
        c.putF((s_42 + 0x4u), blend__42);
        c.putF((s_42 + 0x8u), radius_42);
        c.putF((s_42 + 0x10u), ax_42);
        c.putF((s_42 + 0x14u), ay_42);
        c.putF((s_42 + 0x18u), az_42);
        c.putF((s_42 + 0x1Cu), 1.0f);
        c.putF((s_42 + 0x20u), bx_42);
        c.putF((s_42 + 0x24u), by_42);
        c.putF((s_42 + 0x28u), bz_42);
        c.putF((s_42 + 0x2Cu), 1.0f);
    }
    s_43 = 0x61B180u;
    boneA_43 = 4;
    boneB_43 = 4;
    blend__43 = 1.0f;
    radius_43 = 0.075f;
    ax_43 = 0.0f;
    ay_43 = 0.02f;
    az_43 = 0.02f;
    bx_43 = 0.0f;
    by_43 = 0.02f;
    bz_43 = 0.02f;
    {
        c.call(0x3A52F0u, 0x2E08A4u, {I(s_43), I(0), I(0x30u)}); // memset
        c.put8((s_43 + 0x2u), static_cast<uint8_t>(boneA_43));
        c.put8((s_43 + 0x3u), static_cast<uint8_t>(boneB_43));
        c.putF((s_43 + 0x4u), blend__43);
        c.putF((s_43 + 0x8u), radius_43);
        c.putF((s_43 + 0x10u), ax_43);
        c.putF((s_43 + 0x14u), ay_43);
        c.putF((s_43 + 0x18u), az_43);
        c.putF((s_43 + 0x1Cu), 1.0f);
        c.putF((s_43 + 0x20u), bx_43);
        c.putF((s_43 + 0x24u), by_43);
        c.putF((s_43 + 0x28u), bz_43);
        c.putF((s_43 + 0x2Cu), 1.0f);
    }
    s_44 = 0x61B1B0u;
    boneA_44 = 3;
    boneB_44 = 3;
    blend__44 = 1.0f;
    radius_44 = 0.055f;
    ax_44 = 0.0f;
    ay_44 = 0.01f;
    az_44 = 0.0f;
    bx_44 = 0.0f;
    by_44 = 0.01f;
    bz_44 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2E090Cu, {I(s_44), I(0), I(0x30u)}); // memset
        c.put8((s_44 + 0x2u), static_cast<uint8_t>(boneA_44));
        c.put8((s_44 + 0x3u), static_cast<uint8_t>(boneB_44));
        c.putF((s_44 + 0x4u), blend__44);
        c.putF((s_44 + 0x8u), radius_44);
        c.putF((s_44 + 0x10u), ax_44);
        c.putF((s_44 + 0x14u), ay_44);
        c.putF((s_44 + 0x18u), az_44);
        c.putF((s_44 + 0x1Cu), 1.0f);
        c.putF((s_44 + 0x20u), bx_44);
        c.putF((s_44 + 0x24u), by_44);
        c.putF((s_44 + 0x28u), bz_44);
        c.putF((s_44 + 0x2Cu), 1.0f);
    }
    s_45 = 0x61B1E0u;
    boneA_45 = 2;
    boneB_45 = 2;
    blend__45 = 1.0f;
    radius_45 = 0.09f;
    ax_45 = 0.0f;
    ay_45 = 0.195f;
    az_45 = (-0.03f);
    bx_45 = 0.0f;
    by_45 = 0.195f;
    bz_45 = (-0.03f);
    {
        c.call(0x3A52F0u, 0x2E0970u, {I(s_45), I(0), I(0x30u)}); // memset
        c.put8((s_45 + 0x2u), static_cast<uint8_t>(boneA_45));
        c.put8((s_45 + 0x3u), static_cast<uint8_t>(boneB_45));
        c.putF((s_45 + 0x4u), blend__45);
        c.putF((s_45 + 0x8u), radius_45);
        c.putF((s_45 + 0x10u), ax_45);
        c.putF((s_45 + 0x14u), ay_45);
        c.putF((s_45 + 0x18u), az_45);
        c.putF((s_45 + 0x1Cu), 1.0f);
        c.putF((s_45 + 0x20u), bx_45);
        c.putF((s_45 + 0x24u), by_45);
        c.putF((s_45 + 0x28u), bz_45);
        c.putF((s_45 + 0x2Cu), 1.0f);
    }
    s_46 = 0x61B210u;
    boneA_46 = 5;
    boneB_46 = 5;
    blend__46 = 1.0f;
    radius_46 = 0.09f;
    ax_46 = (-0.03f);
    ay_46 = (-0.015f);
    az_46 = 0.0f;
    bx_46 = (-0.03f);
    by_46 = (-0.015f);
    bz_46 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2E09C4u, {I(s_46), I(0), I(0x30u)}); // memset
        c.put8((s_46 + 0x2u), static_cast<uint8_t>(boneA_46));
        c.put8((s_46 + 0x3u), static_cast<uint8_t>(boneB_46));
        c.putF((s_46 + 0x4u), blend__46);
        c.putF((s_46 + 0x8u), radius_46);
        c.putF((s_46 + 0x10u), ax_46);
        c.putF((s_46 + 0x14u), ay_46);
        c.putF((s_46 + 0x18u), az_46);
        c.putF((s_46 + 0x1Cu), 1.0f);
        c.putF((s_46 + 0x20u), bx_46);
        c.putF((s_46 + 0x24u), by_46);
        c.putF((s_46 + 0x28u), bz_46);
        c.putF((s_46 + 0x2Cu), 1.0f);
    }
    s_47 = 0x61B240u;
    boneA_47 = 11;
    boneB_47 = 11;
    blend__47 = 1.0f;
    radius_47 = 0.09f;
    ax_47 = 0.03f;
    ay_47 = (-0.015f);
    az_47 = 0.0f;
    bx_47 = 0.03f;
    by_47 = (-0.015f);
    bz_47 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2E0A14u, {I(s_47), I(0), I(0x30u)}); // memset
        c.put8((s_47 + 0x2u), static_cast<uint8_t>(boneA_47));
        c.put8((s_47 + 0x3u), static_cast<uint8_t>(boneB_47));
        c.putF((s_47 + 0x4u), blend__47);
        c.putF((s_47 + 0x8u), radius_47);
        c.putF((s_47 + 0x10u), ax_47);
        c.putF((s_47 + 0x14u), ay_47);
        c.putF((s_47 + 0x18u), az_47);
        c.putF((s_47 + 0x1Cu), 1.0f);
        c.putF((s_47 + 0x20u), bx_47);
        c.putF((s_47 + 0x24u), by_47);
        c.putF((s_47 + 0x28u), bz_47);
        c.putF((s_47 + 0x2Cu), 1.0f);
    }
done:
    return c.leave();
}
}

extern const Function kCode2D[285] = {
    {"cBgmData_UpdateLoad", 0x2D0068u, &callEntry<&f2D0068<kamite::native::RealEnv>>},
    {"cBgmData_LoadNumbered", 0x2D0128u, &callEntry<&f2D0128<kamite::native::RealEnv>>},
    {"cBgmData_LoadNamed", 0x2D0220u, &callEntry<&f2D0220<kamite::native::RealEnv>>},
    {"cBgmData_IsReadDone", 0x2D0318u, &callEntry<&f2D0318<kamite::native::RealEnv>>},
    {"cBgmData_AddLoadBits", 0x2D0350u, &leafEntry<&f2D0350<kamite::native::RealEnv>>},
    {"cBgmData_Relocate", 0x2D0360u, &callEntry<&f2D0360<kamite::native::RealEnv>>},
    {"cBgmData_HasLoadBits", 0x2D03D0u, &leafEntry<&f2D03D0<kamite::native::RealEnv>>},
    {"cBgmData_PrepareDecode", 0x2D03E8u, &callEntry<&f2D03E8<kamite::native::RealEnv>>},
    {"cBgmData_GetHeadPtr", 0x2D04F8u, &callEntry<&f2D04F8<kamite::native::RealEnv>>},
    {"cBgmData_GetTblPtr", 0x2D0528u, &callEntry<&f2D0528<kamite::native::RealEnv>>},
    {"cSnd_GetBgmLinkPtr", 0x2D0578u, &leafEntry<&f2D0578<kamite::native::RealEnv>>},
    {"cSnd_GetBgmEntryPtr", 0x2D0598u, &leafEntry<&f2D0598<kamite::native::RealEnv>>},
    {"func_002D05B8", 0x2D05B8u, &leafEntry<&f2D05B8<kamite::native::RealEnv>>},
    {"func_002D05D8", 0x2D05D8u, &leafEntry<&f2D05D8<kamite::native::RealEnv>>},
    {"cSnd_SetBgmTblNo", 0x2D0630u, &callEntry<&f2D0630<kamite::native::RealEnv>>},
    {"func_002D0658", 0x2D0658u, &callEntry<&f2D0658<kamite::native::RealEnv>>},
    {"cSnd_SetBgmAttr", 0x2D0728u, &callEntry<&f2D0728<kamite::native::RealEnv>>},
    {"cSnd_AddBgmAttr", 0x2D0748u, &leafEntry<&f2D0748<kamite::native::RealEnv>>},
    {"cSnd_ClearBgmAttr", 0x2D0758u, &leafEntry<&f2D0758<kamite::native::RealEnv>>},
    {"cSnd_GetBgmAttr", 0x2D0770u, &leafEntry<&f2D0770<kamite::native::RealEnv>>},
    {"cSnd_SetBgmDefAttr", 0x2D0780u, &callEntry<&f2D0780<kamite::native::RealEnv>>},
    {"cSnd_AddBgmDefAttr", 0x2D07A8u, &callEntry<&f2D07A8<kamite::native::RealEnv>>},
    {"cSnd_ClearBgmDefAttr", 0x2D07D8u, &callEntry<&f2D07D8<kamite::native::RealEnv>>},
    {"cSnd_SetBgmFadeOutTimeAll", 0x2D0820u, &loopEntry<&f2D0820<kamite::native::RealEnv>>},
    {"cSnd_BgmStageChange", 0x2D0850u, &callEntry<&f2D0850<kamite::native::RealEnv>>},
    {"cSnd_BgmControl", 0x2D0938u, &callEntry<&f2D0938<kamite::native::RealEnv>>},
    {"cSnd_SetBgmState", 0x2D0AB8u, &leafEntry<&f2D0AB8<kamite::native::RealEnv>>},
    {"SetBgmTbl", 0x2D0AC0u, &callEntry<&f2D0AC0<kamite::native::RealEnv>>},
    {"func_002D0B88", 0x2D0B88u, &loopEntry<&f2D0B88<kamite::native::RealEnv>>},
    {"cSnd_IsEnemyAlive", 0x2D0C10u, &callEntry<&f2D0C10<kamite::native::RealEnv>>},
    {"cSnd_BgmReqFromEnemies", 0x2D0CD0u, &callEntry<&f2D0CD0<kamite::native::RealEnv>>},
    {"cSnd_GetStageBgmReq", 0x2D0D70u, &callEntry<&f2D0D70<kamite::native::RealEnv>>},
    {"func_002D0EA0", 0x2D0EA0u, &callEntry<&f2D0EA0<kamite::native::RealEnv>>},
    {"cSnd_BattleBgmAllPause", 0x2D1498u, &callEntry<&f2D1498<kamite::native::RealEnv>>},
    {"cSnd_BgmFlaggedNodeKick", 0x2D14F8u, &callEntry<&f2D14F8<kamite::native::RealEnv>>},
    {"cSnd_BgmEvIsPlaying", 0x2D1578u, &callEntry<&f2D1578<kamite::native::RealEnv>>},
    {"cSnd_BgmEventSet", 0x2D15A8u, &callEntry<&f2D15A8<kamite::native::RealEnv>>},
    {"cSnd_BgmEventStart", 0x2D1610u, &callEntry<&f2D1610<kamite::native::RealEnv>>},
    {"cSnd_BgmEventFade", 0x2D1768u, &callEntry<&f2D1768<kamite::native::RealEnv>>},
    {"cSnd_BgmEventStop", 0x2D1800u, &callEntry<&f2D1800<kamite::native::RealEnv>>},
    {"cSnd_BgmEvDataInit", 0x2D1900u, &callEntry<&f2D1900<kamite::native::RealEnv>>},
    {"cSnd_BgmEvDataEnd", 0x2D1958u, &callEntry<&f2D1958<kamite::native::RealEnv>>},
    {"cSnd_BgmEvDataCheck", 0x2D19D8u, &callEntry<&f2D19D8<kamite::native::RealEnv>>},
    {"cSnd_BgmEvCutSet", 0x2D1A30u, &callEntry<&f2D1A30<kamite::native::RealEnv>>},
    {"cSnd_BgmEvCutCheck", 0x2D1B70u, &callEntry<&f2D1B70<kamite::native::RealEnv>>},
    {"cSnd_BgmEvSet", 0x2D1C78u, &callEntry<&f2D1C78<kamite::native::RealEnv>>},
    {"cSnd_BgmEvStart", 0x2D1D00u, &callEntry<&f2D1D00<kamite::native::RealEnv>>},
    {"cSnd_BgmEvIsReady", 0x2D1DD0u, &callEntry<&f2D1DD0<kamite::native::RealEnv>>},
    {"cSnd_BgmEvFadeDefault", 0x2D1E18u, &callEntry<&f2D1E18<kamite::native::RealEnv>>},
    {"cSnd_BgmEvPause", 0x2D1E48u, &callEntry<&f2D1E48<kamite::native::RealEnv>>},
    {"cSnd_BgmEvReStart", 0x2D1EE8u, &callEntry<&f2D1EE8<kamite::native::RealEnv>>},
    {"cSnd_BgmEvFadeSet", 0x2D1FA0u, &callEntry<&f2D1FA0<kamite::native::RealEnv>>},
    {"cSnd_BgmEvAllSuspend", 0x2D2088u, &callEntry<&f2D2088<kamite::native::RealEnv>>},
    {"cSnd_BgmEvAllSignal", 0x2D20E0u, &callEntry<&f2D20E0<kamite::native::RealEnv>>},
    {"cSnd_BgmFadeOutAll", 0x2D2178u, &callEntry<&f2D2178<kamite::native::RealEnv>>},
    {"cSnd_AllocBgmNode", 0x2D2228u, &callEntry<&f2D2228<kamite::native::RealEnv>>},
    {"cSnd_FindBgmNode", 0x2D22B0u, &loopEntry<&f2D22B0<kamite::native::RealEnv>>},
    {"func_002D22F0", 0x2D22F0u, &callEntry<&f2D22F0<kamite::native::RealEnv>>},
    {"cSnd_BgmHitBeSet", 0x2D2C18u, &callEntry<&f2D2C18<kamite::native::RealEnv>>},
    {"cSnd_GetBgmHitScale", 0x2D2CF0u, &callEntry<&f2D2CF0<kamite::native::RealEnv>>},
    {"cSnd_SetBgmLevel", 0x2D2D68u, &leafEntry<&f2D2D68<kamite::native::RealEnv>>},
    {"cSnd_GetBgmData", 0x2D2D98u, &leafEntry<&f2D2D98<kamite::native::RealEnv>>},
    {"func_002D2DB0", 0x2D2DB0u, &leafEntry<&f2D2DB0<kamite::native::RealEnv>>},
    {"func_002D2DC8", 0x2D2DC8u, &callEntry<&f2D2DC8<kamite::native::RealEnv>>},
    {"Ring_stepToAccepted", 0x2D2E38u, &callEntry<&f2D2E38<kamite::native::RealEnv>>},
    {"BankTable_isKeyFree", 0x2D2EE8u, &callEntry<&f2D2EE8<kamite::native::RealEnv>>},
    {"ReqQueue_push", 0x2D2F78u, &callEntry<&f2D2F78<kamite::native::RealEnv>>},
    {"Forward2D2F78_2D3020", 0x2D3020u, &callEntry<&f2D3020<kamite::native::RealEnv>>},
    {"cSif_allocAndForward", 0x2D3050u, &callEntry<&f2D3050<kamite::native::RealEnv>>},
    {"func_002D30E0", 0x2D30E0u, &callEntry<&f2D30E0<kamite::native::RealEnv>>},
    {"Ring_findRejectedRecord", 0x2D3110u, &callEntry<&f2D3110<kamite::native::RealEnv>>},
    {"func_002D3190", 0x2D3190u, &leafEntry<&f2D3190<kamite::native::RealEnv>>},
    {"func_002D31B0", 0x2D31B0u, &callEntry<&f2D31B0<kamite::native::RealEnv>>},
    {"func_002D31E0", 0x2D31E0u, &callEntry<&f2D31E0<kamite::native::RealEnv>>},
    {"func_002D3200", 0x2D3200u, &leafEntry<&f2D3200<kamite::native::RealEnv>>},
    {"func_002D3210", 0x2D3210u, &leafEntry<&f2D3210<kamite::native::RealEnv>>},
    {"func_002D3220", 0x2D3220u, &callEntry<&f2D3220<kamite::native::RealEnv>>},
    {"func_002D3240", 0x2D3240u, &leafEntry<&f2D3240<kamite::native::RealEnv>>},
    {"StreamBuf_startRead", 0x2D3278u, &callEntry<&f2D3278<kamite::native::RealEnv>>},
    {"func_002D3388", 0x2D3388u, &callEntry<&f2D3388<kamite::native::RealEnv>>},
    {"func_002D34A8", 0x2D34A8u, &callEntry<&f2D34A8<kamite::native::RealEnv>>},
    {"func_002D36E8", 0x2D36E8u, &leafEntry<&f2D36E8<kamite::native::RealEnv>>},
    {"FreeResourceNode_2D3710", 0x2D3710u, &callEntry<&f2D3710<kamite::native::RealEnv>>},
    {"func_002D3750", 0x2D3750u, &callEntry<&f2D3750<kamite::native::RealEnv>>},
    {"cMovieTrack_start", 0x2D3BA8u, &callEntry<&f2D3BA8<kamite::native::RealEnv>>},
    {"func_002D3C78", 0x2D3C78u, &callEntry<&f2D3C78<kamite::native::RealEnv>>},
    {"func_002D3D88", 0x2D3D88u, &callEntry<&f2D3D88<kamite::native::RealEnv>>},
    {"ResHolder_release", 0x2D40F8u, &callEntry<&f2D40F8<kamite::native::RealEnv>>},
    {"func_002D4210", 0x2D4210u, &callEntry<&f2D4210<kamite::native::RealEnv>>},
    {"func_002D4248", 0x2D4248u, &callEntry<&f2D4248<kamite::native::RealEnv>>},
    {"func_002D42B0", 0x2D42B0u, &leafEntry<&f2D42B0<kamite::native::RealEnv>>},
    {"func_002D42E0", 0x2D42E0u, &leafEntry<&f2D42E0<kamite::native::RealEnv>>},
    {"cMovieTrack_stop", 0x2D42F8u, &callEntry<&f2D42F8<kamite::native::RealEnv>>},
    {"func_002D4340", 0x2D4340u, &callEntry<&f2D4340<kamite::native::RealEnv>>},
    {"func_002D45B0", 0x2D45B0u, &callEntry<&f2D45B0<kamite::native::RealEnv>>},
    {"func_002D4B08", 0x2D4B08u, &callEntry<&f2D4B08<kamite::native::RealEnv>>},
    {"cSpline_setBasePoint", 0x2D4DC8u, &callEntry<&f2D4DC8<kamite::native::RealEnv>>},
    {"cSpline_getPoint", 0x2D4EF8u, &callEntry<&f2D4EF8<kamite::native::RealEnv>>},
    {"func_002D4FC0", 0x2D4FC0u, &loopEntry<&f2D4FC0<kamite::native::RealEnv>>},
    {"func_002D5000", 0x2D5000u, &callEntry<&f2D5000<kamite::native::RealEnv>>},
    {"func_002D5070", 0x2D5070u, &leafEntry<&f2D5070<kamite::native::RealEnv>>},
    {"func_002D5080", 0x2D5080u, &leafEntry<&f2D5080<kamite::native::RealEnv>>},
    {"cTaskManager__ctor", 0x2D50C0u, &leafEntry<&f2D50C0<kamite::native::RealEnv>>},
    {"EntTable_init", 0x2D50E8u, &callEntry<&f2D50E8<kamite::native::RealEnv>>},
    {"func_002D51C0", 0x2D51C0u, &callEntry<&f2D51C0<kamite::native::RealEnv>>},
    {"TaskPool_runAll", 0x2D51F0u, &callEntry<&f2D51F0<kamite::native::RealEnv>>},
    {"cTaskManager_runTasksWithWait", 0x2D5358u, &callEntry<&f2D5358<kamite::native::RealEnv>>},
    {"func_002D5440", 0x2D5440u, &leafEntry<&f2D5440<kamite::native::RealEnv>>},
    {"cTaskManager_execute", 0x2D5470u, &callEntry<&f2D5470<kamite::native::RealEnv>>},
    {"cTaskManager_execute_2D54F0", 0x2D54F0u, &callEntry<&f2D54F0<kamite::native::RealEnv>>},
    {"func_002D5580", 0x2D5580u, &callEntry<&f2D5580<kamite::native::RealEnv>>},
    {"func_002D5610", 0x2D5610u, &loopEntry<&f2D5610<kamite::native::RealEnv>>},
    {"cTaskPool_killAll", 0x2D56A8u, &callEntry<&f2D56A8<kamite::native::RealEnv>>},
    {"cTaskWork__dtor", 0x2D5708u, &callEntry<&f2D5708<kamite::native::RealEnv>>},
    {"func_002D5768", 0x2D5768u, &leafEntry<&f2D5768<kamite::native::RealEnv>>},
    {"func_002D5788", 0x2D5788u, &leafEntry<&f2D5788<kamite::native::RealEnv>>},
    {"func_002D5790", 0x2D5790u, &callEntry<&f2D5790<kamite::native::RealEnv>>},
    {"func_002D5890", 0x2D5890u, &callEntry<&f2D5890<kamite::native::RealEnv>>},
    {"func_002D58B8", 0x2D58B8u, &callEntry<&f2D58B8<kamite::native::RealEnv>>},
    {"func_002D58E8", 0x2D58E8u, &callEntry<&f2D58E8<kamite::native::RealEnv>>},
    {"func_002D5918", 0x2D5918u, &leafEntry<&f2D5918<kamite::native::RealEnv>>},
    {"cTaskWork_kill", 0x2D59F0u, &callEntry<&f2D59F0<kamite::native::RealEnv>>},
    {"func_002D5B30", 0x2D5B30u, &loopEntry<&f2D5B30<kamite::native::RealEnv>>},
    {"GetOrInit_460D78_2D5BB8", 0x2D5BB8u, &callEntry<&f2D5BB8<kamite::native::RealEnv>>},
    {"GetOrInit_460D80_2D5BF8", 0x2D5BF8u, &callEntry<&f2D5BF8<kamite::native::RealEnv>>},
    {"cTaskManager__dtor", 0x2D5C38u, &callEntry<&f2D5C38<kamite::native::RealEnv>>},
    {"cSceTaskManager__dtor", 0x2D5CA8u, &callEntry<&f2D5CA8<kamite::native::RealEnv>>},
    {"cSceTaskManager__tf", 0x2D5CD8u, &callEntry<&f2D5CD8<kamite::native::RealEnv>>},
    {"CustomIDWork__ctor", 0x2D5D60u, &leafEntry<&f2D5D60<kamite::native::RealEnv>>},
    {"CustomIDWork__dtor", 0x2D5D80u, &callEntry<&f2D5D80<kamite::native::RealEnv>>},
    {"CustomIDWork_Initialize", 0x2D5DA8u, &leafEntry<&f2D5DA8<kamite::native::RealEnv>>},
    {"CustomIDWork_SetDisp", 0x2D6490u, &leafEntry<&f2D6490<kamite::native::RealEnv>>},
    {"CustomIDWork_SetNoDisp", 0x2D64D0u, &leafEntry<&f2D64D0<kamite::native::RealEnv>>},
    {"CustomIDWork_SetChildNoDisp", 0x2D6510u, &leafEntry<&f2D6510<kamite::native::RealEnv>>},
    {"CustomIDWork_SetNumber", 0x2D6548u, &leafEntry<&f2D6548<kamite::native::RealEnv>>},
    {"CustomIDWork_SetMessNo", 0x2D6560u, &leafEntry<&f2D6560<kamite::native::RealEnv>>},
    {"func_002D6578", 0x2D6578u, &leafEntry<&f2D6578<kamite::native::RealEnv>>},
    {"func_002D65A0", 0x2D65A0u, &leafEntry<&f2D65A0<kamite::native::RealEnv>>},
    {"func_002D65D0", 0x2D65D0u, &leafEntry<&f2D65D0<kamite::native::RealEnv>>},
    {"func_002D65F8", 0x2D65F8u, &leafEntry<&f2D65F8<kamite::native::RealEnv>>},
    {"CustomIDWork_SetLocalPosX", 0x2D6630u, &leafEntry<&f2D6630<kamite::native::RealEnv>>},
    {"CustomIDWork_SetLocalPosY", 0x2D6658u, &leafEntry<&f2D6658<kamite::native::RealEnv>>},
    {"CustomIDWork_SetLocalPosXY", 0x2D6680u, &leafEntry<&f2D6680<kamite::native::RealEnv>>},
    {"CustomIDWork_SetOffsetPosX", 0x2D66D0u, &leafEntry<&f2D66D0<kamite::native::RealEnv>>},
    {"CustomIDWork_SetOffsetPosY", 0x2D66F8u, &leafEntry<&f2D66F8<kamite::native::RealEnv>>},
    {"CustomIDWork_SetOffsetPosXY", 0x2D6720u, &leafEntry<&f2D6720<kamite::native::RealEnv>>},
    {"CustomIDWork_SetMoveOffsetPosX", 0x2D6768u, &leafEntry<&f2D6768<kamite::native::RealEnv>>},
    {"CustomIDWork_SetMoveOffsetPosXSin", 0x2D67B0u, &leafEntry<&f2D67B0<kamite::native::RealEnv>>},
    {"CustomIDWork_SetMoveOffsetPosY", 0x2D67F0u, &leafEntry<&f2D67F0<kamite::native::RealEnv>>},
    {"CustomIDWork_SetMoveOffsetPosYSin", 0x2D6838u, &leafEntry<&f2D6838<kamite::native::RealEnv>>},
    {"CustomIDWork_ResetMoveOffsetPos", 0x2D6870u, &leafEntry<&f2D6870<kamite::native::RealEnv>>},
    {"CustomIDWork_SetColorAnimNormal_2D6898", 0x2D6898u, &leafEntry<&f2D6898<kamite::native::RealEnv>>},
    {"CustomIDWork_SetColorAnimNormal_2D68D8", 0x2D68D8u, &leafEntry<&f2D68D8<kamite::native::RealEnv>>},
    {"CustomIDWork_SetColorAnimSin", 0x2D6910u, &leafEntry<&f2D6910<kamite::native::RealEnv>>},
    {"CustomIDWork_ResetColorAnim", 0x2D6948u, &leafEntry<&f2D6948<kamite::native::RealEnv>>},
    {"CustomIDWork_SetScaleAnimNormal", 0x2D6968u, &leafEntry<&f2D6968<kamite::native::RealEnv>>},
    {"func_002D69A8", 0x2D69A8u, &leafEntry<&f2D69A8<kamite::native::RealEnv>>},
    {"CustomIDWork_SetScaleAnimSin", 0x2D69F0u, &leafEntry<&f2D69F0<kamite::native::RealEnv>>},
    {"CustomIDWork_ResetScaleAnim", 0x2D6A30u, &leafEntry<&f2D6A30<kamite::native::RealEnv>>},
    {"LightData_Load", 0x2D6A60u, &callEntry<&f2D6A60<kamite::native::RealEnv>>},
    {"func_002D6D80", 0x2D6D80u, &loopEntry<&f2D6D80<kamite::native::RealEnv>>},
    {"func_002D6F40", 0x2D6F40u, &callEntry<&f2D6F40<kamite::native::RealEnv>>},
    {"func_002D73E0", 0x2D73E0u, &callEntry<&f2D73E0<kamite::native::RealEnv>>},
    {"func_002D74B8", 0x2D74B8u, &leafEntry<&f2D74B8<kamite::native::RealEnv>>},
    {"cWorldLight_Move", 0x2D7560u, &callEntry<&f2D7560<kamite::native::RealEnv>>},
    {"func_002D8008", 0x2D8008u, &callEntry<&f2D8008<kamite::native::RealEnv>>},
    {"func_002D8070", 0x2D8070u, &leafEntry<&f2D8070<kamite::native::RealEnv>>},
    {"func_002D81A0", 0x2D81A0u, &leafEntry<&f2D81A0<kamite::native::RealEnv>>},
    {"cWorldLight_savePreset", 0x2D82A0u, &loopEntry<&f2D82A0<kamite::native::RealEnv>>},
    {"cWorldLight_Light_curent_set", 0x2D8408u, &callEntry<&f2D8408<kamite::native::RealEnv>>},
    {"cWorldLight_Light_curent_set2", 0x2D8810u, &loopEntry<&f2D8810<kamite::native::RealEnv>>},
    {"cWorldLight_loadPreset", 0x2D8A10u, &loopEntry<&f2D8A10<kamite::native::RealEnv>>},
    {"func_002D8C60", 0x2D8C60u, &leafEntry<&f2D8C60<kamite::native::RealEnv>>},
    {"cWorldLight_Gaibu_set_off", 0x2D8DE0u, &leafEntry<&f2D8DE0<kamite::native::RealEnv>>},
    {"cWorldLight_startFade", 0x2D8E18u, &leafEntry<&f2D8E18<kamite::native::RealEnv>>},
    {"cWorldLight_getAreaFog", 0x2D8EB0u, &loopEntry<&f2D8EB0<kamite::native::RealEnv>>},
    {"cWorldLight_Get_LightNum", 0x2D8FF8u, &leafEntry<&f2D8FF8<kamite::native::RealEnv>>},
    {"cWorldLight_Get_LightData", 0x2D9000u, &leafEntry<&f2D9000<kamite::native::RealEnv>>},
    {"cWorldLight_getExtra", 0x2D9018u, &leafEntry<&f2D9018<kamite::native::RealEnv>>},
    {"cWorldLight_Get_LightData2", 0x2D9038u, &loopEntry<&f2D9038<kamite::native::RealEnv>>},
    {"cWorldLight_Set_LightData", 0x2D90B0u, &callEntry<&f2D90B0<kamite::native::RealEnv>>},
    {"cWorldLight_Del_LightData", 0x2D9158u, &loopEntry<&f2D9158<kamite::native::RealEnv>>},
    {"cWorldLight_getTblValue", 0x2D9360u, &loopEntry<&f2D9360<kamite::native::RealEnv>>},
    {"func_002D9458", 0x2D9458u, &loopEntry<&f2D9458<kamite::native::RealEnv>>},
    {"func_002D9778", 0x2D9778u, &callEntry<&f2D9778<kamite::native::RealEnv>>},
    {"Forward2D9458_2D98A0", 0x2D98A0u, &callEntry<&f2D98A0<kamite::native::RealEnv>>},
    {"cWorldLight_Init_SatanLight", 0x2D98C0u, &callEntry<&f2D98C0<kamite::native::RealEnv>>},
    {"func_002D9B70", 0x2D9B70u, &callEntry<&f2D9B70<kamite::native::RealEnv>>},
    {"func_002D9BA0", 0x2D9BA0u, &callEntry<&f2D9BA0<kamite::native::RealEnv>>},
    {"cWorldTime_gameInit", 0x2D9BC0u, &leafEntry<&f2D9BC0<kamite::native::RealEnv>>},
    {"func_002D9BC8", 0x2D9BC8u, &leafEntry<&f2D9BC8<kamite::native::RealEnv>>},
    {"func_002D9BD0", 0x2D9BD0u, &leafEntry<&f2D9BD0<kamite::native::RealEnv>>},
    {"func_002D9BD8", 0x2D9BD8u, &leafEntry<&f2D9BD8<kamite::native::RealEnv>>},
    {"func_002D9BE0", 0x2D9BE0u, &callEntry<&f2D9BE0<kamite::native::RealEnv>>},
    {"func_002D9C10", 0x2D9C10u, &leafEntry<&f2D9C10<kamite::native::RealEnv>>},
    {"func_002D9CA8", 0x2D9CA8u, &leafEntry<&f2D9CA8<kamite::native::RealEnv>>},
    {"cWorldTime_setGlobalTime", 0x2D9D40u, &leafEntry<&f2D9D40<kamite::native::RealEnv>>},
    {"func_002D9D48", 0x2D9D48u, &leafEntry<&f2D9D48<kamite::native::RealEnv>>},
    {"func_002D9D50", 0x2D9D50u, &leafEntry<&f2D9D50<kamite::native::RealEnv>>},
    {"cWorldTime_getGlobalHMS", 0x2D9DB8u, &callEntry<&f2D9DB8<kamite::native::RealEnv>>},
    {"cWorldTime_getStageHMS", 0x2D9DE8u, &callEntry<&f2D9DE8<kamite::native::RealEnv>>},
    {"dbClass__ctor", 0x2D9E18u, &leafEntry<&f2D9E18<kamite::native::RealEnv>>},
    {"dbClass__dtor", 0x2D9E30u, &callEntry<&f2D9E30<kamite::native::RealEnv>>},
    {"func_002D9E98", 0x2D9E98u, &callEntry<&f2D9E98<kamite::native::RealEnv>>},
    {"GetOrInit_D00460D88_2D9EC8", 0x2D9EC8u, &callEntry<&f2D9EC8<kamite::native::RealEnv>>},
    {"func_002D9F08", 0x2D9F08u, &callEntry<&f2D9F08<kamite::native::RealEnv>>},
    {"dbEffErr__dtor", 0x2D9F30u, &callEntry<&f2D9F30<kamite::native::RealEnv>>},
    {"func_002D9F68", 0x2D9F68u, &callEntry<&f2D9F68<kamite::native::RealEnv>>},
    {"GetOrInit_460D90_2D9FF8", 0x2D9FF8u, &callEntry<&f2D9FF8<kamite::native::RealEnv>>},
    {"Dest_ck", 0x2DA2D0u, &callEntry<&f2DA2D0<kamite::native::RealEnv>>},
    {"Turn_dest_Y", 0x2DA468u, &callEntry<&f2DA468<kamite::native::RealEnv>>},
    {"func_002DA7A8", 0x2DA7A8u, &callEntry<&f2DA7A8<kamite::native::RealEnv>>},
    {"Ang_mult_late", 0x2DA8D8u, &callEntry<&f2DA8D8<kamite::native::RealEnv>>},
    {"func_002DA940", 0x2DA940u, &leafEntry<&f2DA940<kamite::native::RealEnv>>},
    {"Add_nullspeed", 0x2DA9B8u, &callEntry<&f2DA9B8<kamite::native::RealEnv>>},
    {"Add_nullspeedDir", 0x2DA9E0u, &callEntry<&f2DA9E0<kamite::native::RealEnv>>},
    {"func_002DAA40", 0x2DAA40u, &callEntry<&f2DAA40<kamite::native::RealEnv>>},
    {"func_002DACE8", 0x2DACE8u, &callEntry<&f2DACE8<kamite::native::RealEnv>>},
    {"func_002DAF68", 0x2DAF68u, &leafEntry<&f2DAF68<kamite::native::RealEnv>>},
    {"func_002DB008", 0x2DB008u, &leafEntry<&f2DB008<kamite::native::RealEnv>>},
    {"func_002DB0D0", 0x2DB0D0u, &callEntry<&f2DB0D0<kamite::native::RealEnv>>},
    {"displayScrollLayer", 0x2DB2B0u, &loopEntry<&f2DB2B0<kamite::native::RealEnv>>},
    {"setAlphaScrollLayer", 0x2DB318u, &loopEntry<&f2DB318<kamite::native::RealEnv>>},
    {"setColorScrollLayer", 0x2DB370u, &loopEntry<&f2DB370<kamite::native::RealEnv>>},
    {"setScrollFlagScrollLayer", 0x2DB3E8u, &loopEntry<&f2DB3E8<kamite::native::RealEnv>>},
    {"displayOmLayer", 0x2DB478u, &loopEntry<&f2DB478<kamite::native::RealEnv>>},
    {"SetSuspendScrollLayerAll", 0x2DB518u, &loopEntry<&f2DB518<kamite::native::RealEnv>>},
    {"GetViewScrollIdAll", 0x2DB5A0u, &loopEntry<&f2DB5A0<kamite::native::RealEnv>>},
    {"SetViewScrollIdAll", 0x2DB620u, &loopEntry<&f2DB620<kamite::native::RealEnv>>},
    {"Getplayer", 0x2DB6B0u, &leafEntry<&f2DB6B0<kamite::native::RealEnv>>},
    {"GetJacket", 0x2DB6C0u, &leafEntry<&f2DB6C0<kamite::native::RealEnv>>},
    {"Pos_probeGroundBelow", 0x2DB6D0u, &callEntry<&f2DB6D0<kamite::native::RealEnv>>},
    {"func_002DB770", 0x2DB770u, &callEntry<&f2DB770<kamite::native::RealEnv>>},
    {"func_002DB7A8", 0x2DB7A8u, &callEntry<&f2DB7A8<kamite::native::RealEnv>>},
    {"func_002DB7E0", 0x2DB7E0u, &callEntry<&f2DB7E0<kamite::native::RealEnv>>},
    {"PromptOwner_offerActionPrompt", 0x2DB8B8u, &callEntry<&f2DB8B8<kamite::native::RealEnv>>},
    {"cPlayer_tryTrigger", 0x2DB978u, &callEntry<&f2DB978<kamite::native::RealEnv>>},
    {"SetActionKickBomb", 0x2DBA00u, &callEntry<&f2DBA00<kamite::native::RealEnv>>},
    {"func_002DBA88", 0x2DBA88u, &callEntry<&f2DBA88<kamite::native::RealEnv>>},
    {"func_002DBB08", 0x2DBB08u, &callEntry<&f2DBB08<kamite::native::RealEnv>>},
    {"func_002DBB90", 0x2DBB90u, &callEntry<&f2DBB90<kamite::native::RealEnv>>},
    {"SetActionStamp", 0x2DBC10u, &callEntry<&f2DBC10<kamite::native::RealEnv>>},
    {"func_002DBCA0", 0x2DBCA0u, &callEntry<&f2DBCA0<kamite::native::RealEnv>>},
    {"func_002DBD40", 0x2DBD40u, &callEntry<&f2DBD40<kamite::native::RealEnv>>},
    {"func_002DBE08", 0x2DBE08u, &callEntry<&f2DBE08<kamite::native::RealEnv>>},
    {"func_002DBE98", 0x2DBE98u, &callEntry<&f2DBE98<kamite::native::RealEnv>>},
    {"func_002DBF20", 0x2DBF20u, &callEntry<&f2DBF20<kamite::native::RealEnv>>},
    {"func_002DBFB0", 0x2DBFB0u, &callEntry<&f2DBFB0<kamite::native::RealEnv>>},
    {"func_002DC078", 0x2DC078u, &callEntry<&f2DC078<kamite::native::RealEnv>>},
    {"func_002DC108", 0x2DC108u, &callEntry<&f2DC108<kamite::native::RealEnv>>},
    {"func_002DC1D0", 0x2DC1D0u, &callEntry<&f2DC1D0<kamite::native::RealEnv>>},
    {"func_002DC260", 0x2DC260u, &callEntry<&f2DC260<kamite::native::RealEnv>>},
    {"func_002DC2F0", 0x2DC2F0u, &callEntry<&f2DC2F0<kamite::native::RealEnv>>},
    {"func_002DC390", 0x2DC390u, &callEntry<&f2DC390<kamite::native::RealEnv>>},
    {"func_002DC420", 0x2DC420u, &callEntry<&f2DC420<kamite::native::RealEnv>>},
    {"func_002DC4B8", 0x2DC4B8u, &callEntry<&f2DC4B8<kamite::native::RealEnv>>},
    {"func_002DC548", 0x2DC548u, &callEntry<&f2DC548<kamite::native::RealEnv>>},
    {"func_002DC5E0", 0x2DC5E0u, &callEntry<&f2DC5E0<kamite::native::RealEnv>>},
    {"func_002DC670", 0x2DC670u, &callEntry<&f2DC670<kamite::native::RealEnv>>},
    {"func_002DC740", 0x2DC740u, &callEntry<&f2DC740<kamite::native::RealEnv>>},
    {"func_002DC898", 0x2DC898u, &callEntry<&f2DC898<kamite::native::RealEnv>>},
    {"SetActionJumpUp", 0x2DC920u, &callEntry<&f2DC920<kamite::native::RealEnv>>},
    {"func_002DCA58", 0x2DCA58u, &callEntry<&f2DCA58<kamite::native::RealEnv>>},
    {"SetActionJumpDown", 0x2DCAD8u, &callEntry<&f2DCAD8<kamite::native::RealEnv>>},
    {"func_002DCCD0", 0x2DCCD0u, &callEntry<&f2DCCD0<kamite::native::RealEnv>>},
    {"func_002DCD50", 0x2DCD50u, &callEntry<&f2DCD50<kamite::native::RealEnv>>},
    {"func_002DD270", 0x2DD270u, &callEntry<&f2DD270<kamite::native::RealEnv>>},
    {"func_002DD300", 0x2DD300u, &callEntry<&f2DD300<kamite::native::RealEnv>>},
    {"func_002DD3C0", 0x2DD3C0u, &callEntry<&f2DD3C0<kamite::native::RealEnv>>},
    {"func_002DD480", 0x2DD480u, &callEntry<&f2DD480<kamite::native::RealEnv>>},
    {"func_002DD540", 0x2DD540u, &callEntry<&f2DD540<kamite::native::RealEnv>>},
    {"func_002DD600", 0x2DD600u, &callEntry<&f2DD600<kamite::native::RealEnv>>},
    {"func_002DD6C0", 0x2DD6C0u, &callEntry<&f2DD6C0<kamite::native::RealEnv>>},
    {"func_002DD7B0", 0x2DD7B0u, &callEntry<&f2DD7B0<kamite::native::RealEnv>>},
    {"func_002DD870", 0x2DD870u, &callEntry<&f2DD870<kamite::native::RealEnv>>},
    {"func_002DD930", 0x2DD930u, &callEntry<&f2DD930<kamite::native::RealEnv>>},
    {"func_002DD9F0", 0x2DD9F0u, &callEntry<&f2DD9F0<kamite::native::RealEnv>>},
    {"func_002DDAB0", 0x2DDAB0u, &callEntry<&f2DDAB0<kamite::native::RealEnv>>},
    {"Pos_getGroundY", 0x2DDD18u, &callEntry<&f2DDD18<kamite::native::RealEnv>>},
    {"getItemNumInRoom", 0x2DDDF8u, &callEntry<&f2DDDF8<kamite::native::RealEnv>>},
    {"GetEm00CharIndex", 0x2DDEA0u, &loopEntry<&f2DDEA0<kamite::native::RealEnv>>},
    {"EmClothInit", 0x2DE980u, &callEntry<&f2DE980<kamite::native::RealEnv>>},
    {"EmClothMove", 0x2DF860u, &callEntry<&f2DF860<kamite::native::RealEnv>>},
    {"func_002DF938", 0x2DF938u, &leafEntry<&f2DF938<kamite::native::RealEnv>>},
    {"func_002DF950", 0x2DF950u, &callEntry<&f2DF950<kamite::native::RealEnv>>},
};
}
