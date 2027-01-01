// Written by tools/decomp (decomp.h): the decomp's C at 0x2A0000 to 0x2AFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/002a02d0.c

// func_002A02D0
template <class Env>
bool f2A02D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    int32_t p1{};
    int32_t p2{};
    int32_t xo{};
    int32_t yo{};
    int32_t fix{};
    int32_t i{};
    int32_t yh{};
    [[maybe_unused]] uint32_t once0{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    p1 = static_cast<int32_t>(c.arg(1));
    p2 = static_cast<int32_t>(c.arg(2));
    xo = static_cast<int32_t>(c.arg(3));
    yo = static_cast<int32_t>(c.arg(4));
    fix = static_cast<int32_t>(c.arg(5));
    yh = (yo >> 1);
    c.call(0x299868u, 0x2A0328u, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A0340u, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A0388u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>(((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(p2))) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A03A0u, {I(ctx_), I(INT64_C(67)), I(static_cast<int64_t>((UINT64_C(0x64) | (static_cast<uint64_t>(fix) << 32))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A040Cu, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(p1)))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A041Cu, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x2A0498u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(i, 32))) | (static_cast<uint64_t>((add((mul(i, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A04C0u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A0508u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((add((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)), xo))) | (static_cast<uint64_t>((add((shl(c.s32(0x586B80u), 4)), yh))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A0564u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C1180u), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C118Cu), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A05A0u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((add(0x8000, xo))) | (static_cast<uint64_t>((add((shl((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 4)), yh))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        i = add(i, 1);
    }
    c.put32((ctx_ + 0x10018u), c.s32((ctx_ + 0x10018u)) ^ 1);
done:
    return c.leave();
}

// ---- src/cod/002a0608.c

// func_002A0608
template <class Env>
bool f2A0608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    int32_t p1{};
    int32_t p2{};
    int32_t xo{};
    int32_t yo{};
    int32_t fix{};
    int32_t i{};
    int32_t yh{};
    [[maybe_unused]] uint32_t once0{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    p1 = static_cast<int32_t>(c.arg(1));
    p2 = static_cast<int32_t>(c.arg(2));
    xo = static_cast<int32_t>(c.arg(3));
    yo = static_cast<int32_t>(c.arg(4));
    fix = static_cast<int32_t>(c.arg(5));
    yh = (yo >> 1);
    c.call(0x299868u, 0x2A0660u, {I(ctx_), I(INT64_C(63)), I(INT64_C(255))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A0678u, {I(ctx_), I(INT64_C(0)), I(INT64_C(854))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A06C0u, {I(ctx_), I(INT64_C(77)), I(static_cast<int64_t>((((static_cast<uint64_t>(((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(p2))) >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A06D8u, {I(ctx_), I(INT64_C(67)), I(static_cast<int64_t>((UINT64_C(0x68) | (static_cast<uint64_t>(fix) << 32))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A0744u, {I(ctx_), I(INT64_C(7)), I(static_cast<int64_t>((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(p1)))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000))))}); // PushEntryAtField10000_299868
    c.call(0x299868u, 0x2A0754u, {I(ctx_), I(INT64_C(21)), I(INT64_C(96))}); // PushEntryAtField10000_299868
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x2A07D0u, {I(ctx_), I(INT64_C(65)), I(static_cast<int64_t>((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A07F8u, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) | (static_cast<uint64_t>((c.u32((ctx_ + 0x10018u)) << 4)) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A0840u, {I(ctx_), I(INT64_C(13)), I(static_cast<int64_t>(((static_cast<uint64_t>((add((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)), xo))) | (static_cast<uint64_t>((add((shl(c.s32(0x586B80u), 4)), yh))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A089Cu, {I(ctx_), I(INT64_C(3)), I(static_cast<int64_t>((static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C1180u), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) | (static_cast<uint64_t>((static_cast<uint32_t>((shl((quotient(c.s32(0x3C118Cu), 2)), 4))) + (c.u32((ctx_ + 0x10018u)) * 0x12u))) << 16))))}); // PushEntryAtField10000_299868
            c.call(0x299868u, 0x2A08D8u, {I(ctx_), I(INT64_C(5)), I(static_cast<int64_t>(((static_cast<uint64_t>((add(0x8000, xo))) | (static_cast<uint64_t>((add((shl((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 4)), yh))) << 16)) | UINT64_C(0xFFFF00000000))))}); // PushEntryAtField10000_299868
        }
        i = add(i, 1);
    }
    c.put32((ctx_ + 0x10018u), c.s32((ctx_ + 0x10018u)) ^ 1);
done:
    return c.leave();
}

// ---- ntb/src/classCFILTER_TAG.cpp

// classCFILTER_TAG_Filter_main
template <class Env>
bool f2A0940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t pSys{};
    uint32_t frame{};
    uint8_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32(0x747A80u) & 0x4000000u) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
    }
    else
    {
        frame = 0xE00u;
    }
    c.call(0x2998D8u, 0x2A0988u, {I(self), I8(0u), I(UINT64_C(0xE))}); // beginGif__16classCFILTER_TAGUcUl
    c.call(0x299868u, 0x2A099Cu, {I(self), I(59), I(UINT64_C(0x8000000000))}); // addReg__16classCFILTER_TAGiUl
    if (((!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0)) && ((((c.u64((self + 0x140C8u)) & UINT64_C(0x80)) != 0) || ((c.u64((self + 0x14098u)) & UINT64_C(0x2)) != 0)) || ((c.u64((self + 0x140C8u)) & UINT64_C(0x4018)) != 0))))
    {
        c.call(0x299DE0u, 0x2A09E0u, {I(self)}); // drawDepthAlpha__16classCFILTER_TAG
    }
    if ((c.u64((self + 0x140C8u)) & UINT64_C(0x100)) != 0)
    {
        c.call(0x29F7D8u, 0x2A0A00u, {I(self)}); // drawAfterImage__16classCFILTER_TAG
    }
    if ((c.u64((self + 0x140C8u)) & UINT64_C(0x2)) != 0)
    {
        c.call(0x29AC10u, 0x2A0A18u, {I(self)}); // drawBlur__16classCFILTER_TAG
    }
    if ((c.u64((self + 0x140C8u)) & UINT64_C(0x20)) != 0)
    {
        c.call(0x29BAB8u, 0x2A0A30u, {I(self)}); // drawCrossBlur__16classCFILTER_TAG
    }
    if ((((c.u64((self + 0x140C8u)) & UINT64_C(0x40)) != 0) && (!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0))))
    {
        c.call(0x29CE70u, 0x2A0A4Cu, {I(self)}); // drawColorClut__16classCFILTER_TAG
    }
    if ((((c.u64((self + 0x140C8u)) & UINT64_C(0x80)) != 0) && (!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0))))
    {
        c.call(0x29DA70u, 0x2A0A68u, {I(self)}); // drawColorClut2__16classCFILTER_TAG
    }
    if ((((c.u64((self + 0x140C8u)) & UINT64_C(0x8)) != 0) && (!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0))))
    {
        c.call(0x29E8E0u, 0x2A0A84u, {I(self)}); // drawDepthBlur__16classCFILTER_TAG
    }
    if ((((c.u64((self + 0x140C8u)) & UINT64_C(0x4000)) != 0) && (!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0))))
    {
        c.call(0x2A39A8u, 0x2A0AA0u, {I(self)}); // drawDepthBlur2__16classCFILTER_TAG
    }
    if ((((c.u64((self + 0x140C8u)) & UINT64_C(0x10)) != 0) && (!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0))))
    {
        c.call(0x29E2C0u, 0x2A0ABCu, {I(self)}); // drawAlphaClut__16classCFILTER_TAG
    }
    if ((c.u64((self + 0x14098u)) & UINT64_C(0x1)) != 0)
    {
        c.call(0x2A0C60u, 0x2A0AD4u, {I(self)}); // drawAlphaLevel__16classCFILTER_TAG
    }
    if ((c.u64((self + 0x14098u)) & UINT64_C(0x2)) != 0)
    {
        c.call(0x2A10E8u, 0x2A0AECu, {I(self)}); // drawDepthLevel__16classCFILTER_TAG
    }
    t3 = (c.u64((self + 0x14098u)) & UINT64_C(0x4)) != 0;
    if (t3 == 0)
    {
        {
            t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A24u)) >> 5) & UINT64_C(0x1)) != 0);
        }
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        c.call(0x2A1640u, 0x2A0B20u, {I(self)}); // drawGray__16classCFILTER_TAG
    }
    if (((((c.u64((self + 0x140C8u)) & UINT64_C(0x400)) != 0) || ((c.u32(0x747A24u) & 0x20000u) != 0)) || ((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0)))
    {
        c.call(0x2A1BF8u, 0x2A0B5Cu, {I(self)}); // drawMonoClut__16classCFILTER_TAG
    }
    else
    {
        c.put8((self + 0x19AD8u), 0u);
        c.put16((self + 0x19ADAu), 0u);
    }
    c.call(0x299908u, 0x2A0B80u, {I(self)}); // endGif__16classCFILTER_TAG
    c.call(0x2998D8u, 0x2A0B90u, {I(self), I8(1u), I(UINT64_C(0xE))}); // beginGif__16classCFILTER_TAGUcUl
    c.call(0x299868u, 0x2A0BA0u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0BB0u, {I(self), I(25), I(c.u64((pSys + 0x490u)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0BC4u, {I(self), I(79), I(UINT64_C(0xA0000F8))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0BD4u, {I(self), I(72), I(UINT64_C(0x50000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0C00u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0C30u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299908u, 0x2A0C38u, {I(self)}); // endGif__16classCFILTER_TAG
    c.call(0x299948u, 0x2A0C40u, {I(self)}); // flush__16classCFILTER_TAG
done:
    return c.leave();
}

// func_002A0C60
template <class Env>
bool f2A0C60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    self = static_cast<uint32_t>(c.arg(0));
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
    }
    else
    {
        frame = 0xE00u;
    }
    c.call(0x299868u, 0x2A0CB8u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0CFCu, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0D40u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0D68u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0D78u, {I(self), I(67), I(UINT64_C(0x2A))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0D90u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0DA0u, {I(self), I(72), I(UINT64_C(0x30000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0DB8u, {I(self), I(9), I(UINT64_C(0x3F0003F00))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0E08u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0E18u, {I(self), I(21), I(UINT64_C(0x0))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0E28u, {I(self), I(0), I(UINT64_C(0x316))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0E3Cu, {I(self), I(3), I(UINT64_C(0x80008))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0E74u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0EA0u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0EE4u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299908u, 0x2A0EECu, {I(self)}); // endGif__16classCFILTER_TAG
    c.call(0x299A28u, 0x2A0F00u, {I(self), I(0x1C04), I(0x3C1B00u)}); // loadClut__16classCFILTER_TAGiPUi
    c.call(0x2998D8u, 0x2A0F10u, {I(self), I8(0u), I(UINT64_C(0xE))}); // beginGif__16classCFILTER_TAGUcUl
    c.call(0x299868u, 0x2A0F20u, {I(self), I(0), I(UINT64_C(0x316))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0F30u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0F68u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0F90u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0FA4u, {I(self), I(59), I(UINT64_C(0x8000000000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A0FFCu, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x0)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1010u, {I(self), I(3), I(UINT64_C(0x80008))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1048u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1074u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A10B8u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
done:
    return c.leave();
}

// func_002A10E8
template <class Env>
bool f2A10E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x4B0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // clut
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    uint32_t disp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t color{};
    uint32_t alpha{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x400u);
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
        disp = 0u;
    }
    else
    {
        frame = 0xE00u;
        disp = 0u;
    }
    c.call(0x299868u, 0x2A1138u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1178u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A11C8u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1200u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1210u, {I(self), I(67), I(UINT64_C(0x2A))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1234u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1244u, {I(self), I(72), I(UINT64_C(0x30000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A125Cu, {I(self), I(9), I(UINT64_C(0x3F0003F00))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A12B8u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(disp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A12C8u, {I(self), I(21), I(UINT64_C(0x0))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A12D8u, {I(self), I(0), I(UINT64_C(0x316))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A12ECu, {I(self), I(3), I(UINT64_C(0x80008))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1324u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1354u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1188u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C1194u), 16)), 9))) << 16)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1398u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
    i = 256;
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            color = c.u32((0x3C1F00u + static_cast<uint32_t>((sub(i, 1))) * 4u));
            alpha = (quotient((color >> 24), 2u));
            c.put32((o0 + static_cast<uint32_t>((sub(i, 1))) * 4u), ((color & 0xFFFFFFu) | (alpha << 24)));
        }
        i = sub(i, 1);
    }
    c.call(0x299908u, 0x2A13ECu, {I(self)}); // endGif__16classCFILTER_TAG
    c.call(0x299A28u, 0x2A1408u, {I(self), I(0x1C04), I(0x3C1F00u)}); // loadClut__16classCFILTER_TAGiPUi
    c.call(0x2998D8u, 0x2A1418u, {I(self), I8(0u), I(UINT64_C(0xE))}); // beginGif__16classCFILTER_TAGUcUl
    c.call(0x299868u, 0x2A1428u, {I(self), I(0), I(UINT64_C(0x316))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1438u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1474u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A14A4u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A14B8u, {I(self), I(59), I(UINT64_C(0x8000000000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A14D0u, {I(self), I(67), I(UINT64_C(0x8000000044))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1530u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1544u, {I(self), I(3), I(UINT64_C(0x80008))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1588u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A15BCu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A160Cu, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
done:
    return c.leave();
}

// func_002A1640
template <class Env>
bool f2A1640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    pSys = 0x7474A0u;
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
    }
    else
    {
        frame = 0xE00u;
    }
    c.call(0x299868u, 0x2A1698u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A16A8u, {I(self), I(0), I(UINT64_C(0x316))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A16F8u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1740u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A175Cu, {I(self), I(65), I(UINT64_C(0x1FE000001FF0000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A178Cu, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A17D8u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11B8u), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A17F0u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x2999D0u, 0x2A1800u, {I(self), I(72), I(UINT64_C(0x30000))}); // addReg2__16classCFILTER_TAGiUl
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x2A1868u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((mul(c.s32(0x3C118Cu), 2)), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A1880u, {I(self), I(3), I(UINT64_C(0x80008))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A18BCu, {I(self), I(13), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 8)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A18E8u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul((mul(c.s32(0x3C118Cu), 2)), 16)), 9))) << 16)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A1930u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 8)), 16))) | (static_cast<uint64_t>((mul((add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
        }
        i = add(i, 1);
    }
    c.call(0x299908u, 0x2A1960u, {I(self)}); // endGif__16classCFILTER_TAG
    c.call(0x299A28u, 0x2A1978u, {I(self), I(0x1C04), I(0x3C1200u)}); // loadClut__16classCFILTER_TAGiPUi
    c.call(0x2998D8u, 0x2A1988u, {I(self), I8(0u), I(UINT64_C(0xE))}); // beginGif__16classCFILTER_TAGUcUl
    c.call(0x299868u, 0x2A1998u, {I(self), I(0), I(UINT64_C(0x316))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A19A8u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A19E0u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1A0Cu, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1A20u, {I(self), I(59), I(UINT64_C(0x8000000000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1A7Cu, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x0)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // addReg__16classCFILTER_TAGiUl
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x2A1AD8u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A1AF4u, {I(self), I(3), I(UINT64_C(0x80008))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A1B30u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A1B5Cu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A1BA0u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
        }
        i_2 = add(i_2, 1);
    }
done:
    return c.leave();
}

// func_002A1BF8
template <class Env>
bool f2A1BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    pSys = 0x7474A0u;
    if ((((c.u64((self + 0x140C8u)) & UINT64_C(0x400)) != 0) || ((c.u32(0x747A24u) & 0x20000u) != 0)))
    {
        c.put16((self + 0x142D0u), 4u);
        c.put16((self + 0x142F4u), 0u);
        c.put16((self + 0x142F6u), 0x14u);
        c.put16((self + 0x142F8u), 0xC8u);
        c.put16((self + 0x142FAu), 0xFFu);
        c.put32((self + 0x142D4u), 0x20202B2Bu);
        c.put32((self + 0x142D8u), 0x30203240u);
        c.put32((self + 0x142DCu), 0x806080A0u);
        c.put32((self + 0x142E0u), 0xFF608098u);
        c.put16((self + 0x142D2u), 4u);
        c.put32((self + 0x14304u), 0x60606060u);
        c.put32((self + 0x14308u), 0x60606060u);
        c.put32((self + 0x1430Cu), 0x60606060u);
        c.put32((self + 0x14310u), 0x60606060u);
        c.put16((self + 0x14324u), 0u);
        c.put16((self + 0x14326u), 0x14u);
        c.put16((self + 0x14328u), 0xC8u);
        c.put16((self + 0x1432Au), 0xFFu);
    }
    if ((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0)
    {
        c.put16((self + 0x142D0u), 4u);
        c.put16((self + 0x142F4u), 0u);
        c.put16((self + 0x142F6u), 0x50u);
        c.put16((self + 0x142F8u), 0x6Eu);
        c.put16((self + 0x142FAu), 0xFFu);
        c.put32((self + 0x142D4u), 0x10101010u);
        c.put32((self + 0x142D8u), 0x30303030u);
        c.put32((self + 0x142DCu), 0x40404040u);
        c.put32((self + 0x142E0u), 0xA0A0A0A0u);
        c.put16((self + 0x142D2u), 4u);
        c.put32((self + 0x14304u), 0x80808080u);
        c.put32((self + 0x14308u), 0x80808080u);
        c.put32((self + 0x1430Cu), 0x80808080u);
        c.put32((self + 0x14310u), 0x80808080u);
        c.put16((self + 0x14324u), 0u);
        c.put16((self + 0x14326u), 0x50u);
        c.put16((self + 0x14328u), 0x6Eu);
        c.put16((self + 0x1432Au), 0xFFu);
    }
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
    }
    else
    {
        frame = 0xE00u;
    }
    c.call(0x299868u, 0x2A1D80u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1D98u, {I(self), I(0), I(UINT64_C(0x316))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1DF4u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1E3Cu, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1E58u, {I(self), I(65), I(UINT64_C(0x1FE000001FF0000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1E8Cu, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1ED8u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11B8u), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1EF0u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A1F00u, {I(self), I(72), I(UINT64_C(0x30000))}); // addReg__16classCFILTER_TAGiUl
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x2A1F60u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((mul(c.s32(0x3C118Cu), 2)), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A1F78u, {I(self), I(3), I(UINT64_C(0x80008))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A1FB4u, {I(self), I(13), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 8)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A1FE0u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul((mul(c.s32(0x3C118Cu), 2)), 16)), 9))) << 16)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A2028u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 8)), 16))) | (static_cast<uint64_t>((mul((add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
        }
        i = add(i, 1);
    }
    c.call(0x2A2ED0u, 0x2A2078u, {I((self + 0x142D0u)), I(0x5A0780u), I(0), I(0x80808080u)}); // makeClut__FP19CLUT_COLOR_SET_WORKPUiiUi
    c.call(0x299908u, 0x2A2084u, {I(self)}); // endGif__16classCFILTER_TAG
    c.call(0x299A28u, 0x2A2094u, {I(self), I(0x1C04), I(0x5A0780u)}); // loadClut__16classCFILTER_TAGiPUi
    c.call(0x2998D8u, 0x2A20A4u, {I(self), I8(0u), I(UINT64_C(0xE))}); // beginGif__16classCFILTER_TAGUcUl
    c.call(0x299868u, 0x2A20B4u, {I(self), I(0), I(UINT64_C(0x356))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A20C4u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A20FCu, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A2128u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A213Cu, {I(self), I(59), I(UINT64_C(0x8000000000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A2164u, {I(self), I(67), I((UINT64_C(0x44) | (static_cast<uint64_t>(c.u8((self + 0x19AD8u))) << 32)))}); // addReg__16classCFILTER_TAGiUl
    c.put8((self + 0x19AD8u), 0x80u);
    c.put16((self + 0x19ADAu), static_cast<uint16_t>(c.s32(0x3C1180u)));
    c.call(0x299868u, 0x2A21D0u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // addReg__16classCFILTER_TAGiUl
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x2A2230u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A224Cu, {I(self), I(3), I(UINT64_C(0x80008))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A2288u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A22B4u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(static_cast<int32_t>(c.u16((self + 0x19ADAu))), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A22FCu, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), static_cast<int32_t>(c.u16((self + 0x19ADAu))))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
        }
        i_2 = add(i_2, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0011ecb0.c

// func_002A2358
template <class Env>
bool f2A2358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t d{};
    uint32_t s{};
    a0 = static_cast<uint32_t>(c.arg(0));
    d = static_cast<uint32_t>(c.arg(1));
    s = static_cast<uint32_t>(c.arg(2));
    c.put64(d, c.s64(s));
    c.copy((d + 0x8u), (s + 0x78u), 0x64u);
    c.copy((d + 0x6Cu), (s + 0xDCu), 0x64u);
    c.copy((d + 0xD0u), (s + 0x140u), 0x64u);
    c.copy((d + 0x134u), (s + 0x1A4u), 0x64u);
    c.copy((d + 0x1FCu), (s + 0x14u), 0x64u);
    c.copy((d + 0x198u), (s + 0x274u), 0x64u);
    c.put32((d + 0x260u), 0);
    c.putF((d + 0x264u), 255.0f);
    c.put8((d + 0x268u), c.u8((s + 0x26Cu)));
    c.put8((d + 0x269u), c.u8((s + 0x26Du)));
    c.put8((d + 0x26Au), c.u8((s + 0x10u)));
    c.put8((d + 0x26Bu), 0u);
    c.put16((d + 0x26Cu), c.u16((s + 0x26Eu)));
    c.put16((d + 0x26Eu), c.u16((s + 0x270u)));
    c.put16((d + 0x270u), c.u16((s + 0x272u)));
    c.put16((d + 0x272u), 0u);
done:
    return c.leave();
}

// ---- src/cod/002a2818.c

// func_002A2818
template <class Env>
bool f2A2818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t n{};
    uint32_t d{};
    uint32_t s{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    d = 0x59ACC8u;
    s = 0x0u;
    switch (n)
    {
        case 0:;
        s = 0x59B228u;
        break;
        case 1:;
        s = 0x59B4A0u;
        break;
        case 2:;
        s = 0x59B718u;
        break;
        case 3:;
        s = 0x59B990u;
        break;
        case 4:;
        s = 0x59BC08u;
        break;
        case 5:;
        s = 0x59AFB0u;
        break;
    }
    c.put64(d, c.s64(s));
    c.copy((d + 0x78u), (s + 0x8u), 0x64u);
    c.copy((d + 0xDCu), (s + 0x6Cu), 0x64u);
    c.copy((d + 0x140u), (s + 0xD0u), 0x64u);
    c.copy((d + 0x1A4u), (s + 0x134u), 0x64u);
    c.copy((d + 0x274u), (s + 0x198u), 0x64u);
    c.copy((d + 0x14u), (s + 0x1FCu), 0x64u);
    c.put8((d + 0x26Cu), c.u8((s + 0x268u)));
    c.put8((d + 0x10u), c.u8((s + 0x26Au)));
    c.put8((d + 0x26Du), c.u8((s + 0x269u)));
    c.putF((d + 0x8u), c.f32((s + 0x260u)));
    c.putF((d + 0xCu), c.f32((s + 0x264u)));
    c.put16((d + 0x26Eu), c.u16((s + 0x26Cu)));
    c.put16((d + 0x270u), c.u16((s + 0x26Eu)));
    c.put16((d + 0x272u), c.u16((s + 0x270u)));
    result = s;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f50a0.c

// SortPair_quicksort
template <class Env>
bool f2A2D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t key{};
    uint32_t val{};
    int32_t lo{};
    int32_t hi{};
    int16_t pivot{};
    int32_t i{};
    int32_t j{};
    int32_t bound{};
    int16_t t{};
    int32_t v{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    key = static_cast<uint32_t>(c.arg(0));
    val = static_cast<uint32_t>(c.arg(1));
    lo = static_cast<int32_t>(c.arg(2));
    hi = static_cast<int32_t>(c.arg(3));
    pivot = c.s16((key + static_cast<uint32_t>((quotient((add(lo, hi)), 2))) * 2u));
    i = lo;
    j = hi;
    for (;;)
    {
        {
            once1 = 0u;
            for (;;)
            {
                if (!(static_cast<int32_t>(c.s16((key + static_cast<uint32_t>(i) * 2u))) < static_cast<int32_t>(pivot))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    i = add(i, 1);
                }
            }
            once2 = 0u;
            for (;;)
            {
                if (!(static_cast<int32_t>(pivot) < static_cast<int32_t>(c.s16((key + static_cast<uint32_t>(j) * 2u))))) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    j = sub(j, 1);
                }
            }
            if (i >= j)
            {
                i = sub(i, 1);
                break;
            }
            t = c.s16((key + static_cast<uint32_t>(i) * 2u));
            c.put16((key + static_cast<uint32_t>(i) * 2u), c.s16((key + static_cast<uint32_t>(j) * 2u)));
            c.put16((key + static_cast<uint32_t>(j) * 2u), t);
            v = c.s32((val + static_cast<uint32_t>(i) * 4u));
            c.put32((val + static_cast<uint32_t>(i) * 4u), c.s32((val + static_cast<uint32_t>(j) * 4u)));
            c.put32((val + static_cast<uint32_t>(j) * 4u), v);
            i = add(i, 1);
            j = sub(j, 1);
        }
        c.loop();
    }
    if (lo < i)
    {
        bound = i;
        c.toItself(0x2A2EB0u, {I(key), I(val), I(lo), I(bound)});
        f2A2D60(env, ctx);
        c.fromItself(); // SortPair_quicksort
    }
    bound = (add(j, 1));
    if (bound < hi)
    {
        c.toItself(0x2A2EB0u, {I(key), I(val), I((add(j, 1))), I(hi)});
        f2A2D60(env, ctx);
        c.fromItself(); // SortPair_quicksort
    }
done:
    return c.leave();
}

// ---- ntb/src/classCFILTER_TAG.cpp

// func_002A2ED0
template <class Env>
bool f2A2ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // set
    uint32_t pSet{};
    uint32_t pClut{};
    int32_t mode{};
    uint32_t color{};
    int32_t colorNum{};
    int32_t alphaNum{};
    int32_t i{};
    float power{};
    float fov{};
    uint32_t t1{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t num{};
    float t2{};
    float t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t j_2{};
    uint32_t pos{};
    float t6{};
    uint32_t t7{};
    uint32_t from{};
    uint32_t to{};
    float numFloat{};
    int32_t r{};
    int32_t g{};
    int32_t b{};
    float stepR{};
    float stepG{};
    float stepB{};
    uint32_t pos_2{};
    uint32_t num_2{};
    uint32_t j_3{};
    uint32_t from_2{};
    uint32_t to_2{};
    float numFloat_2{};
    int32_t a{};
    float step{};
    pSet = static_cast<uint32_t>(c.arg(0));
    pClut = static_cast<uint32_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    color = static_cast<uint32_t>(c.arg(3));
    colorNum = static_cast<int32_t>(c.u16(pSet));
    alphaNum = static_cast<int32_t>(c.u16((pSet + 0x2u)));
    i = 0;
    c.unset(o0, 0x64u);
    c.copy(o0, pSet, 0x64u);
    power = 1.0f;
    if (mode == 1)
    {
        fov = c.f32((c.u32(0x5CAFF0u) + 0x250u));
        power = (fmul((fdiv(31.0f, (fmul(2.0f, fov)))), 2.0f));
    }
    j = 255;
    once0 = 0u;
    for (;;)
    {
        if (!(j >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((pClut + static_cast<uint32_t>(j) * 4u), 0x80FFFFFFu);
        }
        j = sub(j, 1);
    }
    if (colorNum != 0)
    {
        c.call(0x2A2D60u, 0x2A304Cu, {I((o0 + 0x24u)), I((o0 + 0x4u)), I(0), I((sub(colorNum, 1)))}); // sortPoint__FPsPUiii
        colorNum = sub(colorNum, 1);
        for (;;)
        {
            {
                c.call(0x3A1F38u, 0x2A3080u, {}, {(fdiv(toFloat(static_cast<int32_t>(c.u16(((o0 + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x24u)))), 255.0f)), power}); // powf
                t2 = c.f0();
                c.call(0x3A1F38u, 0x2A30ACu, {}, {(fdiv(toFloat(static_cast<int32_t>(c.u16(((o0 + static_cast<uint32_t>(i) * 2u) + 0x24u)))), 255.0f)), power}); // powf
                t3 = c.f0();
                c.call(0x31ED08u, 0x2A30B8u, {}, {(fmul(t2, 255.0f))}); // fptoui
                t4 = static_cast<uint32_t>(c.v0());
                c.call(0x31ED08u, 0x2A30C4u, {}, {(fmul(t3, 255.0f))}); // fptoui
                t5 = static_cast<uint32_t>(c.v0());
                num = ((t4 - t5) + 1u);
                j_2 = 0u;
                c.call(0x3A1F38u, 0x2A30E8u, {}, {(fdiv(toFloat(static_cast<int32_t>(c.u16(((o0 + static_cast<uint32_t>(i) * 2u) + 0x24u)))), 255.0f)), power}); // powf
                t6 = c.f0();
                c.call(0x31ED08u, 0x2A30F0u, {}, {(fmul(t6, 255.0f))}); // fptoui
                t7 = static_cast<uint32_t>(c.v0());
                pos = t7;
                from = c.u32(((o0 + static_cast<uint32_t>(i) * 4u) + 0x4u));
                to = c.u32(((o0 + static_cast<uint32_t>((add(i, 1))) * 4u) + 0x4u));
                if (mode != 0)
                {
                    num = num - (num >> 3);
                }
                numFloat = unsignedToFloat(num);
                r = static_cast<int32_t>(((to & 0xFFu) - (from & 0xFFu)));
                g = static_cast<int32_t>((((to & 0xFF00u) >> 8) - ((from & 0xFF00u) >> 8)));
                b = static_cast<int32_t>((((to & 0xFF0000u) >> 16) - ((from & 0xFF0000u) >> 16)));
                stepR = (fdiv(toFloat(r), numFloat));
                stepG = (fdiv(toFloat(g), numFloat));
                stepB = (fdiv(toFloat(b), numFloat));
                for (;;)
                {
                    {
                        if (((mode != 0) && (!((pos & 7u) != 0))))
                        {
                            c.put32((pClut + pos * 4u), color);
                            pos = pos + 1u;
                        }
                        r = toInt((fadd(unsignedToFloat((from & 0xFFu)), (fmul(stepR, unsignedToFloat(j_2))))));
                        g = toInt((fadd(unsignedToFloat(((from & 0xFF00u) >> 8)), (fmul(stepG, unsignedToFloat(j_2))))));
                        b = toInt((fadd(unsignedToFloat(((from & 0xFF0000u) >> 16)), (fmul(stepB, unsignedToFloat(j_2))))));
                        g = shl(g, 8);
                        b = shl(b, 16);
                        r = r & 255;
                        g = g & 0xFF00;
                        b = b & 0xFF0000;
                        c.put32((pClut + pos * 4u), (static_cast<uint32_t>(((r | g) | b)) | 0x80000000u));
                        j_2 = j_2 + 1u;
                        pos = pos + 1u;
                        num = num - 1u;
                    }
                    if (!(num != 0)) break;
                    c.loop();
                }
                i = add(i, 1);
                colorNum = sub(colorNum, 1);
            }
            if (!(colorNum != 0)) break;
            c.loop();
        }
    }
    i = 0;
    if (alphaNum != 0)
    {
        c.call(0x2A2D60u, 0x2A33FCu, {I((o0 + 0x54u)), I((o0 + 0x34u)), I(0), I((sub(alphaNum, 1)))}); // sortPoint__FPsPUiii
        alphaNum = sub(alphaNum, 1);
        for (;;)
        {
            {
                pos_2 = static_cast<uint32_t>(c.u16(((o0 + static_cast<uint32_t>(i) * 2u) + 0x54u)));
                num_2 = ((static_cast<uint32_t>(c.u16(((o0 + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x54u))) - pos_2) + 1u);
                j_3 = 0u;
                from_2 = c.u32(((o0 + static_cast<uint32_t>(i) * 4u) + 0x34u));
                to_2 = c.u32(((o0 + static_cast<uint32_t>((add(i, 1))) * 4u) + 0x34u));
                if (mode != 0)
                {
                    num_2 = num_2 - (num_2 >> 3);
                }
                numFloat_2 = unsignedToFloat(num_2);
                a = static_cast<int32_t>((((to_2 & 0xFF000000u) >> 24) - ((from_2 & 0xFF000000u) >> 24)));
                step = (fdiv(toFloat(a), numFloat_2));
                for (;;)
                {
                    {
                        if (((mode != 0) && (!((pos_2 & 7u) != 0))))
                        {
                            c.put32((pClut + pos_2 * 4u), color);
                            pos_2 = pos_2 + 1u;
                        }
                        a = toInt((fadd(unsignedToFloat(((from_2 & 0xFF000000u) >> 24)), (fmul(step, unsignedToFloat(j_3))))));
                        c.put32((pClut + pos_2 * 4u), ((c.u32((pClut + pos_2 * 4u)) & 0xFFFFFFu) | static_cast<uint32_t>((shl(a, 24)))));
                        j_3 = j_3 + 1u;
                        pos_2 = pos_2 + 1u;
                        num_2 = num_2 - 1u;
                    }
                    if (!(num_2 != 0)) break;
                    c.loop();
                }
                i = add(i, 1);
                alphaNum = sub(alphaNum, 1);
            }
            if (!(alphaNum != 0)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// Fil_clut_set
template <class Env>
bool f2A35E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t type{};
    uint32_t pCam{};
    uint32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t alpha{};
    float rate{};
    float dist{};
    uint32_t pCam_2{};
    int32_t z{};
    float t2{};
    float zMax{};
    float zMin{};
    float a{};
    float b{};
    float nearDist{};
    float farDist{};
    uint32_t t3{};
    int32_t num{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    type = static_cast<uint32_t>(c.arg(0));
    switch (type)
    {
        case 0u:;
        c.call(0x2A2ED0u, 0x2A36E4u, {I(0x59ACDCu), I(0x4A6100u), I(0), I(0x80808080u)}); // makeClut__FP19CLUT_COLOR_SET_WORKPUiiUi
        break;
        case 1u:;
        c.call(0x2A2ED0u, 0x2A36E4u, {I(0x59ADA4u), I(0x4A6100u), I(0), I(0x80808080u)}); // makeClut__FP19CLUT_COLOR_SET_WORKPUiiUi
        break;
        case 2u:;
        c.call(0x2A2ED0u, 0x2A36E4u, {I(0x59AE08u), I(0x4A6100u), I(1), I(0x80808080u)}); // makeClut__FP19CLUT_COLOR_SET_WORKPUiiUi
        break;
        case 4u:;
        c.call(0x2A2ED0u, 0x2A36A8u, {I(0x59AD40u), I(0x4A6100u), I(1), I(0u)}); // makeClut__FP19CLUT_COLOR_SET_WORKPUiiUi
        break;
        case 5u:;
        c.call(0x2A2ED0u, 0x2A36E4u, {I(0x59AE6Cu), I(0x4A6100u), I(0), I(0x80808080u)}); // makeClut__FP19CLUT_COLOR_SET_WORKPUiiUi
        break;
        case 6u:;
        c.call(0x2A2ED0u, 0x2A36E4u, {I(0x59AED0u), I(0x4A6100u), I(0), I(0x80808080u)}); // makeClut__FP19CLUT_COLOR_SET_WORKPUiiUi
        break;
        case 3u:;
        pCam = c.u32(0x5CAFF0u);
        i = 256;
        once0 = 0u;
        for (;;)
        {
            if (!(i != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                alpha = (quotient((c.u32((0x3C1680u + static_cast<uint32_t>((sub(i, 1))) * 4u)) >> 24), 2u));
                rate = (fsub(1.0f, (fdiv(unsignedToFloat(alpha), 255.0f))));
                alpha = 0u;
                pCam_2 = pCam;
                z = static_cast<int32_t>(((0xE0u - (c.u32((0x3C1680u + static_cast<uint32_t>((sub(i, 1))) * 4u)) >> 24)) << 5));
                {
                    zMax = (fmul((fdiv(2031585.0f, (fmul(2.0f, c.f32((pCam_2 + 0x250u)))))), 2.0f));
                    zMin = 1.0f;
                    a = (fdiv(fneg((fsub((fmul(zMax, 0.1f)), (600.0f)))), 599.9f));
                    b = (fdiv((fmul((fmul((fsub(zMax, zMin)), 6e+02f)), 0.1f)), 599.9f));
                    t2 = (fdiv(b, (fsub(toFloat(z), a))));
                }
                dist = t2;
                nearDist = c.f32(0x59ACD0u);
                farDist = c.f32(0x59ACD4u);
                if (flt(nearDist, dist))
                {
                    rate = (fmul((fsub(dist, nearDist)), (fdiv(128.0f, (fsub(farDist, nearDist))))));
                    c.call(0x31ED08u, 0x2A3808u, {}, {rate}); // fptoui
                    t3 = static_cast<uint32_t>(c.v0());
                    alpha = t3;
                    if (alpha > 0x80u)
                    {
                        alpha = 0x80u;
                    }
                }
                c.put32((0x4A6100u + static_cast<uint32_t>((sub(i, 1))) * 4u), ((c.u32((0x3C1680u + static_cast<uint32_t>((sub(i, 1))) * 4u)) & 0xFFFFFFu) | (alpha << 24)));
            }
            i = sub(i, 1);
        }
        break;
    }
    c.call(0x3AFF20u, 0x2A384Cu, {I(0)}); // FlushCache
    num = 256;
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(num != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32((0x4A6980u + static_cast<uint32_t>(i_2) * 4u), c.u32((0x4A6100u + c.u8((0x3BD758u + static_cast<uint32_t>(i_2))) * 4u)));
        }
        i_2 = add(i_2, 1);
        num = sub(num, 1);
    }
    c.call(0x3AFF20u, 0x2A38A0u, {I(0)}); // FlushCache
done:
    return c.leave();
}

// ---- src/cod/002a38e8.c

// katVu0ViewVolumeClip
template <class Env>
bool f2A38E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    __m128 vf8 = c.vf(8);
    __m128 vf12 = c.vf(12);
    __m128 acc = c.acc();
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    vf4 = c.quad(a1);
    vf5 = c.quad((a1 + 0x10u));
    vf6 = c.quad((a1 + 0x20u));
    vf7 = c.quad((a1 + 0x30u));
    vf8 = c.quad(a2);
    acc = PS2_VMUL(vf4, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(0, 0, 0, 0)));
    acc = PS2_VMADD(acc, vf5, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(1, 1, 1, 1)));
    acc = PS2_VMADD(acc, vf6, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(2, 2, 2, 2)));
    vf12 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(3, 3, 3, 3)));
    vclip(ctx, vf12, vf12);
    c.putQuad(a0, vf12);
    t1 = static_cast<int32_t>(ctx->vu0_clip_flags & 0xFFFFFFu);
    r = t1;
    result = r;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    c.setVf(8, vf8);
    c.setVf(12, vf12);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a3930.c

// func_002A3930
template <class Env>
bool f2A3930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    __m128 vf8 = c.vf(8);
    __m128 vf12 = c.vf(12);
    __m128 acc = c.acc();
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    vf8 = c.quad(a1);
    acc = PS2_VMUL(vf4, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(0, 0, 0, 0)));
    acc = PS2_VMADD(acc, vf5, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(1, 1, 1, 1)));
    acc = PS2_VMADD(acc, vf6, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(2, 2, 2, 2)));
    vf12 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(3, 3, 3, 3)));
    vclip(ctx, vf12, vf12);
    c.putQuad(a0, vf12);
    t1 = static_cast<int32_t>(ctx->vu0_clip_flags & 0xFFFFFFu);
    r = t1;
    result = r;
    goto done;
    c.noResult();
done:
    c.setVf(8, vf8);
    c.setVf(12, vf12);
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/classCFILTER_TAG.cpp

// func_002A39A8
template <class Env>
bool f2A39A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x4D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // clut
    uint32_t self{};
    uint32_t pSys{};
    uint32_t frame{};
    uint32_t disp{};
    int32_t half{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t alpha{};
    float rate{};
    float dist{};
    uint32_t t1{};
    uint32_t pCam{};
    int32_t z{};
    float t2{};
    float zMax{};
    float zMin{};
    float a{};
    float b{};
    float nearDist{};
    float farDist{};
    float x{};
    uint32_t t3{};
    float x_2{};
    int32_t t4{};
    int32_t r{};
    float t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t once4{};
    int32_t i_6{};
    [[maybe_unused]] uint32_t once5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x400u);
    pSys = 0x7474A0u;
    if (!((c.u32((pSys + 0x5E4u)) & 0x20000000u) != 0))
    {
        goto done;
    }
    if ((c.s32((pSys + 0x210u)) & 1) != 0)
    {
        frame = 0xE00u;
        disp = 0u;
    }
    else
    {
        frame = 0xE00u;
        disp = 0u;
    }
    if (c.s32((pSys + 0x214u)) != 0)
    {
        half = 0;
    }
    else
    {
        half = 0;
    }
    i = 256;
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            alpha = (quotient((c.u32((0x3C1680u + static_cast<uint32_t>((sub(i, 1))) * 4u)) >> 24), 2u));
            rate = (fsub(1.0f, (fdiv(unsignedToFloat(alpha), 255.0f))));
            alpha = 0u;
            pCam = c.u32(0x5CAFF0u);
            z = static_cast<int32_t>(((0xE0u - (c.u32((0x3C1680u + static_cast<uint32_t>((sub(i, 1))) * 4u)) >> 24)) << 5));
            {
                zMax = (fmul((fdiv(2031585.0f, (fmul(2.0f, c.f32((pCam + 0x250u)))))), 2.0f));
                zMin = 1.0f;
                a = (fdiv(fneg((fsub((fmul(zMax, 0.1f)), (600.0f)))), 599.9f));
                b = (fdiv((fmul((fmul((fsub(zMax, zMin)), 6e+02f)), 0.1f)), 599.9f));
                t2 = (fdiv(b, (fsub(toFloat(z), a))));
            }
            dist = t2;
            nearDist = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x14336u)))), 1e+02f));
            farDist = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x14338u)))), 1e+02f));
            if (flt(nearDist, dist))
            {
                x = (fmul((fsub(dist, nearDist)), (fdiv(128.0f, (fsub(farDist, nearDist))))));
                {
                    if (flt(x, 0.0f))
                    {
                        t7 = 0;
                    }
                    else
                    {
                        x_2 = x;
                        {
                            t5 = x_2;
                            t5 = bitsF(static_cast<uint32_t>(toInt(t5)));
                            t6 = static_cast<int32_t>(bitsOf(t5));
                            x_2 = t5;
                            r = t6;
                            t4 = r;
                        }
                        t7 = t4;
                    }
                    t3 = static_cast<uint32_t>(t7);
                }
                alpha = (t3 + 1u);
                if (alpha > 0x80u)
                {
                    alpha = 0x80u;
                }
            }
            if (flt(farDist, dist))
            {
                alpha = 0u;
            }
            c.put32((o0 + static_cast<uint32_t>((sub(i, 1))) * 4u), ((c.u32((0x3C1680u + static_cast<uint32_t>((sub(i, 1))) * 4u)) & 0xFFFFFFu) | (alpha << 24)));
        }
        i = sub(i, 1);
    }
    c.call(0x299908u, 0x2A3BE8u, {I(self)}); // endGif__16classCFILTER_TAG
    c.call(0x299A28u, 0x2A3BFCu, {I(self), I(0x1C04), I(o0)}); // loadClut__16classCFILTER_TAGiPUi
    c.call(0x2998D8u, 0x2A3C0Cu, {I(self), I8(0u), I(UINT64_C(0xE))}); // beginGif__16classCFILTER_TAGUcUl
    c.call(0x299868u, 0x2A3C24u, {I(self), I(9), I(UINT64_C(0x3F0003F05))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3C34u, {I(self), I(0), I(UINT64_C(0x316))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3C44u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3C90u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3CE0u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3CF4u, {I(self), I(59), I(UINT64_C(0x8000000000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3D04u, {I(self), I(21), I(UINT64_C(0x0))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3D60u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(disp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // addReg__16classCFILTER_TAGiUl
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x2A3DC0u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A3DDCu, {I(self), I(3), I(UINT64_C(0x80008))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A3E14u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A3E48u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1188u), 16)), 8))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C1194u), 16)), 8))) << 16)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A3E78u, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
        }
        i_2 = add(i_2, 1);
    }
    c.call(0x299868u, 0x2A3EB0u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3F00u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3F48u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3F58u, {I(self), I(72), I(UINT64_C(0x30000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3FB4u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A3FC4u, {I(self), I(21), I(UINT64_C(0x60))}); // addReg__16classCFILTER_TAGiUl
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x299868u, 0x2A4020u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_3, 32))) | (static_cast<uint64_t>((add((mul(i_3, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A4038u, {I(self), I(0), I(UINT64_C(0x316))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A404Cu, {I(self), I(3), I(UINT64_C(0x80008))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A408Cu, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A40BCu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 8))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 8))) << 16)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A40ECu, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
        }
        i_3 = add(i_3, 1);
    }
    c.call(0x299868u, 0x2A4124u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A4174u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A41BCu, {I(self), I(77), I((((static_cast<uint64_t>((quotient((c.u32(0x3C11ACu) + c.u32(0x3C11C8u)), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A41CCu, {I(self), I(72), I(UINT64_C(0x30000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A4228u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A4238u, {I(self), I(21), I(UINT64_C(0x60))}); // addReg__16classCFILTER_TAGiUl
    i_4 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i_4 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.call(0x299868u, 0x2A4290u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_4, 32))) | (static_cast<uint64_t>((add((mul(i_4, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A42A8u, {I(self), I(0), I(UINT64_C(0x316))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A42B8u, {I(self), I(3), I(UINT64_C(0x0))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A42FCu, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A432Cu, {I(self), I(3), I((static_cast<uint64_t>((mul((quotient(c.s32(0x3C1180u), 2)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x3C11B4u), 16))) << 16)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A435Cu, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
        }
        i_4 = add(i_4, 1);
    }
    c.call(0x299868u, 0x2A4394u, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A43E4u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((add((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16)), half))) << 32)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A4420u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A4430u, {I(self), I(72), I(UINT64_C(0x30000))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A44A0u, {I(self), I(7), I((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + c.u32(0x3C11C8u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A44B0u, {I(self), I(21), I(UINT64_C(0x60))}); // addReg__16classCFILTER_TAGiUl
    i_5 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(i_5 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.call(0x299868u, 0x2A4508u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_5, 32))) | (static_cast<uint64_t>((add((mul(i_5, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A4520u, {I(self), I(0), I(UINT64_C(0x316))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A4530u, {I(self), I(3), I(UINT64_C(0x0))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A4574u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A45A4u, {I(self), I(3), I((static_cast<uint64_t>((mul((quotient(c.s32(0x3C1180u), 2)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x3C11B4u), 16))) << 16)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A45D4u, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
        }
        i_5 = add(i_5, 1);
    }
    c.call(0x299868u, 0x2A460Cu, {I(self), I(63), I(UINT64_C(0xFF))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A465Cu, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A466Cu, {I(self), I(0), I(UINT64_C(0x356))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A46A4u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A46BCu, {I(self), I(67), I(UINT64_C(0x8000000044))}); // addReg__16classCFILTER_TAGiUl
    c.call(0x299868u, 0x2A4718u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // addReg__16classCFILTER_TAGiUl
    i_6 = 0;
    once5 = 0u;
    for (;;)
    {
        if (!(i_6 < (quotient(c.s32(0x3C1180u), 32)))) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            c.call(0x299868u, 0x2A4778u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_6, 32))) | (static_cast<uint64_t>((add((mul(i_6, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A4794u, {I(self), I(3), I(UINT64_C(0x100010))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A47D0u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A480Cu, {I(self), I(3), I((static_cast<uint64_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), 16))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C11B4u), 16)), 16))) << 16)))}); // addReg__16classCFILTER_TAGiUl
            c.call(0x299868u, 0x2A4850u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // addReg__16classCFILTER_TAGiUl
        }
        i_6 = add(i_6, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002a48a8.c

// func_002A48A8
template <class Env>
bool f2A48A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t p{};
    int32_t n{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        p = 0x586C00u;
        n = c.s32(0x3C118Cu);
        c.put32(0x586B80u, (sub(2048, (quotient(n, 2)))));
        c.putF(0x586B84u, (fsub(2048.0f, (fmul(c.f32(0x3C1190u), 0.5f)))));
        c.putF(0x586B88u, (fdiv(toFloat(n), 4.8e+02f)));
        c.put64((p + 0x140C8u), INT64_C(0));
        c.put64((p + 0x14098u), INT64_C(0));
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002A4950
template <class Env>
bool f2A4950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2A48A8u, 0x2A4964u, {I(1), I(0xFFFF)}); // func_002A48A8
done:
    return c.leave();
}

// ---- src/cod/002a4970.c

// func_002A4970
template <class Env>
bool f2A4970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t font{};
    uint32_t gw{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    font = static_cast<uint32_t>(c.arg(0));
    gw = 0x7474A0u;
    switch (c.s32((gw + 0x56Cu)))
    {
        case 0:;
        c.call(0x31CCF0u, 0x2A49B8u, {I(c.u32((gw + 0x558u))), I(0x44ACE0u), I(0)}); // SearchData
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2A49D4u, {I(c.u32((gw + 0x558u))), I(0x44ACE8u), I(0)}); // SearchData
        t2 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A49E8u, {I(font), I(0), I(t1), I(t2)}); // cFont_setTextureAddr
        c.call(0x31CCF0u, 0x2A49F8u, {I(c.u32((gw + 0x558u))), I(0x44ACE0u), I(1)}); // SearchData
        t3 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2A4A0Cu, {I(c.u32((gw + 0x558u))), I(0x44ACE8u), I(1)}); // SearchData
        t4 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A4A20u, {I(font), I(1), I(t3), I(t4)}); // cFont_setTextureAddr
        c.call(0x31CCF0u, 0x2A4A30u, {I(c.u32((gw + 0x558u))), I(0x44ACE0u), I(2)}); // SearchData
        t5 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2A4A44u, {I(c.u32((gw + 0x558u))), I(0x44ACE8u), I(2)}); // SearchData
        t6 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A4A58u, {I(font), I(4), I(t5), I(t6)}); // cFont_setTextureAddr
        break;
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        case 5:;
        case 6:;
        c.call(0x31CCF0u, 0x2A4A84u, {I(c.u32((gw + 0x558u))), I(0x44ACE0u), I(0)}); // SearchData
        t7 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2A4AA0u, {I(c.u32((gw + 0x558u))), I(0x44ACE8u), I(0)}); // SearchData
        t8 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A4AB4u, {I(font), I(0), I(t7), I(t8)}); // cFont_setTextureAddr
        c.call(0x31CCF0u, 0x2A4AC4u, {I(c.u32((gw + 0x558u))), I(0x44ACE0u), I(0)}); // SearchData
        t9 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2A4AD8u, {I(c.u32((gw + 0x558u))), I(0x44ACE8u), I(1)}); // SearchData
        t10 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A4AECu, {I(font), I(4), I(t9), I(t10)}); // cFont_setTextureAddr
        break;
    }
    c.put32((font + 0x2A08Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/002a4b20.c

// func_002A4B20
template <class Env>
bool f2A4B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    int32_t a{};
    uint32_t t{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    if (static_cast<int32_t>(id) == 0)
    {
        if (c.s32(0x747A0Cu) != 0)
        {
            result = 4;
            goto done;
        }
        result = 8;
        goto done;
    }
    a = static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>((static_cast<int32_t>(id) >> 12)) * 16u) + 0x4u)));
    t = c.u32(static_cast<uint32_t>((add((add((shl((static_cast<int32_t>(id) & 4095), 2)), a)), 8))));
    result = static_cast<int32_t>(static_cast<int16_t>(((((t >> 20) & 0x3Fu) - ((t >> 8) & 0x3Fu)) + 1u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a4b88.c

// func_002A4B88
template <class Env>
bool f2A4B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    result = static_cast<int32_t>(static_cast<int16_t>(c.u16(((self + (static_cast<uint32_t>((a1 & 0xF000)) >> 12) * 16u) + 0xEu))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cFont.cpp

// func_002A4BA0
template <class Env>
bool f2A4BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t code{};
    int16_t result{};
    uint32_t pChar{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint16_t>(c.arg(1));
    if (static_cast<int32_t>(code) == 0)
    {
        result = 0;
        goto done;
    }
    pChar = ((c.u32(((self + static_cast<uint32_t>(((static_cast<int32_t>(code) & 0xF000) >> 12)) * 16u) + 0x4u)) + static_cast<uint32_t>((static_cast<int32_t>(code) & 4095)) * 4u) + 0x8u);
    result = static_cast<int16_t>((sub(static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(((static_cast<int32_t>(code) & 0xF000) >> 12)) * 16u) + 0xEu))), static_cast<int32_t>(static_cast<uint32_t>(c.bits(pChar, 14u, 6u, 4u))))));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002A4C00
template <class Env>
bool f2A4C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint16_t i{};
    uint32_t q_{};
    uint32_t r{};
    uint8_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    i = static_cast<uint16_t>(c.arg(1));
    q_ = (p + static_cast<uint32_t>((mul((static_cast<int32_t>(i) >> 12), 16))));
    r = static_cast<uint32_t>((add((mul((static_cast<int32_t>(i) & 4095), 4)), c.s32((q_ + 0x4u)))));
    result = c.u8((r + 0x8u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00124fd8.c

// cFont_setMessageTextures
template <class Env>
bool f2A4C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tex0{};
    uint32_t t1{};
    uint32_t tex1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x31CCF0u, 0x2A4C6Cu, {I(c.u32(0x747A4Cu)), I(0x44ACE0u), I(c.s32(0x747A0Cu))}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    tex0 = t1;
    c.call(0x31CCF0u, 0x2A4C84u, {I(c.u32(0x747A4Cu)), I(0x44ACE8u), I(c.s32(0x747A0Cu))}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    tex1 = t2;
    c.call(0x2A4CB0u, 0x2A4C98u, {I(self), I(2), I(tex0), I(tex1)}); // cFont_setTextureAddr
done:
    return c.leave();
}

// ---- src/cod/0012cae0.c

// cFont_setTextureAddr
template <class Env>
bool f2A4CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t idx{};
    uint32_t res{};
    uint32_t info{};
    uint32_t ent{};
    uint32_t base{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    res = static_cast<uint32_t>(c.arg(2));
    info = static_cast<uint32_t>(c.arg(3));
    if (((res == 0x0u) || (info == 0x0u)))
    {
        goto done;
    }
    if ((((((static_cast<int32_t>(c.u16(info)) == 0) || (static_cast<int32_t>(c.u16((info + 0x2u))) == 0)) || (static_cast<int32_t>(c.u16((info + 0x4u))) == 0)) || (static_cast<int32_t>(c.u8((info + 0x6u))) == 0)) || (static_cast<int32_t>(c.u8((info + 0x7u))) == 0)))
    {
        goto done;
    }
    if ((((((c.u32(res) == 0u) || (static_cast<int32_t>(c.u16((res + 0x4u))) == 0)) || (static_cast<int32_t>(c.u16((res + 0x6u))) == 0)) || (c.s32((res + 0x8u)) == 0)) || (c.s32((res + 0xCu)) == 0)))
    {
        goto done;
    }
    c.put32((self + static_cast<uint32_t>(idx) * 16u), res);
    c.put32(((self + static_cast<uint32_t>(idx) * 16u) + 0x4u), info);
    c.put16(((self + static_cast<uint32_t>(idx) * 16u) + 0x8u), c.u16((info + 0x2u)));
    c.put16(((self + static_cast<uint32_t>(idx) * 16u) + 0xAu), c.u16((info + 0x4u)));
    c.put16(((self + static_cast<uint32_t>(idx) * 16u) + 0xCu), static_cast<uint16_t>(c.u8((info + 0x6u))));
    c.put16(((self + static_cast<uint32_t>(idx) * 16u) + 0xEu), static_cast<uint16_t>(c.u8((info + 0x7u))));
    if (static_cast<int32_t>(c.u32(res)) < 0)
    {
        goto done;
    }
    base = (res + static_cast<uint32_t>(c.s32((res + 0x8u))));
    i = 0u;
    ent = base;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u16((res + 0x10u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((ent + 0x4u), add(c.s32((ent + 0x4u)), static_cast<int32_t>(base)));
        }
        i = i + 1u;
        ent = ent + 16u;
    }
    ent = (res + static_cast<uint32_t>(c.s32((res + 0xCu))));
    base = ent;
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u16((res + 0x12u))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32((ent + 0x4u), add(c.s32((ent + 0x4u)), static_cast<int32_t>(base)));
        }
        i = i + 1u;
        ent = ent + 16u;
    }
    c.put32(res, c.u32(res) | 0x80000000u);
done:
    return c.leave();
}

// ---- src/cod/00143b70.c

// DebugView_printShown
template <class Env>
bool f2A4DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A4ED8u, 0x2A4E0Cu, {I(self)}); // func_002A4ED8
    c.call(0x2E13D8u, 0x2A4E18u, {I(0), I(0)}); // Moji_size_set
    c.call(0x2E0DA8u, 0x2A4E44u, {I(40), I(300), I(0), I(6), I(0x44ACF0u), I(c.s32((self + 0x2A08Cu)))}); // printf_2E0DA8
done:
    return c.leave();
}

// ---- src/cod/0013e908.c

// cFont_setDrawState
template <class Env>
bool f2A4E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t colour{};
    int32_t layer{};
    int32_t a3{};
    uint32_t t0_{};
    float scaleX{};
    float f13{};
    float f14{};
    self = static_cast<uint32_t>(c.arg(0));
    colour = static_cast<uint32_t>(c.arg(1));
    layer = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<uint32_t>(c.arg(4));
    scaleX = c.argF(0);
    f13 = c.argF(1);
    f14 = c.argF(2);
    c.put32((self + 0x2A074u), static_cast<int32_t>(colour));
    c.put16((self + 0x2A078u), static_cast<int16_t>(layer));
    c.putF((self + 0x2A080u), scaleX);
    c.putF((self + 0x2A07Cu), scaleX);
    c.putF((self + 0x2A084u), f13);
    c.putF((self + 0x2A088u), f14);
    c.call(0x2A58A0u, 0x2A4E9Cu, {I(self), I(a3)}); // func_002A58A0
    c.call(0x2A58D8u, 0x2A4EA8u, {I(self), I(t0_)}); // func_002A58D8
done:
    return c.leave();
}

// ---- src/cod/001fb2d8.c

// func_002A4ED8
template <class Env>
bool f2A4ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    uint32_t p{};
    base = static_cast<uint32_t>(c.arg(0));
    p = (base + 0x28000u);
    c.put32((p + 0x2054u), (base + static_cast<uint32_t>((add((mul((c.s32(0x7476B0u) & 1), 0x15000)), 80)))));
    base = (base + static_cast<uint32_t>((add((mul((c.s32(0x7476B0u) & 1), 0x15000)), 80))));
    base = (base + 0x15000u);
    c.put32((p + 0x2058u), base);
done:
    return c.leave();
}

// ---- src/cod/001fd6b8.c

// func_002A4F30
template <class Env>
bool f2A4F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t amt{};
    uint32_t b{};
    uint32_t cur{};
    uint32_t lim{};
    uint32_t nw{};
    uint32_t t{};
    uint32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    amt = static_cast<uint32_t>(c.arg(1));
    b = (o + 0x28000u);
    cur = c.u32((b + 0x2054u));
    lim = c.u32((b + 0x2058u));
    nw = (cur + amt);
    if (nw >= lim)
    {
        c.put32((b + 0x2054u), lim);
        result = 0u;
        goto done;
    }
    c.put32((b + 0x2054u), nw);
    t = (nw - (o + static_cast<uint32_t>((add((mul((c.s32(0x7476B0u) & 1), 0x15000)), 80)))));
    if (c.u32((b + 0x208Cu)) < t)
    {
        c.put32((b + 0x208Cu), t);
    }
    result = cur;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002A4FA0
template <class Env>
bool f2A4FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x2A05Cu), 5);
    v = static_cast<int32_t>((static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x2A054u))), 15))) & 0xFFFFFFF0u));
    c.put32((self + 0x2A054u), static_cast<uint32_t>(v));
    c.put32((self + 0x2A050u), v);
done:
    return c.leave();
}

// ---- src/cod/002a4fd8.c

// func_002A4FD8
template <class Env>
bool f2A4FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    int32_t slotIdx{};
    uint32_t pkt{};
    uint32_t res{};
    uint32_t image{};
    uint32_t clut{};
    uint32_t s{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    slotIdx = static_cast<int32_t>(c.arg(1));
    c.call(0x2A4F30u, 0x2A5014u, {I(self), I(0x1C0u)}); // func_002A4F30
    t1 = static_cast<uint32_t>(c.v0());
    pkt = t1;
    if (pkt == 0x0u)
    {
        goto done;
    }
    res = c.u32((self + static_cast<uint32_t>(slotIdx) * 16u));
    image = (res + static_cast<uint32_t>(c.s32((res + 0x8u))));
    clut = (res + static_cast<uint32_t>(c.s32((res + 0xCu))));
    s = static_cast<uint32_t>(c.s32((image + 0x4u)));
    c.put64(pkt, UINT64_C(0x10000005));
    c.put32((pkt + 0x8u), 0x11000000);
    c.put32((pkt + 0xCu), 0x50000005);
    c.putQuad((pkt + 0x10u), c.quad(s));
    c.put64((pkt + 0x10u), UINT64_C(0x1000000000008004));
    c.putQuad((pkt + 0x20u), c.quad((s + 0x10u)));
    c.put32((pkt + 0x24u), c.u32((pkt + 0x24u)) + 0x3B00u);
    c.putQuad((pkt + 0x30u), c.quad((s + 0x20u)));
    c.putQuad((pkt + 0x40u), c.quad((s + 0x30u)));
    c.putQuad((pkt + 0x50u), c.quad((s + 0x40u)));
    c.put64((pkt + 0x60u), (static_cast<uint64_t>((((c.u32((s + 0x50u)) & 0x7FFFu) + 1u) | 0x30000000u)) | (static_cast<uint64_t>(((s + 0x50u) & 0xFFFFFFFu)) << 32)));
    c.put32((pkt + 0x68u), 0x11000000);
    c.put32((pkt + 0x6Cu), static_cast<int32_t>((((c.u32((s + 0x50u)) & 0x7FFFu) + 1u) | 0x50000000u)));
    c.put64((pkt + 0x70u), UINT64_C(0x10000002));
    c.put32((pkt + 0x78u), 0);
    c.put32((pkt + 0x7Cu), 0x50000002);
    c.put64((pkt + 0x80u), UINT64_C(0x1000000000008001));
    c.put64((pkt + 0x88u), UINT64_C(0xE));
    c.put64((pkt + 0x90u), UINT64_C(0xFF));
    c.put64((pkt + 0x98u), UINT64_C(0x3F));
    s = static_cast<uint32_t>(c.s32((clut + 0x4u)));
    c.put64((pkt + 0xA0u), UINT64_C(0x10000005));
    c.put32((pkt + 0xA8u), 0x11000000);
    c.put32((pkt + 0xACu), 0x50000005);
    c.putQuad((pkt + 0xB0u), c.quad(s));
    c.put64((pkt + 0xB0u), UINT64_C(0x1000000000008004));
    c.putQuad((pkt + 0xC0u), c.quad((s + 0x10u)));
    c.put32((pkt + 0xC4u), 0x1CF0u);
    c.putQuad((pkt + 0xD0u), c.quad((s + 0x20u)));
    c.putQuad((pkt + 0xE0u), c.quad((s + 0x30u)));
    c.putQuad((pkt + 0xF0u), c.quad((s + 0x40u)));
    c.put64((pkt + 0x100u), (static_cast<uint64_t>((((c.u32((s + 0x50u)) & 0x7FFFu) + 1u) | 0x30000000u)) | (static_cast<uint64_t>(((s + 0x50u) & 0xFFFFFFFu)) << 32)));
    c.put32((pkt + 0x108u), 0x11000000);
    c.put32((pkt + 0x10Cu), static_cast<int32_t>((((c.u32((s + 0x50u)) & 0x7FFFu) + 1u) | 0x50000000u)));
    c.put64((pkt + 0x110u), UINT64_C(0x10000002));
    c.put32((pkt + 0x118u), 0);
    c.put32((pkt + 0x11Cu), 0x50000002);
    c.put64((pkt + 0x120u), UINT64_C(0x1000000000008001));
    c.put64((pkt + 0x128u), UINT64_C(0xE));
    c.put64((pkt + 0x130u), UINT64_C(0xFF));
    c.put64((pkt + 0x138u), UINT64_C(0x3F));
    c.copy(0xE0000000u, (res + 0x20u), 0x8u);
    c.putBits(0xE0000000u, 0u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>((add(static_cast<int64_t>(static_cast<uint64_t>(c.bits(0xE0000000u, 0u, 14u, 8u))), INT64_C(15104))))));
    c.putBits(0xE0000000u, 37u, 14u, 8u, static_cast<uint64_t>(UINT64_C(0x1CF0)));
    c.putBits(0xE0000000u, 34u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.put64((pkt + 0x140u), UINT64_C(0x10000007));
    c.put32((pkt + 0x148u), 0x11000000);
    c.put32((pkt + 0x14Cu), 0x50000007);
    c.put64((pkt + 0x150u), UINT64_C(0x1000000000008006));
    c.put64((pkt + 0x158u), UINT64_C(0xE));
    c.put64((pkt + 0x160u), UINT64_C(0xFF));
    c.put64((pkt + 0x168u), UINT64_C(0x3F));
    c.put64((pkt + 0x170u), UINT64_C(0x8000000044));
    c.put64((pkt + 0x178u), UINT64_C(0x42));
    c.put64((pkt + 0x180u), UINT64_C(0x3001D));
    c.put64((pkt + 0x188u), UINT64_C(0x47));
    c.put64((pkt + 0x190u), UINT64_C(0x0));
    c.put64((pkt + 0x198u), UINT64_C(0x8));
    c.copy((pkt + 0x1A0u), 0xE0000000u, 0x8u);
    c.put64((pkt + 0x1A8u), UINT64_C(0x6));
    c.put64((pkt + 0x1B0u), UINT64_C(0x0));
    c.put64((pkt + 0x1B8u), UINT64_C(0x14));
    c.put32((self + 0x2A05Cu), slotIdx);
done:
    return c.leave();
}

// ---- src/cod/00148bd8.c

// func_002A52E8
template <class Env>
bool f2A52E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t col{};
    uint32_t p{};
    int32_t q_{};
    int64_t v{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    col = static_cast<uint32_t>(c.arg(1));
    c.call(0x2A4F30u, 0x2A5300u, {I(self), I(0x30u)}); // func_002A4F30
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p != 0x0u)
    {
        c.putF(sp, 1.0f);
        q_ = c.s32(sp);
        v = ((((static_cast<int64_t>((col & 0xFFu)) | (shl(static_cast<int64_t>(((col >> 8) & 0xFFu)), 8))) | (shl(static_cast<int64_t>(((col >> 16) & 0xFFu)), 16))) | (shl(static_cast<int64_t>(((col >> 24) & 0xFFu)), 24))) | (shl(static_cast<int64_t>(q_), 32)));
        c.put64(p, INT64_C(268435458));
        c.put32((p + 0x8u), 0x11000000);
        c.put32((p + 0xCu), 0x50000002);
        c.put64((p + 0x10u), INT64_C(1152921504606879745));
        c.put64((p + 0x18u), INT64_C(14));
        c.put64((p + 0x20u), v);
        c.put64((p + 0x28u), INT64_C(1));
    }
done:
    return c.leave();
}

// ---- ours/2A53A8.c

// func_002A53A8
template <class Env>
bool f2A53A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    int32_t code_{};
    float x{};
    float y{};
    float z{};
    uint16_t code{};
    uint32_t slotNo{};
    uint32_t glyph{};
    uint32_t pkt{};
    uint32_t info{};
    uint32_t perRow{};
    uint32_t cellW{};
    uint32_t cellH{};
    uint32_t width{};
    uint32_t u0{};
    uint32_t v0{};
    uint32_t u1{};
    uint32_t v1{};
    float w{};
    float h{};
    float scale{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t dst_2{};
    uint32_t src_2{};
    self = static_cast<uint32_t>(c.arg(0));
    code_ = static_cast<int32_t>(c.arg(1));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    code = static_cast<uint16_t>(code_);
    slotNo = static_cast<uint32_t>((static_cast<int32_t>(code) >> 12));
    glyph = static_cast<uint32_t>((static_cast<int32_t>(code) & 4095));
    if (c.s32((self + 0x2A05Cu)) != static_cast<int32_t>(slotNo))
    {
        c.call(0x2A4FD8u, 0x2A5410u, {I(self), I(static_cast<int32_t>(slotNo))}); // func_002A4FD8
    }
    c.call(0x2A4F30u, 0x2A541Cu, {I(self), I(0x90u)}); // func_002A4F30
    t1 = static_cast<uint32_t>(c.v0());
    pkt = t1;
    if (pkt == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.copy(0xE0000000u, (c.u32((self + static_cast<uint32_t>(c.s32((self + 0x2A05Cu))) * 16u)) + 0x20u), 0x8u);
    c.putBits(0xE0000000u, 0u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>((add(static_cast<int64_t>(static_cast<uint64_t>(c.bits(0xE0000000u, 0u, 14u, 8u))), INT64_C(15104))))));
    c.putBits(0xE0000000u, 37u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(((glyph & 1u) | 0x1CF0u))));
    c.putBits(0xE0000000u, 34u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.put64(pkt, UINT64_C(0x10000008));
    c.put32((pkt + 0x8u), 0x11000000u);
    c.put32((pkt + 0xCu), 0x50000008u);
    c.put64((pkt + 0x10u), UINT64_C(0x1000000000000002));
    c.put64((pkt + 0x18u), UINT64_C(0xE));
    c.copy((pkt + 0x20u), 0xE0000000u, 0x8u);
    c.put64((pkt + 0x28u), UINT64_C(0x6));
    c.put64((pkt + 0x30u), UINT64_C(0x60));
    c.put64((pkt + 0x38u), UINT64_C(0x14));
    info = ((c.u32(((self + slotNo * 16u) + 0x4u)) + glyph * 4u) + 0x8u);
    cellW = static_cast<uint32_t>(static_cast<int16_t>(c.u16(((self + slotNo * 16u) + 0xCu))));
    cellH = static_cast<uint32_t>(static_cast<int16_t>(c.u16(((self + slotNo * 16u) + 0xEu))));
    perRow = (quotient(static_cast<uint32_t>(static_cast<int16_t>(c.u16(((self + slotNo * 16u) + 0x8u)))), cellW));
    c.call(0x2A4B20u, 0x2A5530u, {I(self), I16(code)}); // func_002A4B20
    t2 = static_cast<int32_t>(c.v0());
    width = static_cast<uint32_t>(t2);
    u0 = (((remainder((glyph >> 1), perRow)) * cellW) + ((c.u32(info) >> 8) & 0x3Fu));
    v0 = ((quotient((glyph >> 1), perRow)) * cellH);
    v1 = (v0 + cellH);
    u1 = (u0 + width);
    w = (fmul(unsignedToFloat(width), c.f32((self + 0x2A068u))));
    h = (fmul(unsignedToFloat(cellH), c.f32((self + 0x2A06Cu))));
    if (!((c.s32((self + 0x2A070u)) & 1) != 0))
    {
        if ((c.s32((self + 0x2A070u)) & 2) != 0)
        {
            x = fsub(x, (fmul(w, 0.5f)));
        }
        else
        {
            if ((c.s32((self + 0x2A070u)) & 4) != 0)
            {
                x = fsub(x, w);
            }
        }
    }
    if (!((c.s32((self + 0x2A070u)) & 8) != 0))
    {
        if ((c.s32((self + 0x2A070u)) & 16) != 0)
        {
            y = fsub(y, (fmul(h, 0.5f)));
        }
        else
        {
            if ((c.s32((self + 0x2A070u)) & 32) != 0)
            {
                y = fsub(y, h);
            }
        }
    }
    scale = (fdiv(toFloat(c.s32(0x3C118Cu)), 448.0f));
    c.put64((pkt + 0x40u), UINT64_C(0x10AB400000008004));
    c.put64((pkt + 0x48u), UINT64_C(0xE));
    c.putF(sp, x);
    c.putF((sp + 0x4u), (fmul(y, scale)));
    c.putF((sp + 0x8u), z);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), (fadd(x, w)));
    c.putF((sp + 0x14u), (fmul((fadd(y, h)), scale)));
    c.putF((sp + 0x18u), z);
    c.putF((sp + 0x1Cu), 1.0f);
    dst = (sp + 0x20u);
    src = sp;
    {
        c.call(0x30A570u, 0x2A56F8u, {I(dst), I(src)}); // sceVu0FTOI4Vector
    }
    dst_2 = (sp + 0x30u);
    src_2 = (sp + 0x10u);
    {
        c.call(0x30A570u, 0x2A5704u, {I(dst_2), I(src_2)}); // sceVu0FTOI4Vector
    }
    km_hud_glyph(c, (sp + 0x20u));
    c.put32((sp + 0x20u), add(c.s32((sp + 0x20u)), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))));
    c.put32((sp + 0x24u), add(c.s32((sp + 0x24u)), (shl(c.s32(0x586B80u), 4))));
    c.put32((sp + 0x30u), add(c.s32((sp + 0x30u)), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))));
    c.put32((sp + 0x34u), add(c.s32((sp + 0x34u)), (shl(c.s32(0x586B80u), 4))));
    c.put64((pkt + 0x50u), (static_cast<uint64_t>(((u0 * 0x10u) + 8u)) | (static_cast<uint64_t>(((v0 * 0x10u) + 8u)) << 16)));
    c.put64((pkt + 0x58u), UINT64_C(0x3));
    c.put64((pkt + 0x60u), ((static_cast<uint64_t>(c.s32((sp + 0x20u))) | (static_cast<uint64_t>(c.s32((sp + 0x24u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x28u)) >> 4)) << 32)));
    c.put64((pkt + 0x68u), UINT64_C(0xD));
    c.put64((pkt + 0x70u), (static_cast<uint64_t>(((u1 * 0x10u) + 8u)) | (static_cast<uint64_t>(((v1 * 0x10u) + 8u)) << 16)));
    c.put64((pkt + 0x78u), UINT64_C(0x3));
    c.put64((pkt + 0x80u), ((static_cast<uint64_t>(c.s32((sp + 0x30u))) | (static_cast<uint64_t>(c.s32((sp + 0x34u))) << 16)) | (static_cast<uint64_t>((c.s32((sp + 0x38u)) >> 4)) << 32)));
    c.put64((pkt + 0x88u), UINT64_C(0x5));
    result = (toInt((fmul(unsignedToFloat(width), c.f32((self + 0x2A068u))))) & 0xFFFF);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a58a0.c

// func_002A58A0
template <class Env>
bool f2A58A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t value{};
    self = static_cast<uint32_t>(c.arg(0));
    value = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x2A060u), value);
    c.call(0x2A58D8u, 0x2A58C8u, {I(self), I(0xFFFFFFFFu)}); // func_002A58D8
done:
    return c.leave();
}

// ---- src/cod/001e66c0.c

// func_002A58D8
template <class Env>
bool f2A58D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    uint32_t a0{};
    uint32_t p{};
    int32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    a0 = self;
    if (v == 0xFFFFFFFFu)
    {
        p = (a0 + 0x28000u);
        s = c.s32((p + 0x2060u));
        switch (s)
        {
            default:;
            c.put32((p + 0x2064u), 1);
            break;
            case 4:;
            case 6:;
            c.put32((p + 0x2064u), 2);
            break;
        }
    }
    else
    {
        c.put32((a0 + 0x2A064u), static_cast<int32_t>(v));
    }
done:
    return c.leave();
}

// ---- src/cod/00284a90.c

// BuildGifPacket_2A5930
template <class Env>
bool f2A5930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t0_{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A4F30u, 0x2A5948u, {I(self), I(0x10u)}); // func_002A4F30
    t1 = static_cast<uint32_t>(c.v0());
    t0_ = t1;
    if (t0_ != 0x0u)
    {
        c.put64(t0_, INT64_C(1879048192));
        c.put32((t0_ + 0x8u), 0x11000000);
        c.put32((t0_ + 0xCu), 0);
        c.call(0x31A650u, 0x2A5988u, {I(0x754C80u), I(c.s32((self + 0x2A060u))), I(c.s32((self + 0x2A064u))), I(static_cast<uint32_t>(c.s32((self + 0x2A050u)))), I(t0_)}); // func_0031A650
    }
done:
    return c.leave();
}

// ---- src/cod/002a5ad0.c

// func_002A5AD0
template <class Env>
bool f2A5AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x31BE58u, 0x2A5AE8u, {I((self + 0x18Cu))}); // PathFinding
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a5b00.c

// func_002A5B00
template <class Env>
bool f2A5B00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8(self, 0u);
    c.put8((self + 0x1u), 0u);
    c.put8((self + 0x2u), 0u);
    c.put8((self + 0x3u), 0u);
done:
    return c.leave();
}

// ---- src/cod/001fcae8.c

// GameInitObj_start
template <class Env>
bool f2A5B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D9BC0u, 0x2A5B34u, {I(0x61A990u)}); // cWorldTime_gameInit
    c.put32(0x747A24u, c.s32(0x747A24u) | 16);
    c.call(0x138D40u, 0x2A5B54u, {I(0x463050u), I8(0u)}); // cCamManager_setPlCamera
    c.put8(self, 1u);
    c.call(0x290110u, 0x2A5B68u, {I(0x5864F0u)}); // cEmManage_reset
    c.call(0x1FDEA8u, 0x2A5B74u, {I(0x574380u)}); // func_001FDEA8
    c.call(0x2A9908u, 0x2A5B80u, {I(0x5CB000u)}); // cHeatSys_Initialize
    c.call(0x1F6CF8u, 0x2A5B8Cu, {I(0x568240u)}); // Obj0000_Clear_Fields_00_08_0C_0E_10_12_1F6CF8
    c.call(0x1F98D0u, 0x2A5B98u, {I(0x569B70u)}); // cCoreSave_gameInit
    c.putF((self + 0x1ACu), 0.5f);
done:
    return c.leave();
}

// ---- src/cod/001678b8.c

// GameLoop_stageClearToState3
template <class Env>
bool f2A5D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF8C8u, 0x2A5D5Cu, {I(c.u32(0x3C264Cu))}); // cSaveManager_stageClear
    c.call(0x2CABE0u, 0x2A5D68u, {I(0x5FEE00u)}); // func_002CABE0
    c.put8(self, 3u);
done:
    return c.leave();
}

// ---- src/cod/001bfb80.c

// System_initPools
template <class Env>
bool f2A5D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t room{};
    uint32_t info{};
    int32_t n{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<int32_t>(c.arg(1));
    c.call(0x31CCF0u, 0x2A5DB4u, {I(c.u32(0x747A4Cu)), I(0x44AD60u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    info = t1;
    c.call(0x3127B0u, 0x2A5DD0u, {I(0x754C30u), I((add(static_cast<int32_t>(c.s16(info)), static_cast<int32_t>(c.s16((info + 0x2u))))))}); // PtrVec_create
    c.call(0x3127B0u, 0x2A5DE0u, {I(0x754C38u), I(static_cast<int32_t>(c.s16(info)))}); // PtrVec_create
    c.call(0x3127B0u, 0x2A5DF0u, {I(0x754C50u), I(128)}); // PtrVec_create
    c.call(0x3127B0u, 0x2A5E00u, {I(0x754C58u), I(static_cast<int32_t>(c.s16((info + 0x2u))))}); // PtrVec_create
    n = (add((mul(static_cast<int32_t>(c.s16(info)), 896)), 32));
    c.call(0x30EE08u, 0x2A5E28u, {I(static_cast<uint32_t>(n)), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2A9498u, 0x2A5E3Cu, {I(0x754C20u), I(t2), I(static_cast<uint32_t>(n)), I(0)}); // Arena_init
    c.call(0x30EE08u, 0x2A5E54u, {I(static_cast<uint32_t>(c.s32((info + 0xCu)))), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t3 = static_cast<uint32_t>(c.v0());
    c.call(0x2A9498u, 0x2A5E68u, {I(0x754240u), I(t3), I(static_cast<uint32_t>(c.s32((info + 0xCu)))), I(0)}); // Arena_init
    c.call(0x30EE08u, 0x2A5E80u, {I(static_cast<uint32_t>(c.s32((info + 0x4u)))), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t4 = static_cast<uint32_t>(c.v0());
    c.call(0x2A9498u, 0x2A5E94u, {I(0x754C10u), I(t4), I(static_cast<uint32_t>(c.s32((info + 0x4u)))), I(0)}); // Arena_init
    c.call(0x150098u, 0x2A5E9Cu, {I(static_cast<int32_t>(c.s16((info + 0x10u))))}); // func_00150098
    c.call(0x1492E8u, 0x2A5EA4u, {I(static_cast<int32_t>(c.s16((info + 0x12u))))}); // Forward149400_1492E8
done:
    return c.leave();
}

// ---- src/cod/001f7900.c

// cGame_gameLoop
template <class Env>
bool f2A6690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t sys{};
    uint32_t w{};
    int32_t start{};
    int32_t idle{};
    uint32_t g{};
    int16_t t1{};
    uint32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    sys = 0x747A2Cu;
    start = static_cast<int32_t>(c.u32(0x10000800u));
    c.put32(0x752CF0u, start);
    if ((c.u32((sys + 0x8u)) & 0x800u) != 0u)
    {
        c.call(0x201BE0u, 0x2A66E0u, {I(0x585038u)}); // cE3_exec
    }
    c.call(0x2A6FF8u, 0x2A66E8u, {I(self)}); // func_002A6FF8
    w = (sys - 0x58Cu);
    if ((c.s64((w + 0x1A0u)) & INT64_C(2097152)) != INT64_C(0))
    {
        idle = static_cast<int32_t>(static_cast<int32_t>(c.s16((self + 0x1B0u))) == 0);
        g = self;
        {
            t1 = c.s16((g + 0x1B0u));
            goto end1;
        }
    end1:;
        if (static_cast<int32_t>(t1) == 0)
        {
            if ((c.s32((w + 0x5E4u)) & 0x200000) == 0)
            {
                if ((c.s32((w + 0x5E4u)) & 0x4000) == 0)
                {
                    if ((c.s32((w + 0x5E4u)) & 0x2000000) == 0)
                    {
                        if ((c.s32((w + 0x5D8u)) & 0x2000000) == 0)
                        {
                            c.call(0x2DB6B0u, 0x2A6750u, {}); // Getplayer
                            t2 = static_cast<uint32_t>(c.v0());
                            c.call(0x12BAB8u, 0x2A6758u, {I(t2)}); // pl00_CkSubScreen
                            t3 = static_cast<int32_t>(c.v0());
                            if (t3 == idle)
                            {
                                c.call(0x160020u, 0x2A6778u, {I(c.u32(0x3BD930u)), I(0), I(0), I(0)}); // cSubScr_SubScrOn
                            }
                        }
                    }
                }
            }
        }
    }
    if (static_cast<int32_t>(c.s16((self + 0x1B0u))) != 0)
    {
        c.put16((self + 0x1B0u), static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((self + 0x1B0u))), 1))));
    }
    c.call(0x30EEE8u, 0x2A6794u, {}); // Move
    c.put32(0x5CAFF4u, 0);
    c.call(0x15FBA8u, 0x2A67A0u, {}); // Trans
    c.put32(0x752CF0u, static_cast<int32_t>((static_cast<uint32_t>(c.s32(0x752CF0u)) - c.u32(0x10000800u))));
done:
    return c.leave();
}

// ---- src/cod/002a67d0.c

// func_002A67D0
template <class Env>
bool f2A67D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    int32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    uint64_t w{};
    int32_t b{};
    uint8_t t3{};
    uint32_t w_2{};
    int32_t b_2{};
    uint8_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8(0x5CAC91u)))
    {
        case 0:;
        c.call(0x2B65B0u, 0x2A6840u, {I(c.u32(0x3C2558u))}); // cNowLoading_executeTask
        c.put8(0x5CAC91u, static_cast<uint8_t>(c.u8(0x5CAC91u) + 1));
        break;
        case 1:;
        c.put32(0x747A84u, c.s32(0x747A84u) & (-33554433));
        c.call(0x30E5C0u, 0x2A6878u, {I(1), I8(0u), I8(0u), I8(0u)}); // Set_bg_mode
        c.call(0x3076E0u, 0x2A6884u, {I(0x747470u)}); // classFADE_kill
        c.call(0x2B4DA8u, 0x2A6890u, {I(0x5E79D0u)}); // cMovie_stopAllTracks
        c.call(0x305B90u, 0x2A689Cu, {I(0x7419A0u)}); // func_00305B90
        c.call(0x2C3858u, 0x2A68A8u, {I(c.u32(0x3C2F84u))}); // cScenario_release
        if ((((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0u) && ((((static_cast<int32_t>(c.u16(0x747A50u)) >= 64) && (static_cast<int32_t>(c.u16(0x747A50u)) < 67)) || (static_cast<int32_t>(c.u16(0x747A50u)) == 78)) || (static_cast<int32_t>(c.u16(0x747A50u)) == 79))))
        {
            c.call(0x2C0038u, 0x2A68FCu, {I(c.u32(0x3C264Cu))}); // func_002C0038
        }
        else
        {
            if ((c.s32(0x747A24u) & 0x4000000) != 0)
            {
                c.call(0x2BF948u, 0x2A6920u, {I(c.u32(0x3C264Cu))}); // func_002BF948
            }
        }
        c.call(0x296350u, 0x2A6930u, {I(0x586AF0u)}); // func_00296350
        c.call(0x2CAA00u, 0x2A693Cu, {I(0x5FEE00u)}); // cSnd_quietAll
        c.call(0x2BE818u, 0x2A6948u, {I(0x5E8640u)}); // func_002BE818
        c.call(0x30F8B0u, 0x2A6950u, {}); // func_0030F8B0
        c.call(0x12E800u, 0x2A695Cu, {I(0x5CAE50u)}); // InitZeroAndSetup_12E800
        c.put32(0x747A38u, c.s32(0x747A38u) & (-33554433));
        c.call(0x138D40u, 0x2A6988u, {I(0x463050u), I8(0u)}); // cCamManager_setPlCamera
        c.call(0x141620u, 0x2A6990u, {I(c.u32(0x3BD6E8u))}); // NoOp_141620
        c.call(0x141628u, 0x2A6998u, {I(c.u32(0x3BD6E8u))}); // cPlayer_resetWorkRecords
        c.call(0x1612A8u, 0x2A69A4u, {I(c.u32(0x3BD930u))}); // Tramp_func_0015FF10_001612A8_1612A8
        c.call(0x2C1270u, 0x2A69B0u, {I(0x5FEA60u)}); // SlotOwner_freeSlots
        c.call(0x2AD108u, 0x2A69BCu, {I(c.u32(0x3C2388u))}); // func_002AD108
        c.put8(0x5CAC91u, static_cast<uint8_t>(c.u8(0x5CAC91u) + 1));
        break;
        case 2:;
        c.call(0x30F8B0u, 0x2A69CCu, {}); // func_0030F8B0
        c.call(0x2CAB58u, 0x2A69D8u, {I(0x5FEE00u)}); // cSnd_isNoLoopVoice
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 1)
        {
            c.put8(0x5CAC91u, static_cast<uint8_t>(c.u8(0x5CAC91u) + 1));
        }
        else
        {
            c.call(0x1FE748u, 0x2A69ECu, {I(0x580D20u)}); // func_001FE748
            c.call(0x1FE748u, 0x2A69F8u, {I(0x5864E0u)}); // func_001FE748
        }
        break;
        case 3:;
        case 4:;
        c.put8(0x5CAC91u, static_cast<uint8_t>(c.u8(0x5CAC91u) + 1));
        break;
        case 5:;
        c.call(0x201018u, 0x2A6A28u, {I(0x583F20u)}); // cDvd_cancelAll
        c.call(0x2CA910u, 0x2A6A40u, {I(0x5FEE00u)}); // cSnd_shutdown
        c.call(0x1FEF30u, 0x2A6A4Cu, {I(0x580D20u)}); // cDataManager_clear
        c.call(0x1FEF30u, 0x2A6A5Cu, {I(0x5864E0u)}); // cDataManager_clear
        slot = c.u32(0x5864E8u);
        i = c.s32(0x5864E4u);
        if (slot != 0x0u)
        {
            once0 = 0u;
            for (;;)
            {
                t2 = i;
                i = sub(t2, 1);
                if (!(t2 != 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x1FF028u, 0x2A6A94u, {I((slot + static_cast<uint32_t>(i) * 92u))}); // cDataHolder_systemInit
                }
            }
        }
        c.call(0x30F5F0u, 0x2A6AA8u, {}); // func_0030F5F0
        c.call(0x150078u, 0x2A6AB0u, {}); // func_00150078
        c.call(0x1492C8u, 0x2A6AB8u, {}); // Forward149378_1492C8
        c.call(0x2A9528u, 0x2A6AC0u, {I(0x754240u)}); // func_002A9528
        c.call(0x1FDFA8u, 0x2A6AC8u, {I(0x574380u)}); // InitPools_1FDFA8
        c.call(0x2A71F0u, 0x2A6AD0u, {I(0x5E8040u)}); // RecPool_dispatchUsed
        c.call(0x2A7280u, 0x2A6AD8u, {I(0x5E8040u)}); // arrayFree
        c.call(0x2D73E0u, 0x2A6AE0u, {I(0x604700u)}); // func_002D73E0
        c.put16(0x747A56u, c.u16(0x747A50u));
        c.put16(0x747A50u, c.u16(0x747A54u));
        c.put8(0x747A5Bu, c.u8(0x747A59u));
        c.put8(0x747A59u, c.u8(0x747A5Au));
        if ((((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0u) && (static_cast<int32_t>(c.u16(0x747A50u)) == 0)))
        {
            c.put8(self, 3u);
            c.put8((self + 0x1u), 0u);
            c.put8((self + 0x2u), 0u);
            c.put8((self + 0x3u), 0u);
        }
        else
        {
            if (static_cast<int32_t>(c.u16(0x747A50u)) == 32)
            {
                c.put32(0x747A24u, c.s32(0x747A24u) | 0x8000);
            }
            else
            {
                w = static_cast<uint64_t>(c.s32(0x747A38u));
                b = 6;
                {
                    if (static_cast<uint32_t>(b) >= 0x20u)
                    {
                        t3 = 0u;
                        goto end1;
                    }
                    t3 = static_cast<uint8_t>(((w >> (static_cast<uint32_t>(b) & 63u)) & UINT64_C(0x1)));
                    goto end1;
                }
            end1:;
                if (((((static_cast<int32_t>(t3) != 0) && (static_cast<int32_t>(c.u8(0x747A57u)) != static_cast<int32_t>(c.u8(0x747A51u)))) && (static_cast<int32_t>(c.u8(0x747A57u)) != 0)) && (static_cast<int32_t>(c.u8(0x747A51u)) != 0)))
                {
                    c.put8(self, 2u);
                    c.put8((self + 0x1u), 0u);
                    c.put8((self + 0x2u), 0u);
                    c.put8((self + 0x3u), 0u);
                }
                else
                {
                    w_2 = (c.u32(0x569B70u) + 0xB8Cu);
                    b_2 = 0;
                    {
                        if (static_cast<uint32_t>(b_2) >= 0x20u)
                        {
                            t4 = 0u;
                            goto end2;
                        }
                        t4 = static_cast<uint8_t>(((static_cast<int64_t>(static_cast<uint32_t>(c.s32(w_2))) >> (static_cast<uint32_t>(b_2) & 63u)) & INT64_C(1)));
                        goto end2;
                    }
                end2:;
                    if (static_cast<int32_t>(t4) == 1)
                    {
                        c.put8(self, 2u);
                        t5 = c.u32(0x569B70u);
                        c.put32((t5 + 0xB8Cu), c.s32((t5 + 0xB8Cu)) & (-2));
                    }
                    else
                    {
                        c.put8(self, 3u);
                    }
                    c.put8((self + 0x1u), 0u);
                    c.put8((self + 0x2u), 0u);
                    c.put8((self + 0x3u), 0u);
                }
            }
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/cGame.c

// cGame_setReleaseActiveHeap
template <class Env>
bool f2A6C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2908C0u, 0x2A6C34u, {I(0x5864F0u)}); // cEmManage_ReleaseEmAll
    c.put16((self + 0x1B2u), 5);
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// cGame_isReleaseActiveHeap
template <class Env>
bool f2A6C50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x1B2u))) > 0)
    {
        c.put16((self + 0x1B2u), static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((self + 0x1B2u))), 1))));
        result = 0;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00156488.c

// func_002A6C78
template <class Env>
bool f2A6C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    this_ = static_cast<uint32_t>(c.arg(0));
    p = (this_ + 0x14u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((p - 0x8u), 0xFFFF);
            c.put32((p - 0x4u), (-1));
            c.put32(p, 0);
            p = p + static_cast<uint32_t>(12);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- ntb/src/cGame.cpp

// func_002A6FF8
template <class Env>
bool f2A6FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x28u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x28u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x2Cu; // a temporary
    uint32_t self{};
    uint8_t t1{};
    uint32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pLine{};
    uint32_t t3{};
    int32_t no{};
    uint32_t t4{};
    uint32_t max_{};
    uint8_t t5{};
    uint32_t pPoint0{};
    uint32_t t6{};
    int32_t no_2{};
    uint32_t t7{};
    uint32_t max__2{};
    uint8_t t8{};
    uint32_t pPoint1{};
    uint32_t t9{};
    int32_t no_3{};
    uint32_t t10{};
    uint32_t max__3{};
    uint8_t t11{};
    int32_t t12{};
    uint32_t flag{};
    uint32_t t13{};
    uint32_t flag_2{};
    uint32_t t14{};
    uint32_t t15{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((115 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((115 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    {
        t2 = (self + 0x18Cu);
    }
    if (c.s32((t2 + 0x8u)) <= 0)
    {
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            {
                t3 = (self + 0x18Cu);
            }
            no = c.s32((self + 0x1A8u));
            c.put32(o0, no);
            {
                c.put32(o1, 0);
                max_ = (t3 + 0x8u);
                {
                    t5 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(max_))));
                }
                if (static_cast<uint8_t>(static_cast<int32_t>(t5) == 0) != 0)
                {
                    t4 = 0x0u;
                    goto end5;
                }
                t4 = (c.u32((t3 + 0x4u)) + static_cast<uint32_t>(c.s32(o0)) * 12u);
            }
        end5:;
            pLine = t4;
            if ((((pLine != 0) && (static_cast<int32_t>(c.u16(pLine)) != 0xFFFF)) && (static_cast<int32_t>(c.u16((pLine + 0x2u))) != 0xFFFF)))
            {
                {
                    t6 = (self + 0x18Cu);
                }
                no_2 = static_cast<int32_t>(c.u16(pLine));
                c.put32(o2, no_2);
                {
                    c.put32(o3, 0);
                    max__2 = (t6 + 0x10u);
                    {
                        t8 = static_cast<uint8_t>(c.s32(o2) < c.s32(max__2));
                    }
                    if (static_cast<uint8_t>(static_cast<int32_t>(t8) == 0) != 0)
                    {
                        t7 = 0x0u;
                        goto end8;
                    }
                    t7 = (c.u32((t6 + 0xCu)) + static_cast<uint32_t>(c.s32(o2)) * 32u);
                }
            end8:;
                pPoint0 = t7;
                {
                    t9 = (self + 0x18Cu);
                }
                no_3 = static_cast<int32_t>(c.u16((pLine + 0x2u)));
                c.put32(o2, no_3);
                {
                    c.put32(o4, 0);
                    max__3 = (t9 + 0x10u);
                    {
                        t11 = static_cast<uint8_t>(c.s32(o2) < c.s32(max__3));
                    }
                    if (static_cast<uint8_t>(static_cast<int32_t>(t11) == 0) != 0)
                    {
                        t10 = 0x0u;
                        goto end11;
                    }
                    t10 = (c.u32((t9 + 0xCu)) + static_cast<uint32_t>(c.s32(o2)) * 32u);
                }
            end11:;
                pPoint1 = t10;
                c.put32(sp, 0x0u);
                c.put32((sp + 0x8u), 0x0u);
                c.put32((sp + 0x10u), 0u);
                c.put32((sp + 0x18u), 0x0u);
                c.put32((sp + 0x20u), 1u);
                c.call(0x131E10u, 0x2A714Cu, {I(pPoint0), I(pPoint1), I(0x0u), I(0x0u), I(1u), I(0x40u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
                t12 = static_cast<int32_t>(c.v0());
                if (t12 != 0)
                {
                    flag = (pLine + 0x8u);
                    {
                        t13 = (flag + (0u >> 5) * 4u);
                        c.put32(t13, c.u32(t13) | (0x80000000u >> ((0u & 0x1Fu) & 31u)));
                    }
                }
                else
                {
                    flag_2 = (pLine + 0x8u);
                    {
                        t14 = (flag_2 + (0u >> 5) * 4u);
                        c.put32(t14, c.u32(t14) & (~(0x80000000u >> ((0u & 0x1Fu) & 31u))));
                    }
                }
            }
            {
                t15 = (self + 0x18Cu);
            }
            c.put32((self + 0x1A8u), static_cast<int32_t>((remainder(static_cast<uint32_t>((add(c.s32((self + 0x1A8u)), 1))), static_cast<uint32_t>(c.s32((t15 + 0x8u)))))));
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001398d0.c

// func_002A71B0
template <class Env>
bool f2A71B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    c.call(0x31CCF0u, 0x2A71D8u, {I(c.s32(0x747A4Cu)), I(0x44ADD8u), I(0)}); // SearchData
    t1 = static_cast<int32_t>(c.v0());
    c.put32(0x747AA8u, t1);
done:
    return c.leave();
}

// ---- src/cod/002a71f0.c

// RecPool_dispatchUsed
template <class Env>
bool f2A71F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t rec{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0x0u)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.u32((self + 0x4u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                rec = (c.u32(self) + (static_cast<uint32_t>(c.s32((self + 0x8u))) * i));
                if (((c.u32(rec) & 0x201u) ^ 1u) == 0u)
                {
                    c.callAt(c.u32((c.u32((self + 0x18u)) + 0x34u)), 0x2A7254u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x18u)) + 0x30u)))))), I(rec)});
                }
            }
            i = i + 1u;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002a7280.c

// arrayFree
template <class Env>
bool f2A7280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t items{};
    uint32_t t{};
    int16_t off{};
    uint32_t fn{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    items = c.u32(s0);
    if (items == 0x0u)
    {
        result = 0;
        goto done;
    }
    t = c.u32((s0 + 0x18u));
    off = c.s16((t + 0x18u));
    fn = c.u32((t + 0x1Cu));
    c.callAt(fn, 0x2A72B0u, {I((s0 + static_cast<uint32_t>(static_cast<int32_t>(off)))), I(items)});
    c.put32(s0, 0x0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a72c8.c

// func_002A72C8
template <class Env>
bool f2A72C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t init{};
    int32_t priority{};
    init = static_cast<int32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    if (((priority == 0xFFFF) && (init != 0)))
    {
        c.call(0x2A5AD0u, 0x2A72ECu, {I(0x5CAC90u)}); // func_002A5AD0
        c.call(0x12E5C8u, 0x2A72F8u, {I(0x5CAE50u)}); // func_0012E5C8
    }
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_002A7308
template <class Env>
bool f2A7308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002A7318
template <class Env>
bool f2A7318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2A72C8u, 0x2A732Cu, {I(1), I(0xFFFF)}); // func_002A72C8
done:
    return c.leave();
}

// ---- src/cod/0014ea28.c

// cGameObj__dtor
template <class Env>
bool f2A73C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x44AE28u);
    c.call(0x14EA28u, 0x2A73E4u, {I(self), I(flags)}); // cObjBase__dtor
done:
    return c.leave();
}

// ---- src/cod/002a7448.c

// cGameObj_isClip
template <class Env>
bool f2A7448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t f{};
    int64_t t{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5A0u))));
    t = (f & INT64_C(1));
    if (t != INT64_C(0))
    {
        result = 1;
        goto done;
    }
    t = ((f >> 1) & INT64_C(1));
    if (t != INT64_C(0))
    {
        result = 1;
        goto done;
    }
    c.call(0x14B470u, 0x2A7478u, {I(self)}); // cModel_isClip
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cGameObj.cpp

// func_002A74E0
template <class Env>
bool f2A74E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // goal
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // from
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x28u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x28u; // no
    [[maybe_unused]] const uint32_t o11 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x2Cu; // no
    [[maybe_unused]] const uint32_t o17 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x50u; // normal
    [[maybe_unused]] const uint32_t o22 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x2Cu; // a temporary
    uint32_t self{};
    uint32_t goalPos{};
    int32_t unnamed{};
    float vy{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    float vy_2{};
    uint32_t t4{};
    uint32_t t5{};
    float length{};
    float t6{};
    float t7{};
    int32_t depth{};
    int32_t t8{};
    float x{};
    float t9{};
    float r{};
    float t10{};
    int32_t t11{};
    uint32_t pGoalPoint{};
    uint32_t t12{};
    uint32_t pPath{};
    uint32_t t13{};
    uint32_t pStartPoint{};
    uint32_t t14{};
    uint16_t startNo{};
    uint32_t self_3{};
    int32_t no{};
    uint32_t t15{};
    uint32_t max_{};
    uint8_t t16{};
    int32_t t17{};
    uint32_t self_4{};
    uint32_t o{};
    uint32_t t18{};
    int32_t goalNo{};
    uint32_t self_5{};
    int32_t no_2{};
    uint32_t t19{};
    uint32_t max__2{};
    uint8_t t20{};
    float t21{};
    uint32_t pFirst{};
    uint32_t self_6{};
    int32_t no_3{};
    uint32_t t22{};
    uint32_t max__3{};
    uint8_t t23{};
    uint32_t self_7{};
    uint32_t t24{};
    uint32_t self_8{};
    uint32_t o_2{};
    uint32_t t25{};
    uint32_t pPoint{};
    uint32_t self_9{};
    int32_t no_4{};
    uint32_t t26{};
    uint32_t max__4{};
    uint8_t t27{};
    int32_t t28{};
    int32_t t29{};
    uint32_t self_10{};
    uint32_t o_3{};
    uint32_t t30{};
    uint32_t pPoint_2{};
    uint32_t self_11{};
    int32_t no_5{};
    uint32_t t31{};
    uint32_t max__5{};
    uint8_t t32{};
    int32_t t33{};
    int32_t t34{};
    uint32_t self_12{};
    uint32_t o_4{};
    uint32_t t35{};
    uint32_t pLine{};
    uint32_t t36{};
    uint32_t self_13{};
    int32_t no_6{};
    uint32_t t37{};
    uint32_t max__6{};
    uint8_t t38{};
    uint32_t pStart{};
    uint32_t self_14{};
    int32_t no_7{};
    uint32_t t39{};
    uint32_t max__7{};
    uint8_t t40{};
    uint32_t pEnd{};
    uint32_t self_15{};
    int32_t no_8{};
    uint32_t t41{};
    uint32_t max__8{};
    uint8_t t42{};
    uint32_t self_16{};
    int32_t no_9{};
    uint32_t t43{};
    uint32_t max__9{};
    uint8_t t44{};
    int32_t t45{};
    float t46{};
    uint32_t t47{};
    uint32_t self_17{};
    uint32_t t48{};
    uint32_t pPoint_3{};
    uint32_t self_18{};
    int32_t no_10{};
    uint32_t t49{};
    uint32_t max__10{};
    uint8_t t50{};
    int32_t t51{};
    int32_t t52{};
    uint32_t self_19{};
    uint32_t o_5{};
    uint32_t t53{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    goalPos = static_cast<uint32_t>(c.arg(1));
    unnamed = static_cast<int32_t>(c.arg(2));
    t1 = goalPos;
    vy = c.f32(0x5CAE3Cu);
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(t1);
            c.putQuad(o2, vf4);
        }
        {
            vf4 = c.quad(o2);
            vf5 = c.quad(o1);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o2, vf4);
            t2 = o2;
        }
        {
            vf4 = c.quad(t2);
            c.putQuad(o0, vf4);
        }
    }
    self_2 = (self + 0x520u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t3 = self_2;
    }
    c.put8((self + 0x530u), 1u);
    t4 = c.u32((self + 0xF0u));
    vy_2 = c.f32(0x5CAE3Cu);
    {
        c.putF(o4, 0.0f);
        c.putF((o4 + 0x4u), vy_2);
        c.putF((o4 + 0x8u), 0.0f);
        c.putF((o4 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(t4);
            c.putQuad(o5, vf4);
        }
        {
            vf4 = c.quad(o5);
            vf5 = c.quad(o4);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o5, vf4);
            t5 = o5;
        }
        {
            vf4 = c.quad(t5);
            c.putQuad(o3, vf4);
        }
    }
    {
        {
            c.putQuad(o7, vf0);
        }
        vf4 = c.quad(o3);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o7, vf4);
        {
            vf4 = c.quad(o7);
            c.putQuad(o6, vf4);
        }
    }
    {
        c.call(0x1F7E28u, 0x2A75FCu, {I(o6)}); // capVu0LengthSq__FPCf
        t7 = c.f0();
    }
    length = fsqrt(t7);
    depth = 16;
    if (!flt(length, 3e+01f))
    {
        c.put32(o8, (add(toInt((fmul((fsub(length, 3e+01f)), 0.25f))), 16)));
        c.put32(o9, 64);
        {
            t8 = ((c.s32(o8) < c.s32(o9)) ? c.s32(o8) : c.s32(o9));
        }
        depth = t8;
    }
    x = (fsub(c.f32((goalPos + 0x4u)), c.f32((c.u32((self + 0xF0u)) + 0x4u))));
    {
        t10 = fabsF(x);
        r = t10;
        t9 = r;
    }
    if (flt(3.0f, t9))
    {
        depth = (quotient((mul(depth, 24)), 16));
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) == 768)
    {
        depth = (quotient((mul(depth, 20)), 16));
    }
    else
    {
        if (static_cast<int32_t>(c.u16(0x747A50u)) == 1792)
        {
            depth = (quotient(depth, 2));
        }
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2A7738u, {I(o3), I(o0), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
    t11 = static_cast<int32_t>(c.v0());
    if (!(t11 != 0))
    {
        c.putF((self + 0x510u), length);
        c.put8((self + 0x530u), 1u);
        goto done;
    }
    c.call(0x2A7CD0u, 0x2A7748u, {I(o0), I(1)}); // searchNearPoint__FRC4cVeci
    t12 = static_cast<uint32_t>(c.v0());
    pGoalPoint = t12;
    pPath = 0x5CAE1Cu;
    if (!(pGoalPoint != 0))
    {
        c.putF((self + 0x510u), length);
        c.put8((self + 0x530u), 1u);
        goto done;
    }
    c.call(0x2A7CD0u, 0x2A7770u, {I(o3), I(1)}); // searchNearPoint__FRC4cVeci
    t14 = static_cast<uint32_t>(c.v0());
    pStartPoint = t14;
    if (pStartPoint != 0)
    {
        self_3 = pPath;
        no = 0;
        c.put32(o10, no);
        {
            c.put32(o11, 0);
            max_ = (self_3 + 0x10u);
            {
                t16 = static_cast<uint8_t>(c.s32(o10) < c.s32(max_));
            }
            if (static_cast<uint8_t>(static_cast<int32_t>(t16) == 0) != 0)
            {
                t15 = 0x0u;
                goto end19;
            }
            t15 = (c.u32((self_3 + 0xCu)) + static_cast<uint32_t>(c.s32(o10)) * 32u);
        }
    end19:;
        t17 = (static_cast<int32_t>(pStartPoint - t15) >> 5);
    }
    else
    {
        t17 = 0xFFFF;
    }
    startNo = static_cast<uint16_t>(t17);
    if (pStartPoint != 0)
    {
        self_4 = (self + 0x520u);
        o = pStartPoint;
        {
            if (self_4 != o)
            {
                c.putF(self_4, c.f32(o));
                c.putF((self_4 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o + 0x8u)));
            }
            t18 = self_4;
        }
        c.putF((self + 0x510u), length);
        c.put8((self + 0x530u), 0u);
        self_5 = pPath;
        no_2 = 0;
        c.put32(o10, no_2);
        {
            c.put32(o12, 0);
            max__2 = (self_5 + 0x10u);
            {
                t20 = static_cast<uint8_t>(c.s32(o10) < c.s32(max__2));
            }
            if (static_cast<uint8_t>(static_cast<int32_t>(t20) == 0) != 0)
            {
                t19 = 0x0u;
                goto end22;
            }
            t19 = (c.u32((self_5 + 0xCu)) + static_cast<uint32_t>(c.s32(o10)) * 32u);
        }
    end22:;
        goalNo = (static_cast<int32_t>(pGoalPoint - t19) >> 5);
        c.call(0x31BE88u, 0x2A77F8u, {I(pPath), I((self + 0x4D0u)), I(0x10u), I(static_cast<int32_t>(startNo)), I(goalNo), I(depth)}); // search__11PathFindingPiUiiii
        t21 = c.f0();
        c.putF((self + 0x510u), t21);
        self_6 = pPath;
        no_3 = c.s32((self + 0x4D0u));
        c.put32(o10, no_3);
        {
            c.put32(o13, 0);
            max__3 = (self_6 + 0x10u);
            {
                t23 = static_cast<uint8_t>(((c.s32(o10) >= c.s32(o13)) && (c.s32(o10) < c.s32(max__3))));
            }
            if (static_cast<uint8_t>(static_cast<int32_t>(t23) == 0) != 0)
            {
                t22 = 0x0u;
                goto end24;
            }
            t22 = (c.u32((self_6 + 0xCu)) + static_cast<uint32_t>(c.s32(o10)) * 32u);
        }
    end24:;
        pFirst = t22;
        if (((!(pFirst != 0)) || (c.s32((self + 0x4D0u)) == goalNo)))
        {
            self_7 = (self + 0x520u);
            {
                if (self_7 != o0)
                {
                    c.putF(self_7, c.f32(o0));
                    c.putF((self_7 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t24 = self_7;
            }
            c.put8((self + 0x530u), 1u);
            goto done;
        }
        self_8 = (self + 0x520u);
        o_2 = pFirst;
        {
            if (self_8 != o_2)
            {
                c.putF(self_8, c.f32(o_2));
                c.putF((self_8 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_8 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t25 = self_8;
        }
        c.put8((self + 0x530u), 0u);
        if ((((c.s32((self + 0x4D0u)) != goalNo) && (c.s32((self + 0x4D4u)) != goalNo)) && (c.s32((self + 0x4D8u)) != 0xFFFF)))
        {
            self_9 = pPath;
            no_4 = c.s32((self + 0x4D8u));
            c.put32(o10, no_4);
            {
                c.put32(o14, 0);
                max__4 = (self_9 + 0x10u);
                {
                    t27 = static_cast<uint8_t>(((c.s32(o10) >= c.s32(o14)) && (c.s32(o10) < c.s32(max__4))));
                }
                if (static_cast<uint8_t>(static_cast<int32_t>(t27) == 0) != 0)
                {
                    t26 = 0x0u;
                    goto end28;
                }
                t26 = (c.u32((self_9 + 0xCu)) + static_cast<uint32_t>(c.s32(o10)) * 32u);
            }
        end28:;
            pPoint = t26;
            t29 = pPoint != 0;
            if (t29 != 0)
            {
                c.put32(sp, 0x0u);
                c.put32((sp + 0x8u), 0x0u);
                c.put32((sp + 0x10u), 0u);
                c.put32((sp + 0x18u), 0x0u);
                c.put32((sp + 0x20u), 1u);
                c.call(0x131E10u, 0x2A7914u, {I(o3), I(pPoint), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
                t28 = static_cast<int32_t>(c.v0());
                t29 = !(t28 != 0);
            }
            if ((t29 != 0))
            {
                self_10 = (self + 0x520u);
                o_3 = pPoint;
                {
                    if (self_10 != o_3)
                    {
                        c.putF(self_10, c.f32(o_3));
                        c.putF((self_10 + 0x4u), c.f32((o_3 + 0x4u)));
                        c.putF((self_10 + 0x8u), c.f32((o_3 + 0x8u)));
                    }
                    t30 = self_10;
                }
                c.put8((self + 0x530u), 0u);
                goto done;
            }
        }
        if (((c.s32((self + 0x4D0u)) != goalNo) && (c.s32((self + 0x4D4u)) != 0xFFFF)))
        {
            self_11 = pPath;
            no_5 = c.s32((self + 0x4D4u));
            c.put32(o10, no_5);
            {
                c.put32(o15, 0);
                max__5 = (self_11 + 0x10u);
                {
                    t32 = static_cast<uint8_t>(((c.s32(o10) >= c.s32(o15)) && (c.s32(o10) < c.s32(max__5))));
                }
                if (static_cast<uint8_t>(static_cast<int32_t>(t32) == 0) != 0)
                {
                    t31 = 0x0u;
                    goto end31;
                }
                t31 = (c.u32((self_11 + 0xCu)) + static_cast<uint32_t>(c.s32(o10)) * 32u);
            }
        end31:;
            pPoint_2 = t31;
            t34 = pPoint_2 != 0;
            if (t34 != 0)
            {
                c.put32(sp, 0x0u);
                c.put32((sp + 0x8u), 0x0u);
                c.put32((sp + 0x10u), 0u);
                c.put32((sp + 0x18u), 0x0u);
                c.put32((sp + 0x20u), 1u);
                c.call(0x131E10u, 0x2A79A0u, {I(o3), I(pPoint_2), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
                t33 = static_cast<int32_t>(c.v0());
                t34 = !(t33 != 0);
            }
            if ((t34 != 0))
            {
                self_12 = (self + 0x520u);
                o_4 = pPoint_2;
                {
                    if (self_12 != o_4)
                    {
                        c.putF(self_12, c.f32(o_4));
                        c.putF((self_12 + 0x4u), c.f32((o_4 + 0x4u)));
                        c.putF((self_12 + 0x8u), c.f32((o_4 + 0x8u)));
                    }
                    t35 = self_12;
                }
                c.put8((self + 0x530u), 0u);
            }
        }
        goto done;
    }
    c.call(0x2A8038u, 0x2A79DCu, {I(o3), I(1)}); // searchNearLine__FRC4cVeci
    t36 = static_cast<uint32_t>(c.v0());
    pLine = t36;
    if (!(pLine != 0))
    {
        goto done;
    }
    self_13 = pPath;
    no_6 = 0;
    c.put32(o16, no_6);
    {
        c.put32(o17, 0);
        max__6 = (self_13 + 0x8u);
        {
            t38 = static_cast<uint8_t>(c.s32(o16) < c.s32(max__6));
        }
        if (static_cast<uint8_t>(static_cast<int32_t>(t38) == 0) != 0)
        {
            t37 = 0x0u;
            goto end34;
        }
        t37 = (c.u32((self_13 + 0x4u)) + static_cast<uint32_t>(c.s32(o16)) * 12u);
    }
end34:;
    c.put16((self + 0x5A4u), static_cast<uint16_t>((static_cast<int32_t>((pLine - t37) * 0xAAAAAAABu) >> 2)));
    self_14 = pPath;
    no_7 = static_cast<int32_t>(c.u16(pLine));
    c.put32(o10, no_7);
    {
        c.put32(o18, 0);
        max__7 = (self_14 + 0x10u);
        {
            t40 = static_cast<uint8_t>(c.s32(o10) < c.s32(max__7));
        }
        if (static_cast<uint8_t>(static_cast<int32_t>(t40) == 0) != 0)
        {
            t39 = 0x0u;
            goto end36;
        }
        t39 = (c.u32((self_14 + 0xCu)) + static_cast<uint32_t>(c.s32(o10)) * 32u);
    }
end36:;
    pStart = t39;
    self_15 = pPath;
    no_8 = static_cast<int32_t>(c.u16((pLine + 0x2u)));
    c.put32(o10, no_8);
    {
        c.put32(o19, 0);
        max__8 = (self_15 + 0x10u);
        {
            t42 = static_cast<uint8_t>(c.s32(o10) < c.s32(max__8));
        }
        if (static_cast<uint8_t>(static_cast<int32_t>(t42) == 0) != 0)
        {
            t41 = 0x0u;
            goto end38;
        }
        t41 = (c.u32((self_15 + 0xCu)) + static_cast<uint32_t>(c.s32(o10)) * 32u);
    }
end38:;
    pEnd = t41;
    if (((!(pStart != 0)) || (!(pEnd != 0))))
    {
        goto done;
    }
    t45 = static_cast<int32_t>(c.u16(pLine));
    self_16 = pPath;
    no_9 = 0;
    c.put32(o10, no_9);
    {
        c.put32(o20, 0);
        max__9 = (self_16 + 0x10u);
        {
            t44 = static_cast<uint8_t>(c.s32(o10) < c.s32(max__9));
        }
        if (static_cast<uint8_t>(static_cast<int32_t>(t44) == 0) != 0)
        {
            t43 = 0x0u;
            goto end40;
        }
        t43 = (c.u32((self_16 + 0xCu)) + static_cast<uint32_t>(c.s32(o10)) * 32u);
    }
end40:;
    c.call(0x31BE88u, 0x2A7AC0u, {I(pPath), I((self + 0x4D0u)), I(0x10u), I(t45), I((static_cast<int32_t>(pGoalPoint - t43) >> 5)), I(depth)}); // search__11PathFindingPiUiiii
    t46 = c.f0();
    c.putF((self + 0x510u), t46);
    if (c.s32((self + 0x4D4u)) == static_cast<int32_t>(c.u16((pLine + 0x2u))))
    {
        c.copy((self + 0x4D0u), (self + 0x4D4u), static_cast<uint32_t>(0x3Cu));
    }
    c.unset(o21, 0x10u);
    c.call(0x1569A0u, 0x2A7B60u, {I(o21), I(pStart), I(pEnd), I(o3)}); // getLineNormal__FRC4cVecN20
    c.unset(o22, 0x10u);
    {
        {
            vf4 = c.quad(o3);
            c.putQuad(o24, vf4);
        }
        {
            vf4 = c.quad(o24);
            vf5 = c.quad(o21);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o24, vf4);
            t47 = o24;
        }
        {
            vf4 = c.quad(t47);
            c.putQuad(o23, vf4);
        }
    }
    c.call(0x156BE8u, 0x2A7BA4u, {I(o22), I(pStart), I(pEnd), I(o3), I(o23)}); // getFootOnLine__FRC4cVecN30
    self_17 = (self + 0x520u);
    {
        if (self_17 != o22)
        {
            c.putF(self_17, c.f32(o22));
            c.putF((self_17 + 0x4u), c.f32((o22 + 0x4u)));
            c.putF((self_17 + 0x8u), c.f32((o22 + 0x8u)));
        }
        t48 = self_17;
    }
    c.put8((self + 0x530u), 0u);
    if (c.s32((self + 0x4D0u)) != 0xFFFF)
    {
        self_18 = pPath;
        no_10 = c.s32((self + 0x4D0u));
        c.put32(o10, no_10);
        {
            c.put32(o25, 0);
            max__10 = (self_18 + 0x10u);
            {
                t50 = static_cast<uint8_t>(((c.s32(o10) >= c.s32(o25)) && (c.s32(o10) < c.s32(max__10))));
            }
            if (static_cast<uint8_t>(static_cast<int32_t>(t50) == 0) != 0)
            {
                t49 = 0x0u;
                goto end47;
            }
            t49 = (c.u32((self_18 + 0xCu)) + static_cast<uint32_t>(c.s32(o10)) * 32u);
        }
    end47:;
        pPoint_3 = t49;
        t52 = pPoint_3 != 0;
        if (t52 != 0)
        {
            c.put32(sp, 0x0u);
            c.put32((sp + 0x8u), 0x0u);
            c.put32((sp + 0x10u), 0u);
            c.put32((sp + 0x18u), 0x0u);
            c.put32((sp + 0x20u), 1u);
            c.call(0x131E10u, 0x2A7C40u, {I(o3), I(pPoint_3), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
            t51 = static_cast<int32_t>(c.v0());
            t52 = !(t51 != 0);
        }
        if ((t52 != 0))
        {
            self_19 = (self + 0x520u);
            o_5 = pPoint_3;
            {
                if (self_19 != o_5)
                {
                    c.putF(self_19, c.f32(o_5));
                    c.putF((self_19 + 0x4u), c.f32((o_5 + 0x4u)));
                    c.putF((self_19 + 0x8u), c.f32((o_5 + 0x8u)));
                }
                t53 = self_19;
            }
            c.put8((self + 0x530u), 1u);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/002a7ca0.c

// func_002A7CA0
template <class Env>
bool f2A7CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t out{};
    uint32_t stored{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    stored = (self + 0x520u);
    if (out != stored)
    {
        c.putF(out, c.f32((self + 0x520u)));
        c.putF((out + 0x4u), c.f32((stored + 0x4u)));
        c.putF((out + 0x8u), c.f32((stored + 0x8u)));
    }
    result = c.u8((self + 0x530u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cGameObj.cpp

// func_002A7CD0
template <class Env>
bool f2A7CD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // list
    [[maybe_unused]] const uint32_t o1 = sp + 0x70u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // r
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // first
    uint32_t pos{};
    int32_t check{};
    uint32_t pPath{};
    uint32_t t1{};
    int32_t farthest{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pPoint{};
    uint32_t self{};
    int32_t no{};
    uint32_t t2{};
    uint32_t max_{};
    uint8_t t3{};
    float dist{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t4{};
    float t5{};
    float height{};
    float x{};
    float t6{};
    float r{};
    float t7{};
    int32_t j{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t first{};
    uint32_t last{};
    uint32_t t8{};
    int32_t n{};
    int32_t t9{};
    int32_t k{};
    [[maybe_unused]] uint32_t once3{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t from{};
    uint32_t to{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    uint8_t found{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once5{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t once6{};
    uint32_t from_2{};
    uint32_t to_2{};
    int32_t t13{};
    int32_t t14{};
    int32_t t15{};
    int32_t i_6{};
    [[maybe_unused]] uint32_t once7{};
    int32_t i_7{};
    [[maybe_unused]] uint32_t once8{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pos = static_cast<uint32_t>(c.arg(0));
    check = static_cast<int32_t>(c.arg(1));
    pPath = 0x5CAE1Cu;
    c.unset(o0, 0x40u);
    farthest = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((o0 + static_cast<uint32_t>(i) * 8u), 0x0u);
            c.putF(((o0 + static_cast<uint32_t>(i) * 8u) + 0x4u), 3.6e+05f);
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < c.s32((pPath + 0x10u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            self = pPath;
            no = i_2;
            c.put32(o1, no);
            {
                c.put32(o2, 0);
                max_ = (self + 0x10u);
                {
                    t3 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o2)) && (c.s32(o1) < c.s32(max_))));
                }
                if (static_cast<uint8_t>(static_cast<int32_t>(t3) == 0) != 0)
                {
                    t2 = 0x0u;
                    goto end4;
                }
                t2 = (c.u32((self + 0xCu)) + static_cast<uint32_t>(c.s32(o1)) * 32u);
            }
        end4:;
            pPoint = t2;
            self_2 = pPoint;
            o = pos;
            {
                {
                    c.putQuad(o4, vf0);
                }
                vf4 = c.quad(self_2);
                vf5 = c.quad(o);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o4, vf4);
                {
                    vf4 = c.quad(o4);
                    c.putQuad(o3, vf4);
                }
            }
            c.call(0x1F7E28u, 0x2A7DC0u, {I(o3)}); // capVu0LengthSq__FPCf
            t5 = c.f0();
            dist = t5;
            x = (fsub(c.f32((pPoint + 0x4u)), c.f32((pos + 0x4u))));
            {
                t7 = fabsF(x);
                r = t7;
                t6 = r;
            }
            height = t6;
            if ((flt(dist, c.f32(((o0 + static_cast<uint32_t>(farthest) * 8u) + 0x4u))) && flt(height, 1.0f)))
            {
                c.put32((o0 + static_cast<uint32_t>(farthest) * 8u), pPoint);
                c.putF(((o0 + static_cast<uint32_t>(farthest) * 8u) + 0x4u), dist);
                farthest = 0;
                j = 1;
                once2 = 0u;
                for (;;)
                {
                    if (!(j < 8)) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                        if (flt(c.f32(((o0 + static_cast<uint32_t>(farthest) * 8u) + 0x4u)), c.f32(((o0 + static_cast<uint32_t>(j) * 8u) + 0x4u))))
                        {
                            farthest = j;
                        }
                    }
                    j = add(j, 1);
                }
            }
        }
        i_2 = add(i_2, 1);
    }
    c.unset(o5, 0x1u);
    c.zero(o5, 0x1u);
    first = o0;
    last = (o0 + 0x40u);
    c.put32(o6, first);
    {
        if (c.u32(o6) != last)
        {
            n = (static_cast<int32_t>(last - c.u32(o6)) >> 3);
            {
                k = 0;
                once3 = 0u;
                for (;;)
                {
                    if (!(n != 1)) break;
                    if (once3 != 0u) c.loop();
                    once3 = 1u;
                    {
                        k = add(k, 1);
                    }
                    n = n >> 1;
                }
                t9 = k;
            }
            c.call(0x2A8EF0u, 0x2A7EA4u, {I(c.u32(o6)), I(last), I(0x0u), I((mul(t9, 2)))}); // __introsort_loop__H4ZP10NEAR_POINTZ10NEAR_POINTZiZ15NEAR_POINT_LESS_X01X01PX11X21X31_v
            c.call(0x2A9288u, 0x2A7EB4u, {I(c.u32(o6)), I(last)}); // __final_insertion_sort__H2ZP10NEAR_POINTZ15NEAR_POINT_LESS_X01X01X11_v
        }
    }
    if (check != 0)
    {
        i_3 = 0;
        once4 = 0u;
        for (;;)
        {
            if (!(i_3 < 4)) break;
            if (once4 != 0u) c.loop();
            once4 = 1u;
            {
                t12 = c.u32((o0 + static_cast<uint32_t>(i_3) * 8u)) != 0;
                if (t12 != 0)
                {
                    from = pos;
                    to = c.u32((o0 + static_cast<uint32_t>(i_3) * 8u));
                    {
                        c.put32(sp, 0x0u);
                        c.put32((sp + 0x8u), 0x0u);
                        c.put32((sp + 0x10u), 0u);
                        c.put32((sp + 0x18u), 0x0u);
                        c.put32((sp + 0x20u), 1u);
                        c.call(0x131E10u, 0x2A7F0Cu, {I(from), I(to), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
                        t11 = static_cast<int32_t>(c.v0());
                    }
                    t12 = t11 != 0;
                }
                if ((t12 != 0))
                {
                    c.put32((o0 + static_cast<uint32_t>(i_3) * 8u), 0x0u);
                }
            }
            i_3 = add(i_3, 1);
        }
    }
    found = 0u;
    i_4 = 0;
    once5 = 0u;
    for (;;)
    {
        if (!(i_4 < 4)) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            if (c.u32((o0 + static_cast<uint32_t>(i_4) * 8u)) != 0)
            {
                found = 1u;
            }
        }
        i_4 = add(i_4, 1);
    }
    if (!(found != 0))
    {
        i_5 = 4;
        once6 = 0u;
        for (;;)
        {
            if (!(i_5 < 8)) break;
            if (once6 != 0u) c.loop();
            once6 = 1u;
            {
                t15 = c.u32((o0 + static_cast<uint32_t>(i_5) * 8u)) != 0;
                if (t15 != 0)
                {
                    from_2 = pos;
                    to_2 = c.u32((o0 + static_cast<uint32_t>(i_5) * 8u));
                    {
                        c.put32(sp, 0x0u);
                        c.put32((sp + 0x8u), 0x0u);
                        c.put32((sp + 0x10u), 0u);
                        c.put32((sp + 0x18u), 0x0u);
                        c.put32((sp + 0x20u), 1u);
                        c.call(0x131E10u, 0x2A7F9Cu, {I(from_2), I(to_2), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
                        t14 = static_cast<int32_t>(c.v0());
                    }
                    t15 = t14 != 0;
                }
                if ((t15 != 0))
                {
                    c.put32((o0 + static_cast<uint32_t>(i_5) * 8u), 0x0u);
                }
            }
            i_5 = add(i_5, 1);
        }
    }
    else
    {
        i_6 = 4;
        once7 = 0u;
        for (;;)
        {
            if (!(i_6 < 8)) break;
            if (once7 != 0u) c.loop();
            once7 = 1u;
            {
                c.put32((o0 + static_cast<uint32_t>(i_6) * 8u), 0x0u);
            }
            i_6 = add(i_6, 1);
        }
    }
    i_7 = 0;
    once8 = 0u;
    for (;;)
    {
        if (!(i_7 < 8)) break;
        if (once8 != 0u) c.loop();
        once8 = 1u;
        {
            if (c.u32((o0 + static_cast<uint32_t>(i_7) * 8u)) != 0)
            {
                result = c.u32((o0 + static_cast<uint32_t>(i_7) * 8u));
                goto done;
            }
        }
        i_7 = add(i_7, 1);
    }
    result = 0x0u;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// func_002A8038
template <class Env>
bool f2A8038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // dist
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pList
    [[maybe_unused]] const uint32_t o2 = sp + 0x28u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x28u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x90u; // result
    [[maybe_unused]] const uint32_t o8 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x94u; // result
    [[maybe_unused]] const uint32_t o11 = sp + 0x50u; // foot
    [[maybe_unused]] const uint32_t o12 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x70u; // a temporary
    uint32_t pos{};
    int32_t check{};
    uint32_t pPath{};
    uint32_t t1{};
    int32_t no{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pLine{};
    uint32_t self{};
    int32_t no_2{};
    uint32_t t2{};
    uint32_t max_{};
    uint8_t t3{};
    uint32_t flag{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint8_t t5{};
    int32_t t6{};
    float lineDist{};
    uint32_t self_2{};
    int32_t no_3{};
    uint32_t t7{};
    uint32_t max__2{};
    uint8_t t8{};
    uint32_t self_3{};
    int32_t no_4{};
    uint32_t t9{};
    uint32_t max__3{};
    uint8_t t10{};
    uint32_t t11{};
    float t12{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pStart{};
    uint32_t self_4{};
    int32_t no_5{};
    uint32_t t13{};
    uint32_t max__4{};
    uint8_t t14{};
    uint32_t pEnd{};
    uint32_t self_5{};
    int32_t no_6{};
    uint32_t t15{};
    uint32_t max__5{};
    uint8_t t16{};
    uint32_t t17{};
    int32_t t18{};
    int32_t t19{};
    uint32_t self_6{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    int32_t t23{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pos = static_cast<uint32_t>(c.arg(0));
    check = static_cast<int32_t>(c.arg(1));
    pPath = 0x5CAE1Cu;
    c.putF(o0, 3.4028235e+38f);
    c.putF((o0 + 0x4u), 3.4028235e+38f);
    c.putF((o0 + 0x8u), 3.4028235e+38f);
    c.putF((o0 + 0xCu), 3.4028235e+38f);
    c.unset(o1, 0x10u);
    no = 0;
    c.call(0x3A52F0u, 0x2A80BCu, {I(o1), I(0), I(0x10u)}); // memset
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((pPath + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self = pPath;
            no_2 = i;
            c.put32(o2, no_2);
            {
                c.put32(o3, 0);
                max_ = (self + 0x8u);
                {
                    t3 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o3)) && (c.s32(o2) < c.s32(max_))));
                }
                if (static_cast<uint8_t>(static_cast<int32_t>(t3) == 0) != 0)
                {
                    t2 = 0x0u;
                    goto end3;
                }
                t2 = (c.u32((self + 0x4u)) + static_cast<uint32_t>(c.s32(o2)) * 12u);
            }
        end3:;
            pLine = t2;
            flag = (pLine + 0x8u);
            {
                t4 = static_cast<uint8_t>((c.u32((flag + (1u >> 5) * 4u)) & (0x80000000u >> ((1u & 0x1Fu) & 31u))) != 0u);
            }
            t6 = !(t4 != 0);
            if (t6 != 0)
            {
                flag_2 = (pLine + 0x8u);
                {
                    t5 = static_cast<uint8_t>((c.u32((flag_2 + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
                }
                t6 = t5 != 0;
            }
            if ((t6 != 0))
            {
                goto cont2;
            }
            t11 = pos;
            self_2 = pPath;
            no_3 = static_cast<int32_t>(c.u16(pLine));
            c.put32(o4, no_3);
            {
                c.put32(o5, 0);
                max__2 = (self_2 + 0x10u);
                {
                    t8 = static_cast<uint8_t>(c.s32(o4) < c.s32(max__2));
                }
                if (static_cast<uint8_t>(static_cast<int32_t>(t8) == 0) != 0)
                {
                    t7 = 0x0u;
                    goto end7;
                }
                t7 = (c.u32((self_2 + 0xCu)) + static_cast<uint32_t>(c.s32(o4)) * 32u);
            }
        end7:;
            self_3 = pPath;
            no_4 = static_cast<int32_t>(c.u16((pLine + 0x2u)));
            c.put32(o4, no_4);
            {
                c.put32(o6, 0);
                max__3 = (self_3 + 0x10u);
                {
                    t10 = static_cast<uint8_t>(c.s32(o4) < c.s32(max__3));
                }
                if (static_cast<uint8_t>(static_cast<int32_t>(t10) == 0) != 0)
                {
                    t9 = 0x0u;
                    goto end9;
                }
                t9 = (c.u32((self_3 + 0xCu)) + static_cast<uint32_t>(c.s32(o4)) * 32u);
            }
        end9:;
            c.unset(o7, 0x4u);
            c.call(0x1566C0u, 0x2A8194u, {I(t11), I(t7), I(t9), I(o7)}); // LengthPositionToGivenLine__FRC4cVecN20P15LenPosLineReslt
            t12 = c.f0();
            lineDist = t12;
            if (flt(lineDist, c.f32((o0 + static_cast<uint32_t>(no) * 4u))))
            {
                c.putF((o0 + static_cast<uint32_t>(no) * 4u), lineDist);
                c.put32((o1 + static_cast<uint32_t>(no) * 4u), pLine);
                no = 0;
                j = 1;
                once1 = 0u;
                for (;;)
                {
                    if (!(j < 4)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        if (flt(c.f32((o0 + static_cast<uint32_t>(no) * 4u)), c.f32((o0 + static_cast<uint32_t>(j) * 4u))))
                        {
                            no = j;
                        }
                    }
                    j = add(j, 1);
                }
            }
        }
        cont2:;
        i = add(i, 1);
    }
    if (check != 0)
    {
        i_2 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i_2 < 4)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                if (c.u32((o1 + static_cast<uint32_t>(i_2) * 4u)) != 0)
                {
                    self_4 = pPath;
                    no_5 = static_cast<int32_t>(c.u16(c.u32((o1 + static_cast<uint32_t>(i_2) * 4u))));
                    c.put32(o4, no_5);
                    {
                        c.put32(o8, 0);
                        max__4 = (self_4 + 0x10u);
                        {
                            t14 = static_cast<uint8_t>(c.s32(o4) < c.s32(max__4));
                        }
                        if (static_cast<uint8_t>(static_cast<int32_t>(t14) == 0) != 0)
                        {
                            t13 = 0x0u;
                            goto end13;
                        }
                        t13 = (c.u32((self_4 + 0xCu)) + static_cast<uint32_t>(c.s32(o4)) * 32u);
                    }
                end13:;
                    pStart = t13;
                    self_5 = pPath;
                    no_6 = static_cast<int32_t>(c.u16((c.u32((o1 + static_cast<uint32_t>(i_2) * 4u)) + 0x2u)));
                    c.put32(o4, no_6);
                    {
                        c.put32(o9, 0);
                        max__5 = (self_5 + 0x10u);
                        {
                            t16 = static_cast<uint8_t>(c.s32(o4) < c.s32(max__5));
                        }
                        if (static_cast<uint8_t>(static_cast<int32_t>(t16) == 0) != 0)
                        {
                            t15 = 0x0u;
                            goto end15;
                        }
                        t15 = (c.u32((self_5 + 0xCu)) + static_cast<uint32_t>(c.s32(o4)) * 32u);
                    }
                end15:;
                    pEnd = t15;
                    t17 = pos;
                    c.unset(o10, 0x4u);
                    c.call(0x1566C0u, 0x2A82D4u, {I(t17), I(pStart), I(pEnd), I(o10)}); // LengthPositionToGivenLine__FRC4cVecN20P15LenPosLineReslt
                    if (static_cast<int32_t>(c.u32(o10)) == 0)
                    {
                        c.put32(sp, 0x0u);
                        c.put32((sp + 0x8u), 0x0u);
                        c.put32((sp + 0x10u), 0u);
                        c.put32((sp + 0x18u), 0x0u);
                        c.put32((sp + 0x20u), 1u);
                        c.call(0x131E10u, 0x2A83FCu, {I(pos), I(pStart), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
                        t18 = static_cast<int32_t>(c.v0());
                        if (!(t18 != 0))
                        {
                            goto cont12;
                        }
                    }
                    else
                    {
                        if (static_cast<int32_t>(c.u32(o10)) == 1)
                        {
                            c.put32(sp, 0x0u);
                            c.put32((sp + 0x8u), 0x0u);
                            c.put32((sp + 0x10u), 0u);
                            c.put32((sp + 0x18u), 0x0u);
                            c.put32((sp + 0x20u), 1u);
                            c.call(0x131E10u, 0x2A83FCu, {I(pos), I(pEnd), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
                            t19 = static_cast<int32_t>(c.v0());
                            if (!(t19 != 0))
                            {
                                goto cont12;
                            }
                        }
                        else
                        {
                            c.unset(o11, 0x10u);
                            c.call(0x1569A0u, 0x2A836Cu, {I(o11), I(pStart), I(pEnd), I(pos)}); // getLineNormal__FRC4cVecN20
                            c.unset(o12, 0x10u);
                            t21 = pos;
                            self_6 = pos;
                            {
                                {
                                    vf4 = c.quad(self_6);
                                    c.putQuad(o14, vf4);
                                }
                                {
                                    vf4 = c.quad(o14);
                                    vf5 = c.quad(o11);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o14, vf4);
                                    t20 = o14;
                                }
                                {
                                    vf4 = c.quad(t20);
                                    c.putQuad(o13, vf4);
                                }
                            }
                            c.call(0x156BE8u, 0x2A83A8u, {I(o12), I(pStart), I(pEnd), I(t21), I(o13)}); // getFootOnLine__FRC4cVecN30
                            {
                                if (o11 != o12)
                                {
                                    c.putF(o11, c.f32(o12));
                                    c.putF((o11 + 0x4u), c.f32((o12 + 0x4u)));
                                    c.putF((o11 + 0x8u), c.f32((o12 + 0x8u)));
                                }
                                t22 = o11;
                            }
                            c.put32(sp, 0x0u);
                            c.put32((sp + 0x8u), 0x0u);
                            c.put32((sp + 0x10u), 0u);
                            c.put32((sp + 0x18u), 0x0u);
                            c.put32((sp + 0x20u), 1u);
                            c.call(0x131E10u, 0x2A83FCu, {I(pos), I(o11), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
                            t23 = static_cast<int32_t>(c.v0());
                            if (!(t23 != 0))
                            {
                                goto cont12;
                            }
                        }
                    }
                    c.put32((o1 + static_cast<uint32_t>(i_2) * 4u), 0x0u);
                    c.putF((o0 + static_cast<uint32_t>(i_2) * 4u), 3.4028235e+38f);
                }
            }
            cont12:;
            i_2 = add(i_2, 1);
        }
    }
    no = 0;
    i_3 = 1;
    once3 = 0u;
    for (;;)
    {
        if (!(i_3 < 4)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            if (flt(c.f32((o0 + static_cast<uint32_t>(i_3) * 4u)), c.f32((o0 + static_cast<uint32_t>(no) * 4u))))
            {
                no = i_3;
            }
        }
        i_3 = add(i_3, 1);
    }
    result = c.u32((o1 + static_cast<uint32_t>(no) * 4u));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014fa60.c

// func_002A84A8
template <class Env>
bool f2A84A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t list_{};
    uint32_t eff{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    list_ = c.u32((self + 0x42Cu));
    if (list_ != 0x0u)
    {
        eff = (list_ + static_cast<uint32_t>(static_cast<int32_t>(c.u16((list_ + 0x14u)))));
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(c.u16((list_ + 0x16u))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.s32(eff) != (-1))
                {
                    if ((static_cast<int32_t>(c.u8((eff + 0xAu))) & 2) != 0)
                    {
                        c.call(0x306200u, 0x2A850Cu, {I(self), I(c.s32(eff)), I(2)}); // KillEffect
                    }
                    else
                    {
                        c.call(0x306200u, 0x2A851Cu, {I(self), I(c.s32(eff)), I(0)}); // KillEffect
                    }
                }
            }
            i = i + 1u;
            eff = eff + 12u;
        }
    }
    if (static_cast<int32_t>(c.s16((self + 0x570u))) != (-1))
    {
        c.call(0x306200u, 0x2A854Cu, {I(self), I(static_cast<int32_t>(c.s16((self + 0x570u)))), I(c.s32((self + 0x574u)))}); // KillEffect
    }
    c.put16((self + 0x570u), (-1));
    c.put32((self + 0x574u), 2);
done:
    return c.leave();
}

// ---- src/cod/002a8608.c

// InitRenderStruct_2A8608
template <class Env>
bool f2A8608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t t0_{};
    uint32_t t1_{};
    uint32_t q_{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<int32_t>(c.arg(4));
    t1_ = static_cast<uint32_t>(c.arg(5));
    c.putF(sp, 1.0f);
    c.putF((sp + 0x4u), 1.0f);
    c.putF((sp + 0x8u), 1.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    q_ = (sp + 0x30u);
    c.putF(q_, 1.0f);
    c.putF((q_ + 0x4u), 1.0f);
    c.putF((q_ + 0x8u), 1.0f);
    c.putF((q_ + 0xCu), 1.0f);
    c.putF((sp + 0x40u), 1.0f);
    c.put8((sp + 0x4Cu), (-1));
    c.put8((sp + 0x4Fu), 0xFFu);
    c.put32((sp + 0x44u), 0);
    c.put32((sp + 0x48u), 0);
    c.put8((sp + 0x4Du), 0);
    c.put8((sp + 0x4Eu), 0);
    c.put32((sp + 0x50u), 0);
    c.putQuad((sp + 0x60u), vf0);
    c.put32((a0 + 0x574u), t0_);
    c.put16((sp + 0x70u), 0);
    c.put16((sp + 0x72u), 0);
    c.put8((sp + 0x74u), 0u);
    c.put32((sp + 0x78u), 0);
    c.put16((a0 + 0x570u), static_cast<int16_t>(a3));
    if (t1_ == 0x0u)
    {
        if (a0 != 0x0u)
        {
            if ((static_cast<int32_t>(c.u16((a0 + 0x434u))) & 2) != 0)
            {
                c.put32((sp + 0x48u), c.s32((sp + 0x48u)) | 128);
                c.putF((sp + 0x40u), c.f32((a0 + 0x114u)));
            }
        }
        c.call(0x306528u, 0x2A86DCu, {I(a1), I(a2), I(a0), I(sp), I(a3), I(a0)}); // SetEffect
    }
    else
    {
        if (a0 != 0x0u)
        {
            c.putF((sp + 0x40u), c.f32((a0 + 0x114u)));
        }
        c.call(0x306528u, 0x2A8708u, {I(a1), I(a2), I(t1_), I(sp), I(a3), I(a0)}); // SetEffect
    }
done:
    return c.leave();
}

// ---- src/cod/0014fa60.c

// func_002A8718
template <class Env>
bool f2A8718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t list_{};
    uint32_t eff{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    list_ = c.u32((self + 0x42Cu));
    if (list_ != 0x0u)
    {
        eff = (list_ + static_cast<uint32_t>(static_cast<int32_t>(c.u16((list_ + 0x14u)))));
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(c.u16((list_ + 0x16u))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.s32(eff) != (-1))
                {
                    if ((static_cast<int32_t>(c.u8((eff + 0xAu))) & 2) != 0)
                    {
                        c.call(0x306200u, 0x2A877Cu, {I(self), I(c.s32(eff)), I(2)}); // KillEffect
                    }
                    else
                    {
                        c.call(0x306200u, 0x2A878Cu, {I(self), I(c.s32(eff)), I(0)}); // KillEffect
                    }
                }
            }
            i = i + 1u;
            eff = eff + 12u;
        }
    }
    if (static_cast<int32_t>(c.s16((self + 0x570u))) != (-1))
    {
        c.call(0x306200u, 0x2A87BCu, {I(self), I(static_cast<int32_t>(c.s16((self + 0x570u)))), I(c.s32((self + 0x574u)))}); // KillEffect
    }
    c.put16((self + 0x570u), (-1));
    c.put32((self + 0x574u), 2);
done:
    return c.leave();
}

// ---- edits/2A87E8.c

// func_002A87E8
template <class Env>
bool f2A87E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ref{};
    uint64_t sys{};
    uint32_t playerCam{};
    uint32_t player{};
    float camDist{};
    float refDist{};
    float fade{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    float t2{};
    float t3{};
    float t4{};
    float t5{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t6{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t self_4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    ref = static_cast<uint32_t>(c.arg(1));
    sys = static_cast<uint64_t>(c.s32(0x747A84u));
    km_cam_fade_called(c, self);
    if ((sys & UINT64_C(0x20000000)) != 0)
    {
        self_2 = self;
        {
            c.putF((self_2 + 0x24Cu), 1.0f);
            c.put32((self_2 + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self_2 + 0x250u))) & 0xFFFFFFEFu));
        }
        goto done;
    }
    if ((((sys & UINT64_C(0x40000000)) != 0) || (((sys >> 6) & UINT64_C(0x1)) == UINT64_C(0x1))))
    {
        self_3 = self;
        {
            c.putF((self_3 + 0x24Cu), 1.0f);
            c.put32((self_3 + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self_3 + 0x250u))) & 0xFFFFFFEFu));
        }
    }
    else
    {
        playerCam = 0x463050u;
        c.call(0x2DB6B0u, 0x2A8844u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        player = t1;
        c.putQuad(sp, vf0);
        if (c.u32(0x5CAFF0u) == 0x0u)
        {
            goto done;
        }
        if (ref == 0x0u)
        {
            ref = c.u32((self + 0xF0u));
        }
        d = sp;
        s = (c.u32(0x5CAFF0u) + 0x210u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        t3 = (fadd((fmul((fsub(c.f32(sp), c.f32(c.u32((player + 0xF0u))))), (fsub(c.f32(sp), c.f32(c.u32((player + 0xF0u))))))), (fmul((fsub(c.f32((sp + 0x8u)), c.f32((c.u32((player + 0xF0u)) + 0x8u)))), (fsub(c.f32((sp + 0x8u)), c.f32((c.u32((player + 0xF0u)) + 0x8u))))))));
        t2 = fsqrt(t3);
        camDist = t2;
        t5 = (fadd((fmul((fsub(c.f32(sp), c.f32(ref))), (fsub(c.f32(sp), c.f32(ref))))), (fmul((fsub(c.f32((sp + 0x8u)), c.f32((ref + 0x8u)))), (fsub(c.f32((sp + 0x8u)), c.f32((ref + 0x8u))))))));
        t4 = fsqrt(t5);
        refDist = t4;
        fade = (fsub(refDist, 2.0f));
        fade = (fmul(fade, (fmul(fade, fade))));
        obj = self;
        lo = 512;
        hi = 768;
        {
            id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
            in = INT64_C(0);
            if (id >= lo)
            {
                below = static_cast<int32_t>(id < hi);
                in = static_cast<int64_t>(below);
            }
            t6 = in;
            goto end4;
        }
    end4:;
        if ((t6 & INT64_C(255)) != 0)
        {
            if (flt((fadd(c.f32((ref + 0x4u)), 1.7f)), c.f32((sp + 0x4u))))
            {
                fade = 1.0f;
            }
            if (c.u32(0x5CAFF0u) != playerCam)
            {
                fade = 1.0f;
            }
        }
        if ((fle(camDist, refDist) || fle(1.0f, fade)))
        {
            self_4 = self;
            {
                c.putF((self_4 + 0x24Cu), 1.0f);
                c.put32((self_4 + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self_4 + 0x250u))) & 0xFFFFFFEFu));
            }
        }
        else
        {
            if (flt(fade, 0.15f))
            {
                c.putF((self + 0x24Cu), 0.0f);
                c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
            }
            else
            {
                c.putF((self + 0x24Cu), fade);
                c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) | 0x10u));
            }
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/cGameObj.cpp

// cGameObjSortEnt_pushHeap
template <class Env>
bool f2A8A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // value
    [[maybe_unused]] const uint32_t o1 = sp + 0x8u; // comp
    uint32_t first{};
    int32_t holeIndex{};
    int32_t topIndex{};
    int32_t parent{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a{};
    uint8_t t1{};
    uint32_t a_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    first = static_cast<uint32_t>(c.arg(0));
    holeIndex = static_cast<int32_t>(c.arg(1));
    topIndex = static_cast<int32_t>(c.arg(2));
    c.put64(o0, static_cast<uint64_t>(c.arg(3)));
    c.put32(o1, static_cast<uint32_t>(c.arg(4)));
    parent = (quotient((sub(holeIndex, 1)), 2));
    once0 = 0u;
    for (;;)
    {
        t3 = holeIndex > topIndex;
        if (t3 != 0)
        {
            a = (first + static_cast<uint32_t>(parent) * 8u);
            {
                a_2 = a;
                {
                    t2 = static_cast<uint8_t>(flt(c.f32((a_2 + 0x4u)), c.f32((o0 + 0x4u))));
                }
            }
            t3 = t2 != 0;
        }
        if (!((t3 != 0))) break;
        c.loop();
        {
            t4 = (first + static_cast<uint32_t>(holeIndex) * 8u);
            c.copy(t4, (first + static_cast<uint32_t>(parent) * 8u), 0x8u);
            holeIndex = parent;
            parent = (quotient((sub(holeIndex, 1)), 2));
        }
    }
    t5 = (first + static_cast<uint32_t>(holeIndex) * 8u);
    c.copy(t5, o0, 0x8u);
done:
    return c.leave();
}

// ---- ours/2A8AA8.c

// cGameObjSortEnt_adjustHeap
template <class Env>
bool f2A8AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t first{};
    int32_t holeIndex{};
    int32_t len{};
    uint64_t val{};
    uint32_t tag{};
    int32_t topIndex{};
    int32_t child{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a{};
    uint32_t b{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    first = static_cast<uint32_t>(c.arg(0));
    holeIndex = static_cast<int32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    val = static_cast<uint64_t>(c.arg(3));
    tag = static_cast<uint32_t>(c.arg(4));
    topIndex = holeIndex;
    child = (add((mul(2, holeIndex)), 2));
    c.put64(0xE0000000u, val);
    once0 = 0u;
    for (;;)
    {
        if (!(child < len)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            a = (first + static_cast<uint32_t>(child) * 8u);
            b = (first + static_cast<uint32_t>((sub(child, 1))) * 8u);
            {
                t1 = static_cast<uint8_t>(static_cast<int32_t>(flt(c.f32((a + 0x4u)), c.f32((b + 0x4u)))));
                goto end1;
            }
        end1:;
            if (t1 != 0)
            {
                child = sub(child, 1);
            }
            t2 = (first + static_cast<uint32_t>(holeIndex) * 8u);
            c.copy(t2, (first + static_cast<uint32_t>(child) * 8u), 0x8u);
            holeIndex = child;
            child = (mul(2, (add(child, 1))));
        }
    }
    if (child == len)
    {
        t3 = (first + static_cast<uint32_t>(holeIndex) * 8u);
        c.copy(t3, (first + static_cast<uint32_t>((sub(child, 1))) * 8u), 0x8u);
        holeIndex = (sub(child, 1));
    }
    c.copy(0xE0000008u, 0xE0000000u, 0x8u);
    c.call(0x2A8A08u, 0x2A8B84u, {I(first), I(holeIndex), I(topIndex), I(c.u64(0xE0000008u)), I(tag)}); // cGameObjSortEnt_pushHeap
done:
    return c.leave();
}

// ---- src/cod/002a8a08.c

// cGameObjSortEnt_makeHeap
template <class Env>
bool f2A8B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t first{};
    uint32_t last{};
    uint32_t tag{};
    int32_t len{};
    int32_t parent{};
    uint32_t e{};
    int64_t t1{};
    first = static_cast<uint32_t>(c.arg(0));
    last = static_cast<uint32_t>(c.arg(1));
    tag = static_cast<uint32_t>(c.arg(2));
    len = (static_cast<int32_t>(last - first) / 8);
    if (len < 2)
    {
        goto done;
    }
    parent = (quotient((sub(len, 2)), 2));
    for (;;)
    {
        {
            c.copy(sp, (first + static_cast<uint32_t>(parent) * 8u), 0x8u);
            e = sp;
            {
                t1 = ((shl(static_cast<int64_t>(c.u32((e + 0x4u))), 32)) | static_cast<int64_t>(static_cast<uint32_t>(c.s32(e))));
                goto end2;
            }
        end2:;
            c.call(0x2A8AA8u, 0x2A8C14u, {I(first), I(parent), I(len), I(t1), I(tag)}); // cGameObjSortEnt_adjustHeap
            if (parent == 0)
            {
                goto done;
            }
            parent = sub(parent, 1);
        }
        c.loop();
    }
done:
    return c.leave();
}

// ---- ours/2A8C48.c

// cGameObjSortEnt_sortHeap
template <class Env>
bool f2A8C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t first{};
    uint32_t last{};
    uint32_t tag{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t end{};
    first = static_cast<uint32_t>(c.arg(0));
    last = static_cast<uint32_t>(c.arg(1));
    tag = static_cast<uint32_t>(c.arg(2));
    once0 = 0u;
    for (;;)
    {
        if (!((static_cast<int32_t>(last - first) / 8) > 1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            end = last;
            last = last - 8u;
            c.copy(0xE0000000u, (end - 0x8u), 0x8u);
            c.copy(0xE0000008u, 0xE0000000u, 0x8u);
            c.copy((end - 0x8u), first, 0x8u);
            c.call(0x2A8AA8u, 0x2A8CF4u, {I(first), I(0), I((static_cast<int32_t>((end - 0x8u) - first) / 8)), I(c.u64(0xE0000008u)), I(tag)}); // cGameObjSortEnt_adjustHeap
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00290770.c

// cGameObjSortEnt_partialSort
template <class Env>
bool f2A8D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t first{};
    uint32_t middle{};
    uint32_t last{};
    uint32_t unused{};
    uint32_t tag{};
    uint32_t i{};
    uint32_t top{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a{};
    uint32_t b{};
    uint8_t t1{};
    uint32_t e{};
    int64_t t2{};
    int32_t t3{};
    first = static_cast<uint32_t>(c.arg(0));
    middle = static_cast<uint32_t>(c.arg(1));
    last = static_cast<uint32_t>(c.arg(2));
    unused = static_cast<uint32_t>(c.arg(3));
    tag = static_cast<uint32_t>(c.arg(4));
    top = first;
    c.call(0x2A8B90u, 0x2A8D78u, {I(top), I(middle), I(tag), I(0x0u), I(0x0u)}); // cGameObjSortEnt_makeHeap
    i = middle;
    once0 = 0u;
    for (;;)
    {
        if (!(i < last)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            top = first;
            a = i;
            b = top;
            {
                t1 = static_cast<uint8_t>(static_cast<int32_t>(flt(c.f32((a + 0x4u)), c.f32((b + 0x4u)))));
                goto end2;
            }
        end2:;
            if (t1 != 0)
            {
                c.copy(sp, i, 0x8u);
                c.copy((sp + 0x10u), sp, 0x8u);
                c.copy(i, top, 0x8u);
                t3 = (static_cast<int32_t>(middle - top) / 8);
                e = (sp + 0x10u);
                {
                    t2 = ((shl(static_cast<int64_t>(c.u32((e + 0x4u))), 32)) | static_cast<int64_t>(static_cast<uint32_t>(c.s32(e))));
                    goto end3;
                }
            end3:;
                c.call(0x2A8AA8u, 0x2A8E00u, {I(top), I(0), I(t3), I(t2), I(tag)}); // cGameObjSortEnt_adjustHeap
            }
        }
        i = i + 8u;
    }
    c.call(0x2A8C48u, 0x2A8E20u, {I(top), I(middle), I(tag)}); // cGameObjSortEnt_sortHeap
done:
    return c.leave();
}

// ---- ntb/src/cGameObj.cpp

// cGameObjSortEnt_unguardedPartition
template <class Env>
bool f2A8E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pivot
    [[maybe_unused]] const uint32_t o1 = sp + 0x8u; // comp
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // tmp
    uint32_t first{};
    uint32_t last{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t a{};
    uint8_t t1{};
    uint32_t a_2{};
    uint8_t t2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t b{};
    uint8_t t3{};
    uint32_t b_2{};
    uint8_t t4{};
    uint32_t result{};
    uint32_t a_3{};
    uint32_t b_3{};
    uint32_t t5{};
    uint32_t a_4{};
    uint32_t b_4{};
    first = static_cast<uint32_t>(c.arg(0));
    last = static_cast<uint32_t>(c.arg(1));
    c.put64(o0, static_cast<uint64_t>(c.arg(2)));
    c.put32(o1, static_cast<uint32_t>(c.arg(3)));
    for (;;)
    {
        {
            once1 = 0u;
            for (;;)
            {
                a = first;
                {
                    a_2 = a;
                    {
                        t2 = static_cast<uint8_t>(flt(c.f32((a_2 + 0x4u)), c.f32((o0 + 0x4u))));
                    }
                }
                if (!(t2 != 0)) break;
                c.loop();
                {
                    first = first + 8u;
                }
            }
            last = last - 8u;
            once2 = 0u;
            for (;;)
            {
                b = last;
                {
                    b_2 = b;
                    {
                        t4 = static_cast<uint8_t>(flt(c.f32((o0 + 0x4u)), c.f32((b_2 + 0x4u))));
                    }
                }
                if (!(t4 != 0)) break;
                c.loop();
                {
                    last = last - 8u;
                }
            }
            if (!(first < last))
            {
                result = first;
                goto done;
            }
            a_3 = first;
            b_3 = last;
            c.put32(o2, a_3);
            {
                a_4 = c.u32(o2);
                b_4 = b_3;
                {
                    c.unset(o3, 0x8u);
                    c.copy(o3, a_4, 0x8u);
                    c.copy(a_4, b_4, 0x8u);
                    c.copy(b_4, o3, 0x8u);
                }
            }
            first = first + 8u;
        }
        c.loop();
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001212d0.c

// func_002A8EF0
template <class Env>
bool f2A8EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t first{};
    uint32_t last{};
    uint32_t dummy{};
    int32_t depth{};
    uint32_t comp{};
    uint32_t cut{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    uint32_t t1{};
    float a_2{};
    float b_2{};
    uint8_t t2{};
    float a_3{};
    float b_3{};
    uint8_t t3{};
    float a_4{};
    float b_4{};
    uint8_t t4{};
    float a_5{};
    float b_5{};
    uint8_t t5{};
    float a_6{};
    float b_6{};
    uint8_t t6{};
    int32_t t7{};
    first = static_cast<uint32_t>(c.arg(0));
    last = static_cast<uint32_t>(c.arg(1));
    dummy = static_cast<uint32_t>(c.arg(2));
    depth = static_cast<int32_t>(c.arg(3));
    comp = static_cast<uint32_t>(c.arg(4));
    once0 = 0u;
    for (;;)
    {
        if (!((static_cast<int32_t>(last - first) / 8) > 16)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (depth == 0)
            {
                c.call(0x2A8D30u, 0x2A8F50u, {I(first), I(last), I(last), I(0x0u), I(comp)}); // cGameObjSortEnt_partialSort
                goto done;
            }
            depth = sub(depth, 1);
            a = first;
            b = (first + static_cast<uint32_t>((quotient((static_cast<int32_t>(last - first) / 8), 2))) * 8u);
            c_ = (last - 0x8u);
            {
                a_2 = c.f32((a + 0x4u));
                b_2 = c.f32((b + 0x4u));
                {
                    t2 = static_cast<uint8_t>(static_cast<int32_t>(flt(a_2, b_2)));
                    goto end2;
                }
            end2:;
                if (t2 != 0)
                {
                    a_3 = c.f32((b + 0x4u));
                    b_3 = c.f32((c_ + 0x4u));
                    {
                        t3 = static_cast<uint8_t>(static_cast<int32_t>(flt(a_3, b_3)));
                        goto end3;
                    }
                end3:;
                    if (t3 != 0)
                    {
                        t1 = b;
                        goto end1;
                    }
                    else
                    {
                        a_4 = c.f32((a + 0x4u));
                        b_4 = c.f32((c_ + 0x4u));
                        {
                            t4 = static_cast<uint8_t>(static_cast<int32_t>(flt(a_4, b_4)));
                            goto end4;
                        }
                    end4:;
                        if (t4 != 0)
                        {
                            t1 = c_;
                            goto end1;
                        }
                        else
                        {
                            t1 = a;
                            goto end1;
                        }
                    }
                }
                else
                {
                    a_5 = c.f32((a + 0x4u));
                    b_5 = c.f32((c_ + 0x4u));
                    {
                        t5 = static_cast<uint8_t>(static_cast<int32_t>(flt(a_5, b_5)));
                        goto end5;
                    }
                end5:;
                    if (t5 != 0)
                    {
                        t1 = a;
                        goto end1;
                    }
                    else
                    {
                        a_6 = c.f32((b + 0x4u));
                        b_6 = c.f32((c_ + 0x4u));
                        {
                            t6 = static_cast<uint8_t>(static_cast<int32_t>(flt(a_6, b_6)));
                            goto end6;
                        }
                    end6:;
                        if (t6 != 0)
                        {
                            t1 = c_;
                            goto end1;
                        }
                        else
                        {
                            t1 = b;
                            goto end1;
                        }
                    }
                }
            }
        end1:;
            c.copy(sp, t1, 0x8u);
            c.call(0x2A8E48u, 0x2A9040u, {I(first), I(last), I(((shl(static_cast<int64_t>(c.s32((sp + 0x4u))), 32)) | static_cast<int64_t>(c.u32(sp)))), I(comp)}); // cGameObjSortEnt_unguardedPartition
            t7 = static_cast<int32_t>(c.v0());
            cut = static_cast<uint32_t>(t7);
            c.toItself(0x2A905Cu, {I(cut), I(last), I(0x0u), I(depth), I(comp)});
            f2A8EF0(env, ctx);
            c.fromItself(); // func_002A8EF0
            last = cut;
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/cGameObj.cpp

// cGameObjSortEnt_unguardedLinearInsert
template <class Env>
bool f2A9098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // value
    [[maybe_unused]] const uint32_t o1 = sp + 0x8u; // comp
    uint32_t last{};
    uint32_t next{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b{};
    uint8_t t1{};
    uint32_t b_2{};
    uint8_t t2{};
    last = static_cast<uint32_t>(c.arg(0));
    c.put64(o0, static_cast<uint64_t>(c.arg(1)));
    c.put32(o1, static_cast<uint32_t>(c.arg(2)));
    next = last;
    next = next - 8u;
    once0 = 0u;
    for (;;)
    {
        b = next;
        {
            b_2 = b;
            {
                t2 = static_cast<uint8_t>(flt(c.f32((o0 + 0x4u)), c.f32((b_2 + 0x4u))));
            }
        }
        if (!(t2 != 0)) break;
        c.loop();
        {
            c.copy(last, next, 0x8u);
            last = next;
            next = next - 8u;
        }
    }
    c.copy(last, o0, 0x8u);
done:
    return c.leave();
}

// ---- src/cod/002a8a08.c

// cGameObjSortEnt_insertionSort
template <class Env>
bool f2A9100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t last{};
    uint32_t tag{};
    uint32_t i{};
    uint32_t firstRef{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t first_2{};
    uint32_t last_2{};
    uint32_t tag_2{};
    uint32_t a{};
    uint32_t b{};
    uint8_t t1{};
    uint32_t src{};
    uint32_t dst{};
    int32_t n{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t e{};
    int64_t t2{};
    c.put32(sp, static_cast<uint32_t>(c.arg(0)));
    last = static_cast<uint32_t>(c.arg(1));
    tag = static_cast<uint32_t>(c.arg(2));
    if (c.u32(sp) == last)
    {
        goto done;
    }
    i = (c.u32(sp) + 0x8u);
    once0 = 0u;
    for (;;)
    {
        if (!(i != last)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            firstRef = sp;
            first_2 = c.u32(firstRef);
            last_2 = i;
            tag_2 = tag;
            {
                c.copy((sp + 0x10u), last_2, 0x8u);
                a = (sp + 0x10u);
                b = first_2;
                {
                    t1 = static_cast<uint8_t>(static_cast<int32_t>(flt(c.f32((a + 0x4u)), c.f32((b + 0x4u)))));
                    goto end3;
                }
            end3:;
                if (t1 != 0)
                {
                    src = last_2;
                    dst = (last_2 + 0x8u);
                    n = (static_cast<int32_t>(last_2 - first_2) / 8);
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(n > 0)) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            dst = dst - 8u;
                            src = src - 8u;
                            c.copy(dst, src, 0x8u);
                            n = sub(n, 1);
                        }
                    }
                    c.copy(first_2, (sp + 0x10u), 0x8u);
                }
                else
                {
                    c.copy((sp + 0x20u), (sp + 0x10u), 0x8u);
                    e = (sp + 0x20u);
                    {
                        t2 = ((shl(static_cast<int64_t>(c.u32((e + 0x4u))), 32)) | static_cast<int64_t>(static_cast<uint32_t>(c.s32(e))));
                        goto end4;
                    }
                end4:;
                    c.call(0x2A9098u, 0x2A91DCu, {I(last_2), I(t2), I(tag_2)}); // cGameObjSortEnt_unguardedLinearInsert
                }
            }
        }
        i = i + 8u;
    }
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_002A9210
template <class Env>
bool f2A9210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    int32_t a3{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    once0 = 0u;
    for (;;)
    {
        if (!(a0 != a1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.copy(sp, a0, 0x8u);
            c.call(0x2A9098u, 0x2A9268u, {I(a0), I(((shl(static_cast<int64_t>(c.s32((sp + 0x4u))), 32)) | static_cast<int64_t>(c.u32(sp)))), I(a3)}); // cGameObjSortEnt_unguardedLinearInsert
            a0 = (a0 + 0x8u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002a8a08.c

// cGameObjSortEnt_finalInsertionSort
template <class Env>
bool f2A9288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t first{};
    uint32_t last{};
    uint32_t tag{};
    uint32_t mid{};
    first = static_cast<uint32_t>(c.arg(0));
    last = static_cast<uint32_t>(c.arg(1));
    tag = static_cast<uint32_t>(c.arg(2));
    if ((static_cast<int32_t>(last - first) / 8) > 16)
    {
        mid = (first + 0x80u);
        c.call(0x2A9100u, 0x2A92C0u, {I(first), I(mid), I(tag)}); // cGameObjSortEnt_insertionSort
        c.call(0x2A9210u, 0x2A92D4u, {I(mid), I(last), I(0x0u), I(tag)}); // func_002A9210
    }
    else
    {
        c.call(0x2A9100u, 0x2A92E8u, {I(first), I(last), I(tag)}); // cGameObjSortEnt_insertionSort
    }
done:
    return c.leave();
}

// ---- src/cod/00126770.c

// cGameObj__tf
template <class Env>
bool f2A9300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7854D8u) == 0)
    {
        c.call(0x14FD20u, 0x2A9324u, {}); // cObjBase__tf
        c.call(0x31EEA8u, 0x2A933Cu, {I(0x7854D8u), I(0x44AEC8u), I(0x7854F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7854D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/cgameobj_setsuspend.c

// cGameObj_setSuspend
template <class Env>
bool f2A9350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    if (on == 1)
    {
        c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x8000);
    }
    else
    {
        c.put32((self + 0x250u), c.s32((self + 0x250u)) & (-32769));
    }
    if (on == 1)
    {
        c.put32((self + 0x5A0u), c.s32((self + 0x5A0u)) | 8);
    }
    else
    {
        c.put32((self + 0x5A0u), c.s32((self + 0x5A0u)) & (-9));
    }
done:
    return c.leave();
}

// ---- src/cod/cgameobj_getlockonpos.c

// cGameObj_getLockOnPos
template <class Env>
bool f2A93A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = self;
    {
        t1 = c.u32((self_2 + 0x214u));
        goto end1;
    }
end1:;
    self_3 = self;
    {
        t2 = c.u32((self_3 + 0x214u));
        goto end2;
    }
end2:;
    c.callAt(c.u32((t1 + 0x84u)), 0x2A93C4u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t2 + 0x80u))))))});
    t3 = static_cast<uint32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001aad88.c

// cGameObj_setPos
template <class Env>
bool f2A93D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t copy{};
    uint32_t live{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    copy = (self + 0x490u);
    if (copy != pos)
    {
        c.putF(copy, c.f32(pos));
        c.putF((copy + 0x4u), c.f32((pos + 0x4u)));
        c.putF((copy + 0x8u), c.f32((pos + 0x8u)));
    }
    live = c.u32((self + 0xF0u));
    if (live != copy)
    {
        c.putF(live, c.f32(copy));
        c.putF((live + 0x4u), c.f32((copy + 0x4u)));
        c.putF((live + 0x8u), c.f32((copy + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/002a9420.c

// cGameObj_setRot
template <class Env>
bool f2A9420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    uint32_t dst{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    dst = (self + 0x100u);
    if (dst != rot)
    {
        c.putF(dst, c.f32(rot));
        c.putF((dst + 0x4u), c.f32((rot + 0x4u)));
        c.putF((dst + 0x8u), c.f32((rot + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_d.c

// cGameObj_getPos
template <class Env>
bool f2A9458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0xF0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0028fe28.c

// cGameObj_getRot
template <class Env>
bool f2A9460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (self + 0x100u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/cgameobj_gethitcheckpos.c

// cGameObj_getHitCheckPos
template <class Env>
bool f2A9468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = self;
    {
        t1 = c.u32((self_2 + 0x214u));
        goto end1;
    }
end1:;
    self_3 = self;
    {
        t2 = c.u32((self_3 + 0x214u));
        goto end2;
    }
end2:;
    c.callAt(c.u32((t1 + 0x84u)), 0x2A9484u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t2 + 0x80u))))))});
    t3 = static_cast<uint32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017e058.c

// Arena_init
template <class Env>
bool f2A9498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t base{};
    uint32_t size{};
    int32_t user{};
    self = static_cast<uint32_t>(c.arg(0));
    base = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    user = static_cast<int32_t>(c.arg(3));
    if (((base == 0x0u) || (size == 0u)))
    {
        c.put32(self, 0x0u);
        c.put32((self + 0x4u), 0u);
    }
    else
    {
        c.put32(self, base);
        c.put32((self + 0x4u), size);
        c.call(0x2A94F0u, 0x2A94D4u, {I(self)}); // func_002A94F0
    }
    c.put32((self + 0x8u), user);
done:
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002A94F0
template <class Env>
bool f2A94F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((c.u32(self) + 0x8u), 0x0u);
    c.put32((c.u32(self) + 0x4u), 0x0u);
    c.put32((c.u32(self) + 0x10u), 0x20u);
    c.put32((c.u32(self) + 0xCu), (c.u32((self + 0x4u)) - 0x20u));
    c.put32(c.u32(self), self);
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_002A9528
template <class Env>
bool f2A9528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00153808.c

// cHeap_allocFirstFit
template <class Env>
bool f2A9538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t heap{};
    uint32_t size{};
    uint32_t align{};
    uint32_t blk{};
    uint32_t fresh{};
    uint32_t need{};
    uint32_t end{};
    uint32_t user{};
    uint32_t raw{};
    uint32_t pad{};
    uint32_t total{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    heap = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    align = static_cast<uint32_t>(c.arg(2));
    if ((c.u32(0x747A34u) & 0x80000u) != 0)
    {
        result = 0x0u;
        goto done;
    }
    if (size == 0u)
    {
        result = 0x0u;
        goto done;
    }
    blk = c.u32(heap);
    need = (size + 0x20u);
    once0 = 0u;
    for (;;)
    {
        if (!(blk != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((blk + 0xCu)) >= need)
            {
                end = (blk + c.u32((blk + 0x10u)));
                raw = (end + 0x1Fu);
                user = ((raw + align) & (0u - align));
                fresh = (user - 0x20u);
                pad = (fresh - end);
                total = (need + pad);
                if (c.u32((blk + 0xCu)) >= total)
                {
                    c.loop();
                    c.call(0x2A9620u, 0x2A9584u, {I(heap), I(fresh), I(blk)}); // func_002A9620
                    c.put32((fresh + 0x10u), need);
                    c.put32((fresh + 0xCu), (c.u32((blk + 0xCu)) - total));
                    c.put32((blk + 0xCu), pad);
                    result = user;
                    goto done;
                }
            }
            blk = c.u32((blk + 0x8u));
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002A9620
template <class Env>
bool f2A9620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blk{};
    uint32_t after{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<uint32_t>(c.arg(1));
    after = static_cast<uint32_t>(c.arg(2));
    c.put32((blk + 0x8u), c.u32((after + 0x8u)));
    c.put32(blk, self);
    c.put32((blk + 0x4u), after);
    if (c.u32((after + 0x8u)) != 0x0u)
    {
        c.put32((c.u32((after + 0x8u)) + 0x4u), blk);
    }
    c.put32((after + 0x8u), blk);
done:
    return c.leave();
}

// ---- src/cod/001fe1e0.c

// func_002A9648
template <class Env>
bool f2A9648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t p{};
    uint32_t n{};
    uint32_t h{};
    uint32_t sz{};
    uint32_t cur{};
    uint32_t result{};
    unused = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    n = static_cast<uint32_t>(c.arg(2));
    h = (p - 0x20u);
    sz = (n + 0x20u);
    cur = c.u32((h + 0x10u));
    if (cur < sz)
    {
        result = 0x0u;
        goto done;
    }
    c.put32((h + 0x10u), sz);
    c.put32((h + 0xCu), (c.u32((h + 0xCu)) + (cur - sz)));
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b7300.c

// cHeap_free
template <class Env>
bool f2A9680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t blk{};
    uint32_t prev{};
    self = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    if (p != 0x0u)
    {
        blk = (p - 0x20u);
        prev = c.u32((blk + 0x4u));
        c.put32((prev + 0x8u), c.u32((blk + 0x8u)));
        c.put32((prev + 0xCu), (c.u32((prev + 0xCu)) + (c.u32((blk + 0x10u)) + c.u32((blk + 0xCu)))));
        blk = c.u32((blk + 0x8u));
        if (blk != 0x0u)
        {
            c.put32((blk + 0x4u), prev);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// func_002A96C0
template <class Env>
bool f2A96C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    int32_t t{};
    int32_t nc{};
    int32_t result{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    t = (add(a, 7));
    nc = sub(int32_t{0}, c_);
    t = add(t, c_);
    t = t & nc;
    result = (mul(t, b));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a96d8.c

// func_002A96D8
template <class Env>
bool f2A96D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    int32_t d{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    c_ = static_cast<int32_t>(c.arg(3));
    d = static_cast<int32_t>(c.arg(4));
    c.put32(p, a);
    c.put32((p + 0x4u), b);
    c.put32((p + 0x8u), c_);
    c.put32((p + 0xCu), d);
    c.call(0x2A9708u, 0x2A96F8u, {I(p)}); // func_002A9708
done:
    return c.leave();
}

// ---- src/cod/00201098.c

// func_002A9708
template <class Env>
bool f2A9708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t align{};
    int32_t size{};
    int32_t pad{};
    int32_t blk{};
    int32_t n{};
    int32_t sz2{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t e{};
    uint32_t t{};
    a0 = static_cast<uint32_t>(c.arg(0));
    align = c.s32((a0 + 0xCu));
    size = c.s32((a0 + 0x4u));
    pad = (add(align, 7));
    blk = ((add(size, pad)) & sub(int32_t{0}, align));
    n = c.s32((a0 + 0x8u));
    p = c.u32(a0);
    if (n != 0)
    {
        for (;;)
        {
            {
                q_ = (p + static_cast<uint32_t>(c.s32((a0 + 0x4u))));
                n = sub(n, 1);
                c.put32(q_, (q_ - static_cast<uint32_t>(blk)));
                c.put32((q_ + 0x4u), (q_ + static_cast<uint32_t>(blk)));
                p = p + static_cast<uint32_t>(blk);
            }
            if (!(n != 0)) break;
            c.loop();
        }
    }
    sz2 = c.s32((a0 + 0x4u));
    e = (c.u32(a0) + static_cast<uint32_t>(sz2));
    c.put32(e, 0);
    t = ((c.u32(a0) + static_cast<uint32_t>((mul(blk, (sub(c.s32((a0 + 0x8u)), 1)))))) + static_cast<uint32_t>(c.s32((a0 + 0x4u))));
    c.put32((t + 0x4u), 0);
    c.put32((a0 + 0x10u), e);
    c.put32((a0 + 0x14u), 0);
done:
    return c.leave();
}

// ---- src/cod/002a9790.c

// func_002A9790
template <class Env>
bool f2A9790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x10u), 0);
    c.put32((a0 + 0x14u), 0);
done:
    return c.leave();
}

// ---- src/cod/002a97a0.c

// func_002A97A0
template <class Env>
bool f2A97A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t n{};
    uint32_t t{};
    int32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A34u) & 0x80000u) != 0u)
    {
        result = 0;
        goto done;
    }
    n = c.u32((o + 0x10u));
    if (n == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put32((o + 0x10u), c.s32((n + 0x4u)));
    t = c.u32((n + 0x4u));
    if (t != 0x0u)
    {
        c.put32(t, 0);
    }
    c.put32(n, 0);
    t = c.u32((o + 0x14u));
    c.put32((n + 0x4u), t);
    if (t != 0x0u)
    {
        c.put32(t, n);
    }
    c.put32((o + 0x14u), n);
    result = (sub(static_cast<int32_t>(n), c.s32((o + 0x4u))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002A9800
template <class Env>
bool f2A9800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t idx{};
    uint32_t n{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t r{};
    o = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    if (idx == 0)
    {
        goto done;
    }
    n = static_cast<uint32_t>((add(idx, c.s32((o + 0x4u)))));
    p = c.u32(n);
    if (p != 0x0u)
    {
        c.put32((p + 0x4u), c.s32((n + 0x4u)));
    }
    else
    {
        c.put32((o + 0x14u), c.s32((n + 0x4u)));
    }
    q_ = c.u32((n + 0x4u));
    if (q_ != 0x0u)
    {
        c.put32(q_, c.s32(n));
    }
    c.put32(n, 0);
    r = c.u32((o + 0x10u));
    c.put32((n + 0x4u), r);
    if (r != 0x0u)
    {
        c.put32(r, n);
    }
    c.put32((o + 0x10u), n);
done:
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002A9860
template <class Env>
bool f2A9860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t b{};
    int32_t v{};
    int32_t result{};
    int32_t t{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0)
    {
        b = c.s32(static_cast<uint32_t>((add(a0, 4))));
        v = c.s32(static_cast<uint32_t>((add((add(a1, b)), 4))));
        if (v == 0)
        {
            result = 0;
            goto done;
        }
        result = (sub(v, b));
        goto done;
    }
    t = c.s32(static_cast<uint32_t>((add(a0, 20))));
    if (t == 0)
    {
        result = 0;
        goto done;
    }
    result = (sub(t, c.s32(static_cast<uint32_t>((add(a0, 4))))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a98a8.c

// cHeatSys__ctor
template <class Env>
bool f2A98A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x18u), 0x44AEF8u);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0xCu), 0);
    c.put32((a0 + 0x8u), 0);
    c.put32((a0 + 0x14u), 0);
    c.put8((a0 + 0x10u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cHeatSys__dtor
template <class Env>
bool f2A98D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x18u), static_cast<int32_t>(0x44AEF8u));
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2A98FCu, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/001f8488.c

// cHeatSys_Initialize
template <class Env>
bool f2A9908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float range{};
    self = static_cast<uint32_t>(c.arg(0));
    range = 1.2e+02f;
    c.putF(self, 0.0f);
    c.putF((self + 0x4u), 0.0f);
    c.putF((self + 0xCu), 0.0f);
    c.putF((self + 0x8u), 0.0f);
    c.put32((self + 0x14u), 0);
    c.call(0x2A9BF0u, 0x2A994Cu, {I(0x5CB000u)}, {range}); // cHeatSys_UpdateHeatMax
    c.call(0x2A9C58u, 0x2A9958u, {I(0x5CB000u)}, {0.0f}); // cHeatSys_SetHeatGage
    c.call(0x2A9C90u, 0x2A9964u, {I(0x5CB000u)}, {range}); // func_002A9C90
done:
    return c.leave();
}

// ---- src/cod/battle/cHeatSys.c

// cHeatSys_AddHeatGage
template <class Env>
bool f2A9978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t force{};
    float heat{};
    uint32_t save{};
    float oldCur{};
    float newFloor{};
    float cur{};
    uint16_t mode{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    force = static_cast<int32_t>(c.arg(1));
    heat = c.argF(0);
    oldCur = c.f32((self + 0x4u));
    if ((((force == 0) && (static_cast<int32_t>(c.u8((self + 0x10u))) != 0)) && flt(0.0f, heat)))
    {
        goto done;
    }
    save = c.u32(0x569B70u);
    if ((c.u32((save + 0x14u)) & 0x4000000u) == 0u)
    {
        c.call(0x1FA678u, 0x2A99E4u, {I(0x569B70u)}); // cCoreSave_getGameDifficulty
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            heat = (fmul(heat, 1.25f));
        }
    }
    if (fle(1.2e+02f, heat))
    {
        c.put32((c.u32(0x3BD6E8u) + 0x4F0u), (c.u32((c.u32(0x3BD6E8u) + 0x4F0u)) | 0x1000000u));
    }
    mode = c.u16(0x747A50u);
    if (static_cast<int32_t>(mode) == 2049)
    {
        heat = (fmul(heat, 1.25f));
    }
    cur = (fadd(c.f32((self + 0x4u)), heat));
    c.putF((self + 0x4u), cur);
    if (flt(c.f32(self), cur))
    {
        c.putF((self + 0x4u), c.f32(self));
    }
    if (flt(0.0f, heat))
    {
        newFloor = (fadd(c.f32((self + 0x8u)), (fsub(c.f32((self + 0x4u)), oldCur))));
        c.putF((self + 0x8u), newFloor);
        if (flt(c.f32(self), newFloor))
        {
            c.putF((self + 0x8u), c.f32(self));
        }
    }
    c.call(0x2A9B50u, 0x2A9AB8u, {I(self)}); // cHeatSys_UpdateHeatLv
done:
    return c.leave();
}

// ---- src/cod/002a9ad0.c

// cHeatSys_SubHeatGage
template <class Env>
bool f2A9AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t check{};
    float amount{};
    float cur{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    check = static_cast<int32_t>(c.arg(1));
    amount = c.argF(0);
    cur = (fsub(c.f32((self + 0x4u)), amount));
    c.putF((self + 0x4u), cur);
    if (flt(cur, c.f32((self + 0x8u))))
    {
        c.putF((self + 0x4u), c.f32((self + 0x8u)));
    }
    c.call(0x2A9B50u, 0x2A9B10u, {I(self)}); // cHeatSys_UpdateHeatLv
    if (check != 0)
    {
        if (fle(c.f32((self + 0x4u)), c.f32((self + 0x8u))))
        {
            c.putF((self + 0x4u), c.f32((self + 0x8u)));
            result = 1;
            goto done;
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cHeatSys_UpdateHeatLv
template <class Env>
bool f2A9B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float ratio{};
    float t1{};
    int32_t lv{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9C98u, 0x2A9B64u, {I(self)}); // cHeatSys_GetHeatRatio
    t1 = c.f0();
    ratio = t1;
    if (flt(ratio, 0.5f))
    {
        c.put32((self + 0x14u), 0);
    }
    else
    {
        lv = 2;
        if (fle(ratio, 0.75f))
        {
            lv = 1;
        }
        c.put32((self + 0x14u), lv);
    }
done:
    return c.leave();
}

// ---- edits/2A9BC0.c

// cHeatSys_GetHeatLv
template <class Env>
bool f2A9BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float cur{};
    float threshold{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    cur = c.f32((self + 0x4u));
    threshold = c.f32((self + 0xCu));
    t1 = km_tension_places(c);
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    if (flt(cur, threshold))
    {
        c.put32((self + 0x14u), 0);
    }
    else
    {
        c.put32((self + 0x14u), 1);
    }
    t2 = km_tension_level(c, c.s32((self + 0x14u)), cur);
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a9bf0.c

// cHeatSys_UpdateHeatMax
template <class Env>
bool f2A9BF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float unused{};
    float max_{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    unused = c.argF(0);
    c.call(0x1FAEA0u, 0x2A9C0Cu, {I(0x569B70u)}); // cCoreSave_getState155
    t1 = static_cast<int32_t>(c.v0());
    max_ = toFloat((add((mul(t1, 30)), 120)));
    c.putF(self, max_);
    if (flt(max_, c.f32((self + 0x4u))))
    {
        c.putF((self + 0x4u), max_);
    }
    c.call(0x2A9B50u, 0x2A9C44u, {I(self)}); // cHeatSys_UpdateHeatLv
done:
    return c.leave();
}

// ---- src/cod/002a9ad0.c

// cHeatSys_SetHeatGage
template <class Env>
bool f2A9C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float gage{};
    self = static_cast<uint32_t>(c.arg(0));
    gage = c.argF(0);
    if (flt(c.f32(self), gage))
    {
        c.putF((self + 0x4u), c.f32(self));
    }
    else
    {
        c.putF((self + 0x4u), gage);
    }
    c.call(0x2A9B50u, 0x2A9C84u, {I(self)}); // cHeatSys_UpdateHeatLv
done:
    return c.leave();
}

// ---- src/cod/002a9c90.c

// func_002A9C90
template <class Env>
bool f2A9C90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float threshold{};
    self = static_cast<uint32_t>(c.arg(0));
    threshold = c.argF(0);
    c.putF((self + 0xCu), threshold);
done:
    return c.leave();
}

// ---- src/cod/002a9c98.c

// cHeatSys_GetHeatRatio
template <class Env>
bool f2A9C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float ratio{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    ratio = 0.0f;
    if (!feq(c.f32(self), 0.0f))
    {
        ratio = (fdiv(c.f32((self + 0x4u)), c.f32(self)));
    }
    result = ratio;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002a9ad0.c

// cHeatSys_SetHeatMode
template <class Env>
bool f2A9CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    float floor{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x10u), mode);
    floor = (fsub(c.f32((self + 0x4u)), c.f32((self + 0xCu))));
    c.putF((self + 0x8u), floor);
    if (flt(floor, 0.0f))
    {
        c.putF((self + 0x8u), 0.0f);
    }
    if (mode != 0)
    {
        c.call(0x2DB6B0u, 0x2A9D0Cu, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x306200u, 0x2A9D1Cu, {I(t1), I(3), I(2)}); // KillEffect
    }
done:
    return c.leave();
}

// ---- src/cod/002a9d28.c

// func_002A9D28
template <class Env>
bool f2A9D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.f32((a0 + 0x8u));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00150608.c

// func_002A9D30
template <class Env>
bool f2A9D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x2A98A8u, 0x2A9D54u, {I(0x5CB000u)}); // func_002A98A8
    }
done:
    return c.leave();
}

// ---- src/cod/001c25f0.c

// GetOrInit_460D50_2A9D60
template <class Env>
bool f2A9D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D50u) == 0)
    {
        c.call(0x31EEC8u, 0x2A9D8Cu, {I(0x460D50u), I(0x44AF10u)}); // func_0031EEC8
    }
    result = 0x460D50u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002A9DA0
template <class Env>
bool f2A9DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2A9D30u, 0x2A9DB4u, {I(1), I(0xFFFF)}); // func_002A9D30
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/id/cIDBase.c

// cIDBase
template <class Env>
bool f2A9DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad((self + 0x20u), vf0);
    c.putQuad((self + 0x30u), vf0);
    c.call(0x2A9DF8u, 0x2A9DE0u, {I(self)}); // cIDBase_clear
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a9df8.c

// cIDBase_clear
template <class Env>
bool f2A9DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src1{};
    uint32_t src2{};
    uint32_t d1{};
    uint32_t d2{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0xCu), 0);
    c.put8((self + 0x18u), 0u);
    c.put8((self + 0x19u), 0u);
    c.put16((self + 0x1Au), 0u);
    c.put8((self + 0x1Cu), 0u);
    c.put8((self + 0x1Du), 0u);
    c.put8((self + 0x1Eu), 0u);
    d1 = (self + 0x20u);
    i = 3;
    src1 = 0x3BD880u;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = d1;
            d1 = t1 + 4u;
            t2 = src1;
            src1 = t2 + 4u;
            c.putF(t1, c.f32(t2));
        }
        i = sub(i, 1);
    }
    src2 = 0x3BD880u;
    d2 = (self + 0x30u);
    j = 3;
    once1 = 0u;
    for (;;)
    {
        if (!(j != (-1))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t3 = d2;
            d2 = t3 + 4u;
            t4 = src2;
            src2 = t4 + 4u;
            c.putF(t3, c.f32(t4));
        }
        j = sub(j, 1);
    }
    c.putF((self + 0x40u), 0.01f);
    c.put16((self + 0x44u), 128);
    c.put8((self + 0x46u), 6u);
done:
    return c.leave();
}

// ---- src/cod/id/cIDBase.c

// cIDBase_initialize
template <class Env>
bool f2A9EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t resNo{};
    int32_t id{};
    uint32_t res{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    resNo = static_cast<int32_t>(c.arg(1));
    id = static_cast<int32_t>(c.arg(2));
    c.call(0x2A9DF8u, 0x2A9EC4u, {I(self)}); // cIDBase_clear
    c.put32((self + 0x10u), id);
    c.put8((self + 0x46u), 6);
    c.put32((self + 0x14u), resNo);
    c.call(0x2ACD78u, 0x2A9EECu, {I(c.u32(c.u32(0x3C2384u))), I(resNo), I(static_cast<uint32_t>((add(id, 1))))}); // func_002ACD78
    t1 = static_cast<uint32_t>(c.v0());
    res = t1;
    if (res == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2AA0D0u, 0x2A9F04u, {I(self), I(res)}); // cIDBase_setWorkFromData
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.call(0x2ABA78u, 0x2A9F14u, {I(self)}); // cIDBase_resetAnim
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d0fd8.c

// cIDBase_setPackedMessData
template <class Env>
bool f2A9F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t resNo{};
    int32_t id{};
    uint32_t packed{};
    uint32_t g{};
    int32_t mode{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t_2{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    resNo = static_cast<int32_t>(c.arg(1));
    id = static_cast<int32_t>(c.arg(2));
    c.call(0x2ACD78u, 0x2A9F5Cu, {I(c.u32(c.u32(0x3C2384u))), I(resNo), I(static_cast<uint32_t>((add(id, 1))))}); // func_002ACD78
    t1 = static_cast<uint32_t>(c.v0());
    packed = t1;
    if (packed == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x8u), packed);
    g = 0x7474A0u;
    mode = c.s32((g + 0x56Cu));
    if (mode == 0)
    {
        c.call(0x31CCF0u, 0x2A9F90u, {I(packed), I(0x44AF20u), I(0)}); // SearchData
        t2 = static_cast<uint32_t>(c.v0());
        t = t2;
        c.call(0x31CCF0u, 0x2A9FACu, {I(packed), I(0x44AF28u), I(0)}); // SearchData
        t3 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A9FC0u, {I(c.u32(0x3C2380u)), I(3), I(t), I(t3)}); // cFont_setTextureAddr
    }
    else
    {
        if (mode >= 0)
        {
            if (mode < 7)
            {
                c.call(0x31CCF0u, 0x2A9FE8u, {I(c.u32((g + 0x558u))), I(0x44AF20u), I(0)}); // SearchData
                t4 = static_cast<uint32_t>(c.v0());
                t_2 = t4;
                c.call(0x31CCF0u, 0x2AA004u, {I(packed), I(0x44AF28u), I(0)}); // SearchData
                t5 = static_cast<uint32_t>(c.v0());
                c.call(0x2A4CB0u, 0x2AA018u, {I(c.u32(0x3C2380u)), I(3), I(t_2), I(t5)}); // cFont_setTextureAddr
            }
        }
    }
    c.call(0x31CCF0u, 0x2AA02Cu, {I(packed), I(0x44AF30u), I(0)}); // SearchData
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((c.u32(0x3C23A4u) + 0x8u), t6);
    c.call(0x2AF3F8u, 0x2AA048u, {I(0x5E7510u)}); // cMessDrawFont_setEnvInit
    c.call(0x2AF6A8u, 0x2AA058u, {I(0x5E7510u), I(2), I(0)}); // func_002AF6A8
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ee1c0.c

// cIDBase_release
template <class Env>
bool f2AA078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = c.s32((a0 + 0x4u));
    if (a1 != 0)
    {
        c.call(0x2ACF30u, 0x2AA0ACu, {I(c.u32(c.u32(0x3C2384u))), I(static_cast<uint32_t>(a1)), I(c.s32((a0 + 0x14u))), I(c.s32((a0 + 0x10u)))}); // func_002ACF30
        c.put32(a0, 0);
        c.put32((a0 + 0x4u), 0);
        c.put32((a0 + 0x8u), 0);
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

// ---- src/cod/0012cc70.c

// cIDBase_setWorkFromData
template <class Env>
bool f2AA0D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t i{};
    int32_t q_{};
    uint32_t r{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (c.s32(static_cast<uint32_t>(a1)) != 0x504449)
    {
        goto L1_ng;
    }
    c.put32(static_cast<uint32_t>((add(a0, 12))), 0);
    q_ = (add(a1, 16));
    if (c.u32(c.u32(0x3C2384u)) == c.u32(0x3C2388u))
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.u32(static_cast<uint32_t>((add(a1, 4)))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if ((c.s32((static_cast<uint32_t>((add(a1, 20))) + (i * 0x2E0u))) & 512) == 0)
                {
                    t1 = static_cast<uint32_t>((add(a0, 12)));
                    c.put32(t1, add(c.s32(t1), 1));
                }
            }
            i = i + 1u;
        }
    }
    else
    {
        c.put32(static_cast<uint32_t>((add(a0, 12))), c.s32(static_cast<uint32_t>((add(a1, 4)))));
    }
    if (c.s32(static_cast<uint32_t>((add(a0, 12)))) == 0)
    {
        goto L1_ng;
    }
    if (c.s32(static_cast<uint32_t>((add(a0, 4)))) == 0)
    {
        c.call(0x2ACE48u, 0x2AA19Cu, {I(c.u32(c.u32(0x3C2384u))), I(c.s32(static_cast<uint32_t>((add(a0, 12))))), I(c.s32(static_cast<uint32_t>((add(a0, 20))))), I(c.s32(static_cast<uint32_t>((add(a0, 16)))))}); // cIDManager_allocBufRun
        t2 = static_cast<uint32_t>(c.v0());
        r = t2;
        c.put32(static_cast<uint32_t>((add(a0, 4))), r);
        if (r == 0x0u)
        {
            goto L1_ng;
        }
    }
    c.call(0x2AA1E0u, 0x2AA1B4u, {I(a0), I(q_), I(c.s32(static_cast<uint32_t>((add(a0, 12)))))}); // cIDBase_buildEntries
    c.call(0x2AA480u, 0x2AA1BCu, {I(a0)}); // cIDBase_linkParents
    result = 1;
    goto done;
    L1_ng:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002aa1e0.c

// cIDBase_buildEntries
template <class Env>
bool f2AA1E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    int32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32(self, src);
    c.call(0x3A52F0u, 0x2AA22Cu, {I(c.u32((self + 0x4u))), I(0), I((mul(num, 172)))}); // func_003A52F0
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(c.u32(0x3C2384u)) == c.u32(0x3C2388u))
            {
                once1 = 0u;
                for (;;)
                {
                    if (!((c.u32((src + 0x4u)) & 0x200u) != 0)) break;
                    c.loop();
                    {
                        src = src + 736u;
                    }
                }
            }
            c.call(0x2AA2D0u, 0x2AA298u, {I(self), I(src), I((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u))}); // cIDBase_initEntry
            src = src + 736u;
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cIDBase_initEntry
template <class Env>
bool f2AA2D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    uint32_t ent{};
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    ent = static_cast<uint32_t>(c.arg(2));
    c.put32((ent + 0x1Cu), src);
    c.put32((ent + 0x84u), 0xBC614Eu);
    c.put8((ent + 0x88u), c.u8((src + 0x66u)));
    c.put32((ent + 0x2Cu), static_cast<int32_t>(c.u32((src + 0x4u))));
    c.putF((ent + 0x38u), c.f32((src + 0x8u)));
    c.putF((ent + 0x3Cu), c.f32((src + 0xCu)));
    c.putF((ent + 0x40u), c.f32((src + 0x28u)));
    c.putF((ent + 0x44u), c.f32((src + 0x2Cu)));
    c.putF((ent + 0x48u), c.f32((src + 0x24u)));
    c.put32((ent + 0x4Cu), c.u32((src + 0x50u)));
    c.putF((ent + 0x68u), c.f32((src + 0x14u)));
    c.putF((ent + 0x6Cu), c.f32((src + 0x18u)));
    c.putF((ent + 0x70u), c.f32((src + 0x40u)));
    c.putF((ent + 0x74u), c.f32((src + 0x44u)));
    c.putF((ent + 0x78u), c.f32((src + 0x48u)));
    c.putF((ent + 0x7Cu), c.f32((src + 0x4Cu)));
    c.put8((ent + 0x89u), c.u8((src + 0x54u)));
    c.put8((ent + 0x28u), c.u8((src + 0x1u)));
    c.put8((ent + 0x29u), c.s8((src + 0x2u)));
    c.put8((ent + 0x2Au), c.s8((src + 0x3u)));
    c.put8((ent + 0x8Au), c.u8((src + 0x55u)));
    c.put8((ent + 0x8Bu), c.u8((src + 0x56u)));
    c.put8((ent + 0x8Du), c.u8((src + 0x58u)));
    c.put16((ent + 0x8Eu), static_cast<int16_t>(c.u16((src + 0x5Au))));
    c.putF((ent + 0x80u), c.f32((src + 0x60u)));
    c.put8((ent + 0x2Bu), c.s8((src + 0x59u)));
    c.put8((ent + 0x8Cu), c.s8((src + 0x65u)));
    c.put32(ent, (src + 0x130u));
    c.put32((ent + 0x4u), (src + 0x70u));
    c.put32((ent + 0x8u), (src + 0x1B4u));
    c.put32((ent + 0xCu), (src + 0x218u));
    c.put32((ent + 0x10u), (src + 0x27Cu));
    c.put16((ent + 0x90u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00126770.c

// cIDBase_initIDWork
template <class Env>
bool f2AA3D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t idx{};
    uint32_t ent{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    c.call(0x2AA410u, 0x2AA3ECu, {I(a0), I(idx)}); // cIDBase_getIDWork
    t1 = static_cast<uint32_t>(c.v0());
    ent = t1;
    if (ent != 0x0u)
    {
        c.call(0x2AA2D0u, 0x2AA400u, {I(a0), I(c.u32((ent + 0x1Cu))), I(ent)}); // cIDBase_initEntry
    }
done:
    return c.leave();
}

// ---- src/cod/002aa410.c

// cIDBase_getIDWork
template <class Env>
bool f2AA410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t i{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flags{};
    int32_t mask{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (c.u32((self + 0x4u)) == 0x0u)
    {
        result = 0x5CB300u;
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            flags = ((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x2Cu);
            mask = INT32_MIN;
            {
                t1 = (c.s32(flags) & mask);
                goto end2;
            }
        end2:;
            if (((t1 != 0) && (static_cast<int32_t>(c.s8(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x2Au))) == id)))
            {
                result = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
                c.loop();
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x5CB300u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002aa480.c

// cIDBase_linkParents
template <class Env>
bool f2AA480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t j{};
    int32_t c_{};
    int32_t o1{};
    int32_t o2{};
    int32_t o3{};
    uint32_t ent{};
    uint32_t q_{};
    uint32_t r{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            o1 = (mul(i, 172));
            ent = static_cast<uint32_t>((add(o1, static_cast<int32_t>(c.u32((self + 0x4u))))));
            c_ = static_cast<int32_t>(c.s8((ent + 0x29u)));
            if (c_ < 0)
            {
                c.put32((ent + 0x20u), 0x0u);
                goto cont1;
            }
            if (c_ == static_cast<int32_t>(c.u8((ent + 0x28u))))
            {
                c.put32((ent + 0x20u), 0x0u);
                goto done;
            }
            j = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(j < c.s32((self + 0xCu)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (i == j)
                    {
                        goto cont2;
                    }
                    o2 = (mul(i, 172));
                    o3 = (mul(j, 172));
                    q_ = static_cast<uint32_t>((add(o2, static_cast<int32_t>(c.u32((self + 0x4u))))));
                    r = static_cast<uint32_t>((add(o3, static_cast<int32_t>(c.u32((self + 0x4u))))));
                    if (static_cast<int32_t>(c.s8((q_ + 0x29u))) == static_cast<int32_t>(c.u8((r + 0x28u))))
                    {
                        c.put32((q_ + 0x20u), r);
                    }
                }
                cont2:;
                j = add(j, 1);
            }
        }
        cont1:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/id/cIDBase.c

// cIDBase_setDispFamily
template <class Env>
bool f2AA538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t show{};
    uint32_t ent{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    show = static_cast<int32_t>(c.arg(2));
    c.call(0x2AA410u, 0x2AA558u, {I(self), I(id)}); // cIDBase_getIDWork
    t1 = static_cast<uint32_t>(c.v0());
    ent = t1;
    c.call(0x2AA598u, 0x2AA56Cu, {I(self), I(ent), I(show)}); // cIDBase_setDispParent
    c.call(0x2AA5F0u, 0x2AA57Cu, {I(self), I(ent), I(show)}); // cIDBase_setDispChildren
done:
    return c.leave();
}

// ---- src/cod/002aa1e0.c

// cIDBase_setDispParent
template <class Env>
bool f2AA598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    int32_t show{};
    uint32_t parent{};
    self = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    show = static_cast<int32_t>(c.arg(2));
    parent = c.u32((ent + 0x20u));
    if (parent != 0x0u)
    {
        if ((show ^ 1) != 0)
        {
            c.put32((parent + 0x2Cu), c.s32((parent + 0x2Cu)) | 0x20000000);
        }
        else
        {
            c.put32((parent + 0x2Cu), c.s32((parent + 0x2Cu)) & (-536870913));
        }
        c.toItself(0x2AA5E0u, {I(self), I(c.u32((ent + 0x20u))), I(show)});
        f2AA598(env, ctx);
        c.fromItself(); // cIDBase_setDispParent
    }
done:
    return c.leave();
}

// cIDBase_setDispChildren
template <class Env>
bool f2AA5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    int32_t show{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t child{};
    self = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    show = static_cast<int32_t>(c.arg(2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            child = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
            if (ent != child)
            {
                if (ent == c.u32((child + 0x20u)))
                {
                    if ((show ^ 1) != 0)
                    {
                        c.put32((child + 0x2Cu), c.s32((child + 0x2Cu)) | 0x20000000);
                    }
                    else
                    {
                        c.put32((child + 0x2Cu), c.s32((child + 0x2Cu)) & (-536870913));
                    }
                    c.toItself(0x2AA698u, {I(self), I((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u)), I(show)});
                    f2AA5F0(env, ctx);
                    c.fromItself(); // cIDBase_setDispChildren
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002aa6e0.c

// cIDBase_calcEntries
template <class Env>
bool f2AA6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t ent{};
    float sx{};
    float sy{};
    uint32_t p{};
    float rot0{};
    uint64_t lowbyte{};
    float t1{};
    float s{};
    float t2{};
    float c_{};
    float t3{};
    float t4{};
    float offY{};
    float offX{};
    uint32_t p_2{};
    uint64_t fl{};
    uint64_t bit{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            ent = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
            if (ent == 0x0u)
            {
                goto cont1;
            }
            c.putF((ent + 0x60u), 0.0f);
            c.putF((ent + 0x58u), c.f32((ent + 0x40u)));
            c.putF((ent + 0x5Cu), c.f32((ent + 0x44u)));
            sx = c.f32((ent + 0x40u));
            sy = c.f32((ent + 0x44u));
            if (static_cast<int32_t>(c.s8((ent + 0x29u))) >= 0)
            {
                p = c.u32((ent + 0x20u));
                if (p != 0x0u)
                {
                    rot0 = c.f32((ent + 0x60u));
                    for (;;)
                    {
                        {
                            if ((c.s32((ent + 0x2Cu)) & 0x40000000) != 0)
                            {
                                c.putF((ent + 0x58u), (fmul(c.f32((ent + 0x58u)), c.f32((p + 0x40u)))));
                                c.putF((ent + 0x5Cu), (fmul(c.f32((ent + 0x5Cu)), c.f32((p + 0x44u)))));
                            }
                            sx = (fmul(sx, c.f32((p + 0x40u))));
                            sy = (fmul(sy, c.f32((p + 0x44u))));
                            lowbyte = static_cast<uint64_t>(static_cast<uint8_t>(c.s32((ent + 0x2Cu))));
                            if ((lowbyte >> 7) == UINT64_C(0x0))
                            {
                                if (!feq(c.f32((p + 0x48u)), rot0))
                                {
                                    c.call(0x1F7D48u, 0x2AA7D8u, {}, {(fadd(c.f32((ent + 0x60u)), c.f32((p + 0x48u))))}); // Adjust_theta
                                    t1 = c.f0();
                                    c.putF((ent + 0x60u), t1);
                                }
                            }
                            p = c.u32((p + 0x20u));
                        }
                        if (!(p != 0x0u)) break;
                        c.loop();
                    }
                }
            }
            if (!feq(c.f32((ent + 0x60u)), 0.0f))
            {
                c.call(0x1F7EF0u, 0x2AA80Cu, {}, {c.f32((ent + 0x60u))}); // capVu0Sin
                t2 = c.f0();
                s = t2;
                c.call(0x1F7FB8u, 0x2AA818u, {}, {c.f32((ent + 0x60u))}); // capVu0Cos
                t3 = c.f0();
                c_ = t3;
                c.putF((ent + 0x94u), (fsub((fmul(c_, c.f32((ent + 0x38u)))), (fmul(s, c.f32((ent + 0x3Cu)))))));
                c.putF((ent + 0x98u), (fadd((fmul(s, c.f32((ent + 0x38u)))), (fmul(c_, c.f32((ent + 0x3Cu)))))));
            }
            else
            {
                c.putF((ent + 0x94u), c.f32((ent + 0x38u)));
                c.putF((ent + 0x98u), c.f32((ent + 0x3Cu)));
            }
            if ((c.s32((ent + 0x2Cu)) & 0x4000000) != 0)
            {
                c.putF((ent + 0x94u), (fmul(c.f32((ent + 0x94u)), sx)));
                c.putF((ent + 0x98u), (fmul(c.f32((ent + 0x98u)), sy)));
            }
            c.call(0x1F7D48u, 0x2AA88Cu, {}, {(fadd(c.f32((ent + 0x60u)), c.f32((ent + 0x48u))))}); // Adjust_theta
            t4 = c.f0();
            c.putF((ent + 0x60u), t4);
            c.putF((ent + 0x50u), c.f32((ent + 0x94u)));
            c.putF((ent + 0x54u), c.f32((ent + 0x98u)));
            c.put32((ent + 0x64u), c.u32((ent + 0x4Cu)));
            offX = c.f32((ent + 0x30u));
            offY = c.f32((ent + 0x34u));
            if (static_cast<int32_t>(c.s8((ent + 0x29u))) >= 0)
            {
                p_2 = c.u32((ent + 0x20u));
                if (p_2 != 0x0u)
                {
                    for (;;)
                    {
                        {
                            fl = static_cast<uint64_t>(c.s32((p_2 + 0x2Cu)));
                            bit = ((fl >> 4) & UINT64_C(0x1));
                            if (bit != UINT64_C(0x0))
                            {
                                c.put8((ent + 0x88u), c.u8((p_2 + 0x88u)));
                            }
                            c.putF((ent + 0x50u), (fadd(c.f32((ent + 0x50u)), c.f32((p_2 + 0x94u)))));
                            c.putF((ent + 0x54u), (fadd(c.f32((ent + 0x54u)), c.f32((p_2 + 0x98u)))));
                            offX = (fadd(offX, c.f32((p_2 + 0x30u))));
                            offY = (fadd(offY, c.f32((p_2 + 0x34u))));
                            if (!((c.s32((p_2 + 0x2Cu)) & 0x10000000) != 0))
                            {
                                if (!((c.s32((ent + 0x2Cu)) & 0x10000000) != 0))
                                {
                                    c.put8((ent + 0x64u), static_cast<uint8_t>(toInt((fmul(toFloat((mul(static_cast<int32_t>(c.u8((ent + 0x64u))), static_cast<int32_t>(c.u8((p_2 + 0x4Cu)))))), 0.0078125f)))));
                                    c.put8((ent + 0x65u), static_cast<uint8_t>(toInt((fmul(toFloat((mul(static_cast<int32_t>(c.u8((ent + 0x65u))), static_cast<int32_t>(c.u8((p_2 + 0x4Du)))))), 0.0078125f)))));
                                    c.put8((ent + 0x66u), static_cast<uint8_t>(toInt((fmul(toFloat((mul(static_cast<int32_t>(c.u8((ent + 0x66u))), static_cast<int32_t>(c.u8((p_2 + 0x4Eu)))))), 0.0078125f)))));
                                    c.put8((ent + 0x67u), static_cast<uint8_t>(toInt((fmul(toFloat((mul(static_cast<int32_t>(c.u8((ent + 0x67u))), static_cast<int32_t>(c.u8((p_2 + 0x4Fu)))))), 0.0078125f)))));
                                }
                            }
                            p_2 = c.u32((p_2 + 0x20u));
                        }
                        if (!(p_2 != 0x0u)) break;
                        c.loop();
                    }
                }
            }
            c.putF((ent + 0x50u), (fadd(c.f32((ent + 0x50u)), offX)));
            c.putF((ent + 0x54u), (fadd(c.f32((ent + 0x54u)), offY)));
        }
        cont1:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- edits/2AAA40.c

// cIDBase_move
template <class Env>
bool f2AAA40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t frame{};
    uint64_t flags{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t ent{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x18u))) != 0)
    {
        goto done;
    }
    if (c.u32((self + 0x4u)) == 0x0u)
    {
        goto done;
    }
    c.call(0x2AA6E0u, 0x2AAA88u, {I(self)}); // cIDBase_calcEntries
    t1 = km_tick(c, c.s32(0x7476B0u));
    if (((t1 == 0) || (static_cast<int32_t>(c.u8((self + 0x1Cu))) == 0)))
    {
        goto done;
    }
    frame = (add(static_cast<int32_t>(c.u16((self + 0x1Au))), 1));
    c.put16((self + 0x1Au), static_cast<uint16_t>(static_cast<int16_t>(frame)));
    if (static_cast<int32_t>(static_cast<int16_t>(frame)) >= 0x2710)
    {
        c.put16((self + 0x1Au), 0u);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            ent = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
            if (ent != 0x0u)
            {
                c.call(0x2ABDC0u, 0x2AAAE8u, {I(self), I(ent)}); // func_002ABDC0
                c.call(0x2AC048u, 0x2AAAF4u, {I(self), I(ent)}); // cIDBase_stepMoveAnim
                c.call(0x2AC1C0u, 0x2AAB00u, {I(self), I(ent)}); // func_002AC1C0
                c.call(0x2AC298u, 0x2AAB0Cu, {I(self), I(ent)}); // IdEnt_stepCurveRotation
                c.call(0x2AC378u, 0x2AAB18u, {I(self), I(ent)}); // func_002AC378
                if (static_cast<int32_t>(c.u8((ent + 0x88u))) == 4)
                {
                    flags = static_cast<uint64_t>(c.s32((ent + 0x2Cu)));
                    if (((flags >> 1) & UINT64_C(0x1)) == UINT64_C(0x0))
                    {
                        if (static_cast<int32_t>(c.u16((ent + 0x90u))) != 0xFFFF)
                        {
                            c.call(0x2AEB68u, 0x2AAB58u, {I(static_cast<int32_t>(c.u32(0x3C23A4u))), I(static_cast<int32_t>(c.u16((ent + 0x90u)))), I(0), I(0), I(0)}); // cMessage_create
                            c.put32((ent + 0x2Cu), (c.s32((ent + 0x2Cu)) | 2));
                        }
                    }
                }
            }
            i = add(i, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00201098.c

// cIDBase_stepJitter
template <class Env>
bool f2AABA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t i{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x1Cu))) == 0)
    {
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((a0 + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = (c.u32((a0 + 0x4u)) + static_cast<uint32_t>((mul(i, 172))));
            if (p != 0x0u)
            {
                c.put16((p + 0xA0u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((p + 0xA0u))), 1))));
                c.put16((p + 0xA2u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((p + 0xA2u))), 1))));
                c.put16((p + 0xA6u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((p + 0xA6u))), 1))));
                c.put16((p + 0xA8u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((p + 0xA8u))), 1))));
                c.put16((p + 0xA4u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((p + 0xA4u))), 1))));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- edits/2AAC28.c

// cIDBase_trans
template <class Env>
bool f2AAC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t layer{};
    int32_t i{};
    uint32_t g{};
    int32_t mode{};
    uint32_t t{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t m29{};
    int32_t one{};
    int64_t m27{};
    uint32_t ent{};
    uint64_t flags{};
    int32_t hidden{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once2{};
    uint64_t w{};
    int64_t b{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x19u))) != 0)
    {
        goto done;
    }
    if (c.u32((self + 0x4u)) == 0x0u)
    {
        goto done;
    }
    c.call(0x2C54E8u, 0x2AAC70u, {I(sp)}); // cScrSpriteDraw_drawInit
    c.put16((sp + 0x30u), 0);
    if (c.u32((self + 0x8u)) != 0x0u)
    {
        g = 0x7474A0u;
        mode = c.s32((g + 0x56Cu));
        if (mode == 0)
        {
            c.call(0x31CCF0u, 0x2AACA0u, {I(c.u32((self + 0x8u))), I(0x44AF20u), I(0)}); // SearchData
            t1 = static_cast<uint32_t>(c.v0());
            t = t1;
            c.call(0x31CCF0u, 0x2AACB8u, {I(c.u32((self + 0x8u))), I(0x44AF28u), I(0)}); // SearchData
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2A4CB0u, 0x2AACCCu, {I(c.u32(0x3C2380u)), I(3), I(t), I(t2)}); // cFont_setTextureAddr
        }
        else
        {
            if (mode >= 0)
            {
                if (mode < 7)
                {
                    c.call(0x31CCF0u, 0x2AACF4u, {I(c.u32((g + 0x558u))), I(0x44AF20u), I(0)}); // SearchData
                    t3 = static_cast<uint32_t>(c.v0());
                    t_2 = t3;
                    c.call(0x31CCF0u, 0x2AAD10u, {I(c.u32((self + 0x8u))), I(0x44AF28u), I(0)}); // SearchData
                    t4 = static_cast<uint32_t>(c.v0());
                    c.call(0x2A4CB0u, 0x2AAD24u, {I(c.u32(0x3C2380u)), I(3), I(t_2), I(t4)}); // cFont_setTextureAddr
                }
            }
        }
        c.call(0x31CCF0u, 0x2AAD38u, {I(c.u32((self + 0x8u))), I(0x44AF30u), I(0)}); // SearchData
        t5 = static_cast<uint32_t>(c.v0());
        c.put32((c.u32(0x3C23A4u) + 0x8u), t5);
    }
    c.call(0x2AF3F8u, 0x2AAD58u, {I(0x5E7510u)}); // cMessDrawFont_setEnvInit
    c.call(0x2AF6A8u, 0x2AAD68u, {I(0x5E7510u), I(2), I(0)}); // func_002AF6A8
    km_hud_layout(c, self);
    layer = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(layer >= (-4))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < c.s32((self + 0xCu)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    m29 = 0x20000000;
                    one = 1;
                    m27 = INT64_C(134217728);
                    ent = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
                    if (ent == 0x0u)
                    {
                        goto cont2;
                    }
                    if (static_cast<int32_t>(c.s8((ent + 0x2Bu))) != layer)
                    {
                        goto cont2;
                    }
                    flags = static_cast<uint64_t>(c.s32((ent + 0x2Cu)));
                    if ((c.s32((ent + 0x2Cu)) & m29) != 0)
                    {
                        goto cont2;
                    }
                    if (static_cast<int32_t>(c.s8((ent + 0x29u))) >= 0)
                    {
                        hidden = 0;
                        p = c.u32((ent + 0x20u));
                        once2 = 0u;
                        for (;;)
                        {
                            if (!(p != 0x0u)) break;
                            if (once2 != 0u) c.loop();
                            once2 = 1u;
                            {
                                w = static_cast<uint64_t>(c.s32((p + 0x2Cu)));
                                b = static_cast<int64_t>(((w >> 3) & UINT64_C(0x1)));
                                if (b != INT64_C(0))
                                {
                                    if ((w & UINT64_C(0x8000000)) != 0)
                                    {
                                        hidden = 1;
                                    }
                                }
                            }
                            p = c.u32((p + 0x20u));
                        }
                        if (hidden == one)
                        {
                            goto cont2;
                        }
                    }
                    if ((flags & static_cast<uint64_t>(m27)) != 0)
                    {
                        goto cont2;
                    }
                    km_hud_entry(c, ent);
                    switch (static_cast<int32_t>(c.u8((ent + 0x88u))))
                    {
                        case 1:;
                        c.call(0x2AAFF0u, 0x2AAE64u, {I(self), I(sp), I(ent)}); // cIDBase_transSprite
                        break;
                        case 2:;
                        c.call(0x2AB0B8u, 0x2AAE74u, {I(self), I(ent)}); // cIDBase_transText
                        break;
                        case 4:;
                        c.call(0x2AB2A0u, 0x2AAE84u, {I(self), I(ent)}); // cIDBase_transIcon
                        break;
                        case 3:;
                        c.call(0x2AB360u, 0x2AAE94u, {I(self), I(ent)}); // cIDBase_transPanel
                        break;
                        default:;
                        c.call(0x2AAEF0u, 0x2AAEA4u, {I(self), I(sp), I(ent)}); // cIDBase_transTex
                        break;
                    }
                }
                cont2:;
                i = add(i, 1);
            }
        }
        layer = sub(layer, 1);
    }
    km_hud_layout_end(c);
done:
    return c.leave();
}

// ---- ntb/src/cIDBase.cpp

// cIDBase_transTex
template <class Env>
bool f2AAEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pDraw{};
    uint32_t pWork{};
    uint32_t pTex{};
    uint32_t pWork_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    uint32_t self_3{};
    float vx_2{};
    float vy_2{};
    float t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pDraw = static_cast<uint32_t>(c.arg(1));
    pWork = static_cast<uint32_t>(c.arg(2));
    pWork_2 = pWork;
    {
        if (c.u32((pWork_2 + 0x24u)) != 0)
        {
            t1 = c.u32((pWork_2 + 0x24u));
            goto end1;
        }
        c.call(0x2ACDC8u, 0x2AAF34u, {I(c.u32(c.u32(0x3C2384u))), I(static_cast<uint32_t>(c.u8((pWork_2 + 0x8Au)))), I(static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((pWork_2 + 0x8Bu))), 1))))}); // getTexAddr__10cIDManager7eIdDataUi
        t3 = static_cast<uint32_t>(c.v0());
        t1 = t3;
    }
end1:;
    pTex = t1;
    if (static_cast<uint32_t>(c.u8((self + 0x46u))) == 6u)
    {
        c.put32((pDraw + 0x28u), static_cast<int32_t>(c.u8((pWork + 0x8Du))));
    }
    else
    {
        c.put32((pDraw + 0x28u), static_cast<int32_t>(c.u8((self + 0x46u))));
    }
    c.put32((pDraw + 0x2Cu), static_cast<int32_t>(c.s16((pWork + 0x8Eu))));
    self_2 = pWork;
    {
        vx = (fmul(c.f32((self_2 + 0x68u)), c.f32((self_2 + 0x58u))));
        vy = (fmul(c.f32((self_2 + 0x6Cu)), c.f32((self_2 + 0x5Cu))));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
    }
    t4 = c.f32(o0);
    self_3 = pWork;
    {
        vx_2 = (fmul(c.f32((self_3 + 0x68u)), c.f32((self_3 + 0x58u))));
        vy_2 = (fmul(c.f32((self_3 + 0x6Cu)), c.f32((self_3 + 0x5Cu))));
        {
            c.putF(o1, vx_2);
            c.putF((o1 + 0x4u), vy_2);
            c.putF((o1 + 0x8u), 0.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
    }
    c.putF(sp, c.f32((pWork + 0x7Cu)));
    c.putF((sp + 0x8u), c.f32((pWork + 0x80u)));
    c.call(0x2C5EA8u, 0x2AAFD8u, {I(pDraw), I(pTex), I(c.u32((pWork + 0x64u))), I(static_cast<uint32_t>(c.u8((pWork + 0x89u))))}, {c.f32((pWork + 0x50u)), c.f32((pWork + 0x54u)), t4, c.f32((o1 + 0x4u)), c.f32((pWork + 0x60u)), c.f32((pWork + 0x70u)), c.f32((pWork + 0x74u)), c.f32((pWork + 0x78u))}, 2); // drawTexRot__14cScrSpriteDrawPUifffffffffUif10eSpriteRot
done:
    return c.leave();
}

// cIDBase_transSprite
template <class Env>
bool f2AAFF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pDraw{};
    uint32_t pWork{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    uint32_t self_3{};
    float vx_2{};
    float vy_2{};
    uint32_t flag{};
    uint8_t t1{};
    float t2{};
    float t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pDraw = static_cast<uint32_t>(c.arg(1));
    pWork = static_cast<uint32_t>(c.arg(2));
    if (static_cast<uint32_t>(c.u8((self + 0x46u))) == 6u)
    {
        c.put32((pDraw + 0x28u), static_cast<int32_t>(c.u8((pWork + 0x8Du))));
    }
    else
    {
        c.put32((pDraw + 0x28u), static_cast<int32_t>(c.u8((self + 0x46u))));
    }
    c.put32((pDraw + 0x2Cu), static_cast<int32_t>(c.s16((pWork + 0x8Eu))));
    t4 = static_cast<uint32_t>(c.s8((pWork + 0x8Cu)));
    self_2 = pWork;
    {
        vx = (fmul(c.f32((self_2 + 0x68u)), c.f32((self_2 + 0x58u))));
        vy = (fmul(c.f32((self_2 + 0x6Cu)), c.f32((self_2 + 0x5Cu))));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
    }
    t3 = (fdiv(c.f32(o0), toFloat(static_cast<int32_t>(c.s8((pWork + 0x8Cu))))));
    self_3 = pWork;
    {
        vx_2 = (fmul(c.f32((self_3 + 0x68u)), c.f32((self_3 + 0x58u))));
        vy_2 = (fmul(c.f32((self_3 + 0x6Cu)), c.f32((self_3 + 0x5Cu))));
        {
            c.putF(o1, vx_2);
            c.putF((o1 + 0x4u), vy_2);
            c.putF((o1 + 0x8u), 0.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
    }
    t2 = c.f32((o1 + 0x4u));
    flag = (pWork + 0x2Cu);
    {
        t1 = static_cast<uint8_t>((c.u32(flag) & 0x100u) != 0u);
    }
    c.call(0x2C70A8u, 0x2AB0A8u, {I(pDraw), I(t4), I(c.s32((pWork + 0x84u))), I(c.u32((pWork + 0x64u))), I(static_cast<int32_t>(t1)), I(static_cast<int32_t>(c.u8((pWork + 0x89u)))), I16(static_cast<int16_t>(c.u8((pWork + 0x8Bu)))), I16(static_cast<uint16_t>(c.u8((pWork + 0x8Au))))}, {c.f32((pWork + 0x50u)), c.f32((pWork + 0x54u)), t3, t2, c.f32((pWork + 0x70u))}); // drawNumber__14cScrSpriteDrawUiiffffUiiisUsf
done:
    return c.leave();
}

// ---- edits/2AB0B8.c

// cIDBase_transText
template <class Env>
bool f2AB0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    int32_t align{};
    int32_t id{};
    int32_t kind{};
    uint64_t fl{};
    uint64_t bit{};
    self = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    align = 1;
    c.call(0x2AB9A8u, 0x2AB0E4u, {I(self), I(static_cast<int32_t>(c.u8((ent + 0x8Bu))))}); // func_002AB9A8
    kind = static_cast<int32_t>(c.u8((ent + 0x89u)));
    if (kind != 0)
    {
        if (kind >= 0)
        {
            if (!(kind > 4))
            {
                align = 0;
            }
        }
    }
    else
    {
        align = 3;
    }
    if (static_cast<int32_t>(c.u8((self + 0x46u))) == 6)
    {
        c.call(0x2AF710u, 0x2AB124u, {I(0x5E7510u), I(static_cast<int32_t>(c.u8((ent + 0x8Du)))), I(5)}); // func_002AF710
    }
    else
    {
        c.call(0x2AF710u, 0x2AB140u, {I(0x5E7510u), I(static_cast<int32_t>(c.u8((self + 0x46u)))), I(5)}); // func_002AF710
    }
    c.call(0x2AF720u, 0x2AB15Cu, {I(0x5E7510u)}, {toFloat(static_cast<int32_t>(c.s16((ent + 0x8Eu))))}); // func_002AF720
    c.call(0x2AF698u, 0x2AB16Cu, {I(0x5E7510u)}, {c.f32((ent + 0x58u)), c.f32((ent + 0x5Cu))}); // func_002AF698
    if (c.s32(0x747A0Cu) == 0)
    {
        c.call(0x2AF668u, 0x2AB1A8u, {I(0x5E7510u)}, {2.0f, (fadd((fmul(fneg(c.f32((ent + 0x5Cu))), 26.0f)), 8.0f))}); // func_002AF668
    }
    else
    {
        c.call(0x2AF668u, 0x2AB1DCu, {I(0x5E7510u)}, {2.0f, (fadd((fmul(fneg(c.f32((ent + 0x5Cu))), 26.0f)), 8.0f))}); // func_002AF668
    }
    km_styles_text(c, ent, 0x5E7510u);
    c.call(0x2AF658u, 0x2AB1F4u, {I(0x5E7510u), I(align)}, {c.f32((ent + 0x50u)), c.f32((ent + 0x54u))}); // cMessDrawFont_setDrawPos
    id = 0x3000;
    if (static_cast<int32_t>(c.u16((ent + 0x90u))) != 0)
    {
        id = static_cast<int32_t>(c.u16((ent + 0x90u)));
    }
    c.call(0x2AF590u, 0x2AB20Cu, {I(0x5E7510u), I(id)}); // cMessDrawFont_setMessage
    fl = static_cast<uint64_t>(c.s32((ent + 0x2Cu)));
    bit = ((fl >> 2) & UINT64_C(0x1));
    if (bit != UINT64_C(0x0))
    {
        c.call(0x2ACC28u, 0x2AB22Cu, {I(0x5E7510u), I(4), I(1)}); // func_002ACC28
    }
    else
    {
        c.call(0x2ACC28u, 0x2AB240u, {I(0x5E7510u), I(4), I(0)}); // func_002ACC28
    }
    if (static_cast<int32_t>(c.u16((ent + 0x90u))) == 0)
    {
        if (static_cast<int32_t>(c.s8((ent + 0x8Cu))) != 0)
        {
            c.call(0x2AF648u, 0x2AB270u, {I(0x5E7510u), I(0), I((mul((sub(static_cast<int32_t>(c.s8((ent + 0x8Cu))), 1)), 30)))}); // cMessDrawFont_setDrawCounter
        }
    }
    c.call(0x2AF728u, 0x2AB280u, {I(0x5E7510u), I(0x0u), I(0x0u)}); // cMessDrawFont_draw
done:
    return c.leave();
}

// ---- src/cod/002ab2a0.c

// cIDBase_transIcon
template <class Env>
bool f2AB2A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    uint32_t rec{};
    int16_t x{};
    int16_t y{};
    float sx{};
    float sy{};
    int32_t id{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    id = 0x3000;
    if (static_cast<int32_t>(c.u16((ent + 0x90u))) != 0)
    {
        id = static_cast<int32_t>(c.u16((ent + 0x90u)));
    }
    c.call(0x2AED40u, 0x2AB2D4u, {I(c.u32(0x3C23A4u)), I(id)}); // func_002AED40
    t1 = static_cast<int32_t>(c.v0());
    rec = static_cast<uint32_t>(t1);
    if (rec == 0x0u)
    {
        goto done;
    }
    x = static_cast<int16_t>(toInt(c.f32((ent + 0x50u))));
    y = static_cast<int16_t>(toInt(c.f32((ent + 0x54u))));
    c.put16((rec + 0xA6u), x);
    c.put16((rec + 0xA8u), y);
    sx = c.f32((ent + 0x58u));
    sy = c.f32((ent + 0x5Cu));
    c.putF((rec + 0x54u), sx);
    c.putF((rec + 0x58u), sy);
    c.put16((rec + 0x5Eu), static_cast<int16_t>(toInt((fadd((fmul(fneg(c.f32((ent + 0x5Cu))), 24.0f)), 4.0f)))));
    c.put16((rec + 0x5Cu), 1);
    c.call(0x2AB9A8u, 0x2AB34Cu, {I(self), I(static_cast<int32_t>(c.u8((ent + 0x8Bu))))}); // func_002AB9A8
done:
    return c.leave();
}

// ---- ntb/src/cIDBase.cpp

// cIDBase_transPanel
template <class Env>
bool f2AB360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x230u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // front
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // dir
    [[maybe_unused]] const uint32_t o2 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // diff
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x50u; // pos
    [[maybe_unused]] const uint32_t o7 = sp + 0x90u; // info
    [[maybe_unused]] const uint32_t o8 = sp + 0xE0u; // view
    [[maybe_unused]] const uint32_t o9 = sp + 0x120u; // inv
    [[maybe_unused]] const uint32_t o10 = sp + 0x10u; // min
    [[maybe_unused]] const uint32_t o11 = sp + 0x20u; // max
    [[maybe_unused]] const uint32_t o12 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x30u; // a temporary
    uint32_t self{};
    uint32_t pWork{};
    uint32_t pTex{};
    uint32_t pWork_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_3{};
    uint32_t o_2{};
    float vx{};
    float vy{};
    float vz{};
    float lengthSq{};
    uint32_t t9{};
    float t10{};
    float length{};
    float depth{};
    float t11{};
    uint32_t alpha{};
    uint32_t t12{};
    uint32_t t13{};
    int32_t t14{};
    float left{};
    float top{};
    float right{};
    float bottom{};
    uint32_t self_4{};
    float vx_2{};
    float vy_2{};
    uint32_t self_5{};
    float vx_3{};
    float vy_3{};
    uint32_t self_6{};
    float vx_4{};
    float vy_4{};
    uint32_t self_7{};
    float vx_5{};
    float vy_5{};
    float vx_6{};
    float vy_6{};
    float vz_2{};
    uint32_t self_8{};
    float vx_7{};
    float vy_7{};
    float vz_3{};
    uint32_t self_9{};
    float vx_8{};
    float vy_8{};
    float vz_4{};
    uint32_t self_10{};
    float vx_9{};
    float vy_9{};
    float vz_5{};
    uint32_t t15{};
    uint16_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t self_11{};
    uint32_t t16{};
    uint32_t self_12{};
    uint32_t t17{};
    uint32_t p{};
    uint32_t t18{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    pWork_2 = pWork;
    {
        if (c.u32((pWork_2 + 0x24u)) != 0)
        {
            t1 = c.u32((pWork_2 + 0x24u));
            goto end1;
        }
        c.call(0x2ACDC8u, 0x2AB3C0u, {I(c.u32(c.u32(0x3C2384u))), I(static_cast<uint32_t>(c.u8((pWork_2 + 0x8Au)))), I(static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((pWork_2 + 0x8Bu))), 1))))}); // getTexAddr__10cIDManager7eIdDataUi
        t3 = static_cast<uint32_t>(c.v0());
        t1 = t3;
    }
end1:;
    pTex = t1;
    {
        vf4 = c.quad(0x3BD880u);
        c.putQuad(o0, vf4);
    }
    {
        vf4 = c.quad(0x3BD880u);
        c.putQuad(o1, vf4);
    }
    c.call(0x30A2B0u, 0x2AB400u, {I(o0), I(c.u32(0x5CAFF0u)), I((self + 0x20u))}); // sceVu0ApplyMatrix
    if (flt((fdiv(c.f32((o0 + 0x8u)), c.f32((o0 + 0xCu)))), 0.0f))
    {
        goto done;
    }
    self_2 = (c.u32(0x5CAFF0u) + 0x200u);
    o = (c.u32(0x5CAFF0u) + 0x210u);
    {
        {
            c.putQuad(o3, vf0);
        }
        vf4 = c.quad(self_2);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o3, vf4);
        {
            vf4 = c.quad(o3);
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
        t7 = o0;
    }
    c.putF((o0 + 0xCu), 1.0f);
    self_3 = (self + 0x20u);
    o_2 = (c.u32(0x5CAFF0u) + 0x210u);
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
    vx = c.f32(o4);
    vy = c.f32((o4 + 0x4u));
    vz = c.f32((o4 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
    }
    c.putF((o1 + 0xCu), 1.0f);
    c.call(0x1F7E28u, 0x2AB4C8u, {I(o0)}); // capVu0LengthSq__FPCf
    t10 = c.f0();
    lengthSq = t10;
    length = fsqrt(lengthSq);
    c.call(0x30A348u, 0x2AB4FCu, {I(o0), I(o1)}); // sceVu0InnerProduct
    t11 = c.f0();
    depth = t11;
    depth = fdiv(depth, length);
    if (flt(depth, length))
    {
        if (flt(depth, 0.0f))
        {
            c.put32((pWork + 0x64u), c.u32((pWork + 0x64u)) & 0xFFFFFFu);
        }
        depth = fdiv(depth, length);
        depth = fmul(depth, 0.5f);
        c.call(0x31ED08u, 0x2AB5A0u, {}, {(fmul(unsignedToFloat(((c.u32((pWork + 0x64u)) & 0xFF000000u) >> 24)), depth))}); // fptoui
        t12 = static_cast<uint32_t>(c.v0());
        alpha = t12;
        c.put32((pWork + 0x64u), ((c.u32((pWork + 0x64u)) & 0xFFFFFFu) | (alpha << 24)));
    }
    c.unset(o6, 0x40u);
    t13 = o6;
    t14 = 3;
    for (;;)
    {
        {
            c.putQuad(t13, vf0);
        }
        t13 += 16u;
        if (--t14 == -1) break;
        c.loop();
    }
    c.unset(o7, 0x48u);
    {
        c.put32(o7, 0u);
    }
    c.put32(o7, 1u);
    left = (-0.5f);
    top = (-0.5f);
    right = 0.5f;
    bottom = 0.5f;
    switch (static_cast<int32_t>(c.u8((pWork + 0x89u))))
    {
        case 1:;
        left = (-1.0f);
        top = (-1.0f);
        right = 0.0f;
        bottom = 0.0f;
        break;
        case 2:;
        left = 1.0f;
        top = (-1.0f);
        right = 0.0f;
        bottom = 0.0f;
        break;
        case 3:;
        left = (-1.0f);
        top = 0.0f;
        right = 0.0f;
        bottom = 1.0f;
        break;
        case 4:;
        left = 0.0f;
        top = 0.0f;
        right = 1.0f;
        bottom = 1.0f;
        break;
    }
    c.unset(o8, 0x40u);
    c.unset(o9, 0x40u);
    {
        c.putQuad(o10, vf0);
    }
    {
        c.putQuad(o11, vf0);
    }
    c.copyArray(o10, 0x3BD880u, 0x10u, 3u);
    c.copyArray(o11, 0x3BD880u, 0x10u, 3u);
    self_4 = pWork;
    {
        vx_2 = (fmul(c.f32((self_4 + 0x68u)), c.f32((self_4 + 0x58u))));
        vy_2 = (fmul(c.f32((self_4 + 0x6Cu)), c.f32((self_4 + 0x5Cu))));
        {
            c.putF(o12, vx_2);
            c.putF((o12 + 0x4u), vy_2);
            c.putF((o12 + 0x8u), 0.0f);
            c.putF((o12 + 0xCu), 1.0f);
        }
    }
    c.putF(o10, (fadd((fmul((fadd(fneg((fsub(c.f32((pWork + 0x50u)), 256.0f))), (fmul(c.f32(o12), left)))), c.f32((self + 0x40u)))), c.f32((self + 0x30u)))));
    self_5 = pWork;
    {
        vx_3 = (fmul(c.f32((self_5 + 0x68u)), c.f32((self_5 + 0x58u))));
        vy_3 = (fmul(c.f32((self_5 + 0x6Cu)), c.f32((self_5 + 0x5Cu))));
        {
            c.putF(o13, vx_3);
            c.putF((o13 + 0x4u), vy_3);
            c.putF((o13 + 0x8u), 0.0f);
            c.putF((o13 + 0xCu), 1.0f);
        }
    }
    c.putF((o10 + 0x4u), (fadd((fmul((fadd(fneg((fsub(c.f32((pWork + 0x54u)), 224.0f))), (fmul(c.f32((o13 + 0x4u)), top)))), c.f32((self + 0x40u)))), c.f32((self + 0x34u)))));
    self_6 = pWork;
    {
        vx_4 = (fmul(c.f32((self_6 + 0x68u)), c.f32((self_6 + 0x58u))));
        vy_4 = (fmul(c.f32((self_6 + 0x6Cu)), c.f32((self_6 + 0x5Cu))));
        {
            c.putF(o14, vx_4);
            c.putF((o14 + 0x4u), vy_4);
            c.putF((o14 + 0x8u), 0.0f);
            c.putF((o14 + 0xCu), 1.0f);
        }
    }
    c.putF(o11, (fadd((fmul((fadd(fneg((fsub(c.f32((pWork + 0x50u)), 256.0f))), (fmul(c.f32(o14), right)))), c.f32((self + 0x40u)))), c.f32((self + 0x30u)))));
    self_7 = pWork;
    {
        vx_5 = (fmul(c.f32((self_7 + 0x68u)), c.f32((self_7 + 0x58u))));
        vy_5 = (fmul(c.f32((self_7 + 0x6Cu)), c.f32((self_7 + 0x5Cu))));
        {
            c.putF(o15, vx_5);
            c.putF((o15 + 0x4u), vy_5);
            c.putF((o15 + 0x8u), 0.0f);
            c.putF((o15 + 0xCu), 1.0f);
        }
    }
    c.putF((o11 + 0x4u), (fadd((fmul((fadd(fneg((fsub(c.f32((pWork + 0x54u)), 224.0f))), (fmul(c.f32((o15 + 0x4u)), bottom)))), c.f32((self + 0x40u)))), c.f32((self + 0x34u)))));
    vx_6 = c.f32(o10);
    vy_6 = c.f32((o10 + 0x4u));
    vz_2 = c.f32((o10 + 0x8u));
    {
        c.putF(o6, vx_6);
        c.putF((o6 + 0x4u), vy_6);
        c.putF((o6 + 0x8u), vz_2);
        c.putF((o6 + 0xCu), 1.0f);
    }
    self_8 = (o6 + 0x10u);
    vx_7 = c.f32(o11);
    vy_7 = c.f32((o10 + 0x4u));
    vz_3 = c.f32((o10 + 0x8u));
    {
        c.putF(self_8, vx_7);
        c.putF((self_8 + 0x4u), vy_7);
        c.putF((self_8 + 0x8u), vz_3);
        c.putF((self_8 + 0xCu), 1.0f);
    }
    self_9 = (o6 + 0x20u);
    vx_8 = c.f32(o10);
    vy_8 = c.f32((o11 + 0x4u));
    vz_4 = c.f32((o10 + 0x8u));
    {
        c.putF(self_9, vx_8);
        c.putF((self_9 + 0x4u), vy_8);
        c.putF((self_9 + 0x8u), vz_4);
        c.putF((self_9 + 0xCu), 1.0f);
    }
    self_10 = (o6 + 0x30u);
    vx_9 = c.f32(o11);
    vy_9 = c.f32((o11 + 0x4u));
    vz_5 = c.f32((o10 + 0x8u));
    {
        c.putF(self_10, vx_9);
        c.putF((self_10 + 0x4u), vy_9);
        c.putF((self_10 + 0x8u), vz_5);
        c.putF((self_10 + 0xCu), 1.0f);
    }
    {
        c.call(0x30A548u, 0x2AB8A4u, {I(o8), I((c.u32(0x5CAFF0u) + 0x140u))}); // sceVu0CopyMatrix
    }
    c.putF((o8 + 0x30u), 0.0f);
    c.putF((o8 + 0x34u), 0.0f);
    c.putF((o8 + 0x38u), 0.0f);
    c.call(0x147568u, 0x2AB8BCu, {I(o9), I(o8)}); // MtxInverse__FR7cMatrixRC7cMatrix
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 4)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            dst = (o6 + i * 16u);
            src = (o6 + i * 16u);
            {
                c.call(0x30A2B0u, 0x2AB8DCu, {I(dst), I(o9), I(src)}); // sceVu0ApplyMatrix
            }
            self_11 = (o6 + i * 16u);
            self_12 = (o6 + i * 16u);
            c.call(0x30A4A0u, 0x2AB8F4u, {I(self_11), I(self_12), I((self + 0x20u))}); // sceVu0AddVector
            c.putF(((o6 + i * 16u) + 0xCu), 1.0f);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.putF((o7 + 0x4u), c.f32((pWork + 0x78u)));
    c.putF((o7 + 0x8u), c.f32((pWork + 0x7Cu)));
    c.putF((o7 + 0xCu), c.f32((pWork + 0x70u)));
    c.putF((o7 + 0x10u), c.f32((pWork + 0x74u)));
    c.put32(sp, static_cast<uint32_t>(c.s16((self + 0x44u))));
    c.call(0x15BCF0u, 0x2AB95Cu, {I(o6), I(c.u32((pWork + 0x64u))), I(0u), I(pTex), I(c.u32(0x3C11B0u)), I(0x1CF0u), I(o7), I(6u)}, {}, 1); // Gp_draw_polyFT4__FPA3_CfUiUiPUiUiUiPC7GP_INFO7eOtTypeUi
    t18 = static_cast<uint32_t>(c.v0());
    p = t18;
    if (p != 0)
    {
        c.put64((p + 0x1A0u), UINT64_C(0x5000D));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/002ab9a8.c

// func_002AB9A8
template <class Env>
bool f2AB9A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t val{};
    int32_t quotient_{};
    int32_t remainder_{};
    self = static_cast<uint32_t>(c.arg(0));
    val = static_cast<uint8_t>(c.arg(1));
    quotient_ = (quotient(static_cast<int32_t>(val), 10));
    remainder_ = (remainder(static_cast<int32_t>(val), 10));
    switch ((sub(remainder_, 1)))
    {
        case 0:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(3), I((quotient_ & 255))}); // func_002AF6A8
        break;
        case 1:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(4), I((quotient_ & 255))}); // func_002AF6A8
        break;
        case 2:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(5), I((quotient_ & 255))}); // func_002AF6A8
        break;
        case 3:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(6), I((quotient_ & 255))}); // func_002AF6A8
        break;
        case 4:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(7), I((quotient_ & 255))}); // func_002AF6A8
        break;
        case 5:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(8), I((quotient_ & 255))}); // func_002AF6A8
        break;
        case 6:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(9), I((quotient_ & 255))}); // func_002AF6A8
        break;
        default:;
        c.call(0x2AF6A8u, 0x2ABA6Cu, {I(0x5E7510u), I(2), I((quotient_ & 255))}); // func_002AF6A8
        goto done;
    }
done:
    return c.leave();
}

// ---- src/cod/002ab2a0.c

// cIDBase_resetAnim
template <class Env>
bool f2ABA78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t ent{};
    uint64_t flags{};
    uint64_t rnd{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0x1Au), 0u);
    c.put8((self + 0x1Du), 0u);
    c.put8((self + 0x1Eu), 0u);
    if (c.u32((self + 0x4u)) == 0x0u)
    {
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            ent = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
            if (ent != 0x0u)
            {
                flags = static_cast<uint64_t>(c.s32((ent + 0x2Cu)));
                rnd = ((flags >> 6) & UINT64_C(0x1));
                if (rnd != UINT64_C(0x0))
                {
                    c.call(0x31CFE0u, 0x2ABAECu, {}); // irand
                    t1 = static_cast<uint32_t>(c.v0());
                    c.put16((ent + 0xA0u), static_cast<uint16_t>((remainder(t1, 0x270Fu))));
                    c.call(0x31CFE0u, 0x2ABB04u, {}); // irand
                    t2 = static_cast<uint32_t>(c.v0());
                    c.put16((ent + 0xA2u), static_cast<uint16_t>((remainder(t2, 0x270Fu))));
                    c.call(0x31CFE0u, 0x2ABB1Cu, {}); // irand
                    t3 = static_cast<uint32_t>(c.v0());
                    c.put16((ent + 0xA6u), static_cast<uint16_t>((remainder(t3, 0x270Fu))));
                    c.call(0x31CFE0u, 0x2ABB34u, {}); // irand
                    t4 = static_cast<uint32_t>(c.v0());
                    c.put16((ent + 0xA8u), static_cast<uint16_t>((remainder(t4, 0x270Fu))));
                    c.call(0x31CFE0u, 0x2ABB4Cu, {}); // irand
                    t5 = static_cast<uint32_t>(c.v0());
                    c.put16((ent + 0xA4u), static_cast<uint16_t>((remainder(t5, 0x270Fu))));
                }
                else
                {
                    c.put16((ent + 0xA0u), 0u);
                    c.put16((ent + 0xA2u), 0u);
                    c.put16((ent + 0xA6u), 0u);
                    c.put16((ent + 0xA8u), 0u);
                    c.put16((ent + 0xA4u), 0u);
                }
                c.call(0x2ABC18u, 0x2ABB80u, {I(self), I(ent)}); // func_002ABC18
                c.call(0x2ABC30u, 0x2ABB8Cu, {I(self), I(ent)}); // func_002ABC30
                c.call(0x2ABCE8u, 0x2ABB98u, {I(self), I(ent)}); // func_002ABCE8
                c.call(0x2ABD30u, 0x2ABBA4u, {I(self), I(ent)}); // func_002ABD30
                c.call(0x2ABD78u, 0x2ABBB0u, {I(self), I(ent)}); // func_002ABD78
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/id/cIDBase.c

// cIDBase_restartAnim
template <class Env>
bool f2ABBE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2ABA78u, 0x2ABBFCu, {I(self)}); // cIDBase_resetAnim
    c.put8((self + 0x1Cu), 1u);
done:
    return c.leave();
}

// ---- src/cod/002abc18.c

// func_002ABC18
template <class Env>
bool f2ABC18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    flags = c.s32((ent + 0x2Cu));
    c.put16((ent + 0xA0u), 0u);
    c.put32((ent + 0x2Cu), (flags & (-16385)));
done:
    return c.leave();
}

// ---- src/cod/001f8550.c

// func_002ABC30
template <class Env>
bool f2ABC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    uint32_t p{};
    uint32_t q_{};
    int32_t n0{};
    int32_t n2{};
    int32_t cnt{};
    uint32_t v{};
    int32_t ok{};
    int32_t bad{};
    float dx{};
    float dy{};
    float t{};
    float s{};
    self = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    p = ent;
    q_ = c.u32((p + 0x1Cu));
    n0 = static_cast<int32_t>(c.s16((q_ + 0x6Cu)));
    n2 = static_cast<int32_t>(c.s16((q_ + 0x6Eu)));
    c.put16((p + 0xA2u), 0);
    if (static_cast<int32_t>(c.s8((q_ + 0x5Du))) == 0)
    {
        ok = static_cast<int32_t>(((n0 >= 2) && (n2 >= 2)));
        bad = (ok ^ 1);
        if (bad != 0)
        {
            c.put32((p + 0x2Cu), (c.s32((p + 0x2Cu)) | 0x2000));
        }
        else
        {
            c.put32((p + 0x2Cu), (c.s32((p + 0x2Cu)) & (-8193)));
        }
    }
    cnt = (sub(n2, 3));
    c.putF((p + 0x9Cu), 0.0f);
    if (cnt > 0)
    {
        v = c.u32(p);
        for (;;)
        {
            {
                dx = fabsF((fsub(c.f32((v + 0x8u)), c.f32((v + 0x10u)))));
                dy = fabsF((fsub(c.f32((v + 0xCu)), c.f32((v + 0x14u)))));
                s = fsqrt((fadd((fmul(dx, dx)), (fmul(dy, dy)))));
                for (;;)
                {
                    {
                    }
                    break;
                }
                t = c.f32((p + 0x9Cu));
                for (;;)
                {
                    {
                    }
                    break;
                }
                v = v + (static_cast<uint32_t>(2) * 4u);
                cnt = sub(cnt, 1);
                for (;;)
                {
                    {
                    }
                    break;
                }
                c.putF((p + 0x9Cu), (fadd(t, s)));
            }
            if (!(cnt != 0)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002abce8.c

// func_002ABCE8
template <class Env>
bool f2ABCE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    uint32_t src{};
    int16_t n{};
    uint32_t ent_2{};
    int32_t bit{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    src = c.u32((ent + 0x1Cu));
    n = c.s16((src + 0x1B0u));
    c.put16((ent + 0xA4u), 0u);
    if (static_cast<int32_t>(c.s8((src + 0x5Eu))) == 0)
    {
        ent_2 = ent;
        bit = 0x1000;
        on = static_cast<int32_t>(static_cast<int32_t>(n) < 2);
        {
            if (static_cast<uint8_t>(on) != 0)
            {
                c.put32((ent_2 + 0x2Cu), c.s32((ent_2 + 0x2Cu)) | bit);
            }
            else
            {
                c.put32((ent_2 + 0x2Cu), c.s32((ent_2 + 0x2Cu)) & (~bit));
            }
        }
    }
done:
    return c.leave();
}

// func_002ABD30
template <class Env>
bool f2ABD30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    uint32_t src{};
    int16_t n{};
    uint32_t ent_2{};
    int32_t bit{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    src = c.u32((ent + 0x1Cu));
    n = c.s16((src + 0x214u));
    c.put16((ent + 0xA6u), 0u);
    if (static_cast<int32_t>(c.s8((src + 0x5Fu))) == 0)
    {
        ent_2 = ent;
        bit = 2048;
        on = static_cast<int32_t>(static_cast<int32_t>(n) < 2);
        {
            if (static_cast<uint8_t>(on) != 0)
            {
                c.put32((ent_2 + 0x2Cu), c.s32((ent_2 + 0x2Cu)) | bit);
            }
            else
            {
                c.put32((ent_2 + 0x2Cu), c.s32((ent_2 + 0x2Cu)) & (~bit));
            }
        }
    }
done:
    return c.leave();
}

// func_002ABD78
template <class Env>
bool f2ABD78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    uint32_t src{};
    int16_t n{};
    uint32_t ent_2{};
    int32_t bit{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    src = c.u32((ent + 0x1Cu));
    n = c.s16((src + 0x278u));
    c.put16((ent + 0xA8u), 0u);
    if (static_cast<int32_t>(c.s8((src + 0x64u))) == 0)
    {
        ent_2 = ent;
        bit = 1024;
        on = static_cast<int32_t>(static_cast<int32_t>(n) < 2);
        {
            if (static_cast<uint8_t>(on) != 0)
            {
                c.put32((ent_2 + 0x2Cu), c.s32((ent_2 + 0x2Cu)) | bit);
            }
            else
            {
                c.put32((ent_2 + 0x2Cu), c.s32((ent_2 + 0x2Cu)) & (~bit));
            }
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/cIDBase.cpp

// func_002ABDC0
template <class Env>
bool f2ABDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t pParam{};
    int32_t num{};
    int32_t no{};
    int32_t count{};
    int32_t back{};
    int32_t next{};
    int32_t next_2{};
    int32_t column{};
    int32_t row{};
    uint8_t isLoop{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint8_t isOn{};
    int32_t bit{};
    int32_t bit_2{};
    uint32_t self_3{};
    uint8_t isOn_2{};
    int32_t bit_3{};
    int32_t bit_4{};
    uint32_t flag_2{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    pParam = c.u32((pWork + 0x1Cu));
    if ((((!((c.u32((pParam + 0x4u)) & 0x2000000u) != 0)) || ((c.u32((pWork + 0x2Cu)) & 0x4000u) != 0)) || (static_cast<int32_t>(c.s8((pParam + 0x5Cu))) != 0)))
    {
        goto done;
    }
    num = (mul(static_cast<int32_t>(c.u8((pParam + 0x6Au))), static_cast<int32_t>(c.u8((pParam + 0x6Bu)))));
    if ((remainder(static_cast<int32_t>(c.u16((pWork + 0xA0u))), static_cast<int32_t>(c.u8((pParam + 0x69u))))) == 0)
    {
        c.put8((self + 0x1Du), 0u);
        no = 0;
        count = (remainder((quotient(static_cast<int32_t>(c.u16((pWork + 0xA0u))), static_cast<int32_t>(c.u8((pParam + 0x69u))))), (mul(num, num))));
        back = count;
        if (count >= num)
        {
            back = (sub((mul((sub(num, 1)), 2)), static_cast<int32_t>(c.u16((pWork + 0xA0u)))));
        }
        switch (static_cast<int32_t>(c.u8((pParam + 0x68u))))
        {
            case 0:;
            no = count;
            break;
            case 1:;
            no = back;
            break;
            case 2:;
            next = (add(count, 1));
            no = (sub(num, next));
            break;
            case 3:;
            next_2 = (add(back, 1));
            no = (sub(num, next_2));
            break;
        }
        column = (remainder(no, static_cast<int32_t>(c.u8((pParam + 0x6Au)))));
        row = (remainder((quotient(no, static_cast<int32_t>(c.u8((pParam + 0x6Au))))), static_cast<int32_t>(c.u8((pParam + 0x6Bu)))));
        c.putF((pWork + 0x70u), (fdiv(toFloat(column), toFloat(static_cast<int32_t>(c.u8((pParam + 0x6Au)))))));
        c.putF((pWork + 0x78u), (fdiv(toFloat((add(column, 1))), toFloat(static_cast<int32_t>(c.u8((pParam + 0x6Au)))))));
        c.putF((pWork + 0x74u), (fdiv(toFloat(row), toFloat(static_cast<int32_t>(c.u8((pParam + 0x6Bu)))))));
        c.putF((pWork + 0x7Cu), (fdiv(toFloat((add(row, 1))), toFloat(static_cast<int32_t>(c.u8((pParam + 0x6Bu)))))));
        flag = (pParam + 0x4u);
        {
            t1 = static_cast<uint8_t>((c.u32(flag) & 0x100000u) != 0u);
        }
        isLoop = t1;
        switch (static_cast<int32_t>(c.u8((pParam + 0x68u))))
        {
            case 0:;
            case 2:;
            if (count >= num)
            {
                self_2 = pWork;
                isOn = static_cast<uint8_t>(isLoop ^ 1);
                {
                    if (isOn != 0)
                    {
                        bit = 0x4000;
                        {
                            c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) | static_cast<uint32_t>(bit));
                        }
                    }
                    else
                    {
                        bit_2 = 0x4000;
                        {
                            c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) & static_cast<uint32_t>((~bit_2)));
                        }
                    }
                }
            }
            break;
            case 1:;
            case 3:;
            if (count >= (sub((mul(num, 2)), 1)))
            {
                self_3 = pWork;
                isOn_2 = static_cast<uint8_t>(isLoop ^ 1);
                {
                    if (isOn_2 != 0)
                    {
                        bit_3 = 0x4000;
                        {
                            c.put32((self_3 + 0x2Cu), c.u32((self_3 + 0x2Cu)) | static_cast<uint32_t>(bit_3));
                        }
                    }
                    else
                    {
                        bit_4 = 0x4000;
                        {
                            c.put32((self_3 + 0x2Cu), c.u32((self_3 + 0x2Cu)) & static_cast<uint32_t>((~bit_4)));
                        }
                    }
                }
            }
            break;
        }
    }
    flag_2 = (pWork + 0x2Cu);
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag_2)) >> 5) & UINT64_C(0x1)) != 0);
    }
    if (!(t2 != 0))
    {
        c.put16((pWork + 0xA0u), static_cast<uint16_t>(c.u16((pWork + 0xA0u)) + 1));
    }
done:
    return c.leave();
}

// ---- src/cod/0013d698.c

// cIDBase_stepMoveAnim
template <class Env>
bool f2AC048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t ent{};
    uint32_t src{};
    uint32_t flags{};
    int32_t m{};
    int32_t n{};
    int32_t lim{};
    float t{};
    int32_t got{};
    uint64_t bits{};
    float t1{};
    int32_t t2{};
    int32_t t3{};
    float dx{};
    float dy{};
    obj = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    src = c.u32((ent + 0x1Cu));
    flags = c.u32((src + 0x4u));
    if ((flags & 0x1000000u) == 0u)
    {
        goto done;
    }
    m = c.s32((ent + 0x2Cu));
    if ((m & 0x2000) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((src + 0x5Du))) != 0)
    {
        goto done;
    }
    n = static_cast<int32_t>(c.s16((src + 0x6Cu)));
    lim = static_cast<int32_t>(c.s16(((src + static_cast<uint32_t>((sub(n, 1))) * 12u) + 0x78u)));
    if ((flags & 0x80000u) != 0u)
    {
        if (lim < static_cast<int32_t>(c.u16((ent + 0xA2u))))
        {
            c.put16((ent + 0xA2u), 0);
        }
    }
    else
    {
        if (lim < static_cast<int32_t>(c.u16((ent + 0xA2u))))
        {
            c.put32((ent + 0x2Cu), (m | 0x2000));
            goto done;
        }
    }
    c.call(0x2AC650u, 0x2AC0F0u, {I(obj), I(static_cast<int32_t>(c.s16((ent + 0xA2u)))), I(n), I(static_cast<int32_t>(c.u32((ent + 0x4u))))}); // Curve_sample
    t1 = c.f0();
    t = t1;
    got = 0;
    switch (static_cast<int32_t>(c.u8((src + 0x67u))))
    {
        case 0:;
        c.call(0x2AC6E0u, 0x2AC128u, {I(obj), I(sp), I((sp + 0x4u)), I(ent)}, {t}); // func_002AC6E0
        t2 = static_cast<int32_t>(c.v0());
        got = t2;
        break;
        case 1:;
        c.call(0x2AC878u, 0x2AC144u, {I(obj), I(sp), I((sp + 0x4u)), I(ent)}, {t}); // func_002AC878
        t3 = static_cast<int32_t>(c.v0());
        got = t3;
        break;
    }
    if (got != 0)
    {
        dx = (fsub(c.f32(sp), 256.0f));
        dy = (fsub(c.f32((sp + 0x4u)), 224.0f));
        c.putF((ent + 0x38u), (fadd(c.f32((c.u32((ent + 0x1Cu)) + 0x8u)), dx)));
        c.putF((ent + 0x3Cu), (fadd(c.f32((c.u32((ent + 0x1Cu)) + 0xCu)), dy)));
    }
    bits = static_cast<uint64_t>(c.s32((ent + 0x2Cu)));
    if (((bits >> 5) & UINT64_C(0x1)) == UINT64_C(0x0))
    {
        c.put16((ent + 0xA2u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((ent + 0xA2u))), 1))));
    }
done:
    return c.leave();
}

// ---- src/cod/002ac1c0.c

// func_002AC1C0
template <class Env>
bool f2AC1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t base{};
    uint32_t ent{};
    uint32_t src{};
    int32_t n{};
    int16_t last{};
    float s{};
    int64_t t{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    base = static_cast<uint32_t>(c.arg(1));
    ent = base;
    src = c.u32((ent + 0x1Cu));
    if (!((c.u32((src + 0x4u)) & 0x800000u) != 0))
    {
        goto done;
    }
    if ((c.u32((ent + 0x2Cu)) & 0x1000u) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((src + 0x5Eu))) != 0)
    {
        goto done;
    }
    n = static_cast<int32_t>(c.s16((src + 0x1B0u)));
    last = c.s16(((src + static_cast<uint32_t>((sub(n, 1))) * 12u) + 0x1BCu));
    if (!((c.u32((src + 0x4u)) & 0x40000u) != 0))
    {
        if (static_cast<int32_t>(last) < static_cast<int32_t>(c.u16((ent + 0xA4u))))
        {
            c.put32((ent + 0x2Cu), c.u32((ent + 0x2Cu)) | 0x1000u);
            goto done;
        }
    }
    else
    {
        if (static_cast<int32_t>(last) < static_cast<int32_t>(c.u16((ent + 0xA4u))))
        {
            c.put16((ent + 0xA4u), 0u);
        }
    }
    c.call(0x2AC650u, 0x2AC260u, {I(self), I(static_cast<int32_t>(static_cast<int16_t>(c.u16((ent + 0xA4u))))), I(n), I(c.u32((ent + 0x8u)))}); // Curve_sample
    t1 = c.f0();
    s = t1;
    c.putF((ent + 0x40u), s);
    c.putF((ent + 0x44u), s);
    t = static_cast<int64_t>(c.u32((ent + 0x2Cu)));
    if (((static_cast<uint64_t>(t) >> 5) & UINT64_C(0x1)) == UINT64_C(0x0))
    {
        c.put16((ent + 0xA4u), static_cast<uint16_t>(c.u16((ent + 0xA4u)) + 1));
    }
done:
    return c.leave();
}

// ---- src/cod/00167fa8.c

// IdEnt_stepCurveRotation
template <class Env>
bool f2AC298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t base{};
    uint32_t ent{};
    uint32_t src{};
    uint32_t flags{};
    uint32_t m{};
    int32_t n{};
    int32_t last{};
    float t{};
    uint64_t bits{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    base = static_cast<uint32_t>(c.arg(1));
    ent = base;
    src = c.u32((ent + 0x1Cu));
    flags = c.u32((src + 0x4u));
    if ((flags & 0x400000u) == 0u)
    {
        goto done;
    }
    m = c.u32((ent + 0x2Cu));
    if ((m & 0x800u) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((src + 0x5Fu))) != 0)
    {
        goto done;
    }
    n = static_cast<int32_t>(c.s16((src + 0x214u)));
    last = static_cast<int32_t>(c.s16(((src + static_cast<uint32_t>((sub(n, 1))) * 12u) + 0x220u)));
    if ((flags & 0x20000u) != 0u)
    {
        if (last < static_cast<int32_t>(static_cast<uint16_t>(c.s16((ent + 0xA4u)))))
        {
            c.put16((ent + 0xA4u), 0);
        }
    }
    else
    {
        if (last < static_cast<int32_t>(static_cast<uint16_t>(c.s16((ent + 0xA4u)))))
        {
            c.put32((ent + 0x2Cu), (m | 0x800u));
            goto done;
        }
    }
    c.call(0x2AC650u, 0x2AC338u, {I(self), I(static_cast<int32_t>(c.s16((ent + 0xA4u)))), I(n), I(c.s32((ent + 0xCu)))}); // Curve_sample
    t1 = c.f0();
    t = t1;
    c.putF((ent + 0x48u), (fmul(t, 3.6e+02f)));
    bits = static_cast<uint64_t>(c.u32((ent + 0x2Cu)));
    if (((bits >> 5) & UINT64_C(0x1)) == UINT64_C(0x0))
    {
        c.put16((ent + 0xA6u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((ent + 0xA6u))), 1))));
    }
done:
    return c.leave();
}

// ---- src/cod/002ac378.c

// func_002AC378
template <class Env>
bool f2AC378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    uint32_t s0{};
    uint32_t s1{};
    int32_t flags{};
    int32_t m{};
    int32_t n{};
    int32_t lim{};
    uint32_t rec{};
    float t{};
    float u{};
    uint64_t bits{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    s0 = ent;
    s1 = c.u32((s0 + 0x1Cu));
    flags = c.s32((s1 + 0x4u));
    if ((flags & 0x200000) == 0)
    {
        goto done;
    }
    m = c.s32((s0 + 0x2Cu));
    if ((m & 1024) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((s1 + 0x64u))) != 0)
    {
        goto done;
    }
    n = static_cast<int32_t>(c.s16((s1 + 0x278u)));
    rec = (s1 + static_cast<uint32_t>((mul((sub(n, 1)), 12))));
    lim = static_cast<int32_t>(c.s16((rec + 0x284u)));
    if ((flags & 0x10000) != 0)
    {
        if (lim < static_cast<int32_t>(c.u16((s0 + 0xA8u))))
        {
            c.put16((s0 + 0xA8u), 0);
        }
    }
    else
    {
        if (lim < static_cast<int32_t>(c.u16((s0 + 0xA8u))))
        {
            c.put32((s0 + 0x2Cu), (m | 1024));
            goto done;
        }
    }
    c.call(0x2AC650u, 0x2AC41Cu, {I(self), I(static_cast<int32_t>(c.s16((s0 + 0xA8u)))), I(n), I(c.s32((s0 + 0x10u)))}); // Curve_sample
    t1 = c.f0();
    t = t1;
    u = (fsub(1.0f, t));
    bits = static_cast<uint64_t>(c.s32((s0 + 0x2Cu)));
    c.put8((s0 + 0x4Cu), static_cast<int8_t>(toInt((fadd((fmul(toFloat(static_cast<int32_t>(c.u8((s1 + 0x50u)))), u)), (fmul(toFloat(static_cast<int32_t>(c.u8((s1 + 0x2DCu)))), t)))))));
    c.put8((s0 + 0x4Du), static_cast<int8_t>(toInt((fadd((fmul(toFloat(static_cast<int32_t>(c.u8((s1 + 0x51u)))), u)), (fmul(toFloat(static_cast<int32_t>(c.u8((s1 + 0x2DDu)))), t)))))));
    c.put8((s0 + 0x4Eu), static_cast<int8_t>(toInt((fadd((fmul(toFloat(static_cast<int32_t>(c.u8((s1 + 0x52u)))), u)), (fmul(toFloat(static_cast<int32_t>(c.u8((s1 + 0x2DEu)))), t)))))));
    c.put8((s0 + 0x4Fu), static_cast<int8_t>(toInt((fadd((fmul(toFloat(static_cast<int32_t>(c.u8((s1 + 0x53u)))), u)), (fmul(toFloat(static_cast<int32_t>(c.u8((s1 + 0x2DFu)))), t)))))));
    if (((bits >> 5) & UINT64_C(0x1)) == UINT64_C(0x0))
    {
        c.put16((s0 + 0xA8u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((s0 + 0xA8u))), 1))));
    }
done:
    return c.leave();
}

// ---- src/cod/001365b8.c

// KeyRec_findSegment
template <class Env>
bool f2AC538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t owner{};
    int16_t key{};
    int32_t n{};
    uint32_t rec{};
    int32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    owner = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int16_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    rec = static_cast<uint32_t>(c.arg(3));
    if (n == 0)
    {
        result = (-1);
        goto done;
    }
    if (!(static_cast<int32_t>(c.s16((rec + 0x8u))) < static_cast<int32_t>(key)))
    {
        result = (-1);
        c.loop();
        goto done;
    }
    i = 1;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        {
            if (!(static_cast<int32_t>(c.s16(((rec + static_cast<uint32_t>(i) * 12u) + 0x8u))) < static_cast<int32_t>(key)))
            {
                i = sub(i, 1);
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    result = i;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ac5b0.c

// func_002AC5B0
template <class Env>
bool f2AC5B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int16_t t{};
    int32_t idx{};
    uint32_t tbl{};
    uint32_t p{};
    uint32_t q_{};
    float result{};
    float t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    t = static_cast<int16_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    tbl = static_cast<uint32_t>(c.arg(3));
    p = (tbl + static_cast<uint32_t>(idx) * 12u);
    q_ = (p + 0xCu);
    c.call(0x2E1528u, 0x2AC644u, {}, {(fdiv(toFloat((sub(static_cast<int32_t>(t), static_cast<int32_t>(c.s16((p + 0x8u)))))), toFloat((sub(static_cast<int32_t>(c.s16((q_ + 0x8u))), static_cast<int32_t>(c.s16((p + 0x8u)))))))), 0.0f, 1.0f, (fmul(toFloat(static_cast<int32_t>(c.s16((p + 0x6u)))), 0.00024414062f)), (fmul(toFloat(static_cast<int32_t>(c.s16((q_ + 0x4u)))), 0.00024414062f))}); // ESLib_ESHermite
    t1 = c.f0();
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00150418.c

// Curve_sample
template <class Env>
bool f2AC650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t curve{};
    int16_t t{};
    int32_t unused{};
    uint32_t keys{};
    int32_t idx{};
    float result_{};
    int32_t t1{};
    float ease{};
    float t2{};
    float from{};
    float result{};
    curve = static_cast<uint32_t>(c.arg(0));
    t = static_cast<int16_t>(c.arg(1));
    unused = static_cast<int32_t>(c.arg(2));
    keys = static_cast<uint32_t>(c.arg(3));
    for (;;)
    {
        {
        }
        break;
    }
    c.call(0x2AC538u, 0x2AC680u, {I(curve), I(static_cast<int32_t>(t))}); // KeyRec_findSegment
    t1 = static_cast<int32_t>(c.v0());
    idx = t1;
    if (idx >= 0)
    {
        c.call(0x2AC5B0u, 0x2AC69Cu, {I(curve), I16(t), I(idx), I(keys)}); // func_002AC5B0
        t2 = c.f0();
        ease = t2;
        for (;;)
        {
            {
                from = c.f32((keys + static_cast<uint32_t>(idx) * 12u));
            }
            break;
        }
        result_ = (fadd(from, (fmul((fsub(c.f32((keys + static_cast<uint32_t>((add(idx, 1))) * 12u)), from)), ease))));
    }
    else
    {
        result_ = 0.0f;
    }
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- ours/2AC6E0.c

// func_002AC6E0
template <class Env>
bool f2AC6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float t{};
    uint32_t x{};
    uint32_t y{};
    uint32_t ent{};
    uint32_t key{};
    float at{};
    float part{};
    int32_t i{};
    int32_t num{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    float dx{};
    float dy{};
    float t1{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t = c.argF(0);
    x = static_cast<uint32_t>(c.arg(1));
    y = static_cast<uint32_t>(c.arg(2));
    ent = static_cast<uint32_t>(c.arg(3));
    if (flt(1.0f, t))
    {
        result = 0;
        goto done;
    }
    num = static_cast<int32_t>(c.s16((c.u32((ent + 0x1Cu)) + 0x6Eu)));
    key = c.u32(ent);
    at = 0.0f;
    c.putF(sp, 0.0f);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (sub(num, 2)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            dx = fabsF((fsub(c.f32((key + static_cast<uint32_t>(i) * 8u)), c.f32((key + static_cast<uint32_t>((add(i, 1))) * 8u)))));
            dy = fabsF((fsub(c.f32(((key + static_cast<uint32_t>(i) * 8u) + 0x4u)), c.f32(((key + static_cast<uint32_t>((add(i, 1))) * 8u) + 0x4u)))));
            at = (fmul(t, c.f32((ent + 0x9Cu))));
            c.putF((sp + static_cast<uint32_t>(i) * 4u), (fadd(fsqrt((fadd((fmul(dx, dx)), (fmul(dy, dy))))), c.f32((sp + static_cast<uint32_t>((sub(i, 1))) * 4u)))));
            if (flt(at, c.f32((sp + static_cast<uint32_t>(i) * 4u))))
            {
                break;
            }
        }
        i = add(i, 1);
    }
    if (num < 4)
    {
        result = 0;
        goto done;
    }
    part = (fdiv((fsub(at, c.f32((sp + static_cast<uint32_t>((sub(i, 1))) * 4u)))), (fsub(c.f32((sp + static_cast<uint32_t>(i) * 4u)), c.f32((sp + static_cast<uint32_t>((sub(i, 1))) * 4u))))));
    key = key + (static_cast<uint32_t>(i) * 8u);
    c.call(0x2E1580u, 0x2AC828u, {}, {part, c.f32((key - 0x8u)), c.f32(key), c.f32((key + 0x8u)), c.f32((key + 0x10u))}); // ESLib_ESCatMullRom
    t1 = c.f0();
    c.putF(x, t1);
    c.call(0x2E1580u, 0x2AC844u, {}, {part, c.f32((key - 0x4u)), c.f32((key + 0x4u)), c.f32((key + 0xCu)), c.f32((key + 0x14u))}); // ESLib_ESCatMullRom
    t2 = c.f0();
    c.putF(y, t2);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2AC878.c

// func_002AC878
template <class Env>
bool f2AC878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float t{};
    uint32_t x{};
    uint32_t y{};
    uint32_t ent{};
    uint32_t key{};
    float at{};
    float part{};
    int32_t i{};
    int32_t num{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    float dx{};
    float dy{};
    self = static_cast<uint32_t>(c.arg(0));
    t = c.argF(0);
    x = static_cast<uint32_t>(c.arg(1));
    y = static_cast<uint32_t>(c.arg(2));
    ent = static_cast<uint32_t>(c.arg(3));
    if (flt(1.0f, t))
    {
        result = 0;
        goto done;
    }
    num = static_cast<int32_t>(c.s16((c.u32((ent + 0x1Cu)) + 0x6Eu)));
    key = c.u32(ent);
    at = 0.0f;
    c.putF(sp, 0.0f);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (sub(num, 2)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            dx = fabsF((fsub(c.f32((key + static_cast<uint32_t>(i) * 8u)), c.f32((key + static_cast<uint32_t>((add(i, 1))) * 8u)))));
            dy = fabsF((fsub(c.f32(((key + static_cast<uint32_t>(i) * 8u) + 0x4u)), c.f32(((key + static_cast<uint32_t>((add(i, 1))) * 8u) + 0x4u)))));
            at = (fmul(t, c.f32((ent + 0x9Cu))));
            c.putF((sp + static_cast<uint32_t>(i) * 4u), (fadd(fsqrt((fadd((fmul(dx, dx)), (fmul(dy, dy))))), c.f32((sp + static_cast<uint32_t>((sub(i, 1))) * 4u)))));
            if (flt(at, c.f32((sp + static_cast<uint32_t>(i) * 4u))))
            {
                break;
            }
        }
        i = add(i, 1);
    }
    if (num < 4)
    {
        result = 0;
        goto done;
    }
    part = (fdiv((fsub(at, c.f32((sp + static_cast<uint32_t>((sub(i, 1))) * 4u)))), (fsub(c.f32((sp + static_cast<uint32_t>(i) * 4u)), c.f32((sp + static_cast<uint32_t>((sub(i, 1))) * 4u))))));
    key = key + (static_cast<uint32_t>(i) * 8u);
    c.putF(x, (fadd(c.f32(key), (fmul((fsub(c.f32((key + 0x8u)), c.f32(key))), part)))));
    c.putF(y, (fadd(c.f32((key + 0x4u)), (fmul((fsub(c.f32((key + 0xCu)), c.f32((key + 0x4u)))), part)))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ac9b8.c

// func_002AC9B8
template <class Env>
bool f2AC9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    uint16_t setBits{};
    uint32_t child{};
    int32_t i{};
    uint32_t self_2{};
    uint32_t ent_2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_3{};
    uint32_t ent_3{};
    self = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    setBits = static_cast<uint16_t>(c.arg(2));
    c.put16((self + 0x1Au), 0u);
    c.put8((self + 0x1Du), 0u);
    c.put8((self + 0x1Eu), 0u);
    if (ent == 0x0u)
    {
        goto done;
    }
    self_2 = self;
    ent_2 = ent;
    {
        c.put16((ent_2 + 0xA0u), 0u);
        c.put16((ent_2 + 0xA2u), 0u);
        c.put16((ent_2 + 0xA6u), 0u);
        c.put16((ent_2 + 0xA8u), 0u);
        c.put16((ent_2 + 0xA4u), 0u);
        c.call(0x2ABC18u, 0x2ACA18u, {I(self_2), I(ent_2)}); // func_002ABC18
        c.call(0x2ABC30u, 0x2ACA24u, {I(self_2), I(ent_2)}); // func_002ABC30
        c.call(0x2ABCE8u, 0x2ACA30u, {I(self_2), I(ent_2)}); // func_002ABCE8
        c.call(0x2ABD30u, 0x2ACA3Cu, {I(self_2), I(ent_2)}); // func_002ABD30
        c.call(0x2ABD78u, 0x2ACA48u, {I(self_2), I(ent_2)}); // func_002ABD78
        c.call(0x2ABDC0u, 0x2ACA54u, {I(self_2), I(ent_2)}); // func_002ABDC0
        c.call(0x2AC048u, 0x2ACA60u, {I(self_2), I(ent_2)}); // cIDBase_stepMoveAnim
        c.call(0x2AC1C0u, 0x2ACA6Cu, {I(self_2), I(ent_2)}); // func_002AC1C0
        c.call(0x2AC298u, 0x2ACA78u, {I(self_2), I(ent_2)}); // IdEnt_stepCurveRotation
        c.call(0x2AC378u, 0x2ACA84u, {I(self_2), I(ent_2)}); // func_002AC378
    }
    if (static_cast<int32_t>(setBits) == 0)
    {
        c.put32((ent + 0x2Cu), c.s32((ent + 0x2Cu)) & (-16385));
        c.put32((ent + 0x2Cu), c.s32((ent + 0x2Cu)) & (-8193));
        c.put32((ent + 0x2Cu), c.s32((ent + 0x2Cu)) & (-4097));
        c.put32((ent + 0x2Cu), c.s32((ent + 0x2Cu)) & (-2049));
        c.put32((ent + 0x2Cu), c.s32((ent + 0x2Cu)) & (-1025));
    }
    else
    {
        c.put32((ent + 0x2Cu), c.s32((ent + 0x2Cu)) | 0x7C00);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (ent == c.u32(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x20u)))
            {
                child = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
                self_3 = self;
                ent_3 = child;
                {
                    c.put16((ent_3 + 0xA0u), 0u);
                    c.put16((ent_3 + 0xA2u), 0u);
                    c.put16((ent_3 + 0xA6u), 0u);
                    c.put16((ent_3 + 0xA8u), 0u);
                    c.put16((ent_3 + 0xA4u), 0u);
                    c.call(0x2ABC18u, 0x2ACB14u, {I(self_3), I(ent_3)}); // func_002ABC18
                    c.call(0x2ABC30u, 0x2ACB20u, {I(self_3), I(ent_3)}); // func_002ABC30
                    c.call(0x2ABCE8u, 0x2ACB2Cu, {I(self_3), I(ent_3)}); // func_002ABCE8
                    c.call(0x2ABD30u, 0x2ACB38u, {I(self_3), I(ent_3)}); // func_002ABD30
                    c.call(0x2ABD78u, 0x2ACB44u, {I(self_3), I(ent_3)}); // func_002ABD78
                    c.call(0x2ABDC0u, 0x2ACB50u, {I(self_3), I(ent_3)}); // func_002ABDC0
                    c.call(0x2AC048u, 0x2ACB5Cu, {I(self_3), I(ent_3)}); // cIDBase_stepMoveAnim
                    c.call(0x2AC1C0u, 0x2ACB68u, {I(self_3), I(ent_3)}); // func_002AC1C0
                    c.call(0x2AC298u, 0x2ACB74u, {I(self_3), I(ent_3)}); // IdEnt_stepCurveRotation
                    c.call(0x2AC378u, 0x2ACB80u, {I(self_3), I(ent_3)}); // func_002AC378
                }
                c.put32((child + 0x2Cu), c.s32((child + 0x2Cu)) & (-16385));
                c.put32((child + 0x2Cu), c.s32((child + 0x2Cu)) & (-8193));
                c.put32((child + 0x2Cu), c.s32((child + 0x2Cu)) & (-4097));
                c.put32((child + 0x2Cu), c.s32((child + 0x2Cu)) & (-2049));
                c.put32((child + 0x2Cu), c.s32((child + 0x2Cu)) & (-1025));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002acbe8.c

// func_002ACBE8
template <class Env>
bool f2ACBE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t init{};
    int32_t priority{};
    init = static_cast<int32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    if (((priority == 0xFFFF) && (init != 0)))
    {
        c.call(0x308F18u, 0x2ACC0Cu, {I(0x5CB020u)}); // cIDParam
        c.call(0x309000u, 0x2ACC18u, {I(0x5CB300u)}); // func_00309000
    }
done:
    return c.leave();
}

// ---- src/cod/002744b8.c

// func_002ACC28
template <class Env>
bool f2ACC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t m{};
    int32_t on{};
    p = static_cast<uint32_t>(c.arg(0));
    m = static_cast<int32_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    if (on != 0)
    {
        c.put32(p, (c.s32(p) | m));
    }
    else
    {
        c.put32(p, (c.s32(p) & (~m)));
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002ACC50
template <class Env>
bool f2ACC50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2ACBE8u, 0x2ACC64u, {I(1), I(0xFFFF)}); // func_002ACBE8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00284a90.c

// cIDManager_systemInit
template <class Env>
bool f2ACC70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A52F0u, 0x2ACC98u, {I((self + 0x100u)), I(0), I(0x640u)}); // func_003A52F0
    c.put32((self + 0x1B544u), 0);
    c.put32((self + 0x740u), 0);
    c.call(0x2ACCD8u, 0x2ACCB4u, {I(self)}); // func_002ACCD8
    c.call(0x2ACCF8u, 0x2ACCC4u, {I(self), I(1), I(data)}); // cIDManager_setIDData
done:
    return c.leave();
}

// ---- src/cod/00150830.c

// func_002ACCD8
template <class Env>
bool f2ACCD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2ACCECu, {I(a0), I(0), I(256)}); // func_003A52F0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/id/cIDManager.c

// cIDManager_setIDData
template <class Env>
bool f2ACCF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    uint32_t name{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    name = static_cast<uint32_t>(c.arg(2));
    c.call(0x31CCF0u, 0x2ACD34u, {I(name), I(0x44AF70u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + static_cast<uint32_t>(slot) * 8u), t1);
    c.call(0x31CCF0u, 0x2ACD50u, {I(name), I(0x44AF70u), I(1)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    c.put32(((self + static_cast<uint32_t>(slot) * 8u) + 0x4u), t2);
done:
    return c.leave();
}

// ---- src/cod/002acd78.c

// func_002ACD78
template <class Env>
bool f2ACD78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    uint32_t n{};
    uint32_t p{};
    int32_t off{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    n = static_cast<uint32_t>(c.arg(2));
    if (slot == 33)
    {
        result = 0x0u;
        goto done;
    }
    if (n == 0u)
    {
        result = 0x0u;
        goto done;
    }
    p = c.u32((self + static_cast<uint32_t>(slot) * 8u));
    if (p == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    if (c.u32(p) < n)
    {
        result = 0x0u;
        goto done;
    }
    off = c.s32((p + (n * 4u)));
    result = (off != 0 ? static_cast<uint32_t>((add(off, static_cast<int32_t>(p)))) : 0x0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c8f30.c

// cIDManager_getTexAddr
template <class Env>
bool f2ACDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    uint32_t idx{};
    uint32_t tbl{};
    int32_t off{};
    int32_t r{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    idx = static_cast<uint32_t>(c.arg(2));
    if (slot != 33)
    {
        goto L1_work;
    }
    L2_common:;
    result = static_cast<uint32_t>((add(c.s32((static_cast<uint32_t>(c.s32(0x7479F4u)) + 0x8u)), c.s32(0x7479F4u))));
    goto done;
    L1_work:;
    if (idx == 0u)
    {
        c.loop();
        goto L2_common;
    }
    tbl = c.u32(((self + static_cast<uint32_t>(slot) * 8u) + 0x4u));
    if (tbl == 0x0u)
    {
        c.loop();
        goto L2_common;
    }
    if (static_cast<uint32_t>(c.s32(tbl)) < idx)
    {
        c.loop();
        goto L2_common;
    }
    off = c.s32((tbl + idx * 4u));
    r = (add(off, static_cast<int32_t>(tbl)));
    if (off == 0)
    {
        r = 0;
    }
    result = static_cast<uint32_t>(r);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ace28.c

// cIDManager_getTexAddr_2ACE28
template <class Env>
bool f2ACE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t idx{};
    uint32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint32_t>(c.arg(1));
    c.call(0x2ACDC8u, 0x2ACE3Cu, {I(self), I(1), I(idx)}); // cIDManager_getTexAddr
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ace48.c

// cIDManager_allocBufRun
template <class Env>
bool f2ACE48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t tag{};
    int32_t arg{};
    uint32_t buf{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    tag = static_cast<int32_t>(c.arg(2));
    arg = static_cast<int32_t>(c.arg(3));
    if (n == 0)
    {
        result = 0x0u;
        goto done;
    }
    if ((sub(640, c.s32((self + 0x1B544u)))) < n)
    {
        result = 0x0u;
        goto done;
    }
    buf = ((self + static_cast<uint32_t>((mul(c.s32((self + 0x1B544u)), 172)))) + 0x744u);
    c.put8(((self + static_cast<uint32_t>(c.s32((self + 0x740u))) * 16u) + 0x10Du), 1u);
    c.put32(((self + static_cast<uint32_t>(c.s32((self + 0x740u))) * 16u) + 0x108u), buf);
    c.put8(((self + static_cast<uint32_t>(c.s32((self + 0x740u))) * 16u) + 0x10Cu), static_cast<int8_t>(n));
    c.put32(((self + static_cast<uint32_t>(c.s32((self + 0x740u))) * 16u) + 0x100u), tag);
    c.put32(((self + static_cast<uint32_t>(c.s32((self + 0x740u))) * 16u) + 0x104u), arg);
    c.put32((self + 0x740u), add(c.s32((self + 0x740u)), 1));
    c.put32((self + 0x1B544u), add(c.s32((self + 0x1B544u)), n));
    c.call(0x3A52F0u, 0x2ACF1Cu, {I(buf), I(0), I(static_cast<uint32_t>((mul(n, 172))))}); // func_003A52F0
    result = buf;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002acf30.c

// func_002ACF30
template <class Env>
bool f2ACF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t buf{};
    int32_t tag{};
    int32_t arg{};
    int32_t last{};
    int32_t n{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    tag = static_cast<int32_t>(c.arg(2));
    arg = static_cast<int32_t>(c.arg(3));
    if (c.s32((self + 0x1B544u)) == 0)
    {
        result = 0;
        goto done;
    }
    last = (sub(c.s32((self + 0x740u)), 1));
    if (c.s32(((self + static_cast<uint32_t>(last) * 16u) + 0x100u)) != tag)
    {
        result = 0;
        c.loop();
        goto done;
    }
    n = static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(last) * 16u) + 0x10Cu)));
    if (((self + static_cast<uint32_t>((mul((sub(c.s32((self + 0x1B544u)), n)), 172)))) + 0x744u) != buf)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x740u), last);
    n = static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(last) * 16u) + 0x10Cu)));
    c.put32((self + 0x1B544u), sub(c.s32((self + 0x1B544u)), n));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002acfa8.c

// cIDManager_getLocalFileName
template <class Env>
bool f2ACFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t out{};
    uint32_t name{};
    int8_t lang{};
    int32_t idx{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    name = static_cast<uint32_t>(c.arg(2));
    lang = static_cast<int8_t>(c.arg(3));
    idx = static_cast<int32_t>(lang);
    c.put8(sp, static_cast<int8_t>(c.u8(0x44AF78u)));
    c.call(0x3A52F0u, 0x2ACFE8u, {I((sp + 0x1u)), I(0), I(127)}); // func_003A52F0
    if (idx == (-1))
    {
        idx = static_cast<int32_t>(c.s8(0x747A0Cu));
    }
    if (static_cast<uint32_t>(idx) < 7u)
    {
        switch (idx)
        {
            case 0:;
            c.call(0x3A6C58u, 0x2AD084u, {I(sp), I(0x44AF80u), I(name)}); // func_003A6C58
            break;
            case 1:;
            c.call(0x3A6C58u, 0x2AD084u, {I(sp), I(0x44AF90u), I(name)}); // func_003A6C58
            break;
            case 2:;
            c.call(0x3A6C58u, 0x2AD084u, {I(sp), I(0x44AFA8u), I(name)}); // func_003A6C58
            break;
            case 3:;
            c.call(0x3A6C58u, 0x2AD084u, {I(sp), I(0x44AFC0u), I(name)}); // func_003A6C58
            break;
            case 4:;
            c.call(0x3A6C58u, 0x2AD084u, {I(sp), I(0x44AFD8u), I(name)}); // func_003A6C58
            break;
            case 5:;
            c.call(0x3A6C58u, 0x2AD084u, {I(sp), I(0x44AFF0u), I(name)}); // func_003A6C58
            break;
            case 6:;
            c.call(0x3A6C58u, 0x2AD0A0u, {I(sp), I(0x44B008u), I(name)}); // func_003A6C58
            break;
        }
    }
    c.call(0x2011F8u, 0x2AD0B0u, {I(0x583F20u), I(sp)}); // cDvd_FileExist
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x3A57C4u, 0x2AD0E8u, {I(out), I(sp)}); // func_003A57C4
        result = 1;
        goto done;
    }
    c.call(0x3A6C58u, 0x2AD0CCu, {I(sp), I(0x44AF80u), I(name)}); // func_003A6C58
    c.call(0x3A57C4u, 0x2AD0D8u, {I(out), I(sp)}); // func_003A57C4
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ad108.c

// func_002AD108
template <class Env>
bool f2AD108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    int32_t last{};
    uint8_t flags{};
    int32_t used{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x1B544u)) == 0)
    {
        result = 0;
        goto done;
    }
    last = 0;
    flags = 0u;
    used = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.s32((self + 0x740u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((self + i * 16u) + 0x100u)) == 1)
            {
                last = static_cast<int32_t>(i);
                used = add(used, static_cast<int32_t>(c.s8(((self + i * 16u) + 0x10Cu))));
                if ((static_cast<int32_t>(flags) & 1) != 0)
                {
                    flags = static_cast<uint8_t>(static_cast<int32_t>(flags) | 2);
                }
            }
            else
            {
                flags = static_cast<uint8_t>(static_cast<int32_t>(flags) | 1);
            }
        }
        i = i + 1u;
    }
    if ((static_cast<int32_t>(flags) & 3) == 3)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x740u), (add(last, 1)));
    c.put32((self + 0x1B544u), used);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ad1b0.c

// func_002AD1B0
template <class Env>
bool f2AD1B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t b{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0x0u)))
    {
        b = 0x5CB3B0u;
        p = (b + 0x744u);
        i = 639;
        once0 = 0u;
        for (;;)
        {
            if (!(i != (-1))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x309000u, 0x2AD1F4u, {I(p)}); // func_00309000
                p = p + static_cast<uint32_t>(172);
            }
            i = sub(i, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002AD218
template <class Env>
bool f2AD218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2AD1B0u, 0x2AD22Cu, {I(1), I(0xFFFF)}); // func_002AD1B0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00156488.c

// func_002AD238
template <class Env>
bool f2AD238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t a4{};
    int32_t a5{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    this_ = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    a5 = static_cast<int32_t>(c.arg(5));
    c.put32((this_ + 0xCu), 0);
    c.put32((this_ + 0x10u), 0);
    c.put32((this_ + 0x14u), 0);
    p = (this_ + 0x20u);
    i = 127;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad((p + 0x10u), vf0);
            p = p + static_cast<uint32_t>(32);
        }
        i = sub(i, 1);
    }
    c.put32(this_, a1);
    c.put32((this_ + 0x4u), a2);
    c.put32((this_ + 0x8u), a5);
    c.put32((this_ + 0x10u), a3);
    c.put32((this_ + 0x14u), a4);
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ad288.c

// func_002AD288
template <class Env>
bool f2AD288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t object{};
    int32_t flags{};
    object = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((object + 0x14u), 0);
    c.put32((object + 0x10u), 0);
    if ((flags & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2AD2A8u, {I(object)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/002ad2b8.cc

// func_002AD2B8
template <class Env>
bool f2AD2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t weightSum{};
    uint32_t nodeDefs{};
    int32_t nodeCount{};
    uint32_t linkDefs{};
    int32_t linkCount{};
    float totalMass{};
    int32_t i{};
    int32_t x{};
    int32_t y{};
    int32_t k{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t n{};
    uint32_t self_2{};
    int32_t col{};
    int32_t row{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t n_2{};
    uint32_t self_3{};
    int32_t col_2{};
    int32_t row_2{};
    uint32_t t2{};
    uint32_t v{};
    float x_2{};
    float y_2{};
    float z{};
    uint32_t v_2{};
    float x_3{};
    float y_3{};
    float z_2{};
    uint32_t v_3{};
    float x_4{};
    float y_4{};
    float z_3{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t self_4{};
    int32_t col_3{};
    int32_t row_3{};
    uint32_t t3{};
    uint32_t self_5{};
    int32_t col_4{};
    int32_t row_4{};
    uint32_t t4{};
    uint32_t l{};
    uint32_t v_4{};
    uint32_t l_2{};
    uint32_t v_5{};
    uint32_t a_{};
    uint32_t b_{};
    float t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    weightSum = static_cast<uint32_t>(c.arg(1));
    nodeDefs = static_cast<uint32_t>(c.arg(2));
    nodeCount = static_cast<int32_t>(c.arg(3));
    linkDefs = static_cast<uint32_t>(c.arg(4));
    linkCount = static_cast<int32_t>(c.arg(5));
    totalMass = c.argF(0);
    totalMass = (fdiv(totalMass, unsignedToFloat(weightSum)));
    k = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(k < nodeCount)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = self;
            col = static_cast<int32_t>(c.u8(nodeDefs));
            row = static_cast<int32_t>(c.u8((nodeDefs + 0x1u)));
            {
                t1 = (c.u32((self_2 + 0x10u)) + static_cast<uint32_t>((add((mul(row, (add(c.s32(self_2), 1)))), col))) * 80u);
                goto end2;
            }
        end2:;
            n = t1;
            c.putF((n + 0x40u), (fmul(toFloat(static_cast<int32_t>(c.u8((nodeDefs + 0x2u)))), totalMass)));
            c.putF((n + 0x44u), (fdiv(1.0f, c.f32((n + 0x40u)))));
            if (static_cast<int32_t>(c.u8((nodeDefs + 0x3u))) == 1)
            {
                c.put8((n + 0x48u), 1u);
            }
            else
            {
                c.put8((n + 0x48u), 0u);
            }
            nodeDefs = nodeDefs + 4u;
        }
        k = add(k, 1);
    }
    y = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(y <= c.s32((self + 0x4u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            x = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(x <= c.s32(self))) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    self_3 = self;
                    col_2 = x;
                    row_2 = y;
                    {
                        t2 = (c.u32((self_3 + 0x10u)) + static_cast<uint32_t>((add((mul(row_2, (add(c.s32(self_3), 1)))), col_2))) * 80u);
                        goto end5;
                    }
                end5:;
                    n_2 = t2;
                    c.putF((n_2 + 0x44u), (fdiv(1.0f, c.f32((n_2 + 0x40u)))));
                    v = (n_2 + 0x10u);
                    x_2 = 0.0f;
                    y_2 = 0.0f;
                    z = 0.0f;
                    {
                        c.putF(v, x_2);
                        c.putF((v + 0x4u), y_2);
                        c.putF((v + 0x8u), z);
                    }
                    v_2 = (n_2 + 0x20u);
                    x_3 = 0.0f;
                    y_3 = 0.0f;
                    z_2 = 0.0f;
                    {
                        c.putF(v_2, x_3);
                        c.putF((v_2 + 0x4u), y_3);
                        c.putF((v_2 + 0x8u), z_2);
                    }
                    v_3 = (n_2 + 0x30u);
                    x_4 = 0.0f;
                    y_4 = 0.0f;
                    z_3 = 0.0f;
                    {
                        c.putF(v_3, x_4);
                        c.putF((v_3 + 0x4u), y_4);
                        c.putF((v_3 + 0x8u), z_3);
                    }
                }
                x = add(x, 1);
            }
        }
        y = add(y, 1);
    }
    i = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i < linkCount)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            self_4 = self;
            col_3 = static_cast<int32_t>(c.u8((linkDefs + static_cast<uint32_t>(i) * 5u)));
            row_3 = static_cast<int32_t>(c.u8(((linkDefs + static_cast<uint32_t>(i) * 5u) + 0x1u)));
            {
                t3 = (c.u32((self_4 + 0x10u)) + static_cast<uint32_t>((add((mul(row_3, (add(c.s32(self_4), 1)))), col_3))) * 80u);
                goto end10;
            }
        end10:;
            c.put32((c.u32((self + 0x14u)) + static_cast<uint32_t>(i) * 24u), t3);
            self_5 = self;
            col_4 = static_cast<int32_t>(c.u8(((linkDefs + static_cast<uint32_t>(i) * 5u) + 0x2u)));
            row_4 = static_cast<int32_t>(c.u8(((linkDefs + static_cast<uint32_t>(i) * 5u) + 0x3u)));
            {
                t4 = (c.u32((self_5 + 0x10u)) + static_cast<uint32_t>((add((mul(row_4, (add(c.s32(self_5), 1)))), col_4))) * 80u);
                goto end11;
            }
        end11:;
            c.put32(((c.u32((self + 0x14u)) + static_cast<uint32_t>(i) * 24u) + 0x4u), t4);
            l = (c.u32((self + 0x14u)) + static_cast<uint32_t>(i) * 24u);
            v_4 = 0x3C2390u;
            {
                c.putF((l + 0x8u), c.f32(v_4));
            }
            l_2 = (c.u32((self + 0x14u)) + static_cast<uint32_t>(i) * 24u);
            v_5 = 0x3C2394u;
            {
                c.putF((l_2 + 0xCu), c.f32(v_5));
            }
            c.put8(((c.u32((self + 0x14u)) + static_cast<uint32_t>(i) * 24u) + 0x14u), static_cast<uint8_t>(static_cast<int32_t>(c.u8(((linkDefs + static_cast<uint32_t>(i) * 5u) + 0x4u))) == 1));
            a_ = c.u32((c.u32((self + 0x14u)) + static_cast<uint32_t>(i) * 24u));
            b_ = c.u32(((c.u32((self + 0x14u)) + static_cast<uint32_t>(i) * 24u) + 0x4u));
            c.putQuad((sp + 0x10u), vf0);
            vf4 = c.quad(a_);
            vf5 = c.quad(b_);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x10u), vf4);
            vf4 = c.quad((sp + 0x10u));
            c.putQuad(sp, vf4);
            c.call(0x1F7DF8u, 0x2AD548u, {I(sp)}); // capVu0Length
            t5 = c.f0();
            c.putF(((c.u32((self + 0x14u)) + static_cast<uint32_t>(i) * 24u) + 0x10u), t5);
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- edits/2AD590.c

// func_002AD590
template <class Env>
bool f2AD590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    float f12{};
    uint32_t self{};
    int32_t n{};
    int32_t i{};
    int32_t y{};
    int32_t x{};
    float t{};
    float s{};
    uint32_t elem{};
    uint32_t r10_{};
    uint32_t e10{};
    uint32_t d{};
    float t1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t2{};
    __m128i g3{};
    __m128i g4{};
    __m128i g5{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    arg = static_cast<uint32_t>(c.arg(0));
    f12 = c.argF(0);
    self = arg;
    n = c.s32(0x3C238Cu);
    t1 = km_per_update(c);
    t = (fmul((fdiv(f12, toFloat(n))), t1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32(0x3C238Cu))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AD748u, 0x2AD5E0u, {I(self)}); // func_002AD748
            y = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(y <= c.s32((self + 0x4u)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    x = 0;
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(x <= c.s32(self))) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            elem = (c.u32((self + 0x10u)) + static_cast<uint32_t>((mul((add((add((mul(c.s32(self), y)), y)), x)), 80))));
                            if (static_cast<int32_t>(c.u8((elem + 0x48u))) == 1)
                            {
                                goto cont3;
                            }
                            r10_ = (sp + 0x10u);
                            s = c.f32((elem + 0x44u));
                            t2 = (elem + 0x30u);
                            vf4 = c.quad(t2);
                            c.putQuad((sp + 0x10u), vf4);
                            vf4 = c.quad((sp + 0x10u));
                            g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                            vf5 = hold(_mm_castsi128_ps(g3));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad((sp + 0x10u), vf4);
                            vf4 = c.quad(r10_);
                            c.putQuad(sp, vf4);
                            d = (elem + 0x20u);
                            if (d != sp)
                            {
                                c.putF((elem + 0x20u), c.f32(sp));
                                c.putF((d + 0x4u), c.f32((sp + 0x4u)));
                                c.putF((d + 0x8u), c.f32((sp + 0x8u)));
                            }
                            vf4 = c.quad(sp);
                            c.putQuad((sp + 0x20u), vf4);
                            vf4 = c.quad((sp + 0x20u));
                            g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
                            vf5 = hold(_mm_castsi128_ps(g4));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad((sp + 0x20u), vf4);
                            vf4 = c.quad((sp + 0x20u));
                            c.putQuad((sp + 0x10u), vf4);
                            e10 = (elem + 0x10u);
                            vf4 = c.quad((elem + 0x10u));
                            vf5 = c.quad(r10_);
                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                            c.putQuad((elem + 0x10u), vf4);
                            vf4 = c.quad(e10);
                            c.putQuad((sp + 0x20u), vf4);
                            vf4 = c.quad((sp + 0x20u));
                            g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
                            vf5 = hold(_mm_castsi128_ps(g5));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad((sp + 0x20u), vf4);
                            vf4 = c.quad((sp + 0x20u));
                            c.putQuad((sp + 0x10u), vf4);
                            vf4 = c.quad(elem);
                            vf5 = c.quad(r10_);
                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                            c.putQuad(elem, vf4);
                        }
                        cont3:;
                        x = add(x, 1);
                    }
                }
                y = add(y, 1);
            }
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/src/Cloth.cpp

// func_002AD748
template <class Env>
bool f2AD748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // drag
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o9 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // force
    [[maybe_unused]] const uint32_t o11 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x10u; // back
    uint32_t self{};
    uint32_t p{};
    int32_t y{};
    [[maybe_unused]] uint32_t once0{};
    int32_t x{};
    [[maybe_unused]] uint32_t once1{};
    int32_t x_2{};
    int32_t y_2{};
    uint32_t t1{};
    uint32_t self_2{};
    int32_t y_3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t x_3{};
    [[maybe_unused]] uint32_t once3{};
    int32_t x_4{};
    int32_t y_4{};
    uint32_t t2{};
    uint32_t p_2{};
    uint32_t t3{};
    int32_t x_5{};
    int32_t y_5{};
    uint32_t t4{};
    uint32_t self_3{};
    float length{};
    float t5{};
    float rate{};
    int32_t x_6{};
    int32_t y_6{};
    uint32_t t6{};
    uint32_t q_{};
    uint32_t self_4{};
    float t7{};
    float t8{};
    float s{};
    uint32_t t9{};
    float s_2{};
    __m128i g10{};
    uint32_t t11{};
    float s_3{};
    float s_4{};
    uint32_t t12{};
    float s_5{};
    __m128i g13{};
    uint32_t self_5{};
    uint32_t t14{};
    uint32_t pSpring{};
    int32_t i{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t self_6{};
    uint32_t o{};
    uint32_t self_7{};
    uint32_t o_2{};
    float length_2{};
    float t15{};
    float t16{};
    float s_6{};
    float s_7{};
    uint32_t t17{};
    float s_8{};
    __m128i g18{};
    float t19{};
    float s_9{};
    float s_10{};
    uint32_t t20{};
    float s_11{};
    __m128i g21{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_8{};
    uint32_t t22{};
    uint32_t self_9{};
    uint32_t t23{};
    int32_t y_7{};
    [[maybe_unused]] uint32_t once5{};
    int32_t x_7{};
    [[maybe_unused]] uint32_t once6{};
    int32_t x_8{};
    int32_t y_8{};
    uint32_t t24{};
    uint32_t self_10{};
    float t25{};
    float t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t self_11{};
    float t30{};
    float t31{};
    uint32_t self_12{};
    float s_12{};
    uint32_t t32{};
    float s_13{};
    __m128i g33{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    y = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(y <= c.s32((self + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            x = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(x <= c.s32(self))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    x_2 = x;
                    y_2 = y;
                    {
                        t1 = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul(y_2, (add(c.s32(self), 1)))), x_2))) * 80u);
                    }
                    self_2 = (t1 + 0x30u);
                    {
                        c.putF(self_2, 0.0f);
                        c.putF((self_2 + 0x4u), 0.0f);
                        c.putF((self_2 + 0x8u), 0.0f);
                    }
                }
                x = add(x, 1);
            }
        }
        y = add(y, 1);
    }
    y_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(y_3 <= c.s32((self + 0x4u)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            x_3 = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(x_3 <= c.s32(self))) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    x_4 = x_3;
                    y_4 = y_3;
                    {
                        t2 = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul(y_4, (add(c.s32(self), 1)))), x_4))) * 80u);
                    }
                    p_2 = t2;
                    if (static_cast<int32_t>(c.u8((p_2 + 0x48u))) != 1)
                    {
                        c.putF((p_2 + 0x34u), fadd(c.f32((p_2 + 0x34u)), (fmul(c.f32(0x3C2398u), c.f32((p_2 + 0x40u))))));
                        c.unset(o0, 0x10u);
                        x_5 = x_3;
                        y_5 = y_3;
                        {
                            t4 = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul(y_5, (add(c.s32(self), 1)))), x_5))) * 80u);
                        }
                        self_3 = (t4 + 0x10u);
                        {
                            {
                                c.putQuad(o1, vf0);
                            }
                            c.call(0x101E28u, 0x2AD8A0u, {I(self_3)}); // magnitude__C4cVec
                            t5 = c.f0();
                            length = t5;
                            if (flt(0.0f, length))
                            {
                                rate = (fdiv(1.0f, length));
                                c.putF(o1, (fmul(c.f32(self_3), rate)));
                                c.putF((o1 + 0x4u), (fmul(c.f32((self_3 + 0x4u)), rate)));
                                c.putF((o1 + 0x8u), (fmul(c.f32((self_3 + 0x8u)), rate)));
                                c.putF((o1 + 0xCu), c.f32((self_3 + 0xCu)));
                            }
                            {
                                vf4 = c.quad(o1);
                                c.putQuad(o0, vf4);
                            }
                        }
                        x_6 = x_3;
                        y_6 = y_3;
                        {
                            t6 = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul(y_6, (add(c.s32(self), 1)))), x_6))) * 80u);
                        }
                        q_ = t6;
                        c.unset(o2, 0x10u);
                        c.unset(o3, 0x10u);
                        self_4 = (q_ + 0x10u);
                        {
                            c.call(0x1F7E28u, 0x2AD914u, {I(self_4)}); // capVu0LengthSq__FPCf
                            t8 = c.f0();
                        }
                        {
                            {
                                vf4 = c.quad(o0);
                                c.putQuad(o4, vf4);
                            }
                            s = t8;
                            {
                                s_2 = s;
                                {
                                    vf4 = c.quad(o4);
                                    g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                                    vf5 = hold(_mm_castsi128_ps(g10));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(o4, vf4);
                                }
                                t9 = o4;
                            }
                            {
                                vf4 = c.quad(t9);
                                c.putQuad(o3, vf4);
                            }
                        }
                        s_3 = c.f32(0x3C239Cu);
                        {
                            {
                                vf4 = c.quad(o3);
                                c.putQuad(o5, vf4);
                            }
                            s_4 = s_3;
                            {
                                s_5 = s_4;
                                {
                                    vf4 = c.quad(o5);
                                    g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_5)));
                                    vf5 = hold(_mm_castsi128_ps(g13));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(o5, vf4);
                                }
                                t12 = o5;
                            }
                            {
                                vf4 = c.quad(t12);
                                c.putQuad(o2, vf4);
                            }
                        }
                        self_5 = (q_ + 0x30u);
                        {
                            {
                                vf4 = c.quad(self_5);
                                vf5 = c.quad(o2);
                                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                c.putQuad(self_5, vf4);
                            }
                            t14 = self_5;
                        }
                    }
                }
                x_3 = add(x_3, 1);
            }
        }
        y_3 = add(y_3, 1);
    }
    pSpring = c.u32((self + 0x14u));
    i = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0x8u)))) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            self_6 = c.u32(pSpring);
            o = c.u32((pSpring + 0x4u));
            {
                {
                    c.putQuad(o7, vf0);
                }
                vf4 = c.quad(self_6);
                vf5 = c.quad(o);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o7, vf4);
                {
                    vf4 = c.quad(o7);
                    c.putQuad(o6, vf4);
                }
            }
            self_7 = (c.u32(pSpring) + 0x10u);
            o_2 = (c.u32((pSpring + 0x4u)) + 0x10u);
            {
                {
                    c.putQuad(o9, vf0);
                }
                vf4 = c.quad(self_7);
                vf5 = c.quad(o_2);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o9, vf4);
                {
                    vf4 = c.quad(o9);
                    c.putQuad(o8, vf4);
                }
            }
            {
                c.call(0x1F7DF8u, 0x2ADA20u, {I(o6)}); // capVu0Length__FPCf
                t16 = c.f0();
            }
            length_2 = t16;
            s_6 = length_2;
            {
                {
                    vf4 = c.quad(o6);
                    c.putQuad(o12, vf4);
                }
                s_7 = (fdiv(1.0f, s_6));
                {
                    s_8 = s_7;
                    {
                        vf4 = c.quad(o12);
                        g18 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_8)));
                        vf5 = hold(_mm_castsi128_ps(g18));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o12, vf4);
                    }
                    t17 = o12;
                }
                {
                    vf4 = c.quad(t17);
                    c.putQuad(o11, vf4);
                }
            }
            {
                t19 = (fadd((fadd((fmul(c.f32(o8), c.f32(o6))), (fmul(c.f32((o8 + 0x4u)), c.f32((o6 + 0x4u)))))), (fmul(c.f32((o8 + 0x8u)), c.f32((o6 + 0x8u))))));
            }
            s_9 = fneg((fadd((fmul((fsub(length_2, c.f32((pSpring + 0x10u)))), c.f32((pSpring + 0x8u)))), (fmul((fdiv(t19, length_2)), c.f32((pSpring + 0xCu)))))));
            {
                {
                    vf4 = c.quad(o11);
                    c.putQuad(o13, vf4);
                }
                s_10 = s_9;
                {
                    s_11 = s_10;
                    {
                        vf4 = c.quad(o13);
                        g21 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_11)));
                        vf5 = hold(_mm_castsi128_ps(g21));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o13, vf4);
                    }
                    t20 = o13;
                }
                {
                    vf4 = c.quad(t20);
                    c.putQuad(o10, vf4);
                }
            }
            vx = fneg(c.f32(o10));
            vy = fneg(c.f32((o10 + 0x4u)));
            vz = fneg(c.f32((o10 + 0x8u)));
            {
                c.putF(o14, vx);
                c.putF((o14 + 0x4u), vy);
                c.putF((o14 + 0x8u), vz);
                c.putF((o14 + 0xCu), 1.0f);
            }
            if (!(c.u8((c.u32(pSpring) + 0x48u)) != 0))
            {
                self_8 = (c.u32(pSpring) + 0x30u);
                {
                    vf4 = c.quad(self_8);
                    vf5 = c.quad(o10);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(self_8, vf4);
                    t22 = self_8;
                }
            }
            if (!(c.u8((c.u32((pSpring + 0x4u)) + 0x48u)) != 0))
            {
                self_9 = (c.u32((pSpring + 0x4u)) + 0x30u);
                {
                    vf4 = c.quad(self_9);
                    vf5 = c.quad(o14);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(self_9, vf4);
                    t23 = self_9;
                }
            }
        }
        i = add(i, 1);
        pSpring = pSpring + 24u;
    }
    y_7 = 0;
    once5 = 0u;
    for (;;)
    {
        if (!(y_7 <= c.s32((self + 0x4u)))) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            x_7 = 0;
            once6 = 0u;
            for (;;)
            {
                if (!(x_7 <= c.s32(self))) break;
                if (once6 != 0u) c.loop();
                once6 = 1u;
                {
                    x_8 = x_7;
                    y_8 = y_7;
                    {
                        t24 = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul(y_8, (add(c.s32(self), 1)))), x_8))) * 80u);
                    }
                    p = t24;
                    if (static_cast<int32_t>(c.u8((p + 0x48u))) != 1)
                    {
                        self_10 = (p + 0x30u);
                        {
                            c.call(0x1F7E28u, 0x2ADBA0u, {I(self_10)}); // capVu0LengthSq__FPCf
                            t26 = c.f0();
                        }
                        if (flt((fmul(c.f32(0x3C23A0u), c.f32(0x3C23A0u))), t26))
                        {
                            self_11 = (p + 0x30u);
                            {
                                c.call(0x1F7E28u, 0x2ADBC0u, {I(self_11)}); // capVu0LengthSq__FPCf
                                t31 = c.f0();
                            }
                            self_12 = (p + 0x30u);
                            s_12 = (fdiv(c.f32(0x3C23A0u), fsqrt(t31)));
                            {
                                s_13 = s_12;
                                {
                                    vf4 = c.quad(self_12);
                                    g33 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_13)));
                                    vf5 = hold(_mm_castsi128_ps(g33));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(self_12, vf4);
                                }
                                t32 = self_12;
                            }
                        }
                    }
                }
                x_7 = add(x_7, 1);
            }
        }
        y_7 = add(y_7, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// func_002ADC70
template <class Env>
bool f2ADC70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // own
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // other
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x20u; // diff
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o10 = sp + 0x30u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    float radius{};
    float height{};
    uint32_t pSpring{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float vy{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    float sq{};
    float t4{};
    float t5{};
    float length{};
    float t6{};
    float rate{};
    float s{};
    float s_2{};
    uint32_t t7{};
    float s_3{};
    __m128i g8{};
    uint32_t t9{};
    uint32_t self_2{};
    uint32_t t10{};
    uint32_t self_3{};
    uint32_t t11{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    radius = c.argF(0);
    height = c.argF(1);
    if (c.s32((self + 0xCu)) >= 128)
    {
        goto done;
    }
    pSpring = c.u32((self + 0x14u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u8((pSpring + 0x14u)) != 0)
            {
                {
                    c.putQuad(o0, vf0);
                }
                {
                    c.putQuad(o1, vf0);
                }
                t3 = pos;
                t1 = pos;
                vy = height;
                {
                    c.putF(o3, 0.0f);
                    c.putF((o3 + 0x4u), vy);
                    c.putF((o3 + 0x8u), 0.0f);
                    c.putF((o3 + 0xCu), 1.0f);
                }
                {
                    {
                        vf4 = c.quad(t1);
                        c.putQuad(o4, vf4);
                    }
                    {
                        vf4 = c.quad(o4);
                        vf5 = c.quad(o3);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o4, vf4);
                        t2 = o4;
                    }
                    {
                        vf4 = c.quad(t2);
                        c.putQuad(o2, vf4);
                    }
                }
                c.call(0x136640u, 0x2ADD50u, {I(c.u32(pSpring)), I(c.u32((pSpring + 0x4u))), I(t3), I(o2), I(o0), I(o1)}); // LineGetNearestPos__FRC4cVecN30R4cVecT4
                {
                    {
                        c.putQuad(o6, vf0);
                    }
                    vf4 = c.quad(o0);
                    vf5 = c.quad(o1);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o6, vf4);
                    {
                        vf4 = c.quad(o6);
                        c.putQuad(o5, vf4);
                    }
                }
                {
                    c.call(0x1F7E28u, 0x2ADD74u, {I(o5)}); // capVu0LengthSq__FPCf
                    t5 = c.f0();
                }
                sq = t5;
                if ((flt(sq, (fmul(radius, radius))) && ((add(c.s32((self + 0xCu)), 1)) < 128)))
                {
                    c.unset(o7, 0x10u);
                    c.unset(o8, 0x10u);
                    {
                        {
                            c.putQuad(o9, vf0);
                        }
                        c.call(0x101E28u, 0x2ADDACu, {I(o5)}); // magnitude__C4cVec
                        t6 = c.f0();
                        length = t6;
                        if (flt(0.0f, length))
                        {
                            rate = (fdiv(1.0f, length));
                            c.putF(o9, (fmul(c.f32(o5), rate)));
                            c.putF((o9 + 0x4u), (fmul(c.f32((o5 + 0x4u)), rate)));
                            c.putF((o9 + 0x8u), (fmul(c.f32((o5 + 0x8u)), rate)));
                            c.putF((o9 + 0xCu), c.f32((o5 + 0xCu)));
                        }
                        {
                            vf4 = c.quad(o9);
                            c.putQuad(o8, vf4);
                        }
                    }
                    s = (fsub(radius, fsqrt(sq)));
                    {
                        {
                            vf4 = c.quad(o8);
                            c.putQuad(o10, vf4);
                        }
                        s_2 = s;
                        {
                            s_3 = s_2;
                            {
                                vf4 = c.quad(o10);
                                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                                vf5 = hold(_mm_castsi128_ps(g8));
                                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                c.putQuad(o10, vf4);
                            }
                            t7 = o10;
                        }
                        {
                            vf4 = c.quad(t7);
                            c.putQuad(o7, vf4);
                        }
                    }
                    {
                        if (o5 != o7)
                        {
                            c.putF(o5, c.f32(o7));
                            c.putF((o5 + 0x4u), c.f32((o7 + 0x4u)));
                            c.putF((o5 + 0x8u), c.f32((o7 + 0x8u)));
                        }
                        t9 = o5;
                    }
                    c.put32(((self + static_cast<uint32_t>(c.s32((self + 0xCu))) * 32u) + 0x20u), c.u32(pSpring));
                    self_2 = ((self + static_cast<uint32_t>(c.s32((self + 0xCu))) * 32u) + 0x30u);
                    {
                        if (self_2 != o5)
                        {
                            c.putF(self_2, c.f32(o5));
                            c.putF((self_2 + 0x4u), c.f32((o5 + 0x4u)));
                            c.putF((self_2 + 0x8u), c.f32((o5 + 0x8u)));
                        }
                        t10 = self_2;
                    }
                    c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
                    c.put32(((self + static_cast<uint32_t>(c.s32((self + 0xCu))) * 32u) + 0x20u), c.u32((pSpring + 0x4u)));
                    self_3 = ((self + static_cast<uint32_t>(c.s32((self + 0xCu))) * 32u) + 0x30u);
                    {
                        if (self_3 != o5)
                        {
                            c.putF(self_3, c.f32(o5));
                            c.putF((self_3 + 0x4u), c.f32((o5 + 0x4u)));
                            c.putF((self_3 + 0x8u), c.f32((o5 + 0x8u)));
                        }
                        t11 = self_3;
                    }
                    c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
                }
            }
        }
        i = add(i, 1);
        pSpring = pSpring + 24u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/002adf50.c

// func_002ADF50
template <class Env>
bool f2ADF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a1{};
    float a2{};
    int32_t i{};
    uint32_t p{};
    uint32_t s{};
    float len{};
    float t{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    float t2{};
    float t3{};
    float inv{};
    uint32_t d{};
    float x{};
    float y{};
    float z{};
    float k{};
    __m128i g4{};
    uint32_t d_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t d_3{};
    uint32_t q_{};
    float t0_{};
    float t1_{};
    float t2_{};
    uint32_t d_4{};
    uint32_t q__2{};
    float t0__2{};
    float t1__2{};
    float t2__2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = c.argF(0);
    if (c.s32((self + 0xCu)) < 128)
    {
        p = c.u32((self + 0x14u));
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((self + 0x8u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (static_cast<int32_t>(c.u8((p + 0x14u))) == 0)
                {
                    goto cont1;
                }
                if ((add(c.s32((self + 0xCu)), 1)) >= 128)
                {
                    goto cont1;
                }
                c.putQuad(sp, vf0);
                c.call(0x1377E8u, 0x2ADFDCu, {I(c.u32(p)), I(c.u32((p + 0x4u))), I(a1), I(sp)}, {a2}); // func_001377E8
                t1 = static_cast<int32_t>(c.v0());
                if (t1 == 0)
                {
                    goto cont1;
                }
                vf4 = c.quad(sp);
                vf5 = c.quad(a1);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(sp, vf4);
                c.call(0x1F7E28u, 0x2ADFFCu, {I(sp)}); // capVu0LengthSq
                t2 = c.f0();
                t = fsqrt(t2);
                s = (sp + 0x10u);
                c.putQuad((sp + 0x20u), vf0);
                c.call(0x101E28u, 0x2AE034u, {I(sp)}); // Tramp_001F7DF8_00101E28
                t3 = c.f0();
                len = t3;
                if (flt(0.0f, len))
                {
                    inv = (fdiv(1.0f, len));
                    c.putF((sp + 0x2Cu), c.f32((sp + 0xCu)));
                    c.putF((sp + 0x20u), (fmul(c.f32(sp), inv)));
                    c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x4u)), inv)));
                    c.putF((sp + 0x28u), (fmul(c.f32((sp + 0x8u)), inv)));
                }
                vf4 = c.quad((sp + 0x20u));
                c.putQuad((sp + 0x10u), vf4);
                d = sp;
                if (d != s)
                {
                    x = c.f32((sp + 0x10u));
                    y = c.f32((sp + 0x14u));
                    z = c.f32((sp + 0x18u));
                    c.putF(sp, x);
                    c.putF((sp + 0x4u), y);
                    c.putF((sp + 0x8u), z);
                }
                k = (fsub(a2, t));
                vf4 = c.quad(sp);
                c.putQuad((sp + 0x20u), vf4);
                vf4 = c.quad((sp + 0x20u));
                g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(k)));
                vf5 = hold(_mm_castsi128_ps(g4));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((sp + 0x20u), vf4);
                vf4 = c.quad((sp + 0x20u));
                c.putQuad((sp + 0x10u), vf4);
                d_2 = sp;
                if (d_2 != s)
                {
                    x_2 = c.f32((sp + 0x10u));
                    y_2 = c.f32((sp + 0x14u));
                    z_2 = c.f32((sp + 0x18u));
                    c.putF(sp, x_2);
                    c.putF((sp + 0x4u), y_2);
                    c.putF((sp + 0x8u), z_2);
                }
                c.put32(((self + static_cast<uint32_t>((shl(c.s32((self + 0xCu)), 5)))) + 0x20u), c.s32(p));
                d_3 = static_cast<uint32_t>((add((shl(c.s32((self + 0xCu)), 5)), static_cast<int32_t>(self))));
                q_ = sp;
                d_3 = d_3 + (static_cast<uint32_t>(12) * 4u);
                if (d_3 != q_)
                {
                    t0_ = c.f32(q_);
                    t1_ = c.f32((q_ + 0x4u));
                    c.putF(d_3, t0_);
                    c.putF((d_3 + 0x4u), t1_);
                    t2_ = c.f32((q_ + 0x8u));
                    c.putF((d_3 + 0x8u), t2_);
                }
                c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
                c.put32(((self + static_cast<uint32_t>((shl(c.s32((self + 0xCu)), 5)))) + 0x20u), c.s32((p + 0x4u)));
                d_4 = static_cast<uint32_t>((add((shl(c.s32((self + 0xCu)), 5)), static_cast<int32_t>(self))));
                q__2 = sp;
                d_4 = d_4 + (static_cast<uint32_t>(12) * 4u);
                if (d_4 != q__2)
                {
                    t0__2 = c.f32(q__2);
                    t1__2 = c.f32((q__2 + 0x4u));
                    c.putF(d_4, t0__2);
                    c.putF((d_4 + 0x4u), t1__2);
                    t2__2 = c.f32((q__2 + 0x8u));
                    c.putF((d_4 + 0x8u), t2__2);
                }
                c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
            }
            cont1:;
            i = add(i, 1);
            p = p + static_cast<uint32_t>(24);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/002ae1c8.c

// func_002AE1C8
template <class Env>
bool f2AE1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t count{};
    int32_t index{};
    uint32_t ptrs{};
    uint32_t vecs{};
    uint32_t point{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    obj = static_cast<uint32_t>(c.arg(0));
    count = c.s32((obj + 0xCu));
    index = 0;
    if (count > 0)
    {
        vecs = (obj + 0x30u);
        ptrs = (obj + 0x20u);
        for (;;)
        {
            {
                point = c.u32(ptrs);
                vf4 = c.quad(point);
                vf5 = c.quad(vecs);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(point, vf4);
                index = add(index, 1);
                vecs = vecs + static_cast<uint32_t>(32);
                ptrs = ptrs + static_cast<uint32_t>(32);
            }
            if (!(index < c.s32((obj + 0xCu)))) break;
            c.loop();
        }
    }
    c.put32((obj + 0xCu), 0);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- edits/2AE218.c

// Cloth_AddWind
template <class Env>
bool f2AE218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t center{};
    uint32_t wind{};
    float range{};
    float power{};
    float rangeSq{};
    float share{};
    int32_t t1{};
    int32_t row{};
    int32_t col{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t n{};
    float lenSq{};
    float t2{};
    float len{};
    float c_{};
    float t3{};
    __m128i g4{};
    float t5{};
    __m128i g6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    center = static_cast<uint32_t>(c.arg(1));
    wind = static_cast<uint32_t>(c.arg(2));
    range = c.argF(0);
    power = c.argF(1);
    rangeSq = (fmul(range, range));
    t1 = km_updates(c);
    share = (fdiv(power, toFloat(t1)));
    row = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(row <= c.s32((self + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            col = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(col <= c.s32(self))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    n = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul((add(c.s32(self), 1)), row)), col))) * 80u);
                    if (static_cast<int32_t>(c.u8((n + 0x48u))) == 0)
                    {
                        c.putQuad((sp + 0x10u), vf0);
                        vf4 = c.quad(n);
                        vf5 = c.quad(center);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad((sp + 0x10u), vf4);
                        vf4 = c.quad((sp + 0x10u));
                        c.putQuad(sp, vf4);
                        c.call(0x1F7E28u, 0x2AE2DCu, {I(sp)}); // capVu0LengthSq
                        t2 = c.f0();
                        lenSq = t2;
                        if (flt(lenSq, rangeSq))
                        {
                            t3 = fsqrt(lenSq);
                            len = t3;
                            vf4 = c.quad(wind);
                            c.putQuad((sp + 0x20u), vf4);
                            vf4 = c.quad((sp + 0x20u));
                            g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(share)));
                            vf5 = hold(_mm_castsi128_ps(g4));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad((sp + 0x20u), vf4);
                            vf4 = c.quad((sp + 0x20u));
                            c.putQuad((sp + 0x10u), vf4);
                            c.call(0x1F7FB8u, 0x2AE330u, {}, {(fdiv(len, range))}); // capVu0Cos
                            t5 = c.f0();
                            c_ = t5;
                            vf4 = c.quad((sp + 0x10u));
                            c.putQuad((sp + 0x20u), vf4);
                            vf4 = c.quad((sp + 0x20u));
                            g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(c_)));
                            vf5 = hold(_mm_castsi128_ps(g6));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad((sp + 0x20u), vf4);
                            vf4 = c.quad((sp + 0x20u));
                            c.putQuad(sp, vf4);
                            vf4 = c.quad((n + 0x10u));
                            vf5 = c.quad(sp);
                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                            c.putQuad((n + 0x10u), vf4);
                        }
                    }
                }
                col = add(col, 1);
            }
        }
        row = add(row, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/002abc18.c

// func_002AE3D0
template <class Env>
bool f2AE3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8(a0, 0);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0x8u), (-1));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00126918.c

// SlotIds_sendSetup
template <class Env>
bool f2AE3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    once0 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2AE430u, {I(0x5E8140u), I(0x44B060u), I(0), I(0)}); // func_002BE240
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 < 0)) break;
        c.loop();
        {
        }
    }
    c.copy(sp, 0x44B080u, 0xAu);
    once1 = 0u;
    for (;;)
    {
        c.call(0x3A58DCu, 0x2AE468u, {I(sp)}); // strlen
        t2 = static_cast<int32_t>(c.v0());
        c.call(0x2BE240u, 0x2AE47Cu, {I(0x5E8140u), I(0x44B090u), I((add(t2, 1))), I(sp)}); // func_002BE240
        t3 = static_cast<int32_t>(c.v0());
        if (!(t3 < 0)) break;
        c.loop();
        {
        }
    }
    c.put32((self + 0xCu), (-1));
    c.put32((self + 0x10u), (-1));
done:
    return c.leave();
}

// ---- src/cod/cMc.c

// cMc_Move
template <class Env>
bool f2AE650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t obj{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138600u, 0x2AE674u, {I(c.u32(0x5CAFF0u))}); // cCamera_move
    c.call(0x30F228u, 0x2AE67Cu, {}); // MoveEffect
    c.call(0x2AEFA8u, 0x2AE688u, {I(c.u32(0x3C23A4u))}); // cMessage_updateAll
    c.call(0x140E58u, 0x2AE694u, {I(c.u32(0x3BD6E8u))}); // func_00140E58
    p = c.u32((c.u32(0x754C58u) + 0x4u));
    once0 = 0u;
    for (;;)
    {
        if (!(p != c.u32((c.u32(0x754C58u) + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            obj = c.u32(p);
            if ((c.u32((obj + 0x250u)) & 0x8000u) == 0u)
            {
                if ((c.u32((obj + 0x250u)) & 0x80000000u) == 0u)
                {
                    c.callAt(c.u32((c.u32((obj + 0x214u)) + 0x54u)), 0x2AE6E8u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj + 0x214u)) + 0x50u))))))});
                }
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// cMc_Trans
template <class Env>
bool f2AE718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x30F650u, 0x2AE728u, {}); // ObjTrans
    c.call(0x2AF028u, 0x2AE734u, {I(c.u32(0x3C23A4u))}); // func_002AF028
done:
    return c.leave();
}

// ---- src/cod/00201a00.c

// cMc_startLoadRunRelease
template <class Env>
bool f2AE740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    mode = static_cast<int32_t>(c.arg(0));
    c.put32(0x747A88u, c.u32(0x747A88u) | 0x80000000u);
    c.call(0x2D5470u, 0x2AE778u, {I(0x752C00u), I(0x2AE788u), I(mode)}); // cTaskManager_execute
done:
    return c.leave();
}

// ---- src/cod/0017b8f0.c

// cMc_startLoadRunReleaseB
template <class Env>
bool f2AE7F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    mode = static_cast<int32_t>(c.arg(0));
    c.put32(0x747A88u, c.u32(0x747A88u) | 0x80000000u);
    c.call(0x2D5470u, 0x2AE828u, {I(0x752C00u), I(0x2AE838u), I(mode)}); // cTaskManager_execute
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_002AE940
template <class Env>
bool f2AE940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x2AE3D0u, 0x2AE964u, {I(0x5E6900u)}); // func_002AE3D0
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002AE970
template <class Env>
bool f2AE970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2AE940u, 0x2AE984u, {I(1), I(0xFFFF)}); // func_002AE940
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001efff8.c

// cMenu_loadDataTables
template <class Env>
bool f2AE990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t sys{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    sys = 0x7474A0u;
    c.call(0x31CCF0u, 0x2AE9D0u, {I(c.u32((sys + 0x558u))), I(0x44B100u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(c.u32(0x3C23A4u), t1);
    c.call(0x31CCF0u, 0x2AE9E8u, {I(c.u32((sys + 0x558u))), I(0x44B100u), I(1)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((c.u32(0x3C23A4u) + 0xCu), t2);
    c.put16((self + 0xBDAu), 900);
    c.put8((self + 0xBF0u), 0u);
done:
    return c.leave();
}

// ---- src/cod/001b81a8.c

// cMessage_initWinList
template <class Env>
bool f2AEA18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t next{};
    uint32_t g{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    g = 0x7474A0u;
    c.call(0x31CCF0u, 0x2AEA50u, {I(c.u32((g + 0x5ACu))), I(0x44B100u), I(c.s32((g + 0x56Cu)))}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((c.u32(0x3C23A4u) + 0x4u), t1);
    node = (self + 0x18u);
    i = 14;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            next = (node + 0xBCu);
            c.call(0x2B22E8u, 0x2AEA7Cu, {I(node), I(0x0u), I(next), I16(0), I16(0u)}); // func_002B22E8
            node = next;
        }
        i = sub(i, 1);
    }
    c.call(0x2B22E8u, 0x2AEAA0u, {I(next), I(0x0u), I(0x0u), I16(0), I16(0u)}); // func_002B22E8
    c.put32((self + 0x14u), (self + 0x18u));
    c.put32((self + 0x10u), 0x0u);
    c.put16((self + 0xBD8u), 1);
done:
    return c.leave();
}

// ---- src/cod/001f83e8.c

// cMessage_getMessageAddr
template <class Env>
bool f2AEAD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    int32_t v0{};
    int32_t v1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a1 = (a1 & 0xFFFFu);
    v0 = static_cast<int32_t>((a1 >> 12));
    a1 = (a1 & 0xFFFu);
    a0 = (add(a0, (mul(v0, 4))));
    v1 = c.s32(static_cast<uint32_t>(a0));
    result = (add(v1, c.s32(((static_cast<uint32_t>(v1) + (a1 << 3)) + 4u))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00290868.c

// cMessage_getRubyAddr
template <class Env>
bool f2AEB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint16_t code{};
    int32_t i{};
    int32_t j{};
    uint32_t base{};
    int32_t off{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint16_t>(c.arg(1));
    if (c.s32(0x747A0Cu) == 0)
    {
        i = (mul((static_cast<int32_t>(code) >> 12), 4));
        j = (mul((static_cast<int32_t>(code) & 4095), 8));
        base = c.u32((a0 + static_cast<uint32_t>(i)));
        off = c.s32(((base + static_cast<uint32_t>(j)) + 0x8u));
        if (off != 0)
        {
            result = (base + static_cast<uint32_t>(off));
            goto done;
        }
        result = 0x0u;
        goto done;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002abc18.c

// func_002AEB50
template <class Env>
bool f2AEB50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    uint32_t v1{};
    uint16_t v0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    v1 = c.u32((a0 + 0x4u));
    v0 = c.u16((v1 + 0x2u));
    result = (((add(static_cast<int32_t>(v0), a2)) & 0xFFFF) | 0x1000);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a4f38.c

// cMessage_create
template <class Env>
bool f2AEB68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t messNo{};
    uint32_t owner{};
    uint8_t kind{};
    int16_t param{};
    uint32_t win{};
    uint32_t workId{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    messNo = static_cast<uint32_t>(c.arg(1));
    owner = static_cast<uint32_t>(c.arg(2));
    kind = static_cast<uint8_t>(c.arg(3));
    param = static_cast<int16_t>(c.arg(4));
    c.call(0x2AEDF0u, 0x2AEBA4u, {I(self), I(static_cast<int32_t>(kind))}); // cMessage_closeMessNo8
    c.call(0x2AEE40u, 0x2AEBB0u, {I(self), I(static_cast<int32_t>(param))}); // Queue_insertSorted
    t1 = static_cast<int32_t>(c.v0());
    win = static_cast<uint32_t>(t1);
    if (win != 0x0u)
    {
        c.call(0x2B2158u, 0x2AEBCCu, {I(win), I(static_cast<int32_t>((messNo & 0xFFFFu))), I(static_cast<int32_t>(kind)), I(owner)}); // ActorMove_resetMotion
        workId = static_cast<uint32_t>(c.u16(win));
    }
    else
    {
        workId = 0xFFFFu;
    }
    result = workId;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/ui/cMessage.c

// cMessage_deleteWorkId
template <class Env>
bool f2AEBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t workId{};
    uint32_t win{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    workId = static_cast<uint16_t>(c.arg(1));
    c.call(0x2AED10u, 0x2AEC10u, {I(self), I16(workId)}); // cMessage_searchWorkId
    t1 = static_cast<uint32_t>(c.v0());
    win = t1;
    if (win == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2AEF10u, 0x2AEC20u, {I(self), I(win)}); // cMessage_releaseWin
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cMessage_deleteMessNo
template <class Env>
bool f2AEC40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t messNo{};
    uint32_t win{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    messNo = static_cast<uint16_t>(c.arg(1));
    c.call(0x2AED40u, 0x2AEC58u, {I(self), I16(messNo)}); // func_002AED40
    t1 = static_cast<uint32_t>(c.v0());
    win = t1;
    if (win == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2AEF10u, 0x2AEC68u, {I(self), I(win)}); // cMessage_releaseWin
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002aec88.c

// cMessage_deleteAll
template <class Env>
bool f2AEC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t win{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    win = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(win != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AEF10u, 0x2AECB0u, {I(self), I(win)}); // cMessage_releaseWin
            t1 = static_cast<uint32_t>(c.v0());
            win = t1;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/ui/cMessage.c

// cMessage_closeAll
template <class Env>
bool f2AECD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t win{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    win = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(win != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2B2400u, 0x2AECF0u, {I(win)}); // func_002B2400
            win = c.u32((win + 0x8u));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00161b30.c

// cMessage_searchWorkId
template <class Env>
bool f2AED10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    uint16_t w{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v1 = c.u32((a0 + 0x10u));
    w = static_cast<uint16_t>((a1 & 0xFFFF));
    once0 = 0u;
    for (;;)
    {
        if (!(v1 != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(v1)) == static_cast<int32_t>(w))
            {
                result = v1;
                goto done;
            }
            v1 = c.u32((v1 + 0x8u));
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00276090.c

// func_002AED40
template <class Env>
bool f2AED40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    uint16_t w{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v1 = c.u32((a0 + 0x10u));
    w = static_cast<uint16_t>((a1 & 0xFFFF));
    once0 = 0u;
    for (;;)
    {
        if (!(v1 != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16((v1 + 0x64u))) == static_cast<int32_t>(w))
            {
                result = v1;
                goto done;
            }
            v1 = c.u32((v1 + 0x8u));
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/cmessage_closemessno.c

// cMessage_closeMessNo
template <class Env>
bool f2AED70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t messNo{};
    uint32_t win{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    messNo = static_cast<int32_t>(c.arg(1));
    c.call(0x2AED40u, 0x2AED80u, {I(self), I((messNo & 0xFFFF))}); // func_002AED40
    t1 = static_cast<uint32_t>(c.v0());
    win = t1;
    if (!(win != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2B2400u, 0x2AED90u, {I(win)}); // func_002B2400
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/cmessage_ckmessage.c

// cMessage_ckMessage
template <class Env>
bool f2AEDA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t messNo{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    messNo = static_cast<int32_t>(c.arg(1));
    c.call(0x2AED40u, 0x2AEDB0u, {I(self), I((messNo & 0xFFFF))}); // func_002AED40
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0x0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0015fee0.c

// func_002AEDC0
template <class Env>
bool f2AEDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint8_t key{};
    uint32_t n{};
    int32_t count{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    key = static_cast<uint8_t>(c.arg(1));
    count = 0;
    n = c.u32((o + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(n != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8((n + 0x2Cu))) == static_cast<int32_t>(key))
            {
                count = add(count, 1);
            }
        }
        n = c.u32((n + 0x8u));
    }
    result = count;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012b2e0.c

// cMessage_closeMessNo8
template <class Env>
bool f2AEDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t messNo{};
    uint32_t win{};
    uint8_t no{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    messNo = static_cast<int32_t>(c.arg(1));
    no = static_cast<uint8_t>(messNo);
    win = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(win != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8((win + 0x2Cu))) == static_cast<int32_t>(no))
            {
                c.call(0x2B2400u, 0x2AEE20u, {I(win)}); // func_002B2400
            }
        }
        win = c.u32((win + 0x8u));
    }
done:
    return c.leave();
}

// ---- src/cod/00150418.c

// Queue_insertSorted
template <class Env>
bool f2AEE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t key{};
    uint32_t entry_{};
    uint32_t prev{};
    uint32_t cur{};
    uint32_t result{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int16_t>(c.arg(1));
    entry_ = c.u32((self + 0x14u));
    if (entry_ == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x2B2318u, 0x2AEE80u, {I(entry_)}); // func_002B2318
    t1 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x14u), static_cast<uint32_t>(t1));
    c.call(0x2B2080u, 0x2AEE8Cu, {I(entry_)}); // func_002B2080
    prev = 0x0u;
    cur = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!((cur != 0x0u) && (static_cast<int32_t>(key) < static_cast<int32_t>(c.s16((cur + 0x2u)))))) break;
        c.loop();
        {
            prev = cur;
            cur = c.u32((prev + 0x8u));
        }
    }
    c.put16((self + 0xBD8u), static_cast<uint16_t>(c.u16((self + 0xBD8u)) + 1));
    if (static_cast<int32_t>(c.u16((self + 0xBD8u))) == 0xFFFF)
    {
        c.put16((self + 0xBD8u), 0u);
    }
    c.call(0x2B22E8u, 0x2AEEE4u, {I(entry_), I(prev), I(cur), I(static_cast<int32_t>(key)), I16(c.u16((self + 0xBD8u)))}); // func_002B22E8
    if (prev == 0x0u)
    {
        c.put32((self + 0x10u), entry_);
    }
    result = entry_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c2c40.c

// cMessage_releaseWin
template <class Env>
bool f2AEF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t win{};
    uint32_t next{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    win = static_cast<uint32_t>(c.arg(1));
    if (c.u32((win + 0x4u)) == 0x0u)
    {
        c.put32((self + 0x10u), c.u32((win + 0x8u)));
    }
    c.call(0x2B2348u, 0x2AEF44u, {I(win)}); // cMessageWin_close
    c.call(0x2B2318u, 0x2AEF4Cu, {I(win)}); // func_002B2318
    t1 = static_cast<int32_t>(c.v0());
    next = static_cast<uint32_t>(t1);
    c.call(0x2B22E8u, 0x2AEF68u, {I(win), I(0x0u), I(c.u32((self + 0x14u))), I16(0), I16(0u)}); // func_002B22E8
    c.put32((self + 0x14u), win);
    result = next;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0028fe28.c

// func_002AEF90
template <class Env>
bool f2AEF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.u8((a0 + 0xBF0u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002AEF98
template <class Env>
bool f2AEF98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0xBF0u), 0);
done:
    return c.leave();
}

// ---- src/cod/00126820.c

// cMessage_updateAll
template <class Env>
bool f2AEFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t win{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A78u) & 0x80000) != 0)
    {
        goto done;
    }
    win = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(win != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2B2438u, 0x2AEFE8u, {I(win)}); // func_002B2438
            if ((static_cast<int32_t>(c.u8((win + 0xCu))) ^ 7) == 0)
            {
                c.call(0x2AEF10u, 0x2AF004u, {I(self), I(win)}); // cMessage_releaseWin
                t1 = static_cast<int32_t>(c.v0());
                win = static_cast<uint32_t>(t1);
            }
            else
            {
                win = c.u32((win + 0x8u));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002af028.c

// func_002AF028
template <class Env>
bool f2AF028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32((a0 + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2B16F0u, 0x2AF048u, {I(p)}); // func_002B16F0
            p = c.u32((p + 0x8u));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0012b5c0.c

// cMessCommon_isHighCodeEnd
template <class Env>
bool f2AF068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint16_t code{};
    int32_t result{};
    int32_t t1{};
    code = static_cast<uint16_t>(c.arg(0));
    if ((static_cast<int32_t>(code) >> 15) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2AF0B8u, 0x2AF090u, {I(static_cast<int32_t>(code))}); // cMessCommon_isPageEndCode
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>((static_cast<int32_t>(code) & 0xFF00) == 0xA000);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f7900.c

// cMessCommon_isPageEndCode
template <class Env>
bool f2AF0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint16_t code{};
    int32_t result{};
    code = static_cast<uint16_t>(c.arg(0));
    if ((static_cast<int32_t>(code) >> 15) == 0)
    {
        result = 0;
        goto done;
    }
    switch ((static_cast<int32_t>(code) & 0xFF00))
    {
        case 0x8000:;
        case 0x8100:;
        case 0x8200:;
        case 0x8300:;
        case 0x8900:;
        case 0x9000:;
        case 0xA100:;
        case 0xA500:;
        case 0xA600:;
        case 0xA700:;
        case 0xD200:;
        case 0xD900:;
        case 0xDA00:;
        case 0xE200:;
        case 0xE400:;
        case 0xE500:;
        case 0xE700:;
        result = 1;
        goto done;
        default:;
        result = 0;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001347e8.c

// cMessCommon_getCodeSize
template <class Env>
bool f2AF1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t code{};
    int32_t result{};
    code = static_cast<uint32_t>(c.arg(0));
    code = (code & 0xFFFFu);
    if ((code >> 15) != 0)
    {
        result = static_cast<int32_t>((code & 0xFu));
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012cae0.c

// cScriptCmd_getTicks
template <class Env>
bool f2AF218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t cmd{};
    int32_t kind{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    cmd = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16(cmd)) >> 15) != 0)
    {
        kind = (static_cast<int32_t>(c.u16(cmd)) & 0xFF00);
        switch (kind)
        {
            case 0xA400:;
            result = ((mul(static_cast<int32_t>(c.u16((cmd + 0x2u))), 900)) & 0xFFFC);
            goto done;
            case 0xA900:;
            result = ((mul(static_cast<int32_t>(c.u16(0x3C23A8u)), 900)) & 0xFFFC);
            goto done;
            case 0x8000:;
            case 0xA000:;
            case 0xA100:;
            case 0xA300:;
            case 0xA500:;
            result = 0;
            goto done;
            default:;
            result = 0;
            goto done;
            case 0x9300:;
            c.call(0x2AF348u, 0x2AF300u, {I(c.s32(((c.u32(0x3C23A4u) + c.u16((cmd + 0x2u)) * 4u) + 0xBDCu)))}); // func_002AF348
            t1 = static_cast<int32_t>(c.v0());
            result = ((mul(t1, 30)) & 0xFFFE);
            goto done;
            case 0x9400:;
            c.call(0x2AF380u, 0x2AF314u, {I16(c.u16((c.u32(0x3C23A4u) + 0xBEEu)))}); // func_002AF380
            t2 = static_cast<int32_t>(c.v0());
            result = ((mul(t2, 30)) & 0xFFFE);
            goto done;
            case 0x8700:;
            c.put16(0x3C23A8u, c.u16((cmd + 0x2u)));
            result = 0;
            goto done;
        }
    }
    else
    {
        result = 30;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001e6780.c

// func_002AF348
template <class Env>
bool f2AF348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t value{};
    int32_t digits{};
    int32_t limit{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    value = static_cast<int32_t>(c.arg(0));
    digits = 1;
    limit = 10;
    once0 = 0u;
    for (;;)
    {
        if (!(value >= limit)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            limit = (mul(limit, 10));
            digits = add(digits, 1);
        }
    }
    result = digits;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002af380.c

// func_002AF380
template <class Env>
bool f2AF380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint16_t id{};
    uint32_t p{};
    int32_t n{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    id = static_cast<uint16_t>(c.arg(0));
    n = 0;
    c.call(0x2AEAD0u, 0x2AF3A4u, {I(c.s32(0x3C23A4u)), I16(id)}); // cMessage_getMessageAddr
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    for (;;)
    {
        {
            if ((static_cast<int32_t>(c.u16(p)) >> 15) != 0)
            {
                if ((static_cast<int32_t>(c.u16(p)) & 0xFF00) == 0x8000)
                {
                    break;
                }
            }
            else
            {
                n = add(n, 1);
            }
            c.loop();
            c.call(0x2AF1F8u, 0x2AF3B8u, {I(static_cast<uint32_t>(c.u16(p)))}); // cMessCommon_getCodeSize
            t2 = static_cast<int32_t>(c.v0());
            p = p + (static_cast<uint32_t>(t2) * 2u);
        }
    }
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/2AF3F8.c

// cMessDrawFont_setEnvInit
template <class Env>
bool f2AF3F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t d{};
    uint32_t e{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32(p, 0);
    c.call(0x2AF628u, 0x2AF428u, {I(p), I(0x0u), I(0x0u), I(0x0u)}); // cMessDrawFont_setBodyData
    c.call(0x2AF638u, 0x2AF438u, {I(p), I(0), I(0)}); // cMessDrawFont_setRubyData
    c.call(0x2AF648u, 0x2AF448u, {I(p), I(0), I(0)}); // cMessDrawFont_setDrawCounter
    c.call(0x2AF658u, 0x2AF45Cu, {I(p), I(2)}, {0.0f, 0.0f}); // cMessDrawFont_setDrawPos
    d = 0x7474A0u;
    if (c.s32((d + 0x56Cu)) == 0)
    {
        c.call(0x2AF668u, 0x2AF48Cu, {I(p)}, {2.0f, (-1e+01f)}); // func_002AF668
    }
    else
    {
        c.call(0x2AF668u, 0x2AF4ACu, {I(p)}, {2.0f, (-1e+01f)}); // func_002AF668
    }
    c.call(0x2AF678u, 0x2AF4C4u, {I(p)}, {1.0f, 0.0f}); // func_002AF678
    e = 0x7474A0u;
    if (c.s32((e + 0x56Cu)) == 0)
    {
        c.call(0x2AF688u, 0x2AF4E0u, {I(p)}, {1.0f, 1.0f}); // func_002AF688
        c.call(0x2AF698u, 0x2AF4F0u, {I(p)}, {1.0f, 1.0f}); // func_002AF698
    }
    else
    {
        c.call(0x2AF688u, 0x2AF510u, {I(p)}, {0.9f, 1.0f}); // func_002AF688
        c.call(0x2AF698u, 0x2AF520u, {I(p)}, {0.9f, 1.0f}); // func_002AF698
    }
    c.call(0x2AF6A8u, 0x2AF530u, {I(p), I(3), I(0)}); // func_002AF6A8
    c.call(0x2AF6B8u, 0x2AF53Cu, {I(p), I(1)}); // func_002AF6B8
    c.call(0x2AF708u, 0x2AF548u, {I(p), I((-1))}); // func_002AF708
    c.call(0x2AF710u, 0x2AF55Cu, {I(p), I(6), I(0xFFFFFFFFu)}); // func_002AF710
    c.call(0x2AF720u, 0x2AF570u, {I(p)}, {65535.0f}); // func_002AF720
done:
    return c.leave();
}

// ---- src/cod/001e4920.c

// cMessDrawFont_setMessage
template <class Env>
bool f2AF590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t msg{};
    uint32_t ruby{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    id = (id & 0xFFFF);
    c.call(0x2AEAD0u, 0x2AF5C0u, {I(c.u32(0x3C23A4u)), I(id)}); // cMessage_getMessageAddr
    t1 = static_cast<uint32_t>(c.v0());
    msg = t1;
    c.call(0x2AEB00u, 0x2AF5D0u, {I(c.u32(0x3C23A4u)), I(id)}); // cMessage_getRubyAddr
    t2 = static_cast<uint32_t>(c.v0());
    ruby = t2;
    c.call(0x2AF628u, 0x2AF5E8u, {I(self), I(msg), I(msg), I(0x0u)}); // cMessDrawFont_setBodyData
    c.call(0x2AF638u, 0x2AF5F8u, {I(self), I(ruby), I(ruby)}); // cMessDrawFont_setRubyData
    c.call(0x2AF648u, 0x2AF60Cu, {I(self), I(0), I(0xFFFFFFF)}); // cMessDrawFont_setDrawCounter
done:
    return c.leave();
}

// ---- src/cod/002af628.c

// cMessDrawFont_setBodyData
template <class Env>
bool f2AF628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    c.put32((a0 + 0x4u), a1);
    c.put32((a0 + 0xCu), a2);
    c.put32((a0 + 0x10u), a3);
done:
    return c.leave();
}

// ---- src/cod/002af638.c

// cMessDrawFont_setRubyData
template <class Env>
bool f2AF638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x8u), a1);
    c.put32((a0 + 0x14u), a2);
done:
    return c.leave();
}

// cMessDrawFont_setDrawCounter
template <class Env>
bool f2AF648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x18u), a1);
    c.put32((a0 + 0x1Cu), a2);
done:
    return c.leave();
}

// ---- src/cod/002af658.c

// cMessDrawFont_setDrawPos
template <class Env>
bool f2AF658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    float x{};
    float y{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    x = c.argF(0);
    y = c.argF(1);
    c.putF((a0 + 0x20u), x);
    c.putF((a0 + 0x24u), y);
    c.put32((a0 + 0x28u), a1);
done:
    return c.leave();
}

// ---- src/cod/002af668.c

// func_002AF668
template <class Env>
bool f2AF668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float x{};
    float y{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    c.putF((a0 + 0x2Cu), x);
    c.putF((a0 + 0x30u), y);
done:
    return c.leave();
}

// ---- src/cod/002af678.c

// func_002AF678
template <class Env>
bool f2AF678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float x{};
    float y{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    c.putF((a0 + 0x34u), x);
    c.putF((a0 + 0x38u), y);
done:
    return c.leave();
}

// ---- src/cod/002af688.c

// func_002AF688
template <class Env>
bool f2AF688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float x{};
    float y{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    c.putF((a0 + 0x3Cu), x);
    c.putF((a0 + 0x40u), y);
done:
    return c.leave();
}

// ---- src/cod/002af698.c

// func_002AF698
template <class Env>
bool f2AF698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float x{};
    float y{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    c.putF((a0 + 0x44u), x);
    c.putF((a0 + 0x48u), y);
done:
    return c.leave();
}

// ---- src/cod/002af638.c

// func_002AF6A8
template <class Env>
bool f2AF6A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x4Cu), a1);
    c.put32((a0 + 0x50u), a2);
done:
    return c.leave();
}

// ---- src/cod/0028b148.c

// func_002AF6B8
template <class Env>
bool f2AF6B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    if (arg1 != 0)
    {
        c.put32(arg0, c.s32(arg0) | 1);
    }
    else
    {
        c.put32(arg0, c.s32(arg0) & (-2));
    }
done:
    return c.leave();
}

// func_002AF6E0
template <class Env>
bool f2AF6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    if (arg1 != 0)
    {
        c.put32(arg0, c.s32(arg0) | 2);
    }
    else
    {
        c.put32(arg0, c.s32(arg0) & (-3));
    }
done:
    return c.leave();
}

// ---- src/cod/0028fe28.c

// func_002AF708
template <class Env>
bool f2AF708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put16((a0 + 0x54u), static_cast<int16_t>(a1));
done:
    return c.leave();
}

// ---- src/cod/002af638.c

// func_002AF710
template <class Env>
bool f2AF710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x58u), a1);
    c.put32((a0 + 0x5Cu), a2);
done:
    return c.leave();
}

// ---- src/cod/002af720.c

// func_002AF720
template <class Env>
bool f2AF720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float x{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    c.putF((a0 + 0x60u), x);
done:
    return c.leave();
}

// ---- edits/2AF728.c

// cMessDrawFont_draw
template <class Env>
bool f2AF728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t outW{};
    uint32_t outH{};
    float top{};
    float y{};
    float adv{};
    float h{};
    int32_t newLine{};
    int32_t shifted{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    float t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    outW = static_cast<uint32_t>(c.arg(1));
    outH = static_cast<uint32_t>(c.arg(2));
    c.call(0x2B0610u, 0x2AF770u, {I(self), I(c.u32((self + 0xCu))), I((self + 0x70u)), I((self + 0x74u))}); // cMessDrawFont_measurePage
    km_hud_money(c, self);
    if ((c.u32((self + 0x28u)) & 1u) != 0)
    {
        c.putF((self + 0x80u), (fsub(c.f32((self + 0x20u)), (fmul(c.f32((self + 0x70u)), 0.5f)))));
    }
    else
    {
        c.putF((self + 0x80u), c.f32((self + 0x20u)));
    }
    c.put32((self + 0x64u), c.u32((self + 0xCu)));
    c.put32((self + 0x68u), ((c.s32(self) & 1) != 0 ? c.u32((self + 0x14u)) : 0x0u));
    c.put32((self + 0x6Cu), c.s32((self + 0x18u)));
    top = c.f32((self + 0x24u));
    if ((c.u32((self + 0x28u)) & 2u) != 0)
    {
        top = fsub(top, (fmul(c.f32((self + 0x74u)), 0.5f)));
    }
    c.putF((self + 0x84u), top);
    c.putF((self + 0x88u), c.f32((self + 0x80u)));
    c.putF((self + 0x8Cu), top);
    newLine = 1;
    c.call(0x2B0480u, 0x2AF818u, {I(self), I(sp)}); // func_002B0480
    shifted = 0;
    c.call(0x2A4E58u, 0x2AF84Cu, {I(c.u32(0x3C2380u)), I(0x80808080u), I(33), I(6), I(0xFFFFFFFFu)}, {1.0f, 1.0f, 1.0f}); // cFont_setDrawState
    c.call(0x2A4FA0u, 0x2AF854u, {I(c.u32(0x3C2380u))}); // func_002A4FA0
    c.put32((c.u32(0x3C2380u) + 0x2A070u), 9);
    c.putF((c.u32(0x3C2380u) + 0x2A068u), (fmul((fmul(c.f32(sp), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u)))));
    c.putF((c.u32(0x3C2380u) + 0x2A06Cu), (fmul((fmul(c.f32(sp), c.f32((self + 0x40u)))), c.f32((self + 0x48u)))));
    c.call(0x2A52E8u, 0x2AF8B8u, {I(c.u32(0x3C2380u)), I(static_cast<uint32_t>(c.s32((sp + 0x4u))))}); // func_002A52E8
    c.call(0x2A58A0u, 0x2AF8C4u, {I(c.u32(0x3C2380u)), I(c.s32((self + 0x58u)))}); // func_002A58A0
    c.call(0x2A58D8u, 0x2AF8D0u, {I(c.u32(0x3C2380u)), I(static_cast<uint32_t>(c.s32((self + 0x5Cu))))}); // func_002A58D8
    c.call(0x2B0830u, 0x2AF8E8u, {I(self), I(c.u32((self + 0x64u))), I(sp), I((sp + 0x20u))}); // cMessDrawFont_measureLineHeight
    y = c.f32((self + 0x8Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(((c.s32((self + 0x6Cu)) <= c.s32((self + 0x1Cu))) && ((c.u32((self + 0x10u)) == 0x0u) || (c.u32((self + 0x10u)) >= c.u32((self + 0x64u))))) && ((static_cast<int32_t>(c.u16(c.u32((self + 0x64u)))) & 0xFF00) != 0x8000))) break;
        c.loop();
        {
            if (newLine != 0)
            {
                c.copy((sp + 0x10u), sp, 0xCu);
                c.call(0x2B0700u, 0x2AF924u, {I(self), I(c.u32((self + 0x64u))), I((sp + 0x10u)), I((self + 0x78u)), I((self + 0x7Cu))}); // cMessDrawFont_measureText
                c.call(0x2B0830u, 0x2AF938u, {I(self), I(c.u32((self + 0x64u))), I(sp), I((sp + 0x20u))}); // cMessDrawFont_measureLineHeight
                newLine = 0;
            }
            if ((static_cast<int32_t>(c.u16(c.u32((self + 0x64u)))) >> 15) != 0)
            {
                c.call(0x2B04C0u, 0x2AF954u, {I(self), I(c.u32((self + 0x64u))), I(sp)}); // func_002B04C0
                t1 = static_cast<int32_t>(c.v0());
                if (t1 == 0)
                {
                    c.call(0x2B0028u, 0x2AF968u, {I(self), I(sp)}); // cMessDrawFont_execCommand
                }
                c.call(0x2AF068u, 0x2AF974u, {I16(c.u16(c.u32((self + 0x64u))))}); // cMessCommon_isHighCodeEnd
                t2 = static_cast<int32_t>(c.v0());
                if (t2 != 0)
                {
                    newLine = 1;
                    c.putF((self + 0x88u), c.f32((self + 0x80u)));
                    c.putF((self + 0x8Cu), (fadd((fadd(y, c.f32((self + 0x7Cu)))), (fmul(c.f32((self + 0x30u)), c.f32((self + 0x48u)))))));
                    y = c.f32((self + 0x8Cu));
                }
            }
            else
            {
                h = (fmul((fmul(c.f32(sp), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
                if (!feq(h, c.f32((sp + 0x20u))))
                {
                    c.putF((self + 0x8Cu), y);
                    if (c.s32(0x747A0Cu) == 0)
                    {
                        c.putF((self + 0x8Cu), (fadd(y, (fsub((fmul(c.f32((sp + 0x20u)), 26.0f)), (fmul(h, 26.0f)))))));
                    }
                    else
                    {
                        c.putF((self + 0x8Cu), (fadd(y, (fsub((fmul(c.f32((sp + 0x20u)), 32.0f)), (fmul(h, 32.0f)))))));
                    }
                    shifted = 1;
                }
                else
                {
                    if (shifted == 1)
                    {
                        c.putF((self + 0x8Cu), y);
                        shifted = 0;
                    }
                }
                c.call(0x2AFC08u, 0x2AFA34u, {I(self), I(sp)}); // func_002AFC08
                t3 = static_cast<uint32_t>(c.v0());
                c.put32((self + 0x68u), t3);
            }
            c.call(0x2B0908u, 0x2AFA48u, {I(self), I(c.u32((self + 0x64u))), I(sp)}); // cMessDrawFont_measureCode
            t4 = c.f0();
            adv = t4;
            if (!feq(adv, 0.0f))
            {
                c.call(0x2B12A0u, 0x2AFA6Cu, {I(c.u32((self + 0x64u)))}); // func_002B12A0
                t5 = static_cast<int32_t>(c.v0());
                if (t5 == 0)
                {
                    if (((c.s32(self) >> 2) & 1) != 0)
                    {
                        c.call(0x2B0EB8u, 0x2AFA94u, {I(self), I(c.u32((self + 0x64u)))}); // cMessDrawFont_isListedCode
                        t6 = static_cast<int32_t>(c.v0());
                        if (t6 != 0)
                        {
                            c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fmul((fmul((fmul(c.f32(sp), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u)))), 16.0f))));
                        }
                        else
                        {
                            if (c.s32(0x747A0Cu) == 0)
                            {
                                c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fmul((fmul((fmul(c.f32(sp), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u)))), 26.0f))));
                            }
                            else
                            {
                                c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fmul((fmul((fmul(c.f32(sp), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u)))), 32.0f))));
                            }
                        }
                    }
                    else
                    {
                        c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fadd(adv, (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u))))))));
                    }
                }
                else
                {
                    if (c.s32(0x747A0Cu) == 0)
                    {
                        c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fmul((fmul((fmul(c.f32(sp), c.f32((self + 0x40u)))), c.f32((self + 0x48u)))), 26.0f))));
                    }
                    else
                    {
                        c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fmul((fmul((fmul(c.f32(sp), c.f32((self + 0x40u)))), c.f32((self + 0x48u)))), 32.0f))));
                    }
                }
            }
            c.call(0x2AF218u, 0x2AFB4Cu, {I(c.u32((self + 0x64u)))}); // cScriptCmd_getTicks
            t7 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x6Cu), add(c.s32((self + 0x6Cu)), t7));
            c.call(0x2AF1F8u, 0x2AFB64u, {I(static_cast<uint32_t>(c.u16(c.u32((self + 0x64u)))))}); // cMessCommon_getCodeSize
            t8 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x64u), c.u32((self + 0x64u)) + (static_cast<uint32_t>(t8) * 2u));
        }
    }
    c.call(0x2A5930u, 0x2AFBBCu, {I(c.u32(0x3C2380u))}); // BuildGifPacket_2A5930
    if (outW != 0x0u)
    {
        c.putF(outW, c.f32((self + 0x70u)));
    }
    if (outH != 0x0u)
    {
        c.putF(outH, c.f32((self + 0x74u)));
    }
done:
    return c.leave();
}

// ---- src/cod/002afc08.c

// func_002AFC08
template <class Env>
bool f2AFC08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t frame{};
    uint32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<uint32_t>(c.arg(1));
    c.call(0x2AFC48u, 0x2AFC3Cu, {I(self), I(c.u32((self + 0x4u))), I(c.u32((self + 0x64u))), I(c.u32((self + 0x68u))), I(frame), I((sub(c.s32((self + 0x1Cu)), c.s32((self + 0x6Cu)))))}, {c.f32((self + 0x88u)), c.f32((self + 0x8Cu))}); // func_002AFC48
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00113768.c

// func_002AFC48
template <class Env>
bool f2AFC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    float y{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    uint32_t frame{};
    int32_t left{};
    uint32_t r{};
    int32_t fl{};
    int32_t t1{};
    int32_t t2{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    frame = static_cast<uint32_t>(c.arg(4));
    left = static_cast<int32_t>(c.arg(5));
    if (a3 == 0x0u)
    {
        goto L1_keep;
    }
    if (a2 != (a1 + static_cast<uint32_t>(static_cast<int32_t>(c.u16(a3))) * 2u))
    {
        goto L1_keep;
    }
    a3 = (a3 + static_cast<uint32_t>((add((mul(static_cast<int32_t>(c.u16((a3 + 0x4u))), 2)), 6))));
    r = 0x0u;
    if (static_cast<int32_t>(c.u16(a3)) != 0xFFFF)
    {
        r = a3;
    }
    goto L2_done;
    L1_keep:;
    r = a3;
    L2_done:;
    fl = c.s32(self);
    if ((fl & 1) != 0)
    {
        y = (fadd(y, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u))))));
    }
    if (((fl >> 1) & 1) != 0)
    {
        c.call(0x2A52E8u, 0x2AFD0Cu, {I(c.u32(0x3C2380u)), I(0xFF000000u)}); // func_002A52E8
        c.putF((c.u32(0x3C2380u) + 0x2A068u), (fmul((fmul(c.f32(frame), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u)))));
        c.putF((c.u32(0x3C2380u) + 0x2A06Cu), (fmul((fmul(c.f32(frame), c.f32((self + 0x40u)))), c.f32((self + 0x48u)))));
        c.call(0x2B12A0u, 0x2AFD5Cu, {I(a2)}); // func_002B12A0
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.call(0x2A53A8u, 0x2AFD8Cu, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(c.u16(a2)))}, {(fadd(x, 2.0f)), (fadd(y, 2.0f)), 65535.0f}); // func_002A53A8
        }
    }
    else
    {
        c.call(0x2A52E8u, 0x2AFDA0u, {I(c.u32(0x3C2380u)), I(static_cast<uint32_t>(c.s32((frame + 0x4u))))}); // func_002A52E8
        c.putF((c.u32(0x3C2380u) + 0x2A068u), (fmul((fmul(c.f32(frame), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u)))));
        c.putF((c.u32(0x3C2380u) + 0x2A06Cu), (fmul((fmul(c.f32(frame), c.f32((self + 0x40u)))), c.f32((self + 0x48u)))));
        c.call(0x2B12A0u, 0x2AFDF0u, {I(a2)}); // func_002B12A0
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            if (c.s32((self + 0x4Cu)) != 3)
            {
                c.call(0x2B1300u, 0x2AFE24u, {I(a2)}, {x, y, (fmul((fmul(c.f32(frame), c.f32((self + 0x40u)))), c.f32((self + 0x48u))))}); // func_002B1300
            }
        }
        else
        {
            c.call(0x2A53A8u, 0x2AFE50u, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(c.u16(a2)))}, {x, y, 65535.0f}); // func_002A53A8
            if ((c.s32((frame + 0x8u)) & 1) != 0)
            {
                c.call(0x2A53A8u, 0x2AFE80u, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(c.u16(a2)))}, {(fadd(x, 1.0f)), (fadd(y, 1.0f)), 65535.0f}); // func_002A53A8
                c.call(0x2A53A8u, 0x2AFE98u, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(c.u16(a2)))}, {(fadd(x, 1.0f)), (fsub(y, 1.0f)), 65535.0f}); // func_002A53A8
            }
        }
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002afed0.c

// func_002AFED0
template <class Env>
bool f2AFED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    float x{};
    float y{};
    uint32_t frame{};
    int32_t n{};
    uint32_t p{};
    uint32_t msg{};
    uint32_t ruby{};
    int32_t count{};
    float w{};
    uint32_t t1{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    float t4{};
    int32_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    x = c.argF(0);
    y = c.argF(1);
    frame = static_cast<uint32_t>(c.arg(2));
    n = static_cast<int32_t>(c.arg(3));
    count = 0;
    c.call(0x2AEAD0u, 0x2AFF28u, {I(c.s32(0x3C23A4u)), I16(id)}); // cMessage_getMessageAddr
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    msg = p;
    c.call(0x2AEB00u, 0x2AFF38u, {I(c.s32(0x3C23A4u)), I16(id)}); // cMessage_getRubyAddr
    t2 = static_cast<uint32_t>(c.v0());
    ruby = t2;
    once0 = 0u;
    for (;;)
    {
        if (!(count <= n)) break;
        {
            if ((static_cast<int32_t>(c.u16(p)) >> 15) != 0)
            {
                if ((static_cast<int32_t>(c.u16(p)) & 0xFF00) == 0x8000)
                {
                    break;
                }
            }
            else
            {
                c.call(0x2AFC48u, 0x2AFF70u, {I(self), I(msg), I(p), I(ruby), I(frame), I((sub(n, count)))}, {x, y}); // func_002AFC48
                t3 = static_cast<uint32_t>(c.v0());
                ruby = t3;
            }
            c.call(0x2B0908u, 0x2AFF84u, {I(self), I(p), I(frame)}); // cMessDrawFont_measureCode
            t4 = c.f0();
            w = t4;
            if (!feq(w, 0.0f))
            {
                x = fadd(x, (fadd(w, (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u)))))));
            }
            c.call(0x2AF218u, 0x2AFFBCu, {I(p)}); // cScriptCmd_getTicks
            t5 = static_cast<int32_t>(c.v0());
            count = add(count, t5);
            c.call(0x2AF1F8u, 0x2AFFC8u, {I(static_cast<uint32_t>(c.u16(p)))}); // cMessCommon_getCodeSize
            t6 = static_cast<int32_t>(c.v0());
            p = p + (static_cast<uint32_t>(t6) * 2u);
        }
        c.loop();
    }
done:
    return c.leave();
}
}

extern const Function kCode2A[233] = {
    {"func_002A02D0", 0x2A02D0u, &callEntry<&f2A02D0<kamite::native::RealEnv>>},
    {"func_002A0608", 0x2A0608u, &callEntry<&f2A0608<kamite::native::RealEnv>>},
    {"classCFILTER_TAG_Filter_main", 0x2A0940u, &callEntry<&f2A0940<kamite::native::RealEnv>>},
    {"func_002A0C60", 0x2A0C60u, &callEntry<&f2A0C60<kamite::native::RealEnv>>},
    {"func_002A10E8", 0x2A10E8u, &callEntry<&f2A10E8<kamite::native::RealEnv>>},
    {"func_002A1640", 0x2A1640u, &callEntry<&f2A1640<kamite::native::RealEnv>>},
    {"func_002A1BF8", 0x2A1BF8u, &callEntry<&f2A1BF8<kamite::native::RealEnv>>},
    {"func_002A2358", 0x2A2358u, &loopEntry<&f2A2358<kamite::native::RealEnv>>},
    {"func_002A2818", 0x2A2818u, &loopEntry<&f2A2818<kamite::native::RealEnv>>},
    {"SortPair_quicksort", 0x2A2D60u, &callEntry<&f2A2D60<kamite::native::RealEnv>>},
    {"func_002A2ED0", 0x2A2ED0u, &callEntry<&f2A2ED0<kamite::native::RealEnv>>},
    {"Fil_clut_set", 0x2A35E8u, &callEntry<&f2A35E8<kamite::native::RealEnv>>},
    {"katVu0ViewVolumeClip", 0x2A38E8u, &leafEntry<&f2A38E8<kamite::native::RealEnv>>},
    {"func_002A3930", 0x2A3930u, &leafEntry<&f2A3930<kamite::native::RealEnv>>},
    {"func_002A39A8", 0x2A39A8u, &callEntry<&f2A39A8<kamite::native::RealEnv>>},
    {"func_002A48A8", 0x2A48A8u, &leafEntry<&f2A48A8<kamite::native::RealEnv>>},
    {"func_002A4950", 0x2A4950u, &callEntry<&f2A4950<kamite::native::RealEnv>>},
    {"func_002A4970", 0x2A4970u, &callEntry<&f2A4970<kamite::native::RealEnv>>},
    {"func_002A4B20", 0x2A4B20u, &leafEntry<&f2A4B20<kamite::native::RealEnv>>},
    {"func_002A4B88", 0x2A4B88u, &leafEntry<&f2A4B88<kamite::native::RealEnv>>},
    {"func_002A4BA0", 0x2A4BA0u, &leafEntry<&f2A4BA0<kamite::native::RealEnv>>},
    {"func_002A4C00", 0x2A4C00u, &leafEntry<&f2A4C00<kamite::native::RealEnv>>},
    {"cFont_setMessageTextures", 0x2A4C38u, &callEntry<&f2A4C38<kamite::native::RealEnv>>},
    {"cFont_setTextureAddr", 0x2A4CB0u, &loopEntry<&f2A4CB0<kamite::native::RealEnv>>},
    {"DebugView_printShown", 0x2A4DF8u, &callEntry<&f2A4DF8<kamite::native::RealEnv>>},
    {"cFont_setDrawState", 0x2A4E58u, &callEntry<&f2A4E58<kamite::native::RealEnv>>},
    {"func_002A4ED8", 0x2A4ED8u, &leafEntry<&f2A4ED8<kamite::native::RealEnv>>},
    {"func_002A4F30", 0x2A4F30u, &leafEntry<&f2A4F30<kamite::native::RealEnv>>},
    {"func_002A4FA0", 0x2A4FA0u, &leafEntry<&f2A4FA0<kamite::native::RealEnv>>},
    {"func_002A4FD8", 0x2A4FD8u, &callEntry<&f2A4FD8<kamite::native::RealEnv>>},
    {"func_002A52E8", 0x2A52E8u, &callEntry<&f2A52E8<kamite::native::RealEnv>>},
    {"func_002A53A8", 0x2A53A8u, &callEntry<&f2A53A8<kamite::native::RealEnv>>},
    {"func_002A58A0", 0x2A58A0u, &callEntry<&f2A58A0<kamite::native::RealEnv>>},
    {"func_002A58D8", 0x2A58D8u, &leafEntry<&f2A58D8<kamite::native::RealEnv>>},
    {"BuildGifPacket_2A5930", 0x2A5930u, &callEntry<&f2A5930<kamite::native::RealEnv>>},
    {"func_002A5AD0", 0x2A5AD0u, &callEntry<&f2A5AD0<kamite::native::RealEnv>>},
    {"func_002A5B00", 0x2A5B00u, &leafEntry<&f2A5B00<kamite::native::RealEnv>>},
    {"GameInitObj_start", 0x2A5B18u, &callEntry<&f2A5B18<kamite::native::RealEnv>>},
    {"GameLoop_stageClearToState3", 0x2A5D40u, &callEntry<&f2A5D40<kamite::native::RealEnv>>},
    {"System_initPools", 0x2A5D80u, &callEntry<&f2A5D80<kamite::native::RealEnv>>},
    {"cGame_gameLoop", 0x2A6690u, &callEntry<&f2A6690<kamite::native::RealEnv>>},
    {"func_002A67D0", 0x2A67D0u, &callEntry<&f2A67D0<kamite::native::RealEnv>>},
    {"cGame_setReleaseActiveHeap", 0x2A6C18u, &callEntry<&f2A6C18<kamite::native::RealEnv>>},
    {"cGame_isReleaseActiveHeap", 0x2A6C50u, &leafEntry<&f2A6C50<kamite::native::RealEnv>>},
    {"func_002A6C78", 0x2A6C78u, &loopEntry<&f2A6C78<kamite::native::RealEnv>>},
    {"func_002A6FF8", 0x2A6FF8u, &callEntry<&f2A6FF8<kamite::native::RealEnv>>},
    {"func_002A71B0", 0x2A71B0u, &callEntry<&f2A71B0<kamite::native::RealEnv>>},
    {"RecPool_dispatchUsed", 0x2A71F0u, &callEntry<&f2A71F0<kamite::native::RealEnv>>},
    {"arrayFree", 0x2A7280u, &callEntry<&f2A7280<kamite::native::RealEnv>>},
    {"func_002A72C8", 0x2A72C8u, &callEntry<&f2A72C8<kamite::native::RealEnv>>},
    {"func_002A7308", 0x2A7308u, &leafEntry<&f2A7308<kamite::native::RealEnv>>},
    {"func_002A7318", 0x2A7318u, &callEntry<&f2A7318<kamite::native::RealEnv>>},
    {"cGameObj__dtor", 0x2A73C8u, &callEntry<&f2A73C8<kamite::native::RealEnv>>},
    {"cGameObj_isClip", 0x2A7448u, &callEntry<&f2A7448<kamite::native::RealEnv>>},
    {"func_002A74E0", 0x2A74E0u, &callEntry<&f2A74E0<kamite::native::RealEnv>>},
    {"func_002A7CA0", 0x2A7CA0u, &leafEntry<&f2A7CA0<kamite::native::RealEnv>>},
    {"func_002A7CD0", 0x2A7CD0u, &callEntry<&f2A7CD0<kamite::native::RealEnv>>},
    {"func_002A8038", 0x2A8038u, &callEntry<&f2A8038<kamite::native::RealEnv>>},
    {"func_002A84A8", 0x2A84A8u, &callEntry<&f2A84A8<kamite::native::RealEnv>>},
    {"InitRenderStruct_2A8608", 0x2A8608u, &callEntry<&f2A8608<kamite::native::RealEnv>>},
    {"func_002A8718", 0x2A8718u, &callEntry<&f2A8718<kamite::native::RealEnv>>},
    {"func_002A87E8", 0x2A87E8u, &callEntry<&f2A87E8<kamite::native::RealEnv>>},
    {"cGameObjSortEnt_pushHeap", 0x2A8A08u, &loopEntry<&f2A8A08<kamite::native::RealEnv>>},
    {"cGameObjSortEnt_adjustHeap", 0x2A8AA8u, &callEntry<&f2A8AA8<kamite::native::RealEnv>>},
    {"cGameObjSortEnt_makeHeap", 0x2A8B90u, &callEntry<&f2A8B90<kamite::native::RealEnv>>},
    {"cGameObjSortEnt_sortHeap", 0x2A8C48u, &callEntry<&f2A8C48<kamite::native::RealEnv>>},
    {"cGameObjSortEnt_partialSort", 0x2A8D30u, &callEntry<&f2A8D30<kamite::native::RealEnv>>},
    {"cGameObjSortEnt_unguardedPartition", 0x2A8E48u, &loopEntry<&f2A8E48<kamite::native::RealEnv>>},
    {"func_002A8EF0", 0x2A8EF0u, &callEntry<&f2A8EF0<kamite::native::RealEnv>>},
    {"cGameObjSortEnt_unguardedLinearInsert", 0x2A9098u, &loopEntry<&f2A9098<kamite::native::RealEnv>>},
    {"cGameObjSortEnt_insertionSort", 0x2A9100u, &callEntry<&f2A9100<kamite::native::RealEnv>>},
    {"func_002A9210", 0x2A9210u, &callEntry<&f2A9210<kamite::native::RealEnv>>},
    {"cGameObjSortEnt_finalInsertionSort", 0x2A9288u, &callEntry<&f2A9288<kamite::native::RealEnv>>},
    {"cGameObj__tf", 0x2A9300u, &callEntry<&f2A9300<kamite::native::RealEnv>>},
    {"cGameObj_setSuspend", 0x2A9350u, &leafEntry<&f2A9350<kamite::native::RealEnv>>},
    {"cGameObj_getLockOnPos", 0x2A93A8u, &callEntry<&f2A93A8<kamite::native::RealEnv>>},
    {"cGameObj_setPos", 0x2A93D0u, &leafEntry<&f2A93D0<kamite::native::RealEnv>>},
    {"cGameObj_setRot", 0x2A9420u, &leafEntry<&f2A9420<kamite::native::RealEnv>>},
    {"cGameObj_getPos", 0x2A9458u, &leafEntry<&f2A9458<kamite::native::RealEnv>>},
    {"cGameObj_getRot", 0x2A9460u, &leafEntry<&f2A9460<kamite::native::RealEnv>>},
    {"cGameObj_getHitCheckPos", 0x2A9468u, &callEntry<&f2A9468<kamite::native::RealEnv>>},
    {"Arena_init", 0x2A9498u, &callEntry<&f2A9498<kamite::native::RealEnv>>},
    {"func_002A94F0", 0x2A94F0u, &leafEntry<&f2A94F0<kamite::native::RealEnv>>},
    {"func_002A9528", 0x2A9528u, &leafEntry<&f2A9528<kamite::native::RealEnv>>},
    {"cHeap_allocFirstFit", 0x2A9538u, &callEntry<&f2A9538<kamite::native::RealEnv>>},
    {"func_002A9620", 0x2A9620u, &leafEntry<&f2A9620<kamite::native::RealEnv>>},
    {"func_002A9648", 0x2A9648u, &leafEntry<&f2A9648<kamite::native::RealEnv>>},
    {"cHeap_free", 0x2A9680u, &leafEntry<&f2A9680<kamite::native::RealEnv>>},
    {"func_002A96C0", 0x2A96C0u, &leafEntry<&f2A96C0<kamite::native::RealEnv>>},
    {"func_002A96D8", 0x2A96D8u, &callEntry<&f2A96D8<kamite::native::RealEnv>>},
    {"func_002A9708", 0x2A9708u, &loopEntry<&f2A9708<kamite::native::RealEnv>>},
    {"func_002A9790", 0x2A9790u, &leafEntry<&f2A9790<kamite::native::RealEnv>>},
    {"func_002A97A0", 0x2A97A0u, &leafEntry<&f2A97A0<kamite::native::RealEnv>>},
    {"func_002A9800", 0x2A9800u, &leafEntry<&f2A9800<kamite::native::RealEnv>>},
    {"func_002A9860", 0x2A9860u, &leafEntry<&f2A9860<kamite::native::RealEnv>>},
    {"cHeatSys__ctor", 0x2A98A8u, &leafEntry<&f2A98A8<kamite::native::RealEnv>>},
    {"cHeatSys__dtor", 0x2A98D8u, &callEntry<&f2A98D8<kamite::native::RealEnv>>},
    {"cHeatSys_Initialize", 0x2A9908u, &callEntry<&f2A9908<kamite::native::RealEnv>>},
    {"cHeatSys_AddHeatGage", 0x2A9978u, &callEntry<&f2A9978<kamite::native::RealEnv>>},
    {"cHeatSys_SubHeatGage", 0x2A9AD0u, &callEntry<&f2A9AD0<kamite::native::RealEnv>>},
    {"cHeatSys_UpdateHeatLv", 0x2A9B50u, &callEntry<&f2A9B50<kamite::native::RealEnv>>},
    {"cHeatSys_GetHeatLv", 0x2A9BC0u, &leafEntry<&f2A9BC0<kamite::native::RealEnv>>},
    {"cHeatSys_UpdateHeatMax", 0x2A9BF0u, &callEntry<&f2A9BF0<kamite::native::RealEnv>>},
    {"cHeatSys_SetHeatGage", 0x2A9C58u, &callEntry<&f2A9C58<kamite::native::RealEnv>>},
    {"func_002A9C90", 0x2A9C90u, &leafEntry<&f2A9C90<kamite::native::RealEnv>>},
    {"cHeatSys_GetHeatRatio", 0x2A9C98u, &leafEntry<&f2A9C98<kamite::native::RealEnv>>},
    {"cHeatSys_SetHeatMode", 0x2A9CC8u, &callEntry<&f2A9CC8<kamite::native::RealEnv>>},
    {"func_002A9D28", 0x2A9D28u, &leafEntry<&f2A9D28<kamite::native::RealEnv>>},
    {"func_002A9D30", 0x2A9D30u, &callEntry<&f2A9D30<kamite::native::RealEnv>>},
    {"GetOrInit_460D50_2A9D60", 0x2A9D60u, &callEntry<&f2A9D60<kamite::native::RealEnv>>},
    {"func_002A9DA0", 0x2A9DA0u, &callEntry<&f2A9DA0<kamite::native::RealEnv>>},
    {"cIDBase", 0x2A9DC0u, &callEntry<&f2A9DC0<kamite::native::RealEnv>>},
    {"cIDBase_clear", 0x2A9DF8u, &loopEntry<&f2A9DF8<kamite::native::RealEnv>>},
    {"cIDBase_initialize", 0x2A9EA0u, &callEntry<&f2A9EA0<kamite::native::RealEnv>>},
    {"cIDBase_setPackedMessData", 0x2A9F30u, &callEntry<&f2A9F30<kamite::native::RealEnv>>},
    {"cIDBase_release", 0x2AA078u, &callEntry<&f2AA078<kamite::native::RealEnv>>},
    {"cIDBase_setWorkFromData", 0x2AA0D0u, &callEntry<&f2AA0D0<kamite::native::RealEnv>>},
    {"cIDBase_buildEntries", 0x2AA1E0u, &callEntry<&f2AA1E0<kamite::native::RealEnv>>},
    {"cIDBase_initEntry", 0x2AA2D0u, &leafEntry<&f2AA2D0<kamite::native::RealEnv>>},
    {"cIDBase_initIDWork", 0x2AA3D8u, &callEntry<&f2AA3D8<kamite::native::RealEnv>>},
    {"cIDBase_getIDWork", 0x2AA410u, &loopEntry<&f2AA410<kamite::native::RealEnv>>},
    {"cIDBase_linkParents", 0x2AA480u, &loopEntry<&f2AA480<kamite::native::RealEnv>>},
    {"cIDBase_setDispFamily", 0x2AA538u, &callEntry<&f2AA538<kamite::native::RealEnv>>},
    {"cIDBase_setDispParent", 0x2AA598u, &callEntry<&f2AA598<kamite::native::RealEnv>>},
    {"cIDBase_setDispChildren", 0x2AA5F0u, &callEntry<&f2AA5F0<kamite::native::RealEnv>>},
    {"cIDBase_calcEntries", 0x2AA6E0u, &callEntry<&f2AA6E0<kamite::native::RealEnv>>},
    {"cIDBase_move", 0x2AAA40u, &callEntry<&f2AAA40<kamite::native::RealEnv>>},
    {"cIDBase_stepJitter", 0x2AABA0u, &loopEntry<&f2AABA0<kamite::native::RealEnv>>},
    {"cIDBase_trans", 0x2AAC28u, &callEntry<&f2AAC28<kamite::native::RealEnv>>},
    {"cIDBase_transTex", 0x2AAEF0u, &callEntry<&f2AAEF0<kamite::native::RealEnv>>},
    {"cIDBase_transSprite", 0x2AAFF0u, &callEntry<&f2AAFF0<kamite::native::RealEnv>>},
    {"cIDBase_transText", 0x2AB0B8u, &callEntry<&f2AB0B8<kamite::native::RealEnv>>},
    {"cIDBase_transIcon", 0x2AB2A0u, &callEntry<&f2AB2A0<kamite::native::RealEnv>>},
    {"cIDBase_transPanel", 0x2AB360u, &callEntry<&f2AB360<kamite::native::RealEnv>>},
    {"func_002AB9A8", 0x2AB9A8u, &callEntry<&f2AB9A8<kamite::native::RealEnv>>},
    {"cIDBase_resetAnim", 0x2ABA78u, &callEntry<&f2ABA78<kamite::native::RealEnv>>},
    {"cIDBase_restartAnim", 0x2ABBE8u, &callEntry<&f2ABBE8<kamite::native::RealEnv>>},
    {"func_002ABC18", 0x2ABC18u, &leafEntry<&f2ABC18<kamite::native::RealEnv>>},
    {"func_002ABC30", 0x2ABC30u, &loopEntry<&f2ABC30<kamite::native::RealEnv>>},
    {"func_002ABCE8", 0x2ABCE8u, &leafEntry<&f2ABCE8<kamite::native::RealEnv>>},
    {"func_002ABD30", 0x2ABD30u, &leafEntry<&f2ABD30<kamite::native::RealEnv>>},
    {"func_002ABD78", 0x2ABD78u, &leafEntry<&f2ABD78<kamite::native::RealEnv>>},
    {"func_002ABDC0", 0x2ABDC0u, &leafEntry<&f2ABDC0<kamite::native::RealEnv>>},
    {"cIDBase_stepMoveAnim", 0x2AC048u, &callEntry<&f2AC048<kamite::native::RealEnv>>},
    {"func_002AC1C0", 0x2AC1C0u, &callEntry<&f2AC1C0<kamite::native::RealEnv>>},
    {"IdEnt_stepCurveRotation", 0x2AC298u, &callEntry<&f2AC298<kamite::native::RealEnv>>},
    {"func_002AC378", 0x2AC378u, &callEntry<&f2AC378<kamite::native::RealEnv>>},
    {"KeyRec_findSegment", 0x2AC538u, &loopEntry<&f2AC538<kamite::native::RealEnv>>},
    {"func_002AC5B0", 0x2AC5B0u, &callEntry<&f2AC5B0<kamite::native::RealEnv>>},
    {"Curve_sample", 0x2AC650u, &callEntry<&f2AC650<kamite::native::RealEnv>>},
    {"func_002AC6E0", 0x2AC6E0u, &callEntry<&f2AC6E0<kamite::native::RealEnv>>},
    {"func_002AC878", 0x2AC878u, &loopEntry<&f2AC878<kamite::native::RealEnv>>},
    {"func_002AC9B8", 0x2AC9B8u, &callEntry<&f2AC9B8<kamite::native::RealEnv>>},
    {"func_002ACBE8", 0x2ACBE8u, &callEntry<&f2ACBE8<kamite::native::RealEnv>>},
    {"func_002ACC28", 0x2ACC28u, &leafEntry<&f2ACC28<kamite::native::RealEnv>>},
    {"func_002ACC50", 0x2ACC50u, &callEntry<&f2ACC50<kamite::native::RealEnv>>},
    {"cIDManager_systemInit", 0x2ACC70u, &callEntry<&f2ACC70<kamite::native::RealEnv>>},
    {"func_002ACCD8", 0x2ACCD8u, &callEntry<&f2ACCD8<kamite::native::RealEnv>>},
    {"cIDManager_setIDData", 0x2ACCF8u, &callEntry<&f2ACCF8<kamite::native::RealEnv>>},
    {"func_002ACD78", 0x2ACD78u, &leafEntry<&f2ACD78<kamite::native::RealEnv>>},
    {"cIDManager_getTexAddr", 0x2ACDC8u, &loopEntry<&f2ACDC8<kamite::native::RealEnv>>},
    {"cIDManager_getTexAddr_2ACE28", 0x2ACE28u, &callEntry<&f2ACE28<kamite::native::RealEnv>>},
    {"cIDManager_allocBufRun", 0x2ACE48u, &callEntry<&f2ACE48<kamite::native::RealEnv>>},
    {"func_002ACF30", 0x2ACF30u, &loopEntry<&f2ACF30<kamite::native::RealEnv>>},
    {"cIDManager_getLocalFileName", 0x2ACFA8u, &callEntry<&f2ACFA8<kamite::native::RealEnv>>},
    {"func_002AD108", 0x2AD108u, &loopEntry<&f2AD108<kamite::native::RealEnv>>},
    {"func_002AD1B0", 0x2AD1B0u, &callEntry<&f2AD1B0<kamite::native::RealEnv>>},
    {"func_002AD218", 0x2AD218u, &callEntry<&f2AD218<kamite::native::RealEnv>>},
    {"func_002AD238", 0x2AD238u, &loopEntry<&f2AD238<kamite::native::RealEnv>>},
    {"func_002AD288", 0x2AD288u, &callEntry<&f2AD288<kamite::native::RealEnv>>},
    {"func_002AD2B8", 0x2AD2B8u, &callEntry<&f2AD2B8<kamite::native::RealEnv>>},
    {"func_002AD590", 0x2AD590u, &callEntry<&f2AD590<kamite::native::RealEnv>>},
    {"func_002AD748", 0x2AD748u, &callEntry<&f2AD748<kamite::native::RealEnv>>},
    {"func_002ADC70", 0x2ADC70u, &callEntry<&f2ADC70<kamite::native::RealEnv>>},
    {"func_002ADF50", 0x2ADF50u, &callEntry<&f2ADF50<kamite::native::RealEnv>>},
    {"func_002AE1C8", 0x2AE1C8u, &loopEntry<&f2AE1C8<kamite::native::RealEnv>>},
    {"Cloth_AddWind", 0x2AE218u, &callEntry<&f2AE218<kamite::native::RealEnv>>},
    {"func_002AE3D0", 0x2AE3D0u, &leafEntry<&f2AE3D0<kamite::native::RealEnv>>},
    {"SlotIds_sendSetup", 0x2AE3F0u, &callEntry<&f2AE3F0<kamite::native::RealEnv>>},
    {"cMc_Move", 0x2AE650u, &callEntry<&f2AE650<kamite::native::RealEnv>>},
    {"cMc_Trans", 0x2AE718u, &callEntry<&f2AE718<kamite::native::RealEnv>>},
    {"cMc_startLoadRunRelease", 0x2AE740u, &callEntry<&f2AE740<kamite::native::RealEnv>>},
    {"cMc_startLoadRunReleaseB", 0x2AE7F0u, &callEntry<&f2AE7F0<kamite::native::RealEnv>>},
    {"func_002AE940", 0x2AE940u, &callEntry<&f2AE940<kamite::native::RealEnv>>},
    {"func_002AE970", 0x2AE970u, &callEntry<&f2AE970<kamite::native::RealEnv>>},
    {"cMenu_loadDataTables", 0x2AE990u, &callEntry<&f2AE990<kamite::native::RealEnv>>},
    {"cMessage_initWinList", 0x2AEA18u, &callEntry<&f2AEA18<kamite::native::RealEnv>>},
    {"cMessage_getMessageAddr", 0x2AEAD0u, &leafEntry<&f2AEAD0<kamite::native::RealEnv>>},
    {"cMessage_getRubyAddr", 0x2AEB00u, &leafEntry<&f2AEB00<kamite::native::RealEnv>>},
    {"func_002AEB50", 0x2AEB50u, &leafEntry<&f2AEB50<kamite::native::RealEnv>>},
    {"cMessage_create", 0x2AEB68u, &callEntry<&f2AEB68<kamite::native::RealEnv>>},
    {"cMessage_deleteWorkId", 0x2AEBF8u, &callEntry<&f2AEBF8<kamite::native::RealEnv>>},
    {"cMessage_deleteMessNo", 0x2AEC40u, &callEntry<&f2AEC40<kamite::native::RealEnv>>},
    {"cMessage_deleteAll", 0x2AEC88u, &callEntry<&f2AEC88<kamite::native::RealEnv>>},
    {"cMessage_closeAll", 0x2AECD0u, &callEntry<&f2AECD0<kamite::native::RealEnv>>},
    {"cMessage_searchWorkId", 0x2AED10u, &loopEntry<&f2AED10<kamite::native::RealEnv>>},
    {"func_002AED40", 0x2AED40u, &loopEntry<&f2AED40<kamite::native::RealEnv>>},
    {"cMessage_closeMessNo", 0x2AED70u, &callEntry<&f2AED70<kamite::native::RealEnv>>},
    {"cMessage_ckMessage", 0x2AEDA0u, &callEntry<&f2AEDA0<kamite::native::RealEnv>>},
    {"func_002AEDC0", 0x2AEDC0u, &loopEntry<&f2AEDC0<kamite::native::RealEnv>>},
    {"cMessage_closeMessNo8", 0x2AEDF0u, &callEntry<&f2AEDF0<kamite::native::RealEnv>>},
    {"Queue_insertSorted", 0x2AEE40u, &callEntry<&f2AEE40<kamite::native::RealEnv>>},
    {"cMessage_releaseWin", 0x2AEF10u, &callEntry<&f2AEF10<kamite::native::RealEnv>>},
    {"func_002AEF90", 0x2AEF90u, &leafEntry<&f2AEF90<kamite::native::RealEnv>>},
    {"func_002AEF98", 0x2AEF98u, &leafEntry<&f2AEF98<kamite::native::RealEnv>>},
    {"cMessage_updateAll", 0x2AEFA8u, &callEntry<&f2AEFA8<kamite::native::RealEnv>>},
    {"func_002AF028", 0x2AF028u, &callEntry<&f2AF028<kamite::native::RealEnv>>},
    {"cMessCommon_isHighCodeEnd", 0x2AF068u, &callEntry<&f2AF068<kamite::native::RealEnv>>},
    {"cMessCommon_isPageEndCode", 0x2AF0B8u, &leafEntry<&f2AF0B8<kamite::native::RealEnv>>},
    {"cMessCommon_getCodeSize", 0x2AF1F8u, &leafEntry<&f2AF1F8<kamite::native::RealEnv>>},
    {"cScriptCmd_getTicks", 0x2AF218u, &callEntry<&f2AF218<kamite::native::RealEnv>>},
    {"func_002AF348", 0x2AF348u, &loopEntry<&f2AF348<kamite::native::RealEnv>>},
    {"func_002AF380", 0x2AF380u, &callEntry<&f2AF380<kamite::native::RealEnv>>},
    {"cMessDrawFont_setEnvInit", 0x2AF3F8u, &callEntry<&f2AF3F8<kamite::native::RealEnv>>},
    {"cMessDrawFont_setMessage", 0x2AF590u, &callEntry<&f2AF590<kamite::native::RealEnv>>},
    {"cMessDrawFont_setBodyData", 0x2AF628u, &leafEntry<&f2AF628<kamite::native::RealEnv>>},
    {"cMessDrawFont_setRubyData", 0x2AF638u, &leafEntry<&f2AF638<kamite::native::RealEnv>>},
    {"cMessDrawFont_setDrawCounter", 0x2AF648u, &leafEntry<&f2AF648<kamite::native::RealEnv>>},
    {"cMessDrawFont_setDrawPos", 0x2AF658u, &leafEntry<&f2AF658<kamite::native::RealEnv>>},
    {"func_002AF668", 0x2AF668u, &leafEntry<&f2AF668<kamite::native::RealEnv>>},
    {"func_002AF678", 0x2AF678u, &leafEntry<&f2AF678<kamite::native::RealEnv>>},
    {"func_002AF688", 0x2AF688u, &leafEntry<&f2AF688<kamite::native::RealEnv>>},
    {"func_002AF698", 0x2AF698u, &leafEntry<&f2AF698<kamite::native::RealEnv>>},
    {"func_002AF6A8", 0x2AF6A8u, &leafEntry<&f2AF6A8<kamite::native::RealEnv>>},
    {"func_002AF6B8", 0x2AF6B8u, &leafEntry<&f2AF6B8<kamite::native::RealEnv>>},
    {"func_002AF6E0", 0x2AF6E0u, &leafEntry<&f2AF6E0<kamite::native::RealEnv>>},
    {"func_002AF708", 0x2AF708u, &leafEntry<&f2AF708<kamite::native::RealEnv>>},
    {"func_002AF710", 0x2AF710u, &leafEntry<&f2AF710<kamite::native::RealEnv>>},
    {"func_002AF720", 0x2AF720u, &leafEntry<&f2AF720<kamite::native::RealEnv>>},
    {"cMessDrawFont_draw", 0x2AF728u, &callEntry<&f2AF728<kamite::native::RealEnv>>},
    {"func_002AFC08", 0x2AFC08u, &callEntry<&f2AFC08<kamite::native::RealEnv>>},
    {"func_002AFC48", 0x2AFC48u, &callEntry<&f2AFC48<kamite::native::RealEnv>>},
    {"func_002AFED0", 0x2AFED0u, &callEntry<&f2AFED0<kamite::native::RealEnv>>},
};
}
