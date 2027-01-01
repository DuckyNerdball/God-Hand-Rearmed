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

// ---- ntb/src/classCFILTER_TAG.cpp

// classCFILTER_TAG::blendSmall (func_002A02D0)
template <class Env>
bool f2A02D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t from{};
    int32_t to{};
    int32_t x{};
    int32_t y{};
    int32_t alpha{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<int32_t>(c.arg(1));
    to = static_cast<int32_t>(c.arg(2));
    x = static_cast<int32_t>(c.arg(3));
    y = static_cast<int32_t>(c.arg(4));
    alpha = static_cast<int32_t>(c.arg(5));
    y = y >> 1;
    c.call(0x299868u, 0x2A0328u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0340u, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0388u, {I(self), I(77), I((((static_cast<uint64_t>((quotient((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(to))), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A03A0u, {I(self), I(67), I((UINT64_C(0x64) | (static_cast<uint64_t>(alpha) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A040Cu, {I(self), I(7), I((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(from)))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A041Cu, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x2A0498u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 32))) | (static_cast<uint64_t>((add((mul(i, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A04C0u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A0508u, {I(self), I(13), I(((static_cast<uint64_t>((add((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16)), x))) | (static_cast<uint64_t>((add((mul(c.s32(0x586B80u), 16)), y))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A0564u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C118Cu), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A05A0u, {I(self), I(5), I(((static_cast<uint64_t>((add(0x8000, x))) | (static_cast<uint64_t>((add((mul((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 16)), y))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
done:
    return c.leave();
}

// classCFILTER_TAG::addSmall (func_002A0608)
template <class Env>
bool f2A0608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t from{};
    int32_t to{};
    int32_t x{};
    int32_t y{};
    int32_t alpha{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<int32_t>(c.arg(1));
    to = static_cast<int32_t>(c.arg(2));
    x = static_cast<int32_t>(c.arg(3));
    y = static_cast<int32_t>(c.arg(4));
    alpha = static_cast<int32_t>(c.arg(5));
    y = y >> 1;
    c.call(0x299868u, 0x2A0660u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0678u, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A06C0u, {I(self), I(77), I((((static_cast<uint64_t>((quotient((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(to))), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A06D8u, {I(self), I(67), I((UINT64_C(0x68) | (static_cast<uint64_t>(alpha) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0744u, {I(self), I(7), I((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + (c.u32(0x3C11C8u) * static_cast<uint32_t>(from)))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0754u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x2A07D0u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A07F8u, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) | (static_cast<uint64_t>(static_cast<uint32_t>((mul(c.s32((self + 0x10018u)), 16)))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A0840u, {I(self), I(13), I(((static_cast<uint64_t>((add((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16)), x))) | (static_cast<uint64_t>((add((mul(c.s32(0x586B80u), 16)), y))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A089Cu, {I(self), I(3), I((static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) | (static_cast<uint64_t>(static_cast<uint32_t>((add((mul((quotient(c.s32(0x3C118Cu), 2)), 16)), (mul(c.s32((self + 0x10018u)), 18)))))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A08D8u, {I(self), I(5), I(((static_cast<uint64_t>((add(0x8000, x))) | (static_cast<uint64_t>((add((mul((add(c.s32(0x586B80u), (quotient(c.s32(0x3C118Cu), 2)))), 16)), y))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.put32((self + 0x10018u), c.s32((self + 0x10018u)) ^ 1);
done:
    return c.leave();
}

// classCFILTER_TAG::Filter_main (classCFILTER_TAG_Filter_main)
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
    c.call(0x2998D8u, 0x2A0988u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x2A099Cu, {I(self), I(59), I(UINT64_C(0x8000000000))}); // classCFILTER_TAG::addReg
    if (((!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0)) && ((((c.u64((self + 0x140C8u)) & UINT64_C(0x80)) != 0) || ((c.u64((self + 0x14098u)) & UINT64_C(0x2)) != 0)) || ((c.u64((self + 0x140C8u)) & UINT64_C(0x4018)) != 0))))
    {
        c.call(0x299DE0u, 0x2A09E0u, {I(self)}); // classCFILTER_TAG::drawDepthAlpha
    }
    if ((c.u64((self + 0x140C8u)) & UINT64_C(0x100)) != 0)
    {
        c.call(0x29F7D8u, 0x2A0A00u, {I(self)}); // classCFILTER_TAG::drawAfterImage
    }
    if ((c.u64((self + 0x140C8u)) & UINT64_C(0x2)) != 0)
    {
        c.call(0x29AC10u, 0x2A0A18u, {I(self)}); // classCFILTER_TAG::drawBlur
    }
    if ((c.u64((self + 0x140C8u)) & UINT64_C(0x20)) != 0)
    {
        c.call(0x29BAB8u, 0x2A0A30u, {I(self)}); // classCFILTER_TAG::drawCrossBlur
    }
    if ((((c.u64((self + 0x140C8u)) & UINT64_C(0x40)) != 0) && (!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0))))
    {
        c.call(0x29CE70u, 0x2A0A4Cu, {I(self)}); // classCFILTER_TAG::drawColorClut
    }
    if ((((c.u64((self + 0x140C8u)) & UINT64_C(0x80)) != 0) && (!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0))))
    {
        c.call(0x29DA70u, 0x2A0A68u, {I(self)}); // classCFILTER_TAG::drawColorClut2
    }
    if ((((c.u64((self + 0x140C8u)) & UINT64_C(0x8)) != 0) && (!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0))))
    {
        c.call(0x29E8E0u, 0x2A0A84u, {I(self)}); // classCFILTER_TAG::drawDepthBlur
    }
    if ((((c.u64((self + 0x140C8u)) & UINT64_C(0x4000)) != 0) && (!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0))))
    {
        c.call(0x2A39A8u, 0x2A0AA0u, {I(self)}); // classCFILTER_TAG::drawDepthBlur2
    }
    if ((((c.u64((self + 0x140C8u)) & UINT64_C(0x10)) != 0) && (!((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0))))
    {
        c.call(0x29E2C0u, 0x2A0ABCu, {I(self)}); // classCFILTER_TAG::drawAlphaClut
    }
    if ((c.u64((self + 0x14098u)) & UINT64_C(0x1)) != 0)
    {
        c.call(0x2A0C60u, 0x2A0AD4u, {I(self)}); // classCFILTER_TAG::drawAlphaLevel
    }
    if ((c.u64((self + 0x14098u)) & UINT64_C(0x2)) != 0)
    {
        c.call(0x2A10E8u, 0x2A0AECu, {I(self)}); // classCFILTER_TAG::drawDepthLevel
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
        c.call(0x2A1640u, 0x2A0B20u, {I(self)}); // classCFILTER_TAG::drawGray
    }
    if (((((c.u64((self + 0x140C8u)) & UINT64_C(0x400)) != 0) || ((c.u32(0x747A24u) & 0x20000u) != 0)) || ((c.u64((self + 0x140C8u)) & UINT64_C(0x1000)) != 0)))
    {
        c.call(0x2A1BF8u, 0x2A0B5Cu, {I(self)}); // classCFILTER_TAG::drawMonoClut
    }
    else
    {
        c.put8((self + 0x19AD8u), 0u);
        c.put16((self + 0x19ADAu), 0u);
    }
    c.call(0x299908u, 0x2A0B80u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x2998D8u, 0x2A0B90u, {I(self), I8(1u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x2A0BA0u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0BB0u, {I(self), I(25), I(c.u64((pSys + 0x490u)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0BC4u, {I(self), I(79), I(UINT64_C(0xA0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0BD4u, {I(self), I(72), I(UINT64_C(0x50000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0C00u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0C30u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299908u, 0x2A0C38u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299948u, 0x2A0C40u, {I(self)}); // classCFILTER_TAG::flush
done:
    return c.leave();
}

// classCFILTER_TAG::drawAlphaLevel (func_002A0C60)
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
    c.call(0x299868u, 0x2A0CB8u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0CFCu, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0D40u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0D68u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0D78u, {I(self), I(67), I(UINT64_C(0x2A))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0D90u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0DA0u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0DB8u, {I(self), I(9), I(UINT64_C(0x3F0003F00))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0E08u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0E18u, {I(self), I(21), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0E28u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0E3Cu, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0E74u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0EA0u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0EE4u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299908u, 0x2A0EECu, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299A28u, 0x2A0F00u, {I(self), I(0x1C04), I(0x3C1B00u)}); // classCFILTER_TAG::loadClut
    c.call(0x2998D8u, 0x2A0F10u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x2A0F20u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0F30u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0F68u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0F90u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0FA4u, {I(self), I(59), I(UINT64_C(0x8000000000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A0FFCu, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x0)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1010u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1048u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1074u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A10B8u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
done:
    return c.leave();
}

// classCFILTER_TAG::drawDepthLevel (func_002A10E8)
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
    c.call(0x299868u, 0x2A1138u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1178u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A11C8u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1200u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1210u, {I(self), I(67), I(UINT64_C(0x2A))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1234u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1244u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A125Cu, {I(self), I(9), I(UINT64_C(0x3F0003F00))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A12B8u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(disp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A12C8u, {I(self), I(21), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A12D8u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A12ECu, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1324u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1354u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1188u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C1194u), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1398u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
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
    c.call(0x299908u, 0x2A13ECu, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299A28u, 0x2A1408u, {I(self), I(0x1C04), I(0x3C1F00u)}); // classCFILTER_TAG::loadClut
    c.call(0x2998D8u, 0x2A1418u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x2A1428u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1438u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1474u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A14A4u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A14B8u, {I(self), I(59), I(UINT64_C(0x8000000000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A14D0u, {I(self), I(67), I(UINT64_C(0x8000000044))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1530u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1544u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1588u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A15BCu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A160Cu, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
done:
    return c.leave();
}

// classCFILTER_TAG::drawGray (func_002A1640)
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
    c.call(0x299868u, 0x2A1698u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A16A8u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A16F8u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1740u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A175Cu, {I(self), I(65), I(UINT64_C(0x1FE000001FF0000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A178Cu, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A17D8u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11B8u), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A17F0u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x2999D0u, 0x2A1800u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg2
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x2A1868u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((mul(c.s32(0x3C118Cu), 2)), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A1880u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A18BCu, {I(self), I(13), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 8)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A18E8u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul((mul(c.s32(0x3C118Cu), 2)), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A1930u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 8)), 16))) | (static_cast<uint64_t>((mul((add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.call(0x299908u, 0x2A1960u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299A28u, 0x2A1978u, {I(self), I(0x1C04), I(0x3C1200u)}); // classCFILTER_TAG::loadClut
    c.call(0x2998D8u, 0x2A1988u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x2A1998u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A19A8u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A19E0u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1A0Cu, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1A20u, {I(self), I(59), I(UINT64_C(0x8000000000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1A7Cu, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x0)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x2A1AD8u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A1AF4u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A1B30u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A1B5Cu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A1BA0u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_2 = add(i_2, 1);
    }
done:
    return c.leave();
}

// classCFILTER_TAG::drawMonoClut (func_002A1BF8)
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
    c.call(0x299868u, 0x2A1D80u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1D98u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1DF4u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x2000000)) | UINT64_C(0x3FFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1E3Cu, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1E58u, {I(self), I(65), I(UINT64_C(0x1FE000001FF0000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1E8Cu, {I(self), I(9), I((((UINT64_C(0xA) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((mul(c.s32(0x3C118Cu), 2))) << 34)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1ED8u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x200000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>((add(c.s32(0x3C11B8u), 1))) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1EF0u, {I(self), I(79), I(UINT64_C(0x10A0000F8))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A1F00u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x299868u, 0x2A1F60u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub((mul(c.s32(0x3C118Cu), 2)), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A1F78u, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A1FB4u, {I(self), I(13), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 8)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A1FE0u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 9))) | (static_cast<uint64_t>((add((mul((mul(c.s32(0x3C118Cu), 2)), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A2028u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 8)), 16))) | (static_cast<uint64_t>((mul((add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i = add(i, 1);
    }
    c.call(0x2A2ED0u, 0x2A2078u, {I((self + 0x142D0u)), I(0x5A0780u), I(0), I(0x80808080u)}); // makeClut
    c.call(0x299908u, 0x2A2084u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299A28u, 0x2A2094u, {I(self), I(0x1C04), I(0x5A0780u)}); // classCFILTER_TAG::loadClut
    c.call(0x2998D8u, 0x2A20A4u, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x2A20B4u, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A20C4u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A20FCu, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A2128u, {I(self), I(65), I((((UINT64_C(0x0) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A213Cu, {I(self), I(59), I(UINT64_C(0x8000000000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A2164u, {I(self), I(67), I((UINT64_C(0x44) | (static_cast<uint64_t>(c.u8((self + 0x19AD8u))) << 32)))}); // classCFILTER_TAG::addReg
    c.put8((self + 0x19AD8u), 0x80u);
    c.put16((self + 0x19ADAu), static_cast<uint16_t>(c.s32(0x3C1180u)));
    c.call(0x299868u, 0x2A21D0u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x2A2230u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A224Cu, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A2288u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A22B4u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(static_cast<int32_t>(c.u16((self + 0x19ADAu))), 16)), 9))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 9))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A22FCu, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), static_cast<int32_t>(c.u16((self + 0x19ADAu))))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_2 = add(i_2, 1);
    }
done:
    return c.leave();
}

// classCFILTER_TAG::saveFilter (func_002A2358)
template <class Env>
bool f2A2358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pData{};
    uint32_t pWork{};
    self = static_cast<uint32_t>(c.arg(0));
    pData = static_cast<uint32_t>(c.arg(1));
    pWork = static_cast<uint32_t>(c.arg(2));
    c.put64(pData, c.u64(pWork));
    c.copy((pData + 0x8u), (pWork + 0x78u), 0x64u);
    c.copy((pData + 0x6Cu), (pWork + 0xDCu), 0x64u);
    c.copy((pData + 0xD0u), (pWork + 0x140u), 0x64u);
    c.copy((pData + 0x134u), (pWork + 0x1A4u), 0x64u);
    c.copy((pData + 0x1FCu), (pWork + 0x14u), 0x64u);
    c.copy((pData + 0x198u), (pWork + 0x274u), 0x64u);
    c.putF((pData + 0x260u), 0.0f);
    c.putF((pData + 0x264u), 255.0f);
    c.put8((pData + 0x268u), c.u8((pWork + 0x26Cu)));
    c.put8((pData + 0x269u), c.u8((pWork + 0x26Du)));
    c.put8((pData + 0x26Au), c.u8((pWork + 0x10u)));
    c.put8((pData + 0x26Bu), 0u);
    c.put16((pData + 0x26Cu), c.s16((pWork + 0x26Eu)));
    c.put16((pData + 0x26Eu), c.s16((pWork + 0x270u)));
    c.put16((pData + 0x270u), c.u16((pWork + 0x272u)));
    c.put16((pData + 0x272u), 0u);
done:
    return c.leave();
}

// classCFILTER_TAG::setRoomFilter (func_002A2818)
template <class Env>
bool f2A2818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t pWork{};
    uint32_t pData{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    pWork = 0x59ACC8u;
    pData = 0x0u;
    switch (no)
    {
        case 0:;
        pData = 0x59B228u;
        break;
        case 1:;
        pData = 0x59B4A0u;
        break;
        case 2:;
        pData = 0x59B718u;
        break;
        case 3:;
        pData = 0x59B990u;
        break;
        case 4:;
        pData = 0x59BC08u;
        break;
        case 5:;
        pData = 0x59AFB0u;
        break;
    }
    c.put64(pWork, c.u64(pData));
    c.copy((pWork + 0x78u), (pData + 0x8u), 0x64u);
    c.copy((pWork + 0xDCu), (pData + 0x6Cu), 0x64u);
    c.copy((pWork + 0x140u), (pData + 0xD0u), 0x64u);
    c.copy((pWork + 0x1A4u), (pData + 0x134u), 0x64u);
    c.copy((pWork + 0x274u), (pData + 0x198u), 0x64u);
    c.copy((pWork + 0x14u), (pData + 0x1FCu), 0x64u);
    c.put8((pWork + 0x26Cu), c.u8((pData + 0x268u)));
    c.put8((pWork + 0x10u), c.u8((pData + 0x26Au)));
    c.put8((pWork + 0x26Du), c.u8((pData + 0x269u)));
    c.putF((pWork + 0x8u), c.f32((pData + 0x260u)));
    c.putF((pWork + 0xCu), c.f32((pData + 0x264u)));
    c.put16((pWork + 0x26Eu), c.s16((pData + 0x26Cu)));
    c.put16((pWork + 0x270u), c.s16((pData + 0x26Eu)));
    c.put16((pWork + 0x272u), c.u16((pData + 0x270u)));
    result = pData;
done:
    c.returnI(result);
    return c.leave();
}

// sortPoint (SortPair_quicksort)
template <class Env>
bool f2A2D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPos{};
    uint32_t pColor{};
    int32_t left{};
    int32_t right{};
    int32_t i{};
    int32_t j{};
    int16_t mid{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int16_t pos{};
    uint32_t color{};
    pPos = static_cast<uint32_t>(c.arg(0));
    pColor = static_cast<uint32_t>(c.arg(1));
    left = static_cast<int32_t>(c.arg(2));
    right = static_cast<int32_t>(c.arg(3));
    i = left;
    j = right;
    mid = c.s16((pPos + static_cast<uint32_t>((quotient((add(left, right)), 2))) * 2u));
    for (;;)
    {
        {
            once1 = 0u;
            for (;;)
            {
                if (!(static_cast<int32_t>(c.s16((pPos + static_cast<uint32_t>(i) * 2u))) < static_cast<int32_t>(mid))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    i = add(i, 1);
                }
            }
            once2 = 0u;
            for (;;)
            {
                if (!(static_cast<int32_t>(mid) < static_cast<int32_t>(c.s16((pPos + static_cast<uint32_t>(j) * 2u))))) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    j = sub(j, 1);
                }
            }
            if (i >= j)
            {
                break;
            }
            pos = c.s16((pPos + static_cast<uint32_t>(i) * 2u));
            c.put16((pPos + static_cast<uint32_t>(i) * 2u), c.s16((pPos + static_cast<uint32_t>(j) * 2u)));
            c.put16((pPos + static_cast<uint32_t>(j) * 2u), pos);
            color = c.u32((pColor + static_cast<uint32_t>(i) * 4u));
            c.put32((pColor + static_cast<uint32_t>(i) * 4u), c.u32((pColor + static_cast<uint32_t>(j) * 4u)));
            c.put32((pColor + static_cast<uint32_t>(j) * 4u), color);
            i = add(i, 1);
            j = sub(j, 1);
        }
        c.loop();
    }
    if (left < (sub(i, 1)))
    {
        c.toItself(0x2A2EB0u, {I(pPos), I(pColor), I(left), I((sub(i, 1)))});
        f2A2D60(env, ctx);
        c.fromItself(); // sortPoint__FPsPUiii
    }
    if ((add(j, 1)) < right)
    {
        c.toItself(0x2A2EB0u, {I(pPos), I(pColor), I((add(j, 1))), I(right)});
        f2A2D60(env, ctx);
        c.fromItself(); // sortPoint__FPsPUiii
    }
done:
    return c.leave();
}

// makeClut (func_002A2ED0)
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
        c.call(0x2A2D60u, 0x2A304Cu, {I((o0 + 0x24u)), I((o0 + 0x4u)), I(0), I((sub(colorNum, 1)))}); // sortPoint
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
        c.call(0x2A2D60u, 0x2A33FCu, {I((o0 + 0x54u)), I((o0 + 0x34u)), I(0), I((sub(alphaNum, 1)))}); // sortPoint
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

// Fil_clut_set (Fil_clut_set)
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
        c.call(0x2A2ED0u, 0x2A36E4u, {I(0x59ACDCu), I(0x4A6100u), I(0), I(0x80808080u)}); // makeClut
        break;
        case 1u:;
        c.call(0x2A2ED0u, 0x2A36E4u, {I(0x59ADA4u), I(0x4A6100u), I(0), I(0x80808080u)}); // makeClut
        break;
        case 2u:;
        c.call(0x2A2ED0u, 0x2A36E4u, {I(0x59AE08u), I(0x4A6100u), I(1), I(0x80808080u)}); // makeClut
        break;
        case 4u:;
        c.call(0x2A2ED0u, 0x2A36A8u, {I(0x59AD40u), I(0x4A6100u), I(1), I(0u)}); // makeClut
        break;
        case 5u:;
        c.call(0x2A2ED0u, 0x2A36E4u, {I(0x59AE6Cu), I(0x4A6100u), I(0), I(0x80808080u)}); // makeClut
        break;
        case 6u:;
        c.call(0x2A2ED0u, 0x2A36E4u, {I(0x59AED0u), I(0x4A6100u), I(0), I(0x80808080u)}); // makeClut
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

// ApplyMatrixClip (katVu0ViewVolumeClip)
template <class Env>
bool f2A38E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t mtx{};
    uint32_t src{};
    uint32_t flag{};
    uint32_t t1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    __m128 vf8 = c.vf(8);
    __m128 vf12 = c.vf(12);
    __m128 acc = c.acc();
    dst = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    src = static_cast<uint32_t>(c.arg(2));
    vf4 = c.quad(mtx);
    vf5 = c.quad((mtx + 0x10u));
    vf6 = c.quad((mtx + 0x20u));
    vf7 = c.quad((mtx + 0x30u));
    vf8 = c.quad(src);
    acc = PS2_VMUL(vf4, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(0, 0, 0, 0)));
    acc = PS2_VMADD(acc, vf5, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(1, 1, 1, 1)));
    acc = PS2_VMADD(acc, vf6, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(2, 2, 2, 2)));
    vf12 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(3, 3, 3, 3)));
    vclip(ctx, vf12, vf12);
    c.putQuad(dst, vf12);
    t1 = static_cast<uint32_t>(ctx->vu0_clip_flags & 0xFFFFFFu);
    flag = t1;
    result = flag;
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

// ApplyMatrixClipNext (func_002A3930)
template <class Env>
bool f2A3930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    uint32_t flag{};
    uint32_t t1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    __m128 vf8 = c.vf(8);
    __m128 vf12 = c.vf(12);
    __m128 acc = c.acc();
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    vf8 = c.quad(src);
    acc = PS2_VMUL(vf4, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(0, 0, 0, 0)));
    acc = PS2_VMADD(acc, vf5, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(1, 1, 1, 1)));
    acc = PS2_VMADD(acc, vf6, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(2, 2, 2, 2)));
    vf12 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(3, 3, 3, 3)));
    vclip(ctx, vf12, vf12);
    c.putQuad(dst, vf12);
    t1 = static_cast<uint32_t>(ctx->vu0_clip_flags & 0xFFFFFFu);
    flag = t1;
    result = flag;
done:
    c.setVf(8, vf8);
    c.setVf(12, vf12);
    c.returnI(result);
    return c.leave();
}

// classCFILTER_TAG::drawDepthBlur2 (func_002A39A8)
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
    c.call(0x299908u, 0x2A3BE8u, {I(self)}); // classCFILTER_TAG::endGif
    c.call(0x299A28u, 0x2A3BFCu, {I(self), I(0x1C04), I(o0)}); // classCFILTER_TAG::loadClut
    c.call(0x2998D8u, 0x2A3C0Cu, {I(self), I8(0u), I(UINT64_C(0xE))}); // classCFILTER_TAG::beginGif
    c.call(0x299868u, 0x2A3C24u, {I(self), I(9), I(UINT64_C(0x3F0003F05))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3C34u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3C44u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3C90u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3CE0u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFFFFFF00000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3CF4u, {I(self), I(59), I(UINT64_C(0x8000000000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3D04u, {I(self), I(21), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3D60u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(disp) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x1B00000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C1180u), 128)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x299868u, 0x2A3DC0u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A3DDCu, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A3E14u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A3E48u, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1188u), 16)), 8))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C1194u), 16)), 8))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A3E78u, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_2 = add(i_2, 1);
    }
    c.call(0x299868u, 0x2A3EB0u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3F00u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3F48u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3F58u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3FB4u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(frame) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A3FC4u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x299868u, 0x2A4020u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_3, 32))) | (static_cast<uint64_t>((add((mul(i_3, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A4038u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A404Cu, {I(self), I(3), I(UINT64_C(0x80008))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A408Cu, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A40BCu, {I(self), I(3), I((static_cast<uint64_t>((add((mul(c.s32(0x3C1180u), 16)), 8))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 8))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A40ECu, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_3 = add(i_3, 1);
    }
    c.call(0x299868u, 0x2A4124u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A4174u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A41BCu, {I(self), I(77), I((((static_cast<uint64_t>((quotient((c.u32(0x3C11ACu) + c.u32(0x3C11C8u)), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A41CCu, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A4228u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A4238u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_4 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i_4 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.call(0x299868u, 0x2A4290u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_4, 32))) | (static_cast<uint64_t>((add((mul(i_4, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A42A8u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A42B8u, {I(self), I(3), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A42FCu, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A432Cu, {I(self), I(3), I((static_cast<uint64_t>((mul((quotient(c.s32(0x3C1180u), 2)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x3C11B4u), 16))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A435Cu, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_4 = add(i_4, 1);
    }
    c.call(0x299868u, 0x2A4394u, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A43E4u, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((add((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16)), half))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A4420u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A4430u, {I(self), I(72), I(UINT64_C(0x30000))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A44A0u, {I(self), I(7), I((((((((((((static_cast<uint64_t>((c.u32(0x3C11ACu) + c.u32(0x3C11C8u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A44B0u, {I(self), I(21), I(UINT64_C(0x60))}); // classCFILTER_TAG::addReg
    i_5 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(i_5 < (quotient(c.s32(0x3C1180u), 64)))) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.call(0x299868u, 0x2A4508u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_5, 32))) | (static_cast<uint64_t>((add((mul(i_5, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11B4u), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A4520u, {I(self), I(0), I(UINT64_C(0x316))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A4530u, {I(self), I(3), I(UINT64_C(0x0))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A4574u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A45A4u, {I(self), I(3), I((static_cast<uint64_t>((mul((quotient(c.s32(0x3C1180u), 2)), 16))) | (static_cast<uint64_t>((mul(c.s32(0x3C11B4u), 16))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A45D4u, {I(self), I(5), I(((UINT64_C(0x8000) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11B4u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
        }
        i_5 = add(i_5, 1);
    }
    c.call(0x299868u, 0x2A460Cu, {I(self), I(63), I(UINT64_C(0xFF))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A465Cu, {I(self), I(25), I((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 32)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A466Cu, {I(self), I(0), I(UINT64_C(0x356))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A46A4u, {I(self), I(77), I((((static_cast<uint64_t>((quotient(frame, 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A46BCu, {I(self), I(67), I(UINT64_C(0x8000000044))}); // classCFILTER_TAG::addReg
    c.call(0x299868u, 0x2A4718u, {I(self), I(7), I((((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x20000000)) | (static_cast<uint64_t>(c.s32(0x3C11BCu)) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x800000000)) | UINT64_C(0x3808000000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)))}); // classCFILTER_TAG::addReg
    i_6 = 0;
    once5 = 0u;
    for (;;)
    {
        if (!(i_6 < (quotient(c.s32(0x3C1180u), 32)))) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            c.call(0x299868u, 0x2A4778u, {I(self), I(65), I((((static_cast<uint64_t>((mul(i_6, 32))) | (static_cast<uint64_t>((add((mul(i_6, 32)), 31))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 48)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A4794u, {I(self), I(3), I(UINT64_C(0x100010))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A47D0u, {I(self), I(13), I(((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A480Cu, {I(self), I(3), I((static_cast<uint64_t>((add((mul((quotient(c.s32(0x3C1180u), 2)), 16)), 16))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C11B4u), 16)), 16))) << 16)))}); // classCFILTER_TAG::addReg
            c.call(0x299868u, 0x2A4850u, {I(self), I(5), I(((static_cast<uint64_t>((mul((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 16))) << 16)) | UINT64_C(0xFFFF00000000)))}); // classCFILTER_TAG::addReg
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

// ---- ntb/src/cFont.cpp

// cFont::systemInit (func_002A4970)
template <class Env>
bool f2A4970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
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
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32(0x747A0Cu))
    {
        case 0:;
        c.call(0x31CCF0u, 0x2A49B8u, {I(c.u32(0x7479F8u)), I(0x44ACE0u), I(0u)}); // SearchData
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2A49D4u, {I(c.u32(0x7479F8u)), I(0x44ACE8u), I(0u)}); // SearchData
        t2 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A49E8u, {I(self), I(0u), I(t1), I(t2)}); // cFont::setTextureAddr
        c.call(0x31CCF0u, 0x2A49F8u, {I(c.u32(0x7479F8u)), I(0x44ACE0u), I(1u)}); // SearchData
        t3 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2A4A0Cu, {I(c.u32(0x7479F8u)), I(0x44ACE8u), I(1u)}); // SearchData
        t4 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A4A20u, {I(self), I(1u), I(t3), I(t4)}); // cFont::setTextureAddr
        c.call(0x31CCF0u, 0x2A4A30u, {I(c.u32(0x7479F8u)), I(0x44ACE0u), I(2u)}); // SearchData
        t5 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2A4A44u, {I(c.u32(0x7479F8u)), I(0x44ACE8u), I(2u)}); // SearchData
        t6 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A4A58u, {I(self), I(4u), I(t5), I(t6)}); // cFont::setTextureAddr
        break;
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        case 5:;
        case 6:;
        c.call(0x31CCF0u, 0x2A4A84u, {I(c.u32(0x7479F8u)), I(0x44ACE0u), I(0u)}); // SearchData
        t7 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2A4AA0u, {I(c.u32(0x7479F8u)), I(0x44ACE8u), I(0u)}); // SearchData
        t8 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A4AB4u, {I(self), I(0u), I(t7), I(t8)}); // cFont::setTextureAddr
        c.call(0x31CCF0u, 0x2A4AC4u, {I(c.u32(0x7479F8u)), I(0x44ACE0u), I(0u)}); // SearchData
        t9 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2A4AD8u, {I(c.u32(0x7479F8u)), I(0x44ACE8u), I(1u)}); // SearchData
        t10 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A4AECu, {I(self), I(4u), I(t9), I(t10)}); // cFont::setTextureAddr
        break;
    }
    c.put32((self + 0x2A08Cu), 0u);
done:
    return c.leave();
}

// cFont::getWidth (func_002A4B20)
template <class Env>
bool f2A4B20(Env &env, R5900Context *ctx)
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
        result = static_cast<int16_t>(((c.s32(0x747A0Cu) == 0) ? 8u : 4u));
        goto done;
    }
    pChar = ((c.u32(((self + static_cast<uint32_t>(((static_cast<int32_t>(code) & 0xF000) >> 12)) * 16u) + 0x4u)) + static_cast<uint32_t>((static_cast<int32_t>(code) & 4095)) * 4u) + 0x8u);
    result = static_cast<int16_t>((add((sub(static_cast<int32_t>(static_cast<uint32_t>(c.bits(pChar, 20u, 6u, 4u))), static_cast<int32_t>(static_cast<uint32_t>(c.bits(pChar, 8u, 6u, 4u))))), 1)));
done:
    c.returnI(result);
    return c.leave();
}

// cFont::getHeight (func_002A4B88)
template <class Env>
bool f2A4B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t code{};
    int16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint16_t>(c.arg(1));
    result = c.s16(((self + static_cast<uint32_t>(((static_cast<int32_t>(code) & 0xF000) >> 12)) * 16u) + 0xEu));
done:
    c.returnI(result);
    return c.leave();
}

// cFont::getLetterHeight (func_002A4BA0)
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

// cFont::getAttr (func_002A4C00)
template <class Env>
bool f2A4C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t code{};
    uint32_t pChar{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint16_t>(c.arg(1));
    pChar = ((c.u32(((self + static_cast<uint32_t>(((static_cast<int32_t>(code) & 0xF000) >> 12)) * 16u) + 0x4u)) + static_cast<uint32_t>((static_cast<int32_t>(code) & 4095)) * 4u) + 0x8u);
    result = static_cast<uint8_t>(static_cast<uint32_t>(c.bits(pChar, 0u, 8u, 4u)));
done:
    c.returnI(result);
    return c.leave();
}

// cFont::roomInit (cFont_setMessageTextures)
template <class Env>
bool f2A4C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x31CCF0u, 0x2A4C6Cu, {I(c.u32(0x747A4Cu)), I(0x44ACE0u), I(static_cast<uint32_t>(c.s32(0x747A0Cu)))}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x31CCF0u, 0x2A4C84u, {I(c.u32(0x747A4Cu)), I(0x44ACE8u), I(static_cast<uint32_t>(c.s32(0x747A0Cu)))}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2A4CB0u, 0x2A4C98u, {I(self), I(2u), I(t1), I(t2)}); // cFont::setTextureAddr
done:
    return c.leave();
}

// cFont::setTextureAddr (cFont_setTextureAddr)
template <class Env>
bool f2A4CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t kind{};
    uint32_t pTexData{};
    uint32_t pTableData{};
    uint32_t pTex{};
    uint32_t pTable{};
    uint32_t pBase{};
    uint32_t pTrans{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint32_t>(c.arg(1));
    pTexData = static_cast<uint32_t>(c.arg(2));
    pTableData = static_cast<uint32_t>(c.arg(3));
    pTex = pTexData;
    pTable = pTableData;
    if (!(pTex != 0))
    {
        goto done;
    }
    if (!(pTable != 0))
    {
        goto done;
    }
    if ((((((static_cast<int32_t>(c.u16(pTable)) == 0) || (static_cast<int32_t>(c.u16((pTable + 0x2u))) == 0)) || (static_cast<int32_t>(c.u16((pTable + 0x4u))) == 0)) || (static_cast<int32_t>(c.u8((pTable + 0x6u))) == 0)) || (static_cast<int32_t>(c.u8((pTable + 0x7u))) == 0)))
    {
        goto done;
    }
    if ((((((c.s32(pTex) == 0) || (static_cast<int32_t>(c.u16((pTex + 0x4u))) == 0)) || (static_cast<int32_t>(c.u16((pTex + 0x6u))) == 0)) || (c.s32((pTex + 0x8u)) == 0)) || (c.s32((pTex + 0xCu)) == 0)))
    {
        goto done;
    }
    c.put32((self + kind * 16u), pTex);
    c.put32(((self + kind * 16u) + 0x4u), pTable);
    c.put16(((self + kind * 16u) + 0x8u), static_cast<int16_t>(c.u16((pTable + 0x2u))));
    c.put16(((self + kind * 16u) + 0xAu), static_cast<int16_t>(c.u16((pTable + 0x4u))));
    c.put16(((self + kind * 16u) + 0xCu), static_cast<int16_t>(c.u8((pTable + 0x6u))));
    c.put16(((self + kind * 16u) + 0xEu), static_cast<int16_t>(c.u8((pTable + 0x7u))));
    if (!((static_cast<uint32_t>(c.s32(pTex)) & 0x80000000u) != 0))
    {
        pBase = (pTex + static_cast<uint32_t>(c.s32((pTex + 0x8u))));
        i = 0u;
        pTrans = pBase;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(c.u16((pTex + 0x10u))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32((pTrans + 0x4u), c.u32((pTrans + 0x4u)) + pBase);
                pTrans = pTrans + 16u;
            }
            i = i + 1u;
        }
        pTrans = (pTex + static_cast<uint32_t>(c.s32((pTex + 0xCu))));
        pBase = pTrans;
        i = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(c.u16((pTex + 0x12u))))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.put32((pTrans + 0x4u), c.u32((pTrans + 0x4u)) + pBase);
                pTrans = pTrans + 16u;
            }
            i = i + 1u;
        }
        c.put32(pTex, static_cast<int32_t>(static_cast<uint32_t>(c.s32(pTex)) | 0x80000000u));
    }
done:
    return c.leave();
}

// cFont::move (DebugView_printShown)
template <class Env>
bool f2A4DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A4ED8u, 0x2A4E0Cu, {I(self)}); // cFont::resetPacket
    c.call(0x2E13D8u, 0x2A4E18u, {I8(0u), I8(0u)}); // Moji_size_set
    c.call(0x2E0DA8u, 0x2A4E44u, {I(40), I(300), I(0), I(6), I(0x44ACF0u), I(c.u32((self + 0x2A08Cu)))}); // printf
done:
    return c.leave();
}

// cFont::setParam (cFont_setDrawState)
template <class Env>
bool f2A4E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t color{};
    uint16_t a{};
    float x{};
    float y{};
    float z{};
    uint32_t type{};
    uint32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint32_t>(c.arg(1));
    a = static_cast<uint16_t>(c.arg(2));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    type = static_cast<uint32_t>(c.arg(3));
    no = static_cast<uint32_t>(c.arg(4));
    c.put32((self + 0x2A074u), color);
    c.put16((self + 0x2A078u), a);
    c.putF((self + 0x2A080u), x);
    c.putF((self + 0x2A07Cu), c.f32((self + 0x2A080u)));
    c.putF((self + 0x2A084u), y);
    c.putF((self + 0x2A088u), z);
    c.call(0x2A58A0u, 0x2A4E9Cu, {I(self), I(type)}); // cFont::setOtType
    c.call(0x2A58D8u, 0x2A4EA8u, {I(self), I(no)}); // cFont::setOtNo
done:
    return c.leave();
}

// cFont::resetPacket (func_002A4ED8)
template <class Env>
bool f2A4ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x2A054u), ((self + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 86016u) + 0x50u));
    c.put32((self + 0x2A058u), ((self + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 86016u) + 0x15050u));
done:
    return c.leave();
}

// cFont::allocPacket (func_002A4F30)
template <class Env>
bool f2A4F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    uint32_t pPacket{};
    uint32_t pNext{};
    uint32_t result{};
    uint32_t used{};
    self = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    pPacket = c.u32((self + 0x2A054u));
    pNext = (pPacket + size);
    if (pNext >= c.u32((self + 0x2A058u)))
    {
        c.put32((self + 0x2A054u), c.u32((self + 0x2A058u)));
        result = 0x0u;
        goto done;
    }
    c.put32((self + 0x2A054u), pNext);
    used = static_cast<uint32_t>(static_cast<int32_t>(pNext - ((self + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 86016u) + 0x50u)));
    if (used > c.u32((self + 0x2A08Cu)))
    {
        c.put32((self + 0x2A08Cu), used);
    }
    result = pPacket;
done:
    c.returnI(result);
    return c.leave();
}

// cFont::startPacket (func_002A4FA0)
template <class Env>
bool f2A4FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x2A054u), ((c.u32((self + 0x2A054u)) + 0xFu) & 0xFFFFFFF0u));
    c.put32((self + 0x2A050u), c.u32((self + 0x2A054u)));
    c.put32((self + 0x2A05Cu), 5u);
done:
    return c.leave();
}

// cFont::setTexture (func_002A4FD8)
template <class Env>
bool f2A4FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // tex0
    uint32_t self{};
    uint32_t kind{};
    uint32_t pPacket{};
    uint32_t t1{};
    uint32_t pTex{};
    uint32_t pImage{};
    uint32_t pClut{};
    uint32_t pData{};
    uint32_t self_2{};
    uint64_t value{};
    uint64_t no{};
    uint32_t self_3{};
    uint64_t value_2{};
    uint64_t no_2{};
    uint32_t self_4{};
    uint64_t value_3{};
    uint64_t no_3{};
    uint32_t self_5{};
    uint64_t value_4{};
    uint64_t no_4{};
    uint32_t self_6{};
    uint64_t value_5{};
    uint64_t no_5{};
    uint32_t self_7{};
    uint64_t value_6{};
    uint64_t no_6{};
    uint32_t self_8{};
    uint64_t value_7{};
    uint64_t no_7{};
    uint32_t self_9{};
    uint64_t value_8{};
    uint64_t no_8{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint32_t>(c.arg(1));
    c.call(0x2A4F30u, 0x2A5014u, {I(self), I(0x1C0u)}); // cFont::allocPacket
    t1 = static_cast<uint32_t>(c.v0());
    pPacket = t1;
    if (!(pPacket != 0))
    {
        goto done;
    }
    pTex = c.u32((self + kind * 16u));
    pImage = (pTex + static_cast<uint32_t>(c.s32((pTex + 0x8u))));
    pClut = (pTex + static_cast<uint32_t>(c.s32((pTex + 0xCu))));
    pData = c.u32((pImage + 0x4u));
    c.put64(pPacket, UINT64_C(0x10000005));
    c.put32((pPacket + 0x8u), 0x11000000u);
    c.put32((pPacket + 0xCu), 0x50000005u);
    c.copy((pPacket + 0x10u), pData, 0x10u);
    c.put64((pPacket + 0x10u), UINT64_C(0x1000000000008004));
    c.copy((pPacket + 0x20u), (pData + 0x10u), 0x10u);
    c.put32((pPacket + 0x24u), c.u32((pPacket + 0x24u)) + 0x3B00u);
    c.copy((pPacket + 0x30u), (pData + 0x20u), 0x10u);
    c.copy((pPacket + 0x40u), (pData + 0x30u), 0x10u);
    c.copy((pPacket + 0x50u), (pData + 0x40u), 0x10u);
    c.put64((pPacket + 0x60u), (static_cast<uint64_t>((0x30000000u | ((c.u32((pData + 0x50u)) & 0x7FFFu) + 1u))) | (static_cast<uint64_t>(((pData + 0x50u) & 0xFFFFFFFu)) << 32)));
    c.put32((pPacket + 0x68u), 0x11000000u);
    c.put32((pPacket + 0x6Cu), (0x50000000u | ((c.u32((pData + 0x50u)) & 0x7FFFu) + 1u)));
    c.put64((pPacket + 0x70u), UINT64_C(0x10000002));
    c.put32((pPacket + 0x78u), 0u);
    c.put32((pPacket + 0x7Cu), 0x50000002u);
    c.put64((pPacket + 0x80u), UINT64_C(0x1000000000008001));
    c.put64((pPacket + 0x88u), UINT64_C(0xE));
    self_2 = (pPacket + 0x90u);
    value = UINT64_C(0xFF);
    no = UINT64_C(0x3F);
    {
        c.put64(self_2, value);
        c.put64((self_2 + 0x8u), no);
    }
    pData = c.u32((pClut + 0x4u));
    c.put64((pPacket + 0xA0u), UINT64_C(0x10000005));
    c.put32((pPacket + 0xA8u), 0x11000000u);
    c.put32((pPacket + 0xACu), 0x50000005u);
    c.copy((pPacket + 0xB0u), pData, 0x10u);
    c.put64((pPacket + 0xB0u), UINT64_C(0x1000000000008004));
    c.copy((pPacket + 0xC0u), (pData + 0x10u), 0x10u);
    c.put32((pPacket + 0xC4u), 0x1CF0u);
    c.copy((pPacket + 0xD0u), (pData + 0x20u), 0x10u);
    c.copy((pPacket + 0xE0u), (pData + 0x30u), 0x10u);
    c.copy((pPacket + 0xF0u), (pData + 0x40u), 0x10u);
    c.put64((pPacket + 0x100u), (static_cast<uint64_t>((0x30000000u | ((c.u32((pData + 0x50u)) & 0x7FFFu) + 1u))) | (static_cast<uint64_t>(((pData + 0x50u) & 0xFFFFFFFu)) << 32)));
    c.put32((pPacket + 0x108u), 0x11000000u);
    c.put32((pPacket + 0x10Cu), (0x50000000u | ((c.u32((pData + 0x50u)) & 0x7FFFu) + 1u)));
    c.put64((pPacket + 0x110u), UINT64_C(0x10000002));
    c.put32((pPacket + 0x118u), 0u);
    c.put32((pPacket + 0x11Cu), 0x50000002u);
    c.put64((pPacket + 0x120u), UINT64_C(0x1000000000008001));
    c.put64((pPacket + 0x128u), UINT64_C(0xE));
    self_3 = (pPacket + 0x130u);
    value_2 = UINT64_C(0xFF);
    no_2 = UINT64_C(0x3F);
    {
        c.put64(self_3, value_2);
        c.put64((self_3 + 0x8u), no_2);
    }
    c.unset(o0, 0x8u);
    c.copy(o0, (pTex + 0x20u), 0x8u);
    c.putBits(o0, 0u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint64_t>(c.bits(o0, 0u, 14u, 8u))) + 0x3B00u)));
    c.putBits(o0, 37u, 14u, 8u, static_cast<uint64_t>(UINT64_C(0x1CF0)));
    c.putBits(o0, 34u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.put64((pPacket + 0x140u), UINT64_C(0x10000007));
    c.put32((pPacket + 0x148u), 0x11000000u);
    c.put32((pPacket + 0x14Cu), 0x50000007u);
    c.put64((pPacket + 0x150u), UINT64_C(0x1000000000008006));
    c.put64((pPacket + 0x158u), UINT64_C(0xE));
    self_4 = (pPacket + 0x160u);
    value_3 = UINT64_C(0xFF);
    no_3 = UINT64_C(0x3F);
    {
        c.put64(self_4, value_3);
        c.put64((self_4 + 0x8u), no_3);
    }
    self_5 = (pPacket + 0x170u);
    value_4 = UINT64_C(0x8000000044);
    no_4 = UINT64_C(0x42);
    {
        c.put64(self_5, value_4);
        c.put64((self_5 + 0x8u), no_4);
    }
    self_6 = (pPacket + 0x180u);
    value_5 = UINT64_C(0x3001D);
    no_5 = UINT64_C(0x47);
    {
        c.put64(self_6, value_5);
        c.put64((self_6 + 0x8u), no_5);
    }
    self_7 = (pPacket + 0x190u);
    value_6 = UINT64_C(0x0);
    no_6 = UINT64_C(0x8);
    {
        c.put64(self_7, value_6);
        c.put64((self_7 + 0x8u), no_6);
    }
    self_8 = (pPacket + 0x1A0u);
    value_7 = c.u64(o0);
    no_7 = UINT64_C(0x6);
    {
        c.put64(self_8, value_7);
        c.put64((self_8 + 0x8u), no_7);
    }
    self_9 = (pPacket + 0x1B0u);
    value_8 = UINT64_C(0x0);
    no_8 = UINT64_C(0x14);
    {
        c.put64(self_9, value_8);
        c.put64((self_9 + 0x8u), no_8);
    }
    c.put32((self + 0x2A05Cu), kind);
done:
    return c.leave();
}

// cFont::setColor (func_002A52E8)
template <class Env>
bool f2A52E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // q
    uint32_t self{};
    uint32_t color{};
    uint32_t pPacket{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint64_t tag{};
    uint64_t regs{};
    uint32_t self_4{};
    uint64_t value{};
    uint64_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint32_t>(c.arg(1));
    c.call(0x2A4F30u, 0x2A5300u, {I(self), I(0x30u)}); // cFont::allocPacket
    t1 = static_cast<uint32_t>(c.v0());
    pPacket = t1;
    if (pPacket != 0)
    {
        c.putF(o0, 1.0f);
        self_2 = pPacket;
        {
            c.put64(self_2, static_cast<uint64_t>((0x10000000u | 2u)));
            c.put32((self_2 + 0x8u), 0x11000000u);
            c.put32((self_2 + 0xCu), (0x50000000u | 2u));
        }
        self_3 = pPacket;
        tag = UINT64_C(0x1000000000008001);
        regs = UINT64_C(0xE);
        {
            c.put64((self_3 + 0x10u), tag);
            c.put64((self_3 + 0x18u), regs);
        }
        self_4 = (pPacket + 0x20u);
        value = ((((static_cast<uint64_t>((color & 0xFFu)) | (static_cast<uint64_t>(((color >> 8) & 0xFFu)) << 8)) | (static_cast<uint64_t>(((color >> 16) & 0xFFu)) << 16)) | (static_cast<uint64_t>(((color >> 24) & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32(o0)) << 32));
        no = UINT64_C(0x1);
        {
            c.put64(self_4, value);
            c.put64((self_4 + 0x8u), no);
        }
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

// ---- ntb/src/cFont.cpp

// cFont::setOtType (func_002A58A0)
template <class Env>
bool f2A58A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x2A060u), type);
    c.call(0x2A58D8u, 0x2A58C8u, {I(self), I(0xFFFFFFFFu)}); // cFont::setOtNo
done:
    return c.leave();
}

// cFont::setOtNo (func_002A58D8)
template <class Env>
bool f2A58D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (no == 0xFFFFFFFFu)
    {
        switch (static_cast<int32_t>(c.u32((self + 0x2A060u))))
        {
            default:;
            c.put32((self + 0x2A064u), 1u);
            break;
            case 4:;
            c.put32((self + 0x2A064u), 2u);
            break;
            case 6:;
            c.put32((self + 0x2A064u), 2u);
            break;
        }
    }
    else
    {
        c.put32((self + 0x2A064u), no);
    }
done:
    return c.leave();
}

// cFont::endPacket (BuildGifPacket_2A5930)
template <class Env>
bool f2A5930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTag{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A4F30u, 0x2A5948u, {I(self), I(0x10u)}); // cFont::allocPacket
    t1 = static_cast<uint32_t>(c.v0());
    pTag = t1;
    if (pTag != 0)
    {
        c.put64(pTag, UINT64_C(0x70000000));
        c.put32((pTag + 0x8u), 0x11000000u);
        c.put32((pTag + 0xCu), 0u);
        c.call(0x31A650u, 0x2A5988u, {I(0x754C80u), I(c.u32((self + 0x2A060u))), I(c.u32((self + 0x2A064u))), I(c.u32((self + 0x2A050u))), I(pTag)}); // cOtManager::add
    }
done:
    return c.leave();
}

// ---- ntb/src/cGame.cpp

// cGame::cGame (func_002A5AD0)
template <class Env>
bool f2A5AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x31BE58u, 0x2A5AE8u, {I((self + 0x18Cu))}); // PathFinding::PathFinding
done:
    c.returnI(self);
    return c.leave();
}

// cGame::init (func_002A5B00)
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

// cGame::gameInit (GameInitObj_start)
template <class Env>
bool f2A5B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D9BC0u, 0x2A5B34u, {I(0x61A990u)}); // cWorldTime::gameInit
    {
        t1 = (0x747A24u + static_cast<uint32_t>((4 >> 5)) * 4u);
        c.put32(t1, c.u32(t1) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((4 & 31)) & 31u)))));
    }
    c.call(0x138D40u, 0x2A5B54u, {I(0x463050u), I8(0u)}); // cCamManager::setPlCamera
    c.put8(self, 1u);
    c.call(0x290110u, 0x2A5B68u, {I(0x5864F0u)}); // cEmManage::init
    c.call(0x1FDEA8u, 0x2A5B74u, {I(0x574380u)}); // cDamageManage::reset
    c.call(0x2A9908u, 0x2A5B80u, {I(0x5CB000u)}); // cHeatSys::Initialize
    c.call(0x1F6CF8u, 0x2A5B8Cu, {I(0x568240u)}); // CasinoWork::init
    c.call(0x1F98D0u, 0x2A5B98u, {I(0x569B70u)}); // cCoreSave::gameInit
    c.putF((self + 0x1ACu), 0.5f);
done:
    return c.leave();
}

// cGame::stageInit (GameLoop_stageClearToState3)
template <class Env>
bool f2A5D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF8C8u, 0x2A5D5Cu, {I(c.u32(0x3C264Cu))}); // cSaveManager::stageClear
    c.call(0x2CABE0u, 0x2A5D68u, {I(0x5FEE00u)}); // cSnd::InitStage
    c.put8(self, 3u);
done:
    return c.leave();
}

// cGame::allocObj (System_initPools)
template <class Env>
bool f2A5D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t unnamed{};
    uint32_t pTbl{};
    uint32_t t1{};
    uint32_t size{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    unnamed = static_cast<uint16_t>(c.arg(1));
    c.call(0x31CCF0u, 0x2A5DB4u, {I(c.u32(0x747A4Cu)), I(0x44AD60u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pTbl = t1;
    c.call(0x3127B0u, 0x2A5DD0u, {I(0x754C30u), I(static_cast<uint32_t>((add(static_cast<int32_t>(c.s16(pTbl)), static_cast<int32_t>(c.s16((pTbl + 0x2u)))))))}); // cObjPtrArrayWrapper::init
    c.call(0x3127B0u, 0x2A5DE0u, {I(0x754C38u), I(static_cast<uint32_t>(c.s16(pTbl)))}); // cObjPtrArrayWrapper::init
    c.call(0x3127B0u, 0x2A5DF0u, {I(0x754C50u), I(0x80u)}); // cObjPtrArrayWrapper::init
    c.call(0x3127B0u, 0x2A5E00u, {I(0x754C58u), I(static_cast<uint32_t>(c.s16((pTbl + 0x2u))))}); // cObjPtrArrayWrapper::init
    size = static_cast<uint32_t>((add((mul(static_cast<int32_t>(c.s16(pTbl)), 896)), 32)));
    c.call(0x30EE08u, 0x2A5E28u, {I(size), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2A9498u, 0x2A5E3Cu, {I(0x754C20u), I(t2), I(size), I(0)}); // cHeap::init
    c.call(0x30EE08u, 0x2A5E54u, {I(c.u32((pTbl + 0xCu))), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t3 = static_cast<uint32_t>(c.v0());
    c.call(0x2A9498u, 0x2A5E68u, {I(0x754240u), I(t3), I(c.u32((pTbl + 0xCu))), I(0)}); // cHeap::init
    c.call(0x30EE08u, 0x2A5E80u, {I(c.u32((pTbl + 0x4u))), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t4 = static_cast<uint32_t>(c.v0());
    c.call(0x2A9498u, 0x2A5E94u, {I(0x754C10u), I(t4), I(c.u32((pTbl + 0x4u))), I(0)}); // cHeap::init
    c.call(0x150098u, 0x2A5E9Cu, {I(static_cast<uint32_t>(c.s16((pTbl + 0x10u))))}); // initPartsPool
    c.call(0x1492E8u, 0x2A5EA4u, {I(static_cast<uint32_t>(c.s16((pTbl + 0x12u))))}); // initMeshPool
done:
    return c.leave();
}

// cGame::gameLoop (cGame_gameLoop)
template <class Env>
bool f2A6690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint8_t t6{};
    int32_t t7{};
    uint8_t t8{};
    int32_t t9{};
    uint8_t t10{};
    int32_t t11{};
    uint32_t t12{};
    int32_t t13{};
    int32_t t14{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(0x752CF0u, static_cast<int32_t>(c.u32(0x10000800u)));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((75 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((75 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        c.call(0x201BE0u, 0x2A66E0u, {I(0x585038u)}); // cE3::move
    }
    c.call(0x2A6FF8u, 0x2A66E8u, {I(self)}); // cGame::checkPath
    t3 = (c.u64(0x747640u) & UINT64_C(0x200000)) != 0;
    if (t3 != 0)
    {
        {
            t2 = static_cast<uint8_t>(static_cast<int32_t>(c.s16((self + 0x1B0u))) == 0);
        }
        t3 = static_cast<int32_t>(t2) == 1;
    }
    t5 = (t3 != 0);
    if (t5 != 0)
    {
        {
            t4 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((21 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((21 & 31)) & 31u))))) != 0u);
        }
        t5 = !(t4 != 0);
    }
    t7 = (t5 != 0);
    if (t7 != 0)
    {
        {
            t6 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((14 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((14 & 31)) & 31u))))) != 0u);
        }
        t7 = !(t6 != 0);
    }
    t9 = (t7 != 0);
    if (t9 != 0)
    {
        {
            t8 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((25 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((25 & 31)) & 31u))))) != 0u);
        }
        t9 = !(t8 != 0);
    }
    t11 = (t9 != 0);
    if (t11 != 0)
    {
        {
            t10 = static_cast<uint8_t>((c.u32((0x747A78u + static_cast<uint32_t>((25 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((25 & 31)) & 31u))))) != 0u);
        }
        t11 = !(t10 != 0);
    }
    t14 = (t11 != 0);
    if (t14 != 0)
    {
        c.call(0x2DB6B0u, 0x2A6750u, {}); // Getplayer
        t12 = static_cast<uint32_t>(c.v0());
        c.call(0x12BAB8u, 0x2A6758u, {I(t12)}); // pl00::CkSubScreen
        t13 = static_cast<int32_t>(c.v0());
        t14 = t13 == 1;
    }
    if ((t14 != 0))
    {
        c.call(0x160020u, 0x2A6778u, {I(c.u32(0x3BD930u)), I(0), I8(0u), I8(0u)}); // cSubScr::SubScrOn
    }
    if (static_cast<int32_t>(c.s16((self + 0x1B0u))) != 0)
    {
        c.put16((self + 0x1B0u), static_cast<int16_t>(c.s16((self + 0x1B0u)) - 1));
    }
    c.call(0x30EEE8u, 0x2A6794u, {}); // Move
    c.put32(0x5CAFF4u, 0);
    c.call(0x15FBA8u, 0x2A67A0u, {}); // Trans
    c.put32(0x752CF0u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x752CF0u)) - c.u32(0x10000800u)));
done:
    return c.leave();
}

// cGame::roomExit (func_002A67D0)
template <class Env>
bool f2A67D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t pHolder{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t5{};
    uint8_t old{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t flag{};
    uint8_t t8{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8(0x5CAC91u)))
    {
        case 0:;
        c.call(0x2B65B0u, 0x2A6840u, {I(c.u32(0x3C2558u))}); // cNowLoading::executeTask
        c.put8(0x5CAC91u, static_cast<uint8_t>(c.u8(0x5CAC91u) + 1));
        break;
        case 1:;
        {
            t1 = (0x747A84u + static_cast<uint32_t>((25 >> 5)) * 4u);
            c.put32(t1, c.u32(t1) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((25 & 31)) & 31u))))));
        }
        c.call(0x30E5C0u, 0x2A6878u, {I(1u), I8(0u), I8(0u), I8(0u)}); // Set_bg_mode
        c.call(0x3076E0u, 0x2A6884u, {I(0x747470u)}); // classFADE::kill
        c.call(0x2B4DA8u, 0x2A6890u, {I(0x5E79D0u)}); // cMovie::StopAll
        c.call(0x305B90u, 0x2A689Cu, {I(0x7419A0u)}); // espSys::roomExit
        c.call(0x2C3858u, 0x2A68A8u, {I(c.u32(0x3C2F84u))}); // cScenario::roomExit
        if ((((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0) && ((((static_cast<int32_t>(c.u16(0x747A50u)) >= 64) && (static_cast<int32_t>(c.u16(0x747A50u)) <= 66)) || (static_cast<int32_t>(c.u16(0x747A50u)) == 78)) || (static_cast<int32_t>(c.u16(0x747A50u)) == 79))))
        {
            c.call(0x2C0038u, 0x2A68FCu, {I(c.u32(0x3C264Cu))}); // cSaveManager::endCasinoBattle
        }
        else
        {
            {
                t2 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((26 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((26 & 31)) & 31u))))) != 0u);
            }
            if (t2 != 0)
            {
                c.call(0x2BF948u, 0x2A6920u, {I(c.u32(0x3C264Cu))}); // cSaveManager::continueGame
            }
        }
        c.call(0x296350u, 0x2A6930u, {I(0x586AF0u)}); // cEvent::roomInit
        c.call(0x2CAA00u, 0x2A693Cu, {I(0x5FEE00u)}); // cSnd::FadeOutRoom
        c.call(0x2BE818u, 0x2A6948u, {I(0x5E8640u)}); // cRelSys::unlinkRoom
        c.call(0x30F8B0u, 0x2A6950u, {}); // execReleaseObj
        c.call(0x12E800u, 0x2A695Cu, {I(0x5CAE50u)}); // cCollisionScroll::clearData
        {
            t3 = (0x747A2Cu + static_cast<uint32_t>((121 >> 5)) * 4u);
            c.put32(t3, c.u32(t3) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((121 & 31)) & 31u))))));
        }
        c.call(0x138D40u, 0x2A6988u, {I(0x463050u), I8(0u)}); // cCamManager::setPlCamera
        c.call(0x141620u, 0x2A6990u, {I(c.u32(0x3BD6E8u))}); // cCockpit::beginRoomExit
        c.call(0x141628u, 0x2A6998u, {I(c.u32(0x3BD6E8u))}); // cCockpit::roomExit
        c.call(0x1612A8u, 0x2A69A4u, {I(c.u32(0x3BD930u))}); // cSubScr::finish
        c.call(0x2C1270u, 0x2A69B0u, {I(0x5FEA60u)}); // cSceAtManager::roomExit
        c.call(0x2AD108u, 0x2A69BCu, {I(c.u32(0x3C2388u))}); // cIDManager::releaseRoom
        c.put8(0x5CAC91u, static_cast<uint8_t>(c.u8(0x5CAC91u) + 1));
        break;
        case 2:;
        c.call(0x30F8B0u, 0x2A69CCu, {}); // execReleaseObj
        c.call(0x2CAB58u, 0x2A69D8u, {I(0x5FEE00u)}); // cSnd::IsRoomSilent
        t4 = static_cast<uint8_t>(c.v0());
        if (static_cast<int32_t>(t4) == 1)
        {
            c.put8(0x5CAC91u, static_cast<uint8_t>(c.u8(0x5CAC91u) + 1));
        }
        else
        {
            c.call(0x1FE748u, 0x2A69ECu, {I(0x580D20u)}); // cDataManager::move
            c.call(0x1FE748u, 0x2A69F8u, {I(0x5864E0u)}); // cDataManager::move
        }
        break;
        case 3:;
        c.put8(0x5CAC91u, static_cast<uint8_t>(c.u8(0x5CAC91u) + 1));
        break;
        case 4:;
        c.put8(0x5CAC91u, static_cast<uint8_t>(c.u8(0x5CAC91u) + 1));
        break;
        case 5:;
        c.call(0x201018u, 0x2A6A28u, {I(0x583F20u)}); // cDvd::CancelAll
        c.call(0x2CA910u, 0x2A6A40u, {I(0x5FEE00u)}); // cSnd::EndRoom
        c.call(0x1FEF30u, 0x2A6A4Cu, {I(0x580D20u)}); // cDataManager::clear
        c.call(0x1FEF30u, 0x2A6A5Cu, {I(0x5864E0u)}); // cDataManager::clear
        {
            pHolder = c.u32(0x5864E8u);
            i = c.s32(0x5864E4u);
            if (pHolder != 0)
            {
                once0 = 0u;
                for (;;)
                {
                    t5 = i;
                    i = sub(t5, 1);
                    if (!(t5 != 0)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.call(0x1FF028u, 0x2A6A94u, {I((pHolder + static_cast<uint32_t>(i) * 92u))}); // cDataHolder::systemInit
                    }
                }
            }
        }
        c.call(0x30F5F0u, 0x2A6AA8u, {}); // releaseObjAll
        c.call(0x150078u, 0x2A6AB0u, {}); // releasePartsPool
        c.call(0x1492C8u, 0x2A6AB8u, {}); // releaseMeshPool
        c.call(0x2A9528u, 0x2A6AC0u, {I(0x754240u)}); // cHeap::release
        c.call(0x1FDFA8u, 0x2A6AC8u, {I(0x574380u)}); // cDamageManage::releaseAll
        c.call(0x2A71F0u, 0x2A6AD0u, {I(0x5E8040u)}); // cManager<cCollisionUnit>::releaseAll
        c.call(0x2A7280u, 0x2A6AD8u, {I(0x5E8040u)}); // cManager<cCollisionUnit>::free
        c.call(0x2D73E0u, 0x2A6AE0u, {I(0x604700u)}); // cWorldLight::roomExit
        c.put16(0x747A56u, c.u16(0x747A50u));
        old = c.u8(0x747A59u);
        c.put8(0x747A59u, c.u8(0x747A5Au));
        c.put8(0x747A5Bu, old);
        c.put16(0x747A50u, c.u16(0x747A54u));
        if ((((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0) && (static_cast<int32_t>(c.u16(0x747A50u)) == 0)))
        {
            {
                c.put8(self, 3u);
                c.put8((self + 0x1u), 0u);
                c.put8((self + 0x2u), 0u);
                c.put8((self + 0x3u), 0u);
            }
        }
        else
        {
            if (static_cast<int32_t>(c.u16(0x747A50u)) == 32)
            {
                {
                    t6 = (0x747A24u + static_cast<uint32_t>((15 >> 5)) * 4u);
                    c.put32(t6, c.u32(t6) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((15 & 31)) & 31u)))));
                }
                break;
            }
            else
            {
                {
                    t7 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32((0x747A2Cu + static_cast<uint32_t>((102 >> 5)) * 4u))) >> (static_cast<uint32_t>((102 & 31)) & 63u)) & UINT64_C(0x1)) != 0);
                }
                if (((((t7 != 0) && (static_cast<int32_t>(c.u8(0x747A57u)) != static_cast<int32_t>(c.u8(0x747A51u)))) && (static_cast<int32_t>(c.u8(0x747A57u)) != 0)) && (static_cast<int32_t>(c.u8(0x747A51u)) != 0)))
                {
                    {
                        c.put8(self, 2u);
                        c.put8((self + 0x1u), 0u);
                        c.put8((self + 0x2u), 0u);
                        c.put8((self + 0x3u), 0u);
                    }
                }
                else
                {
                    flag = (c.u32(0x569B70u) + 0xB8Cu);
                    {
                        t8 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 0) & UINT64_C(0x1)) != 0);
                    }
                    if (static_cast<int32_t>(t8) == 1)
                    {
                        c.put8(self, 2u);
                        flag_2 = (c.u32(0x569B70u) + 0xB8Cu);
                        {
                            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 0)))));
                        }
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

// cGame::setReleaseActiveHeap (cGame_setReleaseActiveHeap)
template <class Env>
bool f2A6C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t unnamed{};
    self = static_cast<uint32_t>(c.arg(0));
    unnamed = static_cast<int32_t>(c.arg(1));
    c.call(0x2908C0u, 0x2A6C34u, {I(0x5864F0u)}); // cEmManage::ReleaseEmAll
    c.put16((self + 0x1B2u), 5);
done:
    return c.leave();
}

// cGame::isReleaseActiveHeap (cGame_isReleaseActiveHeap)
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
        c.put16((self + 0x1B2u), static_cast<int16_t>(c.s16((self + 0x1B2u)) - 1));
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cGame::clearWork (func_002A6C78)
template <class Env>
bool f2A6C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 12u) + 0xCu), 0xFFFFu);
            c.put32(((self + static_cast<uint32_t>(i) * 12u) + 0x10u), (-1));
            c.put32(((self + static_cast<uint32_t>(i) * 12u) + 0x14u), 0);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cGame::checkPath (func_002A6FF8)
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
                c.call(0x131E10u, 0x2A714Cu, {I(pPoint0), I(pPoint1), I(0x0u), I(0x0u), I(1u), I(0x40u), I(0x0u), I(0u)}, {}, 5); // ChkLine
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

// searchEnvData (func_002A71B0)
template <class Env>
bool f2A71B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t1{};
    c.call(0x31CCF0u, 0x2A71D8u, {I(c.u32(0x747A4Cu)), I(0x44ADD8u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(0x747AA8u, t1);
done:
    return c.leave();
}

// cManager<cCollisionUnit>::releaseAll (RecPool_dispatchUsed)
template <class Env>
bool f2A71F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pUnit{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.u32((self + 0x4u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                pUnit = (c.u32(self) + (c.u32((self + 0x8u)) * i));
                self_2 = pUnit;
                {
                    t1 = static_cast<uint8_t>((c.u32(self_2) & 0x201u) == 1u);
                }
                if (t1 != 0)
                {
                    t2 = c.u32((self + 0x18u)); // the table of cManager
                    c.callAt(c.u32((t2 + 0x34u)), 0x2A7254u, {I(self + static_cast<uint32_t>(c.s16((t2 + 0x30u)))), I(pUnit)}); // release__t8cManager1Z14cCollisionUnitP14cCollisionUnit
                }
            }
            i = i + 1u;
        }
    }
done:
    return c.leave();
}

// cManager<cCollisionUnit>::free (arrayFree)
template <class Env>
bool f2A7280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    t1 = c.u32((self + 0x18u)); // the table of cManager
    c.callAt(c.u32((t1 + 0x1Cu)), 0x2A72B0u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x18u)))), I(c.u32(self))}); // freeWork__t8cManager1Z14cCollisionUnitPv
    c.put32(self, 0x0u);
    result = 1;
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

// ---- ntb/src/cGame.cpp

// cOmSetParam::clear (func_002A7308)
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

// ---- ntb/src/cGameObj.cpp

// cGameObj::~cGameObj (cGameObj__dtor)
template <class Env>
bool f2A73C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x44AE28u);
    c.call(0x14EA28u, 0x2A73E4u, {I(self), I(how)}); // cObjBase::~cObjBase
done:
    return c.leave();
}

// cGameObj::isClip (cGameObj_isClip)
template <class Env>
bool f2A7448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t result{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5A0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
    }
    t3 = t1 != 0;
    if (t3 == 0)
    {
        flag_2 = c.u32((self + 0x5A0u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 1) & INT64_C(1)) != 0);
        }
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        result = 1u;
        goto done;
    }
    c.call(0x14B470u, 0x2A7478u, {I(self)}); // cModel::isClip
    t4 = static_cast<uint8_t>(c.v0());
    if (t4 != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cGameObj::searchRoute (func_002A74E0)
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
        c.call(0x1F7E28u, 0x2A75FCu, {I(o6)}); // capVu0LengthSq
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
    c.call(0x131E10u, 0x2A7738u, {I(o3), I(o0), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t11 = static_cast<int32_t>(c.v0());
    if (!(t11 != 0))
    {
        c.putF((self + 0x510u), length);
        c.put8((self + 0x530u), 1u);
        goto done;
    }
    c.call(0x2A7CD0u, 0x2A7748u, {I(o0), I(1)}); // searchNearPoint
    t12 = static_cast<uint32_t>(c.v0());
    pGoalPoint = t12;
    pPath = 0x5CAE1Cu;
    if (!(pGoalPoint != 0))
    {
        c.putF((self + 0x510u), length);
        c.put8((self + 0x530u), 1u);
        goto done;
    }
    c.call(0x2A7CD0u, 0x2A7770u, {I(o3), I(1)}); // searchNearPoint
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
        c.call(0x31BE88u, 0x2A77F8u, {I(pPath), I((self + 0x4D0u)), I(0x10u), I(static_cast<int32_t>(startNo)), I(goalNo), I(depth)}); // PathFinding::search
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
                c.call(0x131E10u, 0x2A7914u, {I(o3), I(pPoint), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine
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
                c.call(0x131E10u, 0x2A79A0u, {I(o3), I(pPoint_2), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine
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
    c.call(0x2A8038u, 0x2A79DCu, {I(o3), I(1)}); // searchNearLine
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
    c.call(0x31BE88u, 0x2A7AC0u, {I(pPath), I((self + 0x4D0u)), I(0x10u), I(t45), I((static_cast<int32_t>(pGoalPoint - t43) >> 5)), I(depth)}); // PathFinding::search
    t46 = c.f0();
    c.putF((self + 0x510u), t46);
    if (c.s32((self + 0x4D4u)) == static_cast<int32_t>(c.u16((pLine + 0x2u))))
    {
        c.copy((self + 0x4D0u), (self + 0x4D4u), static_cast<uint32_t>(0x3Cu));
    }
    c.unset(o21, 0x10u);
    c.call(0x1569A0u, 0x2A7B60u, {I(o21), I(pStart), I(pEnd), I(o3)}); // getLineNormal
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
    c.call(0x156BE8u, 0x2A7BA4u, {I(o22), I(pStart), I(pEnd), I(o3), I(o23)}); // getFootOnLine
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
            c.call(0x131E10u, 0x2A7C40u, {I(o3), I(pPoint_3), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine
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

// cGameObj::getRoutePos (func_002A7CA0)
template <class Env>
bool f2A7CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    self_2 = pos;
    o = (self + 0x520u);
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    result = c.u8((self + 0x530u));
done:
    c.returnI(result);
    return c.leave();
}

// searchNearPoint (func_002A7CD0)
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
            c.call(0x1F7E28u, 0x2A7DC0u, {I(o3)}); // capVu0LengthSq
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
            c.call(0x2A9288u, 0x2A7EB4u, {I(c.u32(o6)), I(last)}); // __final_insertion_sort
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
                        c.call(0x131E10u, 0x2A7F0Cu, {I(from), I(to), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine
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
                        c.call(0x131E10u, 0x2A7F9Cu, {I(from_2), I(to_2), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine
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

// searchNearLine (func_002A8038)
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
            c.call(0x1566C0u, 0x2A8194u, {I(t11), I(t7), I(t9), I(o7)}); // LengthPositionToGivenLine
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
                    c.call(0x1566C0u, 0x2A82D4u, {I(t17), I(pStart), I(pEnd), I(o10)}); // LengthPositionToGivenLine
                    if (static_cast<int32_t>(c.u32(o10)) == 0)
                    {
                        c.put32(sp, 0x0u);
                        c.put32((sp + 0x8u), 0x0u);
                        c.put32((sp + 0x10u), 0u);
                        c.put32((sp + 0x18u), 0x0u);
                        c.put32((sp + 0x20u), 1u);
                        c.call(0x131E10u, 0x2A83FCu, {I(pos), I(pStart), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine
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
                            c.call(0x131E10u, 0x2A83FCu, {I(pos), I(pEnd), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine
                            t19 = static_cast<int32_t>(c.v0());
                            if (!(t19 != 0))
                            {
                                goto cont12;
                            }
                        }
                        else
                        {
                            c.unset(o11, 0x10u);
                            c.call(0x1569A0u, 0x2A836Cu, {I(o11), I(pStart), I(pEnd), I(pos)}); // getLineNormal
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
                            c.call(0x156BE8u, 0x2A83A8u, {I(o12), I(pStart), I(pEnd), I(t21), I(o13)}); // getFootOnLine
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
                            c.call(0x131E10u, 0x2A83FCu, {I(pos), I(o11), I(0x0u), I(0x0u), I(7u), I(0x60u), I(0x0u), I(0u)}, {}, 5); // ChkLine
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

// KillMotionEffect (func_002A84A8)
template <class Env>
bool f2A84A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint32_t pSeq{};
    uint32_t pEffect{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    pObj = static_cast<uint32_t>(c.arg(0));
    pSeq = c.u32((pObj + 0x42Cu));
    if (pSeq != 0)
    {
        pEffect = (pSeq + static_cast<uint32_t>(static_cast<int32_t>(c.u16((pSeq + 0x14u)))));
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(c.u16((pSeq + 0x16u))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.s32(pEffect) != (-1))
                {
                    if ((static_cast<int32_t>(c.u8((pEffect + 0xAu))) & 2) != 0)
                    {
                        c.call(0x306200u, 0x2A850Cu, {I(pObj), I(c.s32(pEffect)), I(2u)}); // KillEffect
                    }
                    else
                    {
                        c.call(0x306200u, 0x2A851Cu, {I(pObj), I(c.s32(pEffect)), I(0u)}); // KillEffect
                    }
                }
            }
            i = i + 1u;
            pEffect = pEffect + 12u;
        }
    }
    if (static_cast<int32_t>(c.s16((pObj + 0x570u))) != (-1))
    {
        c.call(0x306200u, 0x2A854Cu, {I(pObj), I(static_cast<int32_t>(c.s16((pObj + 0x570u)))), I(static_cast<uint32_t>(c.s32((pObj + 0x574u))))}); // KillEffect
    }
    c.put16((pObj + 0x570u), (-1));
    c.put32((pObj + 0x574u), 2);
done:
    return c.leave();
}

// SetMotionEffect (InitRenderStruct_2A8608)
template <class Env>
bool f2A8608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    uint32_t pObj{};
    uint32_t type{};
    uint32_t id{};
    int32_t no{};
    uint32_t erase{};
    uint32_t pParent{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    __m128 vf0 = c.vf(0);
    pObj = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    id = static_cast<uint32_t>(c.arg(2));
    no = static_cast<int32_t>(c.arg(3));
    erase = static_cast<uint32_t>(c.arg(4));
    pParent = static_cast<uint32_t>(c.arg(5));
    c.unset(o0, 0x80u);
    {
        {
            c.putF(o0, 1.0f);
            c.putF((o0 + 0x4u), 1.0f);
            c.putF((o0 + 0x8u), 1.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
        self = (o0 + 0x10u);
        {
            c.putQuad(self, vf0);
        }
        self_2 = (o0 + 0x20u);
        {
            c.putQuad(self_2, vf0);
        }
        self_3 = (o0 + 0x30u);
        {
            c.putF(self_3, 1.0f);
            c.putF((self_3 + 0x4u), 1.0f);
            c.putF((self_3 + 0x8u), 1.0f);
            c.putF((self_3 + 0xCu), 1.0f);
        }
        c.putF((o0 + 0x40u), 1.0f);
        c.put32((o0 + 0x44u), 0);
        c.put32((o0 + 0x48u), 0);
        c.put8((o0 + 0x4Cu), (-1));
        c.put8((o0 + 0x4Du), 0u);
        c.put8((o0 + 0x4Eu), 0u);
        c.put8((o0 + 0x4Fu), 0xFFu);
        c.put32((o0 + 0x50u), 0x0u);
        self_4 = (o0 + 0x60u);
        {
            c.putQuad(self_4, vf0);
        }
        c.put16((o0 + 0x70u), 0u);
        c.put16((o0 + 0x72u), 0u);
        c.put8((o0 + 0x74u), 0u);
        c.put32((o0 + 0x78u), 0x0u);
    }
    c.put16((pObj + 0x570u), static_cast<int16_t>(no));
    c.put32((pObj + 0x574u), static_cast<int32_t>(erase));
    if (!(pParent != 0))
    {
        if (((pObj != 0) && ((static_cast<int32_t>(c.u16((pObj + 0x434u))) & 2) != 0)))
        {
            c.put32((o0 + 0x48u), c.s32((o0 + 0x48u)) | 128);
            c.putF((o0 + 0x40u), c.f32((pObj + 0x114u)));
        }
        c.call(0x306528u, 0x2A86DCu, {I(type), I(id), I(pObj), I(o0), I(no), I(pObj)}); // SetEffect
    }
    else
    {
        if (pObj != 0)
        {
            c.putF((o0 + 0x40u), c.f32((pObj + 0x114u)));
        }
        c.call(0x306528u, 0x2A8708u, {I(type), I(id), I(pParent), I(o0), I(no), I(pObj)}); // SetEffect
    }
done:
    return c.leave();
}

// KillMotionEffectSub (func_002A8718)
template <class Env>
bool f2A8718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint32_t pSeq{};
    uint32_t pEffect{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    pObj = static_cast<uint32_t>(c.arg(0));
    pSeq = c.u32((pObj + 0x42Cu));
    if (pSeq != 0)
    {
        pEffect = (pSeq + static_cast<uint32_t>(static_cast<int32_t>(c.u16((pSeq + 0x14u)))));
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(c.u16((pSeq + 0x16u))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.s32(pEffect) != (-1))
                {
                    if ((static_cast<int32_t>(c.u8((pEffect + 0xAu))) & 2) != 0)
                    {
                        c.call(0x306200u, 0x2A877Cu, {I(pObj), I(c.s32(pEffect)), I(2u)}); // KillEffect
                    }
                    else
                    {
                        c.call(0x306200u, 0x2A878Cu, {I(pObj), I(c.s32(pEffect)), I(0u)}); // KillEffect
                    }
                }
            }
            i = i + 1u;
            pEffect = pEffect + 12u;
        }
    }
    if (static_cast<int32_t>(c.s16((pObj + 0x570u))) != (-1))
    {
        c.call(0x306200u, 0x2A87BCu, {I(pObj), I(static_cast<int32_t>(c.s16((pObj + 0x570u)))), I(static_cast<uint32_t>(c.s32((pObj + 0x574u))))}); // KillEffect
    }
    c.put16((pObj + 0x570u), (-1));
    c.put32((pObj + 0x574u), 2);
done:
    return c.leave();
}

// ---- ntb/edits/2A87E8/cGameObj.cpp

// cGameObj::fadeNearCamera (func_002A87E8)
template <class Env>
bool f2A87E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // camPos
    uint32_t self{};
    uint32_t pPos{};
    uint32_t flag{};
    uint32_t t1{};
    uint32_t flag_2{};
    uint32_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pCamera{};
    uint32_t pPlayer{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t o{};
    uint32_t t9{};
    float playerDist{};
    float x{};
    float t10{};
    float r{};
    float t11{};
    float dist{};
    float x_2{};
    float t12{};
    float r_2{};
    float t13{};
    float rate{};
    int32_t id{};
    uint8_t t14{};
    uint32_t t15{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pPos = static_cast<uint32_t>(c.arg(1));
    km_cam_fade_called(c, self);
    flag = c.u32(0x747A84u);
    {
        t1 = (flag & 0x20000000u);
    }
    t3 = t1 != 0;
    if (t3 == 0)
    {
        flag_2 = c.u32(0x747A84u);
        {
            t2 = (flag_2 & 0x40000000u);
        }
        t3 = t2 != 0;
    }
    t5 = (t3 != 0);
    if (t5 == 0)
    {
        {
            t4 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A84u)) >> 6) & UINT64_C(0x1)) != 0);
        }
        t5 = t4 != 0;
    }
    if ((t5 != 0))
    {
        c.putF((self + 0x24Cu), 1.0f);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
        goto done;
    }
    pCamera = 0x463050u;
    c.call(0x2DB6B0u, 0x2A8844u, {}); // Getplayer
    t6 = static_cast<uint32_t>(c.v0());
    pPlayer = t6;
    {
        c.putQuad(o0, vf0);
    }
    if (!(c.u32(0x5CAFF0u) != 0))
    {
        goto done;
    }
    if (!(pPos != 0))
    {
        pPos = c.u32((self + 0xF0u));
    }
    o = (c.u32(0x5CAFF0u) + 0x210u);
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t9 = o0;
    }
    x = (fadd((fmul((fsub(c.f32(o0), c.f32(c.u32((pPlayer + 0xF0u))))), (fsub(c.f32(o0), c.f32(c.u32((pPlayer + 0xF0u))))))), (fmul((fsub(c.f32((o0 + 0x8u)), c.f32((c.u32((pPlayer + 0xF0u)) + 0x8u)))), (fsub(c.f32((o0 + 0x8u)), c.f32((c.u32((pPlayer + 0xF0u)) + 0x8u))))))));
    {
        t11 = fsqrt(x);
        r = t11;
        t10 = r;
    }
    playerDist = t10;
    x_2 = (fadd((fmul((fsub(c.f32(o0), c.f32(pPos))), (fsub(c.f32(o0), c.f32(pPos))))), (fmul((fsub(c.f32((o0 + 0x8u)), c.f32((pPos + 0x8u)))), (fsub(c.f32((o0 + 0x8u)), c.f32((pPos + 0x8u))))))));
    {
        t13 = fsqrt(x_2);
        r_2 = t13;
        t12 = r_2;
    }
    dist = t12;
    rate = (fsub(dist, 2.0f));
    rate = fmul(rate, (fmul(rate, rate)));
    id = static_cast<int32_t>(c.u16((self + 0x2FEu)));
    {
        t14 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
    }
    if (t14 != 0)
    {
        if (flt((fadd(c.f32((pPos + 0x4u)), 1.7f)), c.f32((o0 + 0x4u))))
        {
            rate = 1.0f;
        }
        if (c.u32(0x5CAFF0u) != pCamera)
        {
            rate = 1.0f;
        }
    }
    if ((fle(playerDist, dist) || fle(1.0f, rate)))
    {
        c.putF((self + 0x24Cu), 1.0f);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    }
    else
    {
        if (flt(rate, 0.15f))
        {
            c.putF((self + 0x24Cu), 0.0f);
            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
        }
        else
        {
            c.putF((self + 0x24Cu), rate);
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/cGameObj.cpp

// __push_heap (cGameObjSortEnt_pushHeap)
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

// __unguarded_partition (cGameObjSortEnt_unguardedPartition)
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

// __unguarded_linear_insert (cGameObjSortEnt_unguardedLinearInsert)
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

// ---- ntb/src/cGameObj.cpp

// __final_insertion_sort (cGameObjSortEnt_finalInsertionSort)
template <class Env>
bool f2A9288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // comp
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // first
    uint32_t first{};
    uint32_t last{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t first_2{};
    uint32_t t3{};
    first = static_cast<uint32_t>(c.arg(0));
    last = static_cast<uint32_t>(c.arg(1));
    c.put32(o0, static_cast<uint32_t>(c.arg(2)));
    if ((static_cast<int32_t>(last - first) >> 3) > 16)
    {
        c.call(0x2A9100u, 0x2A92C0u, {I(first), I((first + 0x80u))}); // __insertion_sort__H2ZP10NEAR_POINTZ15NEAR_POINT_LESS_X01X01X11_v
        t2 = (first + 0x80u);
        t1 = last;
        c.unset(o1, 0x1u);
        first_2 = t2;
        c.put32(o2, first_2);
        {
            c.call(0x2A9210u, 0x2A92D4u, {I(c.u32(o2)), I(t1), I(0x0u)}); // __unguarded_insertion_sort_aux__H3ZP10NEAR_POINTZ10NEAR_POINTZ15NEAR_POINT_LESS_X01X01PX11X21_v
        }
    }
    else
    {
        c.call(0x2A9100u, 0x2A92E8u, {I(first), I(last)}); // __insertion_sort__H2ZP10NEAR_POINTZ15NEAR_POINT_LESS_X01X01X11_v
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

// ---- ntb/src/cGameObj.cpp

// cGameObj::setSuspend (cGameObj_setSuspend)
template <class Env>
bool f2A9350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t suspend{};
    uint8_t suspend_2{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    suspend = static_cast<uint8_t>(c.arg(1));
    suspend_2 = suspend;
    {
        if (static_cast<int32_t>(suspend_2) == 1)
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x8000u);
        }
        else
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFF7FFFu);
        }
    }
    if (static_cast<int32_t>(suspend) == 1)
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
done:
    return c.leave();
}

// cGameObj::getLockOnPos (cGameObj_getLockOnPos)
template <class Env>
bool f2A93A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t1 + 0x84u)), 0x2A93C4u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cGameObj::setPos (cGameObj_setPos)
template <class Env>
bool f2A93D0(Env &env, R5900Context *ctx)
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
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x490u);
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
done:
    return c.leave();
}

// cGameObj::setRot (cGameObj_setRot)
template <class Env>
bool f2A9420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x100u);
    o = rot;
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

// cGameObj::getPos (cGameObj_getPos)
template <class Env>
bool f2A9458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0xF0u));
done:
    c.returnI(result);
    return c.leave();
}

// cGameObj::getRot (cGameObj_getRot)
template <class Env>
bool f2A9460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (self + 0x100u);
done:
    c.returnI(result);
    return c.leave();
}

// cGameObj::getHitCheckPos (cGameObj_getHitCheckPos)
template <class Env>
bool f2A9468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t1 + 0x84u)), 0x2A9484u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cHeap.cpp

// cHeap::init (Arena_init)
template <class Env>
bool f2A9498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTop{};
    uint32_t size{};
    int32_t unknown{};
    self = static_cast<uint32_t>(c.arg(0));
    pTop = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    unknown = static_cast<int32_t>(c.arg(3));
    if (((pTop == 0x0u) || (size == 0u)))
    {
        c.put32(self, 0x0u);
        c.put32((self + 0x4u), 0u);
    }
    else
    {
        c.put32(self, pTop);
        c.put32((self + 0x4u), size);
        c.call(0x2A94F0u, 0x2A94D4u, {I(self)}); // cHeap::clear
    }
    c.put32((self + 0x8u), unknown);
done:
    return c.leave();
}

// cHeap::clear (func_002A94F0)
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

// cHeap::release (func_002A9528)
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

// cHeap::alloc (cHeap_allocFirstFit)
template <class Env>
bool f2A9538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    uint32_t align{};
    uint32_t result{};
    uint32_t blockSize{};
    uint32_t pPrev{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEnd{};
    uint32_t p{};
    uint32_t n{};
    uint32_t align_2{};
    uint32_t t1{};
    uint32_t pNew{};
    uint32_t p_2{};
    uint32_t t2{};
    uint32_t gap{};
    uint32_t need{};
    self = static_cast<uint32_t>(c.arg(0));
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
    blockSize = (size + 0x20u);
    pPrev = c.u32(self);
    once0 = 0u;
    for (;;)
    {
        if (!(pPrev != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((pPrev + 0xCu)) >= blockSize)
            {
                pEnd = (pPrev + c.u32((pPrev + 0x10u)));
                n = (pEnd + 0x20u);
                align_2 = align;
                {
                    t1 = ((n + (align_2 - 1u)) & (~(align_2 - 1u)));
                }
                p = t1;
                p_2 = p;
                {
                    t2 = (p_2 - 0x20u);
                }
                pNew = t2;
                gap = static_cast<uint32_t>(static_cast<int32_t>(pNew - pEnd));
                need = (blockSize + gap);
                if (c.u32((pPrev + 0xCu)) >= need)
                {
                    c.loop();
                    c.call(0x2A9620u, 0x2A9584u, {I(self), I(pNew), I(pPrev)}); // cHeap::link
                    c.put32((pNew + 0x10u), blockSize);
                    c.put32((pNew + 0xCu), (c.u32((pPrev + 0xCu)) - need));
                    c.put32((pPrev + 0xCu), gap);
                    result = p;
                    goto done;
                }
            }
        }
        pPrev = c.u32((pPrev + 0x8u));
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cHeap::link (func_002A9620)
template <class Env>
bool f2A9620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t pPrev{};
    self = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    pPrev = static_cast<uint32_t>(c.arg(2));
    c.put32((p + 0x8u), c.u32((pPrev + 0x8u)));
    c.put32((p + 0x4u), pPrev);
    c.put32(p, self);
    if (c.u32((pPrev + 0x8u)) != 0)
    {
        c.put32((c.u32((pPrev + 0x8u)) + 0x4u), p);
    }
    c.put32((pPrev + 0x8u), p);
done:
    return c.leave();
}

// cHeap::shrink (func_002A9648)
template <class Env>
bool f2A9648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t size{};
    uint32_t unnamed{};
    uint32_t pHeader{};
    uint32_t p_2{};
    uint32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    unnamed = static_cast<uint32_t>(c.arg(3));
    p_2 = p;
    {
        t1 = (p_2 - 0x20u);
    }
    pHeader = t1;
    size = size + 0x20u;
    if (c.u32((pHeader + 0x10u)) >= size)
    {
        c.put32((pHeader + 0xCu), c.u32((pHeader + 0xCu)) + (c.u32((pHeader + 0x10u)) - size));
        c.put32((pHeader + 0x10u), size);
        result = p;
        goto done;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cHeap::free (cHeap_free)
template <class Env>
bool f2A9680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t pHeader{};
    uint32_t p_2{};
    uint32_t t1{};
    uint32_t pPrev{};
    self = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    if (p != 0)
    {
        p_2 = p;
        {
            t1 = (p_2 - 0x20u);
        }
        pHeader = t1;
        pPrev = c.u32((pHeader + 0x4u));
        c.put32((pPrev + 0x8u), c.u32((pHeader + 0x8u)));
        c.put32((pPrev + 0xCu), c.u32((pPrev + 0xCu)) + (c.u32((pHeader + 0x10u)) + c.u32((pHeader + 0xCu))));
        if (c.u32((pHeader + 0x8u)) != 0)
        {
            c.put32((c.u32((pHeader + 0x8u)) + 0x4u), pPrev);
        }
    }
done:
    return c.leave();
}

// cPool::getSize (func_002A96C0)
template <class Env>
bool f2A96C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t num{};
    uint32_t align{};
    uint32_t result{};
    uint32_t n{};
    uint32_t align_2{};
    uint32_t t1{};
    size = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    align = static_cast<uint32_t>(c.arg(2));
    n = (size + 8u);
    align_2 = align;
    {
        t1 = ((n + (align_2 - 1u)) & (~(align_2 - 1u)));
    }
    result = (t1 * num);
done:
    c.returnI(result);
    return c.leave();
}

// cPool::init (func_002A96D8)
template <class Env>
bool f2A96D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTop{};
    uint32_t size{};
    uint32_t num{};
    uint32_t align{};
    self = static_cast<uint32_t>(c.arg(0));
    pTop = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    num = static_cast<uint32_t>(c.arg(3));
    align = static_cast<uint32_t>(c.arg(4));
    c.put32(self, pTop);
    c.put32((self + 0x4u), size);
    c.put32((self + 0x8u), num);
    c.put32((self + 0xCu), align);
    c.call(0x2A9708u, 0x2A96F8u, {I(self)}); // cPool::clear
done:
    return c.leave();
}

// cPool::clear (func_002A9708)
template <class Env>
bool f2A9708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t step{};
    uint32_t p{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pLink{};
    uint32_t pFirst{};
    uint32_t pLast{};
    self = static_cast<uint32_t>(c.arg(0));
    step = (((c.u32((self + 0x4u)) + 8u) + (c.u32((self + 0xCu)) - 1u)) & (~(c.u32((self + 0xCu)) - 1u)));
    p = c.u32(self);
    i = c.u32((self + 0x8u));
    once0 = 0u;
    for (;;)
    {
        if (!(i != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pLink = (p + c.u32((self + 0x4u)));
            c.put32(pLink, (pLink - step));
            c.put32((pLink + 0x4u), (pLink + step));
            p = p + step;
        }
        i = i - 1u;
    }
    pFirst = (c.u32(self) + c.u32((self + 0x4u)));
    c.put32(pFirst, 0x0u);
    pLast = ((c.u32(self) + (step * (c.u32((self + 0x8u)) - 1u))) + c.u32((self + 0x4u)));
    c.put32((pLast + 0x4u), 0x0u);
    c.put32((self + 0x10u), pFirst);
    c.put32((self + 0x14u), 0x0u);
done:
    return c.leave();
}

// cPool::release (func_002A9790)
template <class Env>
bool f2A9790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0x14u), 0x0u);
done:
    return c.leave();
}

// cPool::alloc (func_002A97A0)
template <class Env>
bool f2A97A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    uint32_t pLink{};
    uint32_t pUsed{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A34u) & 0x80000u) != 0)
    {
        result = 0x0u;
        goto done;
    }
    pLink = c.u32((self + 0x10u));
    if (pLink == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.put32((self + 0x10u), c.u32((pLink + 0x4u)));
    if (c.u32((pLink + 0x4u)) != 0)
    {
        c.put32(c.u32((pLink + 0x4u)), 0x0u);
    }
    c.put32(pLink, 0x0u);
    pUsed = c.u32((self + 0x14u));
    c.put32((pLink + 0x4u), pUsed);
    if (pUsed != 0)
    {
        c.put32(pUsed, pLink);
    }
    c.put32((self + 0x14u), pLink);
    result = (pLink - c.u32((self + 0x4u)));
done:
    c.returnI(result);
    return c.leave();
}

// cPool::free (func_002A9800)
template <class Env>
bool f2A9800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t pLink{};
    uint32_t pFree{};
    self = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    if (p != 0)
    {
        pLink = (p + c.u32((self + 0x4u)));
        if (c.u32(pLink) != 0)
        {
            c.put32((c.u32(pLink) + 0x4u), c.u32((pLink + 0x4u)));
        }
        else
        {
            c.put32((self + 0x14u), c.u32((pLink + 0x4u)));
        }
        if (c.u32((pLink + 0x4u)) != 0)
        {
            c.put32(c.u32((pLink + 0x4u)), c.u32(pLink));
        }
        c.put32(pLink, 0x0u);
        pFree = c.u32((self + 0x10u));
        c.put32((pLink + 0x4u), pFree);
        if (pFree != 0)
        {
            c.put32(pFree, pLink);
        }
        c.put32((self + 0x10u), pLink);
    }
done:
    return c.leave();
}

// cPool::next (func_002A9860)
template <class Env>
bool f2A9860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t pLink{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    if (p != 0)
    {
        pLink = (p + c.u32((self + 0x4u)));
        if (c.u32((pLink + 0x4u)) == 0x0u)
        {
            result = 0x0u;
            goto done;
        }
        result = (c.u32((pLink + 0x4u)) - c.u32((self + 0x4u)));
        goto done;
    }
    if (c.u32((self + 0x14u)) == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    result = (c.u32((self + 0x14u)) - c.u32((self + 0x4u)));
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cHeatSys.cpp

// cHeatSys::cHeatSys (cHeatSys__ctor)
template <class Env>
bool f2A98A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x18u), 0x44AEF8u);
    c.putF(self, 0.0f);
    c.putF((self + 0x4u), 0.0f);
    c.putF((self + 0xCu), 0.0f);
    c.putF((self + 0x8u), 0.0f);
    c.put32((self + 0x14u), 0);
    c.put8((self + 0x10u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cHeatSys::~cHeatSys (cHeatSys__dtor)
template <class Env>
bool f2A98D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x18u), 0x44AEF8u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2A98FCu, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// cHeatSys::Initialize (cHeatSys_Initialize)
template <class Env>
bool f2A9908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF(self, 0.0f);
    c.putF((self + 0x4u), 0.0f);
    c.putF((self + 0xCu), 0.0f);
    c.putF((self + 0x8u), 0.0f);
    c.put32((self + 0x14u), 0);
    c.call(0x2A9BF0u, 0x2A994Cu, {I(0x5CB000u)}, {1.2e+02f}); // cHeatSys::SetHeatGageMax
    c.call(0x2A9C58u, 0x2A9958u, {I(0x5CB000u)}, {0.0f}); // cHeatSys::SetHeatGage
    c.call(0x2A9C90u, 0x2A9964u, {I(0x5CB000u)}, {1.2e+02f}); // cHeatSys::SetHeatLvGage
done:
    return c.leave();
}

// cHeatSys::AddHeatGage (cHeatSys_AddHeatGage)
template <class Env>
bool f2A9978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float value{};
    uint32_t force{};
    float old{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    value = c.argF(0);
    force = static_cast<uint32_t>(c.arg(1));
    old = c.f32((self + 0x4u));
    if ((((!(force != 0)) && (c.u8((self + 0x10u)) != 0)) && flt(0.0f, value)))
    {
        goto done;
    }
    t2 = !((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0);
    if (t2 != 0)
    {
        c.call(0x1FA678u, 0x2A99E4u, {I(0x569B70u)}); // cCoreSave::getGameDifficulty
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 == 0;
    }
    if ((t2 != 0))
    {
        value = fmul(value, 1.25f);
    }
    if (fle(1.2e+02f, value))
    {
        t3 = c.u32(0x3BD6E8u);
        c.put32((t3 + 0x4F0u), c.u32((t3 + 0x4F0u)) | 0x1000000u);
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) == 2049)
    {
        value = fmul(value, 1.25f);
    }
    c.putF((self + 0x4u), fadd(c.f32((self + 0x4u)), value));
    if (flt(c.f32(self), c.f32((self + 0x4u))))
    {
        c.putF((self + 0x4u), c.f32(self));
    }
    if (flt(0.0f, value))
    {
        c.putF((self + 0x8u), fadd(c.f32((self + 0x8u)), (fsub(c.f32((self + 0x4u)), old))));
        if (flt(c.f32(self), c.f32((self + 0x8u))))
        {
            c.putF((self + 0x8u), c.f32(self));
        }
    }
    c.call(0x2A9B50u, 0x2A9AB8u, {I(self)}); // cHeatSys::UpdateHeatLv
done:
    return c.leave();
}

// cHeatSys::SubHeatGage (cHeatSys_SubHeatGage)
template <class Env>
bool f2A9AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float value{};
    uint32_t isCkEmpty{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    value = c.argF(0);
    isCkEmpty = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x4u), fsub(c.f32((self + 0x4u)), value));
    if (flt(c.f32((self + 0x4u)), c.f32((self + 0x8u))))
    {
        c.putF((self + 0x4u), c.f32((self + 0x8u)));
    }
    c.call(0x2A9B50u, 0x2A9B10u, {I(self)}); // cHeatSys::UpdateHeatLv
    if (((isCkEmpty != 0) && fle(c.f32((self + 0x4u)), c.f32((self + 0x8u)))))
    {
        c.putF((self + 0x4u), c.f32((self + 0x8u)));
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cHeatSys::UpdateHeatLv (cHeatSys_UpdateHeatLv)
template <class Env>
bool f2A9B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9C98u, 0x2A9B64u, {I(self)}); // cHeatSys::GetHeatGageRate
    t1 = c.f0();
    rate = t1;
    if (flt(rate, 0.5f))
    {
        c.put32((self + 0x14u), 0);
    }
    else
    {
        if (fle(rate, 0.75f))
        {
            c.put32((self + 0x14u), 1);
        }
        else
        {
            c.put32((self + 0x14u), 2);
        }
    }
done:
    return c.leave();
}

// ---- ntb/edits/2A9BC0/cHeatSys.cpp

// cHeatSys::GetHeatLv (cHeatSys_GetHeatLv)
template <class Env>
bool f2A9BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = km_tension_places(c);
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    if (flt(c.f32((self + 0x4u)), c.f32((self + 0xCu))))
    {
        c.put32((self + 0x14u), 0);
    }
    else
    {
        c.put32((self + 0x14u), 1);
    }
    t2 = km_tension_level(c, c.s32((self + 0x14u)), c.f32((self + 0x4u)));
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cHeatSys.cpp

// cHeatSys::SetHeatGageMax (cHeatSys_UpdateHeatMax)
template <class Env>
bool f2A9BF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float value{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    value = c.argF(0);
    c.call(0x1FAEA0u, 0x2A9C0Cu, {I(0x569B70u)}); // cCoreSave::getTensionItem
    t1 = static_cast<int32_t>(c.v0());
    c.putF(self, toFloat((add((mul(t1, 30)), 120))));
    if (flt(c.f32(self), c.f32((self + 0x4u))))
    {
        c.putF((self + 0x4u), c.f32(self));
    }
    c.call(0x2A9B50u, 0x2A9C44u, {I(self)}); // cHeatSys::UpdateHeatLv
done:
    return c.leave();
}

// cHeatSys::SetHeatGage (cHeatSys_SetHeatGage)
template <class Env>
bool f2A9C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float value{};
    self = static_cast<uint32_t>(c.arg(0));
    value = c.argF(0);
    if (flt(c.f32(self), value))
    {
        c.putF((self + 0x4u), c.f32(self));
    }
    else
    {
        c.putF((self + 0x4u), value);
    }
    c.call(0x2A9B50u, 0x2A9C84u, {I(self)}); // cHeatSys::UpdateHeatLv
done:
    return c.leave();
}

// cHeatSys::SetHeatLvGage (func_002A9C90)
template <class Env>
bool f2A9C90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float value{};
    self = static_cast<uint32_t>(c.arg(0));
    value = c.argF(0);
    c.putF((self + 0xCu), value);
done:
    return c.leave();
}

// cHeatSys::GetHeatGageRate (cHeatSys_GetHeatRatio)
template <class Env>
bool f2A9C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    rate = 0.0f;
    if (!feq(c.f32(self), 0.0f))
    {
        rate = (fdiv(c.f32((self + 0x4u)), c.f32(self)));
    }
    result = rate;
done:
    c.returnF(result);
    return c.leave();
}

// cHeatSys::SetHeatMode (cHeatSys_SetHeatMode)
template <class Env>
bool f2A9CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x10u), mode);
    c.putF((self + 0x8u), (fsub(c.f32((self + 0x4u)), c.f32((self + 0xCu)))));
    if (flt(c.f32((self + 0x8u)), 0.0f))
    {
        c.putF((self + 0x8u), 0.0f);
    }
    if (mode != 0)
    {
        c.call(0x2DB6B0u, 0x2A9D0Cu, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x306200u, 0x2A9D1Cu, {I(t1), I(3), I(2u)}); // KillEffect
    }
done:
    return c.leave();
}

// cHeatSys::GetHeatGageMin (func_002A9D28)
template <class Env>
bool f2A9D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.f32((self + 0x8u));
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

// ---- ntb/src/cIDBase.cpp

// cIDBase::cIDBase (cIDBase)
template <class Env>
bool f2A9DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = (self + 0x20u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x30u);
    {
        c.putQuad(self_3, vf0);
    }
    c.call(0x2A9DF8u, 0x2A9DE0u, {I(self)}); // cIDBase::clear
done:
    c.returnI(self);
    return c.leave();
}

// cIDBase::clear (cIDBase_clear)
template <class Env>
bool f2A9DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0xCu), 0);
    c.put8((self + 0x18u), 0u);
    c.put8((self + 0x19u), 0u);
    c.put16((self + 0x1Au), 0);
    c.put8((self + 0x1Cu), 0u);
    c.put8((self + 0x1Du), 0u);
    c.put8((self + 0x1Eu), 0u);
    c.copyArray((self + 0x20u), 0x3BD880u, 0x10u, 3u);
    c.copyArray((self + 0x30u), 0x3BD880u, 0x10u, 3u);
    c.putF((self + 0x40u), 0.01f);
    c.put16((self + 0x44u), 128);
    c.put8((self + 0x46u), 6u);
done:
    return c.leave();
}

// cIDBase::initialize (cIDBase_initialize)
template <class Env>
bool f2A9EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t no{};
    uint32_t pData{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    c.call(0x2A9DF8u, 0x2A9EC4u, {I(self)}); // cIDBase::clear
    c.put32((self + 0x10u), no);
    c.put32((self + 0x14u), data);
    c.put8((self + 0x46u), 6u);
    c.call(0x2ACD78u, 0x2A9EECu, {I(c.u32(c.u32(0x3C2384u))), I(data), I(static_cast<uint32_t>((add(static_cast<int32_t>(no), 1))))}); // cIDManager::getGroupAddr
    t2 = static_cast<uint32_t>(c.v0());
    pData = t2;
    if (pData == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2AA0D0u, 0x2A9F04u, {I(self), I(pData)}); // cIDBase::setWorkFromData
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        c.call(0x2ABA78u, 0x2A9F14u, {I(self)}); // cIDBase::resetAnim
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cIDBase::setPackedMessData (cIDBase_setPackedMessData)
template <class Env>
bool f2A9F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t no{};
    uint32_t pData{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    c.call(0x2ACD78u, 0x2A9F5Cu, {I(c.u32(c.u32(0x3C2384u))), I(data), I(static_cast<uint32_t>((add(static_cast<int32_t>(no), 1))))}); // cIDManager::getGroupAddr
    t2 = static_cast<uint32_t>(c.v0());
    pData = t2;
    if (pData == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x8u), pData);
    switch (c.s32(0x747A0Cu))
    {
        case 0:;
        c.call(0x31CCF0u, 0x2A9F90u, {I(pData), I(0x44AF20u), I(0u)}); // SearchData
        t3 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2A9FACu, {I(pData), I(0x44AF28u), I(0u)}); // SearchData
        t4 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2A9FC0u, {I(c.u32(0x3C2380u)), I(3u), I(t3), I(t4)}); // cFont::setTextureAddr
        break;
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        case 5:;
        case 6:;
        c.call(0x31CCF0u, 0x2A9FE8u, {I(c.u32(0x7479F8u)), I(0x44AF20u), I(0u)}); // SearchData
        t5 = static_cast<uint32_t>(c.v0());
        c.call(0x31CCF0u, 0x2AA004u, {I(pData), I(0x44AF28u), I(0u)}); // SearchData
        t6 = static_cast<uint32_t>(c.v0());
        c.call(0x2A4CB0u, 0x2AA018u, {I(c.u32(0x3C2380u)), I(3u), I(t5), I(t6)}); // cFont::setTextureAddr
        break;
    }
    c.call(0x31CCF0u, 0x2AA02Cu, {I(pData), I(0x44AF30u), I(0u)}); // SearchData
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((c.u32(0x3C23A4u) + 0x8u), t7);
    c.call(0x2AF3F8u, 0x2AA048u, {I(0x5E7510u)}); // cMessDrawFont::setEnvInit
    c.call(0x2AF6A8u, 0x2AA058u, {I(0x5E7510u), I(2), I(0)}); // cMessDrawFont::setFont
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cIDBase::release (cIDBase_release)
template <class Env>
bool f2AA078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isRelease{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    isRelease = 0;
    if (c.u32((self + 0x4u)) != 0)
    {
        c.call(0x2ACF30u, 0x2AA0ACu, {I(c.u32(c.u32(0x3C2384u))), I(c.u32((self + 0x4u))), I(c.u32((self + 0x14u))), I(c.u32((self + 0x10u)))}); // cIDManager::releaseWork
        c.put32(self, 0x0u);
        c.put32((self + 0x4u), 0x0u);
        c.put32((self + 0x8u), 0x0u);
        isRelease = 1;
    }
    result = isRelease;
done:
    c.returnI(result);
    return c.leave();
}

// cIDBase::setWorkFromData (cIDBase_setWorkFromData)
template <class Env>
bool f2AA0D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pData{};
    uint32_t pFile{};
    int32_t result{};
    uint32_t pParam{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pData = static_cast<uint32_t>(c.arg(1));
    pFile = pData;
    if (c.u32(pFile) != 0x504449u)
    {
        result = 0;
        goto done;
    }
    pParam = (pFile + 0x10u);
    c.put32((self + 0xCu), 0);
    if (c.u32(c.u32(0x3C2384u)) == c.u32(0x3C2388u))
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.u32((pFile + 0x4u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (!((c.u32(((pFile + i * 736u) + 0x14u)) & 0x200u) != 0))
                {
                    c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
                }
            }
            i = i + 1u;
        }
    }
    else
    {
        c.put32((self + 0xCu), static_cast<int32_t>(c.u32((pFile + 0x4u))));
    }
    if (c.s32((self + 0xCu)) != 0)
    {
        if (c.u32((self + 0x4u)) == 0x0u)
        {
            c.call(0x2ACE48u, 0x2AA19Cu, {I(c.u32(c.u32(0x3C2384u))), I(c.s32((self + 0xCu))), I(c.u32((self + 0x14u))), I(c.u32((self + 0x10u)))}); // cIDManager::allocWork
            t4 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x4u), t4);
        }
        if (c.u32((self + 0x4u)) != 0)
        {
            c.call(0x2AA1E0u, 0x2AA1B4u, {I(self), I(pParam), I(c.s32((self + 0xCu)))}); // cIDBase::initWork
            c.call(0x2AA480u, 0x2AA1BCu, {I(self)}); // cIDBase::setParent
            result = 1;
            goto done;
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cIDBase::initWork (cIDBase_buildEntries)
template <class Env>
bool f2AA1E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32(self, pParam);
    c.call(0x3A52F0u, 0x2AA22Cu, {I(c.u32((self + 0x4u))), I(0), I((static_cast<uint32_t>(num) * 0xACu))}); // memset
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
                    if (!((c.u32((pParam + 0x4u)) & 0x200u) != 0)) break;
                    c.loop();
                    {
                        pParam = pParam + 736u;
                    }
                }
            }
            c.call(0x2AA2D0u, 0x2AA298u, {I(self), I(pParam), I((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u))}); // cIDBase::setParam
            pParam = pParam + 736u;
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cIDBase::setParam (cIDBase_initEntry)
template <class Env>
bool f2AA2D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    uint32_t pWork{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    pWork = static_cast<uint32_t>(c.arg(2));
    c.put32((pWork + 0x1Cu), pParam);
    c.put32((pWork + 0x84u), 0xBC614E);
    c.put8((pWork + 0x88u), c.u8((pParam + 0x66u)));
    c.put32((pWork + 0x2Cu), c.u32((pParam + 0x4u)));
    c.putF((pWork + 0x38u), c.f32((pParam + 0x8u)));
    c.putF((pWork + 0x3Cu), c.f32((pParam + 0xCu)));
    c.putF((pWork + 0x40u), c.f32((pParam + 0x28u)));
    c.putF((pWork + 0x44u), c.f32((pParam + 0x2Cu)));
    c.putF((pWork + 0x48u), c.f32((pParam + 0x24u)));
    c.put32((pWork + 0x4Cu), c.u32((pParam + 0x50u)));
    c.putF((pWork + 0x68u), c.f32((pParam + 0x14u)));
    c.putF((pWork + 0x6Cu), c.f32((pParam + 0x18u)));
    c.putF((pWork + 0x70u), c.f32((pParam + 0x40u)));
    c.putF((pWork + 0x74u), c.f32((pParam + 0x44u)));
    c.putF((pWork + 0x78u), c.f32((pParam + 0x48u)));
    c.putF((pWork + 0x7Cu), c.f32((pParam + 0x4Cu)));
    c.put8((pWork + 0x89u), c.u8((pParam + 0x54u)));
    c.put8((pWork + 0x28u), c.u8((pParam + 0x1u)));
    c.put8((pWork + 0x29u), c.s8((pParam + 0x2u)));
    c.put8((pWork + 0x2Au), c.s8((pParam + 0x3u)));
    c.put8((pWork + 0x8Au), c.u8((pParam + 0x55u)));
    c.put8((pWork + 0x8Bu), c.u8((pParam + 0x56u)));
    c.put8((pWork + 0x8Du), c.u8((pParam + 0x58u)));
    c.put16((pWork + 0x8Eu), c.s16((pParam + 0x5Au)));
    c.putF((pWork + 0x80u), c.f32((pParam + 0x60u)));
    c.put8((pWork + 0x2Bu), static_cast<int8_t>(c.u8((pParam + 0x59u))));
    c.put8((pWork + 0x8Cu), c.s8((pParam + 0x65u)));
    c.put32(pWork, (pParam + 0x130u));
    c.put32((pWork + 0x4u), (pParam + 0x70u));
    c.put32((pWork + 0x8u), (pParam + 0x1B4u));
    c.put32((pWork + 0xCu), (pParam + 0x218u));
    c.put32((pWork + 0x10u), (pParam + 0x27Cu));
    c.put16((pWork + 0x90u), 0u);
done:
    return c.leave();
}

// cIDBase::resetWork (cIDBase_initIDWork)
template <class Env>
bool f2AA3D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t pWork{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.call(0x2AA410u, 0x2AA3ECu, {I(self), I(no)}); // cIDBase::getIDWork
    t1 = static_cast<uint32_t>(c.v0());
    pWork = t1;
    if (pWork != 0)
    {
        c.call(0x2AA2D0u, 0x2AA400u, {I(self), I(c.u32((pWork + 0x1Cu))), I(pWork)}); // cIDBase::setParam
    }
done:
    return c.leave();
}

// cIDBase::getIDWork (cIDBase_getIDWork)
template <class Env>
bool f2AA410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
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
            flag = ((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x2Cu);
            {
                t1 = static_cast<uint8_t>((c.u32(flag) & 0x80000000u) != 0u);
            }
            if (((t1 != 0) && (static_cast<int32_t>(c.s8(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x2Au))) == no)))
            {
                result = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
                c.loop();
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x5CB300u;
done:
    c.returnI(result);
    return c.leave();
}

// cIDBase::setParent (cIDBase_linkParents)
template <class Env>
bool f2AA480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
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
            if (static_cast<int32_t>(c.s8(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x29u))) < 0)
            {
                c.put32(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x20u), 0x0u);
                goto cont1;
            }
            if (static_cast<int32_t>(c.s8(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x29u))) == static_cast<int32_t>(c.u8(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x28u))))
            {
                c.put32(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x20u), 0x0u);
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
                    if (i != j)
                    {
                        if (static_cast<int32_t>(c.s8(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x29u))) == static_cast<int32_t>(c.u8(((c.u32((self + 0x4u)) + static_cast<uint32_t>(j) * 172u) + 0x28u))))
                        {
                            c.put32(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x20u), (c.u32((self + 0x4u)) + static_cast<uint32_t>(j) * 172u));
                        }
                    }
                }
                j = add(j, 1);
            }
        }
        cont1:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cIDBase::setDispFamily (cIDBase_setDispFamily)
template <class Env>
bool f2AA538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t isDisp{};
    uint32_t pWork{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    c.call(0x2AA410u, 0x2AA558u, {I(self), I(no)}); // cIDBase::getIDWork
    t1 = static_cast<uint32_t>(c.v0());
    pWork = t1;
    c.call(0x2AA598u, 0x2AA56Cu, {I(self), I(pWork), I8(isDisp)}); // cIDBase::setDispParent
    c.call(0x2AA5F0u, 0x2AA57Cu, {I(self), I(pWork), I8(isDisp)}); // cIDBase::setDispChild
done:
    return c.leave();
}

// cIDBase::setDispParent (cIDBase_setDispParent)
template <class Env>
bool f2AA598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint8_t isDisp{};
    uint32_t self_2{};
    uint8_t isHide{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (c.u32((pWork + 0x20u)) != 0)
    {
        self_2 = c.u32((pWork + 0x20u));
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
        c.toItself(0x2AA5E0u, {I(self), I(c.u32((pWork + 0x20u))), I8(isDisp)});
        f2AA598(env, ctx);
        c.fromItself(); // setDispParent__7cIDBaseP7cIDWorkb
    }
done:
    return c.leave();
}

// cIDBase::setDispChild (cIDBase_setDispChildren)
template <class Env>
bool f2AA5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint8_t isDisp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t isHide{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((pWork != (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u)) && (pWork == c.u32(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x20u)))))
            {
                self_2 = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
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
                c.toItself(0x2AA698u, {I(self), I((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u)), I8(isDisp)});
                f2AA5F0(env, ctx);
                c.fromItself(); // setDispChild__7cIDBaseP7cIDWorkb
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cIDBase::calcDisp (cIDBase_calcEntries)
template <class Env>
bool f2AA6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pWork{};
    float scaleX{};
    float scaleY{};
    uint32_t pParent{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t flag{};
    uint8_t t1{};
    float t2{};
    float s{};
    float t3{};
    float c_{};
    float t4{};
    float t5{};
    float offsetY{};
    float offsetX{};
    uint32_t pParent_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t flag_2{};
    uint8_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pWork = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
            if (pWork != 0)
            {
                c.putF((pWork + 0x60u), 0.0f);
                c.putF((pWork + 0x58u), c.f32((pWork + 0x40u)));
                scaleX = c.f32((pWork + 0x58u));
                c.putF((pWork + 0x5Cu), c.f32((pWork + 0x44u)));
                scaleY = c.f32((pWork + 0x5Cu));
                if (static_cast<int32_t>(c.s8((pWork + 0x29u))) >= 0)
                {
                    pParent = c.u32((pWork + 0x20u));
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(pParent != 0)) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            if ((c.u32((pWork + 0x2Cu)) & 0x40000000u) != 0)
                            {
                                c.putF((pWork + 0x58u), fmul(c.f32((pWork + 0x58u)), c.f32((pParent + 0x40u))));
                                c.putF((pWork + 0x5Cu), fmul(c.f32((pWork + 0x5Cu)), c.f32((pParent + 0x44u))));
                            }
                            scaleX = fmul(scaleX, c.f32((pParent + 0x40u)));
                            scaleY = fmul(scaleY, c.f32((pParent + 0x44u)));
                            flag = (pWork + 0x2Cu);
                            {
                                t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 7) & UINT64_C(0x1)) != 0);
                            }
                            if (!(t1 != 0))
                            {
                                if (!feq(c.f32((pParent + 0x48u)), 0.0f))
                                {
                                    c.call(0x1F7D48u, 0x2AA7D8u, {}, {(fadd(c.f32((pWork + 0x60u)), c.f32((pParent + 0x48u))))}); // Adjust_theta
                                    t2 = c.f0();
                                    c.putF((pWork + 0x60u), t2);
                                }
                            }
                        }
                        pParent = c.u32((pParent + 0x20u));
                    }
                }
                if (!feq(c.f32((pWork + 0x60u)), 0.0f))
                {
                    c.call(0x1F7EF0u, 0x2AA80Cu, {}, {c.f32((pWork + 0x60u))}); // capVu0Sin
                    t3 = c.f0();
                    s = t3;
                    c.call(0x1F7FB8u, 0x2AA818u, {}, {c.f32((pWork + 0x60u))}); // capVu0Cos
                    t4 = c.f0();
                    c_ = t4;
                    c.putF((pWork + 0x94u), (fsub((fmul(c_, c.f32((pWork + 0x38u)))), (fmul(s, c.f32((pWork + 0x3Cu)))))));
                    c.putF((pWork + 0x98u), (fadd((fmul(s, c.f32((pWork + 0x38u)))), (fmul(c_, c.f32((pWork + 0x3Cu)))))));
                }
                else
                {
                    c.putF((pWork + 0x94u), c.f32((pWork + 0x38u)));
                    c.putF((pWork + 0x98u), c.f32((pWork + 0x3Cu)));
                }
                if ((c.u32((pWork + 0x2Cu)) & 0x4000000u) != 0)
                {
                    c.putF((pWork + 0x94u), fmul(c.f32((pWork + 0x94u)), scaleX));
                    c.putF((pWork + 0x98u), fmul(c.f32((pWork + 0x98u)), scaleY));
                }
                c.call(0x1F7D48u, 0x2AA88Cu, {}, {(fadd(c.f32((pWork + 0x60u)), c.f32((pWork + 0x48u))))}); // Adjust_theta
                t5 = c.f0();
                c.putF((pWork + 0x60u), t5);
                c.putF((pWork + 0x50u), c.f32((pWork + 0x94u)));
                c.putF((pWork + 0x54u), c.f32((pWork + 0x98u)));
                c.put32((pWork + 0x64u), c.u32((pWork + 0x4Cu)));
                offsetX = c.f32((pWork + 0x30u));
                offsetY = c.f32((pWork + 0x34u));
                if (static_cast<int32_t>(c.s8((pWork + 0x29u))) >= 0)
                {
                    pParent_2 = c.u32((pWork + 0x20u));
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(pParent_2 != 0)) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            flag_2 = (pParent_2 + 0x2Cu);
                            {
                                t6 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag_2)) >> 4) & UINT64_C(0x1)) != 0);
                            }
                            if (t6 != 0)
                            {
                                c.put8((pWork + 0x88u), c.u8((pParent_2 + 0x88u)));
                            }
                            c.putF((pWork + 0x50u), fadd(c.f32((pWork + 0x50u)), c.f32((pParent_2 + 0x94u))));
                            c.putF((pWork + 0x54u), fadd(c.f32((pWork + 0x54u)), c.f32((pParent_2 + 0x98u))));
                            offsetX = fadd(offsetX, c.f32((pParent_2 + 0x30u)));
                            offsetY = fadd(offsetY, c.f32((pParent_2 + 0x34u)));
                            if (((!((c.u32((pParent_2 + 0x2Cu)) & 0x10000000u) != 0)) && (!((c.u32((pWork + 0x2Cu)) & 0x10000000u) != 0))))
                            {
                                c.put8((pWork + 0x64u), static_cast<uint8_t>(toInt((fdiv(toFloat((mul(static_cast<int32_t>(c.u8((pWork + 0x64u))), static_cast<int32_t>(c.u8((pParent_2 + 0x4Cu)))))), 128.0f)))));
                                c.put8((pWork + 0x65u), static_cast<uint8_t>(toInt((fdiv(toFloat((mul(static_cast<int32_t>(c.u8((pWork + 0x65u))), static_cast<int32_t>(c.u8((pParent_2 + 0x4Du)))))), 128.0f)))));
                                c.put8((pWork + 0x66u), static_cast<uint8_t>(toInt((fdiv(toFloat((mul(static_cast<int32_t>(c.u8((pWork + 0x66u))), static_cast<int32_t>(c.u8((pParent_2 + 0x4Eu)))))), 128.0f)))));
                                c.put8((pWork + 0x67u), static_cast<uint8_t>(toInt((fdiv(toFloat((mul(static_cast<int32_t>(c.u8((pWork + 0x67u))), static_cast<int32_t>(c.u8((pParent_2 + 0x4Fu)))))), 128.0f)))));
                            }
                        }
                        pParent_2 = c.u32((pParent_2 + 0x20u));
                    }
                }
                c.putF((pWork + 0x50u), fadd(c.f32((pWork + 0x50u)), offsetX));
                c.putF((pWork + 0x54u), fadd(c.f32((pWork + 0x54u)), offsetY));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- ntb/edits/2AAA40/cIDBase.cpp

// cIDBase::move (cIDBase_move)
template <class Env>
bool f2AAA40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pWork{};
    uint32_t flag{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u8((self + 0x18u)) != 0)
    {
        goto done;
    }
    if (c.u32((self + 0x4u)) == 0x0u)
    {
        goto done;
    }
    c.call(0x2AA6E0u, 0x2AAA88u, {I(self)}); // cIDBase::calcDisp
    t1 = km_tick(c, c.s32(0x7476B0u));
    if (((t1 == 0) || (static_cast<int32_t>(c.u8((self + 0x1Cu))) == 0)))
    {
        goto done;
    }
    c.put16((self + 0x1Au), static_cast<int16_t>(c.s16((self + 0x1Au)) + 1));
    if (static_cast<int32_t>(c.s16((self + 0x1Au))) >= 0x2710)
    {
        c.put16((self + 0x1Au), 0);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pWork = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
            if (pWork != 0)
            {
                c.call(0x2ABDC0u, 0x2AAAE8u, {I(self), I(pWork)}); // cIDBase::moveTex
                c.call(0x2AC048u, 0x2AAAF4u, {I(self), I(pWork)}); // cIDBase::movePos
                c.call(0x2AC1C0u, 0x2AAB00u, {I(self), I(pWork)}); // cIDBase::moveScale
                c.call(0x2AC298u, 0x2AAB0Cu, {I(self), I(pWork)}); // cIDBase::moveRot
                c.call(0x2AC378u, 0x2AAB18u, {I(self), I(pWork)}); // cIDBase::moveColor
                t3 = static_cast<int32_t>(c.u8((pWork + 0x88u))) == 4;
                if (t3 != 0)
                {
                    flag = (pWork + 0x2Cu);
                    {
                        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 1) & UINT64_C(0x1)) != 0);
                    }
                    t3 = !(t2 != 0);
                }
                if ((t3 != 0))
                {
                    if (static_cast<int32_t>(c.u16((pWork + 0x90u))) != 0xFFFF)
                    {
                        c.call(0x2AEB68u, 0x2AAB58u, {I(c.u32(0x3C23A4u)), I(static_cast<uint32_t>(c.u16((pWork + 0x90u)))), I(0x0u), I8(0u), I16(0)}); // cMessage::create
                        c.put32((pWork + 0x2Cu), c.u32((pWork + 0x2Cu)) | 2u);
                    }
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- ntb/src/cIDBase.cpp

// cIDBase::addAnimCount (cIDBase_stepJitter)
template <class Env>
bool f2AABA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pWork{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u8((self + 0x1Cu)) != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((self + 0xCu)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                pWork = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
                if (pWork != 0)
                {
                    c.put16((pWork + 0xA0u), static_cast<uint16_t>(c.u16((pWork + 0xA0u)) + 1));
                    c.put16((pWork + 0xA2u), static_cast<uint16_t>(c.u16((pWork + 0xA2u)) + 1));
                    c.put16((pWork + 0xA6u), static_cast<uint16_t>(c.u16((pWork + 0xA6u)) + 1));
                    c.put16((pWork + 0xA8u), static_cast<uint16_t>(c.u16((pWork + 0xA8u)) + 1));
                    c.put16((pWork + 0xA4u), static_cast<uint16_t>(c.u16((pWork + 0xA4u)) + 1));
                }
            }
            i = add(i, 1);
        }
    }
done:
    return c.leave();
}

// ---- ntb/edits/2AAC28/cIDBase.cpp

// cIDBase::trans (cIDBase_trans)
template <class Env>
bool f2AAC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // draw
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t layer{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pWork{};
    uint32_t flag{};
    uint8_t t7{};
    uint8_t isHide{};
    uint32_t pParent{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t flag_2{};
    uint8_t t8{};
    uint32_t flag_3{};
    uint8_t t9{};
    uint32_t flag_4{};
    uint8_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x34u);
    if (c.u8((self + 0x19u)) != 0)
    {
        goto done;
    }
    if (c.u32((self + 0x4u)) == 0x0u)
    {
        goto done;
    }
    c.call(0x2C54E8u, 0x2AAC70u, {I(o0)}); // cScrSpriteDraw::drawInit
    c.put16((o0 + 0x30u), 0u);
    if (c.u32((self + 0x8u)) != 0)
    {
        switch (c.s32(0x747A0Cu))
        {
            case 0:;
            c.call(0x31CCF0u, 0x2AACA0u, {I(c.u32((self + 0x8u))), I(0x44AF20u), I(0u)}); // SearchData
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x31CCF0u, 0x2AACB8u, {I(c.u32((self + 0x8u))), I(0x44AF28u), I(0u)}); // SearchData
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2A4CB0u, 0x2AACCCu, {I(c.u32(0x3C2380u)), I(3u), I(t1), I(t2)}); // cFont::setTextureAddr
            break;
            case 1:;
            case 2:;
            case 3:;
            case 4:;
            case 5:;
            case 6:;
            c.call(0x31CCF0u, 0x2AACF4u, {I(c.u32(0x7479F8u)), I(0x44AF20u), I(0u)}); // SearchData
            t3 = static_cast<uint32_t>(c.v0());
            c.call(0x31CCF0u, 0x2AAD10u, {I(c.u32((self + 0x8u))), I(0x44AF28u), I(0u)}); // SearchData
            t4 = static_cast<uint32_t>(c.v0());
            c.call(0x2A4CB0u, 0x2AAD24u, {I(c.u32(0x3C2380u)), I(3u), I(t3), I(t4)}); // cFont::setTextureAddr
            break;
        }
        c.call(0x31CCF0u, 0x2AAD38u, {I(c.u32((self + 0x8u))), I(0x44AF30u), I(0u)}); // SearchData
        t6 = static_cast<uint32_t>(c.v0());
        c.put32((c.u32(0x3C23A4u) + 0x8u), t6);
    }
    c.call(0x2AF3F8u, 0x2AAD58u, {I(0x5E7510u)}); // cMessDrawFont::setEnvInit
    c.call(0x2AF6A8u, 0x2AAD68u, {I(0x5E7510u), I(2), I(0)}); // cMessDrawFont::setFont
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
                    pWork = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
                    if (pWork == 0x0u)
                    {
                        goto cont3;
                    }
                    if (static_cast<int32_t>(c.s8((pWork + 0x2Bu))) != layer)
                    {
                        goto cont3;
                    }
                    flag = (pWork + 0x2Cu);
                    {
                        t7 = static_cast<uint8_t>((c.u32(flag) & 0x20000000u) != 0u);
                    }
                    if (t7 != 0)
                    {
                        goto cont3;
                    }
                    if (static_cast<int32_t>(c.s8((pWork + 0x29u))) >= 0)
                    {
                        isHide = 0u;
                        pParent = c.u32((pWork + 0x20u));
                        once2 = 0u;
                        for (;;)
                        {
                            if (!(pParent != 0)) break;
                            if (once2 != 0u) c.loop();
                            once2 = 1u;
                            {
                                flag_2 = (pParent + 0x2Cu);
                                {
                                    t8 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag_2)) >> 3) & UINT64_C(0x1)) != 0);
                                }
                                if (t8 != 0)
                                {
                                    flag_3 = (pParent + 0x2Cu);
                                    {
                                        t9 = static_cast<uint8_t>((c.u32(flag_3) & 0x8000000u) != 0u);
                                    }
                                    if (t9 != 0)
                                    {
                                        isHide = 1u;
                                    }
                                }
                            }
                            pParent = c.u32((pParent + 0x20u));
                        }
                        if (static_cast<int32_t>(isHide) == 1)
                        {
                            goto cont3;
                        }
                    }
                    flag_4 = (pWork + 0x2Cu);
                    {
                        t10 = static_cast<uint8_t>((c.u32(flag_4) & 0x8000000u) != 0u);
                    }
                    if (t10 != 0)
                    {
                        goto cont3;
                    }
                    km_hud_entry(c, pWork);
                    switch (static_cast<int32_t>(c.u8((pWork + 0x88u))))
                    {
                        case 1:;
                        c.call(0x2AAFF0u, 0x2AAE64u, {I(self), I(o0), I(pWork)}); // cIDBase::transNumber
                        break;
                        case 2:;
                        c.call(0x2AB0B8u, 0x2AAE74u, {I(self), I(pWork)}); // cIDBase::transMessage
                        break;
                        case 4:;
                        c.call(0x2AB2A0u, 0x2AAE84u, {I(self), I(pWork)}); // cIDBase::transMessageWindow
                        break;
                        case 3:;
                        c.call(0x2AB360u, 0x2AAE94u, {I(self), I(pWork)}); // cIDBase::transBoard
                        break;
                        default:;
                        c.call(0x2AAEF0u, 0x2AAEA4u, {I(self), I(o0), I(pWork)}); // cIDBase::transSprite
                        break;
                    }
                }
                cont3:;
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

// cIDBase::transSprite (cIDBase_transTex)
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
        c.call(0x2ACDC8u, 0x2AAF34u, {I(c.u32(c.u32(0x3C2384u))), I(static_cast<uint32_t>(c.u8((pWork_2 + 0x8Au)))), I(static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((pWork_2 + 0x8Bu))), 1))))}); // cIDManager::getTexAddr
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
    c.call(0x2C5EA8u, 0x2AAFD8u, {I(pDraw), I(pTex), I(c.u32((pWork + 0x64u))), I(static_cast<uint32_t>(c.u8((pWork + 0x89u))))}, {c.f32((pWork + 0x50u)), c.f32((pWork + 0x54u)), t4, c.f32((o1 + 0x4u)), c.f32((pWork + 0x60u)), c.f32((pWork + 0x70u)), c.f32((pWork + 0x74u)), c.f32((pWork + 0x78u))}, 2); // cScrSpriteDraw::drawTexRot
done:
    return c.leave();
}

// cIDBase::transNumber (cIDBase_transSprite)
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
    c.call(0x2C70A8u, 0x2AB0A8u, {I(pDraw), I(t4), I(c.s32((pWork + 0x84u))), I(c.u32((pWork + 0x64u))), I(static_cast<int32_t>(t1)), I(static_cast<int32_t>(c.u8((pWork + 0x89u)))), I16(static_cast<int16_t>(c.u8((pWork + 0x8Bu)))), I16(static_cast<uint16_t>(c.u8((pWork + 0x8Au))))}, {c.f32((pWork + 0x50u)), c.f32((pWork + 0x54u)), t3, t2, c.f32((pWork + 0x70u))}); // cScrSpriteDraw::drawNumber
done:
    return c.leave();
}

// ---- ntb/edits/2AB0B8/cIDBase.cpp

// cIDBase::transMessage (cIDBase_transText)
template <class Env>
bool f2AB0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t attr{};
    uint32_t flag{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    attr = 1u;
    c.call(0x2AB9A8u, 0x2AB0E4u, {I(self), I8(c.u8((pWork + 0x8Bu)))}); // cIDBase::setMessageFont
    switch (static_cast<int32_t>(c.u8((pWork + 0x89u))))
    {
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        attr = 0u;
        break;
        case 0:;
        attr = 3u;
        break;
    }
    if (static_cast<uint32_t>(c.u8((self + 0x46u))) == 6u)
    {
        c.call(0x2AF710u, 0x2AB124u, {I(0x5E7510u), I(static_cast<int32_t>(c.u8((pWork + 0x8Du)))), I(5u)}); // cMessDrawFont::setOt
    }
    else
    {
        c.call(0x2AF710u, 0x2AB140u, {I(0x5E7510u), I(static_cast<int32_t>(c.u8((self + 0x46u)))), I(5u)}); // cMessDrawFont::setOt
    }
    c.call(0x2AF720u, 0x2AB15Cu, {I(0x5E7510u)}, {toFloat(static_cast<int32_t>(c.s16((pWork + 0x8Eu))))}); // cMessDrawFont::setZ
    c.call(0x2AF698u, 0x2AB16Cu, {I(0x5E7510u)}, {c.f32((pWork + 0x58u)), c.f32((pWork + 0x5Cu))}); // cMessDrawFont::setScale
    if (c.s32(0x747A0Cu) == 0)
    {
        c.call(0x2AF668u, 0x2AB1A8u, {I(0x5E7510u)}, {2.0f, (fadd((fmul(fneg(c.f32((pWork + 0x5Cu))), 26.0f)), 8.0f))}); // cMessDrawFont::setSpace
    }
    else
    {
        c.call(0x2AF668u, 0x2AB1DCu, {I(0x5E7510u)}, {2.0f, (fadd((fmul(fneg(c.f32((pWork + 0x5Cu))), 26.0f)), 8.0f))}); // cMessDrawFont::setSpace
    }
    km_styles_text(c, pWork, 0x5E7510u);
    c.call(0x2AF658u, 0x2AB1F4u, {I(0x5E7510u), I(attr)}, {c.f32((pWork + 0x50u)), c.f32((pWork + 0x54u))}); // cMessDrawFont::setDrawPos
    c.call(0x2AF590u, 0x2AB20Cu, {I(0x5E7510u), I16(static_cast<uint16_t>(((c.u16((pWork + 0x90u)) != 0) ? static_cast<int32_t>(c.u16((pWork + 0x90u))) : 0x3000)))}); // cMessDrawFont::setMessage
    flag = (pWork + 0x2Cu);
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 2) & UINT64_C(0x1)) != 0);
    }
    if (t1 != 0)
    {
        c.call(0x2ACC28u, 0x2AB22Cu, {I(0x5E7510u), I(4), I(1)}); // cMessDrawFont::setFlag
    }
    else
    {
        c.call(0x2ACC28u, 0x2AB240u, {I(0x5E7510u), I(4), I(0)}); // cMessDrawFont::setFlag
    }
    if (((static_cast<int32_t>(c.u16((pWork + 0x90u))) == 0) && (static_cast<int32_t>(c.s8((pWork + 0x8Cu))) != 0)))
    {
        c.call(0x2AF648u, 0x2AB270u, {I(0x5E7510u), I(0), I((mul((sub(static_cast<int32_t>(c.s8((pWork + 0x8Cu))), 1)), 30)))}); // cMessDrawFont::setDrawCounter
    }
    c.call(0x2AF728u, 0x2AB280u, {I(0x5E7510u), I(0x0u), I(0x0u)}); // cMessDrawFont::draw
done:
    return c.leave();
}

// ---- ntb/src/cIDBase.cpp

// cIDBase::transMessageWindow (cIDBase_transIcon)
template <class Env>
bool f2AB2A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t pMess{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    int16_t x{};
    int16_t y{};
    uint32_t self_3{};
    float x_2{};
    float y_2{};
    uint32_t self_4{};
    int16_t y_3{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    c.call(0x2AED40u, 0x2AB2D4u, {I(c.u32(0x3C23A4u)), I16(static_cast<uint16_t>(((c.u16((pWork + 0x90u)) != 0) ? static_cast<int32_t>(c.u16((pWork + 0x90u))) : 0x3000)))}); // cMessage::searchMessNo
    t2 = static_cast<uint32_t>(c.v0());
    pMess = t2;
    if (pMess != 0)
    {
        self_2 = pMess;
        x = static_cast<int16_t>(toInt(c.f32((pWork + 0x50u))));
        y = static_cast<int16_t>(toInt(c.f32((pWork + 0x54u))));
        {
            c.put16((self_2 + 0xA6u), x);
            c.put16((self_2 + 0xA8u), y);
        }
        self_3 = pMess;
        x_2 = c.f32((pWork + 0x58u));
        y_2 = c.f32((pWork + 0x5Cu));
        {
            c.putF((self_3 + 0x54u), x_2);
            c.putF((self_3 + 0x58u), y_2);
        }
        self_4 = pMess;
        y_3 = static_cast<int16_t>(toInt((fadd((fmul(fneg(c.f32((pWork + 0x5Cu))), 24.0f)), 4.0f))));
        {
            c.put16((self_4 + 0x5Cu), 1);
            c.put16((self_4 + 0x5Eu), y_3);
        }
        c.call(0x2AB9A8u, 0x2AB34Cu, {I(self), I8(c.u8((pWork + 0x8Bu)))}); // cIDBase::setMessageFont
    }
done:
    return c.leave();
}

// cIDBase::transBoard (cIDBase_transPanel)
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
        c.call(0x2ACDC8u, 0x2AB3C0u, {I(c.u32(c.u32(0x3C2384u))), I(static_cast<uint32_t>(c.u8((pWork_2 + 0x8Au)))), I(static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((pWork_2 + 0x8Bu))), 1))))}); // cIDManager::getTexAddr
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
    c.call(0x1F7E28u, 0x2AB4C8u, {I(o0)}); // capVu0LengthSq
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
    c.call(0x147568u, 0x2AB8BCu, {I(o9), I(o8)}); // MtxInverse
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
    c.call(0x15BCF0u, 0x2AB95Cu, {I(o6), I(c.u32((pWork + 0x64u))), I(0u), I(pTex), I(c.u32(0x3C11B0u)), I(0x1CF0u), I(o7), I(6u)}, {}, 1); // Gp_draw_polyFT4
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

// cIDBase::setMessageFont (func_002AB9A8)
template <class Env>
bool f2AB9A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    uint8_t palette{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    palette = static_cast<uint8_t>((quotient(static_cast<int32_t>(no), 10)));
    switch ((remainder(static_cast<int32_t>(no), 10)))
    {
        case 1:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(3), I(static_cast<int32_t>(palette))}); // cMessDrawFont::setFont
        break;
        case 2:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(4), I(static_cast<int32_t>(palette))}); // cMessDrawFont::setFont
        break;
        case 3:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(5), I(static_cast<int32_t>(palette))}); // cMessDrawFont::setFont
        break;
        case 4:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(6), I(static_cast<int32_t>(palette))}); // cMessDrawFont::setFont
        break;
        case 5:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(7), I(static_cast<int32_t>(palette))}); // cMessDrawFont::setFont
        break;
        case 6:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(8), I(static_cast<int32_t>(palette))}); // cMessDrawFont::setFont
        break;
        case 7:;
        c.call(0x2AF6A8u, 0x2ABA54u, {I(0x5E7510u), I(9), I(static_cast<int32_t>(palette))}); // cMessDrawFont::setFont
        break;
        default:;
        c.call(0x2AF6A8u, 0x2ABA6Cu, {I(0x5E7510u), I(2), I(static_cast<int32_t>(palette))}); // cMessDrawFont::setFont
        break;
    }
done:
    return c.leave();
}

// cIDBase::resetAnim (cIDBase_resetAnim)
template <class Env>
bool f2ABA78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pWork{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0x1Au), 0);
    c.put8((self + 0x1Du), 0u);
    c.put8((self + 0x1Eu), 0u);
    if (c.u32((self + 0x4u)) != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((self + 0xCu)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                pWork = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
                if (pWork != 0)
                {
                    flag = (pWork + 0x2Cu);
                    {
                        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 6) & UINT64_C(0x1)) != 0);
                    }
                    if (t1 != 0)
                    {
                        c.call(0x31CFE0u, 0x2ABAECu, {}); // irand
                        t2 = static_cast<uint32_t>(c.v0());
                        c.put16((pWork + 0xA0u), static_cast<uint16_t>((remainder(t2, 0x270Fu))));
                        c.call(0x31CFE0u, 0x2ABB04u, {}); // irand
                        t3 = static_cast<uint32_t>(c.v0());
                        c.put16((pWork + 0xA2u), static_cast<uint16_t>((remainder(t3, 0x270Fu))));
                        c.call(0x31CFE0u, 0x2ABB1Cu, {}); // irand
                        t4 = static_cast<uint32_t>(c.v0());
                        c.put16((pWork + 0xA6u), static_cast<uint16_t>((remainder(t4, 0x270Fu))));
                        c.call(0x31CFE0u, 0x2ABB34u, {}); // irand
                        t5 = static_cast<uint32_t>(c.v0());
                        c.put16((pWork + 0xA8u), static_cast<uint16_t>((remainder(t5, 0x270Fu))));
                        c.call(0x31CFE0u, 0x2ABB4Cu, {}); // irand
                        t6 = static_cast<uint32_t>(c.v0());
                        c.put16((pWork + 0xA4u), static_cast<uint16_t>((remainder(t6, 0x270Fu))));
                    }
                    else
                    {
                        self_2 = pWork;
                        {
                            c.put16((self_2 + 0xA0u), 0u);
                            c.put16((self_2 + 0xA2u), 0u);
                            c.put16((self_2 + 0xA6u), 0u);
                            c.put16((self_2 + 0xA8u), 0u);
                            c.put16((self_2 + 0xA4u), 0u);
                        }
                    }
                    c.call(0x2ABC18u, 0x2ABB80u, {I(self), I(pWork)}); // cIDBase::setTexAnim
                    c.call(0x2ABC30u, 0x2ABB8Cu, {I(self), I(pWork)}); // cIDBase::setPosAnim
                    c.call(0x2ABCE8u, 0x2ABB98u, {I(self), I(pWork)}); // cIDBase::setScaleAnim
                    c.call(0x2ABD30u, 0x2ABBA4u, {I(self), I(pWork)}); // cIDBase::setRotAnim
                    c.call(0x2ABD78u, 0x2ABBB0u, {I(self), I(pWork)}); // cIDBase::setColorAnim
                }
            }
            i = add(i, 1);
        }
    }
done:
    return c.leave();
}

// cIDBase::restartAnim (cIDBase_restartAnim)
template <class Env>
bool f2ABBE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2ABA78u, 0x2ABBFCu, {I(self)}); // cIDBase::resetAnim
    c.put8((self + 0x1Cu), 1u);
done:
    return c.leave();
}

// cIDBase::setTexAnim (func_002ABC18)
template <class Env>
bool f2ABC18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    c.put16((pWork + 0xA0u), 0u);
    self_2 = pWork;
    {
        c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) & static_cast<uint32_t>((~0x4000)));
    }
done:
    return c.leave();
}

// cIDBase::setPosAnim (func_002ABC30)
template <class Env>
bool f2ABC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t pParam{};
    int32_t keyNum{};
    int32_t num{};
    int32_t keyNum_2{};
    int32_t num_2{};
    uint8_t t1{};
    uint32_t self_2{};
    uint8_t isOn{};
    int32_t bit{};
    int32_t bit_2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    uint32_t a{};
    uint32_t b{};
    float t2{};
    float x{};
    float y{};
    float x_2{};
    float t3{};
    float r{};
    float t4{};
    float x_3{};
    float t5{};
    float r_2{};
    float t6{};
    float x_4{};
    float t7{};
    float r_3{};
    float t8{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    pParam = c.u32((pWork + 0x1Cu));
    keyNum = static_cast<int32_t>(c.s16((pParam + 0x6Cu)));
    num = static_cast<int32_t>(c.s16((pParam + 0x6Eu)));
    c.put16((pWork + 0xA2u), 0u);
    if (static_cast<int32_t>(c.s8((pParam + 0x5Du))) == 0)
    {
        keyNum_2 = keyNum;
        num_2 = num;
        {
            t1 = static_cast<uint8_t>(((keyNum_2 >= 2) && (num_2 >= 2)));
        }
        self_2 = pWork;
        isOn = static_cast<uint8_t>(t1 ^ 1);
        {
            if (isOn != 0)
            {
                bit = 0x2000;
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) | static_cast<uint32_t>(bit));
                }
            }
            else
            {
                bit_2 = 0x2000;
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) & static_cast<uint32_t>((~bit_2)));
                }
            }
        }
    }
    c.putF((pWork + 0x9Cu), 0.0f);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (sub(num, 3)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = (c.u32(pWork) + static_cast<uint32_t>(i) * 8u);
            a = (p + 0x8u);
            b = (p + 0x10u);
            {
                x = (fsub(c.f32(a), c.f32(b)));
                y = (fsub(c.f32((a + 0x4u)), c.f32((b + 0x4u))));
                x_2 = x;
                {
                    t4 = fabsF(x_2);
                    r = t4;
                    t3 = r;
                }
                x = t3;
                x_3 = y;
                {
                    t6 = fabsF(x_3);
                    r_2 = t6;
                    t5 = r_2;
                }
                y = t5;
                x_4 = (fadd((fmul(x, x)), (fmul(y, y))));
                {
                    t8 = fsqrt(x_4);
                    r_3 = t8;
                    t7 = r_3;
                }
                t2 = t7;
            }
            c.putF((pWork + 0x9Cu), fadd(c.f32((pWork + 0x9Cu)), t2));
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cIDBase::setScaleAnim (func_002ABCE8)
template <class Env>
bool f2ABCE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t pParam{};
    int32_t keyNum{};
    int32_t keyNum_2{};
    uint8_t t1{};
    uint32_t self_2{};
    uint8_t isOn{};
    int32_t bit{};
    int32_t bit_2{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    pParam = c.u32((pWork + 0x1Cu));
    keyNum = static_cast<int32_t>(c.s16((pParam + 0x1B0u)));
    c.put16((pWork + 0xA4u), 0u);
    if (static_cast<int32_t>(c.s8((pParam + 0x5Eu))) == 0)
    {
        keyNum_2 = keyNum;
        {
            t1 = static_cast<uint8_t>(keyNum_2 >= 2);
        }
        self_2 = pWork;
        isOn = static_cast<uint8_t>(t1 ^ 1);
        {
            if (isOn != 0)
            {
                bit = 0x1000;
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) | static_cast<uint32_t>(bit));
                }
            }
            else
            {
                bit_2 = 0x1000;
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) & static_cast<uint32_t>((~bit_2)));
                }
            }
        }
    }
done:
    return c.leave();
}

// cIDBase::setRotAnim (func_002ABD30)
template <class Env>
bool f2ABD30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t pParam{};
    int32_t keyNum{};
    int32_t keyNum_2{};
    uint8_t t1{};
    uint32_t self_2{};
    uint8_t isOn{};
    int32_t bit{};
    int32_t bit_2{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    pParam = c.u32((pWork + 0x1Cu));
    keyNum = static_cast<int32_t>(c.s16((pParam + 0x214u)));
    c.put16((pWork + 0xA6u), 0u);
    if (static_cast<int32_t>(c.s8((pParam + 0x5Fu))) == 0)
    {
        keyNum_2 = keyNum;
        {
            t1 = static_cast<uint8_t>(keyNum_2 >= 2);
        }
        self_2 = pWork;
        isOn = static_cast<uint8_t>(t1 ^ 1);
        {
            if (isOn != 0)
            {
                bit = 2048;
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) | static_cast<uint32_t>(bit));
                }
            }
            else
            {
                bit_2 = 2048;
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) & static_cast<uint32_t>((~bit_2)));
                }
            }
        }
    }
done:
    return c.leave();
}

// cIDBase::setColorAnim (func_002ABD78)
template <class Env>
bool f2ABD78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t pParam{};
    int32_t keyNum{};
    int32_t keyNum_2{};
    uint8_t t1{};
    uint32_t self_2{};
    uint8_t isOn{};
    int32_t bit{};
    int32_t bit_2{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    pParam = c.u32((pWork + 0x1Cu));
    keyNum = static_cast<int32_t>(c.s16((pParam + 0x278u)));
    c.put16((pWork + 0xA8u), 0u);
    if (static_cast<int32_t>(c.s8((pParam + 0x64u))) == 0)
    {
        keyNum_2 = keyNum;
        {
            t1 = static_cast<uint8_t>(keyNum_2 >= 2);
        }
        self_2 = pWork;
        isOn = static_cast<uint8_t>(t1 ^ 1);
        {
            if (isOn != 0)
            {
                bit = 1024;
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) | static_cast<uint32_t>(bit));
                }
            }
            else
            {
                bit_2 = 1024;
                {
                    c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) & static_cast<uint32_t>((~bit_2)));
                }
            }
        }
    }
done:
    return c.leave();
}

// cIDBase::moveTex (func_002ABDC0)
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

// cIDBase::movePos (cIDBase_stepMoveAnim)
template <class Env>
bool f2AC048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // x
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // y
    uint32_t self{};
    uint32_t pWork{};
    uint32_t pParam{};
    int32_t num{};
    int32_t end{};
    float rate{};
    float t1{};
    int32_t isPos{};
    int32_t t2{};
    int32_t t3{};
    uint32_t flag{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    pParam = c.u32((pWork + 0x1Cu));
    if ((((!((c.u32((pParam + 0x4u)) & 0x1000000u) != 0)) || ((c.u32((pWork + 0x2Cu)) & 0x2000u) != 0)) || (static_cast<int32_t>(c.s8((pParam + 0x5Du))) != 0)))
    {
        goto done;
    }
    num = static_cast<int32_t>(c.s16((pParam + 0x6Cu)));
    end = static_cast<int32_t>(c.s16(((pParam + static_cast<uint32_t>((sub(num, 1))) * 12u) + 0x78u)));
    if ((c.u32((pParam + 0x4u)) & 0x80000u) != 0)
    {
        if (static_cast<int32_t>(c.u16((pWork + 0xA2u))) > end)
        {
            c.put16((pWork + 0xA2u), 0u);
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u16((pWork + 0xA2u))) > end)
        {
            c.put32((pWork + 0x2Cu), c.u32((pWork + 0x2Cu)) | 0x2000u);
            goto done;
        }
    }
    c.call(0x2AC650u, 0x2AC0F0u, {I(self), I16(static_cast<int16_t>(c.u16((pWork + 0xA2u)))), I(num), I(c.u32((pWork + 0x4u)))}); // cIDBase::getKeyValue
    t1 = c.f0();
    rate = t1;
    isPos = 0;
    switch (static_cast<int32_t>(c.u8((pParam + 0x67u))))
    {
        case 0:;
        c.unset(o0, 0x4u);
        c.unset(o1, 0x4u);
        c.call(0x2AC6E0u, 0x2AC128u, {I(self), I(o0), I(o1), I(pWork)}, {rate}); // cIDBase::getPosCurve
        t2 = static_cast<int32_t>(c.v0());
        isPos = t2;
        break;
        case 1:;
        c.call(0x2AC878u, 0x2AC144u, {I(self), I(o0), I(o1), I(pWork)}, {rate}); // cIDBase::getPosLine
        t3 = static_cast<int32_t>(c.v0());
        isPos = t3;
        break;
    }
    if (isPos != 0)
    {
        c.putF((pWork + 0x38u), (fadd(c.f32((c.u32((pWork + 0x1Cu)) + 0x8u)), (fsub(c.f32(o0), 256.0f)))));
        c.putF((pWork + 0x3Cu), (fadd(c.f32((c.u32((pWork + 0x1Cu)) + 0xCu)), (fsub(c.f32(o1), 224.0f)))));
    }
    flag = (pWork + 0x2Cu);
    {
        t4 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 5) & UINT64_C(0x1)) != 0);
    }
    if (!(t4 != 0))
    {
        c.put16((pWork + 0xA2u), static_cast<uint16_t>(c.u16((pWork + 0xA2u)) + 1));
    }
done:
    return c.leave();
}

// cIDBase::moveScale (func_002AC1C0)
template <class Env>
bool f2AC1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t pParam{};
    int32_t num{};
    int32_t end{};
    float t1{};
    uint32_t flag{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    pParam = c.u32((pWork + 0x1Cu));
    if ((((!((c.u32((pParam + 0x4u)) & 0x800000u) != 0)) || ((c.u32((pWork + 0x2Cu)) & 0x1000u) != 0)) || (static_cast<int32_t>(c.s8((pParam + 0x5Eu))) != 0)))
    {
        goto done;
    }
    num = static_cast<int32_t>(c.s16((pParam + 0x1B0u)));
    end = static_cast<int32_t>(c.s16(((pParam + static_cast<uint32_t>((sub(num, 1))) * 12u) + 0x1BCu)));
    if ((c.u32((pParam + 0x4u)) & 0x40000u) != 0)
    {
        if (static_cast<int32_t>(c.u16((pWork + 0xA4u))) > end)
        {
            c.put16((pWork + 0xA4u), 0u);
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u16((pWork + 0xA4u))) > end)
        {
            c.put32((pWork + 0x2Cu), c.u32((pWork + 0x2Cu)) | 0x1000u);
            goto done;
        }
    }
    c.call(0x2AC650u, 0x2AC260u, {I(self), I16(static_cast<int16_t>(c.u16((pWork + 0xA4u)))), I(num), I(c.u32((pWork + 0x8u)))}); // cIDBase::getKeyValue
    t1 = c.f0();
    c.putF((pWork + 0x40u), t1);
    c.putF((pWork + 0x44u), c.f32((pWork + 0x40u)));
    flag = (pWork + 0x2Cu);
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 5) & UINT64_C(0x1)) != 0);
    }
    if (!(t2 != 0))
    {
        c.put16((pWork + 0xA4u), static_cast<uint16_t>(c.u16((pWork + 0xA4u)) + 1));
    }
done:
    return c.leave();
}

// cIDBase::moveRot (IdEnt_stepCurveRotation)
template <class Env>
bool f2AC298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t pParam{};
    int32_t num{};
    int32_t end{};
    float t1{};
    uint32_t flag{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    pParam = c.u32((pWork + 0x1Cu));
    if ((((!((c.u32((pParam + 0x4u)) & 0x400000u) != 0)) || ((c.u32((pWork + 0x2Cu)) & 0x800u) != 0)) || (static_cast<int32_t>(c.s8((pParam + 0x5Fu))) != 0)))
    {
        goto done;
    }
    num = static_cast<int32_t>(c.s16((pParam + 0x214u)));
    end = static_cast<int32_t>(c.s16(((pParam + static_cast<uint32_t>((sub(num, 1))) * 12u) + 0x220u)));
    if ((c.u32((pParam + 0x4u)) & 0x20000u) != 0)
    {
        if (static_cast<int32_t>(c.u16((pWork + 0xA4u))) > end)
        {
            c.put16((pWork + 0xA4u), 0u);
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u16((pWork + 0xA4u))) > end)
        {
            c.put32((pWork + 0x2Cu), c.u32((pWork + 0x2Cu)) | 0x800u);
            goto done;
        }
    }
    c.call(0x2AC650u, 0x2AC338u, {I(self), I16(static_cast<int16_t>(c.u16((pWork + 0xA4u)))), I(num), I(c.u32((pWork + 0xCu)))}); // cIDBase::getKeyValue
    t1 = c.f0();
    c.putF((pWork + 0x48u), (fmul(t1, 3.6e+02f)));
    flag = (pWork + 0x2Cu);
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 5) & UINT64_C(0x1)) != 0);
    }
    if (!(t2 != 0))
    {
        c.put16((pWork + 0xA6u), static_cast<uint16_t>(c.u16((pWork + 0xA6u)) + 1));
    }
done:
    return c.leave();
}

// cIDBase::moveColor (func_002AC378)
template <class Env>
bool f2AC378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t pParam{};
    int32_t num{};
    int32_t end{};
    float rate{};
    float t1{};
    uint32_t flag{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    pParam = c.u32((pWork + 0x1Cu));
    if ((((!((c.u32((pParam + 0x4u)) & 0x200000u) != 0)) || ((c.u32((pWork + 0x2Cu)) & 0x400u) != 0)) || (static_cast<int32_t>(c.s8((pParam + 0x64u))) != 0)))
    {
        goto done;
    }
    num = static_cast<int32_t>(c.s16((pParam + 0x278u)));
    end = static_cast<int32_t>(c.s16(((pParam + static_cast<uint32_t>((sub(num, 1))) * 12u) + 0x284u)));
    if ((c.u32((pParam + 0x4u)) & 0x10000u) != 0)
    {
        if (static_cast<int32_t>(c.u16((pWork + 0xA8u))) > end)
        {
            c.put16((pWork + 0xA8u), 0u);
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u16((pWork + 0xA8u))) > end)
        {
            c.put32((pWork + 0x2Cu), c.u32((pWork + 0x2Cu)) | 0x400u);
            goto done;
        }
    }
    c.call(0x2AC650u, 0x2AC41Cu, {I(self), I16(static_cast<int16_t>(c.u16((pWork + 0xA8u)))), I(num), I(c.u32((pWork + 0x10u)))}); // cIDBase::getKeyValue
    t1 = c.f0();
    rate = t1;
    c.put8((pWork + 0x4Cu), static_cast<uint8_t>(toInt((fadd((fmul(toFloat(static_cast<int32_t>(c.u8((pParam + 0x50u)))), (fsub(1.0f, rate)))), (fmul(toFloat(static_cast<int32_t>(c.u8((pParam + 0x2DCu)))), rate)))))));
    c.put8((pWork + 0x4Du), static_cast<uint8_t>(toInt((fadd((fmul(toFloat(static_cast<int32_t>(c.u8((pParam + 0x51u)))), (fsub(1.0f, rate)))), (fmul(toFloat(static_cast<int32_t>(c.u8((pParam + 0x2DDu)))), rate)))))));
    c.put8((pWork + 0x4Eu), static_cast<uint8_t>(toInt((fadd((fmul(toFloat(static_cast<int32_t>(c.u8((pParam + 0x52u)))), (fsub(1.0f, rate)))), (fmul(toFloat(static_cast<int32_t>(c.u8((pParam + 0x2DEu)))), rate)))))));
    c.put8((pWork + 0x4Fu), static_cast<uint8_t>(toInt((fadd((fmul(toFloat(static_cast<int32_t>(c.u8((pParam + 0x53u)))), (fsub(1.0f, rate)))), (fmul(toFloat(static_cast<int32_t>(c.u8((pParam + 0x2DFu)))), rate)))))));
    flag = (pWork + 0x2Cu);
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 5) & UINT64_C(0x1)) != 0);
    }
    if (!(t2 != 0))
    {
        c.put16((pWork + 0xA8u), static_cast<uint16_t>(c.u16((pWork + 0xA8u)) + 1));
    }
done:
    return c.leave();
}

// cIDBase::searchKey (KeyRec_findSegment)
template <class Env>
bool f2AC538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t frame{};
    int32_t num{};
    uint32_t pKey{};
    int32_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<int16_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    pKey = static_cast<uint32_t>(c.arg(3));
    if (num == 0)
    {
        result = (-1);
        goto done;
    }
    if (static_cast<int32_t>(c.s16((pKey + 0x8u))) >= static_cast<int32_t>(frame))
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
        if (!(i < num)) break;
        {
            if (static_cast<int32_t>(c.s16(((pKey + static_cast<uint32_t>(i) * 12u) + 0x8u))) >= static_cast<int32_t>(frame))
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
done:
    c.returnI(result);
    return c.leave();
}

// cIDBase::getKeyRate (func_002AC5B0)
template <class Env>
bool f2AC5B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t frame{};
    int32_t no{};
    uint32_t pKey{};
    uint32_t pFrom{};
    uint32_t pTo{};
    float now{};
    float length{};
    float out{};
    float in{};
    float rate{};
    float result{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<int16_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    pKey = static_cast<uint32_t>(c.arg(3));
    pFrom = (pKey + static_cast<uint32_t>(no) * 12u);
    pTo = (pFrom + 0xCu);
    now = toFloat((sub(static_cast<int32_t>(frame), static_cast<int32_t>(c.s16((pFrom + 0x8u))))));
    length = toFloat((sub(static_cast<int32_t>(c.s16((pTo + 0x8u))), static_cast<int32_t>(c.s16((pFrom + 0x8u))))));
    out = (fdiv(toFloat(static_cast<int32_t>(c.s16((pFrom + 0x6u)))), 4096.0f));
    in = (fdiv(toFloat(static_cast<int32_t>(c.s16((pTo + 0x4u)))), 4096.0f));
    rate = (fdiv(now, length));
    c.call(0x2E1528u, 0x2AC644u, {}, {rate, 0.0f, 1.0f, out, in}); // ESLib::ESHermite
    t1 = c.f0();
    result = t1;
done:
    c.returnF(result);
    return c.leave();
}

// cIDBase::getKeyValue (Curve_sample)
template <class Env>
bool f2AC650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t frame{};
    int32_t num{};
    uint32_t pKey{};
    int32_t no{};
    int32_t t1{};
    float result{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<int16_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    pKey = static_cast<uint32_t>(c.arg(3));
    c.call(0x2AC538u, 0x2AC680u, {I(self), I16(frame), I(num), I(pKey)}); // cIDBase::searchKey
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no < 0)
    {
        result = 0.0f;
        goto done;
    }
    c.call(0x2AC5B0u, 0x2AC69Cu, {I(self), I16(frame), I(no), I(pKey)}); // cIDBase::getKeyRate
    t2 = c.f0();
    result = (fadd(c.f32((pKey + static_cast<uint32_t>(no) * 12u)), (fmul((fsub(c.f32((pKey + static_cast<uint32_t>((add(no, 1))) * 12u)), c.f32((pKey + static_cast<uint32_t>(no) * 12u)))), t2))));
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

// ---- ntb/src/cIDBase.cpp

// cIDBase::restartWorkAnim (func_002AC9B8)
template <class Env>
bool f2AC9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint16_t isEnd{};
    uint32_t self_2{};
    uint32_t self_3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pChild{};
    uint32_t self_4{};
    uint32_t self_5{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    isEnd = static_cast<uint16_t>(c.arg(2));
    c.put16((self + 0x1Au), 0);
    c.put8((self + 0x1Du), 0u);
    c.put8((self + 0x1Eu), 0u);
    if (pWork == 0x0u)
    {
        goto done;
    }
    self_2 = pWork;
    {
        c.put16((self_2 + 0xA0u), 0u);
        c.put16((self_2 + 0xA2u), 0u);
        c.put16((self_2 + 0xA6u), 0u);
        c.put16((self_2 + 0xA8u), 0u);
        c.put16((self_2 + 0xA4u), 0u);
    }
    c.call(0x2ABC18u, 0x2ACA18u, {I(self), I(pWork)}); // cIDBase::setTexAnim
    c.call(0x2ABC30u, 0x2ACA24u, {I(self), I(pWork)}); // cIDBase::setPosAnim
    c.call(0x2ABCE8u, 0x2ACA30u, {I(self), I(pWork)}); // cIDBase::setScaleAnim
    c.call(0x2ABD30u, 0x2ACA3Cu, {I(self), I(pWork)}); // cIDBase::setRotAnim
    c.call(0x2ABD78u, 0x2ACA48u, {I(self), I(pWork)}); // cIDBase::setColorAnim
    c.call(0x2ABDC0u, 0x2ACA54u, {I(self), I(pWork)}); // cIDBase::moveTex
    c.call(0x2AC048u, 0x2ACA60u, {I(self), I(pWork)}); // cIDBase::movePos
    c.call(0x2AC1C0u, 0x2ACA6Cu, {I(self), I(pWork)}); // cIDBase::moveScale
    c.call(0x2AC298u, 0x2ACA78u, {I(self), I(pWork)}); // cIDBase::moveRot
    c.call(0x2AC378u, 0x2ACA84u, {I(self), I(pWork)}); // cIDBase::moveColor
    if (static_cast<int32_t>(isEnd) == 0)
    {
        self_3 = pWork;
        {
            {
                c.put32((self_3 + 0x2Cu), c.u32((self_3 + 0x2Cu)) & static_cast<uint32_t>((~0x4000)));
            }
            {
                c.put32((self_3 + 0x2Cu), c.u32((self_3 + 0x2Cu)) & static_cast<uint32_t>((~0x2000)));
            }
            {
                c.put32((self_3 + 0x2Cu), c.u32((self_3 + 0x2Cu)) & static_cast<uint32_t>((~0x1000)));
            }
            {
                c.put32((self_3 + 0x2Cu), c.u32((self_3 + 0x2Cu)) & static_cast<uint32_t>((~2048)));
            }
            {
                c.put32((self_3 + 0x2Cu), c.u32((self_3 + 0x2Cu)) & static_cast<uint32_t>((~1024)));
            }
        }
    }
    else
    {
        c.put32((pWork + 0x2Cu), c.u32((pWork + 0x2Cu)) | 0x7C00u);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (pWork == c.u32(((c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u) + 0x20u)))
            {
                pChild = (c.u32((self + 0x4u)) + static_cast<uint32_t>(i) * 172u);
                self_4 = pChild;
                {
                    c.put16((self_4 + 0xA0u), 0u);
                    c.put16((self_4 + 0xA2u), 0u);
                    c.put16((self_4 + 0xA6u), 0u);
                    c.put16((self_4 + 0xA8u), 0u);
                    c.put16((self_4 + 0xA4u), 0u);
                }
                c.call(0x2ABC18u, 0x2ACB14u, {I(self), I(pChild)}); // cIDBase::setTexAnim
                c.call(0x2ABC30u, 0x2ACB20u, {I(self), I(pChild)}); // cIDBase::setPosAnim
                c.call(0x2ABCE8u, 0x2ACB2Cu, {I(self), I(pChild)}); // cIDBase::setScaleAnim
                c.call(0x2ABD30u, 0x2ACB38u, {I(self), I(pChild)}); // cIDBase::setRotAnim
                c.call(0x2ABD78u, 0x2ACB44u, {I(self), I(pChild)}); // cIDBase::setColorAnim
                c.call(0x2ABDC0u, 0x2ACB50u, {I(self), I(pChild)}); // cIDBase::moveTex
                c.call(0x2AC048u, 0x2ACB5Cu, {I(self), I(pChild)}); // cIDBase::movePos
                c.call(0x2AC1C0u, 0x2ACB68u, {I(self), I(pChild)}); // cIDBase::moveScale
                c.call(0x2AC298u, 0x2ACB74u, {I(self), I(pChild)}); // cIDBase::moveRot
                c.call(0x2AC378u, 0x2ACB80u, {I(self), I(pChild)}); // cIDBase::moveColor
                self_5 = pChild;
                {
                    {
                        c.put32((self_5 + 0x2Cu), c.u32((self_5 + 0x2Cu)) & static_cast<uint32_t>((~0x4000)));
                    }
                    {
                        c.put32((self_5 + 0x2Cu), c.u32((self_5 + 0x2Cu)) & static_cast<uint32_t>((~0x2000)));
                    }
                    {
                        c.put32((self_5 + 0x2Cu), c.u32((self_5 + 0x2Cu)) & static_cast<uint32_t>((~0x1000)));
                    }
                    {
                        c.put32((self_5 + 0x2Cu), c.u32((self_5 + 0x2Cu)) & static_cast<uint32_t>((~2048)));
                    }
                    {
                        c.put32((self_5 + 0x2Cu), c.u32((self_5 + 0x2Cu)) & static_cast<uint32_t>((~1024)));
                    }
                }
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

// ---- ntb/src/cIDBase.cpp

// cMessDrawFont::setFlag (func_002ACC28)
template <class Env>
bool f2ACC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    if (on != 0)
    {
        c.put32(self, c.s32(self) | flag);
    }
    else
    {
        c.put32(self, c.s32(self) & (~flag));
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

// ---- ntb/src/cIDManager.cpp

// cIDManager::systemInit (cIDManager_systemInit)
template <class Env>
bool f2ACC70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFile{};
    self = static_cast<uint32_t>(c.arg(0));
    pFile = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A52F0u, 0x2ACC98u, {I((self + 0x100u)), I(0), I(0x640u)}); // memset
    c.put32((self + 0x1B544u), 0);
    c.put32((self + 0x740u), 0u);
    c.call(0x2ACCD8u, 0x2ACCB4u, {I(self)}); // cIDManager::clearData
    c.call(0x2ACCF8u, 0x2ACCC4u, {I(self), I(1u), I(pFile)}); // cIDManager::setIDData
done:
    return c.leave();
}

// cIDManager::clearData (func_002ACCD8)
template <class Env>
bool f2ACCD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2ACCECu, {I(self), I(0), I(0x100u)}); // memset
done:
    return c.leave();
}

// cIDManager::setIDData (cIDManager_setIDData)
template <class Env>
bool f2ACCF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t pFile{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    pFile = static_cast<uint32_t>(c.arg(2));
    c.call(0x31CCF0u, 0x2ACD34u, {I(pFile), I(0x44AF70u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + data * 8u), t1);
    c.call(0x31CCF0u, 0x2ACD50u, {I(pFile), I(0x44AF70u), I(1u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    c.put32(((self + data * 8u) + 0x4u), t2);
done:
    return c.leave();
}

// cIDManager::getGroupAddr (func_002ACD78)
template <class Env>
bool f2ACD78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t no{};
    uint32_t p{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    t1 = ((static_cast<int32_t>(data) == 33) || (no == 0u));
    if (t1 == 0)
    {
        p = c.u32((self + data * 8u));
        t1 = p == 0x0u;
    }
    if (((t1 != 0) || (c.u32(p) < no)))
    {
        result = 0x0u;
        goto done;
    }
    result = ((c.u32((p + no * 4u)) != 0) ? (c.u32((p + no * 4u)) + p) : 0x0u);
done:
    c.returnI(result);
    return c.leave();
}

// cIDManager::getTexAddr (cIDManager_getTexAddr)
template <class Env>
bool f2ACDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t no{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t p{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    if (static_cast<int32_t>(data) == 33)
    {
        {
            t1 = (c.u32((c.u32(0x7479F4u) + 0x8u)) + c.u32(0x7479F4u));
        }
        result = t1;
        goto done;
    }
    if (no == 0u)
    {
        {
            t2 = (c.u32((c.u32(0x7479F4u) + 0x8u)) + c.u32(0x7479F4u));
        }
        result = t2;
        c.loop();
        goto done;
    }
    p = c.u32(((self + data * 8u) + 0x4u));
    if (((!(p != 0)) || (c.u32(p) < no)))
    {
        {
            t3 = (c.u32((c.u32(0x7479F4u) + 0x8u)) + c.u32(0x7479F4u));
        }
        result = t3;
        c.loop();
        goto done;
    }
    result = ((c.u32((p + no * 4u)) != 0) ? (c.u32((p + no * 4u)) + p) : 0x0u);
done:
    c.returnI(result);
    return c.leave();
}

// cIDManager::getCommonTexAddr (cIDManager_getTexAddr_2ACE28)
template <class Env>
bool f2ACE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.call(0x2ACDC8u, 0x2ACE3Cu, {I(self), I(1u), I(no)}); // cIDManager::getTexAddr
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cIDManager::allocWork (cIDManager_allocBufRun)
template <class Env>
bool f2ACE48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    uint32_t data{};
    uint32_t no{};
    uint32_t result{};
    uint32_t pWork{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    data = static_cast<uint32_t>(c.arg(2));
    no = static_cast<uint32_t>(c.arg(3));
    if (num == 0)
    {
        result = 0x0u;
        goto done;
    }
    if ((sub(640, c.s32((self + 0x1B544u)))) < num)
    {
        result = 0x0u;
        goto done;
    }
    pWork = ((self + static_cast<uint32_t>(c.s32((self + 0x1B544u))) * 172u) + 0x744u);
    c.put8(((self + c.u32((self + 0x740u)) * 16u) + 0x10Du), 1u);
    c.put32(((self + c.u32((self + 0x740u)) * 16u) + 0x108u), pWork);
    c.put8(((self + c.u32((self + 0x740u)) * 16u) + 0x10Cu), static_cast<int8_t>(num));
    c.put32(((self + c.u32((self + 0x740u)) * 16u) + 0x100u), data);
    c.put32(((self + c.u32((self + 0x740u)) * 16u) + 0x104u), no);
    c.put32((self + 0x740u), c.u32((self + 0x740u)) + 1u);
    c.put32((self + 0x1B544u), add(c.s32((self + 0x1B544u)), num));
    c.call(0x3A52F0u, 0x2ACF1Cu, {I(pWork), I(0), I((static_cast<uint32_t>(num) * 0xACu))}); // memset
    result = pWork;
done:
    c.returnI(result);
    return c.leave();
}

// cIDManager::releaseWork (func_002ACF30)
template <class Env>
bool f2ACF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pWork{};
    uint32_t data{};
    uint32_t unnamed{};
    int32_t result{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    data = static_cast<uint32_t>(c.arg(2));
    unnamed = static_cast<uint32_t>(c.arg(3));
    if (c.s32((self + 0x1B544u)) == 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u32(((self + (c.u32((self + 0x740u)) - 1u) * 16u) + 0x100u))) != static_cast<int32_t>(data))
    {
        result = 0;
        c.loop();
        goto done;
    }
    num = static_cast<int32_t>(c.s8(((self + (c.u32((self + 0x740u)) - 1u) * 16u) + 0x10Cu)));
    if (((self + static_cast<uint32_t>((sub(c.s32((self + 0x1B544u)), num))) * 172u) + 0x744u) != pWork)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x740u), c.u32((self + 0x740u)) - 1u);
    num = static_cast<int32_t>(c.s8(((self + c.u32((self + 0x740u)) * 16u) + 0x10Cu)));
    c.put32((self + 0x1B544u), sub(c.s32((self + 0x1B544u)), num));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cIDManager::getLocalFileName (cIDManager_getLocalFileName)
template <class Env>
bool f2ACFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // file
    uint32_t self{};
    uint32_t path{};
    uint32_t name{};
    int8_t language{};
    uint8_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    name = static_cast<uint32_t>(c.arg(2));
    language = static_cast<int8_t>(c.arg(3));
    c.unset(o0, 0x80u);
    c.copy(o0, 0x44AF78u, 0x1u);
    c.call(0x3A52F0u, 0x2ACFE8u, {I((o0 + 0x1u)), I(0), I(127)}); // memset
    if (static_cast<int32_t>(language) == (-1))
    {
        language = static_cast<int8_t>(c.s32(0x747A0Cu));
    }
    switch (static_cast<int32_t>(language))
    {
        case 0:;
        c.call(0x3A6C58u, 0x2AD084u, {I(o0), I(0x44AF80u), I(name)}); // sprintf
        break;
        case 1:;
        c.call(0x3A6C58u, 0x2AD084u, {I(o0), I(0x44AF90u), I(name)}); // sprintf
        break;
        case 2:;
        c.call(0x3A6C58u, 0x2AD084u, {I(o0), I(0x44AFA8u), I(name)}); // sprintf
        break;
        case 3:;
        c.call(0x3A6C58u, 0x2AD084u, {I(o0), I(0x44AFC0u), I(name)}); // sprintf
        break;
        case 4:;
        c.call(0x3A6C58u, 0x2AD084u, {I(o0), I(0x44AFD8u), I(name)}); // sprintf
        break;
        case 5:;
        c.call(0x3A6C58u, 0x2AD084u, {I(o0), I(0x44AFF0u), I(name)}); // sprintf
        break;
        case 6:;
        c.call(0x3A6C58u, 0x2AD0A0u, {I(o0), I(0x44B008u), I(name)}); // sprintf
        break;
    }
    c.call(0x2011F8u, 0x2AD0B0u, {I(0x583F20u), I(o0)}); // cDvd::FileExist
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x3A57C4u, 0x2AD0E8u, {I(path), I(o0)}); // strcpy
        result = 1;
        goto done;
    }
    c.call(0x3A6C58u, 0x2AD0CCu, {I(o0), I(0x44AF80u), I(name)}); // sprintf
    c.call(0x3A57C4u, 0x2AD0D8u, {I(path), I(o0)}); // strcpy
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cIDManager::releaseRoom (func_002AD108)
template <class Env>
bool f2AD108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // flag
    uint32_t self{};
    int32_t result{};
    uint32_t last{};
    int32_t num{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x1B544u)) == 0)
    {
        result = 0;
        goto done;
    }
    last = 0u;
    c.put32(o0, 0u);
    num = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x740u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u32(((self + i * 16u) + 0x100u))) == 1)
            {
                num = add(num, static_cast<int32_t>(c.s8(((self + i * 16u) + 0x10Cu))));
                last = i;
                if ((c.u32(o0) & 1u) != 0)
                {
                    {
                        c.put32(o0, c.u32(o0) | static_cast<uint32_t>((shl(1, 1))));
                    }
                }
            }
            else
            {
                {
                    c.put32(o0, c.u32(o0) | static_cast<uint32_t>((shl(1, 0))));
                }
            }
        }
        i = i + 1u;
    }
    if ((c.u32(o0) & 3u) == 3u)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x740u), (last + 1u));
    c.put32((self + 0x1B544u), num);
    result = 1;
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

// ---- ntb/src/Cloth.cpp

// Cloth::Cloth (func_002AD238)
template <class Env>
bool f2AD238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t divX{};
    int32_t divY{};
    uint32_t pPoint{};
    uint32_t pSpring{};
    int32_t springNum{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    divX = static_cast<int32_t>(c.arg(1));
    divY = static_cast<int32_t>(c.arg(2));
    pPoint = static_cast<uint32_t>(c.arg(3));
    pSpring = static_cast<uint32_t>(c.arg(4));
    springNum = static_cast<int32_t>(c.arg(5));
    c.put32((self + 0xCu), 0);
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0x14u), 0x0u);
    t1 = (self + 0x20u);
    t2 = 127;
    for (;;)
    {
        {
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
        }
        t1 += 32u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32(self, divX);
    c.put32((self + 0x4u), divY);
    c.put32((self + 0x8u), springNum);
    c.put32((self + 0x10u), pPoint);
    c.put32((self + 0x14u), pSpring);
done:
    c.returnI(self);
    return c.leave();
}

// Cloth::~Cloth (func_002AD288)
template <class Env>
bool f2AD288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x14u), 0x0u);
    c.put32((self + 0x10u), 0x0u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2AD2A8u, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// Cloth::init (func_002AD2B8)
template <class Env>
bool f2AD2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t massSum{};
    uint32_t pPoint{};
    int32_t pointNum{};
    uint32_t pSpring{};
    int32_t springNum{};
    float mass{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    uint32_t p{};
    int32_t y_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t x_2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t x_3{};
    int32_t y_3{};
    uint32_t t2{};
    uint32_t p_2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t pData{};
    int32_t no{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once3{};
    int32_t x_4{};
    int32_t y_4{};
    uint32_t t3{};
    int32_t x_5{};
    int32_t y_5{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_5{};
    uint32_t o{};
    float t7{};
    float t8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    massSum = static_cast<uint32_t>(c.arg(1));
    pPoint = static_cast<uint32_t>(c.arg(2));
    pointNum = static_cast<int32_t>(c.arg(3));
    pSpring = static_cast<uint32_t>(c.arg(4));
    springNum = static_cast<int32_t>(c.arg(5));
    mass = c.argF(0);
    mass = fdiv(mass, unsignedToFloat(massSum));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < pointNum)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            x = static_cast<int32_t>(c.u8(pPoint));
            y = static_cast<int32_t>(c.u8((pPoint + 0x1u)));
            {
                t1 = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul(y, (add(c.s32(self), 1)))), x))) * 80u);
            }
            p = t1;
            c.putF((p + 0x40u), (fmul(toFloat(static_cast<int32_t>(c.u8((pPoint + 0x2u)))), mass)));
            c.putF((p + 0x44u), (fdiv(1.0f, c.f32((p + 0x40u)))));
            if (static_cast<int32_t>(c.u8((pPoint + 0x3u))) == 1)
            {
                c.put8((p + 0x48u), 1u);
            }
            else
            {
                c.put8((p + 0x48u), 0u);
            }
        }
        i = add(i, 1);
        pPoint = pPoint + 4u;
    }
    y_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(y_2 <= c.s32((self + 0x4u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            x_2 = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(x_2 <= c.s32(self))) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    x_3 = x_2;
                    y_3 = y_2;
                    {
                        t2 = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul(y_3, (add(c.s32(self), 1)))), x_3))) * 80u);
                    }
                    p_2 = t2;
                    c.putF((p_2 + 0x44u), (fdiv(1.0f, c.f32((p_2 + 0x40u)))));
                    self_2 = (p_2 + 0x10u);
                    {
                        c.putF(self_2, 0.0f);
                        c.putF((self_2 + 0x4u), 0.0f);
                        c.putF((self_2 + 0x8u), 0.0f);
                    }
                    self_3 = (p_2 + 0x20u);
                    {
                        c.putF(self_3, 0.0f);
                        c.putF((self_3 + 0x4u), 0.0f);
                        c.putF((self_3 + 0x8u), 0.0f);
                    }
                    self_4 = (p_2 + 0x30u);
                    {
                        c.putF(self_4, 0.0f);
                        c.putF((self_4 + 0x4u), 0.0f);
                        c.putF((self_4 + 0x8u), 0.0f);
                    }
                }
                x_2 = add(x_2, 1);
            }
        }
        y_2 = add(y_2, 1);
    }
    pData = pSpring;
    no = 0;
    i_2 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i_2 < springNum)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            x_4 = static_cast<int32_t>(c.u8(pData));
            y_4 = static_cast<int32_t>(c.u8((pData + 0x1u)));
            {
                t3 = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul(y_4, (add(c.s32(self), 1)))), x_4))) * 80u);
            }
            c.put32((c.u32((self + 0x14u)) + static_cast<uint32_t>(no) * 24u), t3);
            x_5 = static_cast<int32_t>(c.u8((pData + 0x2u)));
            y_5 = static_cast<int32_t>(c.u8((pData + 0x3u)));
            {
                t4 = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul(y_5, (add(c.s32(self), 1)))), x_5))) * 80u);
            }
            c.put32(((c.u32((self + 0x14u)) + static_cast<uint32_t>(no) * 24u) + 0x4u), t4);
            c.putF(((c.u32((self + 0x14u)) + static_cast<uint32_t>(no) * 24u) + 0x8u), c.f32(0x3C2390u));
            c.putF(((c.u32((self + 0x14u)) + static_cast<uint32_t>(no) * 24u) + 0xCu), c.f32(0x3C2394u));
            c.put8(((c.u32((self + 0x14u)) + static_cast<uint32_t>(no) * 24u) + 0x14u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((pData + 0x4u))) == 1));
            self_5 = c.u32((c.u32((self + 0x14u)) + static_cast<uint32_t>(no) * 24u));
            o = c.u32(((c.u32((self + 0x14u)) + static_cast<uint32_t>(no) * 24u) + 0x4u));
            {
                {
                    c.putQuad(o1, vf0);
                }
                vf4 = c.quad(self_5);
                vf5 = c.quad(o);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o1, vf4);
                {
                    vf4 = c.quad(o1);
                    c.putQuad(o0, vf4);
                }
            }
            {
                c.call(0x1F7DF8u, 0x2AD548u, {I(o0)}); // capVu0Length
                t8 = c.f0();
            }
            c.putF(((c.u32((self + 0x14u)) + static_cast<uint32_t>(no) * 24u) + 0x10u), t8);
        }
        pData = pData + 5u;
        no = add(no, 1);
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/edits/2AD590/Cloth.cpp

// Cloth::move (func_002AD590)
template <class Env>
bool f2AD590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // acc
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    uint32_t self{};
    float time{};
    float step{};
    uint32_t t1{};
    float t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    int32_t y{};
    [[maybe_unused]] uint32_t once1{};
    int32_t x{};
    [[maybe_unused]] uint32_t once2{};
    int32_t x_2{};
    int32_t y_2{};
    uint32_t t4{};
    uint32_t p{};
    uint32_t self_2{};
    float s{};
    float s_2{};
    uint32_t t5{};
    float s_3{};
    __m128i g6{};
    uint32_t self_3{};
    uint32_t t7{};
    float s_4{};
    float s_5{};
    uint32_t t8{};
    float s_6{};
    __m128i g9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t self_4{};
    float s_7{};
    float s_8{};
    uint32_t t12{};
    float s_9{};
    __m128i g13{};
    uint32_t t14{};
    uint32_t t15{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    t2 = km_per_update(c);
    step = (fmul((fdiv(time, toFloat(c.s32(0x3C238Cu)))), t2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32(0x3C238Cu))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AD748u, 0x2AD5E0u, {I(self)}); // Cloth::calcForce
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
                            x_2 = x;
                            y_2 = y;
                            {
                                t4 = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul(y_2, (add(c.s32(self), 1)))), x_2))) * 80u);
                            }
                            p = t4;
                            if (static_cast<int32_t>(c.u8((p + 0x48u))) != 1)
                            {
                                self_2 = (p + 0x30u);
                                s = c.f32((p + 0x44u));
                                {
                                    {
                                        vf4 = c.quad(self_2);
                                        c.putQuad(o1, vf4);
                                    }
                                    s_2 = s;
                                    {
                                        s_3 = s_2;
                                        {
                                            vf4 = c.quad(o1);
                                            g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                                            vf5 = hold(_mm_castsi128_ps(g6));
                                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                            c.putQuad(o1, vf4);
                                        }
                                        t5 = o1;
                                    }
                                    {
                                        vf4 = c.quad(t5);
                                        c.putQuad(o0, vf4);
                                    }
                                }
                                self_3 = (p + 0x20u);
                                {
                                    if (self_3 != o0)
                                    {
                                        c.putF(self_3, c.f32(o0));
                                        c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                                        c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
                                    }
                                    t7 = self_3;
                                }
                                t10 = (p + 0x10u);
                                s_4 = step;
                                {
                                    {
                                        vf4 = c.quad(o0);
                                        c.putQuad(o3, vf4);
                                    }
                                    s_5 = s_4;
                                    {
                                        s_6 = s_5;
                                        {
                                            vf4 = c.quad(o3);
                                            g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                                            vf5 = hold(_mm_castsi128_ps(g9));
                                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                            c.putQuad(o3, vf4);
                                        }
                                        t8 = o3;
                                    }
                                    {
                                        vf4 = c.quad(t8);
                                        c.putQuad(o2, vf4);
                                    }
                                }
                                {
                                    vf4 = c.quad(t10);
                                    vf5 = c.quad(o2);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(t10, vf4);
                                    t11 = t10;
                                }
                                t14 = p;
                                self_4 = (p + 0x10u);
                                s_7 = step;
                                {
                                    {
                                        vf4 = c.quad(self_4);
                                        c.putQuad(o5, vf4);
                                    }
                                    s_8 = s_7;
                                    {
                                        s_9 = s_8;
                                        {
                                            vf4 = c.quad(o5);
                                            g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_9)));
                                            vf5 = hold(_mm_castsi128_ps(g13));
                                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                            c.putQuad(o5, vf4);
                                        }
                                        t12 = o5;
                                    }
                                    {
                                        vf4 = c.quad(t12);
                                        c.putQuad(o4, vf4);
                                    }
                                }
                                {
                                    vf4 = c.quad(t14);
                                    vf5 = c.quad(o4);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(t14, vf4);
                                    t15 = t14;
                                }
                            }
                        }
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

// Cloth::calcForce (func_002AD748)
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
                            c.call(0x101E28u, 0x2AD8A0u, {I(self_3)}); // cVec::magnitude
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
                            c.call(0x1F7E28u, 0x2AD914u, {I(self_4)}); // capVu0LengthSq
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
                c.call(0x1F7DF8u, 0x2ADA20u, {I(o6)}); // capVu0Length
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
                            c.call(0x1F7E28u, 0x2ADBA0u, {I(self_10)}); // capVu0LengthSq
                            t26 = c.f0();
                        }
                        if (flt((fmul(c.f32(0x3C23A0u), c.f32(0x3C23A0u))), t26))
                        {
                            self_11 = (p + 0x30u);
                            {
                                c.call(0x1F7E28u, 0x2ADBC0u, {I(self_11)}); // capVu0LengthSq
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

// Cloth::hitCapsule (func_002ADC70)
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
                c.call(0x136640u, 0x2ADD50u, {I(c.u32(pSpring)), I(c.u32((pSpring + 0x4u))), I(t3), I(o2), I(o0), I(o1)}); // LineGetNearestPos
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
                    c.call(0x1F7E28u, 0x2ADD74u, {I(o5)}); // capVu0LengthSq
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
                        c.call(0x101E28u, 0x2ADDACu, {I(o5)}); // cVec::magnitude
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

// Cloth::hitBall (func_002ADF50)
template <class Env>
bool f2ADF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    float radius{};
    uint32_t pSpring{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t s{};
    float length{};
    float t3{};
    float t4{};
    float length_2{};
    float t5{};
    float rate{};
    uint32_t t6{};
    float s_2{};
    float s_3{};
    uint32_t t7{};
    float s_4{};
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
            if (((c.u8((pSpring + 0x14u)) != 0) && ((add(c.s32((self + 0xCu)), 1)) < 128)))
            {
                {
                    c.putQuad(o0, vf0);
                }
                c.call(0x1377E8u, 0x2ADFDCu, {I(c.u32(pSpring)), I(c.u32((pSpring + 0x4u))), I(pos), I(o0)}, {radius}); // LineSphere
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    o = pos;
                    {
                        s = o;
                        {
                            vf4 = c.quad(o0);
                            vf5 = c.quad(s);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o0, vf4);
                        }
                        t2 = o0;
                    }
                    {
                        c.call(0x1F7E28u, 0x2ADFFCu, {I(o0)}); // capVu0LengthSq
                        t4 = c.f0();
                    }
                    length = fsqrt(t4);
                    c.unset(o1, 0x10u);
                    {
                        {
                            c.putQuad(o2, vf0);
                        }
                        c.call(0x101E28u, 0x2AE034u, {I(o0)}); // cVec::magnitude
                        t5 = c.f0();
                        length_2 = t5;
                        if (flt(0.0f, length_2))
                        {
                            rate = (fdiv(1.0f, length_2));
                            c.putF(o2, (fmul(c.f32(o0), rate)));
                            c.putF((o2 + 0x4u), (fmul(c.f32((o0 + 0x4u)), rate)));
                            c.putF((o2 + 0x8u), (fmul(c.f32((o0 + 0x8u)), rate)));
                            c.putF((o2 + 0xCu), c.f32((o0 + 0xCu)));
                        }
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
                        t6 = o0;
                    }
                    s_2 = (fsub(radius, length));
                    {
                        {
                            vf4 = c.quad(o0);
                            c.putQuad(o4, vf4);
                        }
                        s_3 = s_2;
                        {
                            s_4 = s_3;
                            {
                                vf4 = c.quad(o4);
                                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                                vf5 = hold(_mm_castsi128_ps(g8));
                                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                c.putQuad(o4, vf4);
                            }
                            t7 = o4;
                        }
                        {
                            vf4 = c.quad(t7);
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
                        t9 = o0;
                    }
                    c.put32(((self + static_cast<uint32_t>(c.s32((self + 0xCu))) * 32u) + 0x20u), c.u32(pSpring));
                    self_2 = ((self + static_cast<uint32_t>(c.s32((self + 0xCu))) * 32u) + 0x30u);
                    {
                        if (self_2 != o0)
                        {
                            c.putF(self_2, c.f32(o0));
                            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
                        }
                        t10 = self_2;
                    }
                    c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
                    c.put32(((self + static_cast<uint32_t>(c.s32((self + 0xCu))) * 32u) + 0x20u), c.u32((pSpring + 0x4u)));
                    self_3 = ((self + static_cast<uint32_t>(c.s32((self + 0xCu))) * 32u) + 0x30u);
                    {
                        if (self_3 != o0)
                        {
                            c.putF(self_3, c.f32(o0));
                            c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                            c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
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

// Cloth::moveOut (func_002AE1C8)
template <class Env>
bool f2AE1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t push{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            push = ((self + static_cast<uint32_t>(i) * 32u) + 0x20u);
            self_2 = c.u32(push);
            o = (push + 0x10u);
            {
                vf4 = c.quad(self_2);
                vf5 = c.quad(o);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(self_2, vf4);
                t1 = self_2;
            }
        }
        i = add(i, 1);
    }
    c.put32((self + 0xCu), 0);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/edits/2AE218/Cloth.cpp

// Cloth::AddWind (Cloth_AddWind)
template <class Env>
bool f2AE218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x20u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    float range{};
    uint32_t dir{};
    float power{};
    float rangeSq{};
    float share{};
    int32_t t1{};
    int32_t y{};
    [[maybe_unused]] uint32_t once0{};
    int32_t x{};
    [[maybe_unused]] uint32_t once1{};
    int32_t x_2{};
    int32_t y_2{};
    uint32_t t2{};
    uint32_t p{};
    float sq{};
    uint32_t self_2{};
    uint32_t o{};
    float t3{};
    float t4{};
    float length{};
    float x_3{};
    float t5{};
    float r{};
    float t6{};
    uint32_t self_3{};
    float s{};
    float s_2{};
    uint32_t t7{};
    float s_3{};
    __m128i g8{};
    float t9{};
    float s_4{};
    uint32_t t10{};
    float s_5{};
    __m128i g11{};
    uint32_t t12{};
    uint32_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    range = c.argF(0);
    dir = static_cast<uint32_t>(c.arg(2));
    power = c.argF(1);
    rangeSq = (fmul(range, range));
    t1 = km_updates(c);
    share = (fdiv(power, toFloat(t1)));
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
                        t2 = (c.u32((self + 0x10u)) + static_cast<uint32_t>((add((mul(y_2, (add(c.s32(self), 1)))), x_2))) * 80u);
                    }
                    p = t2;
                    if (!(c.u8((p + 0x48u)) != 0))
                    {
                        self_2 = p;
                        o = pos;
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
                        {
                            c.call(0x1F7E28u, 0x2AE2DCu, {I(o0)}); // capVu0LengthSq
                            t4 = c.f0();
                        }
                        sq = t4;
                        if (flt(sq, rangeSq))
                        {
                            x_3 = sq;
                            {
                                t6 = fsqrt(x_3);
                                r = t6;
                                t5 = r;
                            }
                            length = t5;
                            t12 = (p + 0x10u);
                            c.unset(o2, 0x10u);
                            self_3 = dir;
                            s = share;
                            {
                                {
                                    vf4 = c.quad(self_3);
                                    c.putQuad(o4, vf4);
                                }
                                s_2 = s;
                                {
                                    s_3 = s_2;
                                    {
                                        vf4 = c.quad(o4);
                                        g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                                        vf5 = hold(_mm_castsi128_ps(g8));
                                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                        c.putQuad(o4, vf4);
                                    }
                                    t7 = o4;
                                }
                                {
                                    vf4 = c.quad(t7);
                                    c.putQuad(o3, vf4);
                                }
                            }
                            c.call(0x1F7FB8u, 0x2AE330u, {}, {(fdiv(length, range))}); // capVu0Cos
                            t9 = c.f0();
                            {
                                {
                                    vf4 = c.quad(o3);
                                    c.putQuad(o5, vf4);
                                }
                                s_4 = t9;
                                {
                                    s_5 = s_4;
                                    {
                                        vf4 = c.quad(o5);
                                        g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_5)));
                                        vf5 = hold(_mm_castsi128_ps(g11));
                                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                        c.putQuad(o5, vf4);
                                    }
                                    t10 = o5;
                                }
                                {
                                    vf4 = c.quad(t10);
                                    c.putQuad(o2, vf4);
                                }
                            }
                            {
                                vf4 = c.quad(t12);
                                vf5 = c.quad(o2);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(t12, vf4);
                                t13 = t12;
                            }
                        }
                    }
                }
                x = add(x, 1);
            }
        }
        y = add(y, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/src/cMc.cpp

// cMc::cMc (func_002AE3D0)
template <class Env>
bool f2AE3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8(self, 0u);
    c.put32((self + 0x8u), (-1));
    c.put32((self + 0x4u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cMc::LoadIrx (SlotIds_sendSetup)
template <class Env>
bool f2AE3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // arg
    uint32_t self{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    once0 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2AE430u, {I(0x5E8140u), I(0x44B060u), I(0), I(0x0u)}); // classPAD_WORK::loadModule
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 < 0)) break;
        c.loop();
        {
        }
    }
    c.unset(o0, 0xAu);
    c.copy(o0, 0x44B080u, 0xAu);
    once1 = 0u;
    for (;;)
    {
        c.call(0x3A58DCu, 0x2AE468u, {I(o0)}); // strlen
        t2 = static_cast<uint32_t>(c.v0());
        c.call(0x2BE240u, 0x2AE47Cu, {I(0x5E8140u), I(0x44B090u), I(static_cast<int32_t>((t2 + 1u))), I(o0)}); // classPAD_WORK::loadModule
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

// cMc::Move (cMc_Move)
template <class Env>
bool f2AE650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t p{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_2{};
    uint32_t t5{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_3{};
    uint32_t t8{};
    uint32_t pObj{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138600u, 0x2AE674u, {I(c.u32(0x5CAFF0u))}); // cCamera::move
    c.call(0x30F228u, 0x2AE67Cu, {}); // MoveEffect
    c.call(0x2AEFA8u, 0x2AE688u, {I(c.u32(0x3C23A4u))}); // cMessage::move
    c.call(0x140E58u, 0x2AE694u, {I(c.u32(0x3BD6E8u))}); // cCockpit::move
    {
        {
            self_2 = c.u32(0x754C58u);
            {
                t5 = c.u32((self_2 + 0x4u));
            }
        }
    }
    p = t5;
    once0 = 0u;
    for (;;)
    {
        {
            {
                self_3 = c.u32(0x754C58u);
                {
                    t8 = c.u32((self_3 + 0x8u));
                }
            }
        }
        if (!(p != t8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pObj = c.u32(p);
            if ((c.u32((pObj + 0x250u)) & 0x8000u) != 0)
            {
                goto cont9;
            }
            if ((c.u32((pObj + 0x250u)) & 0x80000000u) != 0)
            {
                goto cont9;
            }
            t9 = c.u32((pObj + 0x214u)); // the table of cObj
            c.callAt(c.u32((t9 + 0x54u)), 0x2AE6E8u, {I(pObj + static_cast<uint32_t>(c.s16((t9 + 0x50u))))}); // Move__4cObj
        }
        cont9:;
        p = p + 4u;
    }
done:
    return c.leave();
}

// cMc::Trans (cMc_Trans)
template <class Env>
bool f2AE718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x30F650u, 0x2AE728u, {}); // ObjTrans
    c.call(0x2AF028u, 0x2AE734u, {I(c.u32(0x3C23A4u))}); // cMessage::draw
done:
    return c.leave();
}

// SaveTaskStart (cMc_startLoadRunRelease)
template <class Env>
bool f2AE740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t no{};
    uint32_t t1{};
    no = static_cast<int32_t>(c.arg(0));
    {
        t1 = (0x747A84u + static_cast<uint32_t>((63 >> 5)) * 4u);
        c.put32(t1, c.u32(t1) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((63 & 31)) & 31u)))));
    }
    c.call(0x2D5470u, 0x2AE778u, {I(0x752C00u), I(0x2AE788u), I(no)}); // cTaskManager::execute
done:
    return c.leave();
}

// LoadTaskStart (cMc_startLoadRunReleaseB)
template <class Env>
bool f2AE7F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t no{};
    uint32_t t1{};
    no = static_cast<int32_t>(c.arg(0));
    {
        t1 = (0x747A84u + static_cast<uint32_t>((63 >> 5)) * 4u);
        c.put32(t1, c.u32(t1) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((63 & 31)) & 31u)))));
    }
    c.call(0x2D5470u, 0x2AE828u, {I(0x752C00u), I(0x2AE838u), I(no)}); // cTaskManager::execute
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

// ---- ntb/src/cMessage.cpp

// cMessage::systemInit (cMenu_loadDataTables)
template <class Env>
bool f2AE990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x31CCF0u, 0x2AE9D0u, {I(c.u32(0x7479F8u)), I(0x44B100u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    c.put32(c.u32(0x3C23A4u), t2);
    c.call(0x31CCF0u, 0x2AE9E8u, {I(c.u32(0x7479F8u)), I(0x44B100u), I(1u)}); // SearchData
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((c.u32(0x3C23A4u) + 0xCu), t4);
    c.put16((self + 0xBDAu), 900);
    c.put8((self + 0xBF0u), 0u);
done:
    return c.leave();
}

// cMessage::roomInit (cMessage_initWinList)
template <class Env>
bool f2AEA18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pData{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t pMess{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pNext{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x31CCF0u, 0x2AEA50u, {I(c.u32(0x747A4Cu)), I(0x44B100u), I(static_cast<uint32_t>(c.s32(0x747A0Cu)))}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pData = t1;
    c.put32((c.u32(0x3C23A4u) + 0x4u), pData);
    pMess = (self + 0x18u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 15)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pNext = (pMess + 0xBCu);
            c.call(0x2B22E8u, 0x2AEA7Cu, {I(pMess), I(0x0u), I(pNext), I16(0), I16(0u)}); // MessScript::link
            pMess = pNext;
        }
        i = add(i, 1);
    }
    c.call(0x2B22E8u, 0x2AEAA0u, {I(pMess), I(0x0u), I(0x0u), I16(0), I16(0u)}); // MessScript::link
    c.put16((self + 0xBD8u), 1u);
    c.put32((self + 0x14u), (self + 0x18u));
    c.put32((self + 0x10u), 0x0u);
done:
    return c.leave();
}

// cMessage::getMessageAddr (cMessage_getMessageAddr)
template <class Env>
bool f2AEAD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pData{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    pData = c.u32((self + static_cast<uint32_t>((static_cast<int32_t>(no) >> 12)) * 4u));
    result = (pData + static_cast<uint32_t>(c.s32(((pData + static_cast<uint32_t>((static_cast<int32_t>(no) & 4095)) * 8u) + 0x4u))));
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::getRubyAddr (cMessage_getRubyAddr)
template <class Env>
bool f2AEB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pData{};
    int32_t ruby{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    if (c.s32(0x747A0Cu) == 0)
    {
        pData = c.u32((self + static_cast<uint32_t>((static_cast<int32_t>(no) >> 12)) * 4u));
        ruby = c.s32(((pData + static_cast<uint32_t>((static_cast<int32_t>(no) & 4095)) * 8u) + 0x8u));
        if (ruby != 0)
        {
            result = (pData + static_cast<uint32_t>(ruby));
            goto done;
        }
        result = 0x0u;
        goto done;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::getMessNo (func_002AEB50)
template <class Env>
bool f2AEB50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t kind{};
    uint16_t no{};
    uint16_t messNo{};
    uint16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint16_t>(c.arg(1));
    no = static_cast<uint16_t>(c.arg(2));
    messNo = static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((c.u32((self + 0x4u)) + 0x2u))), static_cast<int32_t>(no))));
    result = static_cast<uint16_t>((static_cast<int32_t>(messNo) | 0x1000));
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::create (cMessage_create)
template <class Env>
bool f2AEB68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t pObj{};
    uint8_t group{};
    int16_t priority{};
    uint32_t pMess{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    pObj = static_cast<uint32_t>(c.arg(2));
    group = static_cast<uint8_t>(c.arg(3));
    priority = static_cast<int16_t>(c.arg(4));
    c.call(0x2AEDF0u, 0x2AEBA4u, {I(self), I8(group)}); // cMessage::closeGroup
    c.call(0x2AEE40u, 0x2AEBB0u, {I(self), I16(priority)}); // cMessage::newWork
    t1 = static_cast<uint32_t>(c.v0());
    pMess = t1;
    if (pMess == 0x0u)
    {
        result = 0xFFFF;
        goto done;
    }
    c.call(0x2B2158u, 0x2AEBCCu, {I(pMess), I16(static_cast<uint16_t>(no)), I8(group), I(pObj)}); // MessScript::init
    result = static_cast<int32_t>(c.u16(pMess));
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::deleteWorkId (cMessage_deleteWorkId)
template <class Env>
bool f2AEBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    uint32_t pMess{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    c.call(0x2AED10u, 0x2AEC10u, {I(self), I16(id)}); // cMessage::searchWorkId
    t1 = static_cast<int32_t>(c.v0());
    pMess = static_cast<uint32_t>(t1);
    if (pMess == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2AEF10u, 0x2AEC20u, {I(self), I(pMess)}); // cMessage::deleteWork
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::deleteMessNo (cMessage_deleteMessNo)
template <class Env>
bool f2AEC40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pMess{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    c.call(0x2AED40u, 0x2AEC58u, {I(self), I16(no)}); // cMessage::searchMessNo
    t1 = static_cast<uint32_t>(c.v0());
    pMess = t1;
    if (pMess == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2AEF10u, 0x2AEC68u, {I(self), I(pMess)}); // cMessage::deleteWork
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::deleteAll (cMessage_deleteAll)
template <class Env>
bool f2AEC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pMess{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pMess = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pMess != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AEF10u, 0x2AECB0u, {I(self), I(pMess)}); // cMessage::deleteWork
            t1 = static_cast<uint32_t>(c.v0());
            pMess = t1;
        }
    }
done:
    return c.leave();
}

// cMessage::closeAll (cMessage_closeAll)
template <class Env>
bool f2AECD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pMess{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pMess = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pMess != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2B2400u, 0x2AECF0u, {I(pMess)}); // MessScript::startClose
        }
        pMess = c.u32((pMess + 0x8u));
    }
done:
    return c.leave();
}

// cMessage::searchWorkId (cMessage_searchWorkId)
template <class Env>
bool f2AED10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    uint32_t pMess{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    pMess = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pMess != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(pMess)) == static_cast<int32_t>(id))
            {
                result = static_cast<int32_t>(pMess);
                goto done;
            }
        }
        pMess = c.u32((pMess + 0x8u));
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::searchMessNo (func_002AED40)
template <class Env>
bool f2AED40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pMess{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    pMess = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pMess != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16((pMess + 0x64u))) == static_cast<int32_t>(no))
            {
                result = pMess;
                goto done;
            }
        }
        pMess = c.u32((pMess + 0x8u));
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::closeMessNo (cMessage_closeMessNo)
template <class Env>
bool f2AED70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pMess{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    c.call(0x2AED40u, 0x2AED80u, {I(self), I16(no)}); // cMessage::searchMessNo
    t1 = static_cast<uint32_t>(c.v0());
    pMess = t1;
    if (pMess == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x2B2400u, 0x2AED90u, {I(pMess)}); // MessScript::startClose
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::ckMessage (cMessage_ckMessage)
template <class Env>
bool f2AEDA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint8_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    c.call(0x2AED40u, 0x2AEDB0u, {I(self), I16(no)}); // cMessage::searchMessNo
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<uint8_t>(t1 != 0x0u);
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::getWorkNum (func_002AEDC0)
template <class Env>
bool f2AEDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t group{};
    int32_t num{};
    uint32_t pMess{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    group = static_cast<uint8_t>(c.arg(1));
    num = 0;
    pMess = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pMess != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8((pMess + 0x2Cu))) == static_cast<int32_t>(group))
            {
                num = add(num, 1);
            }
        }
        pMess = c.u32((pMess + 0x8u));
    }
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::closeGroup (cMessage_closeMessNo8)
template <class Env>
bool f2AEDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t group{};
    uint32_t pMess{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    group = static_cast<uint8_t>(c.arg(1));
    pMess = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pMess != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8((pMess + 0x2Cu))) == static_cast<int32_t>(group))
            {
                c.call(0x2B2400u, 0x2AEE20u, {I(pMess)}); // MessScript::startClose
            }
        }
        pMess = c.u32((pMess + 0x8u));
    }
done:
    return c.leave();
}

// cMessage::newWork (Queue_insertSorted)
template <class Env>
bool f2AEE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t priority{};
    uint32_t pMess{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t pPrev{};
    uint32_t pNext{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    priority = static_cast<int16_t>(c.arg(1));
    pMess = c.u32((self + 0x14u));
    if (pMess == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x2B2318u, 0x2AEE80u, {I(pMess)}); // MessScript::unlink
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x14u), t1);
    c.call(0x2B2080u, 0x2AEE8Cu, {I(pMess)}); // MessScript::clear
    pPrev = 0x0u;
    pNext = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pNext != 0)) break;
        {
            if (static_cast<int32_t>(priority) >= static_cast<int32_t>(c.s16((pNext + 0x2u))))
            {
                break;
            }
            pPrev = pNext;
        }
        pNext = c.u32((pNext + 0x8u));
        c.loop();
    }
    c.put16((self + 0xBD8u), static_cast<uint16_t>(c.u16((self + 0xBD8u)) + 1));
    if (static_cast<int32_t>(c.u16((self + 0xBD8u))) == 0xFFFF)
    {
        c.put16((self + 0xBD8u), 0u);
    }
    c.call(0x2B22E8u, 0x2AEEE4u, {I(pMess), I(pPrev), I(pNext), I16(priority), I16(c.u16((self + 0xBD8u)))}); // MessScript::link
    if (pPrev == 0x0u)
    {
        c.put32((self + 0x10u), pMess);
    }
    result = pMess;
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::deleteWork (cMessage_releaseWin)
template <class Env>
bool f2AEF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pMess{};
    uint32_t pNext{};
    uint32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pMess = static_cast<uint32_t>(c.arg(1));
    if (c.u32((pMess + 0x4u)) == 0x0u)
    {
        c.put32((self + 0x10u), c.u32((pMess + 0x8u)));
    }
    c.call(0x2B2348u, 0x2AEF44u, {I(pMess)}); // MessScript::end
    c.call(0x2B2318u, 0x2AEF4Cu, {I(pMess)}); // MessScript::unlink
    t1 = static_cast<uint32_t>(c.v0());
    pNext = t1;
    c.call(0x2B22E8u, 0x2AEF68u, {I(pMess), I(0x0u), I(c.u32((self + 0x14u))), I16(0), I16(0u)}); // MessScript::link
    c.put32((self + 0x14u), pMess);
    result = pNext;
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::isCamKeep (func_002AEF90)
template <class Env>
bool f2AEF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0xBF0u));
done:
    c.returnI(result);
    return c.leave();
}

// cMessage::clearCamKeep (func_002AEF98)
template <class Env>
bool f2AEF98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0xBF0u), 0u);
done:
    return c.leave();
}

// cMessage::move (cMessage_updateAll)
template <class Env>
bool f2AEFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pMess{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A78u) & 0x80000u) != 0)
    {
        goto done;
    }
    pMess = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pMess != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2B2438u, 0x2AEFE8u, {I(pMess)}); // MessScript::move
            self_2 = pMess;
            {
                t1 = static_cast<uint8_t>(static_cast<int32_t>(c.u8((self_2 + 0xCu))) == 7);
            }
            if (t1 != 0)
            {
                c.call(0x2AEF10u, 0x2AF004u, {I(self), I(pMess)}); // cMessage::deleteWork
                t2 = static_cast<uint32_t>(c.v0());
                pMess = t2;
            }
            else
            {
                pMess = c.u32((pMess + 0x8u));
            }
        }
    }
done:
    return c.leave();
}

// cMessage::draw (func_002AF028)
template <class Env>
bool f2AF028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pMess{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pMess = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pMess != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2B16F0u, 0x2AF048u, {I(pMess)}); // MessScript::draw
        }
        pMess = c.u32((pMess + 0x8u));
    }
done:
    return c.leave();
}

// ---- ntb/src/cMessDrawFont.cpp

// cMessCommon::isSpaceCode (cMessCommon_isHighCodeEnd)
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
    c.call(0x2AF0B8u, 0x2AF090u, {I16(code)}); // cMessCommon::isPageEndCode
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint8_t>((static_cast<int32_t>(code) & 0xFF00) == 0xA000));
done:
    c.returnI(result);
    return c.leave();
}

// cMessCommon::isPageEndCode (cMessCommon_isPageEndCode)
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
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cMessCommon::getCodeSize (cMessCommon_getCodeSize)
template <class Env>
bool f2AF1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint16_t code{};
    int32_t result{};
    code = static_cast<uint16_t>(c.arg(0));
    if ((static_cast<int32_t>(code) >> 15) != 0)
    {
        result = (static_cast<int32_t>(code) & 15);
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cMessCommon::getCodeTime (cScriptCmd_getTicks)
template <class Env>
bool f2AF218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t code{};
    uint16_t result{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    code = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16(code)) >> 15) != 0)
    {
        switch ((static_cast<int32_t>(c.u16(code)) & 0xFF00))
        {
            case 0xA400:;
            result = static_cast<uint16_t>((mul(static_cast<int32_t>(c.u16((code + 0x2u))), 900)));
            goto done;
            case 0xA900:;
            result = static_cast<uint16_t>((mul(static_cast<int32_t>(c.u16(0x3C23A8u)), 900)));
            goto done;
            case 0x8000:;
            case 0xA000:;
            case 0xA300:;
            case 0xA500:;
            result = 0u;
            goto done;
            case 0xA100:;
            result = 0u;
            goto done;
            default:;
            result = 0u;
            goto done;
            case 0x9300:;
            c.call(0x2AF348u, 0x2AF300u, {I(c.s32(((c.u32(0x3C23A4u) + c.u16((code + 0x2u)) * 4u) + 0xBDCu)))}); // cMessCommon::getDigitNum
            t2 = static_cast<int32_t>(c.v0());
            result = static_cast<uint16_t>((mul(t2, 30)));
            goto done;
            case 0x9400:;
            c.call(0x2AF380u, 0x2AF314u, {I16(c.u16((c.u32(0x3C23A4u) + 0xBEEu)))}); // cMessCommon::getLetterNum
            t4 = static_cast<int32_t>(c.v0());
            result = static_cast<uint16_t>((mul(t4, 30)));
            goto done;
            case 0x8700:;
            c.put16(0x3C23A8u, c.u16((code + 0x2u)));
            result = 0u;
            goto done;
        }
    }
    result = 0x1Eu;
done:
    c.returnI(result);
    return c.leave();
}

// cMessCommon::getDigitNum (func_002AF348)
template <class Env>
bool f2AF348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t no{};
    int32_t num{};
    int32_t limit{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    no = static_cast<int32_t>(c.arg(0));
    num = 1;
    limit = 10;
    once0 = 0u;
    for (;;)
    {
        if (!(no >= limit)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            num = add(num, 1);
        }
        limit = mul(limit, 10);
    }
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// cMessCommon::getLetterNum (func_002AF380)
template <class Env>
bool f2AF380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint16_t no{};
    int32_t num{};
    uint32_t code{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
    no = static_cast<uint16_t>(c.arg(0));
    num = 0;
    c.call(0x2AEAD0u, 0x2AF3A4u, {I(c.u32(0x3C23A4u)), I16(no)}); // cMessage::getMessageAddr
    t2 = static_cast<uint32_t>(c.v0());
    code = t2;
    for (;;)
    {
        {
            if ((static_cast<int32_t>(c.u16(code)) >> 15) != 0)
            {
                if ((static_cast<int32_t>(c.u16(code)) & 0xFF00) == 0x8000)
                {
                    break;
                }
            }
            else
            {
                num = add(num, 1);
            }
            c.loop();
            c.call(0x2AF1F8u, 0x2AF3B8u, {I16(c.u16(code))}); // cMessCommon::getCodeSize
            t3 = static_cast<int32_t>(c.v0());
            code = code + (static_cast<uint32_t>(t3) * 2u);
        }
    }
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// cMessDrawFont::setEnvInit (cMessDrawFont_setEnvInit)
template <class Env>
bool f2AF3F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.call(0x2AF628u, 0x2AF428u, {I(self), I(0x0u), I(0x0u), I(0x0u)}); // cMessDrawFont::setBodyData
    c.call(0x2AF638u, 0x2AF438u, {I(self), I(0x0u), I(0x0u)}); // cMessDrawFont::setRubyData
    c.call(0x2AF648u, 0x2AF448u, {I(self), I(0), I(0)}); // cMessDrawFont::setDrawCounter
    c.call(0x2AF658u, 0x2AF45Cu, {I(self), I(2u)}, {0.0f, 0.0f}); // cMessDrawFont::setDrawPos
    if (c.s32(0x747A0Cu) == 0)
    {
        c.call(0x2AF668u, 0x2AF48Cu, {I(self)}, {2.0f, (-1e+01f)}); // cMessDrawFont::setSpace
    }
    else
    {
        c.call(0x2AF668u, 0x2AF4ACu, {I(self)}, {2.0f, (-1e+01f)}); // cMessDrawFont::setSpace
    }
    c.call(0x2AF678u, 0x2AF4C4u, {I(self)}, {1.0f, 0.0f}); // cMessDrawFont::setRubySpace
    if (c.s32(0x747A0Cu) == 0)
    {
        c.call(0x2AF688u, 0x2AF4E0u, {I(self)}, {1.0f, 1.0f}); // cMessDrawFont::setBaseScale
        c.call(0x2AF698u, 0x2AF4F0u, {I(self)}, {1.0f, 1.0f}); // cMessDrawFont::setScale
    }
    else
    {
        c.call(0x2AF688u, 0x2AF510u, {I(self)}, {0.9f, 1.0f}); // cMessDrawFont::setBaseScale
        c.call(0x2AF698u, 0x2AF520u, {I(self)}, {0.9f, 1.0f}); // cMessDrawFont::setScale
    }
    c.call(0x2AF6A8u, 0x2AF530u, {I(self), I(3), I(0)}); // cMessDrawFont::setFont
    c.call(0x2AF6B8u, 0x2AF53Cu, {I(self), I(1)}); // cMessDrawFont::setRuby
    c.call(0x2AF708u, 0x2AF548u, {I(self), I((-1))}); // cMessDrawFont::setSelect
    c.call(0x2AF710u, 0x2AF55Cu, {I(self), I(6), I(0xFFFFFFFFu)}); // cMessDrawFont::setOt
    c.call(0x2AF720u, 0x2AF570u, {I(self)}, {65535.0f}); // cMessDrawFont::setZ
done:
    return c.leave();
}

// cMessDrawFont::setMessage (cMessDrawFont_setMessage)
template <class Env>
bool f2AF590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t text{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t ruby{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    c.call(0x2AEAD0u, 0x2AF5C0u, {I(c.u32(0x3C23A4u)), I16(no)}); // cMessage::getMessageAddr
    t2 = static_cast<uint32_t>(c.v0());
    text = t2;
    c.call(0x2AEB00u, 0x2AF5D0u, {I(c.u32(0x3C23A4u)), I16(no)}); // cMessage::getRubyAddr
    t4 = static_cast<uint32_t>(c.v0());
    ruby = t4;
    c.call(0x2AF628u, 0x2AF5E8u, {I(self), I(text), I(text), I(0x0u)}); // cMessDrawFont::setBodyData
    c.call(0x2AF638u, 0x2AF5F8u, {I(self), I(ruby), I(ruby)}); // cMessDrawFont::setRubyData
    c.call(0x2AF648u, 0x2AF60Cu, {I(self), I(0), I(0xFFFFFFF)}); // cMessDrawFont::setDrawCounter
done:
    return c.leave();
}

// cMessDrawFont::setBodyData (cMessDrawFont_setBodyData)
template <class Env>
bool f2AF628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t text{};
    uint32_t start{};
    uint32_t end{};
    self = static_cast<uint32_t>(c.arg(0));
    text = static_cast<uint32_t>(c.arg(1));
    start = static_cast<uint32_t>(c.arg(2));
    end = static_cast<uint32_t>(c.arg(3));
    c.put32((self + 0x4u), text);
    c.put32((self + 0xCu), start);
    c.put32((self + 0x10u), end);
done:
    return c.leave();
}

// cMessDrawFont::setRubyData (cMessDrawFont_setRubyData)
template <class Env>
bool f2AF638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ruby{};
    uint32_t start{};
    self = static_cast<uint32_t>(c.arg(0));
    ruby = static_cast<uint32_t>(c.arg(1));
    start = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x8u), ruby);
    c.put32((self + 0x14u), start);
done:
    return c.leave();
}

// cMessDrawFont::setDrawCounter (cMessDrawFont_setDrawCounter)
template <class Env>
bool f2AF648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t from{};
    int32_t to{};
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<int32_t>(c.arg(1));
    to = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x18u), from);
    c.put32((self + 0x1Cu), to);
done:
    return c.leave();
}

// cMessDrawFont::setDrawPos (cMessDrawFont_setDrawPos)
template <class Env>
bool f2AF658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    float y{};
    uint32_t attr{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    attr = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x20u), x);
    c.putF((self + 0x24u), y);
    c.put32((self + 0x28u), attr);
done:
    return c.leave();
}

// cMessDrawFont::setSpace (func_002AF668)
template <class Env>
bool f2AF668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    float y{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    c.putF((self + 0x2Cu), x);
    c.putF((self + 0x30u), y);
done:
    return c.leave();
}

// cMessDrawFont::setRubySpace (func_002AF678)
template <class Env>
bool f2AF678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    float y{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    c.putF((self + 0x34u), x);
    c.putF((self + 0x38u), y);
done:
    return c.leave();
}

// cMessDrawFont::setBaseScale (func_002AF688)
template <class Env>
bool f2AF688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    float y{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    c.putF((self + 0x3Cu), x);
    c.putF((self + 0x40u), y);
done:
    return c.leave();
}

// cMessDrawFont::setScale (func_002AF698)
template <class Env>
bool f2AF698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    float y{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    c.putF((self + 0x44u), x);
    c.putF((self + 0x48u), y);
done:
    return c.leave();
}

// cMessDrawFont::setFont (func_002AF6A8)
template <class Env>
bool f2AF6A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t palette{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    palette = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x4Cu), kind);
    c.put32((self + 0x50u), palette);
done:
    return c.leave();
}

// cMessDrawFont::setRuby (func_002AF6B8)
template <class Env>
bool f2AF6B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    if (on != 0)
    {
        c.put32(self, c.s32(self) | 1);
    }
    else
    {
        c.put32(self, c.s32(self) & (-2));
    }
done:
    return c.leave();
}

// cMessDrawFont::setShadow (func_002AF6E0)
template <class Env>
bool f2AF6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    if (on != 0)
    {
        c.put32(self, c.s32(self) | 2);
    }
    else
    {
        c.put32(self, c.s32(self) & (-3));
    }
done:
    return c.leave();
}

// cMessDrawFont::setSelect (func_002AF708)
template <class Env>
bool f2AF708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.put16((self + 0x54u), static_cast<int16_t>(no));
done:
    return c.leave();
}

// cMessDrawFont::setOt (func_002AF710)
template <class Env>
bool f2AF710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    uint32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x58u), type);
    c.put32((self + 0x5Cu), no);
done:
    return c.leave();
}

// cMessDrawFont::setZ (func_002AF720)
template <class Env>
bool f2AF720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float z{};
    self = static_cast<uint32_t>(c.arg(0));
    z = c.argF(0);
    c.putF((self + 0x60u), z);
done:
    return c.leave();
}

// ---- ntb/edits/2AF728/cMessDrawFont.cpp

// cMessDrawFont::draw (cMessDrawFont_draw)
template <class Env>
bool f2AF728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // env
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // lineScale
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // lineEnv
    uint32_t self{};
    uint32_t pW{};
    uint32_t pH{};
    float startY{};
    int32_t isLineTop{};
    int32_t isShifted{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    float t5{};
    uint32_t t6{};
    float t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    float y{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t11{};
    int32_t t12{};
    float scale{};
    float t13{};
    uint32_t t14{};
    float width{};
    float t15{};
    int32_t t16{};
    int32_t t17{};
    float t18{};
    float t19{};
    float t20{};
    float t21{};
    float t22{};
    uint16_t t23{};
    int32_t t24{};
    uint32_t t25{};
    self = static_cast<uint32_t>(c.arg(0));
    pW = static_cast<uint32_t>(c.arg(1));
    pH = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0xCu);
    c.call(0x2B0610u, 0x2AF770u, {I(self), I(c.u32((self + 0xCu))), I((self + 0x70u)), I((self + 0x74u))}); // cMessDrawFont::getTextSize
    km_hud_money(c, self);
    if ((static_cast<int32_t>(c.u32((self + 0x28u))) & 1) != 0)
    {
        c.putF((self + 0x80u), (fsub(c.f32((self + 0x20u)), (fmul(c.f32((self + 0x70u)), 0.5f)))));
    }
    else
    {
        c.putF((self + 0x80u), c.f32((self + 0x20u)));
    }
    c.put32((self + 0x64u), c.u32((self + 0xCu)));
    c.put32((self + 0x68u), (((c.s32(self) & 1) != 0) ? c.u32((self + 0x14u)) : 0x0u));
    c.put32((self + 0x6Cu), c.s32((self + 0x18u)));
    startY = c.f32((self + 0x24u));
    if ((static_cast<int32_t>(c.u32((self + 0x28u))) & 2) != 0)
    {
        startY = fsub(startY, (fmul(c.f32((self + 0x74u)), 0.5f)));
    }
    c.putF((self + 0x84u), startY);
    c.putF((self + 0x8Cu), c.f32((self + 0x84u)));
    c.putF((self + 0x88u), c.f32((self + 0x80u)));
    c.call(0x2B0480u, 0x2AF818u, {I(self), I(o0)}); // cMessDrawFont::initEnv
    isLineTop = 1;
    isShifted = 0;
    c.call(0x2A4E58u, 0x2AF84Cu, {I(c.u32(0x3C2380u)), I(0x80808080u), I16(0x21u), I(6u), I(0xFFFFFFFFu)}, {1.0f, 1.0f, 1.0f}); // cFont::setParam
    c.call(0x2A4FA0u, 0x2AF854u, {I(c.u32(0x3C2380u))}); // cFont::startPacket
    c.put32((c.u32(0x3C2380u) + 0x2A070u), 9u);
    {
        t5 = (fmul((fmul(c.f32(o0), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
    }
    c.putF((c.u32(0x3C2380u) + 0x2A068u), t5);
    {
        t7 = (fmul((fmul(c.f32(o0), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
    }
    c.putF((c.u32(0x3C2380u) + 0x2A06Cu), t7);
    c.call(0x2A52E8u, 0x2AF8B8u, {I(c.u32(0x3C2380u)), I(c.u32((o0 + 0x4u)))}); // cFont::setColor
    c.call(0x2A58A0u, 0x2AF8C4u, {I(c.u32(0x3C2380u)), I(static_cast<uint32_t>(c.s32((self + 0x58u))))}); // cFont::setOtType
    c.call(0x2A58D8u, 0x2AF8D0u, {I(c.u32(0x3C2380u)), I(c.u32((self + 0x5Cu)))}); // cFont::setOtNo
    c.unset(o1, 0x4u);
    c.call(0x2B0830u, 0x2AF8E8u, {I(self), I(c.u32((self + 0x64u))), I(o0), I(o1)}); // cMessDrawFont::getLineScale
    y = c.f32((self + 0x8Cu));
    once0 = 0u;
    for (;;)
    {
        if (!((((c.s32((self + 0x6Cu)) <= c.s32((self + 0x1Cu))) && ((!(c.u32((self + 0x10u)) != 0)) || (c.u32((self + 0x64u)) <= c.u32((self + 0x10u))))) && ((static_cast<int32_t>(c.u16(c.u32((self + 0x64u)))) & 0xFF00) != 0x8000)))) break;
        c.loop();
        {
            if (isLineTop != 0)
            {
                c.unset(o2, 0xCu);
                c.copy(o2, o0, 0xCu);
                c.call(0x2B0700u, 0x2AF924u, {I(self), I(c.u32((self + 0x64u))), I(o2), I((self + 0x78u)), I((self + 0x7Cu))}); // cMessDrawFont::getLineSize
                c.call(0x2B0830u, 0x2AF938u, {I(self), I(c.u32((self + 0x64u))), I(o0), I(o1)}); // cMessDrawFont::getLineScale
                isLineTop = 0;
            }
            if ((static_cast<int32_t>(c.u16(c.u32((self + 0x64u)))) >> 15) != 0)
            {
                c.call(0x2B04C0u, 0x2AF954u, {I(self), I(c.u32((self + 0x64u))), I(o0)}); // cMessDrawFont::setEnvCode
                t11 = static_cast<int32_t>(c.v0());
                if (!(t11 != 0))
                {
                    c.call(0x2B0028u, 0x2AF968u, {I(self), I(o0)}); // cMessDrawFont::drawCode
                }
                c.call(0x2AF068u, 0x2AF974u, {I16(c.u16(c.u32((self + 0x64u))))}); // cMessCommon::isSpaceCode
                t12 = static_cast<int32_t>(c.v0());
                if (t12 != 0)
                {
                    isLineTop = 1;
                    c.putF((self + 0x88u), c.f32((self + 0x80u)));
                    c.putF((self + 0x8Cu), (fadd((fadd(y, c.f32((self + 0x7Cu)))), (fmul(c.f32((self + 0x30u)), c.f32((self + 0x48u)))))));
                    y = c.f32((self + 0x8Cu));
                }
            }
            else
            {
                {
                    t13 = (fmul((fmul(c.f32(o0), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
                }
                scale = t13;
                if (!feq(scale, c.f32(o1)))
                {
                    c.putF((self + 0x8Cu), y);
                    if (c.s32(0x747A0Cu) == 0)
                    {
                        c.putF((self + 0x8Cu), fadd(c.f32((self + 0x8Cu)), (fsub((fmul(c.f32(o1), 26.0f)), (fmul(scale, 26.0f))))));
                    }
                    else
                    {
                        c.putF((self + 0x8Cu), fadd(c.f32((self + 0x8Cu)), (fsub((fmul(c.f32(o1), 32.0f)), (fmul(scale, 32.0f))))));
                    }
                    isShifted = 1;
                }
                else
                {
                    if (isShifted == 1)
                    {
                        c.putF((self + 0x8Cu), y);
                        isShifted = 0;
                    }
                }
                c.call(0x2AFC08u, 0x2AFA34u, {I(self), I(o0)}); // cMessDrawFont::drawLetter
                t14 = static_cast<uint32_t>(c.v0());
                c.put32((self + 0x68u), t14);
            }
            c.call(0x2B0908u, 0x2AFA48u, {I(self), I(c.u32((self + 0x64u))), I(o0)}); // cMessDrawFont::getCodeWidth
            t15 = c.f0();
            width = t15;
            if (!feq(width, 0.0f))
            {
                c.call(0x2B12A0u, 0x2AFA6Cu, {I(c.u32((self + 0x64u)))}); // isIcon
                t16 = static_cast<int32_t>(c.v0());
                if (!(t16 != 0))
                {
                    if (((c.s32(self) >> 2) & 1) != 0)
                    {
                        c.call(0x2B0EB8u, 0x2AFA94u, {I(self), I(c.u32((self + 0x64u)))}); // cMessDrawFont::isDigit
                        t17 = static_cast<int32_t>(c.v0());
                        if (t17 != 0)
                        {
                            {
                                t18 = (fmul((fmul(c.f32(o0), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
                            }
                            c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fmul(t18, 16.0f))));
                        }
                        else
                        {
                            if (c.s32(0x747A0Cu) == 0)
                            {
                                {
                                    t19 = (fmul((fmul(c.f32(o0), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
                                }
                                c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fmul(t19, 26.0f))));
                            }
                            else
                            {
                                {
                                    t20 = (fmul((fmul(c.f32(o0), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
                                }
                                c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fmul(t20, 32.0f))));
                            }
                        }
                    }
                    else
                    {
                        c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fadd(width, (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u))))))));
                    }
                }
                else
                {
                    if (c.s32(0x747A0Cu) == 0)
                    {
                        {
                            t21 = (fmul((fmul(c.f32(o0), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
                        }
                        c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fmul(t21, 26.0f))));
                    }
                    else
                    {
                        {
                            t22 = (fmul((fmul(c.f32(o0), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
                        }
                        c.putF((self + 0x88u), fadd(c.f32((self + 0x88u)), (fmul(t22, 32.0f))));
                    }
                }
            }
            c.call(0x2AF218u, 0x2AFB4Cu, {I(c.u32((self + 0x64u)))}); // cMessCommon::getCodeTime
            t23 = static_cast<uint16_t>(c.v0());
            c.put32((self + 0x6Cu), add(c.s32((self + 0x6Cu)), static_cast<int32_t>(t23)));
            c.call(0x2AF1F8u, 0x2AFB64u, {I16(c.u16(c.u32((self + 0x64u))))}); // cMessCommon::getCodeSize
            t24 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x64u), c.u32((self + 0x64u)) + (static_cast<uint32_t>(t24) * 2u));
        }
    }
    c.call(0x2A5930u, 0x2AFBBCu, {I(c.u32(0x3C2380u))}); // cFont::endPacket
    if (pW != 0)
    {
        c.putF(pW, c.f32((self + 0x70u)));
    }
    if (pH != 0)
    {
        c.putF(pH, c.f32((self + 0x74u)));
    }
done:
    return c.leave();
}

// ---- ntb/src/cMessDrawFont.cpp

// cMessDrawFont::drawLetter (func_002AFC08)
template <class Env>
bool f2AFC08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEnv{};
    uint32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pEnv = static_cast<uint32_t>(c.arg(1));
    c.call(0x2AFC48u, 0x2AFC3Cu, {I(self), I(c.u32((self + 0x4u))), I(c.u32((self + 0x64u))), I(c.u32((self + 0x68u))), I(pEnv), I((sub(c.s32((self + 0x1Cu)), c.s32((self + 0x6Cu)))))}, {c.f32((self + 0x88u)), c.f32((self + 0x8Cu))}); // cMessDrawFont::drawLetter
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cMessDrawFont::drawLetter (func_002AFC48)
template <class Env>
bool f2AFC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    float y{};
    uint32_t text{};
    uint32_t code{};
    uint32_t ruby{};
    uint32_t pEnv{};
    int32_t time{};
    uint32_t next{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t pEnv_2{};
    float t3{};
    uint32_t t4{};
    uint32_t pEnv_3{};
    float t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t pEnv_4{};
    float t10{};
    uint32_t t11{};
    uint32_t pEnv_5{};
    float t12{};
    int32_t t13{};
    uint32_t pEnv_6{};
    float t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    text = static_cast<uint32_t>(c.arg(1));
    code = static_cast<uint32_t>(c.arg(2));
    ruby = static_cast<uint32_t>(c.arg(3));
    pEnv = static_cast<uint32_t>(c.arg(4));
    time = static_cast<int32_t>(c.arg(5));
    if (((ruby != 0) && (code == (text + c.u16(ruby) * 2u))))
    {
        next = 0x0u;
        ruby = ruby + (static_cast<uint32_t>((add(static_cast<int32_t>(c.u16((ruby + 0x4u))), 3))) * 2u);
        if (static_cast<int32_t>(c.u16(ruby)) != 0xFFFF)
        {
            next = ruby;
        }
    }
    else
    {
        next = ruby;
    }
    if ((c.s32(self) & 1) != 0)
    {
        y = fadd(y, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
    }
    if (((c.s32(self) >> 1) & 1) != 0)
    {
        c.call(0x2A52E8u, 0x2AFD0Cu, {I(c.u32(0x3C2380u)), I(0xFF000000u)}); // cFont::setColor
        pEnv_2 = pEnv;
        {
            t3 = (fmul((fmul(c.f32(pEnv_2), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
        }
        c.putF((c.u32(0x3C2380u) + 0x2A068u), t3);
        pEnv_3 = pEnv;
        {
            t5 = (fmul((fmul(c.f32(pEnv_3), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
        }
        c.putF((c.u32(0x3C2380u) + 0x2A06Cu), t5);
        c.call(0x2B12A0u, 0x2AFD5Cu, {I(code)}); // isIcon
        t6 = static_cast<int32_t>(c.v0());
        if (!(t6 != 0))
        {
            c.call(0x2A53A8u, 0x2AFD8Cu, {I(c.u32(0x3C2380u)), I16(c.u16(code))}, {(fadd(x, 2.0f)), (fadd(y, 2.0f)), 65535.0f}); // cFont::draw
        }
    }
    else
    {
        c.call(0x2A52E8u, 0x2AFDA0u, {I(c.u32(0x3C2380u)), I(c.u32((pEnv + 0x4u)))}); // cFont::setColor
        pEnv_4 = pEnv;
        {
            t10 = (fmul((fmul(c.f32(pEnv_4), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
        }
        c.putF((c.u32(0x3C2380u) + 0x2A068u), t10);
        pEnv_5 = pEnv;
        {
            t12 = (fmul((fmul(c.f32(pEnv_5), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
        }
        c.putF((c.u32(0x3C2380u) + 0x2A06Cu), t12);
        c.call(0x2B12A0u, 0x2AFDF0u, {I(code)}); // isIcon
        t13 = static_cast<int32_t>(c.v0());
        if (t13 != 0)
        {
            if (c.s32((self + 0x4Cu)) != 3)
            {
                pEnv_6 = pEnv;
                {
                    t14 = (fmul((fmul(c.f32(pEnv_6), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
                }
                c.call(0x2B1300u, 0x2AFE24u, {I(code)}, {x, y, t14}); // drawIcon
            }
        }
        else
        {
            c.call(0x2A53A8u, 0x2AFE50u, {I(c.u32(0x3C2380u)), I16(c.u16(code))}, {x, y, 65535.0f}); // cFont::draw
            if ((c.u32((pEnv + 0x8u)) & 1u) != 0)
            {
                c.call(0x2A53A8u, 0x2AFE80u, {I(c.u32(0x3C2380u)), I16(c.u16(code))}, {(fadd(x, 1.0f)), (fadd(y, 1.0f)), 65535.0f}); // cFont::draw
                c.call(0x2A53A8u, 0x2AFE98u, {I(c.u32(0x3C2380u)), I16(c.u16(code))}, {(fadd(x, 1.0f)), (fsub(y, 1.0f)), 65535.0f}); // cFont::draw
            }
        }
    }
    result = next;
done:
    c.returnI(result);
    return c.leave();
}

// cMessDrawFont::drawMessage (func_002AFED0)
template <class Env>
bool f2AFED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pEnv{};
    float x{};
    float y{};
    int32_t time{};
    uint32_t code{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t ruby{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t text{};
    int32_t now{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t5{};
    float width{};
    float t6{};
    uint16_t t7{};
    int32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    pEnv = static_cast<uint32_t>(c.arg(2));
    x = c.argF(0);
    y = c.argF(1);
    time = static_cast<int32_t>(c.arg(3));
    c.call(0x2AEAD0u, 0x2AFF28u, {I(c.u32(0x3C23A4u)), I16(no)}); // cMessage::getMessageAddr
    t2 = static_cast<uint32_t>(c.v0());
    code = t2;
    c.call(0x2AEB00u, 0x2AFF38u, {I(c.u32(0x3C23A4u)), I16(no)}); // cMessage::getRubyAddr
    t4 = static_cast<uint32_t>(c.v0());
    ruby = t4;
    text = code;
    now = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(now <= time)) break;
        {
            if ((static_cast<int32_t>(c.u16(code)) >> 15) != 0)
            {
                if ((static_cast<int32_t>(c.u16(code)) & 0xFF00) == 0x8000)
                {
                    break;
                }
            }
            else
            {
                c.call(0x2AFC48u, 0x2AFF70u, {I(self), I(text), I(code), I(ruby), I(pEnv), I((sub(time, now)))}, {x, y}); // cMessDrawFont::drawLetter
                t5 = static_cast<uint32_t>(c.v0());
                ruby = t5;
            }
            c.call(0x2B0908u, 0x2AFF84u, {I(self), I(code), I(pEnv)}); // cMessDrawFont::getCodeWidth
            t6 = c.f0();
            width = t6;
            if (!feq(width, 0.0f))
            {
                x = fadd(x, (fadd(width, (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u)))))));
            }
            c.call(0x2AF218u, 0x2AFFBCu, {I(code)}); // cMessCommon::getCodeTime
            t7 = static_cast<uint16_t>(c.v0());
            now = add(now, static_cast<int32_t>(t7));
            c.call(0x2AF1F8u, 0x2AFFC8u, {I16(c.u16(code))}); // cMessCommon::getCodeSize
            t8 = static_cast<int32_t>(c.v0());
            code = code + (static_cast<uint32_t>(t8) * 2u);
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
    {"cIDBase_clear", 0x2A9DF8u, &leafEntry<&f2A9DF8<kamite::native::RealEnv>>},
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
