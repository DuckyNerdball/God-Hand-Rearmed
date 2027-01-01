// Written by tools/decomp (decomp.h): the decomp's C at 0x300000 to 0x30FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/espWork.cpp

// createEsp (InitObjectSetVtable_4F630_300020)
template <class Env>
bool f300020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x30003Cu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44F630u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectFieldsIfNonNull_300060)
template <class Env>
bool f300060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        c.call(0x2F7110u, 0x300078u, {I(t1)}); // esp36::esp36
        t1 = static_cast<uint32_t>(c.v0());
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_00300088)
template <class Env>
bool f300088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        c.call(0x2F7CD8u, 0x3000A0u, {I(t1)}); // esp37::esp37
        t1 = static_cast<uint32_t>(c.v0());
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4F880_3000B0)
template <class Env>
bool f3000B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x3000CCu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44F880u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton786598_3000F8
template <class Env>
bool f3000F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786598u) == 0)
    {
        c.call(0x2B6528u, 0x30011Cu, {}); // GetOrInit_460D58_2B6528
        c.call(0x31EEA8u, 0x300134u, {I(0x786598u), I(0x44FBA8u), I(0x460D58u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786598u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00124e68.c

// GetOrInitGlobal7863C8_300148
template <class Env>
bool f300148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7863C8u) == 0)
    {
        if (c.s32(0x786598u) == 0)
        {
            c.call(0x2B6528u, 0x300188u, {}); // GetOrInit_460D58_2B6528
            c.call(0x31EEA8u, 0x3001A0u, {I(0x786598u), I(0x44FBA8u), I(0x460D58u)}); // SetField_0_4_8_31EEA8
        }
        c.call(0x31EEA8u, 0x3001B4u, {I(0x7863C8u), I(0x44FBB8u), I(0x786598u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7863C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/espWork.cpp

// espBase::setAlphaReg (func_003002B0)
template <class Env>
bool f3002B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pReg{};
    self = static_cast<uint32_t>(c.arg(0));
    pReg = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.u8((self + 0x247u))))
    {
        case 0:;
        c.put64(pReg, UINT64_C(0x8000000044));
        break;
        case 1:;
        c.put64(pReg, UINT64_C(0x8000000048));
        break;
        case 2:;
        c.put64(pReg, UINT64_C(0x80000000A1));
        break;
        case 3:;
        c.put64(pReg, UINT64_C(0x8000000041));
        break;
        case 4:;
        c.put64(pReg, UINT64_C(0x8000000049));
        break;
        case 5:;
        c.put64(pReg, UINT64_C(0x8000000068));
        break;
        case 6:;
        c.put64(pReg, UINT64_C(0x8000000009));
        break;
        case 7:;
        c.put64(pReg, UINT64_C(0x8000000046));
        break;
        case 8:;
        c.put64(pReg, UINT64_C(0x80000000A4));
        break;
        case 9:;
        c.put64(pReg, UINT64_C(0x8000000042));
        break;
        case 10:;
        c.put64(pReg, UINT64_C(0x8000000006));
        break;
        default:;
        c.call(0x2D9F68u, 0x3003D4u, {I(self), I(0x44FA38u), I(static_cast<int32_t>(c.u8((self + 0x102u)))), I(static_cast<int32_t>(c.u8((self + 0x247u))))}); // printEffErr
        break;
    }
    c.put64((pReg + 0x8u), UINT64_C(0x42));
done:
    return c.leave();
}

// ---- ntb/src/espEmitter.cpp

// InitEmitterWork (InitEmitterWork)
template <class Env>
bool f3003F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3A52F0u, 0x300410u, {I(0x71B940u), I(0), I(0x26000u)}); // memset
    c.call(0x3A52F0u, 0x300424u, {I(0x741940u), I(0), I(0x20u)}); // memset
    c.call(0x3A52F0u, 0x300438u, {I(0x741960u), I(0), I(0x20u)}); // memset
    c.call(0x3A52F0u, 0x30044Cu, {I(0x741980u), I(0), I(0x20u)}); // memset
done:
    return c.leave();
}

// PullEmitter (func_00300458)
template <class Env>
bool f300458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint32_t t2{};
    uint32_t no_3{};
    uint32_t t3{};
    uint32_t no_4{};
    uint32_t t4{};
    uint32_t pEmitter{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t result{};
    id = static_cast<uint8_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x741940u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            if (!(t1 != 0))
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = (0x741940u + (no_2 >> 5) * 4u);
                    c.put32(t2, c.u32(t2) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
                }
                no_3 = static_cast<uint32_t>(i);
                {
                    t3 = (0x741960u + (no_3 >> 5) * 4u);
                    c.put32(t3, c.u32(t3) & (~(0x80000000u >> ((no_3 & 0x1Fu) & 31u))));
                }
                no_4 = static_cast<uint32_t>(i);
                {
                    t4 = (0x741980u + (no_4 >> 5) * 4u);
                    c.put32(t4, c.u32(t4) & (~(0x80000000u >> ((no_4 & 0x1Fu) & 31u))));
                }
                c.call(0x3A52F0u, 0x300518u, {I((0x71B940u + static_cast<uint32_t>(i) * 608u)), I(0), I(0x260u)}); // memset
                switch (static_cast<int32_t>(id))
                {
                    case 0:;
                    c.call(0x304D48u, 0x300558u, {I((0x71B940u + static_cast<uint32_t>(i) * 608u))}); // createEmitter
                    t5 = static_cast<uint32_t>(c.v0());
                    pEmitter = t5;
                    break;
                    case 1:;
                    c.call(0x304D70u, 0x300568u, {I((0x71B940u + static_cast<uint32_t>(i) * 608u))}); // createEmitter
                    t6 = static_cast<uint32_t>(c.v0());
                    pEmitter = t6;
                    break;
                    case 2:;
                    c.call(0x304DB0u, 0x300578u, {I((0x71B940u + static_cast<uint32_t>(i) * 608u))}); // createEmitter
                    t7 = static_cast<uint32_t>(c.v0());
                    pEmitter = t7;
                    break;
                    case 3:;
                    c.call(0x304DF0u, 0x300588u, {I((0x71B940u + static_cast<uint32_t>(i) * 608u))}); // createEmitter
                    t8 = static_cast<uint32_t>(c.v0());
                    pEmitter = t8;
                    break;
                    default:;
                    c.call(0x304D48u, 0x300598u, {I((0x71B940u + static_cast<uint32_t>(i) * 608u))}); // createEmitter
                    t9 = static_cast<uint32_t>(c.v0());
                    pEmitter = t9;
                    break;
                }
                c.put8((pEmitter + 0x190u), id);
                result = pEmitter;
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

// PushEmitter (func_003005D8)
template <class Env>
bool f3005D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEmitter{};
    uint32_t no{};
    uint32_t no_2{};
    uint32_t t1{};
    pEmitter = static_cast<uint32_t>(c.arg(0));
    no = (quotient((pEmitter - 0x71B940u), 0x260u));
    no_2 = no;
    {
        t1 = (0x741960u + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
done:
    return c.leave();
}

// MoveEmitter (MoveEmitter)
template <class Env>
bool f300628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t count{};
    uint8_t isStop{};
    uint8_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t2{};
    uint32_t pEmitter{};
    int32_t no_2{};
    uint32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    uint32_t t5{};
    uint32_t no_4{};
    uint32_t t6{};
    uint32_t no_5{};
    uint8_t t7{};
    uint32_t no_6{};
    uint32_t t8{};
    uint32_t self{};
    uint8_t t9{};
    uint8_t isObjMoving{};
    int32_t flag{};
    uint8_t t10{};
    int32_t flag_2{};
    int32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    count = 0;
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + (0xFu >> 5) * 4u)) & (0x80000000u >> ((0xFu & 0x1Fu) & 31u))) != 0u);
    }
    isStop = t1;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t2 = static_cast<uint8_t>((c.u32((0x741940u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            if (t2 != 0)
            {
                no_2 = i;
                {
                    t3 = (0x71B940u + static_cast<uint32_t>(no_2) * 608u);
                }
                pEmitter = t3;
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x741980u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                if (t4 != 0)
                {
                    t5 = c.u32((pEmitter + 0xF0u)); // the table of espEmitter
                    c.callAt(c.u32((t5 + 0xCu)), 0x3006F4u, {I(pEmitter + static_cast<uint32_t>(c.s16((t5 + 0x8u))))}); // _$_10espEmitter
                    no_4 = static_cast<uint32_t>(i);
                    {
                        t6 = (0x741940u + (no_4 >> 5) * 4u);
                        c.put32(t6, c.u32(t6) & (~(0x80000000u >> ((no_4 & 0x1Fu) & 31u))));
                    }
                }
                else
                {
                    no_5 = static_cast<uint32_t>(i);
                    {
                        t7 = static_cast<uint8_t>((c.u32((0x741960u + (no_5 >> 5) * 4u)) & (0x80000000u >> ((no_5 & 0x1Fu) & 31u))) != 0u);
                    }
                    if (t7 != 0)
                    {
                        no_6 = static_cast<uint32_t>(i);
                        {
                            t8 = (0x741980u + (no_6 >> 5) * 4u);
                            c.put32(t8, c.u32(t8) | (0x80000000u >> ((no_6 & 0x1Fu) & 31u)));
                        }
                    }
                    else
                    {
                        self = pEmitter;
                        {
                            t9 = static_cast<uint8_t>((c.s32((self + 0x114u)) & 0x40000000) != 0);
                        }
                        if (!(t9 != 0))
                        {
                            if (((c.u32((pEmitter + 0x108u)) != 0) && ((c.u32((c.u32((pEmitter + 0x108u)) + 0x250u)) & 0x8000u) != 0)))
                            {
                                goto cont2;
                            }
                            isObjMoving = 0u;
                            if (c.u32((pEmitter + 0x108u)) != 0)
                            {
                                flag = static_cast<int32_t>(c.u32((c.u32((pEmitter + 0x108u)) + 0x250u)));
                                {
                                    t10 = static_cast<uint8_t>((flag & 0x8000) == 0);
                                }
                                isObjMoving = t10;
                            }
                            if (((isStop != 0) && (!((c.s32((pEmitter + 0x118u)) & 2) != 0))))
                            {
                                flag_2 = c.s32((pEmitter + 0x118u));
                                {
                                    t11 = ((flag_2 >> 6) & 1);
                                }
                                if (!(t11 != 0))
                                {
                                    if (!(isObjMoving != 0))
                                    {
                                        goto cont2;
                                    }
                                }
                                else
                                {
                                    {
                                        t12 = static_cast<uint8_t>((c.u32((0x747A84u + (5u >> 5) * 4u)) & (0x80000000u >> ((5u & 0x1Fu) & 31u))) != 0u);
                                    }
                                    if (!(t12 != 0))
                                    {
                                        goto cont2;
                                    }
                                }
                            }
                        }
                        count = add(count, 1);
                        t13 = c.u32((pEmitter + 0xF0u)); // the table of espEmitter
                        c.callAt(c.u32((t13 + 0x24u)), 0x3007C4u, {I(pEmitter + static_cast<uint32_t>(c.s16((t13 + 0x20u))))}); // Move__10espEmitter
                    }
                }
            }
        }
        cont2:;
        i = add(i, 1);
    }
    c.call(0x2E0DA8u, 0x3007F4u, {I(100), I(100), I(0), I(4), I(0x44FC10u), I(count)}); // printf
    c.put32(0x3C3BC0u, count);
done:
    return c.leave();
}

// EmitterAllKill (EmitterAllKill)
template <class Env>
bool f300830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEmitter{};
    int32_t no_4{};
    uint32_t t6{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x741940u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x741960u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x741980u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x71B940u + static_cast<uint32_t>(no_4) * 608u);
                }
                pEmitter = t6;
                c.call(0x302918u, 0x3008C8u, {I(pEmitter)}); // espEmitter::kill
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// KillEventEmitter (KillEventEmitter)
template <class Env>
bool f300900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEmitter{};
    int32_t no_4{};
    uint32_t t6{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x741940u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x741960u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x741980u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x71B940u + static_cast<uint32_t>(no_4) * 608u);
                }
                pEmitter = t6;
                if ((((c.s32((pEmitter + 0x118u)) & 2) != 0) && (static_cast<int32_t>(c.s16((pEmitter + 0x18Cu))) != 215)))
                {
                    c.call(0x302918u, 0x3009BCu, {I(pEmitter)}); // espEmitter::kill
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// KillEmitterOf (Slots_runHandlerForAll)
template <class Env>
bool f3009F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pOwner{};
    int32_t ownerId{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEmitter{};
    int32_t no_4{};
    uint32_t t6{};
    pOwner = static_cast<uint32_t>(c.arg(0));
    ownerId = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x741940u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x741960u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x741980u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x71B940u + static_cast<uint32_t>(no_4) * 608u);
                }
                pEmitter = t6;
                c.call(0x3039E8u, 0x300AA8u, {I(pEmitter), I(pOwner), I(ownerId)}); // espEmitter::killOf
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// KillEmitterOfType (func_00300AE8)
template <class Env>
bool f300AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t type{};
    int32_t isOthers{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEmitter{};
    int32_t no_4{};
    uint32_t t6{};
    type = static_cast<uint32_t>(c.arg(0));
    isOthers = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x741940u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x741960u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x741980u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x71B940u + static_cast<uint32_t>(no_4) * 608u);
                }
                pEmitter = t6;
                if ((((isOthers == 0) && (static_cast<int32_t>(c.s16((pEmitter + 0x18Cu))) == static_cast<int32_t>(type))) || ((isOthers == 1) && (static_cast<int32_t>(c.s16((pEmitter + 0x18Cu))) != static_cast<int32_t>(type)))))
                {
                    c.call(0x302918u, 0x300BC0u, {I(pEmitter)}); // espEmitter::kill
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// KillEmitterOfFlag (func_00300C00)
template <class Env>
bool f300C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t flag{};
    int32_t isSet{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEmitter{};
    int32_t no_4{};
    uint32_t t6{};
    flag = static_cast<int32_t>(c.arg(0));
    isSet = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x741940u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x741960u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x741980u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x71B940u + static_cast<uint32_t>(no_4) * 608u);
                }
                pEmitter = t6;
                if ((((isSet == 1) && ((c.s32((pEmitter + 0x118u)) & flag) != 0)) || ((isSet == 0) && (!((c.s32((pEmitter + 0x118u)) & flag) != 0)))))
                {
                    c.call(0x302918u, 0x300CE0u, {I(pEmitter)}); // espEmitter::kill
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// KillEmitter (func_00300D20)
template <class Env>
bool f300D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t type{};
    uint32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEmitter{};
    int32_t no_4{};
    uint32_t t6{};
    type = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x741940u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x741960u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x741980u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x71B940u + static_cast<uint32_t>(no_4) * 608u);
                }
                pEmitter = t6;
                if (((static_cast<int32_t>(c.s16((pEmitter + 0x18Cu))) == static_cast<int32_t>(type)) && (static_cast<int32_t>(c.u16((pEmitter + 0x18Eu))) == static_cast<int32_t>(id))))
                {
                    c.call(0x302918u, 0x300DE0u, {I(pEmitter)}); // espEmitter::kill
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// espEmitter::initEsp (func_00300E30)
template <class Env>
bool f300E30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEsp{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t endFrame{};
    self = static_cast<uint32_t>(c.arg(0));
    pEsp = static_cast<uint32_t>(c.arg(1));
    if (c.u8((c.u32((self + 0x100u)) + 0x28Eu)) != 0)
    {
        c.call(0x31D098u, 0x300E5Cu, {I((self + 0x220u))}); // irand
        t1 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x220u), t1);
    }
    else
    {
        c.call(0x31CFE0u, 0x300E6Cu, {}); // irand
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x220u), t2);
    }
    endFrame = 0;
    if (c.u16((self + 0x224u)) != 0)
    {
        endFrame = static_cast<int32_t>(static_cast<uint16_t>((sub(static_cast<int32_t>(c.u16((self + 0x224u))), toInt(c.f32((self + 0x228u)))))));
        if (endFrame == 0)
        {
            endFrame = 1;
        }
    }
    c.put32(sp, c.s32((self + 0x118u)));
    c.put32((sp + 0x8u), static_cast<int32_t>(c.s16((self + 0x18Cu))));
    c.put32((sp + 0x10u), c.s32((self + 0x114u)));
    c.put32((sp + 0x18u), c.u32((self + 0x220u)));
    c.put32((sp + 0x20u), static_cast<uint16_t>(endFrame));
    c.call(0x300EF8u, 0x300EE0u, {I(pEsp), I(self), I(c.u32((self + 0x100u))), I((self + 0x1A0u)), I(static_cast<int32_t>(c.u16((self + 0x18Eu)))), I(c.u32((self + 0x108u))), I(c.u32((self + 0x10Cu))), I(c.s32((self + 0x110u)))}, {}, 5); // espBase::init
done:
    return c.leave();
}

// espBase::init (func_00300EF8)
template <class Env>
bool f300EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // trans
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // speed
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o15 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x0u; // color
    [[maybe_unused]] const uint32_t o18 = sp + 0x10u; // other
    [[maybe_unused]] const uint32_t o19 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x0u; // speed
    uint32_t self{};
    uint32_t pParent{};
    uint32_t pEst{};
    uint32_t pParam{};
    int32_t effId{};
    uint32_t pObj{};
    uint32_t pOwner{};
    int32_t ownerId{};
    int32_t paramFlag{};
    int32_t dataType{};
    int32_t emitterFlag{};
    uint32_t seed{};
    uint16_t endFrame{};
    int32_t isMirror{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t partsNo{};
    int32_t tim2{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint8_t cols{};
    uint8_t rows{};
    float x{};
    float y{};
    int32_t on{};
    int32_t on_2{};
    int32_t on_3{};
    uint32_t flag_2{};
    uint8_t t5{};
    int32_t on_4{};
    uint32_t flag_3{};
    uint8_t t6{};
    int32_t on_5{};
    int32_t on_6{};
    int32_t on_7{};
    int32_t on_8{};
    int32_t on_9{};
    int32_t on_10{};
    int32_t on_11{};
    uint8_t isFlip{};
    uint32_t t7{};
    uint32_t self_2{};
    int32_t t8{};
    int32_t on_12{};
    uint32_t t9{};
    uint32_t self_3{};
    int32_t t10{};
    int32_t on_13{};
    int8_t frame{};
    int32_t on_14{};
    int32_t on_15{};
    uint8_t frame_2{};
    int32_t picNo{};
    uint32_t t11{};
    int32_t picNum{};
    int16_t patNum{};
    float t12{};
    float t13{};
    uint32_t flag_4{};
    uint8_t t14{};
    float vx{};
    float vy{};
    float vx_2{};
    float vy_2{};
    uint32_t flag_5{};
    uint8_t t15{};
    float s{};
    uint32_t t16{};
    float s_2{};
    __m128i g17{};
    float addX{};
    float limitX{};
    float addY{};
    float limitY{};
    float t18{};
    uint32_t flag_6{};
    uint8_t t19{};
    float t20{};
    float x_2{};
    float y_2{};
    float x_3{};
    float y_3{};
    float randX{};
    float t21{};
    float randY{};
    float t22{};
    uint32_t flag_7{};
    uint8_t t23{};
    float vx_3{};
    float vy_3{};
    float vz{};
    float add_{};
    float t24{};
    uint32_t flag_8{};
    uint8_t t25{};
    uint32_t flag_9{};
    uint8_t t26{};
    uint32_t flag_10{};
    uint8_t t27{};
    float vx_4{};
    float vy_4{};
    float vz_2{};
    float vx_5{};
    float vy_5{};
    float vz_3{};
    float vx_6{};
    float vy_6{};
    float vz_4{};
    float t28{};
    float t29{};
    float t30{};
    float t31{};
    float t32{};
    float t33{};
    float vx_7{};
    float vy_7{};
    float vz_5{};
    float min_{};
    float max_{};
    float t34{};
    float t35{};
    float t36{};
    float t37{};
    float t38{};
    float t39{};
    uint32_t o{};
    uint32_t t40{};
    float s_3{};
    uint32_t t41{};
    float s_4{};
    __m128i g42{};
    uint32_t flag_11{};
    int32_t t43{};
    float t44{};
    float t45{};
    float t46{};
    float s_5{};
    uint32_t t47{};
    float s_6{};
    __m128i g48{};
    float t49{};
    float t50{};
    float t51{};
    float vx_8{};
    float vy_8{};
    float vz_6{};
    uint32_t t52{};
    float length{};
    float t53{};
    float rate{};
    uint32_t t54{};
    float dirRand{};
    float t55{};
    float t56{};
    float t57{};
    float length_2{};
    float t58{};
    float rate_2{};
    float t59{};
    float s_7{};
    float s_8{};
    uint32_t t60{};
    float s_9{};
    __m128i g61{};
    float s_10{};
    float s_11{};
    uint32_t t62{};
    float s_12{};
    __m128i g63{};
    uint32_t t64{};
    float randX_2{};
    float t65{};
    float randY_2{};
    float t66{};
    float randZ{};
    float t67{};
    float vx_9{};
    float vy_9{};
    float vz_7{};
    float t68{};
    float rate_3{};
    float r{};
    float t69{};
    float g{};
    float t70{};
    float b{};
    float t71{};
    float red{};
    float green{};
    float blue{};
    float alpha{};
    float s_13{};
    float s_14{};
    uint32_t t72{};
    float s_15{};
    float s_16{};
    uint32_t t73{};
    uint32_t t74{};
    float t75{};
    int32_t t76{};
    float vx_10{};
    float vy_10{};
    float vz_8{};
    float s_17{};
    uint32_t t77{};
    float s_18{};
    __m128i g78{};
    uint32_t self_4{};
    int32_t t79{};
    uint32_t self_5{};
    int32_t t80{};
    int32_t t81{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    pEst = static_cast<uint32_t>(c.arg(2));
    pParam = static_cast<uint32_t>(c.arg(3));
    effId = static_cast<int32_t>(c.arg(4));
    pObj = static_cast<uint32_t>(c.arg(5));
    pOwner = static_cast<uint32_t>(c.arg(6));
    ownerId = static_cast<int32_t>(c.arg(7));
    paramFlag = c.s32(c.frame.entrySp);
    dataType = c.s32((c.frame.entrySp + 0x8u));
    emitterFlag = c.s32((c.frame.entrySp + 0x10u));
    seed = c.u32((c.frame.entrySp + 0x18u));
    endFrame = c.u16((c.frame.entrySp + 0x20u));
    flag = static_cast<uint32_t>(c.s32((pParam + 0x48u)));
    {
        t1 = static_cast<uint8_t>((flag & 0x80u) != 0u);
    }
    isMirror = static_cast<int32_t>(t1);
    c.put32((self + 0x220u), seed);
    c.put16((self + 0x23Cu), static_cast<uint16_t>(effId));
    c.put32((self + 0x108u), pOwner);
    c.put32((self + 0x114u), pObj);
    c.put32((self + 0x10Cu), ownerId);
    c.put32((self + 0x120u), c.u32((pParam + 0x78u)));
    partsNo = static_cast<int32_t>(c.s8((pEst + 0xBEu)));
    if (static_cast<int32_t>(c.s8((pParam + 0x4Cu))) >= (-3))
    {
        if (static_cast<int32_t>(c.s8((pParam + 0x4Cu))) != (-1))
        {
            partsNo = static_cast<int32_t>(c.s8((pParam + 0x4Cu)));
        }
    }
    if (partsNo != (-4))
    {
        c.call(0x2B5D58u, 0x300F98u, {I(self), I(pParent)}); // cNode::setParent
    }
    c.put32((self + 0x104u), paramFlag);
    c.put16((self + 0x22Cu), endFrame);
    c.put32((self + 0x110u), pEst);
    c.put8((self + 0x101u), static_cast<int8_t>(c.u8((pEst + 0x12Au))));
    c.call(0x3060B0u, 0x300FC8u, {I(0x7419A0u), I(static_cast<uint32_t>(c.s16((pEst + 0x28Cu)))), I(static_cast<int32_t>(c.u8((pEst + 0x12Eu))))}); // espSys::getEffT32Addr
    t2 = static_cast<int32_t>(c.v0());
    tim2 = t2;
    if (tim2 == 0)
    {
        c.call(0x3060B0u, 0x300FE4u, {I(0x7419A0u), I(0u), I(255)}); // espSys::getEffT32Addr
        t3 = static_cast<int32_t>(c.v0());
        tim2 = t3;
    }
    c.put32((self + 0x118u), static_cast<uint32_t>(tim2));
    if ((static_cast<uint32_t>(c.s32((pEst + 0x4u))) & 0x8000000u) != 0)
    {
        c.call(0x3060B0u, 0x301014u, {I(0x7419A0u), I(static_cast<uint32_t>(c.s16((c.u32((self + 0x110u)) + 0x28Cu)))), I(static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x297u))))}); // espSys::getEffT32Addr
        t4 = static_cast<int32_t>(c.v0());
        tim2 = t4;
    }
    c.put32((self + 0x25Cu), static_cast<uint32_t>(tim2));
    c.put16((self + 0x23Au), static_cast<int16_t>(dataType));
    cols = c.u8((pEst + 0x12Cu));
    rows = c.u8((pEst + 0x12Du));
    {
        c.put8((self + 0x245u), cols);
        c.put8((self + 0x246u), rows);
    }
    x = c.f32((pEst + 0x10u));
    y = c.f32((pEst + 0x14u));
    {
        c.putF((self + 0x214u), x);
        c.putF((self + 0x218u), y);
    }
    if ((((c.u32(pEst) & 0x200u) != 0) || (static_cast<int32_t>(c.s8((pEst + 0xBEu))) == (-4))))
    {
        c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-8388609));
        c.put32((self + 0x114u), 0x0u);
        c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-16777217));
    }
    else
    {
        c.putF((self + 0x210u), c.f32((pEst + 0x8u)));
        on = static_cast<int32_t>((c.u32(pEst) & 0x80000u));
        {
            if (on != 0)
            {
                c.put32((self + 0x11Cu), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x11Cu))) | 0x80000000u));
            }
            else
            {
                c.put32((self + 0x11Cu), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x11Cu))) & 0x7FFFFFFFu));
            }
        }
        on_2 = static_cast<int32_t>((c.u32(pEst) & 0x40000u));
        {
            if (on_2 != 0)
            {
                c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x40000000);
            }
            else
            {
                c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-1073741825));
            }
        }
        on_3 = static_cast<int32_t>((c.u32(pEst) & 0x20000u));
        {
            if (on_3 != 0)
            {
                c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x20000000);
            }
            else
            {
                c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-536870913));
            }
        }
        c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x1000000);
    }
    flag_2 = c.u32(pEst);
    {
        t5 = static_cast<uint8_t>((flag_2 & 0x100u) != 0u);
    }
    on_4 = static_cast<int32_t>(t5);
    {
        if (on_4 != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x100000);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-1048577));
        }
    }
    flag_3 = pEst;
    {
        t6 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag_3)) >> 3) & UINT64_C(0x1)) != 0);
    }
    on_5 = static_cast<int32_t>(t6);
    {
        if (on_5 != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x80000);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-524289));
        }
    }
    on_6 = static_cast<int32_t>((c.u32(pEst) & 1u));
    {
        if (on_6 != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x1000);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-4097));
        }
    }
    on_7 = static_cast<int32_t>((static_cast<uint32_t>(c.s32((pEst + 0x4u))) & 0x4000000u));
    {
        if (on_7 != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 2048);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-2049));
        }
    }
    on_8 = static_cast<int32_t>((static_cast<uint32_t>(c.s32((pEst + 0x4u))) & 0x2000000u));
    {
        if (on_8 != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 1024);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-1025));
        }
    }
    on_9 = static_cast<int32_t>((static_cast<uint32_t>(c.s32((pEst + 0x4u))) & 0x1000000u));
    {
        if (on_9 != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 512);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-513));
        }
    }
    if (!((static_cast<uint32_t>(c.s32((pEst + 0x4u))) & 0x2000u) != 0))
    {
        on_10 = (emitterFlag & 0x1000000);
        {
            if (on_10 != 0)
            {
                c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 256);
            }
            else
            {
                c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-257));
            }
        }
    }
    if ((c.s32((pParam + 0x48u)) & 64) != 0)
    {
        c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-257));
    }
    on_11 = static_cast<int32_t>((static_cast<uint32_t>(c.s32((pEst + 0x4u))) & 0x80000u));
    {
        if (on_11 != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 128);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-129));
        }
    }
    if ((c.u32(pEst) & 0x800000u) != 0)
    {
        c.call(0x31D098u, 0x3012E0u, {I((self + 0x220u))}); // irand
        t7 = static_cast<uint32_t>(c.v0());
        isFlip = static_cast<uint8_t>((t7 & 1u) != 0);
    }
    else
    {
        self_2 = pEst;
        {
            t8 = static_cast<int32_t>((c.u32(self_2) & static_cast<uint32_t>(0x4000)));
        }
        isFlip = static_cast<uint8_t>(t8 != 0);
    }
    on_12 = static_cast<int32_t>(isFlip);
    {
        if (on_12 != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x10000000);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-268435457));
        }
    }
    if ((c.u32(pEst) & 0x400000u) != 0)
    {
        c.call(0x31D098u, 0x301334u, {I((self + 0x220u))}); // irand
        t9 = static_cast<uint32_t>(c.v0());
        isFlip = static_cast<uint8_t>((t9 & 1u) != 0);
    }
    else
    {
        self_3 = pEst;
        {
            t10 = static_cast<int32_t>((c.u32(self_3) & static_cast<uint32_t>(0x2000)));
        }
        isFlip = static_cast<uint8_t>(t10 != 0);
    }
    on_13 = static_cast<int32_t>(isFlip);
    {
        if (on_13 != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x8000000);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-134217729));
        }
    }
    frame = c.s8((pEst + 0xBFu));
    {
        c.put8((self + 0x103u), frame);
    }
    on_14 = static_cast<int32_t>((c.u32(pEst) & 0x200000u));
    {
        if (on_14 != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x4000000);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-67108865));
        }
    }
    on_15 = static_cast<int32_t>((c.u32(pEst) & 0x100000u));
    {
        if (on_15 != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x2000000);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-33554433));
        }
    }
    frame_2 = c.u8((pEst + 0x130u));
    {
        c.put8((self + 0x23Fu), static_cast<int8_t>(frame_2));
        c.put8((self + 0x23Eu), frame_2);
        c.putF((self + 0x240u), toFloat(static_cast<int32_t>(frame_2)));
    }
    picNo = 0;
    if ((c.u32(pEst) & 0x1000u) != 0)
    {
        c.call(0x31D098u, 0x301418u, {I((self + 0x220u))}); // irand
        t11 = static_cast<uint32_t>(c.v0());
        picNo = static_cast<int32_t>((remainder(t11, static_cast<uint32_t>((mul(static_cast<int32_t>(c.u8((pEst + 0x12Cu))), static_cast<int32_t>(c.u8((pEst + 0x12Du)))))))));
    }
    else
    {
        if (((static_cast<int32_t>(c.s8((pEst + 0x12Fu))) >= 0) && (static_cast<int32_t>(c.s8((pEst + 0x12Fu))) < (mul(static_cast<int32_t>(c.u8((pEst + 0x12Cu))), static_cast<int32_t>(c.u8((pEst + 0x12Du))))))))
        {
            picNo = static_cast<int32_t>(c.s8((pEst + 0x12Fu)));
        }
    }
    c.put8((self + 0x244u), static_cast<int8_t>(picNo));
    picNum = static_cast<int32_t>(c.s8((pEst + 0x2C9u)));
    if (picNum > 0)
    {
        c.put8((self + 0x2A0u), static_cast<int8_t>(picNum));
    }
    else
    {
        c.put8((self + 0x2A0u), static_cast<int8_t>((mul(static_cast<int32_t>(c.u8((pEst + 0x12Cu))), static_cast<int32_t>(c.u8((pEst + 0x12Du)))))));
    }
    if (c.s32((pParam + 0x44u)) != 0)
    {
        patNum = static_cast<int16_t>(c.s32((pParam + 0x44u)));
    }
    else
    {
        patNum = c.s16((pEst + 0xCu));
    }
    c.put16((self + 0x238u), patNum);
    if (static_cast<int32_t>(patNum) == 0)
    {
        c.put16((self + 0x238u), (-1));
    }
    c.put8((self + 0x140u), c.u8((pEst + 0x290u)));
    if (static_cast<int32_t>(c.u8((self + 0x140u))) == 2)
    {
        c.call(0x31D108u, 0x3014C0u, {I((self + 0x220u))}); // fRand1_1
        t12 = c.f0();
        c.putF((self + 0x144u), (fadd(c.f32((pEst + 0x18u)), (fmul(c.f32((pEst + 0x20u)), t12)))));
        c.call(0x31D108u, 0x3014DCu, {I((self + 0x220u))}); // fRand1_1
        t13 = c.f0();
        c.putF((self + 0x148u), (fadd(c.f32((pEst + 0x1Cu)), (fmul(c.f32((pEst + 0x24u)), t13)))));
        c.putF((self + 0x14Cu), c.f32((pEst + 0x28u)));
        c.putF((self + 0x150u), c.f32((pEst + 0x2Cu)));
        c.putF((self + 0x154u), c.f32((pEst + 0x30u)));
        c.putF((self + 0x158u), c.f32((pEst + 0x34u)));
        c.put16((self + 0x15Cu), c.s16((pEst + 0x38u)));
        c.put16((self + 0x15Eu), c.s16((pEst + 0x3Au)));
        c.put16((self + 0x160u), c.s16((pEst + 0x3Cu)));
        c.put16((self + 0x162u), c.s16((pEst + 0x3Eu)));
        c.put16((self + 0x164u), 0);
        c.put16((self + 0x166u), 0);
        if (!feq(c.f32((pParam + 0x40u)), 1.0f))
        {
            c.putF((self + 0x144u), fmul(c.f32((self + 0x144u)), c.f32((pParam + 0x40u))));
            c.putF((self + 0x148u), fmul(c.f32((self + 0x148u)), c.f32((pParam + 0x40u))));
            c.putF((self + 0x14Cu), fmul(c.f32((self + 0x14Cu)), c.f32((pParam + 0x40u))));
            c.putF((self + 0x150u), fmul(c.f32((self + 0x150u)), c.f32((pParam + 0x40u))));
            c.put16((self + 0x15Cu), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x15Cu)))), c.f32((pParam + 0x40u)))))));
            c.put16((self + 0x15Eu), static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x15Eu)))), c.f32((pParam + 0x40u)))))));
        }
        flag_4 = c.u32(pEst);
        {
            t14 = static_cast<uint8_t>((flag_4 & 0x8000u) != 0u);
        }
        if (t14 != 0)
        {
            c.putF((self + 0x148u), c.f32((self + 0x144u)));
        }
        vx = c.f32((self + 0x144u));
        vy = c.f32((self + 0x148u));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), 1.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
        if ((feq(c.f32(o0), 0.0f) && feq(c.f32((o0 + 0x4u)), 0.0f)))
        {
            c.putF(o0, 1e-05f);
            c.putF((o0 + 0x4u), c.f32(o0));
        }
        c.call(0x2B61D8u, 0x301640u, {I(self), I(o0)}); // cNode::setLocalScale
    }
    else
    {
        vx_2 = c.f32((pEst + 0x18u));
        vy_2 = c.f32((pEst + 0x1Cu));
        {
            c.putF(o1, vx_2);
            c.putF((o1 + 0x4u), vy_2);
            c.putF((o1 + 0x8u), 1.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        if (((static_cast<int32_t>(c.u8((self + 0x140u))) == 1) || ((c.u32(pEst) & 0x800u) != 0)))
        {
            c.putF(o1, fmul(c.f32(o1), c.f32((pEst + 0x2Cu))));
            c.putF((o1 + 0x4u), fmul(c.f32((o1 + 0x4u)), c.f32((pEst + 0x2Cu))));
            flag_5 = c.u32(pEst);
            {
                t15 = static_cast<uint8_t>((flag_5 & 0x8000u) != 0u);
            }
            if (t15 != 0)
            {
                c.putF((o1 + 0x4u), c.f32(o1));
            }
        }
        else
        {
            s = c.f32((pParam + 0x40u));
            {
                s_2 = s;
                {
                    vf4 = c.quad(o1);
                    g17 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                    vf5 = hold(_mm_castsi128_ps(g17));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o1, vf4);
                }
                t16 = o1;
            }
            addX = (fmul(c.f32((pEst + 0x20u)), c.f32(o1)));
            limitX = (fmul(c.f32((pEst + 0x28u)), c.f32(o1)));
            c.call(0x31D168u, 0x3016E8u, {I((self + 0x220u))}, {c.f32((pEst + 0x30u)), c.f32((pEst + 0x34u))}); // frand
            t18 = c.f0();
            c.putF(o1, fmul(c.f32(o1), t18));
            flag_6 = c.u32(pEst);
            {
                t19 = static_cast<uint8_t>((flag_6 & 0x8000u) != 0u);
            }
            if (t19 != 0)
            {
                limitY = addX;
                addY = limitY;
                c.putF((o1 + 0x4u), c.f32(o1));
            }
            else
            {
                addY = (fmul(c.f32((pEst + 0x24u)), c.f32((o1 + 0x4u))));
                limitY = (fmul(c.f32((pEst + 0x2Cu)), c.f32((o1 + 0x4u))));
                c.call(0x31D168u, 0x301734u, {I((self + 0x220u))}, {c.f32((pEst + 0x38u)), c.f32((pEst + 0x3Cu))}); // frand
                t20 = c.f0();
                c.putF((o1 + 0x4u), fmul(c.f32((o1 + 0x4u)), t20));
            }
            x_2 = addX;
            y_2 = addY;
            {
                c.putF((self + 0x144u), x_2);
                c.putF((self + 0x14Cu), y_2);
            }
            x_3 = limitX;
            y_3 = limitY;
            {
                c.putF((self + 0x148u), x_3);
                c.putF((self + 0x150u), y_3);
            }
        }
        if ((feq(c.f32(o1), 0.0f) && feq(c.f32((o1 + 0x4u)), 0.0f)))
        {
            c.putF(o1, 1e-05f);
            c.putF((o1 + 0x4u), c.f32(o1));
        }
        c.putF((o1 + 0x8u), 1.0f);
        c.call(0x2B61D8u, 0x3017ACu, {I(self), I(o1)}); // cNode::setLocalScale
        if (((static_cast<int32_t>(c.u8((self + 0x140u))) == 1) || ((c.u32(pEst) & 0x800u) != 0)))
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x400000);
            c.copy((self + 0x14Cu), (pEst + 0x28u), 0x8u);
            c.copy((self + 0x154u), (pEst + 0x30u), 0x8u);
            c.copy((self + 0x15Cu), (pEst + 0x38u), 0x8u);
            c.copy((self + 0x164u), (pEst + 0x40u), 0x8u);
            c.call(0x31D108u, 0x301828u, {I((self + 0x220u))}); // fRand1_1
            t21 = c.f0();
            randX = (fmul(c.f32((pEst + 0x20u)), t21));
            c.call(0x31D108u, 0x301838u, {I((self + 0x220u))}); // fRand1_1
            t22 = c.f0();
            randY = (fmul(c.f32((pEst + 0x24u)), t22));
            c.putF((self + 0x144u), (fmul((fadd(c.f32((pEst + 0x18u)), randX)), c.f32((pParam + 0x40u)))));
            c.putF((self + 0x148u), (fmul((fadd(c.f32((pEst + 0x1Cu)), randY)), c.f32((pParam + 0x40u)))));
            flag_7 = c.u32(pEst);
            {
                t23 = static_cast<uint8_t>((flag_7 & 0x8000u) != 0u);
            }
            if (t23 != 0)
            {
                c.putF((self + 0x148u), c.f32((self + 0x144u)));
            }
        }
    }
    vx_3 = c.f32((pEst + 0x48u));
    vy_3 = c.f32((pEst + 0x4Cu));
    vz = c.f32((pEst + 0x50u));
    {
        c.putF(o2, vx_3);
        c.putF((o2 + 0x4u), vy_3);
        c.putF((o2 + 0x8u), vz);
        c.putF((o2 + 0xCu), 1.0f);
    }
    if (static_cast<int32_t>(c.u8((pEst + 0x292u))) == 0)
    {
        c.call(0x31D168u, 0x3018B4u, {I((self + 0x220u))}, {c.f32((pEst + 0x64u)), c.f32((pEst + 0x68u))}); // frand
        t24 = c.f0();
        add_ = t24;
        flag_8 = pEst;
        {
            t25 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag_8)) >> 6) & UINT64_C(0x1)) != 0);
        }
        if (t25 != 0)
        {
            c.putF(o2, fadd(c.f32(o2), add_));
        }
        flag_9 = pEst;
        {
            t26 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag_9)) >> 5) & UINT64_C(0x1)) != 0);
        }
        if (t26 != 0)
        {
            c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), add_));
        }
        flag_10 = pEst;
        {
            t27 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag_10)) >> 4) & UINT64_C(0x1)) != 0);
        }
        if (t27 != 0)
        {
            c.putF((o2 + 0x8u), fadd(c.f32((o2 + 0x8u)), add_));
        }
        if (!(isMirror != 0))
        {
            vx_4 = c.f32((pEst + 0x54u));
            vy_4 = c.f32((pEst + 0x58u));
            vz_2 = c.f32((pEst + 0x5Cu));
            {
                c.putF(o3, vx_4);
                c.putF((o3 + 0x4u), vy_4);
                c.putF((o3 + 0x8u), vz_2);
                c.putF((o3 + 0xCu), 1.0f);
            }
            {
                c.putF((self + 0x178u), c.f32(o3));
                c.putF((self + 0x17Cu), c.f32((o3 + 0x4u)));
                c.putF((self + 0x180u), c.f32((o3 + 0x8u)));
            }
        }
        else
        {
            vx_5 = c.f32((pEst + 0x54u));
            vy_5 = fneg(c.f32((pEst + 0x58u)));
            vz_3 = fneg(c.f32((pEst + 0x5Cu)));
            {
                c.putF(o4, vx_5);
                c.putF((o4 + 0x4u), vy_5);
                c.putF((o4 + 0x8u), vz_3);
                c.putF((o4 + 0xCu), 1.0f);
            }
            {
                c.putF((self + 0x178u), c.f32(o4));
                c.putF((self + 0x17Cu), c.f32((o4 + 0x4u)));
                c.putF((self + 0x180u), c.f32((o4 + 0x8u)));
            }
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u8((pEst + 0x292u))) == 1)
        {
            vx_6 = c.f32((pEst + 0x54u));
            vy_6 = c.f32((pEst + 0x58u));
            vz_4 = c.f32((pEst + 0x5Cu));
            {
                c.putF(o5, vx_6);
                c.putF((o5 + 0x4u), vy_6);
                c.putF((o5 + 0x8u), vz_4);
                c.putF((o5 + 0xCu), 1.0f);
            }
            c.call(0x31D108u, 0x301998u, {I((self + 0x220u))}); // fRand1_1
            t28 = c.f0();
            c.putF(o2, fadd(c.f32(o2), (fmul(t28, c.f32((pEst + 0x64u))))));
            c.call(0x31D108u, 0x3019B4u, {I((self + 0x220u))}); // fRand1_1
            t29 = c.f0();
            c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), (fmul(t29, c.f32((pEst + 0x68u))))));
            c.call(0x31D108u, 0x3019D0u, {I((self + 0x220u))}); // fRand1_1
            t30 = c.f0();
            c.putF((o2 + 0x8u), fadd(c.f32((o2 + 0x8u)), (fmul(t30, c.f32((pEst + 0x6Cu))))));
            c.call(0x31D108u, 0x3019ECu, {I((self + 0x220u))}); // fRand1_1
            t31 = c.f0();
            c.putF(o5, fadd(c.f32(o5), (fmul(t31, c.f32((pEst + 0x70u))))));
            c.call(0x31D108u, 0x301A08u, {I((self + 0x220u))}); // fRand1_1
            t32 = c.f0();
            c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t32, c.f32((pEst + 0x74u))))));
            c.call(0x31D108u, 0x301A24u, {I((self + 0x220u))}); // fRand1_1
            t33 = c.f0();
            c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t33, c.f32((pEst + 0x78u))))));
            if (isMirror != 0)
            {
                c.putF((o5 + 0x4u), fneg(c.f32((o5 + 0x4u))));
                c.putF((o5 + 0x8u), fneg(c.f32((o5 + 0x8u))));
            }
            {
                c.putF((self + 0x178u), c.f32(o5));
                c.putF((self + 0x17Cu), c.f32((o5 + 0x4u)));
                c.putF((self + 0x180u), c.f32((o5 + 0x8u)));
            }
        }
    }
    if (isMirror != 0)
    {
        c.putF((o2 + 0x4u), fneg(c.f32((o2 + 0x4u))));
        c.putF((o2 + 0x8u), fneg(c.f32((o2 + 0x8u))));
    }
    c.call(0x2B6230u, 0x301A90u, {I(self), I(o2)}); // cNode::setLocalRotation
    vx_7 = c.f32((pEst + 0x7Cu));
    vy_7 = c.f32((pEst + 0x80u));
    vz_5 = c.f32((pEst + 0x84u));
    {
        c.putF(o6, vx_7);
        c.putF((o6 + 0x4u), vy_7);
        c.putF((o6 + 0x8u), vz_5);
        c.putF((o6 + 0xCu), 1.0f);
    }
    if (static_cast<int32_t>(c.u8((pEst + 0x291u))) == 0)
    {
        min_ = c.f32((pEst + 0x88u));
        max_ = c.f32((pEst + 0x8Cu));
        if ((c.u32(pEst) & 0x80000000u) != 0)
        {
            c.call(0x31D168u, 0x301AE0u, {I((self + 0x220u))}, {min_, max_}); // frand
            t34 = c.f0();
            c.putF(o6, fadd(c.f32(o6), t34));
        }
        if ((c.u32(pEst) & 0x40000000u) != 0)
        {
            c.call(0x31D168u, 0x301B0Cu, {I((self + 0x220u))}, {min_, max_}); // frand
            t35 = c.f0();
            c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), t35));
        }
        if ((c.u32(pEst) & 0x20000000u) != 0)
        {
            c.call(0x31D168u, 0x301B38u, {I((self + 0x220u))}, {min_, max_}); // frand
            t36 = c.f0();
            c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), t36));
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u8((pEst + 0x291u))) == 1)
        {
            c.call(0x31D108u, 0x301B54u, {I((self + 0x220u))}); // fRand1_1
            t37 = c.f0();
            c.putF(o6, fadd(c.f32(o6), (fmul(t37, c.f32((pEst + 0x88u))))));
            c.call(0x31D108u, 0x301B70u, {I((self + 0x220u))}); // fRand1_1
            t38 = c.f0();
            c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t38, c.f32((pEst + 0x8Cu))))));
            c.call(0x31D108u, 0x301B8Cu, {I((self + 0x220u))}); // fRand1_1
            t39 = c.f0();
            c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t39, c.f32((pEst + 0x90u))))));
        }
    }
    if (partsNo == (-4))
    {
        if (!((static_cast<uint32_t>(c.s32((pEst + 0x4u))) & 0x800000u) != 0))
        {
            o = (pParam + 0x20u);
            {
                vf4 = c.quad(o6);
                vf5 = c.quad(o);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o6, vf4);
                t40 = o6;
            }
            c.putF(o6, fsub(c.f32(o6), 256.0f));
            c.putF((o6 + 0x4u), fsub(c.f32((o6 + 0x4u)), 224.0f));
        }
        s_3 = (fdiv(1.0f, c.f32((pParam + 0x40u))));
        {
            s_4 = s_3;
            {
                vf4 = c.quad(o6);
                g42 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                vf5 = hold(_mm_castsi128_ps(g42));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o6, vf4);
            }
            t41 = o6;
        }
    }
    flag_11 = static_cast<uint32_t>(c.s32((pEst + 0x4u)));
    {
        if ((flag_11 & 0x200000u) != 0)
        {
            t43 = 1;
            goto end49;
        }
        t43 = 0;
    }
end49:;
    if (t43 != 0)
    {
        c.call(0x31D108u, 0x301C4Cu, {I((self + 0x220u))}); // fRand1_1
        t44 = c.f0();
        c.putF((self + 0x268u), (fmul((fadd(toFloat(static_cast<int32_t>(c.s8((pEst + 0x2B3u)))), (fmul(toFloat(static_cast<int32_t>(c.s8((pEst + 0x2B8u)))), t44)))), 0.03141593f)));
        c.putF((self + 0x264u), c.f32((self + 0x268u)));
        c.putF((self + 0x260u), c.f32((self + 0x264u)));
        c.call(0x31D108u, 0x301C98u, {I((self + 0x220u))}); // fRand1_1
        t45 = c.f0();
        c.putF((self + 0x26Cu), (fadd((fmul((fmul(toFloat(static_cast<int32_t>(c.s8((pEst + 0x2B9u)))), 0.01f)), t45)), 1.0f)));
        c.call(0x31D108u, 0x301CC8u, {I((self + 0x220u))}); // fRand1_1
        t46 = c.f0();
        c.putF((self + 0x270u), (fadd((fmul((fmul(toFloat(static_cast<int32_t>(c.s8((pEst + 0x2BAu)))), 0.0001f)), t46)), 0.01f)));
        c.putF((self + 0x270u), fmul(c.f32((self + 0x270u)), c.f32((pEst + 0x2BCu))));
    }
    if (!feq(c.f32((pParam + 0x40u)), 1.0f))
    {
        s_5 = c.f32((pParam + 0x40u));
        {
            s_6 = s_5;
            {
                vf4 = c.quad(o6);
                g48 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                vf5 = hold(_mm_castsi128_ps(g48));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o6, vf4);
            }
            t47 = o6;
        }
        c.putF((self + 0x26Cu), fmul(c.f32((self + 0x26Cu)), c.f32((pParam + 0x40u))));
    }
    if (isMirror != 0)
    {
        c.putF(o6, fneg(c.f32(o6)));
        c.putF((self + 0x26Cu), fneg(c.f32((self + 0x26Cu))));
    }
    if ((static_cast<uint32_t>(c.s32((pEst + 0x4u))) & 0x200000u) != 0)
    {
        c.call(0x1F7EF0u, 0x301D74u, {}, {c.f32((self + 0x260u))}); // capVu0Sin
        t49 = c.f0();
        c.putF(o6, fadd(c.f32(o6), (fmul((fmul(c.f32((pEst + 0x2A4u)), t49)), c.f32((self + 0x26Cu))))));
        c.call(0x1F7FB8u, 0x301D98u, {}, {c.f32((self + 0x264u))}); // capVu0Cos
        t50 = c.f0();
        c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul((fmul(c.f32((pEst + 0x2A8u)), t50)), c.f32((self + 0x26Cu))))));
        c.call(0x1F7FB8u, 0x301DBCu, {}, {c.f32((self + 0x268u))}); // capVu0Cos
        t51 = c.f0();
        c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul((fmul(c.f32((pEst + 0x2ACu)), t51)), c.f32((self + 0x26Cu))))));
    }
    c.call(0x2B6288u, 0x301DE4u, {I(self), I(o6)}); // cNode::setLocalTranslation
    {
        c.putQuad(o7, vf0);
    }
    c.put8((self + 0x141u), c.u8((pEst + 0x28Fu)));
    if (static_cast<int32_t>(c.u8((self + 0x141u))) >= 2)
    {
        c.put8((self + 0x141u), 0u);
    }
    if (static_cast<int32_t>(c.u8((self + 0x141u))) == 0)
    {
        vx_8 = c.f32((pEst + 0x94u));
        vy_8 = c.f32((pEst + 0x98u));
        vz_6 = c.f32((pEst + 0x9Cu));
        {
            c.putF(o8, vx_8);
            c.putF((o8 + 0x4u), vy_8);
            c.putF((o8 + 0x8u), vz_6);
            c.putF((o8 + 0xCu), 1.0f);
        }
        {
            if (o7 != o8)
            {
                c.putF(o7, c.f32(o8));
                c.putF((o7 + 0x4u), c.f32((o8 + 0x4u)));
                c.putF((o7 + 0x8u), c.f32((o8 + 0x8u)));
            }
            t52 = o7;
        }
        c.unset(o9, 0x10u);
        {
            {
                c.putQuad(o10, vf0);
            }
            c.call(0x101E28u, 0x301E50u, {I(o7)}); // cVec::magnitude
            t53 = c.f0();
            length = t53;
            if (flt(0.0f, length))
            {
                rate = (fdiv(1.0f, length));
                c.putF(o10, (fmul(c.f32(o7), rate)));
                c.putF((o10 + 0x4u), (fmul(c.f32((o7 + 0x4u)), rate)));
                c.putF((o10 + 0x8u), (fmul(c.f32((o7 + 0x8u)), rate)));
                c.putF((o10 + 0xCu), c.f32((o7 + 0xCu)));
            }
            {
                vf4 = c.quad(o10);
                c.putQuad(o9, vf4);
            }
        }
        {
            if (o7 != o9)
            {
                c.putF(o7, c.f32(o9));
                c.putF((o7 + 0x4u), c.f32((o9 + 0x4u)));
                c.putF((o7 + 0x8u), c.f32((o9 + 0x8u)));
            }
            t54 = o7;
        }
        dirRand = c.f32((pEst + 0xACu));
        if ((c.u32(pEst) & 0x10000000u) != 0)
        {
            c.call(0x31D108u, 0x301EDCu, {I((self + 0x220u))}); // fRand1_1
            t55 = c.f0();
            c.putF(o7, fadd(c.f32(o7), (fmul(t55, dirRand))));
        }
        if ((c.u32(pEst) & 0x8000000u) != 0)
        {
            c.call(0x31D108u, 0x301F08u, {I((self + 0x220u))}); // fRand1_1
            t56 = c.f0();
            c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t56, dirRand))));
        }
        if ((c.u32(pEst) & 0x4000000u) != 0)
        {
            c.call(0x31D108u, 0x301F34u, {I((self + 0x220u))}); // fRand1_1
            t57 = c.f0();
            c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t57, dirRand))));
        }
        c.unset(o11, 0x10u);
        c.unset(o12, 0x10u);
        c.unset(o13, 0x10u);
        {
            {
                c.putQuad(o14, vf0);
            }
            c.call(0x101E28u, 0x301F54u, {I(o7)}); // cVec::magnitude
            t58 = c.f0();
            length_2 = t58;
            if (flt(0.0f, length_2))
            {
                rate_2 = (fdiv(1.0f, length_2));
                c.putF(o14, (fmul(c.f32(o7), rate_2)));
                c.putF((o14 + 0x4u), (fmul(c.f32((o7 + 0x4u)), rate_2)));
                c.putF((o14 + 0x8u), (fmul(c.f32((o7 + 0x8u)), rate_2)));
                c.putF((o14 + 0xCu), c.f32((o7 + 0xCu)));
            }
            {
                vf4 = c.quad(o14);
                c.putQuad(o13, vf4);
            }
        }
        c.call(0x31D108u, 0x301FACu, {I((self + 0x220u))}); // fRand1_1
        t59 = c.f0();
        s_7 = (fadd(c.f32((pEst + 0xA0u)), (fmul(c.f32((pEst + 0xB0u)), t59))));
        {
            {
                vf4 = c.quad(o13);
                c.putQuad(o15, vf4);
            }
            s_8 = s_7;
            {
                s_9 = s_8;
                {
                    vf4 = c.quad(o15);
                    g61 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_9)));
                    vf5 = hold(_mm_castsi128_ps(g61));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o15, vf4);
                }
                t60 = o15;
            }
            {
                vf4 = c.quad(t60);
                c.putQuad(o12, vf4);
            }
        }
        s_10 = c.f32((pParam + 0x40u));
        {
            {
                vf4 = c.quad(o12);
                c.putQuad(o16, vf4);
            }
            s_11 = s_10;
            {
                s_12 = s_11;
                {
                    vf4 = c.quad(o16);
                    g63 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_12)));
                    vf5 = hold(_mm_castsi128_ps(g63));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o16, vf4);
                }
                t62 = o16;
            }
            {
                vf4 = c.quad(t62);
                c.putQuad(o11, vf4);
            }
        }
        {
            if (o7 != o11)
            {
                c.putF(o7, c.f32(o11));
                c.putF((o7 + 0x4u), c.f32((o11 + 0x4u)));
                c.putF((o7 + 0x8u), c.f32((o11 + 0x8u)));
            }
            t64 = o7;
        }
        if (isMirror != 0)
        {
            c.putF(o7, fneg(c.f32(o7)));
        }
        {
            c.putF((self + 0x124u), c.f32(o7));
            c.putF((self + 0x128u), c.f32((o7 + 0x4u)));
            c.putF((self + 0x12Cu), c.f32((o7 + 0x8u)));
        }
        c.putF((self + 0x130u), c.f32((pEst + 0xA4u)));
        c.putF((self + 0x138u), (fmul(c.f32((pEst + 0xA8u)), c.f32((pParam + 0x40u)))));
    }
    else
    {
        if (static_cast<int32_t>(c.u8((self + 0x141u))) == 1)
        {
            c.call(0x31D108u, 0x302074u, {I((self + 0x220u))}); // fRand1_1
            t65 = c.f0();
            randX_2 = t65;
            c.call(0x31D108u, 0x302080u, {I((self + 0x220u))}); // fRand1_1
            t66 = c.f0();
            randY_2 = t66;
            c.call(0x31D108u, 0x30208Cu, {I((self + 0x220u))}); // fRand1_1
            t67 = c.f0();
            randZ = t67;
            vx_9 = (fmul((fadd(c.f32((pEst + 0x94u)), (fmul(c.f32((pEst + 0xA0u)), randX_2)))), c.f32((pParam + 0x40u))));
            vy_9 = (fmul((fadd(c.f32((pEst + 0x98u)), (fmul(c.f32((pEst + 0xA8u)), randY_2)))), c.f32((pParam + 0x40u))));
            vz_7 = (fmul((fadd(c.f32((pEst + 0x9Cu)), (fmul(c.f32((pEst + 0xACu)), randZ)))), c.f32((pParam + 0x40u))));
            {
                c.putF(o7, vx_9);
                c.putF((o7 + 0x4u), vy_9);
                c.putF((o7 + 0x8u), vz_7);
            }
            if (isMirror != 0)
            {
                c.putF(o7, fneg(c.f32(o7)));
            }
            {
                c.putF((self + 0x124u), c.f32(o7));
                c.putF((self + 0x128u), c.f32((o7 + 0x4u)));
                c.putF((self + 0x12Cu), c.f32((o7 + 0x8u)));
            }
            c.putF((self + 0x130u), c.f32((pEst + 0xA4u)));
            if (!(isMirror != 0))
            {
                c.putF((self + 0x134u), (fmul(c.f32((pEst + 0xB0u)), c.f32((pParam + 0x40u)))));
            }
            else
            {
                c.putF((self + 0x134u), fneg((fmul(c.f32((pEst + 0xB0u)), c.f32((pParam + 0x40u))))));
            }
            c.putF((self + 0x138u), (fmul(c.f32((pEst + 0xB4u)), c.f32((pParam + 0x40u)))));
            c.putF((self + 0x13Cu), (fmul(c.f32((pEst + 0xB8u)), c.f32((pParam + 0x40u)))));
        }
    }
    c.put8((self + 0x187u), c.u8((pEst + 0x293u)));
    {
        c.putF(o17, 1.0f);
        c.putF((o17 + 0x4u), 1.0f);
        c.putF((o17 + 0x8u), 1.0f);
        c.putF((o17 + 0xCu), 1.0f);
    }
    switch (static_cast<int32_t>(c.u8((self + 0x187u))))
    {
        case 0:;
        c.putF((o17 + 0xCu), c.f32((pEst + 0xC8u)));
        c.putF(o17, c.f32((pEst + 0xE8u)));
        c.putF((o17 + 0x4u), c.f32((pEst + 0xECu)));
        c.putF((o17 + 0x8u), c.f32((pEst + 0xF0u)));
        break;
        case 1:;
        c.putF((o17 + 0xCu), c.f32((pEst + 0xD0u)));
        c.putF(o17, c.f32((pEst + 0xC4u)));
        c.putF((o17 + 0x4u), c.f32((pEst + 0xC8u)));
        c.putF((o17 + 0x8u), c.f32((pEst + 0xCCu)));
        break;
    }
    if (((((!feq(c.f32((pParam + 0x30u)), 1.0f)) || (!feq(c.f32((pParam + 0x34u)), 1.0f))) || (!feq(c.f32((pParam + 0x38u)), 1.0f))) || (!feq(c.f32((pParam + 0x3Cu)), 1.0f))))
    {
        switch (static_cast<int32_t>(c.u8((self + 0x187u))))
        {
            case 0:;
            case 1:;
            c.put8((self + 0x186u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x186u))) | 1));
            c.put8((self + 0x20Cu), static_cast<uint8_t>(toInt((fmul(c.f32((pParam + 0x30u)), 255.0f)))));
            c.put8((self + 0x20Du), static_cast<uint8_t>(toInt((fmul(c.f32((pParam + 0x34u)), 255.0f)))));
            c.put8((self + 0x20Eu), static_cast<uint8_t>(toInt((fmul(c.f32((pParam + 0x38u)), 255.0f)))));
            c.put8((self + 0x20Fu), static_cast<uint8_t>(toInt((fmul(c.f32((pParam + 0x3Cu)), 255.0f)))));
            break;
        }
    }
    if ((static_cast<uint32_t>(c.s32((pEst + 0x4u))) & 0x4000u) != 0)
    {
        c.call(0x31D0C0u, 0x3022ACu, {I((self + 0x220u))}); // fRand0_1
        t68 = c.f0();
        c.put8((self + 0x185u), static_cast<uint8_t>(toInt((fmul(t68, 255.0f)))));
    }
    if (static_cast<int32_t>(c.u8((self + 0x187u))) == 0)
    {
        rate_3 = c.f32((pEst + 0x124u));
        c.call(0x31D0C0u, 0x3022E4u, {I((self + 0x220u))}); // fRand0_1
        t69 = c.f0();
        r = t69;
        c.call(0x31D0C0u, 0x3022F0u, {I((self + 0x220u))}); // fRand0_1
        t70 = c.f0();
        g = t70;
        c.call(0x31D0C0u, 0x3022FCu, {I((self + 0x220u))}); // fRand0_1
        t71 = c.f0();
        b = t71;
        red = r;
        green = g;
        blue = b;
        alpha = c.f32((o17 + 0xCu));
        {
            c.putF(o18, red);
            c.putF((o18 + 0x4u), green);
            c.putF((o18 + 0x8u), blue);
            c.putF((o18 + 0xCu), alpha);
        }
        c.unset(o19, 0x10u);
        c.unset(o20, 0x10u);
        s_13 = rate_3;
        {
            c.unset(o21, 0x10u);
            c.copy(o21, o18, 0x10u);
            s_14 = s_13;
            {
                c.putF(o21, fmul(c.f32(o21), s_14));
                c.putF((o21 + 0x4u), fmul(c.f32((o21 + 0x4u)), s_14));
                c.putF((o21 + 0x8u), fmul(c.f32((o21 + 0x8u)), s_14));
                c.putF((o21 + 0xCu), fmul(c.f32((o21 + 0xCu)), s_14));
                t72 = o21;
            }
            c.copy(o20, t72, 0x10u);
        }
        c.unset(o22, 0x10u);
        s_15 = (fsub(1.0f, rate_3));
        {
            c.unset(o23, 0x10u);
            c.copy(o23, o17, 0x10u);
            s_16 = s_15;
            {
                c.putF(o23, fmul(c.f32(o23), s_16));
                c.putF((o23 + 0x4u), fmul(c.f32((o23 + 0x4u)), s_16));
                c.putF((o23 + 0x8u), fmul(c.f32((o23 + 0x8u)), s_16));
                c.putF((o23 + 0xCu), fmul(c.f32((o23 + 0xCu)), s_16));
                t73 = o23;
            }
            c.copy(o22, t73, 0x10u);
        }
        {
            c.unset(o24, 0x10u);
            c.copy(o24, o20, 0x10u);
            {
                c.putF(o24, fadd(c.f32(o24), c.f32(o22)));
                c.putF((o24 + 0x4u), fadd(c.f32((o24 + 0x4u)), c.f32((o22 + 0x4u))));
                c.putF((o24 + 0x8u), fadd(c.f32((o24 + 0x8u)), c.f32((o22 + 0x8u))));
                c.putF((o24 + 0xCu), fadd(c.f32((o24 + 0xCu)), c.f32((o22 + 0xCu))));
                t74 = o24;
            }
            c.copy(o19, t74, 0x10u);
        }
        c.copy(o17, o19, 0x10u);
        c.putF((self + 0x208u), rate_3);
        c.copy((self + 0x1F8u), o17, 0x10u);
        c.copy((self + 0x188u), o17, 0x10u);
    }
    else
    {
        c.putF((self + 0x208u), 0.0f);
        c.copy((self + 0x188u), o17, 0x10u);
    }
    switch (static_cast<int32_t>(c.u8((self + 0x187u))))
    {
        case 0:;
        c.copy((self + 0x198u), (pEst + 0xC4u), 0x8u);
        c.copy((self + 0x1A0u), (pEst + 0xCCu), 0x8u);
        c.copy((self + 0x1A8u), (pEst + 0xD4u), 0x8u);
        c.copy((self + 0x1B0u), (pEst + 0xDCu), 0x8u);
        c.copy((self + 0x1B8u), (pEst + 0xE4u), 0x10u);
        c.putF((self + 0x1BCu), c.f32(o17));
        c.putF((self + 0x1C0u), c.f32((o17 + 0x4u)));
        c.putF((self + 0x1C4u), c.f32((o17 + 0x8u)));
        c.copy((self + 0x1C8u), (pEst + 0xF4u), 0x10u);
        c.copy((self + 0x1D8u), (pEst + 0x104u), 0x10u);
        c.copy((self + 0x1E8u), (pEst + 0x114u), 0x10u);
        break;
        case 1:;
        c.putF((self + 0x198u), c.f32((pEst + 0xC4u)));
        c.putF((self + 0x19Cu), c.f32((pEst + 0xC8u)));
        c.putF((self + 0x1A0u), c.f32((pEst + 0xCCu)));
        c.putF((self + 0x1A4u), c.f32((pEst + 0xD0u)));
        c.putF((self + 0x1A8u), c.f32((pEst + 0xD4u)));
        c.putF((self + 0x1ACu), c.f32((pEst + 0xD8u)));
        c.putF((self + 0x1B0u), c.f32((pEst + 0xDCu)));
        c.putF((self + 0x1B4u), c.f32((pEst + 0xE0u)));
        c.putF((self + 0x1B8u), c.f32((pEst + 0xE4u)));
        c.putF((self + 0x1BCu), c.f32((pEst + 0xE8u)));
        c.putF((self + 0x1C0u), c.f32((pEst + 0xECu)));
        c.putF((self + 0x1C4u), c.f32((pEst + 0xF0u)));
        break;
    }
    c.put8((self + 0x247u), c.u8((pEst + 0x129u)));
    c.put8((self + 0x24Au), c.u8((pEst + 0x134u)));
    c.put8((self + 0x24Bu), c.u8((pEst + 0x135u)));
    c.put16((self + 0x276u), c.u16((pEst + 0x2CAu)));
    c.putF((self + 0x254u), fneg(c.f32((pEst + 0x138u))));
    t76 = (c.u32(pEst) & 0x1000000u) != 0;
    if (t76 != 0)
    {
        c.call(0x31D108u, 0x3026A8u, {I((self + 0x220u))}); // fRand1_1
        t75 = c.f0();
        t76 = flt(0.0f, t75);
    }
    if ((t76 != 0))
    {
        vx_10 = c.f32((self + 0x178u));
        vy_10 = c.f32((self + 0x17Cu));
        vz_8 = c.f32((self + 0x180u));
        {
            c.putF(o25, vx_10);
            c.putF((o25 + 0x4u), vy_10);
            c.putF((o25 + 0x8u), vz_8);
            c.putF((o25 + 0xCu), 1.0f);
        }
        s_17 = (-1.0f);
        {
            s_18 = s_17;
            {
                vf4 = c.quad(o25);
                g78 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_18)));
                vf5 = hold(_mm_castsi128_ps(g78));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o25, vf4);
            }
            t77 = o25;
        }
        {
            c.putF((self + 0x178u), c.f32(o25));
            c.putF((self + 0x17Cu), c.f32((o25 + 0x4u)));
            c.putF((self + 0x180u), c.f32((o25 + 0x8u)));
        }
    }
    self_4 = pEst;
    {
        t79 = (c.s32((self_4 + 0x4u)) & 0x40000);
    }
    t81 = t79 != 0;
    if (t81 == 0)
    {
        self_5 = pEst;
        {
            t80 = (c.s32((self_5 + 0x4u)) & 0x8000);
        }
        t81 = t80 != 0;
    }
    if ((t81 != 0))
    {
        if (c.u32((self + 0x114u)) != 0)
        {
            c.put8((self + 0x274u), c.u8((c.u32((self + 0x114u)) + 0x2F4u)));
            c.put8((self + 0x275u), c.u8((c.u32((self + 0x114u)) + 0x2F5u)));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// espEmitter::espEmitter (espEmitter__ctor)
template <class Env>
bool f302790(Env &env, R5900Context *ctx)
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
    c.call(0x2B5C20u, 0x3027ACu, {I(self), I(0), I(0x0u)}); // cNode::cNode
    c.put32((self + 0xF0u), 0x44FD58u);
    c.put32((self + 0x104u), 0x0u);
    c.put32((self + 0x108u), 0x0u);
    c.put32((self + 0x10Cu), 0x0u);
    c.put32((self + 0x110u), 0);
    c.put32((self + 0x114u), 0);
    c.putF((self + 0x11Cu), 0.0f);
    c.putF((self + 0x120u), 0.0f);
    c.putF((self + 0x124u), 0.0f);
    c.putF((self + 0x128u), 0.0f);
    c.putF((self + 0x12Cu), 0.0f);
    c.putF((self + 0x130u), 0.0f);
    c.putF((self + 0x134u), 0.0f);
    c.putF((self + 0x138u), 0.0f);
    c.putF((self + 0x13Cu), 0.0f);
    c.putF((self + 0x140u), 0.0f);
    c.putF((self + 0x144u), 0.0f);
    c.putF((self + 0x148u), 0.0f);
    c.putF((self + 0x14Cu), 0.0f);
    c.putF((self + 0x150u), 0.0f);
    c.putF((self + 0x154u), 0.0f);
    c.putF((self + 0x158u), 0.0f);
    c.putF((self + 0x15Cu), 0.0f);
    c.putF((self + 0x160u), 0.0f);
    c.putF((self + 0x164u), 0.0f);
    c.putF((self + 0x168u), 0.0f);
    c.putF((self + 0x16Cu), 0.0f);
    c.putF((self + 0x170u), 0.0f);
    c.putF((self + 0x174u), 0.0f);
    c.putF((self + 0x178u), 0.0f);
    c.putF((self + 0x17Cu), 0.0f);
    c.putF((self + 0x180u), 0.0f);
    c.put16((self + 0x184u), 0u);
    c.put16((self + 0x186u), 0);
    c.put16((self + 0x188u), 0);
    c.put16((self + 0x18Au), 0);
    c.put16((self + 0x18Eu), 0u);
    c.put8((self + 0x190u), 0u);
    self_2 = (self + 0x1A0u);
    {
        {
            c.putF(self_2, 1.0f);
            c.putF((self_2 + 0x4u), 1.0f);
            c.putF((self_2 + 0x8u), 1.0f);
            c.putF((self_2 + 0xCu), 1.0f);
        }
        self_3 = (self_2 + 0x10u);
        {
            c.putQuad(self_3, vf0);
        }
        self_4 = (self_2 + 0x20u);
        {
            c.putQuad(self_4, vf0);
        }
        self_5 = (self_2 + 0x30u);
        {
            c.putF(self_5, 1.0f);
            c.putF((self_5 + 0x4u), 1.0f);
            c.putF((self_5 + 0x8u), 1.0f);
            c.putF((self_5 + 0xCu), 1.0f);
        }
        c.putF((self_2 + 0x40u), 1.0f);
        c.put32((self_2 + 0x44u), 0);
        c.put32((self_2 + 0x48u), 0);
        c.put8((self_2 + 0x4Cu), (-1));
        c.put8((self_2 + 0x4Du), 0u);
        c.put8((self_2 + 0x4Eu), 0u);
        c.put8((self_2 + 0x4Fu), 0xFFu);
        c.put32((self_2 + 0x50u), 0x0u);
        self_6 = (self_2 + 0x60u);
        {
            c.putQuad(self_6, vf0);
        }
        c.put16((self_2 + 0x70u), 0u);
        c.put16((self_2 + 0x72u), 0u);
        c.put8((self_2 + 0x74u), 0u);
        c.put32((self_2 + 0x78u), 0x0u);
    }
    c.putF((self + 0x22Cu), 1.0f);
    c.putF((self + 0x170u), 0.0f);
    c.putF((self + 0x174u), 0.0f);
    c.putF((self + 0x178u), 0.0f);
    c.put8((self + 0x230u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// espEmitter::~espEmitter (espEmitter__dtor)
template <class Env>
bool f3028E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44FD58u);
    {
        c.put32((self + 0xF0u), 0x44B310u);
        if ((how & 1) != 0)
        {
            c.call(0x30F5A0u, 0x30290Cu, {I(self)}); // operator delete
        }
    }
done:
    return c.leave();
}

// espEmitter::kill (func_00302918)
template <class Env>
bool f302918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x114u), c.s32((self + 0x114u)) | 0x40000000);
done:
    return c.leave();
}

// espEmitter::setEndFrame (func_00302930)
template <class Env>
bool f302930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t frame{};
    int32_t mode{};
    uint16_t end{};
    int32_t count{};
    int32_t rest{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<int32_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    end = static_cast<uint16_t>(frame);
    if (static_cast<int32_t>(c.u16((self + 0x224u))) == 0)
    {
        c.put16((self + 0x224u), end);
        goto done;
    }
    count = toInt(c.f32((self + 0x228u)));
    rest = (sub(static_cast<int32_t>(c.u16((self + 0x224u))), static_cast<int32_t>(static_cast<uint16_t>(count))));
    if (((mode == 1) || ((mode == 0) && (rest < static_cast<int32_t>(end)))))
    {
        c.put16((self + 0x224u), static_cast<uint16_t>((add(static_cast<int32_t>(end), count))));
    }
done:
    return c.leave();
}

// espEmitter::setEst (func_00302988)
template <class Env>
bool f302988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEst{};
    uint16_t last{};
    self = static_cast<uint32_t>(c.arg(0));
    pEst = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x100u), pEst);
    c.put16((self + 0x186u), static_cast<int16_t>((add(static_cast<int32_t>(c.u16((pEst + 0xC0u))), static_cast<int32_t>(c.u8((self + 0x1EDu)))))));
    last = c.u16((pEst + 0xC2u));
    c.put16((self + 0x188u), static_cast<int16_t>(last));
    if (static_cast<int32_t>(c.s16((self + 0x188u))) > 0)
    {
        c.put16((self + 0x188u), static_cast<int16_t>((add(static_cast<int32_t>(last), static_cast<int32_t>(c.u8((self + 0x1EDu)))))));
    }
done:
    return c.leave();
}

// espEmitter::stepRot (func_00302E48)
template <class Env>
bool f302E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rot
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // speed
    uint32_t self{};
    float rate{};
    float t1{};
    uint32_t t2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x2B62F8u, 0x302E68u, {I(o0), I(self)}); // cNode::getLocalRotation
    {
        if (c.s32((c.u32((self + 0x100u)) + 0x1A0u)) != 0)
        {
            t1 = (fdiv((fsub(c.f32((self + 0x180u)), toFloat(static_cast<int32_t>(c.s16((self + 0x186u)))))), toFloat(c.s32((c.u32((self + 0x100u)) + 0x1A0u)))));
            goto end1;
        }
        t1 = 0.0f;
    }
end1:;
    rate = t1;
    if (fle(c.f32((c.u32((self + 0x100u)) + 0x1C0u)), rate))
    {
        c.putF((self + 0x128u), fmul(c.f32((self + 0x128u)), c.f32((c.u32((self + 0x100u)) + 0x1C4u))));
        c.putF((self + 0x12Cu), fmul(c.f32((self + 0x12Cu)), c.f32((c.u32((self + 0x100u)) + 0x1C8u))));
        c.putF((self + 0x130u), fmul(c.f32((self + 0x130u)), c.f32((c.u32((self + 0x100u)) + 0x1CCu))));
        c.call(0x1F7DA0u, 0x302EF4u, {I(o0)}); // Adjust_theta_vec
    }
    if (fle(c.f32((c.u32((self + 0x100u)) + 0x1B0u)), rate))
    {
        vx = c.f32((self + 0x128u));
        vy = c.f32((self + 0x12Cu));
        vz = c.f32((self + 0x130u));
        {
            c.putF(o1, vx);
            c.putF((o1 + 0x4u), vy);
            c.putF((o1 + 0x8u), vz);
            c.putF((o1 + 0xCu), 1.0f);
        }
        c.call(0x1F7ED8u, 0x302F40u, {I(o0), I(o0), I(o1)}); // capVu0AddVectorXYZ
        c.call(0x1F7DA0u, 0x302F48u, {I(o0)}); // Adjust_theta_vec
    }
    c.call(0x2B6230u, 0x302F54u, {I(self), I(o0)}); // cNode::setLocalRotation
done:
    return c.leave();
}

// espEmitter::stepPos (func_00302F68)
template <class Env>
bool f302F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // trans
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // tmp
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // speed
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // mtx
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // transSpeed
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // speedPos
    [[maybe_unused]] const uint32_t o9 = sp + 0x90u; // parts
    [[maybe_unused]] const uint32_t o10 = sp + 0x90u; // parts
    [[maybe_unused]] const uint32_t o11 = sp + 0x90u; // offset
    [[maybe_unused]] const uint32_t o12 = sp + 0xA0u; // sum
    [[maybe_unused]] const uint32_t o13 = sp + 0x90u; // offset
    [[maybe_unused]] const uint32_t o14 = sp + 0xA0u; // speed
    [[maybe_unused]] const uint32_t o15 = sp + 0xB0u; // sum
    uint32_t self{};
    float rate{};
    float t1{};
    float vx{};
    float vy{};
    float vz{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_2{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    uint32_t self_3{};
    float vx_5{};
    float vy_5{};
    float vz_5{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    float vx_6{};
    float vy_6{};
    float vz_6{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    float vx_7{};
    float vy_7{};
    float vz_7{};
    float vx_8{};
    float vy_8{};
    float vz_8{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    float vx_9{};
    float vy_9{};
    float vz_9{};
    float vx_10{};
    float vy_10{};
    float vz_10{};
    float vx_11{};
    float vy_11{};
    float vz_11{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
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
        if (c.s32((c.u32((self + 0x100u)) + 0x1A0u)) != 0)
        {
            t1 = (fdiv((fsub(c.f32((self + 0x180u)), toFloat(static_cast<int32_t>(c.s16((self + 0x186u)))))), toFloat(c.s32((c.u32((self + 0x100u)) + 0x1A0u)))));
            goto end4;
        }
        t1 = 0.0f;
    }
end4:;
    rate = t1;
    if ((fle(c.f32((c.u32((self + 0x100u)) + 0x1D0u)), rate) && flt(rate, c.f32((c.u32((self + 0x100u)) + 0x1E0u)))))
    {
        vx = c.f32((self + 0x14Cu));
        vy = c.f32((self + 0x150u));
        vz = c.f32((self + 0x154u));
        {
            c.putF(o3, vx);
            c.putF((o3 + 0x4u), vy);
            c.putF((o3 + 0x8u), vz);
            c.putF((o3 + 0xCu), 1.0f);
        }
        vx_2 = c.f32((c.u32((self + 0x100u)) + 0x1E4u));
        vy_2 = c.f32((c.u32((self + 0x100u)) + 0x1E8u));
        vz_2 = c.f32((c.u32((self + 0x100u)) + 0x1ECu));
        {
            c.putF(o4, vx_2);
            c.putF((o4 + 0x4u), vy_2);
            c.putF((o4 + 0x8u), vz_2);
            c.putF((o4 + 0xCu), 1.0f);
        }
        {
            if (o2 != o4)
            {
                c.putF(o2, c.f32(o4));
                c.putF((o2 + 0x4u), c.f32((o4 + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((o4 + 0x8u)));
            }
            t2 = o2;
        }
        c.call(0x1F7ED8u, 0x303074u, {I(o3), I(o3), I(o2)}); // capVu0AddVectorXYZ
        c.putF((self + 0x14Cu), c.f32(o3));
        c.putF((self + 0x150u), c.f32((o3 + 0x4u)));
        c.putF((self + 0x154u), c.f32((o3 + 0x8u)));
    }
    if (fle(c.f32((c.u32((self + 0x100u)) + 0x1F0u)), rate))
    {
        c.putF((self + 0x14Cu), fmul(c.f32((self + 0x14Cu)), c.f32((c.u32((self + 0x100u)) + 0x1F4u))));
        c.putF((self + 0x150u), fmul(c.f32((self + 0x150u)), c.f32((c.u32((self + 0x100u)) + 0x1F8u))));
        c.putF((self + 0x154u), fmul(c.f32((self + 0x154u)), c.f32((c.u32((self + 0x100u)) + 0x1FCu))));
    }
    c.unset(o5, 0x40u);
    c.call(0x2B6328u, 0x3030DCu, {I(self)}); // cNode::getLocalMatrix
    t6 = static_cast<uint32_t>(c.v0());
    c.call(0x147528u, 0x3030E8u, {I(o5), I(t6)}); // MtxCopy
    {
        c.putQuad(o6, vf0);
    }
    c.call(0x147C40u, 0x3030F8u, {I(o5), I(o6)}); // MtxSetTrans
    vx_3 = c.f32((self + 0x14Cu));
    vy_3 = c.f32((self + 0x150u));
    vz_3 = c.f32((self + 0x154u));
    {
        c.putF(o7, vx_3);
        c.putF((o7 + 0x4u), vy_3);
        c.putF((o7 + 0x8u), vz_3);
        c.putF((o7 + 0xCu), 1.0f);
    }
    self_2 = (self + 0x1A0u);
    c.call(0x30A4D0u, 0x30312Cu, {I(o2), I(o7), I(self_2)}); // sceVu0MulVector
    c.call(0x30A2B0u, 0x303140u, {I(o1), I(o5), I(o2)}); // sceVu0ApplyMatrix
    vx_4 = c.f32((self + 0x134u));
    vy_4 = c.f32((self + 0x138u));
    vz_4 = c.f32((self + 0x13Cu));
    {
        c.putF(o8, vx_4);
        c.putF((o8 + 0x4u), vy_4);
        c.putF((o8 + 0x8u), vz_4);
        c.putF((o8 + 0xCu), 1.0f);
    }
    if (static_cast<int32_t>(c.s16((self + 0x18Au))) != 0)
    {
        if (c.u32((self + 0x104u)) != 0)
        {
            self_3 = c.u32((self + 0x104u));
            {
                vx_5 = c.f32((self_3 + 0xB0u));
                vy_5 = c.f32((self_3 + 0xB4u));
                vz_5 = c.f32((self_3 + 0xB8u));
                {
                    c.putF(o9, vx_5);
                    c.putF((o9 + 0x4u), vy_5);
                    c.putF((o9 + 0x8u), vz_5);
                    c.putF((o9 + 0xCu), 1.0f);
                }
            }
            c.call(0x1F7ED8u, 0x3031A0u, {I(o0), I(o9), I(o8)}); // capVu0AddVectorXYZ
            c.putF((self + 0x140u), c.f32(o9));
            c.putF((self + 0x144u), c.f32((o9 + 0x4u)));
            c.putF((self + 0x148u), c.f32((o9 + 0x8u)));
        }
    }
    else
    {
        vx_6 = c.f32((self + 0x140u));
        vy_6 = c.f32((self + 0x144u));
        vz_6 = c.f32((self + 0x148u));
        {
            c.putF(o10, vx_6);
            c.putF((o10 + 0x4u), vy_6);
            c.putF((o10 + 0x8u), vz_6);
            c.putF((o10 + 0xCu), 1.0f);
        }
        c.call(0x1F7ED8u, 0x3031E8u, {I(o0), I(o10), I(o8)}); // capVu0AddVectorXYZ
    }
    c.call(0x1F7ED8u, 0x3031F8u, {I(o0), I(o0), I(o1)}); // capVu0AddVectorXYZ
    if (fle(c.f32((c.u32((self + 0x100u)) + 0x220u)), rate))
    {
        vx_7 = c.f32((c.u32((self + 0x100u)) + 0x204u));
        vy_7 = c.f32((c.u32((self + 0x100u)) + 0x208u));
        vz_7 = c.f32((c.u32((self + 0x100u)) + 0x20Cu));
        {
            c.putF(o11, vx_7);
            c.putF((o11 + 0x4u), vy_7);
            c.putF((o11 + 0x8u), vz_7);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.putF((self + 0x164u), fmul(c.f32((self + 0x164u)), c.f32((c.u32((self + 0x100u)) + 0x224u))));
        c.putF((self + 0x168u), fmul(c.f32((self + 0x168u)), c.f32((c.u32((self + 0x100u)) + 0x228u))));
        c.putF((self + 0x16Cu), fmul(c.f32((self + 0x16Cu)), c.f32((c.u32((self + 0x100u)) + 0x22Cu))));
        vx_8 = c.f32((self + 0x164u));
        vy_8 = c.f32((self + 0x168u));
        vz_8 = c.f32((self + 0x16Cu));
        {
            c.putF(o12, vx_8);
            c.putF((o12 + 0x4u), vy_8);
            c.putF((o12 + 0x8u), vz_8);
            c.putF((o12 + 0xCu), 1.0f);
        }
        c.call(0x1F7ED8u, 0x303288u, {I(o2), I(o11), I(o12)}); // capVu0AddVectorXYZ
        c.call(0x1F7ED8u, 0x303298u, {I(o0), I(o0), I(o2)}); // capVu0AddVectorXYZ
    }
    if ((fle(c.f32((c.u32((self + 0x100u)) + 0x200u)), rate) && flt(rate, c.f32((c.u32((self + 0x100u)) + 0x210u)))))
    {
        vx_9 = c.f32((c.u32((self + 0x100u)) + 0x204u));
        vy_9 = c.f32((c.u32((self + 0x100u)) + 0x208u));
        vz_9 = c.f32((c.u32((self + 0x100u)) + 0x20Cu));
        {
            c.putF(o13, vx_9);
            c.putF((o13 + 0x4u), vy_9);
            c.putF((o13 + 0x8u), vz_9);
            c.putF((o13 + 0xCu), 1.0f);
        }
        vx_10 = c.f32((c.u32((self + 0x100u)) + 0x214u));
        vy_10 = c.f32((c.u32((self + 0x100u)) + 0x218u));
        vz_10 = c.f32((c.u32((self + 0x100u)) + 0x21Cu));
        {
            c.putF(o14, vx_10);
            c.putF((o14 + 0x4u), vy_10);
            c.putF((o14 + 0x8u), vz_10);
            c.putF((o14 + 0xCu), 1.0f);
        }
        vx_11 = c.f32((self + 0x164u));
        vy_11 = c.f32((self + 0x168u));
        vz_11 = c.f32((self + 0x16Cu));
        {
            c.putF(o15, vx_11);
            c.putF((o15 + 0x4u), vy_11);
            c.putF((o15 + 0x8u), vz_11);
            c.putF((o15 + 0xCu), 1.0f);
        }
        c.call(0x1F7ED8u, 0x303338u, {I(o15), I(o15), I(o14)}); // capVu0AddVectorXYZ
        c.call(0x1F7ED8u, 0x303348u, {I(o2), I(o15), I(o13)}); // capVu0AddVectorXYZ
        c.call(0x1F7ED8u, 0x303358u, {I(o0), I(o0), I(o2)}); // capVu0AddVectorXYZ
        c.putF((self + 0x164u), c.f32(o15));
        c.putF((self + 0x168u), c.f32((o15 + 0x4u)));
        c.putF((self + 0x16Cu), c.f32((o15 + 0x8u)));
    }
    c.call(0x2B5FC8u, 0x30337Cu, {I(self), I(o0)}); // cNode::setWorldTranslation
done:
    return c.leave();
}

// espEmitter::stepSpeed (func_003033A8)
template <class Env>
bool f3033A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // accel
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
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
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    vx = c.f32((self + 0x11Cu));
    vy = c.f32((self + 0x120u));
    vz = c.f32((self + 0x124u));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx_2 = c.f32((self + 0x134u));
    vy_2 = c.f32((self + 0x138u));
    vz_2 = c.f32((self + 0x13Cu));
    {
        c.putF(o1, vx_2);
        c.putF((o1 + 0x4u), vy_2);
        c.putF((o1 + 0x8u), vz_2);
        c.putF((o1 + 0xCu), 1.0f);
    }
    if (!feq(c.f32((self + 0x174u)), 0.0f))
    {
        c.call(0x30ABA0u, 0x303418u, {I(o0), I(o0)}, {c.f32((self + 0x174u))}); // sceVu0ScaleVectorXYZ
    }
    {
        c.putQuad(o2, vf0);
    }
    c.call(0x30A370u, 0x30342Cu, {I(o2), I(o0)}); // sceVu0Normalize
    c.call(0x30ABA0u, 0x30343Cu, {I(o2), I(o2)}, {c.f32((self + 0x170u))}); // sceVu0ScaleVectorXYZ
    c.call(0x1F7ED8u, 0x30344Cu, {I(o0), I(o0), I(o2)}); // capVu0AddVectorXYZ
    c.putF((o0 + 0x4u), fsub(c.f32((o0 + 0x4u)), c.f32((self + 0x178u))));
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t10 = o1;
    }
    c.putF((self + 0x11Cu), c.f32(o0));
    c.putF((self + 0x120u), c.f32((o0 + 0x4u)));
    c.putF((self + 0x124u), c.f32((o0 + 0x8u)));
    c.putF((self + 0x134u), c.f32(o1));
    c.putF((self + 0x138u), c.f32((o1 + 0x4u)));
    c.putF((self + 0x134u), c.f32((o1 + 0x8u)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// espEmitter::leaveParent (func_003034A8)
template <class Env>
bool f3034A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // mtx
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // localRot
    [[maybe_unused]] const uint32_t o4 = sp + 0x60u; // rot
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (((c.u32((self + 0x104u)) != 0) && (static_cast<int32_t>(c.s16((self + 0x18Au))) >= 0)))
    {
        c.put16((self + 0x18Au), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x18Au))), 2)));
        if (static_cast<int32_t>(c.s16((self + 0x18Au))) <= 0)
        {
            c.put16((self + 0x18Au), 0);
            vx = c.f32((self + 0x11Cu));
            vy = c.f32((self + 0x120u));
            vz = c.f32((self + 0x124u));
            {
                c.putF(o0, vx);
                c.putF((o0 + 0x4u), vy);
                c.putF((o0 + 0x8u), vz);
                c.putF((o0 + 0xCu), 1.0f);
            }
            c.unset(o1, 0x40u);
            c.call(0x147528u, 0x303524u, {I(o1), I((c.u32((self + 0x108u)) + 0x80u))}); // MtxCopy
            {
                c.putQuad(o2, vf0);
            }
            c.call(0x147C40u, 0x303538u, {I(o1), I(o2)}); // MtxSetTrans
            c.call(0x30A2B0u, 0x303548u, {I(o0), I(o1), I(o0)}); // sceVu0ApplyMatrix
            c.putF((self + 0x11Cu), c.f32(o0));
            c.putF((self + 0x120u), c.f32((o0 + 0x4u)));
            c.putF((self + 0x124u), c.f32((o0 + 0x8u)));
            c.unset(o3, 0x10u);
            c.call(0x2B62F8u, 0x30356Cu, {I(o3), I(self)}); // cNode::getLocalRotation
            {
                c.putQuad(o4, vf0);
            }
            c.call(0x2B61B0u, 0x30357Cu, {I(self)}); // cNode::getWorldMatrix
            t4 = static_cast<uint32_t>(c.v0());
            c.call(0x147C88u, 0x30358Cu, {I(o4), I(t4), I8(0u)}); // MtxGetRotVec
            c.call(0x2B6230u, 0x303598u, {I(self), I(o3)}); // cNode::setLocalRotation
            c.call(0x2B5F28u, 0x3035A4u, {I(self), I(o4)}); // cNode::setWorldRotation
            c.call(0x2B5D58u, 0x3035B0u, {I(self), I(0x0u)}); // cNode::setParent
            c.put32((self + 0x104u), 0x0u);
        }
    }
done:
    return c.leave();
}

// ---- ours/3035D0.c

// func_003035D0
template <class Env>
bool f3035D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rec{};
    float frame{};
    int32_t n{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    uint64_t alone{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    int32_t t3{};
    uint32_t self_2{};
    uint32_t rec_2{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t since{};
    uint32_t left{};
    float interval{};
    int8_t change{};
    uint32_t self_3{};
    uint32_t rec_3{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    frame = toFloat(toInt(c.f32((self + 0x180u))));
    if (fle(frame, toFloat(static_cast<int32_t>(c.s16((self + 0x186u))))))
    {
        result = 0;
        goto done;
    }
    if (((static_cast<int32_t>(c.s16((self + 0x188u))) > 0) && flt(toFloat(static_cast<int32_t>(c.s16((self + 0x188u)))), frame)))
    {
        c.call(0x302918u, 0x30364Cu, {I(self)}); // func_00302918
        result = 0;
        goto done;
    }
    t2 = (c.u32(c.u32((self + 0x100u))) & 0x10000u) != 0;
    if (t2 != 0)
    {
        c.call(0x31D098u, 0x303670u, {I((self + 0x220u))}); // func_0031D098
        t1 = static_cast<uint32_t>(c.v0());
        t2 = (t1 & 7u) < 4u;
    }
    if ((t2 != 0))
    {
        result = 0;
        goto done;
    }
    if (!((c.u32((self + 0x114u)) & 0x800000u) != 0))
    {
        alone = static_cast<uint64_t>(c.u8(c.u32((self + 0x100u))));
        if ((alone >> 7) != 0)
        {
            c.callAt(c.u32((c.u32((self + 0xF0u)) + 0x4Cu)), 0x3036B8u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0xF0u)) + 0x48u))))))});
            c.callAt(c.u32((c.u32((self + 0xF0u)) + 0x54u)), 0x3036CCu, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0xF0u)) + 0x50u))))))});
            c.callAt(c.u32((c.u32((self + 0xF0u)) + 0x3Cu)), 0x3036E0u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0xF0u)) + 0x38u))))))});
            c.callAt(c.u32((c.u32((self + 0xF0u)) + 0x44u)), 0x3036F4u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0xF0u)) + 0x40u))))))});
        }
        else
        {
            if (c.u32((self + 0x104u)) != 0x0u)
            {
                if ((c.u32((c.u32((self + 0x100u)) + 0x4u)) & 0x400000u) != 0)
                {
                    c.call(0x147528u, 0x303728u, {I(sp), I((c.u32((self + 0x108u)) + 0x80u))}); // MtxCopy
                    v = (sp + 0x40u);
                    x = c.f32((c.u32((self + 0x104u)) + 0xB0u));
                    y = c.f32((c.u32((self + 0x104u)) + 0xB4u));
                    z = c.f32((c.u32((self + 0x104u)) + 0xB8u));
                    w = 1.0f;
                    {
                        c.putF(v, x);
                        c.putF((v + 0x4u), y);
                        c.putF((v + 0x8u), z);
                        c.putF((v + 0xCu), w);
                    }
                    c.putF((sp + 0x30u), c.f32((sp + 0x40u)));
                    c.putF((sp + 0x34u), c.f32((sp + 0x44u)));
                    c.putF((sp + 0x38u), c.f32((sp + 0x48u)));
                }
                else
                {
                    c.call(0x147528u, 0x30377Cu, {I(sp), I((c.u32((self + 0x104u)) + 0x80u))}); // MtxCopy
                }
                c.call(0x147728u, 0x303794u, {I((sp + 0x50u)), I((self + 0x1B0u)), I8(0u)}); // MtxInitRotVec
                c.call(0x1476D0u, 0x3037A8u, {I((sp + 0x90u)), I((self + 0x1C0u))}); // MtxInitTransVec
                c.call(0x147548u, 0x3037B8u, {I((sp + 0x50u)), I((sp + 0x90u)), I((sp + 0x50u))}); // MtxMultiply
                c.call(0x147548u, 0x3037C8u, {I(sp), I(sp), I((sp + 0x50u))}); // MtxMultiply
            }
            else
            {
                c.call(0x2B61B0u, 0x3037D8u, {I(static_cast<int32_t>(self))}); // CallThenReturnPlusB0_002B6420_2B61B0
                t3 = static_cast<int32_t>(c.v0());
                c.call(0x147528u, 0x3037E4u, {I(sp), I(static_cast<uint32_t>(t3))}); // MtxCopy
            }
            c.putQuad((sp + 0x40u), vf0);
            c.call(0x147C88u, 0x303800u, {I((sp + 0x40u)), I(sp), I(0)}); // func_00147C88
            c.call(0x2B6230u, 0x30380Cu, {I(self), I((sp + 0x40u))}); // func_002B6230
            c.putQuad((sp + 0x50u), vf0);
            c.call(0x147C60u, 0x30381Cu, {I((sp + 0x50u)), I(sp)}); // ForwardVec3At30_147C60
            c.call(0x2B6288u, 0x303828u, {I(self), I((sp + 0x50u))}); // cNode_setLocalTranslation
        }
        c.put32((self + 0x114u), c.u32((self + 0x114u)) | 0x800000u);
    }
    rec = c.u32((self + 0x100u));
    if (((static_cast<int32_t>(c.s8((rec + 0x137u))) == 0) && (static_cast<int32_t>(c.u8((rec + 0xBDu))) == 0)))
    {
        self_2 = self;
        rec_2 = rec;
        {
            t6 = ((!((c.u32((rec_2 + 0x4u)) & 0x2000u) != 0)) && ((c.u32((self_2 + 0x114u)) & 0x1000000u) != 0));
            if (t6 == 0)
            {
                t5 = km_world_slow(c, (c.s32(0x747A84u) & 0x20000));
                t6 = t5 != 0;
            }
            t4 = static_cast<int32_t>((t6 != 0));
            goto end2;
        }
    end2:;
        if (t4 != 0)
        {
            since = (self + 0x22Cu);
            c.call(0x2FA350u, 0x303890u, {I(since)}); // func_002FA350
            if (!fle(1.0f, c.f32(since)))
            {
                result = 0;
                goto done;
            }
            rec = c.u32((self + 0x100u));
            c.putF(since, 0.0f);
        }
    }
    else
    {
        left = (self + 0x17Cu);
        self_3 = self;
        rec_3 = rec;
        {
            t9 = ((!((c.u32((rec_3 + 0x4u)) & 0x2000u) != 0)) && ((c.u32((self_3 + 0x114u)) & 0x1000000u) != 0));
            if (t9 == 0)
            {
                t8 = km_world_slow(c, (c.s32(0x747A84u) & 0x20000));
                t9 = t8 != 0;
            }
            t7 = static_cast<int32_t>((t9 != 0));
            goto end3;
        }
    end3:;
        if (t7 != 0)
        {
            c.call(0x2FA3E0u, 0x303908u, {I(left)}); // func_002FA3E0
        }
        else
        {
            c.putF(left, (fsub(c.f32(left), 1.0f)));
        }
        if (!fle(c.f32(left), 0.0f))
        {
            result = 0;
            goto done;
        }
        interval = toFloat(static_cast<int32_t>(c.u8((c.u32((self + 0x100u)) + 0xBDu))));
        c.putF(left, interval);
        change = c.s8((c.u32((self + 0x100u)) + 0x137u));
        if (static_cast<int32_t>(change) != 0)
        {
            c.putF(left, (fadd(interval, toFloat(toInt((fmul((fdiv(c.f32((self + 0x180u)), toFloat(static_cast<int32_t>(c.s16((self + 0x188u)))))), toFloat(static_cast<int32_t>(change)))))))));
            if (flt(c.f32(left), 0.0f))
            {
                c.putF(left, 0.0f);
            }
        }
        rec = c.u32((self + 0x100u));
    }
    n = static_cast<int32_t>(c.s8((rec + 0xBCu)));
    result = (n < 1 ? 0 : n);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/espEmitter.cpp

// espEmitter::killOf (func_003039E8)
template <class Env>
bool f3039E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pOwner{};
    int32_t ownerId{};
    self = static_cast<uint32_t>(c.arg(0));
    pOwner = static_cast<uint32_t>(c.arg(1));
    ownerId = static_cast<int32_t>(c.arg(2));
    if (((c.u32((self + 0x10Cu)) == pOwner) && (c.s32((self + 0x110u)) == ownerId)))
    {
        c.call(0x302918u, 0x303A10u, {I(self)}); // espEmitter::kill
    }
done:
    return c.leave();
}

// espEmitter::setup (func_00303A20)
template <class Env>
bool f303A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0x224u), c.u16((self + 0x210u)));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// espEmitter::init (func_00303A30)
template <class Env>
bool f303A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x270u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // data
    [[maybe_unused]] const uint32_t o1 = sp + 0xF0u; // vec
    [[maybe_unused]] const uint32_t o2 = sp + 0x100u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x100u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x100u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x100u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x100u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x100u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x100u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x110u; // name
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o12 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x100u; // name
    [[maybe_unused]] const uint32_t o17 = sp + 0x100u; // mtx
    [[maybe_unused]] const uint32_t o18 = sp + 0x150u; // offset
    [[maybe_unused]] const uint32_t o19 = sp + 0x190u; // trans
    [[maybe_unused]] const uint32_t o20 = sp + 0x140u; // rot
    [[maybe_unused]] const uint32_t o21 = sp + 0x1D0u; // pos
    uint32_t self{};
    uint32_t pEst{};
    uint32_t pObj{};
    uint32_t pOwner{};
    uint32_t pParam{};
    int32_t dataType{};
    int32_t ownerId{};
    int32_t effId{};
    uint32_t t1{};
    uint8_t isMirror{};
    uint32_t flag{};
    uint8_t t2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t t7{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    uint32_t t8{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    uint32_t t9{};
    float vx_5{};
    float vy_5{};
    float vz_5{};
    uint32_t t10{};
    float vx_6{};
    float vy_6{};
    float vz_6{};
    uint32_t t11{};
    float vx_7{};
    float vy_7{};
    float vz_7{};
    uint32_t t12{};
    float vx_8{};
    float vy_8{};
    float vz_8{};
    uint32_t t13{};
    float vx_9{};
    float vy_9{};
    float vz_9{};
    uint32_t t14{};
    int32_t partsNo{};
    uint32_t self_2{};
    uint32_t unnamed{};
    uint32_t t15{};
    uint32_t o{};
    uint32_t t16{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t17{};
    uint32_t self_4{};
    uint32_t o_3{};
    uint32_t t18{};
    uint32_t self_5{};
    uint32_t o_4{};
    uint32_t t19{};
    uint32_t self_6{};
    uint8_t t20{};
    int32_t result{};
    uint32_t pParts{};
    uint32_t p{};
    uint32_t self_7{};
    int32_t no{};
    uint32_t t21{};
    uint8_t t22{};
    uint32_t self_8{};
    int32_t no_2{};
    uint32_t t23{};
    uint8_t t24{};
    uint32_t t25{};
    uint32_t self_9{};
    int32_t t26{};
    uint32_t self_10{};
    int32_t t27{};
    int32_t t28{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pEst = static_cast<uint32_t>(c.arg(1));
    pObj = static_cast<uint32_t>(c.arg(2));
    pOwner = static_cast<uint32_t>(c.arg(3));
    pParam = static_cast<uint32_t>(c.arg(4));
    dataType = static_cast<int32_t>(c.arg(5));
    ownerId = static_cast<int32_t>(c.arg(6));
    effId = static_cast<int32_t>(c.arg(7));
    c.put32((self + 0x10Cu), pOwner);
    c.put32((self + 0x110u), ownerId);
    c.put16((self + 0x18Eu), static_cast<uint16_t>(effId));
    c.put16((self + 0x18Cu), static_cast<int16_t>(dataType));
    c.put32((self + 0x108u), pObj);
    if (pParam != 0)
    {
        c.put32((self + 0x118u), (c.s32((pParam + 0x48u)) & (-9)));
    }
    if (c.u8((pEst + 0x28Eu)) != 0)
    {
        c.put32((self + 0x220u), static_cast<uint32_t>(c.u8((pEst + 0x28Eu))));
    }
    else
    {
        c.call(0x31CFE0u, 0x303AA4u, {}); // irand
        t1 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x220u), t1);
    }
    flag = static_cast<uint32_t>(c.s32((self + 0x118u)));
    {
        t2 = static_cast<uint8_t>((flag & 0x80u) != 0u);
    }
    isMirror = t2;
    c.unset(o0, 0xF0u);
    c.copy(o0, (pEst + 0x198u), 0xF0u);
    vx = c.f32((o0 + 0x98u));
    vy = c.f32((o0 + 0x9Cu));
    vz = c.f32((o0 + 0xA0u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x30A370u, 0x303BA8u, {I(o1), I(o1)}); // sceVu0Normalize
    c.call(0x30ABA0u, 0x303BB8u, {I(o1), I(o1)}, {c.f32((o0 + 0xA4u))}); // sceVu0ScaleVectorXYZ
    if (isMirror != 0)
    {
        c.putF(o1, fneg(c.f32(o1)));
    }
    c.putF((self + 0x11Cu), c.f32(o1));
    c.putF((self + 0x120u), c.f32((o1 + 0x4u)));
    c.putF((self + 0x124u), c.f32((o1 + 0x8u)));
    c.putF((self + 0x174u), c.f32((o0 + 0xA8u)));
    c.putF((self + 0x178u), fneg(c.f32((o0 + 0xACu))));
    c.put16((self + 0x18Au), static_cast<int16_t>((mul(c.s32((o0 + 0x4u)), 2))));
    if (!(isMirror != 0))
    {
        vx_2 = c.f32((o0 + 0xCu));
        vy_2 = c.f32((o0 + 0x10u));
        vz_2 = c.f32((o0 + 0x14u));
        {
            c.putF(o2, vx_2);
            c.putF((o2 + 0x4u), vy_2);
            c.putF((o2 + 0x8u), vz_2);
            c.putF((o2 + 0xCu), 1.0f);
        }
        {
            if (o1 != o2)
            {
                c.putF(o1, c.f32(o2));
                c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
            }
            t7 = o1;
        }
        c.call(0x2B6230u, 0x303C44u, {I(self), I(o1)}); // cNode::setLocalRotation
        vx_3 = c.f32((o0 + 0x1Cu));
        vy_3 = c.f32((o0 + 0x20u));
        vz_3 = c.f32((o0 + 0x24u));
        {
            c.putF(o3, vx_3);
            c.putF((o3 + 0x4u), vy_3);
            c.putF((o3 + 0x8u), vz_3);
            c.putF((o3 + 0xCu), 1.0f);
        }
        {
            if (o1 != o3)
            {
                c.putF(o1, c.f32(o3));
                c.putF((o1 + 0x4u), c.f32((o3 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o3 + 0x8u)));
            }
            t8 = o1;
        }
        c.putF((self + 0x128u), c.f32(o1));
        c.putF((self + 0x12Cu), c.f32((o1 + 0x4u)));
        c.putF((self + 0x130u), c.f32((o1 + 0x8u)));
    }
    else
    {
        vx_4 = c.f32((o0 + 0xCu));
        vy_4 = fneg(c.f32((o0 + 0x10u)));
        vz_4 = fneg(c.f32((o0 + 0x14u)));
        {
            c.putF(o4, vx_4);
            c.putF((o4 + 0x4u), vy_4);
            c.putF((o4 + 0x8u), vz_4);
            c.putF((o4 + 0xCu), 1.0f);
        }
        {
            if (o1 != o4)
            {
                c.putF(o1, c.f32(o4));
                c.putF((o1 + 0x4u), c.f32((o4 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o4 + 0x8u)));
            }
            t9 = o1;
        }
        c.call(0x2B6230u, 0x303CA8u, {I(self), I(o1)}); // cNode::setLocalRotation
        vx_5 = c.f32((o0 + 0x1Cu));
        vy_5 = fneg(c.f32((o0 + 0x20u)));
        vz_5 = fneg(c.f32((o0 + 0x24u)));
        {
            c.putF(o5, vx_5);
            c.putF((o5 + 0x4u), vy_5);
            c.putF((o5 + 0x8u), vz_5);
            c.putF((o5 + 0xCu), 1.0f);
        }
        {
            if (o1 != o5)
            {
                c.putF(o1, c.f32(o5));
                c.putF((o1 + 0x4u), c.f32((o5 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o5 + 0x8u)));
            }
            t10 = o1;
        }
        c.putF((self + 0x128u), c.f32(o1));
        c.putF((self + 0x12Cu), c.f32((o1 + 0x4u)));
        c.putF((self + 0x130u), c.f32((o1 + 0x8u)));
    }
    vx_6 = c.f32((o0 + 0x3Cu));
    vy_6 = c.f32((o0 + 0x40u));
    vz_6 = c.f32((o0 + 0x44u));
    {
        c.putF(o6, vx_6);
        c.putF((o6 + 0x4u), vy_6);
        c.putF((o6 + 0x8u), vz_6);
        c.putF((o6 + 0xCu), 1.0f);
    }
    {
        if (o1 != o6)
        {
            c.putF(o1, c.f32(o6));
            c.putF((o1 + 0x4u), c.f32((o6 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o6 + 0x8u)));
        }
        t11 = o1;
    }
    if (isMirror != 0)
    {
        c.putF(o1, fneg(c.f32(o1)));
    }
    c.putF((self + 0x14Cu), c.f32(o1));
    c.putF((self + 0x150u), c.f32((o1 + 0x4u)));
    c.putF((self + 0x154u), c.f32((o1 + 0x8u)));
    vx_7 = c.f32((o0 + 0x4Cu));
    vy_7 = c.f32((o0 + 0x50u));
    vz_7 = c.f32((o0 + 0x54u));
    {
        c.putF(o7, vx_7);
        c.putF((o7 + 0x4u), vy_7);
        c.putF((o7 + 0x8u), vz_7);
        c.putF((o7 + 0xCu), 1.0f);
    }
    {
        if (o1 != o7)
        {
            c.putF(o1, c.f32(o7));
            c.putF((o1 + 0x4u), c.f32((o7 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o7 + 0x8u)));
        }
        t12 = o1;
    }
    if (isMirror != 0)
    {
        c.putF(o1, fneg(c.f32(o1)));
    }
    c.putF((self + 0x158u), c.f32(o1));
    c.putF((self + 0x15Cu), c.f32((o1 + 0x4u)));
    c.putF((self + 0x160u), c.f32((o1 + 0x8u)));
    vx_8 = c.f32((o0 + 0x6Cu));
    vy_8 = c.f32((o0 + 0x70u));
    vz_8 = c.f32((o0 + 0x74u));
    {
        c.putF(o8, vx_8);
        c.putF((o8 + 0x4u), vy_8);
        c.putF((o8 + 0x8u), vz_8);
        c.putF((o8 + 0xCu), 1.0f);
    }
    {
        if (o1 != o8)
        {
            c.putF(o1, c.f32(o8));
            c.putF((o1 + 0x4u), c.f32((o8 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o8 + 0x8u)));
        }
        t13 = o1;
    }
    if (isMirror != 0)
    {
        c.putF(o1, fneg(c.f32(o1)));
    }
    c.call(0x2B6288u, 0x303DF4u, {I(self), I(o1)}); // cNode::setLocalTranslation
    vx_9 = c.f32((o0 + 0x7Cu));
    vy_9 = c.f32((o0 + 0x80u));
    vz_9 = c.f32((o0 + 0x84u));
    {
        c.putF(o9, vx_9);
        c.putF((o9 + 0x4u), vy_9);
        c.putF((o9 + 0x8u), vz_9);
        c.putF((o9 + 0xCu), 1.0f);
    }
    {
        if (o1 != o9)
        {
            c.putF(o1, c.f32(o9));
            c.putF((o1 + 0x4u), c.f32((o9 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o9 + 0x8u)));
        }
        t14 = o1;
    }
    if (isMirror != 0)
    {
        c.putF(o1, fneg(c.f32(o1)));
    }
    c.putF((self + 0x164u), c.f32(o1));
    c.putF((self + 0x168u), c.f32((o1 + 0x4u)));
    c.putF((self + 0x16Cu), c.f32((o1 + 0x8u)));
    partsNo = static_cast<int32_t>(c.s8((pEst + 0xBEu)));
    if (pParam != 0)
    {
        self_2 = (self + 0x1A0u);
        unnamed = pParam;
        {
            o = unnamed;
            {
                if (self_2 != o)
                {
                    c.putF(self_2, c.f32(o));
                    c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
                }
                t16 = self_2;
            }
            self_3 = (self_2 + 0x10u);
            o_2 = (unnamed + 0x10u);
            {
                if (self_3 != o_2)
                {
                    c.putF(self_3, c.f32(o_2));
                    c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t17 = self_3;
            }
            self_4 = (self_2 + 0x20u);
            o_3 = (unnamed + 0x20u);
            {
                if (self_4 != o_3)
                {
                    c.putF(self_4, c.f32(o_3));
                    c.putF((self_4 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_4 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t18 = self_4;
            }
            c.copy((self_2 + 0x30u), (unnamed + 0x30u), 0x10u);
            c.putF((self_2 + 0x40u), c.f32((unnamed + 0x40u)));
            c.put32((self_2 + 0x44u), c.s32((unnamed + 0x44u)));
            c.put32((self_2 + 0x48u), c.s32((unnamed + 0x48u)));
            c.put8((self_2 + 0x4Cu), c.s8((unnamed + 0x4Cu)));
            c.put8((self_2 + 0x4Du), c.u8((unnamed + 0x4Du)));
            c.put8((self_2 + 0x4Eu), c.u8((unnamed + 0x4Eu)));
            c.put8((self_2 + 0x4Fu), c.u8((unnamed + 0x4Fu)));
            c.put32((self_2 + 0x50u), c.u32((unnamed + 0x50u)));
            self_5 = (self_2 + 0x60u);
            o_4 = (unnamed + 0x60u);
            {
                if (self_5 != o_4)
                {
                    c.putF(self_5, c.f32(o_4));
                    c.putF((self_5 + 0x4u), c.f32((o_4 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_4 + 0x8u)));
                }
                t19 = self_5;
            }
            c.put16((self_2 + 0x70u), c.u16((unnamed + 0x70u)));
            c.put16((self_2 + 0x72u), c.u16((unnamed + 0x72u)));
            c.put8((self_2 + 0x74u), c.u8((unnamed + 0x74u)));
            c.put8((self_2 + 0x75u), c.u8((unnamed + 0x75u)));
            c.put16((self_2 + 0x76u), c.u16((unnamed + 0x76u)));
            c.put32((self_2 + 0x78u), c.u32((unnamed + 0x78u)));
            t15 = self_2;
        }
        if (static_cast<int32_t>(c.s8((pParam + 0x4Cu))) >= (-3))
        {
            if (static_cast<int32_t>(c.s8((pParam + 0x4Cu))) != (-1))
            {
                partsNo = static_cast<int32_t>(c.s8((pParam + 0x4Cu)));
            }
        }
    }
    if (((partsNo >= (-2)) && (partsNo != (-1))))
    {
        if (pObj != 0)
        {
            self_6 = pObj;
            {
                t20 = c.u8((self_6 + 0x2B4u));
            }
            if (partsNo >= static_cast<int32_t>(t20))
            {
                c.unset(o10, 0x40u);
                c.call(0x3053C0u, 0x303FCCu, {I(o10), I(static_cast<uint32_t>(c.s16((self + 0x18Cu))))}); // getEffTypeString
                result = 0;
                goto done;
            }
            if (partsNo != (-2))
            {
                self_7 = pObj;
                no = partsNo;
                c.put32(o11, no);
                {
                    c.put32(o12, 0);
                    c.put32(o13, static_cast<int32_t>(c.u8((self_7 + 0x2B4u))));
                    {
                        t22 = static_cast<uint8_t>(((c.s32(o11) >= c.s32(o12)) && (c.s32(o11) < c.s32(o13))));
                    }
                    if (t22 != 0)
                    {
                        t21 = c.u32((c.u32((self_7 + 0x278u)) + static_cast<uint32_t>(c.s32(o11)) * 4u));
                        goto end29;
                    }
                    t21 = 0x0u;
                }
            end29:;
                p = t21;
                pParts = p;
            }
            else
            {
                pParts = pObj;
            }
            if ((((partsNo != (-2)) && (isMirror != 0)) && (pParts != 0)))
            {
                if (c.u32((pParts + 0x14Cu)) != 0)
                {
                    pParts = c.u32((pParts + 0x14Cu));
                    self_8 = pObj;
                    no_2 = 0;
                    c.put32(o11, no_2);
                    {
                        c.put32(o14, 0);
                        c.put32(o15, static_cast<int32_t>(c.u8((self_8 + 0x2B4u))));
                        {
                            t24 = static_cast<uint8_t>(c.s32(o11) < c.s32(o15));
                        }
                        if (t24 != 0)
                        {
                            t23 = c.u32((c.u32((self_8 + 0x278u)) + static_cast<uint32_t>(c.s32(o11)) * 4u));
                            goto end31;
                        }
                        t23 = 0x0u;
                    }
                end31:;
                    c.put8((self + 0x1ECu), static_cast<int8_t>((static_cast<int32_t>((pParts - t23) * 0xF0F0F0F1u) >> 5)));
                }
                else
                {
                    c.unset(o16, 0x40u);
                    c.call(0x3053C0u, 0x30407Cu, {I(o16), I(static_cast<uint32_t>(c.s16((self + 0x18Cu))))}); // getEffTypeString
                }
            }
            c.put32((self + 0x104u), pParts);
        }
    }
    else
    {
        if (partsNo == (-3))
        {
            result = 0;
            goto done;
        }
    }
    c.call(0x302988u, 0x3040A0u, {I(self), I(pEst)}); // espEmitter::setEst
    if (c.u32((self + 0x104u)) == 0x0u)
    {
        c.unset(o17, 0x40u);
        c.call(0x2B61B0u, 0x3040B4u, {I(self)}); // cNode::getWorldMatrix
        t25 = static_cast<uint32_t>(c.v0());
        c.call(0x147528u, 0x3040C0u, {I(o17), I(t25)}); // MtxCopy
        c.unset(o18, 0x40u);
        c.call(0x147728u, 0x3040D4u, {I(o18), I((self + 0x1B0u)), I8(0u)}); // MtxInitRotVec
        c.unset(o19, 0x40u);
        c.call(0x1476D0u, 0x3040E4u, {I(o19), I((self + 0x1C0u))}); // MtxInitTransVec
        c.call(0x147548u, 0x3040F4u, {I(o18), I(o19), I(o18)}); // MtxMultiply
        c.call(0x147548u, 0x304104u, {I(o17), I(o17), I(o18)}); // MtxMultiply
        {
            c.putQuad(o20, vf0);
        }
        c.call(0x147C88u, 0x30411Cu, {I(o20), I(o17), I8(0u)}); // MtxGetRotVec
        c.call(0x2B6230u, 0x304128u, {I(self), I(o20)}); // cNode::setLocalRotation
        {
            c.putQuad(o21, vf0);
        }
        c.call(0x147C60u, 0x30413Cu, {I(o21), I(o17)}); // MtxGetTrans
        c.call(0x2B6288u, 0x304148u, {I(self), I(o21)}); // cNode::setLocalTranslation
    }
    self_9 = c.u32((self + 0x100u));
    {
        t26 = (c.s32((self_9 + 0x4u)) & 0x40000);
    }
    t28 = t26 != 0;
    if (t28 == 0)
    {
        self_10 = c.u32((self + 0x100u));
        {
            t27 = (c.s32((self_10 + 0x4u)) & 0x8000);
        }
        t28 = t27 != 0;
    }
    if ((t28 != 0))
    {
        if (c.u32((self + 0x108u)) != 0)
        {
            c.put8((self + 0x226u), c.u8((c.u32((self + 0x108u)) + 0x2F4u)));
            c.put8((self + 0x227u), c.u8((c.u32((self + 0x108u)) + 0x2F5u)));
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// espEmitter02::stepRot (cGameObj_dampAndWrapRotation)
template <class Env>
bool f304830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rot
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // speed
    uint32_t self{};
    float t1{};
    float t2{};
    float t3{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x2B62F8u, 0x30485Cu, {I(o0), I(self)}); // cNode::getLocalRotation
    c.putF((self + 0x128u), fmul(c.f32((self + 0x128u)), c.f32((c.u32((self + 0x100u)) + 0x1C0u))));
    c.putF((self + 0x12Cu), fmul(c.f32((self + 0x12Cu)), c.f32((c.u32((self + 0x100u)) + 0x1C0u))));
    c.putF((self + 0x130u), fmul(c.f32((self + 0x130u)), c.f32((c.u32((self + 0x100u)) + 0x1C0u))));
    c.call(0x1F7D48u, 0x3048A0u, {}, {(fadd(c.f32((self + 0x128u)), (fmul(c.f32((c.u32((self + 0x100u)) + 0x1C4u)), 0.001f))))}); // Adjust_theta
    t1 = c.f0();
    c.putF((self + 0x128u), t1);
    c.call(0x1F7D48u, 0x3048BCu, {}, {(fadd(c.f32((self + 0x12Cu)), (fmul(c.f32((c.u32((self + 0x100u)) + 0x1C8u)), 0.001f))))}); // Adjust_theta
    t2 = c.f0();
    c.putF((self + 0x12Cu), t2);
    c.call(0x1F7D48u, 0x3048D8u, {}, {(fadd(c.f32((self + 0x130u)), (fmul(c.f32((c.u32((self + 0x100u)) + 0x1CCu)), 0.001f))))}); // Adjust_theta
    t3 = c.f0();
    c.putF((self + 0x130u), t3);
    vx = c.f32((self + 0x128u));
    vy = c.f32((self + 0x12Cu));
    vz = c.f32((self + 0x130u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x1F7ED8u, 0x304910u, {I(o0), I(o0), I(o1)}); // capVu0AddVectorXYZ
    c.call(0x1F7DA0u, 0x304918u, {I(o0)}); // Adjust_theta_vec
    c.call(0x2B6230u, 0x304924u, {I(self), I(o0)}); // cNode::setLocalRotation
done:
    return c.leave();
}

// espEmitter02::stepPos (func_00304938)
template <class Env>
bool f304938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// espEmitter02::stepSpeed (func_00304940)
template <class Env>
bool f304940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // accel
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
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
    uint32_t t11{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    vx = c.f32((self + 0x11Cu));
    vy = c.f32((self + 0x120u));
    vz = c.f32((self + 0x124u));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        c.putQuad(o1, vf0);
    }
    c.unset(o2, 0x10u);
    c.call(0x2B6310u, 0x30498Cu, {I(o2), I(self)}); // cNode::getLocalTranslation
    {
        if (o1 != o2)
        {
            c.putF(o1, c.f32(o2));
            c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t1 = o1;
    }
    if (!feq(c.f32((self + 0x174u)), 0.0f))
    {
        c.call(0x30ABA0u, 0x3049C0u, {I(o0), I(o0)}, {c.f32((self + 0x174u))}); // sceVu0ScaleVectorXYZ
    }
    {
        c.putQuad(o3, vf0);
    }
    c.call(0x30A370u, 0x3049D0u, {I(o3), I(o0)}); // sceVu0Normalize
    c.call(0x30ABA0u, 0x3049E0u, {I(o3), I(o3)}, {c.f32((self + 0x170u))}); // sceVu0ScaleVectorXYZ
    c.call(0x1F7ED8u, 0x3049F0u, {I(o0), I(o0), I(o3)}); // capVu0AddVectorXYZ
    c.putF((o0 + 0x4u), fsub(c.f32((o0 + 0x4u)), c.f32((self + 0x178u))));
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t11 = o1;
    }
    c.putF((self + 0x11Cu), c.f32(o0));
    c.putF((self + 0x120u), c.f32((o0 + 0x4u)));
    c.putF((self + 0x124u), c.f32((o0 + 0x8u)));
    c.call(0x2B6288u, 0x304A34u, {I(self), I(o1)}); // cNode::setLocalTranslation
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// espEmitter02::leaveParent (func_00304A48)
template <class Env>
bool f304A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // parts
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // scale
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // rot
    [[maybe_unused]] const uint32_t o4 = sp + 0x60u; // trans
    [[maybe_unused]] const uint32_t o5 = sp + 0x70u; // speed
    [[maybe_unused]] const uint32_t o6 = sp + 0x80u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (((c.u32((self + 0x104u)) != 0) && (static_cast<int32_t>(c.s16((self + 0x18Au))) >= 0)))
    {
        c.put16((self + 0x18Au), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x18Au))), 2)));
        if (static_cast<int32_t>(c.s16((self + 0x18Au))) <= 0)
        {
            c.put16((self + 0x18Au), 0);
            c.unset(o0, 0x40u);
            c.call(0x2B61B0u, 0x304A94u, {I(self)}); // cNode::getWorldMatrix
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x304AA0u, {I(o0), I(t1)}); // MtxCopy
            if (c.u32((self + 0x104u)) != 0)
            {
                c.unset(o1, 0x40u);
                c.call(0x147528u, 0x304AB8u, {I(o1), I((c.u32((self + 0x104u)) + 0x80u))}); // MtxCopy
                c.call(0x147548u, 0x304AC8u, {I(o0), I(o1), I(o0)}); // MtxMultiply
                c.call(0x2B6350u, 0x304AD4u, {I(self), I(o0)}); // cNode::setWorldMatrix
            }
            c.unset(o2, 0x10u);
            c.call(0x2B6080u, 0x304AE0u, {I(o2), I(self)}); // cNode::getWorldScale
            {
                c.putQuad(o3, vf0);
            }
            c.call(0x147C88u, 0x304AF8u, {I(o3), I(o0), I8(0u)}); // MtxGetRotVec
            c.unset(o4, 0x10u);
            c.call(0x2B6160u, 0x304B08u, {I(o4), I(self)}); // cNode::getWorldTranslation
            c.call(0x2B61D8u, 0x304B14u, {I(self), I(o2)}); // cNode::setLocalScale
            c.call(0x2B6230u, 0x304B20u, {I(self), I(o3)}); // cNode::setLocalRotation
            c.call(0x2B6288u, 0x304B2Cu, {I(self), I(o4)}); // cNode::setLocalTranslation
            vx = c.f32((self + 0x11Cu));
            vy = c.f32((self + 0x120u));
            vz = c.f32((self + 0x124u));
            {
                c.putF(o5, vx);
                c.putF((o5 + 0x4u), vy);
                c.putF((o5 + 0x8u), vz);
                c.putF((o5 + 0xCu), 1.0f);
            }
            {
                c.putQuad(o6, vf0);
            }
            c.call(0x147C40u, 0x304B64u, {I(o0), I(o6)}); // MtxSetTrans
            c.call(0x30A2B0u, 0x304B74u, {I(o5), I(o0), I(o5)}); // sceVu0ApplyMatrix
            c.putF((self + 0x11Cu), c.f32(o5));
            c.putF((self + 0x120u), c.f32((o5 + 0x4u)));
            c.putF((self + 0x124u), c.f32((o5 + 0x8u)));
            c.call(0x2B5D58u, 0x304B98u, {I(self), I(0x0u)}); // cNode::setParent
            c.put32((self + 0x104u), 0x0u);
        }
    }
done:
    return c.leave();
}

// espEmitter02::setup (func_00304BB8)
template <class Env>
bool f304BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x240u), c.f32((c.u32((self + 0x100u)) + 0x248u)));
    c.putF((self + 0x244u), c.f32((c.u32((self + 0x100u)) + 0x24Cu)));
    c.putF((self + 0x248u), c.f32((c.u32((self + 0x100u)) + 0x250u)));
    c.putF((self + 0x24Cu), (fsub(1.0f, c.f32((c.u32((self + 0x100u)) + 0x254u)))));
    c.put8((self + 0x254u), c.u8((c.u32((self + 0x100u)) + 0x27Cu)));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// espEmitter03::setup (func_00304BF8)
template <class Env>
bool f304BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x108u)) != 0)
    {
        c.put32((self + 0x240u), static_cast<int32_t>(c.u8((c.u32((self + 0x108u)) + 0x2F4u))));
        c.put32((self + 0x244u), static_cast<int32_t>(c.u8((c.u32((self + 0x108u)) + 0x2F5u))));
        c.put32((self + 0x248u), static_cast<int32_t>(c.u8((c.u32((self + 0x108u)) + 0x2F6u))));
        c.put32((self + 0x24Cu), static_cast<int32_t>(c.u8((c.u32((self + 0x108u)) + 0x2F7u))));
        c.call(0x303A20u, 0x304C3Cu, {I(self)}); // espEmitter::setup
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// espEmitter03::Move (func_00304C48)
template <class Env>
bool f304C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isSame{};
    uint32_t pObj{};
    uint8_t t1{};
    uint32_t pObj_2{};
    uint8_t t2{};
    uint32_t pObj_3{};
    uint8_t t3{};
    uint32_t pObj_4{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    isSame = 1u;
    pObj = c.u32((self + 0x108u));
    {
        if (static_cast<int32_t>(c.u8((pObj + 0x2F4u))) != 0)
        {
            t1 = 0u;
            goto end1;
        }
        t1 = 1u;
    }
end1:;
    if (((t1 != 0) && (static_cast<int32_t>(c.u8((c.u32((self + 0x108u)) + 0x2F4u))) != c.s32((self + 0x240u)))))
    {
        isSame = 0u;
    }
    pObj_2 = c.u32((self + 0x108u));
    {
        if (static_cast<int32_t>(c.u8((pObj_2 + 0x2F4u))) != 1)
        {
            t2 = 0u;
            goto end2;
        }
        t2 = 1u;
    }
end2:;
    if (((t2 != 0) && (static_cast<int32_t>(c.u8((c.u32((self + 0x108u)) + 0x2F5u))) != c.s32((self + 0x244u)))))
    {
        isSame = 0u;
    }
    pObj_3 = c.u32((self + 0x108u));
    {
        if (static_cast<int32_t>(c.u8((pObj_3 + 0x2F4u))) != 2)
        {
            t3 = 0u;
            goto end3;
        }
        t3 = 1u;
    }
end3:;
    if (((t3 != 0) && (static_cast<int32_t>(c.u8((c.u32((self + 0x108u)) + 0x2F6u))) != c.s32((self + 0x248u)))))
    {
        isSame = 0u;
    }
    pObj_4 = c.u32((self + 0x108u));
    {
        if (static_cast<int32_t>(c.u8((pObj_4 + 0x2F4u))) != 3)
        {
            t4 = 0u;
            goto end4;
        }
        t4 = 1u;
    }
end4:;
    if (((t4 != 0) && (static_cast<int32_t>(c.u8((c.u32((self + 0x108u)) + 0x2F7u))) != c.s32((self + 0x24Cu)))))
    {
        isSame = 0u;
    }
    if (!(isSame != 0))
    {
        c.call(0x302918u, 0x304D2Cu, {I(self)}); // espEmitter::kill
    }
    c.call(0x3029C0u, 0x304D34u, {I(self)}); // espEmitter::Move
done:
    return c.leave();
}

// createEmitter (func_00304D48)
template <class Env>
bool f304D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        c.call(0x302790u, 0x304D60u, {I(t1)}); // espEmitter::espEmitter
        t1 = static_cast<uint32_t>(c.v0());
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEmitter (InitObjectSetVtable_4FCF8_304D70)
template <class Env>
bool f304D70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x302790u, 0x304D8Cu, {I(t1)}); // espEmitter::espEmitter
            c.put32((t1 + 0xF0u), 0x44FCF8u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEmitter (InitObjectSetVtable_4FC98_304DB0)
template <class Env>
bool f304DB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x302790u, 0x304DCCu, {I(t1)}); // espEmitter::espEmitter
            c.put32((t1 + 0xF0u), 0x44FC98u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEmitter (InitObjectSetVtable_4FC38_304DF0)
template <class Env>
bool f304DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x302790u, 0x304E0Cu, {I(t1)}); // espEmitter::espEmitter
            c.put32((t1 + 0xF0u), 0x44FC38u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingletonD007865A8_304E38
template <class Env>
bool f304E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7865A8u) == 0)
    {
        c.call(0x2B6528u, 0x304E5Cu, {}); // GetOrInit_460D58_2B6528
        c.call(0x31EEA8u, 0x304E74u, {I(0x7865A8u), I(0x44FDB8u), I(0x460D58u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7865A8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00304ed0.c

// espEmitter01__tf
template <class Env>
bool f304ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7865B8u) == 0)
    {
        if (c.s32(0x7865A8u) == 0)
        {
            c.call(0x2B6528u, 0x304F10u, {}); // GetOrInit_460D58_2B6528
            c.call(0x31EEA8u, 0x304F28u, {I(0x7865A8u), I(0x44FDB8u), I(0x460D58u)}); // SetField_0_4_8_31EEA8
        }
        c.call(0x31EEA8u, 0x304F3Cu, {I(0x7865B8u), I(0x44FDC8u), I(0x7865A8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7865B8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/espEmitter.cpp

// espEmitter01::~espEmitter01 (espEmitter01__dtor)
template <class Env>
bool f304F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44FCF8u);
    c.call(0x3028E8u, 0x304F74u, {I(self), I(how)}); // espEmitter::~espEmitter
done:
    return c.leave();
}

// espEmitter01::initEsp (func_00304F80)
template <class Env>
bool f304F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // dir
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // a temporary
    uint32_t self{};
    uint32_t pEsp{};
    float radius{};
    float t1{};
    float vz{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    float length{};
    float t7{};
    float rate{};
    float s{};
    float s_2{};
    uint32_t t8{};
    float s_3{};
    __m128i g9{};
    float s_4{};
    float s_5{};
    uint32_t t10{};
    float s_6{};
    __m128i g11{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pEsp = static_cast<uint32_t>(c.arg(1));
    c.call(0x300E30u, 0x304FB0u, {I(self), I(pEsp)}); // espEmitter::initEsp
    radius = c.f32((c.u32((self + 0x100u)) + 0x248u));
    c.unset(o0, 0x40u);
    c.call(0x31D020u, 0x304FC4u, {}); // fRand1_1
    t1 = c.f0();
    c.call(0x147988u, 0x304FDCu, {I(o0)}, {(fmul(t1, 3.1415927f))}); // MtxInitRotY
    vz = radius;
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x30A2B0u, 0x305000u, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
    t6 = pEsp;
    c.unset(o2, 0x10u);
    c.unset(o3, 0x10u);
    c.call(0x2B6310u, 0x305010u, {I(o3), I(pEsp)}); // cNode::getLocalTranslation
    {
        {
            vf4 = c.quad(o1);
            c.putQuad(o4, vf4);
        }
        {
            vf4 = c.quad(o4);
            vf5 = c.quad(o3);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o4, vf4);
            t5 = o4;
        }
        {
            vf4 = c.quad(t5);
            c.putQuad(o2, vf4);
        }
    }
    c.call(0x2B6288u, 0x305040u, {I(t6), I(o2)}); // cNode::setLocalTranslation
    c.putF((o1 + 0x4u), c.f32((c.u32((self + 0x100u)) + 0x98u)));
    c.unset(o5, 0x10u);
    c.unset(o6, 0x10u);
    c.unset(o7, 0x10u);
    {
        {
            c.putQuad(o8, vf0);
        }
        c.call(0x101E28u, 0x305058u, {I(o1)}); // cVec::magnitude
        t7 = c.f0();
        length = t7;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o8, (fmul(c.f32(o1), rate)));
            c.putF((o8 + 0x4u), (fmul(c.f32((o1 + 0x4u)), rate)));
            c.putF((o8 + 0x8u), (fmul(c.f32((o1 + 0x8u)), rate)));
            c.putF((o8 + 0xCu), c.f32((o1 + 0xCu)));
        }
        {
            vf4 = c.quad(o8);
            c.putQuad(o7, vf4);
        }
    }
    s = c.f32((c.u32((self + 0x100u)) + 0xA0u));
    {
        {
            vf4 = c.quad(o7);
            c.putQuad(o9, vf4);
        }
        s_2 = s;
        {
            s_3 = s_2;
            {
                vf4 = c.quad(o9);
                g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                vf5 = hold(_mm_castsi128_ps(g9));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o9, vf4);
            }
            t8 = o9;
        }
        {
            vf4 = c.quad(t8);
            c.putQuad(o6, vf4);
        }
    }
    s_4 = c.f32((c.u32((self + 0x100u)) + 0x24Cu));
    {
        {
            vf4 = c.quad(o6);
            c.putQuad(o10, vf4);
        }
        s_5 = s_4;
        {
            s_6 = s_5;
            {
                vf4 = c.quad(o10);
                g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                vf5 = hold(_mm_castsi128_ps(g11));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o10, vf4);
            }
            t10 = o10;
        }
        {
            vf4 = c.quad(t10);
            c.putQuad(o5, vf4);
        }
    }
    self_2 = pEsp;
    {
        c.putF((self_2 + 0x124u), c.f32(o5));
        c.putF((self_2 + 0x128u), c.f32((o5 + 0x4u)));
        c.putF((self_2 + 0x12Cu), c.f32((o5 + 0x8u)));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001f7bd8.c

// espEmitter02__tf
template <class Env>
bool f305148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7865C8u) == 0)
    {
        if (c.s32(0x7865A8u) == 0)
        {
            c.call(0x2B6528u, 0x305188u, {}); // GetOrInit_460D58_2B6528
            c.call(0x31EEA8u, 0x3051A0u, {I(0x7865A8u), I(0x44FDB8u), I(0x460D58u)}); // SetField_0_4_8_31EEA8
        }
        c.call(0x31EEA8u, 0x3051B4u, {I(0x7865C8u), I(0x44FDD8u), I(0x7865A8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7865C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/espEmitter.cpp

// espEmitter02::~espEmitter02 (InitObjVtableFC98_3051D8)
template <class Env>
bool f3051D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44FC98u);
    c.call(0x3028E8u, 0x3051F4u, {I(self), I(how)}); // espEmitter::~espEmitter
done:
    return c.leave();
}

// ---- src/cod/001f7bd8.c

// espEmitter03__tf
template <class Env>
bool f305200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7865D8u) == 0)
    {
        if (c.s32(0x7865A8u) == 0)
        {
            c.call(0x2B6528u, 0x305240u, {}); // GetOrInit_460D58_2B6528
            c.call(0x31EEA8u, 0x305258u, {I(0x7865A8u), I(0x44FDB8u), I(0x460D58u)}); // SetField_0_4_8_31EEA8
        }
        c.call(0x31EEA8u, 0x30526Cu, {I(0x7865D8u), I(0x44FDE8u), I(0x7865A8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7865D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/espEmitter.cpp

// espEmitter03::~espEmitter03 (InitObjVtableFC38_305290)
template <class Env>
bool f305290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44FC38u);
    c.call(0x3028E8u, 0x3052ACu, {I(self), I(how)}); // espEmitter::~espEmitter
done:
    return c.leave();
}

// ---- ntb/src/espFF.cpp

// espFF::~espFF (InitObjVtableFDF8_3052C0)
template <class Env>
bool f3052C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44FDF8u);
    c.call(0x2FBE28u, 0x3052DCu, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// espFF::Move (func_003052E8)
template <class Env>
bool f3052E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBE88u, 0x3052F8u, {I(self)}); // espBase::Move
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// espFF__tf
template <class Env>
bool f305308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7865E8u) == 0)
    {
        c.call(0x300148u, 0x30532Cu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x305344u, {I(0x7865E8u), I(0x44FE88u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7865E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/espSys.cpp

// EFF_DATA::set (func_00305358)
template <class Env>
bool f305358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFile{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pFile = static_cast<uint32_t>(c.arg(1));
    c.call(0x31CCF0u, 0x30538Cu, {I(pFile), I(0x44FEA0u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x4u), t1);
    c.call(0x31CCF0u, 0x3053A0u, {I(pFile), I(0x44FEA0u), I(1u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    c.put32(self, t2);
done:
    return c.leave();
}

// getEffTypeString (getEffTypeString)
template <class Env>
bool f3053C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pText{};
    uint32_t type{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    pText = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(type) < 7)
    {
        switch (static_cast<int32_t>(type))
        {
            case 0:;
            t1 = pText;
            c.copy(t1, 0x44FEA8u, 9u);
            break;
            case 1:;
            t2 = pText;
            c.copy(t2, 0x44FEB8u, 9u);
            break;
            case 2:;
            t3 = pText;
            c.copy(t3, 0x44FEC8u, 9u);
            break;
            case 3:;
            t4 = pText;
            c.copy(t4, 0x44FED8u, 8u);
            break;
            case 4:;
            t5 = pText;
            c.copy(t5, 0x44FEE0u, 10u);
            break;
            case 5:;
            t6 = pText;
            c.copy(t6, 0x44FEF0u, 12u);
            break;
            case 6:;
            t7 = pText;
            c.copy(t7, 0x44FF00u, 10u);
            break;
            default:;
            c.call(0x3A6C58u, 0x305534u, {I(pText), I(0x44FF10u), I(static_cast<int32_t>(type))}); // sprintf
            break;
        }
    }
    else
    {
        if (static_cast<int32_t>(type) < 8)
        {
            c.call(0x3A6C58u, 0x305558u, {I(pText), I(0x44FF20u), I((sub(static_cast<int32_t>(type), 7)))}); // sprintf
        }
        else
        {
            if (static_cast<int32_t>(type) < 72)
            {
                c.call(0x3A6C58u, 0x30557Cu, {I(pText), I(0x44FF30u), I((sub(static_cast<int32_t>(type), 8)))}); // sprintf
            }
            else
            {
                if (static_cast<int32_t>(type) == 72)
                {
                    c.call(0x3A6C58u, 0x3055A0u, {I(pText), I(0x44FF40u)}); // sprintf
                }
                else
                {
                    if (static_cast<int32_t>(type) < 88)
                    {
                        c.call(0x3A6C58u, 0x3055C0u, {I(pText), I(0x44FF50u), I((sub(static_cast<int32_t>(type), 72)))}); // sprintf
                    }
                    else
                    {
                        if (static_cast<int32_t>(type) < 344)
                        {
                            c.call(0x3A6C58u, 0x3055E4u, {I(pText), I(0x44FF60u), I((sub(static_cast<int32_t>(type), 88)))}); // sprintf
                        }
                        else
                        {
                            if (static_cast<int32_t>(type) < 600)
                            {
                                c.call(0x3A6C58u, 0x305608u, {I(pText), I(0x44FF70u), I((sub(static_cast<int32_t>(type), 344)))}); // sprintf
                            }
                            else
                            {
                                if (static_cast<int32_t>(type) < 856)
                                {
                                    c.call(0x3A6C58u, 0x30562Cu, {I(pText), I(0x44FF80u), I((sub(static_cast<int32_t>(type), 600)))}); // sprintf
                                }
                                else
                                {
                                    if (static_cast<int32_t>(type) < 1112)
                                    {
                                        c.call(0x3A6C58u, 0x305650u, {I(pText), I(0x44FF90u), I((sub(static_cast<int32_t>(type), 856)))}); // sprintf
                                    }
                                    else
                                    {
                                        if (static_cast<int32_t>(type) < 1240)
                                        {
                                            c.call(0x3A6C58u, 0x305674u, {I(pText), I(0x44FFA0u), I((sub(static_cast<int32_t>(type), 1112)))}); // sprintf
                                        }
                                        else
                                        {
                                            if (static_cast<int32_t>(type) == 1240)
                                            {
                                                c.call(0x3A6C58u, 0x305698u, {I(pText), I(0x44FFB0u)}); // sprintf
                                            }
                                            else
                                            {
                                                if (static_cast<int32_t>(type) == 1241)
                                                {
                                                    c.call(0x3A6C58u, 0x3056B8u, {I(pText), I(0x44FFC0u)}); // sprintf
                                                }
                                                else
                                                {
                                                    if (static_cast<int32_t>(type) == 1242)
                                                    {
                                                        c.call(0x3A6C58u, 0x3056D8u, {I(pText), I(0x44FFD0u)}); // sprintf
                                                    }
                                                    else
                                                    {
                                                        if (static_cast<int32_t>(type) == 1243)
                                                        {
                                                            c.call(0x3A6C58u, 0x3056F8u, {I(pText), I(0x44FFE0u)}); // sprintf
                                                        }
                                                        else
                                                        {
                                                            if (static_cast<int32_t>(type) == 1248)
                                                            {
                                                                c.call(0x3A6C58u, 0x305718u, {I(pText), I(0x44FFF0u)}); // sprintf
                                                            }
                                                            else
                                                            {
                                                                if (static_cast<int32_t>(type) == 1249)
                                                                {
                                                                    c.call(0x3A6C58u, 0x305738u, {I(pText), I(0x450000u)}); // sprintf
                                                                }
                                                                else
                                                                {
                                                                    c.call(0x3A6C58u, 0x30574Cu, {I(pText), I(0x450010u), I(static_cast<int32_t>(type))}); // sprintf
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// espSys::effDataRegist (espSys_effDataRegist)
template <class Env>
bool f305758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t pFile{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    pFile = static_cast<uint32_t>(c.arg(2));
    c.call(0x305908u, 0x305768u, {I(self), I(type), I(pFile)}); // espSys::addSlot
done:
    return c.leave();
}

// espSys::effDataRelease (espSys_effDataRelease)
template <class Env>
bool f305778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    c.call(0x3059A8u, 0x305788u, {I(self), I(type), I(0)}); // espSys::releaseSlot
done:
    return c.leave();
}

// espSys::clearSlot (func_003057A0)
template <class Env>
bool f3057A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x40u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = (self + i * 16u);
            {
                c.put32(self_2, 5u);
                c.put32((self_2 + 0x4u), 0x0u);
                c.put32((self_2 + 0x8u), 0x0u);
                c.put32((self_2 + 0xCu), 0);
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// EFF_DATA_SLOT::add (func_003057D0)
template <class Env>
bool f3057D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t pFile{};
    uint32_t pModel{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    pFile = static_cast<uint32_t>(c.arg(2));
    c.put32(self, type);
    if (c.s32((self + 0xCu)) == 0)
    {
        c.call(0x305358u, 0x305808u, {I((self + 0x4u)), I(pFile)}); // EFF_DATA::set
        c.call(0x31CCF0u, 0x30581Cu, {I(pFile), I(0x450048u), I(0u)}); // SearchData
        t1 = static_cast<uint32_t>(c.v0());
        pModel = t1;
        if (pModel != 0)
        {
            c.call(0x306AF0u, 0x305834u, {I(0x741DC8u), I(static_cast<int32_t>(type)), I(pModel)}); // cEspModel::addFile
        }
    }
    c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
done:
    return c.leave();
}

// EFF_DATA_SLOT::release (func_00305858)
template <class Env>
bool f305858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isAll{};
    int32_t cnt{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    isAll = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xCu), sub(c.s32((self + 0xCu)), 1));
    cnt = c.s32((self + 0xCu));
    if (isAll == 1)
    {
        cnt = 0;
    }
    if (cnt <= 0)
    {
        if (cnt == 0)
        {
            c.call(0x306BB0u, 0x30589Cu, {I(0x741DC8u), I(static_cast<int32_t>(c.u32(self)))}); // cEspModel::removeFile
            c.call(0x3062A8u, 0x3058A8u, {I(c.u32(self)), I(2)}); // KillEffectOfType
            {
                c.put32(self, 5u);
                c.put32((self + 0x4u), 0x0u);
                c.put32((self + 0x8u), 0x0u);
                c.put32((self + 0xCu), 0);
            }
            result = 1;
            goto done;
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// espSys::getSlot (func_003058D8)
template <class Env>
bool f3058D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x40u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u32((self + i * 16u))) == static_cast<int32_t>(type))
            {
                result = (self + i * 16u);
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// espSys::addSlot (func_00305908)
template <class Env>
bool f305908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t pFile{};
    uint32_t pSlot{};
    uint32_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    pFile = static_cast<uint32_t>(c.arg(2));
    c.call(0x3058D8u, 0x30592Cu, {I(self), I(type)}); // espSys::getSlot
    t1 = static_cast<uint32_t>(c.v0());
    pSlot = t1;
    if (pSlot != 0)
    {
        c.put32((pSlot + 0xCu), add(c.s32((pSlot + 0xCu)), 1));
    }
    else
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 0x40u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (static_cast<int32_t>(c.u32((self + i * 16u))) == 5)
                {
                    c.call(0x3057D0u, 0x30598Cu, {I((self + i * 16u)), I(type), I(pFile)}); // EFF_DATA_SLOT::add
                    result = 1;
                    goto done;
                }
            }
            i = i + 1u;
        }
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// espSys::releaseSlot (FindAndForwardEntry_3059A8)
template <class Env>
bool f3059A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // text
    uint32_t self{};
    uint32_t type{};
    int32_t isAll{};
    int32_t ret{};
    uint32_t pSlot{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    isAll = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(type) == 5)
    {
        ret = 0;
    }
    else
    {
        c.call(0x3058D8u, 0x3059D8u, {I(self), I(type)}); // espSys::getSlot
        t1 = static_cast<uint32_t>(c.v0());
        pSlot = t1;
        if (pSlot == 0x0u)
        {
            c.unset(o0, 0x10u);
            c.call(0x3053C0u, 0x3059ECu, {I(o0), I(type)}); // getEffTypeString
            ret = 0;
        }
        else
        {
            c.call(0x305858u, 0x3059FCu, {I(pSlot), I(isAll)}); // EFF_DATA_SLOT::release
            t2 = static_cast<int32_t>(c.v0());
            ret = t2;
        }
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// espSys::espSys (espSys__ctor)
template <class Env>
bool f305A18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x424u), 0x450080u);
    c.putF((self + 0x420u), 1.0f);
done:
    c.returnI(self);
    return c.leave();
}

// espSys::~espSys (espSys__dtor)
template <class Env>
bool f305A38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x424u), 0x450080u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x305A5Cu, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// espSys::roomInit (func_00305A68)
template <class Env>
bool f305A68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFile{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x41Cu), 0u);
    c.call(0x300830u, 0x305A84u, {}); // EmitterAllKill
    c.call(0x2FB998u, 0x305A8Cu, {}); // EspAllKill
    c.call(0x3057A0u, 0x305A94u, {I(self)}); // espSys::clearSlot
    c.call(0x305BC0u, 0x305A9Cu, {I(self)}); // espSys::clearSst
    c.call(0x306A88u, 0x305AA8u, {I(0x741DC8u)}); // cEspModel::init
    c.call(0x305758u, 0x305AC8u, {I(self), I(0u), I((c.u32((c.u32(0x7479F0u) + 0x14u)) + c.u32(0x7479F0u)))}); // espSys::effDataRegist
    c.call(0x305758u, 0x305AE0u, {I(self), I(0x58u), I((c.u32((c.u32(0x7479F0u) + 0x1Cu)) + c.u32(0x7479F0u)))}); // espSys::effDataRegist
    c.call(0x305758u, 0x305AF8u, {I(self), I(4u), I((c.u32((c.u32(0x7479F0u) + 0x14u)) + c.u32(0x7479F0u)))}); // espSys::effDataRegist
    c.call(0x31CCF0u, 0x305B0Cu, {I(c.u32(0x747A4Cu)), I(0x450068u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pFile = t1;
    if (pFile != 0)
    {
        c.call(0x305758u, 0x305B20u, {I(self), I(1u), I(pFile)}); // espSys::effDataRegist
    }
    c.call(0x31CCF0u, 0x305B34u, {I(c.u32(0x747A4Cu)), I(0x450070u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    pFile = t2;
    if (pFile != 0)
    {
        c.call(0x305C10u, 0x305B44u, {I(self), I(pFile)}); // espSys::setSst
    }
    c.call(0x31CCF0u, 0x305B58u, {I(c.u32(0x747A4Cu)), I(0x450078u), I(0u)}); // SearchData
    t3 = static_cast<uint32_t>(c.v0());
    pFile = t3;
    if (pFile != 0)
    {
        c.call(0x305C18u, 0x305B6Cu, {I(self), I(pFile)}); // espSys::setArea
    }
    c.call(0x306D18u, 0x305B78u, {I(0x743250u)}); // cEspVecPool::init
done:
    return c.leave();
}

// espSys::roomExit (func_00305B90)
template <class Env>
bool f305B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x300830u, 0x305BA0u, {}); // EmitterAllKill
    c.call(0x2FB998u, 0x305BA8u, {}); // EspAllKill
done:
    return c.leave();
}

// espSys::clearSst (func_00305BC0)
template <class Env>
bool f305BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x414u), 0);
    c.put32((self + 0x400u), 0x0u);
    c.put32((self + 0x404u), 0x0u);
    c.put32((self + 0x408u), 0xFFFFFFFFu);
    c.put32((self + 0x40Cu), 0xFFFFFFFFu);
done:
    return c.leave();
}

// espSys::sstClearSetFlag (espSys_sstClearSetFlag)
template <class Env>
bool f305BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x306330u, 0x305BFCu, {I(64), I(2)}); // KillEffectOfFlag
    c.put32((self + 0x414u), 0);
done:
    return c.leave();
}

// espSys::setSst (func_00305C10)
template <class Env>
bool f305C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFile{};
    self = static_cast<uint32_t>(c.arg(0));
    pFile = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x400u), pFile);
done:
    return c.leave();
}

// espSys::setArea (func_00305C18)
template <class Env>
bool f305C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFile{};
    self = static_cast<uint32_t>(c.arg(0));
    pFile = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x404u), pFile);
done:
    return c.leave();
}

// espSys::checkArea (func_00305C20)
template <class Env>
bool f305C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t isIn{};
    uint8_t t5{};
    uint32_t pBlock{};
    uint32_t self_2{};
    uint32_t t6{};
    uint8_t isDark{};
    uint8_t t7{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pInfo{};
    uint32_t self_3{};
    int32_t no{};
    uint32_t t8{};
    int32_t no_2{};
    int32_t bit{};
    int32_t areaBit{};
    int32_t isOff{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x418u), 0);
    if (c.u32((self + 0x404u)) != 0)
    {
        c.put32((self + 0x410u), 0);
        {
            c.putQuad(o0, vf0);
        }
        c.unset(o1, 0x10u);
        c.call(0x2DB6B0u, 0x305C68u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        t2 = c.u32((t1 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t2 + 0x84u)), 0x305C7Cu, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x80u))))}); // getPos__8cGameObj
        t3 = static_cast<uint32_t>(c.v0());
        {
            vf4 = c.quad(t3);
            c.putQuad(o1, vf4);
        }
        {
            if (o0 != o1)
            {
                c.putF(o0, c.f32(o1));
                c.putF((o0 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t4 = o0;
        }
        c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 0.5f));
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.u32(c.u32((self + 0x404u))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1F83E8u, 0x305CE8u, {I(((c.u32((self + 0x404u)) + i * 80u) + 0x30u)), I(o0)}); // cArea::HitCheck
                t5 = static_cast<uint8_t>(c.v0());
                isIn = static_cast<int32_t>(t5);
                if ((((!((c.s32(((c.u32((self + 0x404u)) + i * 80u) + 0x14u)) & 2) != 0)) && (isIn == 1)) || (((c.s32(((c.u32((self + 0x404u)) + i * 80u) + 0x14u)) & 2) != 0) && (isIn == 0))))
                {
                    c.put32((self + 0x410u), c.s32((self + 0x410u)) | (shl(1, (static_cast<uint32_t>(static_cast<int32_t>(c.u8(((c.u32((self + 0x404u)) + i * 80u) + 0x12u)))) & 31u))));
                }
                if (((!((c.s32(((c.u32((self + 0x404u)) + i * 80u) + 0x14u)) & 2) != 0)) && (isIn == 1)))
                {
                    if ((c.s32(((c.u32((self + 0x404u)) + i * 80u) + 0x14u)) & 1) != 0)
                    {
                        c.put32((self + 0x418u), 1);
                    }
                }
            }
            i = i + 1u;
        }
    }
    if (c.u32((self + 0x400u)) != 0)
    {
        self_2 = c.u32((self + 0x400u));
        {
            t6 = (self_2 + static_cast<uint32_t>((add(c.s32(((self_2 + static_cast<uint32_t>(0) * 4u) + 0x10u)), 16))));
        }
        pBlock = t6;
        c.call(0x291FC0u, 0x305DA0u, {I(0x5864F0u)}); // cEmManage::DarkWorldCk
        t7 = static_cast<uint8_t>(c.v0());
        isDark = t7;
        i_2 = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < c.u32((pBlock + 0x4u)))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                self_3 = pBlock;
                no = static_cast<int32_t>(i_2);
                {
                    t8 = (self_3 + static_cast<uint32_t>((add(c.s32(((self_3 + static_cast<uint32_t>(no) * 4u) + 0x10u)), 16))));
                }
                pInfo = t8;
                no_2 = static_cast<int32_t>(c.u16(pInfo));
                bit = (shl(1, (static_cast<uint32_t>(no_2) & 31u)));
                areaBit = (shl(1, (static_cast<uint32_t>(static_cast<int32_t>(c.u16((pInfo + 0x2u)))) & 31u)));
                if (!(isDark != 0))
                {
                    isOff = (static_cast<int32_t>(c.u16((pInfo + 0x4u))) & 1);
                }
                else
                {
                    isOff = (static_cast<int32_t>(c.u16((pInfo + 0x4u))) & 2);
                }
                if ((((isOff != 0) || (!((c.u32((self + 0x408u)) & static_cast<uint32_t>(bit)) != 0))) || ((static_cast<int32_t>(c.u16((pInfo + 0x2u))) != 0xFFFF) && ((!((c.u32((self + 0x40Cu)) & static_cast<uint32_t>(areaBit)) != 0)) || (!((c.s32((self + 0x410u)) & areaBit) != 0))))))
                {
                    c.call(0x305F58u, 0x305E38u, {I(self), I(no_2)}); // espSys::stopSst
                }
                else
                {
                    c.call(0x305E88u, 0x305E48u, {I(self), I(no_2)}); // espSys::startSst
                }
            }
            i_2 = i_2 + 1u;
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// espSys::startSst (func_00305E88)
template <class Env>
bool f305E88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    uint32_t self{};
    int32_t no{};
    int32_t bit{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    bit = (shl(1, (static_cast<uint32_t>(no) & 31u)));
    if (!((c.s32((self + 0x414u)) & bit) != 0))
    {
        c.put32((self + 0x414u), c.s32((self + 0x414u)) | bit);
        c.unset(o0, 0x80u);
        {
            {
                c.putF(o0, 1.0f);
                c.putF((o0 + 0x4u), 1.0f);
                c.putF((o0 + 0x8u), 1.0f);
                c.putF((o0 + 0xCu), 1.0f);
            }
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
                c.putF(self_4, 1.0f);
                c.putF((self_4 + 0x4u), 1.0f);
                c.putF((self_4 + 0x8u), 1.0f);
                c.putF((self_4 + 0xCu), 1.0f);
            }
            c.putF((o0 + 0x40u), 1.0f);
            c.put32((o0 + 0x44u), 0);
            c.put32((o0 + 0x48u), 0);
            c.put8((o0 + 0x4Cu), (-1));
            c.put8((o0 + 0x4Du), 0u);
            c.put8((o0 + 0x4Eu), 0u);
            c.put8((o0 + 0x4Fu), 0xFFu);
            c.put32((o0 + 0x50u), 0x0u);
            self_5 = (o0 + 0x60u);
            {
                c.putQuad(self_5, vf0);
            }
            c.put16((o0 + 0x70u), 0u);
            c.put16((o0 + 0x72u), 0u);
            c.put8((o0 + 0x74u), 0u);
            c.put32((o0 + 0x78u), 0x0u);
        }
        c.put32((o0 + 0x48u), c.s32((o0 + 0x48u)) | 64);
        c.call(0x306528u, 0x305F48u, {I(3u), I(static_cast<uint32_t>(no)), I(0x0u), I(o0), I((add(no, 0x2200))), I(0xFFFFFFFFu)}); // SetEffect
    }
done:
    return c.leave();
}

// espSys::stopSst (func_00305F58)
template <class Env>
bool f305F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t bit{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    bit = (shl(1, (static_cast<uint32_t>(no) & 31u)));
    if ((c.s32((self + 0x414u)) & bit) != 0)
    {
        c.put32((self + 0x414u), c.s32((self + 0x414u)) & (~bit));
        c.call(0x306200u, 0x305F94u, {I(0x0u), I((add(no, 0x2200))), I(2u)}); // KillEffect
    }
done:
    return c.leave();
}

// espSys::getSst (func_00305FB0)
template <class Env>
bool f305FB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t result{};
    uint32_t pInfo{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t pData{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_4{};
    int32_t no_2{};
    uint32_t t3{};
    uint32_t self_5{};
    int32_t no_3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (c.u32((self + 0x400u)) == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    self_2 = c.u32((self + 0x400u));
    {
        t1 = (self_2 + static_cast<uint32_t>((add(c.s32(((self_2 + static_cast<uint32_t>(0) * 4u) + 0x10u)), 16))));
    }
    pInfo = t1;
    self_3 = c.u32((self + 0x400u));
    {
        t2 = (self_3 + static_cast<uint32_t>((add(c.s32(((self_3 + static_cast<uint32_t>(1) * 4u) + 0x10u)), 16))));
    }
    pData = t2;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((pInfo + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_4 = pInfo;
            no_2 = static_cast<int32_t>(i);
            {
                t3 = (self_4 + static_cast<uint32_t>((add(c.s32(((self_4 + static_cast<uint32_t>(no_2) * 4u) + 0x10u)), 16))));
            }
            if (static_cast<int32_t>(c.u16(t3)) == no)
            {
                self_5 = pData;
                no_3 = static_cast<int32_t>(i);
                {
                    t4 = (self_5 + static_cast<uint32_t>((add(c.s32(((self_5 + static_cast<uint32_t>(no_3) * 4u) + 0x10u)), 16))));
                }
                result = t4;
                c.loop();
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// espSys::getEst (func_00306030)
template <class Env>
bool f306030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    int32_t no{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t pSlot{};
    uint32_t t2{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    if (type == 3)
    {
        c.call(0x305FB0u, 0x306050u, {I(self), I(no)}); // espSys::getSst
        t1 = static_cast<uint32_t>(c.v0());
        result = t1;
        goto done;
    }
    c.call(0x3058D8u, 0x306060u, {I(self), I(static_cast<uint32_t>(type))}); // espSys::getSlot
    t2 = static_cast<uint32_t>(c.v0());
    pSlot = t2;
    if (pSlot == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    pTable = c.u32((pSlot + 0x4u));
    if (((pTable == 0x0u) || ((sub(no, 1)) >= c.s32(pTable))))
    {
        result = 0x0u;
        goto done;
    }
    result = ((c.s32((pTable + static_cast<uint32_t>(no) * 4u)) != 0) ? static_cast<uint32_t>((add(c.s32((pTable + static_cast<uint32_t>(no) * 4u)), static_cast<int32_t>(pTable)))) : 0x0u);
done:
    c.returnI(result);
    return c.leave();
}

// espSys::getEffT32Addr (espSys_getEffT32Addr)
template <class Env>
bool f3060B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    int32_t no{};
    int32_t result{};
    uint32_t t1{};
    uint32_t pSlot{};
    uint32_t t2{};
    uint32_t pTable{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(type) == 72)
    {
        c.call(0x2ACDC8u, 0x3060D8u, {I(c.u32(0x3C2388u)), I(1u), I(static_cast<uint32_t>(no))}); // cIDManager::getTexAddr
        t1 = static_cast<uint32_t>(c.v0());
        result = static_cast<int32_t>(t1);
        goto done;
    }
    c.call(0x3058D8u, 0x3060E8u, {I(self), I(type)}); // espSys::getSlot
    t2 = static_cast<uint32_t>(c.v0());
    pSlot = t2;
    if (pSlot == 0x0u)
    {
        result = 0;
        goto done;
    }
    pTable = c.u32((pSlot + 0x8u));
    if (((pTable == 0x0u) || (no >= c.s32(pTable))))
    {
        result = 0;
        goto done;
    }
    result = ((c.s32((pTable + static_cast<uint32_t>((add(no, 1))) * 4u)) != 0) ? (add(c.s32((pTable + static_cast<uint32_t>((add(no, 1))) * 4u)), static_cast<int32_t>(pTable))) : 0);
done:
    c.returnI(result);
    return c.leave();
}

// KillScenarioEffect (func_00306140)
template <class Env>
bool f306140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FB7B0u, 0x306150u, {I(32)}); // KillEspOfFlag
    c.call(0x300C00u, 0x30615Cu, {I(32), I(1)}); // KillEmitterOfFlag
done:
    return c.leave();
}

// KillEffect (KillEffect_306168)
template <class Env>
bool f306168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t type{};
    uint32_t id{};
    uint32_t mode{};
    type = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    mode = static_cast<uint32_t>(c.arg(2));
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        c.call(0x300D20u, 0x3061BCu, {I(type), I(id)}); // KillEmitter
        break;
        case 1:;
        c.call(0x2FB898u, 0x3061D0u, {I(type), I(id)}); // KillEsp
        break;
        case 2:;
        c.call(0x2FB898u, 0x3061E0u, {I(type), I(id)}); // KillEsp
        c.call(0x300D20u, 0x3061ECu, {I(type), I(id)}); // KillEmitter
        break;
    }
done:
    return c.leave();
}

// KillEffect (KillEffect)
template <class Env>
bool f306200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pOwner{};
    int32_t ownerId{};
    uint32_t mode{};
    pOwner = static_cast<uint32_t>(c.arg(0));
    ownerId = static_cast<int32_t>(c.arg(1));
    mode = static_cast<uint32_t>(c.arg(2));
    if (((pOwner == 0x0u) && (ownerId == (-1))))
    {
        goto done;
    }
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        c.call(0x3009F8u, 0x306264u, {I(pOwner), I(ownerId)}); // KillEmitterOf
        break;
        case 1:;
        c.call(0x2FB5C0u, 0x306278u, {I(pOwner), I(ownerId)}); // KillEspOf
        break;
        case 2:;
        c.call(0x2FB5C0u, 0x306288u, {I(pOwner), I(ownerId)}); // KillEspOf
        c.call(0x3009F8u, 0x306294u, {I(pOwner), I(ownerId)}); // KillEmitterOf
        break;
    }
done:
    return c.leave();
}

// KillEffectOfType (Effect_killByMode)
template <class Env>
bool f3062A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t type{};
    int32_t mode{};
    type = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    switch (mode)
    {
        case 0:;
        c.call(0x300AE8u, 0x3062F4u, {I(type), I(0)}); // KillEmitterOfType
        break;
        case 1:;
        c.call(0x2FB6C8u, 0x306304u, {I(type)}); // KillEspOfType
        break;
        case 2:;
        c.call(0x2FB6C8u, 0x306314u, {I(type)}); // KillEspOfType
        c.call(0x300AE8u, 0x306320u, {I(type), I(0)}); // KillEmitterOfType
        break;
    }
done:
    return c.leave();
}

// KillEffectOfFlag (Effect_killByModeB)
template <class Env>
bool f306330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t flag{};
    int32_t mode{};
    flag = static_cast<int32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    switch (mode)
    {
        case 0:;
        c.call(0x300C00u, 0x30637Cu, {I(flag), I(1)}); // KillEmitterOfFlag
        break;
        case 1:;
        c.call(0x2FB7B0u, 0x30638Cu, {I(flag)}); // KillEspOfFlag
        break;
        case 2:;
        c.call(0x2FB7B0u, 0x30639Cu, {I(flag)}); // KillEspOfFlag
        c.call(0x300C00u, 0x3063A8u, {I(flag), I(1)}); // KillEmitterOfFlag
        break;
    }
done:
    return c.leave();
}

// VanishEffect (KillEffectWithFlag)
template <class Env>
bool f3063B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pOwner{};
    int32_t ownerId{};
    int32_t mode{};
    uint8_t frame{};
    pOwner = static_cast<uint32_t>(c.arg(0));
    ownerId = static_cast<int32_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    frame = static_cast<uint8_t>(c.arg(3));
    if (((pOwner == 0x0u) && (ownerId == (-1))))
    {
        goto done;
    }
    switch (mode)
    {
        case 0:;
        c.call(0x3009F8u, 0x306420u, {I(pOwner), I(ownerId)}); // KillEmitterOf
        break;
        case 1:;
        c.call(0x2FBA60u, 0x306438u, {I(pOwner), I(ownerId), I8(frame)}); // VanishEspOf
        break;
        case 2:;
        c.call(0x2FBA60u, 0x30644Cu, {I(pOwner), I(ownerId), I8(frame)}); // VanishEspOf
        c.call(0x3009F8u, 0x306458u, {I(pOwner), I(ownerId)}); // KillEmitterOf
        break;
    }
done:
    return c.leave();
}

// VanishEffect (VanishEffect)
template <class Env>
bool f306470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t type{};
    uint32_t id{};
    uint32_t mode{};
    uint8_t frame{};
    uint8_t isOthers{};
    type = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    mode = static_cast<uint32_t>(c.arg(2));
    frame = static_cast<uint8_t>(c.arg(3));
    isOthers = static_cast<uint8_t>(c.arg(4));
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        c.call(0x300AE8u, 0x3064C8u, {I(type), I(static_cast<int32_t>(isOthers))}); // KillEmitterOfType
        break;
        case 1:;
        c.call(0x2FBB78u, 0x3064E0u, {I(type), I(id), I8(frame), I(static_cast<int32_t>(isOthers))}); // VanishEsp
        break;
        case 2:;
        c.call(0x2FBB78u, 0x3064F4u, {I(type), I(id), I8(frame), I(static_cast<int32_t>(isOthers))}); // VanishEsp
        c.call(0x300AE8u, 0x306500u, {I(type), I(static_cast<int32_t>(isOthers))}); // KillEmitterOfType
        break;
    }
done:
    return c.leave();
}

// SetEffect (SetEffect)
template <class Env>
bool f306528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // text
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // param
    uint32_t type{};
    uint32_t id{};
    uint32_t pObj{};
    uint32_t pParam{};
    int32_t ownerId{};
    uint32_t pOwner{};
    int32_t result{};
    uint32_t pFile{};
    uint32_t t1{};
    uint32_t pHead{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint8_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    type = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    pObj = static_cast<uint32_t>(c.arg(2));
    pParam = static_cast<uint32_t>(c.arg(3));
    ownerId = static_cast<int32_t>(c.arg(4));
    pOwner = static_cast<uint32_t>(c.arg(5));
    if ((((c.u32(0x747A78u) & 0x10000000u) != 0) || ((static_cast<int32_t>(id) == 0) && (static_cast<int32_t>(type) != 3))))
    {
        result = 1;
        goto done;
    }
    if (pOwner == 0xFFFFFFFFu)
    {
        pOwner = pObj;
    }
    c.call(0x306030u, 0x3065A8u, {I(0x7419A0u), I(static_cast<int32_t>(type)), I(static_cast<int32_t>(id))}); // espSys::getEst
    t1 = static_cast<uint32_t>(c.v0());
    pFile = t1;
    if (pFile == 0x0u)
    {
        c.unset(o0, 0x10u);
        c.call(0x3053C0u, 0x3065C0u, {I(o0), I(type)}); // getEffTypeString
        result = 0;
        goto done;
    }
    pHead = pFile;
    pFile = pFile + 16u;
    if (c.s32(pHead) != 0x545345)
    {
        result = 0;
        goto done;
    }
    c.unset(o1, 0x80u);
    {
        {
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        self = (o1 + 0x10u);
        {
            c.putQuad(self, vf0);
        }
        self_2 = (o1 + 0x20u);
        {
            c.putQuad(self_2, vf0);
        }
        self_3 = (o1 + 0x30u);
        {
            c.putF(self_3, 1.0f);
            c.putF((self_3 + 0x4u), 1.0f);
            c.putF((self_3 + 0x8u), 1.0f);
            c.putF((self_3 + 0xCu), 1.0f);
        }
        c.putF((o1 + 0x40u), 1.0f);
        c.put32((o1 + 0x44u), 0);
        c.put32((o1 + 0x48u), 0);
        c.put8((o1 + 0x4Cu), (-1));
        c.put8((o1 + 0x4Du), 0u);
        c.put8((o1 + 0x4Eu), 0u);
        c.put8((o1 + 0x4Fu), 0xFFu);
        c.put32((o1 + 0x50u), 0x0u);
        self_4 = (o1 + 0x60u);
        {
            c.putQuad(self_4, vf0);
        }
        c.put16((o1 + 0x70u), 0u);
        c.put16((o1 + 0x72u), 0u);
        c.put8((o1 + 0x74u), 0u);
        c.put32((o1 + 0x78u), 0x0u);
    }
    if (pParam == 0x0u)
    {
        pParam = o1;
    }
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A84u)) >> 6) & UINT64_C(0x1)) != 0);
    }
    if (((t2 != 0) && (static_cast<int32_t>(type) != 3)))
    {
        c.put32((pParam + 0x48u), c.s32((pParam + 0x48u)) | 2);
    }
    c.call(0x3066D0u, 0x3066ACu, {I(static_cast<uint32_t>(c.s32((pHead + 0x4u)))), I(pFile), I(pObj), I(pOwner), I(pParam), I(static_cast<int32_t>(type)), I(ownerId), I16(static_cast<uint16_t>(id))}); // createEmitters
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
done:
    c.returnI(result);
    return c.leave();
}

// createEmitters (func_003066D0)
template <class Env>
bool f3066D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t num{};
    uint32_t pEst{};
    uint32_t pObj{};
    uint32_t pOwner{};
    uint32_t pParam{};
    int32_t type{};
    int32_t ownerId{};
    uint16_t effId{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t pTarget{};
    uint32_t t2{};
    int32_t result{};
    uint32_t pEmitter{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    int32_t t7{};
    num = static_cast<uint32_t>(c.arg(0));
    pEst = static_cast<uint32_t>(c.arg(1));
    pObj = static_cast<uint32_t>(c.arg(2));
    pOwner = static_cast<uint32_t>(c.arg(3));
    pParam = static_cast<uint32_t>(c.arg(4));
    type = static_cast<int32_t>(c.arg(5));
    ownerId = static_cast<int32_t>(c.arg(6));
    effId = static_cast<uint16_t>(c.arg(7));
    once0 = 0u;
    for (;;)
    {
        t1 = num;
        num = t1 - 1u;
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((!(pParam != 0)) && (!(c.u8((pEst + 0x136u)) != 0))) || ((pParam != 0) && (static_cast<int32_t>(c.u8((pParam + 0x74u))) == static_cast<int32_t>(c.u8((pEst + 0x136u)))))))
            {
                pTarget = pObj;
                if (((pParam != 0) && ((c.s32((pParam + 0x48u)) & 8) != 0)))
                {
                    c.call(0x2FA240u, 0x306770u, {I(c.u32((pEst + 0x2A0u)))}); // getEventObjPtr
                    t2 = static_cast<uint32_t>(c.v0());
                    pTarget = t2;
                }
                if ((((pTarget == 0x0u) && (static_cast<int32_t>(c.s8((pEst + 0xBEu))) != (-1))) && (static_cast<int32_t>(c.s8((pEst + 0xBEu))) != (-4))))
                {
                    result = 0;
                    goto done;
                }
                c.call(0x300458u, 0x306798u, {I8(c.u8((pEst + 0x128u)))}); // PullEmitter
                t3 = static_cast<uint32_t>(c.v0());
                pEmitter = t3;
                if (pEmitter == 0x0u)
                {
                    result = 0;
                    goto done;
                }
                c.call(0x303A30u, 0x3067C4u, {I(pEmitter), I(pEst), I(pTarget), I(pOwner), I(pParam), I(type), I(ownerId), I(static_cast<int32_t>(effId))}); // espEmitter::init
                t4 = static_cast<int32_t>(c.v0());
                t7 = !(t4 != 0);
                if (t7 == 0)
                {
                    t5 = c.u32((pEmitter + 0xF0u)); // the table of espEmitter
                    c.callAt(c.u32((t5 + 0x1Cu)), 0x3067E0u, {I(pEmitter + static_cast<uint32_t>(c.s16((t5 + 0x18u))))}); // setup__10espEmitter
                    t6 = static_cast<int32_t>(c.v0());
                    t7 = !(t6 != 0);
                }
                if ((t7 != 0))
                {
                    c.call(0x3005D8u, 0x3067F0u, {I(pEmitter)}); // PushEmitter
                    result = 0;
                    goto done;
                }
            }
        }
        pEst = pEst + 752u;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// SetEffectPos (SetEffectPos)
template <class Env>
bool f306838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    uint32_t type{};
    uint32_t id{};
    uint32_t pObj{};
    uint32_t pos{};
    float scale{};
    int32_t ownerId{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t o{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    __m128 vf0 = c.vf(0);
    type = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    pObj = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    scale = c.argF(0);
    ownerId = static_cast<int32_t>(c.arg(4));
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
    self_5 = (o0 + 0x20u);
    o = pos;
    {
        if (self_5 != o)
        {
            c.putF(self_5, c.f32(o));
            c.putF((self_5 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_5;
    }
    c.putF((o0 + 0x40u), scale);
    c.call(0x306528u, 0x3068F4u, {I(type), I(id), I(pObj), I(o0), I(ownerId), I(0xFFFFFFFFu)}); // SetEffect
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// SetEffectParts (SetEffectParts)
template <class Env>
bool f306900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    uint32_t type{};
    uint32_t id{};
    uint32_t pObj{};
    int32_t partsNo{};
    float x{};
    float y{};
    float z{};
    float scale{};
    int32_t ownerId{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    int32_t result{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    type = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    pObj = static_cast<uint32_t>(c.arg(2));
    partsNo = static_cast<int32_t>(c.arg(3));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    scale = c.argF(3);
    ownerId = static_cast<int32_t>(c.arg(4));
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
    c.put8((o0 + 0x4Cu), static_cast<int8_t>(partsNo));
    c.putF((o0 + 0x20u), x);
    c.putF((o0 + 0x24u), y);
    c.putF((o0 + 0x28u), z);
    c.putF((o0 + 0x40u), scale);
    c.call(0x306528u, 0x30699Cu, {I(type), I(id), I(pObj), I(o0), I(ownerId), I(0xFFFFFFFFu)}); // SetEffect
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// EMD_MOTION::get (func_003069A8)
template <class Env>
bool f3069A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t ppMotion{};
    int32_t result{};
    int32_t offset{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    ppMotion = static_cast<uint32_t>(c.arg(2));
    c.put32(ppMotion, 0x0u);
    if (static_cast<uint32_t>(no) >= c.u32((self + 0x4u)))
    {
        result = 0;
        goto done;
    }
    offset = c.s32(((self + static_cast<uint32_t>(no) * 4u) + 0x10u));
    if (offset == 0)
    {
        result = 0;
        goto done;
    }
    c.put32(ppMotion, (self + static_cast<uint32_t>(offset)));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// EMD_MODEL::getModel (func_003069E8)
template <class Env>
bool f3069E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t ppModel{};
    uint32_t ppTexture{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    ppModel = static_cast<uint32_t>(c.arg(2));
    ppTexture = static_cast<uint32_t>(c.arg(3));
    c.put32(ppModel, (self + static_cast<uint32_t>(c.s32((self + 0x4u)))));
    c.put32(ppTexture, (self + static_cast<uint32_t>(c.s32((self + 0x8u)))));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// EMD_MODEL::getMotion (func_00306A08)
template <class Env>
bool f306A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t ppMotion{};
    uint32_t pMotion{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    ppMotion = static_cast<uint32_t>(c.arg(2));
    c.put32(ppMotion, 0x0u);
    pMotion = (self + static_cast<uint32_t>(c.s32((self + 0xCu))));
    if (static_cast<uint32_t>(no) >= c.u32((pMotion + 0x4u)))
    {
        result = 0;
        goto done;
    }
    c.call(0x3069A8u, 0x306A34u, {I(pMotion), I(no), I(ppMotion)}); // EMD_MOTION::get
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// EMD_FILE::get (func_00306A48)
template <class Env>
bool f306A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t ppModel{};
    int32_t result{};
    int32_t offset{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    ppModel = static_cast<uint32_t>(c.arg(2));
    c.put32(ppModel, 0x0u);
    if (static_cast<uint32_t>(no) >= c.u32((self + 0x4u)))
    {
        result = 0;
        goto done;
    }
    offset = c.s32(((self + static_cast<uint32_t>(no) * 4u) + 0x10u));
    if (offset == 0)
    {
        result = 0;
        goto done;
    }
    c.put32(ppModel, (self + static_cast<uint32_t>(offset)));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEspModel::init (func_00306A88)
template <class Env>
bool f306A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x306AA8u, 0x306A98u, {I(self)}); // cEspModel::clear
done:
    return c.leave();
}

// cEspModel::clear (func_00306AA8)
template <class Env>
bool f306AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x4E2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + i * 4u) + 0x100u), 0x0u);
        }
        i = i + 1u;
    }
    i_2 = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 0x40u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32((self + i_2 * 4u), 0x0u);
        }
        i_2 = i_2 + 1u;
    }
done:
    return c.leave();
}

// cEspModel::addFile (func_00306AF0)
template <class Env>
bool f306AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pModel
    uint32_t self{};
    int32_t type{};
    uint32_t pFile{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    pFile = static_cast<uint32_t>(c.arg(2));
    if (((c.s32(pFile) == 0x444D45) && (type < 1250)))
    {
        if (c.u32(((self + static_cast<uint32_t>(type) * 4u) + 0x100u)) == 0x0u)
        {
            c.put32(((self + static_cast<uint32_t>(type) * 4u) + 0x100u), pFile);
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(static_cast<uint32_t>(i) < c.u32((pFile + 0x4u)))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.unset(o0, 0x4u);
                    c.call(0x306A48u, 0x306B60u, {I(pFile), I(i), I(o0)}); // EMD_FILE::get
                    t1 = static_cast<int32_t>(c.v0());
                    if (((t1 != 0) && (c.u32(o0) != 0)))
                    {
                        c.put32((self + static_cast<uint32_t>(i) * 4u), c.u32(o0));
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            result = 0;
            goto done;
        }
    }
    else
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEspModel::removeFile (func_00306BB0)
template <class Env>
bool f306BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pModel
    uint32_t self{};
    int32_t type{};
    uint32_t pFile{};
    int32_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    if (type < 1250)
    {
        pFile = c.u32(((self + static_cast<uint32_t>(type) * 4u) + 0x100u));
        if (pFile == 0x0u)
        {
            result = 0;
            goto done;
        }
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(static_cast<uint32_t>(i) < c.u32((pFile + 0x4u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.unset(o0, 0x4u);
                c.call(0x306A48u, 0x306C18u, {I(pFile), I(i), I(o0)}); // EMD_FILE::get
                t1 = static_cast<int32_t>(c.v0());
                if (((t1 != 0) && (c.u32(o0) != 0)))
                {
                    c.put32((self + static_cast<uint32_t>(i) * 4u), 0x0u);
                }
            }
            i = add(i, 1);
        }
        c.put32(((self + static_cast<uint32_t>(type) * 4u) + 0x100u), 0x0u);
    }
    else
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEspModel::getModel (func_00306C78)
template <class Env>
bool f306C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t ppModel{};
    uint32_t pTexture{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    ppModel = static_cast<uint32_t>(c.arg(2));
    pTexture = static_cast<uint32_t>(c.arg(3));
    c.put32(ppModel, 0x0u);
    c.put32(pTexture, 0u);
    if (static_cast<uint32_t>(no) >= 0x40u)
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + static_cast<uint32_t>(no) * 4u)) == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x3069E8u, 0x306CACu, {I(c.u32((self + static_cast<uint32_t>(no) * 4u))), I(no), I(ppModel), I(pTexture)}); // EMD_MODEL::getModel
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 != 0));
done:
    c.returnI(result);
    return c.leave();
}

// cEspModel::getMotion (func_00306CC8)
template <class Env>
bool f306CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t motionNo{};
    uint32_t ppMotion{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    motionNo = static_cast<int32_t>(c.arg(2));
    ppMotion = static_cast<uint32_t>(c.arg(3));
    c.put32(ppMotion, 0x0u);
    if (static_cast<uint32_t>(no) >= 0x40u)
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + static_cast<uint32_t>(no) * 4u)) == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x306A08u, 0x306CF8u, {I(c.u32((self + static_cast<uint32_t>(no) * 4u))), I(motionNo), I(ppMotion)}); // EMD_MODEL::getMotion
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 != 0));
done:
    c.returnI(result);
    return c.leave();
}

// resetEspPacket (func_00306D10)
template <class Env>
bool f306D10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// cEspVecPool::init (espMemPool_reset)
template <class Env>
bool f306D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_2{};
    uint32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pBlock{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t pVec{};
    uint32_t pHead{};
    uint32_t self_4{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x3E8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = ((self + i * 16u) + 0x380u);
            {
                c.putF(o0, 0.0f);
                c.putF((o0 + 0x4u), 0.0f);
                c.putF((o0 + 0x8u), 0.0f);
                c.putF((o0 + 0xCu), 1.0f);
            }
            {
                if (t1 != o0)
                {
                    c.putF(t1, c.f32(o0));
                    c.putF((t1 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((t1 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t2 = t1;
            }
        }
        i = i + 1u;
    }
    i_2 = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 0x20u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            self_2 = (self + i_2 * 24u);
            {
                c.put32(self_2, 0x0u);
                c.put32((self_2 + 0x4u), 0x0u);
                c.put8((self_2 + 0x8u), 0u);
                c.put8((self_2 + 0x9u), 0u);
                c.put16((self_2 + 0xAu), 0);
                c.put16((self_2 + 0x10u), 0u);
                c.put32((self_2 + 0xCu), 0x0u);
                c.put16((self_2 + 0x12u), 0u);
            }
        }
        i_2 = i_2 + 1u;
    }
    i_3 = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < 0x20u)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put32(((self + i_3 * 4u) + 0x300u), 0x0u);
        }
        i_3 = i_3 + 1u;
    }
    c.call(0x306F88u, 0x306DF0u, {I(self)}); // cEspVecPool::getBlock
    t3 = static_cast<uint32_t>(c.v0());
    pBlock = t3;
    self_3 = pBlock;
    pVec = (self + 0x380u);
    {
        c.put32((self_3 + 0xCu), pVec);
        c.put16((self_3 + 0x10u), static_cast<uint16_t>(1000));
    }
    pHead = (self + 0x4200u);
    self_4 = pHead;
    {
        c.put32(self_4, 0x0u);
        c.put32((self_4 + 0x4u), 0x0u);
        c.put8((self_4 + 0x8u), 0u);
        c.put8((self_4 + 0x9u), 0u);
        c.put16((self_4 + 0xAu), 0);
        c.put16((self_4 + 0x10u), 0u);
        c.put32((self_4 + 0xCu), 0x0u);
        c.put16((self_4 + 0x12u), 0u);
    }
    c.put32((pHead + 0x4u), pBlock);
    c.put32(pBlock, pHead);
done:
    return c.leave();
}

// cEspVecPool::update (func_00306E38)
template <class Env>
bool f306E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x20u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + i * 4u) + 0x300u)) != 0)
            {
                t1 = c.u32(((self + i * 4u) + 0x300u));
                c.put16((t1 + 0x12u), static_cast<uint16_t>(c.u16((t1 + 0x12u)) + 1));
                if (static_cast<int32_t>(c.u16((c.u32(((self + i * 4u) + 0x300u)) + 0x12u))) == 900)
                {
                    c.call(0x306ED8u, 0x306E94u, {I(self), I(static_cast<int32_t>(i))}); // cEspVecPool::addRef
                    c.call(0x306F10u, 0x306EA0u, {I(self), I(static_cast<int32_t>(i))}); // cEspVecPool::release
                }
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cEspVecPool::addRef (func_00306ED8)
template <class Env>
bool f306ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (((no >= 32) || (c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x300u)) == 0x0u)))
    {
        result = (-1);
        goto done;
    }
    t1 = c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x300u));
    c.put16((t1 + 0xAu), static_cast<int16_t>(c.s16((t1 + 0xAu)) + 1));
    result = static_cast<int32_t>(c.s16((c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x300u)) + 0xAu)));
done:
    c.returnI(result);
    return c.leave();
}

// cEspVecPool::release (func_00306F10)
template <class Env>
bool f306F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    int32_t cnt{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (((no >= 32) || (c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x300u)) == 0x0u)))
    {
        result = (-1);
        goto done;
    }
    t1 = c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x300u));
    c.put16((t1 + 0xAu), static_cast<int16_t>(c.s16((t1 + 0xAu)) - 1));
    cnt = static_cast<int32_t>(c.s16((c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x300u)) + 0xAu)));
    if (cnt >= 0)
    {
        if (cnt == 0)
        {
            c.call(0x306FF8u, 0x306F6Cu, {I(self), I(c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x300u)))}); // cEspVecPool::addFree
            c.put32(((self + static_cast<uint32_t>(no) * 4u) + 0x300u), 0x0u);
        }
    }
    result = cnt;
done:
    c.returnI(result);
    return c.leave();
}

// cEspVecPool::getBlock (func_00306F88)
template <class Env>
bool f306F88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x20u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (!(c.u8(((self + i * 24u) + 0x8u)) != 0))
            {
                c.put8(((self + i * 24u) + 0x8u), 1u);
                result = (self + i * 24u);
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEspVecPool::deleteBlock (func_00306FC0)
template <class Env>
bool f306FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pBlock{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    pBlock = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.s16((pBlock + 0xAu))) == 0)
    {
        self_2 = pBlock;
        {
            c.put32(self_2, 0x0u);
            c.put32((self_2 + 0x4u), 0x0u);
            c.put8((self_2 + 0x8u), 0u);
            c.put8((self_2 + 0x9u), 0u);
            c.put16((self_2 + 0xAu), 0);
            c.put16((self_2 + 0x10u), 0u);
            c.put32((self_2 + 0xCu), 0x0u);
            c.put16((self_2 + 0x12u), 0u);
        }
    }
done:
    return c.leave();
}

// cEspVecPool::addFree (func_00306FF8)
template <class Env>
bool f306FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pBlock{};
    uint32_t p{};
    uint32_t pPrev{};
    self = static_cast<uint32_t>(c.arg(0));
    pBlock = static_cast<uint32_t>(c.arg(1));
    p = (self + 0x4200u);
    if (p != 0)
    {
        for (;;)
        {
            {
                if (c.u32((pBlock + 0xCu)) < c.u32((p + 0xCu)))
                {
                    pPrev = c.u32(p);
                    c.put32((pBlock + 0x4u), p);
                    c.put32(pBlock, pPrev);
                    c.put32((pPrev + 0x4u), pBlock);
                    c.put32(p, pBlock);
                    break;
                }
                if (c.u32((p + 0x4u)) == 0x0u)
                {
                    c.put32((p + 0x4u), pBlock);
                    c.put32(pBlock, p);
                    c.put32((pBlock + 0x4u), 0x0u);
                    break;
                }
                p = c.u32((p + 0x4u));
            }
            if (!(1u != 0)) break;
            c.loop();
        }
    }
    c.call(0x307060u, 0x307050u, {I(self)}); // cEspVecPool::joinFree
done:
    return c.leave();
}

// cEspVecPool::joinFree (func_00307060)
template <class Env>
bool f307060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t pNext{};
    uint32_t self_2{};
    uint32_t pVec{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    p = (self + 0x4200u);
    if (c.u32((p + 0x4u)) != 0)
    {
        for (;;)
        {
            {
                pNext = c.u32((p + 0x4u));
                if ((c.u32((p + 0xCu)) + static_cast<uint32_t>(static_cast<int32_t>(c.u16((p + 0x10u)))) * 16u) == c.u32((pNext + 0xCu)))
                {
                    self_2 = p;
                    pVec = c.u32((p + 0xCu));
                    num = (add(static_cast<int32_t>(c.u16((p + 0x10u))), static_cast<int32_t>(c.u16((pNext + 0x10u)))));
                    {
                        c.put32((self_2 + 0xCu), pVec);
                        c.put16((self_2 + 0x10u), static_cast<uint16_t>(num));
                    }
                    if (c.u32((pNext + 0x4u)) != 0)
                    {
                        c.put32(c.u32((pNext + 0x4u)), c.u32(pNext));
                    }
                    c.put32((p + 0x4u), c.u32((pNext + 0x4u)));
                    c.call(0x306FC0u, 0x3070D4u, {I(self), I(pNext)}); // cEspVecPool::deleteBlock
                    p = (self + 0x4200u);
                }
                p = c.u32((p + 0x4u));
            }
            if (!(((p != 0) && (c.u32((p + 0x4u)) != 0)))) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ESP_CONTROL::isValid (func_00307118)
template <class Env>
bool f307118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0xCDCDCDCDu)
    {
        result = 1;
        goto done;
    }
    else
    {
        if (c.u32(self) != 0xCDCDCDCDu)
        {
            result = 0;
            goto done;
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00156488.c

// func_00307140
template <class Env>
bool f307140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t base{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 == 0xFFFF)
    {
        if (a0 != 0)
        {
            c.call(0x305A18u, 0x307164u, {I(0x7419A0u)}); // func_00305A18
            base = 0x743250u;
            p = (base + 0x380u);
            i = 999;
            once0 = 0u;
            for (;;)
            {
                if (!(i != (-1))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.putQuad(p, vf0);
                    p = p + static_cast<uint32_t>(16);
                }
                i = sub(i, 1);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001c25f0.c

// GetOrInit_460D98_3071A0
template <class Env>
bool f3071A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    if (c.s32(0x460D98u) == 0)
    {
        c.call(0x31EEC8u, 0x3071CCu, {I(0x460D98u), I(0x450098u)}); // func_0031EEC8
    }
    result = static_cast<int32_t>(0x460D98u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00161688.c

// Forward307140_3071E8
template <class Env>
bool f3071E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x307140u, 0x3071FCu, {I(1), I(0xFFFF)}); // func_00307140
done:
    return c.leave();
}

// ---- ntb/src/classFADE.cpp

// classFADE::start (classFADE_start)
template <class Env>
bool f307208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t priority{};
    uint32_t status{};
    uint32_t blend_{};
    uint32_t from{};
    uint32_t to{};
    uint32_t time{};
    self = static_cast<uint32_t>(c.arg(0));
    priority = static_cast<uint32_t>(c.arg(1));
    status = static_cast<uint32_t>(c.arg(2));
    blend_ = static_cast<uint32_t>(c.arg(3));
    from = static_cast<uint32_t>(c.arg(4));
    to = static_cast<uint32_t>(c.arg(5));
    time = static_cast<uint32_t>(c.arg(6));
    c.put32((self + 0x10u), from);
    c.put32((self + 0x14u), to);
    c.put8((self + 0x1Du), static_cast<uint8_t>(priority));
    c.put8((self + 0x1Cu), static_cast<uint8_t>((status | 1u)));
    c.put16((self + 0x18u), static_cast<uint16_t>(time));
    c.put16((self + 0x18u), static_cast<uint16_t>(shl(static_cast<int32_t>(c.u16((self + 0x18u))), (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))));
    c.put16((self + 0x1Au), 0u);
    c.put16((self + 0x8u), static_cast<uint16_t>((shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))));
    c.put16((self + 0xAu), static_cast<uint16_t>((shl(c.s32(0x586B80u), 4))));
    c.put16((self + 0xCu), 0x2000u);
    c.put16((self + 0xEu), 0x1C00u);
    switch (blend_)
    {
        case 0u:;
        c.put64(self, UINT64_C(0x8000000044));
        break;
        case 1u:;
        c.put64(self, UINT64_C(0x8000000029));
        break;
        case 2u:;
        c.put64(self, UINT64_C(0x80000000A1));
        break;
    }
    c.call(0x307760u, 0x307358u, {I(self), I(7u), I(1u)}); // classFADE::setOt
done:
    return c.leave();
}

// classFADE::move (func_00307388)
template <class Env>
bool f307388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // info
    uint32_t self{};
    int32_t diff{};
    uint8_t r{};
    uint8_t g{};
    uint8_t b{};
    uint8_t a{};
    uint32_t color{};
    uint8_t t1{};
    float t2{};
    float t3{};
    float t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3077E8u, 0x3073B4u, {I(0xEu)}); // stopCk
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    if (!((static_cast<int32_t>(c.u8((self + 0x1Cu))) & 1) != 0))
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u16((self + 0x18u))) == static_cast<int32_t>(c.u16((self + 0x1Au))))
    {
        if (!((static_cast<int32_t>(c.u8((self + 0x1Cu))) & 2) != 0))
        {
            c.put8((self + 0x1Cu), 0u);
        }
        else
        {
            c.put8((self + 0x1Cu), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x1Cu))) | 4));
        }
        r = c.u8((self + 0x14u));
        g = c.u8((self + 0x15u));
        b = c.u8((self + 0x16u));
        a = c.u8((self + 0x17u));
        goto L1_draw;
    }
    else
    {
        r = c.u8((self + 0x10u));
        diff = (sub(static_cast<int32_t>(c.u8((self + 0x14u))), static_cast<int32_t>(r)));
        r = static_cast<uint8_t>(add(static_cast<int32_t>(r), (quotient((mul(static_cast<int32_t>(c.u16((self + 0x1Au))), diff)), static_cast<int32_t>(c.u16((self + 0x18u)))))));
        g = c.u8((self + 0x11u));
        diff = (sub(static_cast<int32_t>(c.u8((self + 0x15u))), static_cast<int32_t>(g)));
        g = static_cast<uint8_t>(add(static_cast<int32_t>(g), (quotient((mul(static_cast<int32_t>(c.u16((self + 0x1Au))), diff)), static_cast<int32_t>(c.u16((self + 0x18u)))))));
        b = c.u8((self + 0x12u));
        diff = (sub(static_cast<int32_t>(c.u8((self + 0x16u))), static_cast<int32_t>(b)));
        b = static_cast<uint8_t>(add(static_cast<int32_t>(b), (quotient((mul(static_cast<int32_t>(c.u16((self + 0x1Au))), diff)), static_cast<int32_t>(c.u16((self + 0x18u)))))));
        a = c.u8((self + 0x13u));
        diff = (sub(static_cast<int32_t>(c.u8((self + 0x17u))), static_cast<int32_t>(a)));
        a = static_cast<uint8_t>(add(static_cast<int32_t>(a), (quotient((mul(static_cast<int32_t>(c.u16((self + 0x1Au))), diff)), static_cast<int32_t>(c.u16((self + 0x18u)))))));
        c.put16((self + 0x1Au), static_cast<uint16_t>(c.u16((self + 0x1Au)) + 1));
        L1_draw:;
        c.unset(o0, 0x48u);
        c.call(0x307840u, 0x307590u, {I(o0)}); // GP_INFO::GP_INFO
        c.put32(o0, 0x60u);
        if ((static_cast<int32_t>(c.u8((self + 0x1Cu))) & 16) != 0)
        {
            c.put64((o0 + 0x30u), UINT64_C(0x30000));
        }
        else
        {
            if ((static_cast<int32_t>(c.u8((self + 0x1Cu))) & 8) != 0)
            {
                c.put64((o0 + 0x30u), UINT64_C(0x30000));
            }
            else
            {
                c.put64((o0 + 0x30u), UINT64_C(0x70000));
            }
        }
        c.put64((o0 + 0x38u), c.u64(self));
        color = static_cast<uint32_t>(((((shl(static_cast<int32_t>(a), 24)) | (shl(static_cast<int32_t>(b), 16))) | (shl(static_cast<int32_t>(g), 8))) | static_cast<int32_t>(r)));
        t4 = toFloat(static_cast<int32_t>(c.u16((self + 0x8u))));
        t3 = toFloat(static_cast<int32_t>(c.u16((self + 0xAu))));
        c.call(0x31DD30u, 0x307654u, {I((sub(INT64_C(65535), static_cast<int64_t>(c.u8((self + 0x1Du))))))}); // __floatdisf
        t2 = c.f0();
        c.call(0x15C928u, 0x3076ACu, {I(color), I(o0), I(c.u32((self + 0x20u))), I(c.u32((self + 0x24u))), I(0u)}, {t4, t3, t2, toFloat(static_cast<int32_t>(c.u16((self + 0xCu)))), toFloat(static_cast<int32_t>(c.u16((self + 0xEu)))), 0.0f}); // Gp_draw_rect
    }
done:
    return c.leave();
}

// classFADE::kill (classFADE_kill)
template <class Env>
bool f3076E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x1Cu), 0u);
done:
    return c.leave();
}

// classFADE::status (classFADE_status)
template <class Env>
bool f307718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x1Cu));
done:
    c.returnI(result);
    return c.leave();
}

// classFADE::setOt (classFADE_setOt)
template <class Env>
bool f307760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x20u), type);
    c.put32((self + 0x24u), no);
done:
    return c.leave();
}

// classFADE::init (func_003077B0)
template <class Env>
bool f3077B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// stopCk (func_003077E8)
template <class Env>
bool f3077E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t no{};
    uint8_t result{};
    uint8_t t1{};
    no = static_cast<uint32_t>(c.arg(0));
    c.call(0x307878u, 0x307814u, {I(0x747A80u), I(no)}); // bitCkTop
    t1 = static_cast<uint8_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// GP_INFO::GP_INFO (func_00307840)
template <class Env>
bool f307840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0u);
done:
    c.returnI(self);
    return c.leave();
}

// bitCkTop (func_00307878)
template <class Env>
bool f307878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t flag{};
    uint32_t no{};
    uint8_t result{};
    flag = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    result = static_cast<uint8_t>((c.u32((flag + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/objId.cpp

// FileNoFromObjId (func_003078E0)
template <class Env>
bool f3078E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t id{};
    int32_t group{};
    int32_t result{};
    id = static_cast<uint32_t>(c.arg(0));
    group = (static_cast<int32_t>(id) & 0xFF00);
    if (((static_cast<int32_t>(id) == 0) || (group == 1280)))
    {
        result = (-1);
        goto done;
    }
    if (group > 1536)
    {
        result = (-1);
        goto done;
    }
    result = (static_cast<int32_t>(id) | 0x40000000);
done:
    c.returnI(result);
    return c.leave();
}

// FileNameFromObjId (FileNameFromObjId)
template <class Env>
bool f307918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t id{};
    int32_t group{};
    uint32_t result{};
    name = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    group = (static_cast<int32_t>(id) >> 8);
    c.put8(name, c.s8(c.u32((0x3C3BF8u + static_cast<uint32_t>(group) * 4u))));
    c.put8((name + 0x1u), c.s8((c.u32((0x3C3BF8u + static_cast<uint32_t>(group) * 4u)) + 0x1u)));
    c.put8((name + 0x2u), 47);
    c.put8((name + 0x3u), c.s8(c.u32((0x3C3BF8u + static_cast<uint32_t>(group) * 4u))));
    c.put8((name + 0x4u), c.s8((c.u32((0x3C3BF8u + static_cast<uint32_t>(group) * 4u)) + 0x1u)));
    c.put8((name + 0x5u), c.s8((0x3C3C18u + static_cast<uint32_t>(((static_cast<int32_t>(id) & 240) >> 4)))));
    c.put8((name + 0x6u), c.s8((0x3C3C18u + static_cast<uint32_t>((static_cast<int32_t>(id) & 15)))));
    c.put8((name + 0x7u), 46);
    c.put8((name + 0x8u), 100);
    c.put8((name + 0x9u), 97);
    c.put8((name + 0xAu), 116);
    c.put8((name + 0xBu), 0);
    result = name;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003079c8.c

// func_003079C8
template <class Env>
bool f3079C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t p{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.putQuad((0x7474A0u + 0x5C0u), vf0);
        dst = 0x747AC0u;
        src = 0x3C3C40u;
        vf4 = c.quad(src);
        vf5 = c.quad((src + 0x10u));
        vf6 = c.quad((src + 0x20u));
        vf7 = c.quad((src + 0x30u));
        c.putQuad(dst, vf4);
        c.putQuad((dst + 0x10u), vf5);
        c.putQuad((dst + 0x20u), vf6);
        c.putQuad((dst + 0x30u), vf7);
        p = 0x747B00u;
        c.putF((p + 0x8u), 0.0f);
        c.putF((p + 0x4u), 0.0f);
        c.putF(p, 0.0f);
        c.putF((p + 0xCu), 1.0f);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00307A40
template <class Env>
bool f307A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x3079C8u, 0x307A54u, {I(1), I(0xFFFF)}); // func_003079C8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/HideModelMgr.cpp

// HideModelMgr::roomInit (func_00307A60)
template <class Env>
bool f307A60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pData{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pModel{};
    uint32_t t1{};
    uint32_t pObj{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pData = c.u32(0x5CAE50u);
    if (pData != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<int32_t>(c.u16((pData + 0x2Au))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1333B8u, 0x307AB0u, {I(0x5CAE50u), I16(static_cast<uint16_t>(i))}); // cCollisionScroll::getHideModel
                t1 = static_cast<uint32_t>(c.v0());
                pModel = t1;
                if (((pModel != 0) && (c.u32(pModel) != 0)))
                {
                    c.call(0x2C5420u, 0x307AD4u, {I(0x754C38u), I(c.u64(pModel))}); // cScrArray::SearchScroll
                    t2 = static_cast<uint32_t>(c.v0());
                    pObj = t2;
                    if (pObj != 0)
                    {
                        c.put32((pModel + 0x4u), pObj);
                        c.put32(pModel, 0u);
                    }
                }
            }
            i = add(i, 1);
        }
    }
    c.call(0x308D40u, 0x307B00u, {I(self)}); // HideModelMgr::ClearHiddenModelList
done:
    return c.leave();
}

// ---- ours/307B28.c

// func_00307B28
template <class Env>
bool f307B28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x240u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t player{};
    uint32_t obj{};
    uint32_t p{};
    uint32_t node{};
    uint32_t model{};
    uint32_t key{};
    float len{};
    int32_t i{};
    int32_t j{};
    int32_t lines{};
    uint32_t k{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t s_{};
    uint32_t s__2{};
    uint32_t s__3{};
    float t4{};
    float t5{};
    __m128i g6{};
    uint32_t s__4{};
    uint32_t d{};
    uint32_t a{};
    uint32_t b{};
    uint32_t out{};
    uint32_t v{};
    float len_2{};
    float inv{};
    float t7{};
    uint32_t s__5{};
    uint32_t d_{};
    uint32_t s__6{};
    uint32_t s__7{};
    __m128i g8{};
    uint32_t s__8{};
    uint32_t s__9{};
    __m128i g9{};
    uint32_t s__10{};
    uint32_t s__11{};
    uint32_t s__12{};
    uint32_t d__2{};
    uint32_t s__13{};
    uint32_t s__14{};
    __m128i g10{};
    uint32_t s__15{};
    uint32_t s__16{};
    __m128i g11{};
    uint32_t s__17{};
    uint32_t s__18{};
    uint32_t s__19{};
    uint32_t s__20{};
    __m128i g12{};
    uint32_t s__21{};
    uint32_t s__22{};
    __m128i g13{};
    uint32_t s__23{};
    uint32_t s__24{};
    uint32_t s__25{};
    uint32_t s__26{};
    __m128i g14{};
    uint32_t s__27{};
    uint32_t s__28{};
    __m128i g15{};
    uint32_t s__29{};
    uint32_t s__30{};
    uint32_t s__31{};
    uint32_t s__32{};
    __m128i g16{};
    uint32_t s__33{};
    uint32_t s__34{};
    __m128i g17{};
    uint32_t s__35{};
    uint32_t s__36{};
    uint32_t s__37{};
    __m128i g18{};
    uint32_t s__38{};
    uint32_t s__39{};
    __m128i g19{};
    uint32_t s__40{};
    uint32_t s__41{};
    uint32_t s__42{};
    uint32_t s__43{};
    uint32_t t20{};
    uint32_t s__44{};
    float t21{};
    float t22{};
    __m128i g23{};
    uint32_t s__45{};
    uint32_t d_2{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t out_2{};
    uint32_t v_2{};
    float len_3{};
    float inv_2{};
    float t24{};
    uint32_t s__46{};
    uint32_t s__47{};
    __m128i g25{};
    uint32_t s__48{};
    uint32_t s__49{};
    __m128i g26{};
    uint32_t s__50{};
    uint32_t s__51{};
    uint32_t s__52{};
    uint32_t s__53{};
    __m128i g27{};
    uint32_t s__54{};
    uint32_t s__55{};
    __m128i g28{};
    uint32_t s__56{};
    uint32_t s__57{};
    uint32_t s__58{};
    __m128i g29{};
    uint32_t s__59{};
    uint32_t s__60{};
    __m128i g30{};
    uint32_t s__61{};
    uint32_t s__62{};
    uint32_t s__63{};
    uint32_t s__64{};
    __m128i g31{};
    uint32_t s__65{};
    uint32_t s__66{};
    __m128i g32{};
    uint32_t s__67{};
    uint32_t s__68{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t33{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t34{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t35{};
    int32_t t36{};
    uint32_t t37{};
    [[maybe_unused]] uint32_t once4{};
    int32_t t38{};
    [[maybe_unused]] uint32_t once5{};
    [[maybe_unused]] uint32_t once6{};
    int32_t t39{};
    [[maybe_unused]] uint32_t once7{};
    [[maybe_unused]] uint32_t once8{};
    int32_t t40{};
    int32_t t41{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A78u) & 0x200000) != 0)
    {
        goto done;
    }
    c.call(0x308BC0u, 0x307B80u, {I(self)}); // func_00308BC0
    c.call(0x308D40u, 0x307B88u, {I(self)}); // HideModelMgr_ClearHiddenModelList
    c.call(0x2DB6B0u, 0x307B90u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = (sp + static_cast<uint32_t>(i) * 16u);
            c.putQuad((t2 + 0x30u), vf0);
        }
        i = add(i, 1);
    }
    c.call(0x138F88u, 0x307BF4u, {I(0x463050u), I(1)}); // cCamManager_isCk_CamClass
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        s_ = c.u32((player + 0xF0u));
        if ((sp + 0x30u) != s_)
        {
            c.putF((sp + 0x30u), c.f32(s_));
            c.putF((sp + 0x34u), c.f32((s_ + 0x4u)));
            c.putF((sp + 0x38u), c.f32((s_ + 0x8u)));
        }
        c.putF((sp + 0x34u), (fadd(c.f32((sp + 0x34u)), 1.2f)));
        s__2 = 0x463260u;
        vf4 = c.quad(s__2);
        c.putQuad((sp + 0xD0u), vf4);
        c.putF((sp + 0xD4u), (fadd(c.f32((sp + 0xD4u)), 0.2f)));
        c.putQuad((sp + 0xF0u), vf0);
        vf4 = c.quad((sp + 0xD0u));
        vf5 = c.quad((sp + 0x30u));
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0xF0u), vf4);
        s__3 = (sp + 0xF0u);
        vf4 = c.quad(s__3);
        c.putQuad((sp + 0xE0u), vf4);
        c.call(0x1F7E28u, 0x307C8Cu, {I((sp + 0xE0u))}); // capVu0LengthSq
        t4 = c.f0();
        len = fsqrt(t4);
        t5 = (fdiv(1.0f, len));
        vf4 = c.quad((sp + 0xE0u));
        g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t5)));
        vf5 = hold(_mm_castsi128_ps(g6));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0xE0u), vf4);
        s__4 = 0x3BD8B0u;
        vf4 = c.quad(s__4);
        c.putQuad((sp + 0x110u), vf4);
        d = (sp + 0x100u);
        a = (sp + 0xE0u);
        b = (sp + 0x110u);
        {
            c.putF(d, (fsub((fmul(c.f32((a + 0x4u)), c.f32((b + 0x8u)))), (fmul(c.f32((a + 0x8u)), c.f32((b + 0x4u)))))));
            c.putF((d + 0x4u), (fsub((fmul(c.f32((a + 0x8u)), c.f32(b))), (fmul(c.f32(a), c.f32((b + 0x8u)))))));
            c.putF((d + 0x8u), (fsub((fmul(c.f32(a), c.f32((b + 0x4u)))), (fmul(c.f32((a + 0x4u)), c.f32(b))))));
            c.putF((d + 0xCu), 1.0f);
        }
        out = (sp + 0x120u);
        v = (sp + 0x100u);
        {
            c.putQuad(out, vf0);
            c.call(0x101E28u, 0x307D40u, {I(v)}); // Tramp_001F7DF8_00101E28
            t7 = c.f0();
            len_2 = t7;
            if (flt(0.0f, len_2))
            {
                inv = (fdiv(1.0f, len_2));
                c.putF(out, (fmul(c.f32(v), inv)));
                c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
                c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
                c.putF((out + 0xCu), c.f32((v + 0xCu)));
            }
        }
        s__5 = (sp + 0x120u);
        vf4 = c.quad(s__5);
        c.putQuad((sp + 0xF0u), vf4);
        c.putF((sp + 0x40u), c.f32((sp + 0xD0u)));
        c.putF((sp + 0x44u), c.f32((sp + 0xD4u)));
        c.putF((sp + 0x48u), c.f32((sp + 0xD8u)));
        d_ = (sp + 0x50u);
        if (d_ != (sp + 0x30u))
        {
            c.putF(d_, c.f32((sp + 0x30u)));
            c.putF((d_ + 0x4u), c.f32((sp + 0x34u)));
            c.putF((d_ + 0x8u), c.f32((sp + 0x38u)));
        }
        s__6 = 0x3BD8B0u;
        vf4 = c.quad(s__6);
        c.putQuad((sp + 0x110u), vf4);
        c.call(0x159FC8u, 0x307DFCu, {I((sp + 0x100u)), I((sp + 0x110u))}, {(-0.31415927f)}); // Quaternion_SetRotationAxis
        c.call(0x15ADA0u, 0x307E10u, {I((sp + 0x140u)), I((sp + 0x100u)), I((sp + 0xE0u))}); // Quat_rotatePoint
        s__7 = (sp + 0x140u);
        vf4 = c.quad(s__7);
        c.putQuad((sp + 0x150u), vf4);
        vf4 = c.quad((sp + 0x150u));
        g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(len)));
        vf5 = hold(_mm_castsi128_ps(g8));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x150u), vf4);
        s__8 = (sp + 0x150u);
        vf4 = c.quad(s__8);
        c.putQuad((sp + 0x130u), vf4);
        s__9 = (sp + 0x130u);
        vf4 = c.quad(s__9);
        c.putQuad((sp + 0x150u), vf4);
        vf4 = c.quad((sp + 0x150u));
        g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.71428573f)));
        vf5 = hold(_mm_castsi128_ps(g9));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x150u), vf4);
        s__10 = (sp + 0x150u);
        vf4 = c.quad(s__10);
        c.putQuad((sp + 0x120u), vf4);
        s__11 = (sp + 0x30u);
        vf4 = c.quad(s__11);
        c.putQuad((sp + 0x150u), vf4);
        vf4 = c.quad((sp + 0x150u));
        vf5 = c.quad((sp + 0x120u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x150u), vf4);
        s__12 = (sp + 0x150u);
        vf4 = c.quad(s__12);
        c.putQuad((sp + 0x110u), vf4);
        c.putF((sp + 0x60u), c.f32((sp + 0x110u)));
        c.putF((sp + 0x64u), c.f32((sp + 0x114u)));
        c.putF((sp + 0x68u), c.f32((sp + 0x118u)));
        d__2 = (sp + 0x70u);
        if (d__2 != (sp + 0x30u))
        {
            c.putF(d__2, c.f32((sp + 0x30u)));
            c.putF((d__2 + 0x4u), c.f32((sp + 0x34u)));
            c.putF((d__2 + 0x8u), c.f32((sp + 0x38u)));
        }
        s__13 = 0x3BD8B0u;
        vf4 = c.quad(s__13);
        c.putQuad((sp + 0x110u), vf4);
        c.call(0x159FC8u, 0x307EECu, {I((sp + 0x100u)), I((sp + 0x110u))}, {0.31415927f}); // Quaternion_SetRotationAxis
        c.call(0x15ADA0u, 0x307EFCu, {I((sp + 0x140u)), I((sp + 0x100u)), I((sp + 0xE0u))}); // Quat_rotatePoint
        s__14 = (sp + 0x140u);
        vf4 = c.quad(s__14);
        c.putQuad((sp + 0x150u), vf4);
        vf4 = c.quad((sp + 0x150u));
        g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(len)));
        vf5 = hold(_mm_castsi128_ps(g10));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x150u), vf4);
        s__15 = (sp + 0x150u);
        vf4 = c.quad(s__15);
        c.putQuad((sp + 0x130u), vf4);
        s__16 = (sp + 0x130u);
        vf4 = c.quad(s__16);
        c.putQuad((sp + 0x150u), vf4);
        vf4 = c.quad((sp + 0x150u));
        g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.71428573f)));
        vf5 = hold(_mm_castsi128_ps(g11));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x150u), vf4);
        s__17 = (sp + 0x150u);
        vf4 = c.quad(s__17);
        c.putQuad((sp + 0x120u), vf4);
        s__18 = (sp + 0x30u);
        vf4 = c.quad(s__18);
        c.putQuad((sp + 0x150u), vf4);
        vf4 = c.quad((sp + 0x150u));
        vf5 = c.quad((sp + 0x120u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x150u), vf4);
        s__19 = (sp + 0x150u);
        vf4 = c.quad(s__19);
        c.putQuad((sp + 0x110u), vf4);
        c.putF((sp + 0x80u), c.f32((sp + 0x110u)));
        c.putF((sp + 0x84u), c.f32((sp + 0x114u)));
        c.putF((sp + 0x88u), c.f32((sp + 0x118u)));
        s__20 = (sp + 0xF0u);
        vf4 = c.quad(s__20);
        c.putQuad((sp + 0x140u), vf4);
        vf4 = c.quad((sp + 0x140u));
        g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.35f)));
        vf5 = hold(_mm_castsi128_ps(g12));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x140u), vf4);
        s__21 = (sp + 0x140u);
        vf4 = c.quad(s__21);
        c.putQuad((sp + 0x130u), vf4);
        s__22 = (sp + 0x130u);
        vf4 = c.quad(s__22);
        c.putQuad((sp + 0x140u), vf4);
        vf4 = c.quad((sp + 0x140u));
        g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(1.0f)));
        vf5 = hold(_mm_castsi128_ps(g13));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x140u), vf4);
        s__23 = (sp + 0x140u);
        vf4 = c.quad(s__23);
        c.putQuad((sp + 0x120u), vf4);
        s__24 = (sp + 0x30u);
        vf4 = c.quad(s__24);
        c.putQuad((sp + 0x140u), vf4);
        vf4 = c.quad((sp + 0x140u));
        vf5 = c.quad((sp + 0x120u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x140u), vf4);
        s__25 = (sp + 0x140u);
        vf4 = c.quad(s__25);
        c.putQuad((sp + 0x110u), vf4);
        c.putF((sp + 0x90u), c.f32((sp + 0x110u)));
        c.putF((sp + 0x94u), c.f32((sp + 0x114u)));
        c.putF((sp + 0x98u), c.f32((sp + 0x118u)));
        s__26 = (sp + 0xF0u);
        vf4 = c.quad(s__26);
        c.putQuad((sp + 0x140u), vf4);
        vf4 = c.quad((sp + 0x140u));
        g14 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.45f)));
        vf5 = hold(_mm_castsi128_ps(g14));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x140u), vf4);
        s__27 = (sp + 0x140u);
        vf4 = c.quad(s__27);
        c.putQuad((sp + 0x130u), vf4);
        s__28 = (sp + 0x130u);
        vf4 = c.quad(s__28);
        c.putQuad((sp + 0x140u), vf4);
        vf4 = c.quad((sp + 0x140u));
        g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(1.0f)));
        vf5 = hold(_mm_castsi128_ps(g15));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x140u), vf4);
        s__29 = (sp + 0x140u);
        vf4 = c.quad(s__29);
        c.putQuad((sp + 0x120u), vf4);
        s__30 = (sp + 0x40u);
        vf4 = c.quad(s__30);
        c.putQuad((sp + 0x140u), vf4);
        vf4 = c.quad((sp + 0x140u));
        vf5 = c.quad((sp + 0x120u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x140u), vf4);
        s__31 = (sp + 0x140u);
        vf4 = c.quad(s__31);
        c.putQuad((sp + 0x110u), vf4);
        c.putF((sp + 0xA0u), c.f32((sp + 0x110u)));
        c.putF((sp + 0xA4u), c.f32((sp + 0x114u)));
        c.putF((sp + 0xA8u), c.f32((sp + 0x118u)));
        s__32 = (sp + 0xF0u);
        vf4 = c.quad(s__32);
        c.putQuad((sp + 0x140u), vf4);
        vf4 = c.quad((sp + 0x140u));
        g16 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.35f)));
        vf5 = hold(_mm_castsi128_ps(g16));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x140u), vf4);
        s__33 = (sp + 0x140u);
        vf4 = c.quad(s__33);
        c.putQuad((sp + 0x130u), vf4);
        s__34 = (sp + 0x130u);
        vf4 = c.quad(s__34);
        c.putQuad((sp + 0x140u), vf4);
        vf4 = c.quad((sp + 0x140u));
        g17 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(1.0f)));
        vf5 = hold(_mm_castsi128_ps(g17));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x140u), vf4);
        s__35 = (sp + 0x140u);
        vf4 = c.quad(s__35);
        c.putQuad((sp + 0x120u), vf4);
        c.putQuad((sp + 0x140u), vf0);
        vf4 = c.quad((sp + 0x30u));
        vf5 = c.quad((sp + 0x120u));
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x140u), vf4);
        s__36 = (sp + 0x140u);
        vf4 = c.quad(s__36);
        c.putQuad((sp + 0x110u), vf4);
        c.putF((sp + 0xB0u), c.f32((sp + 0x110u)));
        c.putF((sp + 0xB4u), c.f32((sp + 0x114u)));
        c.putF((sp + 0xB8u), c.f32((sp + 0x118u)));
        s__37 = (sp + 0xF0u);
        vf4 = c.quad(s__37);
        c.putQuad((sp + 0x140u), vf4);
        vf4 = c.quad((sp + 0x140u));
        g18 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.45f)));
        vf5 = hold(_mm_castsi128_ps(g18));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x140u), vf4);
        s__38 = (sp + 0x140u);
        vf4 = c.quad(s__38);
        c.putQuad((sp + 0x130u), vf4);
        s__39 = (sp + 0x130u);
        vf4 = c.quad(s__39);
        c.putQuad((sp + 0x140u), vf4);
        vf4 = c.quad((sp + 0x140u));
        g19 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(1.0f)));
        vf5 = hold(_mm_castsi128_ps(g19));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x140u), vf4);
        s__40 = (sp + 0x140u);
        vf4 = c.quad(s__40);
        c.putQuad((sp + 0x120u), vf4);
        c.putQuad((sp + 0x140u), vf0);
        vf4 = c.quad((sp + 0x40u));
        vf5 = c.quad((sp + 0x120u));
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x140u), vf4);
        s__41 = (sp + 0x140u);
        vf4 = c.quad(s__41);
        c.putQuad((sp + 0x110u), vf4);
        c.putF((sp + 0xC0u), c.f32((sp + 0x110u)));
        c.putF((sp + 0xC4u), c.f32((sp + 0x114u)));
        c.putF((sp + 0xC8u), c.f32((sp + 0x118u)));
        lines = 5;
    }
    else
    {
        s__42 = (c.u32(0x5CAFF0u) + 0x200u);
        if ((sp + 0x30u) != s__42)
        {
            c.putF((sp + 0x30u), c.f32(s__42));
            c.putF((sp + 0x34u), c.f32((s__42 + 0x4u)));
            c.putF((sp + 0x38u), c.f32((s__42 + 0x8u)));
        }
        s__43 = (c.u32(0x5CAFF0u) + 0x210u);
        if ((sp + 0x40u) != s__43)
        {
            c.putF((sp + 0x40u), c.f32(s__43));
            c.putF((sp + 0x44u), c.f32((s__43 + 0x4u)));
            c.putF((sp + 0x48u), c.f32((s__43 + 0x8u)));
        }
        c.putQuad((sp + 0xE0u), vf0);
        t20 = (c.u32(0x5CAFF0u) + 0x210u);
        vf4 = c.quad(t20);
        vf5 = c.quad((sp + 0x30u));
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0xE0u), vf4);
        s__44 = (sp + 0xE0u);
        vf4 = c.quad(s__44);
        c.putQuad((sp + 0xD0u), vf4);
        c.call(0x1F7E28u, 0x30821Cu, {I((sp + 0xD0u))}); // capVu0LengthSq
        t21 = c.f0();
        t22 = (fdiv(1.0f, fsqrt(t21)));
        vf4 = c.quad((sp + 0xD0u));
        g23 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t22)));
        vf5 = hold(_mm_castsi128_ps(g23));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0xD0u), vf4);
        s__45 = 0x3BD8B0u;
        vf4 = c.quad(s__45);
        c.putQuad((sp + 0x100u), vf4);
        d_2 = (sp + 0xF0u);
        a_2 = (sp + 0xD0u);
        b_2 = (sp + 0x100u);
        {
            c.putF(d_2, (fsub((fmul(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x8u)))), (fmul(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x4u)))))));
            c.putF((d_2 + 0x4u), (fsub((fmul(c.f32((a_2 + 0x8u)), c.f32(b_2))), (fmul(c.f32(a_2), c.f32((b_2 + 0x8u)))))));
            c.putF((d_2 + 0x8u), (fsub((fmul(c.f32(a_2), c.f32((b_2 + 0x4u)))), (fmul(c.f32((a_2 + 0x4u)), c.f32(b_2))))));
            c.putF((d_2 + 0xCu), 1.0f);
        }
        out_2 = (sp + 0x110u);
        v_2 = (sp + 0xF0u);
        {
            c.putQuad(out_2, vf0);
            c.call(0x101E28u, 0x3082CCu, {I(v_2)}); // Tramp_001F7DF8_00101E28
            t24 = c.f0();
            len_3 = t24;
            if (flt(0.0f, len_3))
            {
                inv_2 = (fdiv(1.0f, len_3));
                c.putF(out_2, (fmul(c.f32(v_2), inv_2)));
                c.putF((out_2 + 0x4u), (fmul(c.f32((v_2 + 0x4u)), inv_2)));
                c.putF((out_2 + 0x8u), (fmul(c.f32((v_2 + 0x8u)), inv_2)));
                c.putF((out_2 + 0xCu), c.f32((v_2 + 0xCu)));
            }
        }
        s__46 = (sp + 0x110u);
        vf4 = c.quad(s__46);
        c.putQuad((sp + 0xE0u), vf4);
        c.putF((sp + 0xD0u), c.f32((sp + 0xE0u)));
        c.putF((sp + 0xD4u), c.f32((sp + 0xE4u)));
        c.putF((sp + 0xD8u), c.f32((sp + 0xE8u)));
        s__47 = (sp + 0xD0u);
        vf4 = c.quad(s__47);
        c.putQuad((sp + 0x110u), vf4);
        vf4 = c.quad((sp + 0x110u));
        g25 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.5f)));
        vf5 = hold(_mm_castsi128_ps(g25));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x110u), vf4);
        s__48 = (sp + 0x110u);
        vf4 = c.quad(s__48);
        c.putQuad((sp + 0x100u), vf4);
        s__49 = (sp + 0x100u);
        vf4 = c.quad(s__49);
        c.putQuad((sp + 0x110u), vf4);
        vf4 = c.quad((sp + 0x110u));
        g26 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(1.0f)));
        vf5 = hold(_mm_castsi128_ps(g26));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x110u), vf4);
        s__50 = (sp + 0x110u);
        vf4 = c.quad(s__50);
        c.putQuad((sp + 0xF0u), vf4);
        s__51 = (sp + 0x30u);
        vf4 = c.quad(s__51);
        c.putQuad((sp + 0x110u), vf4);
        vf4 = c.quad((sp + 0x110u));
        vf5 = c.quad((sp + 0xF0u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x110u), vf4);
        s__52 = (sp + 0x110u);
        vf4 = c.quad(s__52);
        c.putQuad((sp + 0xE0u), vf4);
        c.putF((sp + 0x50u), c.f32((sp + 0xE0u)));
        c.putF((sp + 0x54u), c.f32((sp + 0xE4u)));
        c.putF((sp + 0x58u), c.f32((sp + 0xE8u)));
        s__53 = (sp + 0xD0u);
        vf4 = c.quad(s__53);
        c.putQuad((sp + 0x110u), vf4);
        vf4 = c.quad((sp + 0x110u));
        g27 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.5f)));
        vf5 = hold(_mm_castsi128_ps(g27));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x110u), vf4);
        s__54 = (sp + 0x110u);
        vf4 = c.quad(s__54);
        c.putQuad((sp + 0x100u), vf4);
        s__55 = (sp + 0x100u);
        vf4 = c.quad(s__55);
        c.putQuad((sp + 0x110u), vf4);
        vf4 = c.quad((sp + 0x110u));
        g28 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(1.0f)));
        vf5 = hold(_mm_castsi128_ps(g28));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x110u), vf4);
        s__56 = (sp + 0x110u);
        vf4 = c.quad(s__56);
        c.putQuad((sp + 0xF0u), vf4);
        c.putQuad((sp + 0x110u), vf0);
        vf4 = c.quad((sp + 0x30u));
        vf5 = c.quad((sp + 0xF0u));
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x110u), vf4);
        s__57 = (sp + 0x110u);
        vf4 = c.quad(s__57);
        c.putQuad((sp + 0xE0u), vf4);
        c.putF((sp + 0x70u), c.f32((sp + 0xE0u)));
        c.putF((sp + 0x74u), c.f32((sp + 0xE4u)));
        c.putF((sp + 0x78u), c.f32((sp + 0xE8u)));
        s__58 = (sp + 0xD0u);
        vf4 = c.quad(s__58);
        c.putQuad((sp + 0x110u), vf4);
        vf4 = c.quad((sp + 0x110u));
        g29 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.5f)));
        vf5 = hold(_mm_castsi128_ps(g29));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x110u), vf4);
        s__59 = (sp + 0x110u);
        vf4 = c.quad(s__59);
        c.putQuad((sp + 0x100u), vf4);
        s__60 = (sp + 0x100u);
        vf4 = c.quad(s__60);
        c.putQuad((sp + 0x110u), vf4);
        vf4 = c.quad((sp + 0x110u));
        g30 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(1.0f)));
        vf5 = hold(_mm_castsi128_ps(g30));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x110u), vf4);
        s__61 = (sp + 0x110u);
        vf4 = c.quad(s__61);
        c.putQuad((sp + 0xF0u), vf4);
        s__62 = (sp + 0x40u);
        vf4 = c.quad(s__62);
        c.putQuad((sp + 0x110u), vf4);
        vf4 = c.quad((sp + 0x110u));
        vf5 = c.quad((sp + 0xF0u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x110u), vf4);
        s__63 = (sp + 0x110u);
        vf4 = c.quad(s__63);
        c.putQuad((sp + 0xE0u), vf4);
        c.putF((sp + 0x60u), c.f32((sp + 0xE0u)));
        c.putF((sp + 0x64u), c.f32((sp + 0xE4u)));
        c.putF((sp + 0x68u), c.f32((sp + 0xE8u)));
        s__64 = (sp + 0xD0u);
        vf4 = c.quad(s__64);
        c.putQuad((sp + 0x110u), vf4);
        vf4 = c.quad((sp + 0x110u));
        g31 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.5f)));
        vf5 = hold(_mm_castsi128_ps(g31));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x110u), vf4);
        s__65 = (sp + 0x110u);
        vf4 = c.quad(s__65);
        c.putQuad((sp + 0x100u), vf4);
        s__66 = (sp + 0x100u);
        vf4 = c.quad(s__66);
        c.putQuad((sp + 0x110u), vf4);
        vf4 = c.quad((sp + 0x110u));
        g32 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(1.0f)));
        vf5 = hold(_mm_castsi128_ps(g32));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x110u), vf4);
        s__67 = (sp + 0x110u);
        vf4 = c.quad(s__67);
        c.putQuad((sp + 0xF0u), vf4);
        c.putQuad((sp + 0x110u), vf0);
        vf4 = c.quad((sp + 0x40u));
        vf5 = c.quad((sp + 0xF0u));
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x110u), vf4);
        s__68 = (sp + 0x110u);
        vf4 = c.quad(s__68);
        c.putQuad((sp + 0xE0u), vf4);
        c.putF((sp + 0x80u), c.f32((sp + 0xE0u)));
        c.putF((sp + 0x84u), c.f32((sp + 0xE4u)));
        c.putF((sp + 0x88u), c.f32((sp + 0xE8u)));
        lines = 3;
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < lines)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(sp, static_cast<int32_t>((sp + 0x160u)));
            c.put32((sp + 0x8u), 0);
            c.put32((sp + 0x10u), 0);
            c.put32((sp + 0x18u), 0);
            c.put32((sp + 0x20u), 0);
            c.call(0x131E10u, 0x3085ACu, {I(((sp + static_cast<uint32_t>((mul(2, i))) * 16u) + 0x30u)), I(((sp + static_cast<uint32_t>((add((mul(2, i)), 1))) * 16u) + 0x30u)), I(0x0u), I(0x0u), I(7), I(0), I((sp + 0xD0u)), I(8)}, {}, 5); // ChkLine
            t33 = static_cast<int32_t>(c.v0());
            if (t33 != 0)
            {
                k = 0u;
                once2 = 0u;
                for (;;)
                {
                    if (!(k < static_cast<uint32_t>(c.s32((sp + 0x160u))))) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                        c.call(0x1333B8u, 0x3085ECu, {I(0x5CAE50u), I16(c.u16((c.u32(((sp + k * 4u) + 0xD0u)) + 0x8u)))}); // Obj0000_Get_Field_20_Plus_A1_Shifted3_1333B8
                        t34 = static_cast<uint32_t>(c.v0());
                        key = t34;
                        j = 0;
                        once3 = 0u;
                        for (;;)
                        {
                            if (!(j < static_cast<int32_t>(c.u8((c.u32(((sp + k * 4u) + 0xD0u)) + 0xAu))))) break;
                            if (once3 != 0u) c.loop();
                            once3 = 1u;
                            {
                                if (c.s32((key + static_cast<uint32_t>(j) * 8u)) != 0)
                                {
                                    goto cont8;
                                }
                                model = static_cast<uint32_t>(c.s32(((key + static_cast<uint32_t>(j) * 8u) + 0x4u)));
                                t36 = model != 0x0u;
                                if (t36 != 0)
                                {
                                    c.call(0x3089F0u, 0x308630u, {I(self), I(model)}); // func_003089F0
                                    t35 = static_cast<int32_t>(c.v0());
                                    t36 = t35 != 0;
                                }
                                if ((t36 != 0))
                                {
                                    c.call(0x14B6F8u, 0x308640u, {I(model), I(0)}); // cModel_getMeshPtr
                                    t37 = static_cast<uint32_t>(c.v0());
                                    node = t37;
                                    once4 = 0u;
                                    for (;;)
                                    {
                                        if (!(node != 0x0u)) break;
                                        if (once4 != 0u) c.loop();
                                        once4 = 1u;
                                        {
                                            t38 = km_keep_walls(c);
                                            if (!(t38 != 0))
                                            {
                                                c.put32((node + 0x380u), c.u32((node + 0x380u)) | 1u);
                                            }
                                        }
                                        node = c.u32((node + 0x404u));
                                    }
                                }
                            }
                            cont8:;
                            j = add(j, 1);
                        }
                        key = key + (static_cast<uint32_t>(static_cast<int32_t>(c.u8((c.u32(((sp + k * 4u) + 0xD0u)) + 0xAu)))) * 8u);
                        j = 0;
                        once5 = 0u;
                        for (;;)
                        {
                            if (!(j < static_cast<int32_t>(c.u8((c.u32(((sp + k * 4u) + 0xD0u)) + 0xBu))))) break;
                            if (once5 != 0u) c.loop();
                            once5 = 1u;
                            {
                                p = c.u32((c.u32(0x754C58u) + 0x4u));
                                once6 = 0u;
                                for (;;)
                                {
                                    if (!(p < c.u32((c.u32(0x754C58u) + 0x8u)))) break;
                                    if (once6 != 0u) c.loop();
                                    once6 = 1u;
                                    {
                                        obj = c.u32(p);
                                        if (((((static_cast<int32_t>(c.u16((obj + 0x2FEu))) >= 256) && (static_cast<int32_t>(c.u16((obj + 0x2FEu))) < 511)) || ((static_cast<int32_t>(c.u16((obj + 0x2FEu))) >= 512) && (static_cast<int32_t>(c.u16((obj + 0x2FEu))) < 1536))) && (c.s64((obj + 0x538u)) == c.s64((key + static_cast<uint32_t>(j) * 8u)))))
                                        {
                                            c.put32((obj + 0x5A0u), c.s32((obj + 0x5A0u)) | 2);
                                        }
                                    }
                                    p = p + 4u;
                                }
                            }
                            j = add(j, 1);
                        }
                    }
                    k = k + 1u;
                }
            }
            c.put32(sp, 0);
            c.put32((sp + 0x8u), static_cast<int32_t>((sp + 0xF0u)));
            c.put32((sp + 0x10u), 8);
            c.put32((sp + 0x18u), static_cast<int32_t>((sp + 0x164u)));
            c.put32((sp + 0x20u), 0);
            c.call(0x131E10u, 0x308818u, {I(((sp + static_cast<uint32_t>((mul(2, i))) * 16u) + 0x30u)), I(((sp + static_cast<uint32_t>((add((mul(2, i)), 1))) * 16u) + 0x30u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
            t39 = static_cast<int32_t>(c.v0());
            if (t39 != 0)
            {
                k = 0u;
                once7 = 0u;
                for (;;)
                {
                    if (!(k < static_cast<uint32_t>(c.s32((sp + 0x164u))))) break;
                    if (once7 != 0u) c.loop();
                    once7 = 1u;
                    {
                        obj = c.u32(((sp + k * 4u) + 0xF0u));
                        if (((((obj != 0x0u) && (static_cast<int32_t>(c.u16((obj + 0x2FEu))) >= 768)) && (static_cast<int32_t>(c.u16((obj + 0x2FEu))) < 1280)) && (((c.u32((obj + 0x5B8u)) >> 2) & 1u) != 0)))
                        {
                            c.put32((obj + 0x5A0u), c.s32((obj + 0x5A0u)) | 2);
                        }
                    }
                    k = k + 1u;
                }
            }
        }
        i = add(i, 1);
    }
    p = c.u32((c.u32(0x754C58u) + 0x4u));
    once8 = 0u;
    for (;;)
    {
        if (!(p < c.u32((c.u32(0x754C58u) + 0x8u)))) break;
        if (once8 != 0u) c.loop();
        once8 = 1u;
        {
            obj = c.u32(p);
            t41 = ((((static_cast<int32_t>(c.u16((obj + 0x2FEu))) >= 256) && (static_cast<int32_t>(c.u16((obj + 0x2FEu))) < 511)) || ((static_cast<int32_t>(c.u16((obj + 0x2FEu))) >= 512) && (static_cast<int32_t>(c.u16((obj + 0x2FEu))) < 1536))) && (((static_cast<uint32_t>(c.s32((obj + 0x5A0u))) >> 4) & 1u) != 0));
            if (t41 != 0)
            {
                c.call(0x1F92C0u, 0x308988u, {I((obj + 0x260u)), I((obj + 0x80u)), I((sp + 0x30u)), I(lines)}); // func_001F92C0
                t40 = static_cast<int32_t>(c.v0());
                t41 = t40 != 0;
            }
            if ((t41 != 0))
            {
                c.put32((obj + 0x5A0u), c.s32((obj + 0x5A0u)) | 2);
            }
        }
        p = p + 4u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/src/HideModelMgr.cpp

// HideModelMgr::add (func_003089F0)
template <class Env>
bool f3089F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((self + static_cast<uint32_t>(i) * 4u)) == pObj)
            {
                result = 1u;
                goto done;
            }
            if (!(c.u32((self + static_cast<uint32_t>(i) * 4u)) != 0))
            {
                c.put32((self + static_cast<uint32_t>(i) * 4u), pObj);
                result = 1u;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// HideModelMgr::ResetHiddenModels (HideModelMgr_ResetHiddenModels)
template <class Env>
bool f308A38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ppObj{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t pObj{};
    uint32_t pMesh{};
    uint32_t t5{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t ppObj_2{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_4{};
    uint32_t t8{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t self_5{};
    uint32_t t11{};
    uint32_t pObj_2{};
    uint8_t t12{};
    int32_t id{};
    int32_t id_2{};
    uint8_t t13{};
    int32_t id_3{};
    uint8_t t14{};
    int32_t t15{};
    int32_t id_4{};
    uint8_t t16{};
    int32_t t17{};
    int32_t id_5{};
    uint8_t t18{};
    int32_t t19{};
    uint32_t pObj_3{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        self_2 = c.u32(0x754C38u);
        {
            t2 = c.u32((self_2 + 0x4u));
        }
    }
    ppObj = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_3 = c.u32(0x754C38u);
            {
                t4 = c.u32((self_3 + 0x8u));
            }
        }
        if (!(ppObj < t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pObj = c.u32(ppObj);
            {
                c.call(0x14B6F8u, 0x308A78u, {I(pObj), I(0)}); // cModel::getMeshPtr
                t5 = static_cast<uint32_t>(c.v0());
                pMesh = t5;
                once1 = 0u;
                for (;;)
                {
                    if (!(pMesh != 0)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                    }
                    pMesh = c.u32((pMesh + 0x404u));
                }
            }
        }
        ppObj = ppObj + 4u;
    }
    {
        {
            self_4 = c.u32(0x754C58u);
            {
                t8 = c.u32((self_4 + 0x4u));
            }
        }
    }
    ppObj_2 = t8;
    once2 = 0u;
    for (;;)
    {
        {
            {
                self_5 = c.u32(0x754C58u);
                {
                    t11 = c.u32((self_5 + 0x8u));
                }
            }
        }
        if (!(ppObj_2 < t11)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            pObj_2 = c.u32(ppObj_2);
            {
                id = static_cast<int32_t>(c.u16((pObj_2 + 0x2FEu)));
                id_2 = id;
                {
                    t13 = static_cast<uint8_t>(((id_2 >= 256) && (id_2 < 511)));
                }
                t15 = t13 != 0;
                if (t15 == 0)
                {
                    id_3 = id;
                    {
                        t14 = static_cast<uint8_t>(((id_3 >= 512) && (id_3 < 768)));
                    }
                    t15 = t14 != 0;
                }
                t17 = (t15 != 0);
                if (t17 == 0)
                {
                    id_4 = id;
                    {
                        t16 = static_cast<uint8_t>(((id_4 >= 768) && (id_4 < 1280)));
                    }
                    t17 = t16 != 0;
                }
                t19 = (t17 != 0);
                if (t19 == 0)
                {
                    id_5 = id;
                    {
                        t18 = static_cast<uint8_t>(((id_5 >= 1280) && (id_5 < 1536)));
                    }
                    t19 = t18 != 0;
                }
                t12 = static_cast<uint8_t>((t19 != 0));
            }
            if (t12 != 0)
            {
                pObj_3 = c.u32(ppObj_2);
                flag = (pObj_3 + 0x5A0u);
                {
                    c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 1)))));
                }
            }
        }
        ppObj_2 = ppObj_2 + 4u;
    }
done:
    return c.leave();
}

// HideModelMgr::showListed (func_00308BC0)
template <class Env>
bool f308BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pObj{};
    uint32_t pMesh{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t ppObj{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_3{};
    uint32_t t7{};
    uint32_t pObj_2{};
    uint8_t t8{};
    int32_t id{};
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
    uint32_t pObj_3{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((self + static_cast<uint32_t>(i) * 4u)) != 0)
            {
                pObj = c.u32((self + static_cast<uint32_t>(i) * 4u));
                {
                    c.call(0x14B6F8u, 0x308C00u, {I(pObj), I(0)}); // cModel::getMeshPtr
                    t1 = static_cast<uint32_t>(c.v0());
                    pMesh = t1;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(pMesh != 0)) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                        }
                        pMesh = c.u32((pMesh + 0x404u));
                    }
                }
            }
        }
        i = add(i, 1);
    }
    {
        {
            self_2 = c.u32(0x754C58u);
            {
                t4 = c.u32((self_2 + 0x4u));
            }
        }
    }
    ppObj = t4;
    once2 = 0u;
    for (;;)
    {
        {
            {
                self_3 = c.u32(0x754C58u);
                {
                    t7 = c.u32((self_3 + 0x8u));
                }
            }
        }
        if (!(ppObj < t7)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            pObj_2 = c.u32(ppObj);
            {
                id = static_cast<int32_t>(c.u16((pObj_2 + 0x2FEu)));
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
                t8 = static_cast<uint8_t>((t15 != 0));
            }
            if (t8 != 0)
            {
                pObj_3 = c.u32(ppObj);
                flag = (pObj_3 + 0x5A0u);
                {
                    c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 1)))));
                }
            }
        }
        ppObj = ppObj + 4u;
    }
done:
    return c.leave();
}

// HideModelMgr::ClearHiddenModelList (HideModelMgr_ClearHiddenModelList)
template <class Env>
bool f308D40(Env &env, R5900Context *ctx)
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
            c.put32((self + static_cast<uint32_t>(i) * 4u), 0x0u);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// HideModelMgr::isHidden (func_00308D68)
template <class Env>
bool f308D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (!(c.u32((self + static_cast<uint32_t>(i) * 4u)) != 0))
            {
                result = 0u;
                goto done;
            }
            if (c.u32((self + static_cast<uint32_t>(i) * 4u)) == pObj)
            {
                result = 1u;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// HideModelMgr::isHitHidden (func_00308DA8)
template <class Env>
bool f308DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pInfo
    [[maybe_unused]] const uint32_t o1 = sp + 0x50u; // infoNum
    uint32_t self{};
    uint32_t from{};
    uint32_t to{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pModel{};
    uint32_t t4{};
    uint8_t result{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint8_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<uint32_t>(c.arg(1));
    to = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x20u);
    t2 = from;
    t1 = to;
    c.unset(o1, 0x4u);
    c.put32(sp, 8u);
    c.put32((sp + 0x8u), o1);
    c.put32((sp + 0x10u), 0x0u);
    c.put32((sp + 0x18u), 0u);
    c.put32((sp + 0x20u), 0x0u);
    c.put32((sp + 0x28u), 0u);
    c.call(0x12ED60u, 0x308E14u, {I(0x5CAE50u), I(t2), I(t1), I(0x0u), I(0x0u), I(7u), I(0x12Cu), I(o0)}, {}, 6); // cCollisionScroll::checkLine
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.u32(o1))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1333B8u, 0x308E38u, {I(0x5CAE50u), I16(c.u16((c.u32((o0 + i * 4u)) + 0x8u)))}); // cCollisionScroll::getHideModel
                t4 = static_cast<uint32_t>(c.v0());
                pModel = t4;
                if (static_cast<int32_t>(c.u8((c.u32((o0 + i * 4u)) + 0xAu))) == 0)
                {
                    result = 1u;
                    goto done;
                }
                j = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(j < static_cast<int32_t>(c.u8((c.u32((o0 + i * 4u)) + 0xAu))))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        t6 = ((c.u32((pModel + static_cast<uint32_t>(j) * 8u)) == 0u) && (c.u32(((pModel + static_cast<uint32_t>(j) * 8u) + 0x4u)) != 0));
                        if (t6 != 0)
                        {
                            c.call(0x308D68u, 0x308E80u, {I(self), I(c.u32(((pModel + static_cast<uint32_t>(j) * 8u) + 0x4u)))}); // HideModelMgr::isHidden
                            t5 = static_cast<uint8_t>(c.v0());
                            t6 = !(t5 != 0);
                        }
                        if ((t6 != 0))
                        {
                            result = 1u;
                            goto done;
                        }
                    }
                    j = add(j, 1);
                }
            }
            i = i + 1u;
        }
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00308ee8.c

// func_00308EE8
template <class Env>
bool f308EE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_d.c

// Forward308EE8_308EF8
template <class Env>
bool f308EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x308EE8u, 0x308F0Cu, {I(1), I(0xFFFF)}); // func_00308EE8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cIDParam.cpp

// cIDParam::cIDParam (cIDParam)
template <class Env>
bool f308F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x308F40u, 0x308F2Cu, {I(self)}); // cIDParam::initialize
done:
    c.returnI(self);
    return c.leave();
}

// cIDParam::initialize (cIDParam_initialize)
template <class Env>
bool f308F40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x308F5Cu, {I(self), I(0), I(0x2E0u)}); // memset
    c.put8((self + 0x58u), 6u);
    c.put16((self + 0x5Au), 5);
    c.put32((self + 0x50u), 0x80808080u);
    c.putF((self + 0x8u), 256.0f);
    c.putF((self + 0xCu), 224.0f);
    c.put8((self + 0x2u), (-1));
    c.put8((self + 0x3u), (-1));
    c.putF((self + 0x10u), 0.0f);
    c.putF((self + 0x14u), 0.0f);
    c.putF((self + 0x18u), 0.0f);
    c.putF((self + 0x48u), 1.0f);
    c.putF((self + 0x4Cu), 1.0f);
    c.putF((self + 0x28u), 1.0f);
    c.putF((self + 0x2Cu), 1.0f);
    c.putF((self + 0x30u), 1.0f);
    c.put8((self + 0x6Au), 1u);
    c.put8((self + 0x6Bu), 1u);
    c.put8((self + 0x69u), 1u);
    c.put16((self + 0x6Eu), 1);
    c.put16((self + 0x6Cu), 1);
    c.put16((self + 0x1B0u), 1);
    c.put16((self + 0x214u), 1);
    c.put16((self + 0x278u), 1);
    c.put32((self + 0x2DCu), 0x80808080u);
done:
    return c.leave();
}

// cIDWork::cIDWork (func_00309000)
template <class Env>
bool f309000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x309028u, 0x309014u, {I(self)}); // cIDWork::initialize
done:
    c.returnI(self);
    return c.leave();
}

// cIDWork::initialize (Setup_00309028_309028)
template <class Env>
bool f309028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x309044u, {I(self), I(0), I(0x2E0u)}); // memset
    c.put8((self + 0x8Du), 6u);
    c.put16((self + 0x8Eu), 5);
    c.put32((self + 0x4Cu), 0x80808080u);
    c.putF((self + 0x7Cu), 1.0f);
    c.putF((self + 0x78u), 1.0f);
    c.putF((self + 0x40u), 1.0f);
    c.put16((self + 0xA0u), 0u);
    c.put16((self + 0xA2u), 0u);
    c.put16((self + 0xA6u), 0u);
    c.put16((self + 0xA8u), 0u);
    c.put16((self + 0xA4u), 0u);
done:
    return c.leave();
}

// ---- ntb/src/tim2.cpp

// Tim2Load (func_003090F8)
template <class Env>
bool f3090F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t no{};
    uint32_t pFile{};
    uint32_t tbp{};
    uint32_t cbp{};
    uint32_t ph{};
    int32_t clutNo{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t start{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    no = static_cast<uint8_t>(c.arg(0));
    pFile = static_cast<uint32_t>(c.arg(1));
    tbp = static_cast<uint32_t>(c.arg(2));
    cbp = static_cast<uint32_t>(c.arg(3));
    ph = ((static_cast<int32_t>(c.u8((pFile + 0x5u))) == 0) ? (pFile + 0x10u) : (pFile + 0x80u));
    if (cbp < 0x1C00u)
    {
        clutNo = static_cast<int32_t>((quotient((cbp - 0x1C00u), 0x20u)));
        clutNo = static_cast<int32_t>(static_cast<uint32_t>(clutNo) + (quotient(((remainder((cbp - 0x1C00u), 0x20u)) - 4u), 8u)));
    }
    else
    {
        clutNo = static_cast<int32_t>(((quotient((cbp - 0x1C00u), 4u)) + 0x20u));
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u16((pFile + 0x6u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            start = static_cast<int32_t>(tbp);
            c.call(0x3092E0u, 0x3091A4u, {I(ph), I(start)}); // Tim2LoadImage
            t1 = static_cast<int32_t>(c.v0());
            tbp = static_cast<uint32_t>(t1);
            c.put8(((0x747BA0u + no * 176u) + 0x3u), static_cast<uint8_t>(clutNo));
            c.call(0x309568u, 0x3091B8u, {I(ph), I(clutNo)}); // Tim2LoadClut
            t2 = static_cast<int32_t>(c.v0());
            clutNo = t2;
            c.put8((0x747BA0u + no * 176u), 1u);
            c.put8(((0x747BA0u + no * 176u) + 0x1u), 0u);
            c.put8(((0x747BA0u + no * 176u) + 0x2u), 0u);
            if (c.u16((ph + 0xEu)) != 0)
            {
                switch (static_cast<int32_t>(c.u8((ph + 0x13u))))
                {
                    case 4:;
                    c.put8(((0x747BA0u + no * 176u) + 0x2u), static_cast<uint8_t>((quotient((add(static_cast<int32_t>(c.u16((ph + 0xEu))), 15)), 16))));
                    break;
                    case 5:;
                    c.put8(((0x747BA0u + no * 176u) + 0x2u), static_cast<uint8_t>((quotient((add(static_cast<int32_t>(c.u16((ph + 0xEu))), 255)), 256))));
                    break;
                }
            }
            c.put16(((0x747BA0u + no * 176u) + 0x12u), static_cast<uint16_t>((tbp - static_cast<uint32_t>(start))));
            c.put32(((0x747BA0u + no * 176u) + 0x8u), ph);
            c.put16(((0x747BA0u + no * 176u) + 0x10u), 1u);
            c.put16(((0x747BA0u + no * 176u) + 0x4u), c.u16((ph + 0x14u)));
            c.put16(((0x747BA0u + no * 176u) + 0x6u), c.u16((ph + 0x16u)));
            c.put64(((0x747BA0u + no * 176u) + 0x18u), c.u64((ph + 0x18u)));
            t3 = (0x747BA0u + no * 176u);
            c.copy((t3 + 0x20u), (ph + 0x20u), 0x8u);
            no = static_cast<uint8_t>(no + 1);
            ph = (ph + c.u32(ph));
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// Tim2LoadImage (func_003092E0)
template <class Env>
bool f3092E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ph{};
    int32_t tbp{};
    int32_t psm{};
    int32_t w{};
    int32_t h{};
    uint32_t pImage{};
    int32_t tbw{};
    int32_t t1{};
    int32_t t2{};
    uint32_t pm{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    int32_t t4{};
    int32_t result{};
    ph = static_cast<uint32_t>(c.arg(0));
    tbp = static_cast<int32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u8((ph + 0x11u))) > 0)
    {
        psm = c.s32((0x4501D0u + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((ph + 0x13u))), 1))) * 4u));
        c.putBits((ph + 0x18u), 20u, 6u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(psm)));
        w = static_cast<int32_t>(c.u16((ph + 0x14u)));
        h = static_cast<int32_t>(c.u16((ph + 0x16u)));
        pImage = (ph + static_cast<uint32_t>(static_cast<int32_t>(c.u16((ph + 0xCu)))));
        c.call(0x309C30u, 0x309374u, {I(psm), I(w)}); // Tim2CalcBufWidth
        t1 = static_cast<int32_t>(c.v0());
        tbw = t1;
        c.putBits((ph + 0x18u), 0u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(tbp)));
        c.putBits((ph + 0x18u), 14u, 6u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(tbw)));
        c.putBits((ph + 0x18u), 34u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
        c.call(0x3099D8u, 0x3093D0u, {I(psm), I(static_cast<uint32_t>(tbp)), I(tbw), I(w), I(h), I(pImage)}); // Tim2LoadTexture
        c.call(0x309CA0u, 0x3093E0u, {I(psm), I(w), I(h)}); // Tim2CalcBufSize
        t2 = static_cast<int32_t>(c.v0());
        tbp = add(tbp, t2);
        if (static_cast<int32_t>(c.u8((ph + 0x11u))) > 1)
        {
            pm = (ph + 0x30u);
            pImage = (ph + static_cast<uint32_t>(static_cast<int32_t>(c.u16((ph + 0xCu)))));
            i = 1;
            once0 = 0u;
            for (;;)
            {
                if (!(i < static_cast<int32_t>(c.u8((ph + 0x11u))))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    w = (quotient(w, 2));
                    h = (quotient(h, 2));
                    pImage = pImage + c.u32(((pm + static_cast<uint32_t>((sub(i, 1))) * 4u) + 0x10u));
                    c.call(0x309C30u, 0x30945Cu, {I(psm), I(w)}); // Tim2CalcBufWidth
                    t3 = static_cast<int32_t>(c.v0());
                    tbw = t3;
                    if (i < 4)
                    {
                        c.put64(pm, c.u64(pm) | (static_cast<uint64_t>(static_cast<uint32_t>(tbp)) << (static_cast<uint32_t>((mul((sub(i, 1)), 20))) & 63u)));
                        c.put64(pm, c.u64(pm) | (static_cast<uint64_t>(tbw) << (static_cast<uint32_t>((add((mul((sub(i, 1)), 20)), 14))) & 63u)));
                    }
                    else
                    {
                        c.put64((pm + 0x8u), c.u64((pm + 0x8u)) | (static_cast<uint64_t>(static_cast<uint32_t>(tbp)) << (static_cast<uint32_t>((mul((sub(i, 4)), 20))) & 63u)));
                        c.put64((pm + 0x8u), c.u64((pm + 0x8u)) | (static_cast<uint64_t>(tbw) << (static_cast<uint32_t>((add((mul((sub(i, 4)), 20)), 14))) & 63u)));
                    }
                    c.call(0x3099D8u, 0x3094D8u, {I(psm), I(static_cast<uint32_t>(tbp)), I(tbw), I(w), I(h), I(pImage)}); // Tim2LoadTexture
                    c.call(0x309CA0u, 0x3094FCu, {I(psm), I(w), I(h)}); // Tim2CalcBufSize
                    t4 = static_cast<int32_t>(c.v0());
                    tbp = add(tbp, t4);
                }
                i = add(i, 1);
            }
        }
    }
    result = tbp;
done:
    c.returnI(result);
    return c.leave();
}

// Tim2LoadClut (func_00309568)
template <class Env>
bool f309568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // image
    uint32_t ph{};
    int32_t no{};
    int32_t result{};
    int32_t psm{};
    int32_t t1{};
    uint32_t pClut{};
    int32_t i{};
    int32_t size{};
    [[maybe_unused]] uint32_t once0{};
    int32_t h{};
    int32_t t2{};
    uint8_t t3{};
    [[maybe_unused]] uint32_t once1{};
    int32_t row{};
    int32_t t4{};
    ph = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u8((ph + 0x12u))) == 0)
    {
        result = no;
        goto done;
    }
    if ((static_cast<int32_t>(c.u8((ph + 0x12u))) & 63) == 1)
    {
        psm = 2;
    }
    else
    {
        if ((static_cast<int32_t>(c.u8((ph + 0x12u))) & 63) == 2)
        {
            psm = 1;
        }
        else
        {
            psm = 0;
        }
    }
    c.putBits((ph + 0x18u), 51u, 4u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(psm)));
    c.putBits((ph + 0x18u), 55u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits((ph + 0x18u), 56u, 5u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits((ph + 0x18u), 61u, 3u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
    c.call(0x30A298u, 0x309650u, {I(no)}); // GetClutAddr
    t1 = static_cast<int32_t>(c.v0());
    c.putBits((ph + 0x18u), 37u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(t1)));
    pClut = ((ph + static_cast<uint32_t>(static_cast<int32_t>(c.u16((ph + 0xCu))))) + c.u32((ph + 0x8u)));
    c.unset(o0, 0x60u);
    switch (((shl(static_cast<int32_t>(c.u8((ph + 0x12u))), 8)) | static_cast<int32_t>(c.u8((ph + 0x13u)))))
    {
        case 0x4104:;
        case 0x4204:;
        case 0x4304:;
        case 261:;
        case 517:;
        case 773:;
        switch (psm)
        {
            case 0:;
            size = 1024;
            break;
            case 2:;
            case 10:;
            size = 512;
            break;
            default:;
            result = no;
            goto done;
        }
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<int32_t>(c.u16((ph + 0xEu))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                h = (((sub(static_cast<int32_t>(c.u16((ph + 0xEu))), i)) < 256) ? (quotient((sub(static_cast<int32_t>(c.u16((ph + 0xEu))), i)), 16)) : 16);
                c.call(0x30A298u, 0x309830u, {I(no)}); // GetClutAddr
                t2 = static_cast<int32_t>(c.v0());
                c.call(0x395430u, 0x30985Cu, {I(o0), I16(static_cast<int16_t>(t2)), I16(1), I16(static_cast<int16_t>(psm)), I16(0), I16(0), I16(16), I16(static_cast<int16_t>(h))}); // sceGsSetDefLoadImage
                {
                    t3 = static_cast<uint8_t>((c.u32(0x747A24u) & 0x20000000u) != 0u);
                }
                if (!(t3 != 0))
                {
                    c.call(0x3AFF20u, 0x309874u, {I(0)}); // FlushCache
                }
                else
                {
                    c.call(0x3AFF50u, 0x309884u, {I(0)}); // iFlushCache
                }
                c.call(0x395758u, 0x309890u, {I(o0), I(pClut)}); // sceGsExecLoadImage
                c.call(0x3950F8u, 0x3098A0u, {I(0), I16(0u)}); // sceGsSyncPath
                no = add(no, 1);
                pClut = pClut + (static_cast<uint32_t>((quotient(size, 16))) * 16u);
            }
            i = add(i, 256);
        }
        result = no;
        goto done;
        case 260:;
        case 516:;
        case 772:;
        case 0x8104:;
        case 0x8204:;
        case 0x8304:;
        case 0x8105:;
        case 0x8205:;
        case 0x8305:;
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < (quotient(static_cast<int32_t>(c.u16((ph + 0xEu))), 16)))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                row = (i & 15);
                c.call(0x30A298u, 0x3098FCu, {I((add(no, (quotient(i, 16)))))}); // GetClutAddr
                t4 = static_cast<int32_t>(c.v0());
                c.call(0x395430u, 0x309928u, {I(o0), I16(static_cast<int16_t>(t4)), I16(1), I16(static_cast<int16_t>(psm)), I16(static_cast<int16_t>((mul((i & 1), 8)))), I16(static_cast<int16_t>((shl((row >> 1), 1)))), I16(8), I16(2)}); // sceGsSetDefLoadImage
                c.call(0x3AFF20u, 0x309930u, {I(0)}); // FlushCache
                c.call(0x395758u, 0x30993Cu, {I(o0), I(pClut)}); // sceGsExecLoadImage
                c.call(0x3950F8u, 0x309948u, {I(0), I16(0u)}); // sceGsSyncPath
                if ((static_cast<int32_t>(c.u8((ph + 0x12u))) & 63) == 1)
                {
                    pClut = pClut + (static_cast<uint32_t>(2) * 16u);
                }
                else
                {
                    if ((static_cast<int32_t>(c.u8((ph + 0x12u))) & 63) == 2)
                    {
                        pClut = pClut + (static_cast<uint32_t>(3) * 16u);
                    }
                    else
                    {
                        pClut = pClut + (static_cast<uint32_t>(4) * 16u);
                    }
                }
            }
            i = add(i, 1);
        }
        no = add(no, (quotient((add(static_cast<int32_t>(c.u16((ph + 0xEu))), 255)), 256)));
        break;
    }
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// Tim2LoadTexture (func_003099D8)
template <class Env>
bool f3099D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t psm{};
    uint32_t tbp{};
    int32_t tbw{};
    int32_t w{};
    int32_t h{};
    uint32_t pImage{};
    int32_t line{};
    uint32_t rest{};
    uint32_t max_{};
    uint32_t y{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t size{};
    uint32_t lines{};
    uint32_t qwc{};
    uint32_t p{};
    psm = static_cast<int32_t>(c.arg(0));
    tbp = static_cast<uint32_t>(c.arg(1));
    tbw = static_cast<int32_t>(c.arg(2));
    w = static_cast<int32_t>(c.arg(3));
    h = static_cast<int32_t>(c.arg(4));
    pImage = static_cast<uint32_t>(c.arg(5));
    switch (psm)
    {
        case 0:;
        case 1:;
        case 48:;
        case 49:;
        line = (mul(w, 4));
        break;
        case 2:;
        case 10:;
        case 50:;
        case 58:;
        line = (mul(w, 2));
        break;
        case 19:;
        case 27:;
        line = w;
        break;
        case 20:;
        case 36:;
        case 44:;
        line = (quotient(w, 2));
        break;
        default:;
        line = 0;
        goto done;
    }
    rest = static_cast<uint32_t>((mul(line, h)));
    max_ = ((quotient(static_cast<uint32_t>((sub(0x80000, line))), static_cast<uint32_t>(line))) * static_cast<uint32_t>(line));
    y = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(rest != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x397550u, 0x309AB8u, {I(0x1000A000u), I(0), I(0)}); // sceDmaSync
            if (rest < max_)
            {
                lines = (quotient(((rest + static_cast<uint32_t>(line)) - 1u), static_cast<uint32_t>(line)));
                size = rest;
                rest = 0u;
            }
            else
            {
                lines = (quotient(((max_ + static_cast<uint32_t>(line)) - 1u), static_cast<uint32_t>(line)));
                size = max_;
                rest = rest - size;
            }
            qwc = ((size + 0xFu) >> 4);
            p = 0x70000000u;
            c.put64(p, UINT64_C(0x10000006));
            c.put64((p + 0x8u), UINT64_C(0x0));
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.put64(p, UINT64_C(0x1000000000000004));
            c.put64((p + 0x8u), UINT64_C(0xE));
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.put64(p, (((static_cast<uint64_t>(tbp) << 32) | (static_cast<uint64_t>(tbw) << 48)) | (static_cast<uint64_t>(psm) << 56)));
            c.put64((p + 0x8u), UINT64_C(0x50));
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.put64(p, (static_cast<uint64_t>(y) << 48));
            c.put64((p + 0x8u), UINT64_C(0x51));
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.put64(p, (static_cast<uint64_t>(w) | (static_cast<uint64_t>(lines) << 32)));
            c.put64((p + 0x8u), UINT64_C(0x52));
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.put64(p, UINT64_C(0x0));
            c.put64((p + 0x8u), UINT64_C(0x53));
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.put64(p, (((static_cast<uint64_t>((qwc | 0x8000u)) | UINT64_C(0x0)) | UINT64_C(0x800000000000000)) | UINT64_C(0x0)));
            c.put64((p + 0x8u), UINT64_C(0x0));
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.put64(p, ((static_cast<uint64_t>(pImage) << 32) | static_cast<uint64_t>(qwc)));
            c.put64((p + 0x8u), UINT64_C(0x0));
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.call(0x3973E8u, 0x309BF4u, {I(0x1000A000u), I(0xF0000000u)}); // sceDmaSend
            y = y + lines;
            pImage = (pImage + size);
        }
    }
done:
    return c.leave();
}

// Tim2CalcBufWidth (Tim2CalcBufWidth)
template <class Env>
bool f309C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t psm{};
    int32_t w{};
    int32_t result{};
    psm = static_cast<int32_t>(c.arg(0));
    w = static_cast<int32_t>(c.arg(1));
    switch (psm)
    {
        case 27:;
        case 36:;
        case 44:;
        case 0:;
        case 1:;
        case 48:;
        case 49:;
        case 2:;
        case 10:;
        case 50:;
        case 58:;
        result = (quotient((add(w, 63)), 64));
        goto done;
        case 19:;
        case 20:;
        w = (quotient((add(w, 63)), 64));
        if ((w & 1) != 0)
        {
            w = add(w, 1);
        }
        result = w;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// Tim2CalcBufSize (Tim2CalcBufSize)
template <class Env>
bool f309CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t psm{};
    int32_t w{};
    int32_t h{};
    int32_t result{};
    psm = static_cast<int32_t>(c.arg(0));
    w = static_cast<int32_t>(c.arg(1));
    h = static_cast<int32_t>(c.arg(2));
    switch (psm)
    {
        case 27:;
        case 36:;
        case 44:;
        case 0:;
        case 1:;
        case 48:;
        case 49:;
        result = (quotient((mul(w, h)), 64));
        goto done;
        case 2:;
        case 10:;
        case 50:;
        case 58:;
        result = (quotient((mul(w, h)), 128));
        goto done;
        case 19:;
        result = (quotient((mul(w, h)), 256));
        goto done;
        case 20:;
        result = (quotient((mul(w, h)), 512));
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// Tim2GetLog2 (getLog2)
template <class Env>
bool f309D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    n = static_cast<int32_t>(c.arg(0));
    i = 31;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i > 0)) break;
        {
            if ((n & (shl(1, (static_cast<uint32_t>(i) & 31u)))) != 0)
            {
                break;
            }
        }
        i = sub(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (n > (shl(1, (static_cast<uint32_t>(i) & 31u))))
    {
        i = add(i, 1);
    }
    result = i;
done:
    c.returnI(result);
    return c.leave();
}

// TexPackLoad (func_00309D88)
template <class Env>
bool f309D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // tex0
    int32_t no{};
    uint32_t pPack{};
    uint32_t tbp{};
    int32_t clutNo{};
    int32_t option{};
    uint32_t pFirst{};
    uint32_t pImage{};
    uint32_t pClut{};
    uint32_t num{};
    uint32_t pTex{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    int32_t t1{};
    int32_t mode{};
    uint32_t pReg{};
    uint32_t pBase{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t2{};
    no = static_cast<int32_t>(c.arg(0));
    pPack = static_cast<uint32_t>(c.arg(1));
    tbp = static_cast<uint32_t>(c.arg(2));
    clutNo = static_cast<int32_t>(c.arg(3));
    option = static_cast<int32_t>(c.arg(4));
    pFirst = (0x747BA0u + static_cast<uint32_t>((add(no, c.s32((pPack + 0x18u))))) * 176u);
    pImage = (pPack + static_cast<uint32_t>(c.s32((pPack + 0x8u))));
    pClut = (pPack + static_cast<uint32_t>(c.s32((pPack + 0xCu))));
    num = (static_cast<uint32_t>(c.s32(pPack)) & 0x7FFFFFFFu);
    pTex = (pPack + 0x18u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = (0x747BA0u + static_cast<uint32_t>((add(no, c.s32(pTex)))) * 176u);
            c.put8(p, 1u);
            c.put8((p + 0x1u), 1u);
            c.unset(o0, 0x8u);
            c.copy(o0, (pTex + 0x8u), 0x8u);
            if (c.u32((pTex + 0x4u)) != 0u)
            {
                switch (static_cast<int32_t>(static_cast<uint64_t>(c.bits(o0, 20u, 6u, 8u))))
                {
                    case 19:;
                    c.put8((p + 0x2u), static_cast<uint8_t>(c.u32((pTex + 0x4u))));
                    break;
                    case 20:;
                    c.put8((p + 0x2u), static_cast<uint8_t>(c.u32((pTex + 0x4u))));
                    break;
                    default:;
                    c.put8((p + 0x2u), 0u);
                    break;
                }
            }
            c.put16((p + 0x12u), static_cast<uint16_t>((quotient((mul(static_cast<int32_t>(c.u16((pPack + 0x4u))), static_cast<int32_t>(c.u16((pPack + 0x6u))))), 64))));
            c.put16((p + 0x4u), static_cast<uint16_t>((shl(1, (static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint64_t>(c.bits(o0, 26u, 4u, 8u)))) & 31u)))));
            c.put16((p + 0x6u), static_cast<uint16_t>((shl(1, (static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint64_t>(c.bits(o0, 30u, 4u, 8u)))) & 31u)))));
            c.putBits(o0, 0u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint64_t>(c.bits(o0, 0u, 14u, 8u))) + tbp)));
            c.put8((p + 0x3u), static_cast<uint8_t>((add(static_cast<int32_t>(static_cast<uint64_t>(c.bits(o0, 37u, 14u, 8u))), clutNo))));
            c.put16((p + 0x10u), static_cast<uint16_t>(num));
            c.put32((p + 0x8u), pImage);
            c.put32((p + 0xCu), pClut);
            c.put32((p + 0x14u), pPack);
            c.call(0x30A298u, 0x309F38u, {I((add(clutNo, static_cast<int32_t>(static_cast<uint64_t>(c.bits(o0, 37u, 14u, 8u))))))}); // GetClutAddr
            t1 = static_cast<int32_t>(c.v0());
            c.putBits(o0, 37u, 14u, 8u, static_cast<uint64_t>(static_cast<uint64_t>(t1)));
            mode = static_cast<int32_t>(static_cast<uint8_t>(option == 1));
            {
                switch (mode)
                {
                    case 1:;
                    c.putBits(o0, 61u, 3u, 8u, static_cast<uint64_t>(UINT64_C(0x4)));
                    break;
                    case 2:;
                    c.putBits(o0, 61u, 3u, 8u, static_cast<uint64_t>(UINT64_C(0x5)));
                    break;
                }
            }
            c.putBits(o0, 34u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x1)));
            c.copy((p + 0x18u), o0, 0x8u);
            c.put64((p + 0x20u), c.u64((pTex + 0x10u)));
            pTex = pTex + 24u;
        }
        i = i + 1u;
    }
    if (!((static_cast<uint32_t>(c.s32(pPack)) & 0x80000000u) != 0))
    {
        c.put64((pFirst + 0x30u), ((static_cast<uint64_t>((pImage & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000000)));
        c.put32((pFirst + 0x38u), 0u);
        c.put32((pFirst + 0x3Cu), 0u);
        pBase = pImage;
        i = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(c.u16((pPack + 0x10u))))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.put32((pImage + 0x4u), c.u32((pImage + 0x4u)) + pBase);
                c.put32((pImage + 0x8u), 0x11000000u);
                c.put32((pImage + 0xCu), static_cast<uint32_t>((static_cast<int32_t>(c.u16(pImage)) | 0x50000000)));
                pReg = (c.u32((pImage + 0x4u)) + 0x10u);
                c.put32((pReg + 0x4u), c.u32((pReg + 0x4u)) + tbp);
                pImage = pImage + 16u;
            }
            i = i + 1u;
        }
        c.put64(pImage, ((static_cast<uint64_t>(((pFirst + 0x40u) & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000000)));
        c.put32((pImage + 0x8u), 0u);
        c.put32((pImage + 0xCu), 0u);
        c.put64((pFirst + 0x40u), UINT64_C(0x70000002));
        c.put32((pFirst + 0x48u), 0u);
        c.put32((pFirst + 0x4Cu), 0x50000002u);
        c.put64((pFirst + 0x50u), UINT64_C(0x1000000000008001));
        c.put64((pFirst + 0x58u), UINT64_C(0xE));
        c.put64((pFirst + 0x60u), UINT64_C(0xFF));
        c.put64((pFirst + 0x68u), UINT64_C(0x3F));
        pBase = pClut;
        c.put64((pFirst + 0x70u), ((static_cast<uint64_t>((pClut & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000000)));
        c.put32((pFirst + 0x78u), 0u);
        c.put32((pFirst + 0x7Cu), 0u);
        i = 0u;
        once2 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(c.u16((pPack + 0x12u))))) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.put32((pClut + 0x4u), c.u32((pClut + 0x4u)) + pBase);
                c.put32((pClut + 0x8u), 0x11000000u);
                c.put32((pClut + 0xCu), static_cast<uint32_t>((static_cast<int32_t>(c.u16(pClut)) | 0x50000000)));
                pReg = (c.u32((pClut + 0x4u)) + 0x10u);
                c.call(0x30A298u, 0x30A13Cu, {I((add(clutNo, static_cast<int32_t>(c.u16((pReg + 0x4u))))))}); // GetClutAddr
                t2 = static_cast<int32_t>(c.v0());
                c.put16((pReg + 0x4u), static_cast<uint16_t>(t2));
                pClut = pClut + 16u;
            }
            i = i + 1u;
        }
        c.put64(pClut, ((static_cast<uint64_t>(((pFirst + 0x80u) & 0xFFFFFFFu)) << 32) | UINT64_C(0x20000000)));
        c.put32((pClut + 0x8u), 0u);
        c.put32((pClut + 0xCu), 0u);
        c.put64((pFirst + 0x80u), UINT64_C(0x70000002));
        c.put32((pFirst + 0x88u), 0u);
        c.put32((pFirst + 0x8Cu), 0x50000002u);
        c.put64((pFirst + 0x90u), UINT64_C(0x1000000000008001));
        c.put64((pFirst + 0x98u), UINT64_C(0xE));
        c.put64((pFirst + 0xA0u), UINT64_C(0xFF));
        c.put64((pFirst + 0xA8u), UINT64_C(0x3F));
        c.put32(pPack, static_cast<int32_t>(static_cast<uint32_t>(c.s32(pPack)) | 0x80000000u));
    }
    c.call(0x3AFF20u, 0x30A1D0u, {I(0)}); // FlushCache
done:
    return c.leave();
}

// TexPackSend (func_0030A200)
template <class Env>
bool f30A200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t no{};
    uint32_t p{};
    no = static_cast<int32_t>(c.arg(0));
    p = (0x747BA0u + static_cast<uint32_t>(no) * 176u);
    if (static_cast<int32_t>(c.u8((p + 0x1u))) == 1)
    {
        c.call(0x397550u, 0x30A244u, {I(0x1000A000u), I(0), I(0)}); // sceDmaSync
        c.call(0x3973E8u, 0x30A254u, {I(0x1000A000u), I(c.u32((p + 0x8u)))}); // sceDmaSend
        c.call(0x397550u, 0x30A268u, {I(0x1000A000u), I(0), I(0)}); // sceDmaSync
        c.call(0x3973E8u, 0x30A278u, {I(0x1000A000u), I(c.u32((p + 0xCu)))}); // sceDmaSend
    }
done:
    return c.leave();
}

// GetClutAddr (func_0030A298)
template <class Env>
bool f30A298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t no{};
    int32_t result{};
    no = static_cast<int32_t>(c.arg(0));
    result = (add(0x1C00, (mul(no, 4))));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0030a2b0.c

// sceVu0ApplyMatrix
template <class Env>
bool f30A2B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    __m128 vf8 = c.vf(8);
    __m128 vf9 = c.vf(9);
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
    vf9 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(3, 3, 3, 3)));
    c.putQuad(a0, vf9);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    c.setVf(8, vf8);
    c.setVf(9, vf9);
    return c.leave();
}

// ---- src/cod/0030a328.c

// sceVu0OuterProduct
template <class Env>
bool f30A328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 acc = c.acc();
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    vf4 = c.quad(a1);
    vf5 = c.quad(a2);
    acc = blend<7>(acc, outerMul(vf4, vf5));
    vf6 = blend<7>(vf6, outerMsub(acc, vf5, vf4));
    vf6 = blend<8>(vf6, PS2_VSUB(vf6, vf6));
    c.putQuad(a0, vf6);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    return c.leave();
}

// ---- src/cod/0030a348.c

// sceVu0InnerProduct
template <class Env>
bool f30A348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float r{};
    int32_t t{};
    int32_t t1{};
    float t2{};
    float result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    vf4 = c.quad(a0);
    vf5 = c.quad(a1);
    vf5 = blend<7>(vf5, PS2_VMUL(vf4, vf5));
    vf5 = blend<1>(vf5, PS2_VADD(vf5, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(1, 1, 1, 1))));
    vf5 = blend<1>(vf5, PS2_VADD(vf5, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(2, 2, 2, 2))));
    t1 = static_cast<int32_t>(laneBits(vf5));
    t = t1;
    t2 = bitsF(static_cast<uint32_t>(t));
    r = t2;
    result = r;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/0030a370.c

// sceVu0Normalize
template <class Env>
bool f30A370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    float q = c.q();
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    vf4 = c.quad(a1);
    vf5 = blend<7>(vf5, PS2_VMUL(vf4, vf4));
    vf5 = blend<1>(vf5, PS2_VADD(vf5, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(1, 1, 1, 1))));
    vf5 = blend<1>(vf5, PS2_VADD(vf5, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(2, 2, 2, 2))));
    q = vsqrt(ctx, lane(vf5, 0));
    vf5 = blend<1>(vf5, PS2_VADD(vf0, _mm_set1_ps(q)));
    q = vdiv(ctx, lane(vf0, 3), lane(vf5, 0));
    vf6 = PS2_VSUB(vf0, vf0);
    vf6 = blend<7>(vf6, PS2_VMUL(vf4, _mm_set1_ps(q)));
    c.putQuad(a0, vf6);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    return c.leave();
}

// ---- src/cod/0030a468.c

// sceVu0DivVector
template <class Env>
bool f30A468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float s{};
    __m128i g1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    float q = c.q();
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    s = c.argF(0);
    vf4 = c.quad(a1);
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
    vf5 = hold(_mm_castsi128_ps(g1));
    q = vdiv(ctx, lane(vf0, 3), lane(vf5, 0));
    vf4 = PS2_VMUL(vf4, _mm_set1_ps(q));
    c.putQuad(a0, vf4);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0030a4a0.c

// sceVu0AddVector
template <class Env>
bool f30A4A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    vf4 = c.quad(a1);
    vf5 = c.quad(a2);
    vf6 = PS2_VADD(vf4, vf5);
    c.putQuad(a0, vf6);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    return c.leave();
}

// ---- src/cod/0030a4b8.c

// sceVu0SubVector
template <class Env>
bool f30A4B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    vf4 = c.quad(a1);
    vf5 = c.quad(a2);
    vf6 = PS2_VSUB(vf4, vf5);
    c.putQuad(a0, vf6);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    return c.leave();
}

// ---- src/cod/0030a4d0.c

// sceVu0MulVector
template <class Env>
bool f30A4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    vf4 = c.quad(a1);
    vf5 = c.quad(a2);
    vf6 = PS2_VMUL(vf4, vf5);
    c.putQuad(a0, vf6);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    return c.leave();
}

// ---- src/cod/0030a4e8.c

// sceVu0ScaleVector
template <class Env>
bool f30A4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float s{};
    __m128i g1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    s = c.argF(0);
    vf4 = c.quad(a1);
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
    vf5 = hold(_mm_castsi128_ps(g1));
    vf6 = PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0)));
    c.putQuad(a0, vf6);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    return c.leave();
}

// ---- src/cod/0030a570.c

// sceVu0FTOI4Vector
template <class Env>
bool f30A570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    vf4 = c.quad(a1);
    vf5 = blend<15>(vf5, vftoi(vf4, 16.0f));
    c.putQuad(a0, vf5);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0030a5a0.c

// sceVu0UnitMatrix
template <class Env>
bool f30A5A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    a0 = static_cast<uint32_t>(c.arg(0));
    vf4 = PS2_VSUB(vf0, vf0);
    vf4 = blend<8>(vf4, PS2_VADD(vf4, vf0));
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((a0 + 0x30u), vf4);
    c.putQuad((a0 + 0x20u), vf5);
    c.putQuad((a0 + 0x10u), vf6);
    c.putQuad(a0, vf7);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/0030a870.c

// sceVu0RotMatrix
template <class Env>
bool f30A870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    uint32_t ang{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    ang = static_cast<uint32_t>(c.arg(2));
    c.call(0x30A650u, 0x30A890u, {I(dst), I(src)}, {c.f32((ang + 0x8u))}); // func_0030A650
    c.call(0x30A7B8u, 0x30A8A0u, {I(dst), I(dst)}, {c.f32((ang + 0x4u))}); // sceVu0RotMatrixY
    c.call(0x30A700u, 0x30A8B0u, {I(dst), I(dst)}, {c.f32(ang)}); // func_0030A700
done:
    return c.leave();
}

// ---- src/cod/0030a8c8.c

// sceVu0CameraMatrix
template <class Env>
bool f30A8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    dst = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    c.call(0x30A5A0u, 0x30A8FCu, {I(sp)}); // sceVu0UnitMatrix
    c.call(0x30A328u, 0x30A910u, {I((sp + 0x40u)), I(a3), I(a2)}); // sceVu0OuterProduct
    c.call(0x30A370u, 0x30A91Cu, {I(sp), I((sp + 0x40u))}); // sceVu0Normalize
    c.call(0x30A370u, 0x30A92Cu, {I((sp + 0x20u)), I(a2)}); // sceVu0Normalize
    c.call(0x30A328u, 0x30A93Cu, {I((sp + 0x10u)), I((sp + 0x20u)), I(sp)}); // sceVu0OuterProduct
    c.call(0x30A508u, 0x30A94Cu, {I(sp), I(sp), I(a1)}); // sceVu0TransMatrix
    c.call(0x30A3F8u, 0x30A958u, {I(dst), I(sp)}); // sceVu0InversMatrix
done:
    return c.leave();
}

// ---- src/cod/0030a978.c

// sceVu0NormalLightMatrix
template <class Env>
bool f30A978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t v1{};
    uint32_t v2{};
    uint32_t v3{};
    uint32_t m{};
    float z{};
    float o{};
    dst = static_cast<uint32_t>(c.arg(0));
    v1 = static_cast<uint32_t>(c.arg(1));
    v2 = static_cast<uint32_t>(c.arg(2));
    v3 = static_cast<uint32_t>(c.arg(3));
    m = dst;
    c.call(0x30A4E8u, 0x30A9B0u, {I(sp), I(v1)}, {(-1.0f)}); // sceVu0ScaleVector
    c.call(0x30A370u, 0x30A9BCu, {I(dst), I(sp)}); // sceVu0Normalize
    c.call(0x30A4E8u, 0x30A9CCu, {I(sp), I(v2)}, {(-1.0f)}); // sceVu0ScaleVector
    c.call(0x30A370u, 0x30A9D8u, {I((dst + 0x10u)), I(sp)}); // sceVu0Normalize
    c.call(0x30A4E8u, 0x30A9E8u, {I(sp), I(v3)}, {(-1.0f)}); // sceVu0ScaleVector
    c.call(0x30A370u, 0x30A9F4u, {I((dst + 0x20u)), I(sp)}); // sceVu0Normalize
    z = 0.0f;
    o = 1.0f;
    c.putF((m + 0x3Cu), o);
    c.putF((m + 0x38u), z);
    c.putF((m + 0x34u), z);
    c.putF((m + 0x30u), z);
    c.call(0x30A3B0u, 0x30AA1Cu, {I(dst), I(dst)}); // sceVu0TransposeMatrix
done:
    return c.leave();
}

// ---- src/cod/0030aa40.c

// func_0030AA40
template <class Env>
bool f30AA40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    float p1{};
    float p2{};
    float p3{};
    float p4{};
    float p5{};
    float p6{};
    float p7{};
    float p8{};
    float p9{};
    uint32_t s0{};
    float den{};
    float zs{};
    float zo{};
    arg = static_cast<uint32_t>(c.arg(0));
    p1 = c.argF(0);
    p2 = c.argF(1);
    p3 = c.argF(2);
    p4 = c.argF(3);
    p5 = c.argF(4);
    p6 = c.argF(5);
    p7 = c.argF(6);
    p8 = c.argF(7);
    p9 = c.f32(c.frame.entrySp);
    s0 = arg;
    den = (fadd(fneg(p8), p9));
    zo = (fdiv((fadd((fmul(fneg(p7), p8)), (fmul(p6, p9)))), den));
    zs = (fdiv((fmul((fmul(p9, p8)), (fadd(fneg(p6), p7)))), den));
    c.call(0x30A5A0u, 0x30AAC8u, {I(s0)}); // sceVu0UnitMatrix
    c.putF(s0, p1);
    c.putF((s0 + 0x14u), p1);
    c.put32((s0 + 0x28u), 0);
    c.putF((s0 + 0x38u), 1.0f);
    c.putF((s0 + 0x2Cu), 1.0f);
    c.put32((s0 + 0x3Cu), 0);
    c.call(0x30A5A0u, 0x30AAF0u, {I(sp)}); // sceVu0UnitMatrix
    c.putF(sp, p2);
    c.putF((sp + 0x14u), p3);
    c.putF((sp + 0x28u), zs);
    c.putF((sp + 0x30u), p4);
    c.putF((sp + 0x34u), p5);
    c.putF((sp + 0x38u), zo);
    c.call(0x30A2E0u, 0x30AB18u, {I(s0), I(sp), I(s0)}); // sceVu0MulMatrix
done:
    return c.leave();
}

// ---- src/cod/0030ab48.c

// sceVu0RotTransPers
template <class Env>
bool f30AB48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t a3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    __m128 vf8 = c.vf(8);
    __m128 vf9 = c.vf(9);
    __m128 vf10 = c.vf(10);
    __m128 acc = c.acc();
    float q = c.q();
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    vf4 = c.quad(a1);
    vf5 = c.quad((a1 + 0x10u));
    vf6 = c.quad((a1 + 0x20u));
    vf7 = c.quad((a1 + 0x30u));
    vf8 = c.quad(a2);
    acc = PS2_VMUL(vf4, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(0, 0, 0, 0)));
    acc = PS2_VMADD(acc, vf5, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(1, 1, 1, 1)));
    acc = PS2_VMADD(acc, vf6, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(2, 2, 2, 2)));
    vf9 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(3, 3, 3, 3)));
    q = vdiv(ctx, lane(vf0, 3), lane(vf9, 3));
    vf9 = blend<7>(vf9, PS2_VMUL(vf9, _mm_set1_ps(q)));
    vf10 = blend<15>(vf10, vftoi(vf9, 16.0f));
    if (a3 != 0)
    {
        vf10 = blend<12>(vf10, vftoi(vf9, 1.0f));
    }
    c.putQuad(a0, vf10);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    c.setVf(8, vf8);
    c.setVf(9, vf9);
    c.setVf(10, vf10);
    return c.leave();
}

// ---- src/cod/0030aba0.c

// sceVu0ScaleVectorXYZ
template <class Env>
bool f30ABA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float s{};
    __m128i g1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    s = c.argF(0);
    vf4 = c.quad(a1);
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
    vf5 = hold(_mm_castsi128_ps(g1));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(a0, vf4);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0030ac38.c

// func_0030AC38
template <class Env>
bool f30AC38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- ntb/src/main.cpp

// checkSoftReset (func_0030B090)
template <class Env>
bool f30B090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t keys{};
    uint8_t t4{};
    uint8_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((148 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((148 & 31)) & 31u))))) != 0u);
    }
    t3 = t1 != 0;
    if (t3 != 0)
    {
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((15 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((15 & 31)) & 31u))))) != 0u);
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        keys = 0x90Fu;
        {
            t4 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((14 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((14 & 31)) & 31u))))) != 0u);
        }
        if (t4 != 0)
        {
            c.put32(0x747A40u, 0);
        }
        if ((c.u32(0x7474A0u) & keys) == keys)
        {
            c.put32(0x747A40u, add(c.s32(0x747A40u), 1));
            t6 = fle(15.0f, toFloat(c.s32(0x747A40u)));
            if (t6 != 0)
            {
                {
                    t5 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((12 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((12 & 31)) & 31u))))) != 0u);
                }
                t6 = !(t5 != 0);
            }
            if ((t6 != 0))
            {
                {
                    t7 = (0x747A24u + static_cast<uint32_t>((15 >> 5)) * 4u);
                    c.put32(t7, c.u32(t7) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((15 & 31)) & 31u)))));
                }
                c.put32(0x747A40u, 0);
                {
                    t8 = (0x747A24u + static_cast<uint32_t>((12 >> 5)) * 4u);
                    c.put32(t8, c.u32(t8) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((12 & 31)) & 31u)))));
                }
            }
        }
        else
        {
            {
                t9 = (0x747A24u + static_cast<uint32_t>((12 >> 5)) * 4u);
                c.put32(t9, c.u32(t9) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((12 & 31)) & 31u))))));
            }
            c.put32(0x747A40u, 0);
        }
    }
done:
    return c.leave();
}

// systemInit (func_0030B298)
template <class Env>
bool f30B298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pSys{};
    uint32_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    int32_t t4{};
    uint32_t t5{};
    uint8_t t6{};
    uint8_t t7{};
    uint8_t t8{};
    c.call(0x30D258u, 0x30B2B4u, {}); // clearVram
    c.call(0x30ECF8u, 0x30B2C0u, {I(0)}); // MemoryInit
    c.call(0x15B0A0u, 0x30B2C8u, {}); // Gp_init
    c.call(0x31CEB8u, 0x30B2D0u, {}); // RndInit
    pSys = 0x7474A0u;
    c.call(0x3A52F0u, 0x30B2E0u, {I(pSys), I(0), I(0x620u)}); // memset
    c.put32(0x747A0Cu, 1);
    c.put32(0x747A18u, 0);
    {
        t1 = (0x747A2Cu + static_cast<uint32_t>((148 >> 5)) * 4u);
        c.put32(t1, c.u32(t1) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((148 & 31)) & 31u))))));
    }
    {
        t2 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((117 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((117 & 31)) & 31u))))) != 0u);
    }
    t4 = !(t2 != 0);
    if (t4 == 0)
    {
        {
            t3 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((152 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((152 & 31)) & 31u))))) != 0u);
        }
        t4 = t3 != 0;
    }
    if ((t4 != 0))
    {
        c.put16(0x747A50u, 0x20u);
    }
    else
    {
        {
            t5 = (0x747A24u + static_cast<uint32_t>((9 >> 5)) * 4u);
            c.put32(t5, c.u32(t5) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((9 & 31)) & 31u)))));
        }
    }
    {
        t6 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((75 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((75 & 31)) & 31u))))) != 0u);
    }
    if (t6 != 0)
    {
        c.put32(0x747A0Cu, 1);
    }
    c.put32(0x747A1Cu, 0);
    c.put32(0x747A20u, 0);
    {
        t7 = static_cast<uint8_t>(c.s32(0x747A18u) == 1);
    }
    if (!(t7 != 0))
    {
        c.put32(0x3C3CCCu, 0x40u);
    }
    else
    {
        c.put32(0x3C3CCCu, 0x50u);
    }
    c.call(0x2BDFF8u, 0x30B38Cu, {I(0x5E8140u)}); // classPAD_WORK::systemInit
    c.call(0x30CB30u, 0x30B394u, {}); // setDispEnv
    {
        t8 = static_cast<uint8_t>(c.s32(0x747A18u) == 1);
    }
    if (t8 != 0)
    {
        c.call(0x3951F8u, 0x30B3BCu, {I16(0), I16(1), I16(3), I16(0)}); // sceGsResetGraph
        c.call(0x395398u, 0x30B3C4u, {I(0)}); // sceGsSyncV
    }
    c.call(0x395F68u, 0x30B3D0u, {I(0x30B148u)}); // sceGsSyncVCallback
    c.call(0x30D1F8u, 0x30B3D8u, {}); // initTimer
    c.call(0x1FF858u, 0x30B3ECu, {I(0x580D40u), I(0x4504D8u)}); // cDir::init
    c.put8((pSys + 0x569u), 2u);
    c.put32(0x752D3Cu, 0);
    c.call(0x2BE6E8u, 0x30B408u, {I(0x5E8640u)}); // cRelSys::init
done:
    return c.leave();
}

// softReset (func_0030B420)
template <class Env>
bool f30B420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    c.call(0x3A6A20u, 0x30B460u, {I(0x4504F0u)}); // printf
    c.call(0x395398u, 0x30B468u, {I(0)}); // sceGsSyncV
    c.call(0x395398u, 0x30B470u, {I(0)}); // sceGsSyncV
    c.call(0x30F5F0u, 0x30B478u, {}); // releaseObjAll
    c.call(0x150078u, 0x30B480u, {}); // releasePartsPool
    c.call(0x1492C8u, 0x30B488u, {}); // releaseMeshPool
    c.call(0x30E5C0u, 0x30B49Cu, {I(1u), I8(0u), I8(0u), I8(0u)}); // Set_bg_mode
    c.call(0x2D59F0u, 0x30B4A4u, {I(c.u32(0x752C00u))}); // cTaskWork::kill
    c.call(0x2D59F0u, 0x30B4B0u, {I((c.u32(0x752C00u) + 0x58u))}); // cTaskWork::kill
    c.call(0x2D59F0u, 0x30B4BCu, {I((c.u32(0x752C00u) + 0xB0u))}); // cTaskWork::kill
    c.call(0x2D59F0u, 0x30B4C8u, {I((c.u32(0x752C00u) + 0x108u))}); // cTaskWork::kill
    c.call(0x2B4DA8u, 0x30B4D0u, {I(0x5E79D0u)}); // cMovie::StopAll
    once0 = 0u;
    for (;;)
    {
        c.call(0x2B4E48u, 0x30B4FCu, {I(0x5E79D0u)}); // cMovie::MoveEndCk
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 == 0)) break;
        c.loop();
        {
            c.call(0x395398u, 0x30B4F0u, {I(0)}); // sceGsSyncV
        }
    }
    c.call(0x2B4A30u, 0x30B50Cu, {I(0x5E79D0u)}); // cMovie::Finish
    {
        t2 = (0x747A24u + static_cast<uint32_t>((25 >> 5)) * 4u);
        c.put32(t2, c.u32(t2) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((25 & 31)) & 31u))))));
    }
    {
        t3 = (0x747A24u + static_cast<uint32_t>((1 >> 5)) * 4u);
        c.put32(t3, c.u32(t3) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((1 & 31)) & 31u))))));
    }
    {
        t4 = (0x747A24u + static_cast<uint32_t>((3 >> 5)) * 4u);
        c.put32(t4, c.u32(t4) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((3 & 31)) & 31u))))));
    }
    {
        t5 = (0x747A24u + static_cast<uint32_t>((7 >> 5)) * 4u);
        c.put32(t5, c.u32(t5) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((7 & 31)) & 31u))))));
    }
    {
        t6 = (0x747A24u + static_cast<uint32_t>((27 >> 5)) * 4u);
        c.put32(t6, c.u32(t6) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))));
    }
    c.call(0x3076E0u, 0x30B554u, {I(0x747470u)}); // classFADE::kill
    c.call(0x2CA040u, 0x30B560u, {I(0x5FEE00u)}); // cSnd::End
    c.call(0x201018u, 0x30B568u, {I(0x583F20u)}); // cDvd::CancelAll
    c.call(0x395398u, 0x30B570u, {I(0)}); // sceGsSyncV
    c.call(0x395398u, 0x30B578u, {I(0)}); // sceGsSyncV
    c.call(0x2AE5E8u, 0x30B580u, {I(0x5E6900u)}); // cMc::DllRelease
    c.call(0x395398u, 0x30B588u, {I(0)}); // sceGsSyncV
    c.call(0x2C9F58u, 0x30B590u, {I(0x5FEE00u)}); // cSnd::InitWork
    c.call(0x200AC0u, 0x30B598u, {I(0x583F20u)}); // cDvd::Init
    c.call(0x2B4960u, 0x30B5A0u, {I(0x5E79D0u)}); // cMovie::Init
    c.call(0x2BE818u, 0x30B5A8u, {I(0x5E8640u)}); // cRelSys::unlinkRoom
    c.call(0x2962F0u, 0x30B5B4u, {I(0x586AF0u)}); // cEvent::release
    c.call(0x2C32C0u, 0x30B5C0u, {I(c.u32(0x3C2F84u))}); // cScenario::init
    c.call(0x12E800u, 0x30B5CCu, {I(0x5CAE50u)}); // cCollisionScroll::clearData
    c.call(0x1FDFA8u, 0x30B5D8u, {I(0x574380u)}); // cDamageManage::releaseAll
    c.call(0x2A71F0u, 0x30B5E0u, {I(0x5E8040u)}); // cManager<cCollisionUnit>::releaseAll
    c.call(0x2A7280u, 0x30B5E8u, {I(0x5E8040u)}); // cManager<cCollisionUnit>::free
    c.call(0x2D73E0u, 0x30B5F4u, {I(0x604700u)}); // cWorldLight::roomExit
    c.call(0x1FFBF0u, 0x30B608u, {I(0x580D40u), I(0x450508u)}); // cDir::loadPartition
    c.call(0x30ECF8u, 0x30B610u, {I(1)}); // MemoryInit
    c.put32(0x753D80u, 0u);
    c.call(0x395398u, 0x30B624u, {I(0)}); // sceGsSyncV
    {
        t9 = (0x747A24u + static_cast<uint32_t>((15 >> 5)) * 4u);
        c.put32(t9, c.u32(t9) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((15 & 31)) & 31u))))));
    }
    {
        t10 = (0x747A24u + static_cast<uint32_t>((55 >> 5)) * 4u);
        c.put32(t10, c.u32(t10) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((55 & 31)) & 31u)))));
    }
    c.put32(0x747A40u, 0);
    c.put16(0x747A50u, 0x20u);
    c.call(0x2BE200u, 0x30B664u, {I(0x5E8140u)}); // classPAD_WORK::update
done:
    return c.leave();
}

// taskInit (func_0030B698)
template <class Env>
bool f30B698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t1{};
    uint32_t t2{};
    {
        t1 = (0x747A24u + static_cast<uint32_t>((14 >> 5)) * 4u);
        c.put32(t1, c.u32(t1) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((14 & 31)) & 31u)))));
    }
    c.call(0x31A0E8u, 0x30B6C0u, {I(0x754C80u)}); // cOtManager::init
    c.call(0x2C3280u, 0x30B6CCu, {I(c.u32(0x3C2F84u))}); // cScenario::systemInit
    c.call(0x2D50E8u, 0x30B6E8u, {I(0x752C00u), I(4), I(0x3000), I16(0x20u)}); // cTaskManager::init
    c.call(0x2D51C0u, 0x30B6F8u, {I(0x752C00u), I(0), I(0x8000)}); // cTaskManager::setStackSize
    c.call(0x2D51C0u, 0x30B708u, {I(0x752C00u), I(1), I(0x8000)}); // cTaskManager::setStackSize
    c.call(0x2D51F0u, 0x30B710u, {I(0x752C00u)}); // cTaskManager::allocStack
    c.call(0x2E1348u, 0x30B718u, {}); // initMoji
done:
    return c.leave();
}

// gameInit (func_0030B728)
template <class Env>
bool f30B728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t t1{};
    uint8_t t2{};
    c.call(0x3A6A20u, 0x30B740u, {I(0x450518u)}); // printf
    c.call(0x3A52F0u, 0x30B758u, {I(0x747A4Cu), I(0), I(0x68u)}); // memset
    c.put16(0x747A50u, 0x20u);
    c.putF(0x747A14u, 1.0f);
    c.call(0x299348u, 0x30B778u, {I(0x586C00u)}); // classCFILTER_TAG::clear
    c.call(0x31A338u, 0x30B784u, {I(0x754C80u)}); // cOtManager::reset
    c.call(0x306D10u, 0x30B78Cu, {}); // resetEspPacket
    c.call(0x30CF10u, 0x30B794u, {}); // initDispTex
    c.call(0x3077B0u, 0x30B7A0u, {I(0x747470u)}); // classFADE::init
    c.call(0x15FD98u, 0x30B7ACu, {I(c.u32(0x3BD930u))}); // cSubScr::init
    c.call(0x1F9848u, 0x30B7B8u, {I(0x569B70u)}); // cCoreSave::systemInit
    c.call(0x2BEB80u, 0x30B7C4u, {I(0x5E8658u)}); // cRoomSave::systemInit
    c.call(0x31C348u, 0x30B7CCu, {}); // initStageData
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((75 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((75 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        c.call(0x201AD0u, 0x30B7E8u, {I(0x585038u)}); // cE3::init
    }
    c.call(0x3A6A20u, 0x30B7F4u, {I(0x450530u)}); // printf
    {
        t2 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((19 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((19 & 31)) & 31u))))) != 0u);
    }
    if (!(t2 != 0))
    {
        c.call(0x2D5470u, 0x30B820u, {I(0x752C00u), I(0x30D358u), I(3)}); // cTaskManager::execute
    }
    else
    {
        c.call(0x2D5470u, 0x30B840u, {I(0x752C00u), I(0x2A5998u), I(0)}); // cTaskManager::execute
        c.call(0x2D5470u, 0x30B854u, {I(0x752C00u), I(0x30D5C8u), I(3)}); // cTaskManager::execute
    }
    c.call(0x2B6598u, 0x30B860u, {I(c.u32(0x3C2558u))}); // cNowLoading::init
done:
    return c.leave();
}

// swapDisplay (func_0030CAA0)
template <class Env>
bool f30CAA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t t1{};
    uint8_t t2{};
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((28 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((28 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        c.call(0x30B870u, 0x30CACCu, {I(1)}); // makeDispPacket
    }
    else
    {
        c.call(0x30B870u, 0x30CADCu, {I(0)}); // makeDispPacket
    }
    {
        t2 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((29 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((29 & 31)) & 31u))))) != 0u);
    }
    if (t2 != 0)
    {
        c.call(0x3AFF50u, 0x30CAF8u, {I(0)}); // iFlushCache
    }
    else
    {
        c.call(0x3AFF20u, 0x30CB08u, {I(0)}); // FlushCache
    }
    c.call(0x396440u, 0x30CB18u, {I(0x7476C0u), I(c.s32(0x7476B0u))}); // sceGsSwapDBuffDc
    c.call(0x30CB30u, 0x30CB20u, {}); // setDispEnv
done:
    return c.leave();
}

// setDispEnv (func_0030CB30)
template <class Env>
bool f30CB30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t db{};
    uint64_t rgbaq{};
    uint8_t t1{};
    db = 0x7476C0u;
    c.call(0x396158u, 0x30CB8Cu, {I(db), I16(0), I16(static_cast<int16_t>(c.s32(0x3C1180u))), I16(static_cast<int16_t>(c.s32(0x3C118Cu))), I16(2), I16(58), I16(1)}); // sceGsSetDefDBuffDc
    c.putBits((db + 0x8u), 1u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits((db + 0x30u), 1u, 1u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    rgbaq = ((((static_cast<uint64_t>((c.u32(0x747AACu) & 0xFFu)) | (static_cast<uint64_t>(((c.u32(0x747AACu) & 0xFF00u) >> 8)) << 8)) | (static_cast<uint64_t>(((c.u32(0x747AACu) >> 16) & 0xFFu)) << 16)) | UINT64_C(0x0)) | UINT64_C(0x3F80000000000000));
    c.put64((db + 0x180u), rgbaq);
    c.put64((db + 0x2F0u), rgbaq);
    c.putBits((db + 0x10u), 0u, 9u, 4u, static_cast<uint64_t>(0u));
    c.putBits((db + 0x10u), 15u, 5u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(c.u8(0x3C3CC9u))));
    c.putBits((db + 0x60u), 0u, 9u, 8u, static_cast<uint64_t>(UINT64_C(0x70)));
    c.putBits((db + 0x60u), 24u, 6u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits((db + 0x70u), 0u, 9u, 8u, static_cast<uint64_t>(UINT64_C(0xF8)));
    c.putBits((db + 0xE0u), 0u, 9u, 8u, static_cast<uint64_t>(UINT64_C(0x70)));
    c.putBits((db + 0xE0u), 24u, 6u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits((db + 0xF0u), 0u, 9u, 8u, static_cast<uint64_t>(UINT64_C(0xF8)));
    c.putBits((db + 0x38u), 0u, 9u, 4u, static_cast<uint64_t>(0u));
    c.putBits((db + 0x38u), 15u, 5u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(c.u8(0x3C3CC9u))));
    c.putBits((db + 0x1D0u), 0u, 9u, 8u, static_cast<uint64_t>(UINT64_C(0x70)));
    c.putBits((db + 0x1D0u), 24u, 6u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits((db + 0x1E0u), 0u, 9u, 8u, static_cast<uint64_t>(UINT64_C(0xF8)));
    c.putBits((db + 0x250u), 0u, 9u, 8u, static_cast<uint64_t>(UINT64_C(0x70)));
    c.putBits((db + 0x250u), 24u, 6u, 8u, static_cast<uint64_t>(UINT64_C(0x0)));
    c.putBits((db + 0x260u), 0u, 9u, 8u, static_cast<uint64_t>(UINT64_C(0xF8)));
    c.putBits((db + 0x18u), 0u, 12u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(add(static_cast<int32_t>(static_cast<uint32_t>(c.bits((db + 0x18u), 0u, 12u, 4u))), c.s32(0x747A1Cu)))));
    c.putBits((db + 0x40u), 0u, 12u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(add(static_cast<int32_t>(static_cast<uint32_t>(c.bits((db + 0x40u), 0u, 12u, 4u))), c.s32(0x747A1Cu)))));
    c.putBits((db + 0x18u), 12u, 11u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(add(static_cast<int32_t>(static_cast<uint32_t>(c.bits((db + 0x18u), 12u, 11u, 4u))), c.s32(0x747A20u)))));
    c.putBits((db + 0x40u), 12u, 11u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(add(static_cast<int32_t>(static_cast<uint32_t>(c.bits((db + 0x40u), 12u, 11u, 4u))), c.s32(0x747A20u)))));
    {
        t1 = static_cast<uint8_t>(c.s32(0x747A18u) == 1);
    }
    if (t1 != 0)
    {
        c.putBits((db + 0x40u), 23u, 4u, 4u, static_cast<uint64_t>(5u));
        c.putBits((db + 0x18u), 23u, 4u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(c.bits((db + 0x40u), 23u, 4u, 4u))));
        c.putBits((db + 0x38u), 9u, 6u, 4u, static_cast<uint64_t>(static_cast<uint32_t>((quotient(c.s32(0x3C11A4u), 64)))));
        c.putBits((db + 0x10u), 9u, 6u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(c.bits((db + 0x38u), 9u, 6u, 4u))));
        c.putBits((db + 0x44u), 0u, 12u, 4u, static_cast<uint64_t>(static_cast<uint32_t>((sub((mul(c.s32(0x3C11A4u), 6)), 1)))));
        c.putBits((db + 0x1Cu), 0u, 12u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(c.bits((db + 0x44u), 0u, 12u, 4u))));
        c.putBits((db + 0x44u), 12u, 11u, 4u, static_cast<uint64_t>(static_cast<uint32_t>((sub(c.s32(0x3C11A8u), 1)))));
        c.putBits((db + 0x1Cu), 12u, 11u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(c.bits((db + 0x44u), 12u, 11u, 4u))));
        c.putBits((db + 0x18u), 0u, 12u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(sub(static_cast<int32_t>(static_cast<uint32_t>(c.bits((db + 0x18u), 0u, 12u, 4u))), 50))));
        c.putBits((db + 0x40u), 0u, 12u, 4u, static_cast<uint64_t>(static_cast<uint32_t>(sub(static_cast<int32_t>(static_cast<uint32_t>(c.bits((db + 0x40u), 0u, 12u, 4u))), 50))));
    }
done:
    return c.leave();
}

// initDispTex (func_0030CF10)
template <class Env>
bool f30CF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    int32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    int32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    int32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    int32_t t25{};
    p = 0x752780u;
    c.put8(p, 1u);
    c.put8((p + 0x1u), 0xFFu);
    c.put8((p + 0x2u), 0u);
    c.put16((p + 0x4u), static_cast<uint16_t>(c.s32(0x3C1180u)));
    c.put16((p + 0x6u), static_cast<uint16_t>(c.s32(0x3C118Cu)));
    c.put32((p + 0x8u), 0x0u);
    c.call(0x309D40u, 0x30CF80u, {I(c.s32(0x3C1180u))}); // Tim2GetLog2
    t5 = static_cast<int32_t>(c.v0());
    c.put64((p + 0x18u), (((((((((((UINT64_C(0x0) | (static_cast<uint64_t>((quotient((add(c.s32(0x3C1180u), 63)), 64))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>(t5) << 26)) | UINT64_C(0x200000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0x20u), UINT64_C(0x0));
    p = p + 176u;
    c.put8(p, 1u);
    c.put8((p + 0x1u), 0xFFu);
    c.put8((p + 0x2u), 0u);
    c.put16((p + 0x4u), static_cast<uint16_t>(c.s32(0x3C1180u)));
    c.put16((p + 0x6u), static_cast<uint16_t>(c.s32(0x3C118Cu)));
    c.put32((p + 0x8u), 0x0u);
    c.call(0x309D40u, 0x30CFD8u, {I(c.s32(0x3C1180u))}); // Tim2GetLog2
    t10 = static_cast<int32_t>(c.v0());
    c.put64((p + 0x18u), (((((((((((UINT64_C(0xE00) | (static_cast<uint64_t>((quotient((add(c.s32(0x3C1180u), 63)), 64))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>(t10) << 26)) | UINT64_C(0x200000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0x20u), UINT64_C(0x0));
    p = p + 176u;
    c.put8(p, 1u);
    c.put8((p + 0x1u), 0xFFu);
    c.put8((p + 0x2u), 0u);
    c.put16((p + 0x4u), static_cast<uint16_t>(c.s32(0x3C1180u)));
    c.put16((p + 0x6u), static_cast<uint16_t>(c.s32(0x3C118Cu)));
    c.put32((p + 0x8u), 0x0u);
    c.call(0x309D40u, 0x30D038u, {I(c.s32(0x3C1180u))}); // Tim2GetLog2
    t15 = static_cast<int32_t>(c.v0());
    c.put64((p + 0x18u), (((((((((((UINT64_C(0x1F00) | (static_cast<uint64_t>((quotient((add(c.s32(0x3C1180u), 63)), 64))) << 14)) | UINT64_C(0xA00000)) | (static_cast<uint64_t>(t15) << 26)) | UINT64_C(0x100000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0x20u), UINT64_C(0x0));
    p = p + 176u;
    c.put8(p, 1u);
    c.put8((p + 0x1u), 0xFFu);
    c.put8((p + 0x2u), 0u);
    c.put16((p + 0x4u), static_cast<uint16_t>(c.s32(0x3C1180u)));
    c.put16((p + 0x6u), static_cast<uint16_t>(c.s32(0x3C118Cu)));
    c.put32((p + 0x8u), 0x0u);
    c.call(0x309D40u, 0x30D0A4u, {I(c.s32(0x3C1180u))}); // Tim2GetLog2
    t20 = static_cast<int32_t>(c.v0());
    c.put64((p + 0x18u), (((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient((add(c.s32(0x3C1180u), 63)), 64))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>(t20) << 26)) | UINT64_C(0x200000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0x20u), UINT64_C(0x0));
    p = p + 176u;
    c.put8(p, 1u);
    c.put8((p + 0x1u), 0xFFu);
    c.put8((p + 0x2u), 0u);
    c.put16((p + 0x4u), static_cast<uint16_t>(c.s32(0x3C1180u)));
    c.put16((p + 0x6u), static_cast<uint16_t>(c.s32(0x3C118Cu)));
    c.put32((p + 0x8u), 0x0u);
    c.call(0x309D40u, 0x30D108u, {I(c.s32(0x3C1180u))}); // Tim2GetLog2
    t25 = static_cast<int32_t>(c.v0());
    c.put64((p + 0x18u), (((((((((((UINT64_C(0x1B00) | (static_cast<uint64_t>((quotient((add(c.s32(0x3C1180u), 63)), 64))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>(t25) << 26)) | UINT64_C(0x200000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0x20u), UINT64_C(0x0));
done:
    return c.leave();
}

// SetEventFrame (SetEventFrame)
template <class Env>
bool f30D168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t frame{};
    frame = static_cast<int32_t>(c.arg(0));
    if (frame < 2)
    {
        c.put32(0x747A10u, 2u);
    }
    else
    {
        c.put32(0x747A10u, static_cast<uint32_t>(frame));
    }
done:
    return c.leave();
}

// initTimer (func_0030D1F8)
template <class Env>
bool f30D1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x10000000u, 0u);
    c.put32(0x10000020u, 0x2589u);
    c.put32(0x10000010u, c.u32(0x10000010u) | 0x1C2u);
    c.call(0x3AF980u, 0x30D240u, {I(9), I(0x30D190u), I(0)}); // AddIntcHandler
    c.call(0x3B0740u, 0x30D248u, {I(9)}); // EnableIntc
done:
    return c.leave();
}

// clearVram (func_0030D258)
template <class Env>
bool f30D258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // image
    int32_t i{};
    int64_t addr{};
    int64_t size{};
    [[maybe_unused]] uint32_t once0{};
    int32_t width{};
    int32_t w{};
    int32_t h{};
    uint32_t pImage{};
    [[maybe_unused]] uint32_t once1{};
    c.unset(o0, 0x60u);
    addr = INT64_C(0);
    size = INT64_C(4194304);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8((0x753DC0u + static_cast<uint32_t>(i)), 0u);
        }
        i = add(i, 1);
    }
    width = 4;
    w = 16;
    h = 16;
    pImage = 0x753DC0u;
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(static_cast<int64_t>(i) < (size >> 8))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x395430u, 0x30D300u, {I(o0), I16(static_cast<int16_t>((add((addr >> 8), static_cast<int64_t>((mul(i, 4))))))), I16(static_cast<int16_t>(width)), I16(0), I16(0), I16(0), I16(static_cast<int16_t>(w)), I16(static_cast<int16_t>(h))}); // sceGsSetDefLoadImage
            c.call(0x3AFF20u, 0x30D30Cu, {I(0)}); // FlushCache
            c.call(0x395758u, 0x30D318u, {I(o0), I(pImage)}); // sceGsExecLoadImage
            c.call(0x3950F8u, 0x30D324u, {I(0), I16(0u)}); // sceGsSyncPath
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// loadPlayer (func_0030D8E0)
template <class Env>
bool f30D8E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // name
    uint32_t id{};
    uint32_t hairId{};
    uint32_t dvdId{};
    uint32_t t1{};
    id = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0xCu);
    hairId = 0x101u;
    switch (static_cast<int32_t>(id))
    {
        case 256:;
        break;
        case 265:;
        hairId = 0x10Au;
        break;
        case 261:;
        case 271:;
        hairId = 0x106u;
        break;
        case 263:;
        case 272:;
        hairId = 0x108u;
        break;
        case 270:;
        case 273:;
        hairId = 0x112u;
        break;
    }
    c.call(0x307918u, 0x30D950u, {I(o0), I(id)}); // FileNameFromObjId
    c.call(0x1FFA28u, 0x30D964u, {I(0x580D40u), I(o0)}); // cDir::getFileSize
    c.call(0x200B88u, 0x30D994u, {I(0x583F20u), I(o0), I(c.u32(0x752C38u)), I(0u), I(0u), I(0u), I(0u)}); // cDvd::Read
    t1 = static_cast<uint32_t>(c.v0());
    dvdId = t1;
    c.call(0x201108u, 0x30D9A4u, {I(0x583F20u), I(dvdId)}); // cDvd::CheckSleep
    c.call(0x307918u, 0x30D9B0u, {I(o0), I(hairId)}); // FileNameFromObjId
    c.call(0x1FFA28u, 0x30D9BCu, {I(0x580D40u), I(o0)}); // cDir::getFileSize
    c.call(0x200B88u, 0x30D9DCu, {I(0x583F20u), I(o0), I(c.u32(0x752C3Cu)), I(dvdId), I(0u), I(0u), I(0u)}); // cDvd::Read
    c.call(0x201108u, 0x30D9E8u, {I(0x583F20u), I(dvdId)}); // cDvd::CheckSleep
done:
    return c.leave();
}

// drawScaledPicture (func_0030DAD8)
template <class Env>
bool f30DAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pPacket{};
    uint32_t t1{};
    uint32_t p{};
    int32_t centerX{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    uint32_t t40{};
    uint32_t t41{};
    uint32_t t42{};
    uint32_t t43{};
    uint32_t t44{};
    uint32_t t45{};
    uint32_t t46{};
    uint32_t t47{};
    uint32_t t48{};
    uint32_t t49{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t50{};
    uint32_t t51{};
    uint32_t t52{};
    uint32_t t53{};
    uint32_t t54{};
    uint32_t t55{};
    uint32_t t56{};
    uint32_t t57{};
    uint32_t t58{};
    uint32_t t59{};
    uint32_t t60{};
    uint32_t t61{};
    uint32_t t62{};
    uint32_t t63{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t64{};
    uint32_t t65{};
    uint32_t t66{};
    uint32_t t67{};
    uint32_t t68{};
    uint32_t t69{};
    uint32_t t70{};
    uint32_t t71{};
    uint32_t t72{};
    uint32_t t73{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t74{};
    uint32_t t75{};
    uint32_t t76{};
    uint32_t t77{};
    uint32_t t78{};
    uint32_t t79{};
    uint32_t t80{};
    uint32_t t81{};
    uint32_t t82{};
    uint32_t t83{};
    c.call(0x15B0F0u, 0x30DB0Cu, {I(0xA10u)}); // Gp_alloc
    t1 = static_cast<uint32_t>(c.v0());
    pPacket = t1;
    if (pPacket == 0x0u)
    {
        goto done;
    }
    p = pPacket;
    centerX = 2048;
    t2 = p;
    p = t2 + 8u;
    c.put64(t2, UINT64_C(0x100000A0));
    t3 = p;
    p = t3 + 8u;
    c.put64(t3, UINT64_C(0x500000A000000000));
    t4 = p;
    p = t4 + 8u;
    c.put64(t4, UINT64_C(0x100000000000809F));
    t5 = p;
    p = t5 + 8u;
    c.put64(t5, UINT64_C(0xE));
    t6 = p;
    p = t6 + 8u;
    c.put64(t6, UINT64_C(0x30000));
    t7 = p;
    p = t7 + 8u;
    c.put64(t7, UINT64_C(0x48));
    t8 = p;
    p = t8 + 8u;
    c.put64(t8, UINT64_C(0x356));
    t9 = p;
    p = t9 + 8u;
    c.put64(t9, UINT64_C(0x0));
    t10 = p;
    p = t10 + 8u;
    c.put64(t10, UINT64_C(0xFF));
    t11 = p;
    p = t11 + 8u;
    c.put64(t11, UINT64_C(0x3F));
    t12 = p;
    p = t12 + 8u;
    c.put64(t12, (((static_cast<uint64_t>((quotient(c.u32(0x3C11ACu), 0x20u))) | (static_cast<uint64_t>((quotient(c.s32(0x3C11A4u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    t13 = p;
    p = t13 + 8u;
    c.put64(t13, UINT64_C(0x4D));
    t14 = p;
    p = t14 + 8u;
    c.put64(t14, (((((((((((UINT64_C(0xE00) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x0)) | UINT64_C(0x800000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)));
    t15 = p;
    p = t15 + 8u;
    c.put64(t15, UINT64_C(0x7));
    t16 = p;
    p = t16 + 8u;
    c.put64(t16, UINT64_C(0x60));
    t17 = p;
    p = t17 + 8u;
    c.put64(t17, UINT64_C(0x15));
    t18 = p;
    p = t18 + 8u;
    c.put64(t18, (((UINT64_C(0x1A) | (static_cast<uint64_t>((sub(c.s32(0x3C1180u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C118Cu), 1))) << 34)));
    t19 = p;
    p = t19 + 8u;
    c.put64(t19, UINT64_C(0x9));
    t20 = p;
    p = t20 + 8u;
    c.put64(t20, UINT64_C(0x800000002A));
    t21 = p;
    p = t21 + 8u;
    c.put64(t21, UINT64_C(0x43));
    t22 = p;
    p = t22 + 8u;
    c.put64(t22, UINT64_C(0x3F80000080808080));
    t23 = p;
    p = t23 + 8u;
    c.put64(t23, UINT64_C(0x1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (quotient(c.s32(0x3C11A4u), 64)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t24 = p;
            p = t24 + 8u;
            c.put64(t24, (((static_cast<uint64_t>((mul(i, 64))) | (static_cast<uint64_t>((add((mul(i, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11A8u), 1))) << 48)));
            t25 = p;
            p = t25 + 8u;
            c.put64(t25, UINT64_C(0x41));
            t26 = p;
            p = t26 + 8u;
            c.put64(t26, (static_cast<uint64_t>((add((mul((quotient((mul(i, (shl(c.s32(0x3C1180u), 4)))), c.s32(0x3C11A4u))), 64)), 8))) | UINT64_C(0x80000)));
            t27 = p;
            p = t27 + 8u;
            c.put64(t27, UINT64_C(0x3));
            t28 = p;
            p = t28 + 8u;
            c.put64(t28, ((static_cast<uint64_t>((mul((sub((add((mul(i, 64)), centerX)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)));
            t29 = p;
            p = t29 + 8u;
            c.put64(t29, UINT64_C(0xD));
            t30 = p;
            p = t30 + 8u;
            c.put64(t30, (static_cast<uint64_t>((add((mul((quotient((mul((add(i, 1)), (shl(c.s32(0x3C1180u), 4)))), c.s32(0x3C11A4u))), 64)), 8))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C118Cu), 16)), 8))) << 16)));
            t31 = p;
            p = t31 + 8u;
            c.put64(t31, UINT64_C(0x3));
            t32 = p;
            p = t32 + 8u;
            c.put64(t32, ((static_cast<uint64_t>((mul((sub((add((mul((add(i, 1)), 64)), centerX)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11A8u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)));
            t33 = p;
            p = t33 + 8u;
            c.put64(t33, UINT64_C(0x5));
        }
        i = add(i, 1);
    }
    t34 = p;
    p = t34 + 8u;
    c.put64(t34, UINT64_C(0x356));
    t35 = p;
    p = t35 + 8u;
    c.put64(t35, UINT64_C(0x0));
    t36 = p;
    p = t36 + 8u;
    c.put64(t36, UINT64_C(0xFF));
    t37 = p;
    p = t37 + 8u;
    c.put64(t37, UINT64_C(0x3F));
    t38 = p;
    p = t38 + 8u;
    c.put64(t38, (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C11A4u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    t39 = p;
    p = t39 + 8u;
    c.put64(t39, UINT64_C(0x4D));
    t40 = p;
    p = t40 + 8u;
    c.put64(t40, (((((((((((static_cast<uint64_t>(c.u32(0x3C11ACu)) | (static_cast<uint64_t>((quotient(c.s32(0x3C11A4u), 64))) << 14)) | UINT64_C(0x0)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(c.s32(0x3C11B8u)) << 30)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x80000000000000)) | UINT64_C(0x0)) | UINT64_C(0x4000000000000000)));
    t41 = p;
    p = t41 + 8u;
    c.put64(t41, UINT64_C(0x7));
    t42 = p;
    p = t42 + 8u;
    c.put64(t42, UINT64_C(0x0));
    t43 = p;
    p = t43 + 8u;
    c.put64(t43, UINT64_C(0x15));
    t44 = p;
    p = t44 + 8u;
    c.put64(t44, (((UINT64_C(0x1A) | (static_cast<uint64_t>((sub(c.s32(0x3C11A4u), 1))) << 14)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11A8u), 1))) << 34)));
    t45 = p;
    p = t45 + 8u;
    c.put64(t45, UINT64_C(0x9));
    t46 = p;
    p = t46 + 8u;
    c.put64(t46, ((((static_cast<uint64_t>(c.u32(0x3C3CCCu)) | (static_cast<uint64_t>(c.u32(0x3C3CCCu)) << 8)) | (static_cast<uint64_t>(c.u32(0x3C3CCCu)) << 16)) | UINT64_C(0x80000000)) | UINT64_C(0x3F80000000000000)));
    t47 = p;
    p = t47 + 8u;
    c.put64(t47, UINT64_C(0x1));
    t48 = p;
    p = t48 + 8u;
    c.put64(t48, UINT64_C(0x8000000064));
    t49 = p;
    p = t49 + 8u;
    c.put64(t49, UINT64_C(0x43));
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < (quotient(c.s32(0x3C11A4u), 64)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t50 = p;
            p = t50 + 8u;
            c.put64(t50, (((static_cast<uint64_t>((mul(i_2, 64))) | (static_cast<uint64_t>((add((mul(i_2, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11A8u), 1))) << 48)));
            t51 = p;
            p = t51 + 8u;
            c.put64(t51, UINT64_C(0x41));
            t52 = p;
            p = t52 + 8u;
            c.put64(t52, (static_cast<uint64_t>((add((mul((mul(i_2, 64)), 16)), 8))) | UINT64_C(0x80000)));
            t53 = p;
            p = t53 + 8u;
            c.put64(t53, UINT64_C(0x3));
            t54 = p;
            p = t54 + 8u;
            c.put64(t54, ((static_cast<uint64_t>((mul((sub((add((mul(i_2, 64)), centerX)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul(c.s32(0x586B80u), 16))) << 16)) | UINT64_C(0xFFFF00000000)));
            t55 = p;
            p = t55 + 8u;
            c.put64(t55, UINT64_C(0xD));
            t56 = p;
            p = t56 + 8u;
            c.put64(t56, (static_cast<uint64_t>((add((mul((mul((add(i_2, 1)), 64)), 16)), 8))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C11A8u), 16)), 8))) << 16)));
            t57 = p;
            p = t57 + 8u;
            c.put64(t57, UINT64_C(0x3));
            t58 = p;
            p = t58 + 8u;
            c.put64(t58, ((static_cast<uint64_t>((mul((sub((add((mul((add(i_2, 1)), 64)), centerX)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11A8u))), 16))) << 16)) | UINT64_C(0xFFFF00000000)));
            t59 = p;
            p = t59 + 8u;
            c.put64(t59, UINT64_C(0x5));
        }
        i_2 = add(i_2, 1);
    }
    t60 = p;
    p = t60 + 8u;
    c.put64(t60, UINT64_C(0x8000000068));
    t61 = p;
    p = t61 + 8u;
    c.put64(t61, UINT64_C(0x43));
    t62 = p;
    p = t62 + 8u;
    c.put64(t62, ((((static_cast<uint64_t>((quotient((0x80u - c.u32(0x3C3CCCu)), 2u))) | (static_cast<uint64_t>((quotient((0x80u - c.u32(0x3C3CCCu)), 2u))) << 8)) | (static_cast<uint64_t>((quotient((0x80u - c.u32(0x3C3CCCu)), 2u))) << 16)) | UINT64_C(0x80000000)) | UINT64_C(0x3F80000000000000)));
    t63 = p;
    p = t63 + 8u;
    c.put64(t63, UINT64_C(0x1));
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < (quotient(c.s32(0x3C11A4u), 64)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            t64 = p;
            p = t64 + 8u;
            c.put64(t64, (((static_cast<uint64_t>((mul(i_3, 64))) | (static_cast<uint64_t>((add((mul(i_3, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11A8u), 1))) << 48)));
            t65 = p;
            p = t65 + 8u;
            c.put64(t65, UINT64_C(0x41));
            t66 = p;
            p = t66 + 8u;
            c.put64(t66, (static_cast<uint64_t>((add((mul((mul(i_3, 64)), 16)), 8))) | UINT64_C(0x80000)));
            t67 = p;
            p = t67 + 8u;
            c.put64(t67, UINT64_C(0x3));
            t68 = p;
            p = t68 + 8u;
            c.put64(t68, ((static_cast<uint64_t>((mul((sub((add((mul(i_3, 64)), centerX)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((static_cast<uint32_t>((mul(c.s32(0x586B80u), 16))) - c.u32(0x3C3CD0u))) << 16)) | UINT64_C(0xFFFF00000000)));
            t69 = p;
            p = t69 + 8u;
            c.put64(t69, UINT64_C(0xD));
            t70 = p;
            p = t70 + 8u;
            c.put64(t70, (static_cast<uint64_t>((add((mul((mul((add(i_3, 1)), 64)), 16)), 8))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C11A8u), 16)), 8))) << 16)));
            t71 = p;
            p = t71 + 8u;
            c.put64(t71, UINT64_C(0x3));
            t72 = p;
            p = t72 + 8u;
            c.put64(t72, ((static_cast<uint64_t>((mul((sub((add((mul((add(i_3, 1)), 64)), centerX)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((static_cast<uint32_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11A8u))), 16))) - c.u32(0x3C3CD0u))) << 16)) | UINT64_C(0xFFFF00000000)));
            t73 = p;
            p = t73 + 8u;
            c.put64(t73, UINT64_C(0x5));
        }
        i_3 = add(i_3, 1);
    }
    i_4 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i_4 < (quotient(c.s32(0x3C11A4u), 64)))) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            t74 = p;
            p = t74 + 8u;
            c.put64(t74, (((static_cast<uint64_t>((mul(i_4, 64))) | (static_cast<uint64_t>((add((mul(i_4, 64)), 63))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>((sub(c.s32(0x3C11A8u), 1))) << 48)));
            t75 = p;
            p = t75 + 8u;
            c.put64(t75, UINT64_C(0x41));
            t76 = p;
            p = t76 + 8u;
            c.put64(t76, (static_cast<uint64_t>((add((mul((mul(i_4, 64)), 16)), 8))) | UINT64_C(0x80000)));
            t77 = p;
            p = t77 + 8u;
            c.put64(t77, UINT64_C(0x3));
            t78 = p;
            p = t78 + 8u;
            c.put64(t78, ((static_cast<uint64_t>((mul((sub((add((mul(i_4, 64)), centerX)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((static_cast<uint32_t>((mul(c.s32(0x586B80u), 16))) + c.u32(0x3C3CD0u))) << 16)) | UINT64_C(0xFFFF00000000)));
            t79 = p;
            p = t79 + 8u;
            c.put64(t79, UINT64_C(0xD));
            t80 = p;
            p = t80 + 8u;
            c.put64(t80, (static_cast<uint64_t>((add((mul((mul((add(i_4, 1)), 64)), 16)), 8))) | (static_cast<uint64_t>((add((mul(c.s32(0x3C11A8u), 16)), 8))) << 16)));
            t81 = p;
            p = t81 + 8u;
            c.put64(t81, UINT64_C(0x3));
            t82 = p;
            p = t82 + 8u;
            c.put64(t82, ((static_cast<uint64_t>((mul((sub((add((mul((add(i_4, 1)), 64)), centerX)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((static_cast<uint32_t>((mul((add(c.s32(0x586B80u), c.s32(0x3C11A8u))), 16))) + c.u32(0x3C3CD0u))) << 16)) | UINT64_C(0xFFFF00000000)));
            t83 = p;
            p = t83 + 8u;
            c.put64(t83, UINT64_C(0x5));
        }
        i_4 = add(i_4, 1);
    }
    c.call(0x31A600u, 0x30E504u, {I(0x754C80u), I(9u), I(1u), I(pPacket)}); // cOtManager::add
done:
    return c.leave();
}

// bootStep1 (Obj30E0_NoOp_E538)
template <class Env>
bool f30E538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// bootStep2 (Obj30E0_NoOp_E540)
template <class Env>
bool f30E540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// bootStep3 (Obj30E0_NoOp_E548)
template <class Env>
bool f30E548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// bootStep4 (Obj30E0_NoOp_E550)
template <class Env>
bool f30E550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// bootStep5 (Obj30E0_NoOp_E558)
template <class Env>
bool f30E558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0030e0.c

// func_0030E568
template <class Env>
bool f30E568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x2D50C0u, 0x30E58Cu, {I(0x752C00u)}); // func_002D50C0
    }
done:
    return c.leave();
}

// ---- src/cod/0030e598.c

// func_0030E598
template <class Env>
bool f30E598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x30E568u, 0x30E5ACu, {I(1), I(0xFFFF)}); // func_0030E568
done:
    return c.leave();
}

// ---- ntb/src/bg_mode.cpp

// Set_bg_mode (Set_bg_mode)
template <class Env>
bool f30E5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mode{};
    uint8_t r{};
    uint8_t g{};
    uint8_t b{};
    mode = static_cast<uint32_t>(c.arg(0));
    r = static_cast<uint8_t>(c.arg(1));
    g = static_cast<uint8_t>(c.arg(2));
    b = static_cast<uint8_t>(c.arg(3));
    switch (mode)
    {
        case 0u:;
        c.putBits(0x747880u, 0u, 15u, 8u, static_cast<uint64_t>(UINT64_C(0x10)));
        c.putBits(0x747710u, 0u, 15u, 8u, static_cast<uint64_t>(UINT64_C(0x10)));
        break;
        case 1u:;
        c.putBits(0x747880u, 0u, 15u, 8u, static_cast<uint64_t>(UINT64_C(0x16)));
        c.putBits(0x747710u, 0u, 15u, 8u, static_cast<uint64_t>(UINT64_C(0x16)));
        c.put32(0x747AACu, static_cast<uint32_t>(((static_cast<int32_t>(r) | (shl(static_cast<int32_t>(g), 8))) | (shl(static_cast<int32_t>(b), 16)))));
        break;
    }
done:
    return c.leave();
}

// ---- ntb/src/memory.cpp

// MemoryInit (func_0030ECF8)
template <class Env>
bool f30ECF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t keepSystem{};
    keepSystem = static_cast<int32_t>(c.arg(0));
    c.put32(0x3C3CF4u, 0x7C0000u);
    c.put32(0x3C3CF8u, 0x1FFB000u);
    c.put32(0x3C3D00u, 0x7C0000u);
    if (keepSystem != 1)
    {
        c.call(0x2A9498u, 0x30ED4Cu, {I(0x754200u), I(0x8A0000u), I(0x6B0000u), I(0)}); // cHeap::init
    }
    c.call(0x2A9498u, 0x30ED64u, {I(0x754210u), I(0xF50000u), I(0x1C0000u), I(0)}); // cHeap::init
    c.call(0x2A9498u, 0x30ED7Cu, {I(0x754230u), I(0x1110000u), I(0xB0000u), I(0)}); // cHeap::init
    c.call(0x2A9498u, 0x30ED9Cu, {I(0x754220u), I(0x11C0000u), I(0xE3B000u), I(0)}); // cHeap::init
    c.call(0x2A9498u, 0x30EDB4u, {I(0x754240u), I(0x0u), I(0u), I(0)}); // cHeap::init
    c.call(0x2A9498u, 0x30EDCCu, {I(0x754C10u), I(0x0u), I(0u), I(0)}); // cHeap::init
    c.call(0x2A9498u, 0x30EDE4u, {I(0x754C20u), I(0x0u), I(0u), I(0)}); // cHeap::init
    c.put32(0x3C3CF0u, 0x754220u);
    c.put8(0x3C3CFCu, 1u);
done:
    return c.leave();
}

// ---- src/cod/00306200.c

// _MemoryAlloc
template <class Env>
bool f30EE08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t align{};
    uint32_t heap{};
    uint32_t result{};
    uint32_t t1{};
    size = static_cast<uint32_t>(c.arg(0));
    align = static_cast<uint32_t>(c.arg(1));
    heap = static_cast<uint32_t>(c.arg(2));
    if (static_cast<int32_t>(c.u8(0x3C3CFCu)) == 0)
    {
        c.call(0x30ECF8u, 0x30EE3Cu, {I(0)}); // func_0030ECF8
    }
    c.call(0x2A9538u, 0x30EE4Cu, {I(heap), I(size), I(align)}); // cHeap_allocFirstFit
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0030ee68.c

// func_0030EE68
template <class Env>
bool f30EE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t init{};
    int32_t priority{};
    init = static_cast<int32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    if (((priority == 0xFFFF) && (init != 0)))
    {
        c.call(0x2A9528u, 0x30EE8Cu, {I(0x754200u)}); // func_002A9528
        c.call(0x2A9528u, 0x30EE98u, {I(0x754210u)}); // func_002A9528
        c.call(0x2A9528u, 0x30EEA4u, {I(0x754220u)}); // func_002A9528
        c.call(0x2A9528u, 0x30EEB0u, {I(0x754230u)}); // func_002A9528
        c.call(0x2A9528u, 0x30EEBCu, {I(0x754240u)}); // func_002A9528
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_0030EEC8
template <class Env>
bool f30EEC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x30EE68u, 0x30EEDCu, {I(1), I(0xFFFF)}); // func_0030EE68
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/30EEE8.c

// Move
template <class Env>
bool f30EEE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x752D44u, c.s32(0x752CF0u));
    c.put32(0x752CFCu, static_cast<int32_t>(c.u32(0x10000800u)));
    c.call(0x2B9D58u, 0x30EF34u, {I(0x5E8040u)}); // func_002B9D58
    km_hitbox_collect(c);
    c.put32(0x752CFCu, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x752CFCu)) - c.u32(0x10000800u)));
    c.call(0x12E840u, 0x30EF50u, {I(0x5CAE50u)}); // ListOwner_updateFollowFocus
    c.call(0x2D9BE0u, 0x30EF5Cu, {I(0x61A990u)}); // func_002D9BE0
    c.call(0x296530u, 0x30EF68u, {I(0x586AF0u)}); // func_00296530
    c.call(0x2C3500u, 0x30EF70u, {I(c.u32(0x3C2F84u))}); // cScenario_moveFrame
    c.call(0x138F98u, 0x30EF80u, {I(0x463050u)}); // func_00138F98
    c.call(0x290250u, 0x30EF8Cu, {I(0x5864F0u)}); // cEmManage_Main
    c.call(0x2D7560u, 0x30EF98u, {I(0x604700u)}); // cWorldLight_Move
    c.call(0x1FDFD8u, 0x30EFA4u, {I(0x574380u)}); // func_001FDFD8
    c.call(0x30F090u, 0x30EFACu, {}); // MoveObj
    c.call(0x1352F0u, 0x30EFB8u, {I(0x462FC0u)}); // NoOp_1352F0
    c.call(0x2BF2D0u, 0x30EFC4u, {I(c.u32(0x3C2648u))}); // func_002BF2D0
    c.call(0x1601D8u, 0x30EFD0u, {I(c.u32(0x3BD930u))}); // func_001601D8
    c.call(0x30F228u, 0x30EFD8u, {}); // MoveEffect
    c.call(0x1FFE10u, 0x30EFE4u, {I(0x583EC0u)}); // func_001FFE10
    c.call(0x2C3678u, 0x30EFECu, {I(c.u32(0x3C2F84u))}); // cScenario_move
    c.call(0x138FC8u, 0x30EFF4u, {I(0x463050u)}); // cCamManager_update
    if (!((c.s32(0x747A78u) & 0x20000) != 0))
    {
        c.call(0x2C5470u, 0x30F018u, {I(0x754C50u)}); // ForwardListEntries_2C5470
    }
    c.call(0x307B28u, 0x30F024u, {I(0x747B20u)}); // func_00307B28
    c.call(0x2AEFA8u, 0x30F030u, {I(c.u32(0x3C23A4u))}); // cMessage_updateAll
    c.call(0x140E58u, 0x30F03Cu, {I(c.u32(0x3BD6E8u))}); // func_00140E58
    c.call(0x1FE748u, 0x30F048u, {I(0x580D20u)}); // func_001FE748
    c.call(0x1FE748u, 0x30F054u, {I(0x5864E0u)}); // func_001FE748
    c.call(0x2CA518u, 0x30F060u, {I(0x5FEE00u)}); // InitSubsystemGroup_2CA518
    c.put32(0x752D44u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x752D44u)) - c.u32(0x10000800u)));
done:
    return c.leave();
}

// ---- edits/30F090.c

// MoveObj
template <class Env>
bool f30F090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    uint32_t it{};
    uint32_t end{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t cur{};
    uint32_t t1{};
    uint32_t obj{};
    uint32_t self{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t t4{};
    c.put32(0x752CF8u, static_cast<int32_t>(c.u32(0x10000800u)));
    if (!((c.s32(0x747A78u) & 0x8000000) != 0))
    {
        c.putF(0x754C48u, 1.0f);
    }
    if (!((c.s32(0x747A78u) & 0x20000) != 0))
    {
        v = c.u32(0x754C30u);
        end = c.u32((v + 0x8u));
        it = c.u32((v + 0x4u));
        once0 = 0u;
        for (;;)
        {
            if (!(it != end)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                t1 = it;
                it = t1 + 4u;
                cur = t1;
                obj = c.u32(cur);
                if ((c.s32((obj + 0x250u)) & 0x8000) != 0)
                {
                    continue;
                }
                if ((static_cast<uint32_t>(c.s32((obj + 0x250u))) & 0x80000000u) != 0)
                {
                    continue;
                }
                km_rolling(c, obj);
                self = obj;
                {
                    t2 = c.u32((self + 0x214u));
                    goto end1;
                }
            end1:;
                self_2 = obj;
                {
                    t3 = c.u32((self_2 + 0x214u));
                    goto end2;
                }
            end2:;
                c.callAt(c.u32((t2 + 0x54u)), 0x30F16Cu, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t3 + 0x50u))))))});
                km_rolling(c, 0x0u);
                t4 = c.u32(cur);
                c.put32((t4 + 0x2F0u), c.u32((t4 + 0x2F0u)) & 0xFFFFFFFCu);
            }
        }
    }
    if (!((c.s32(0x747A78u) & 0x8000000) != 0))
    {
        c.call(0x2C53C8u, 0x30F1A4u, {I(0x754C38u)}); // cScrArray_move
    }
    c.put32(0x752CF8u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x752CF8u)) - c.u32(0x10000800u)));
    c.call(0x2E0DA8u, 0x30F1F4u, {I(100), I(124), I(0), I(4), I(0x450AF8u), I((c.u32(0x754C30u) != 0 ? (static_cast<int32_t>(c.u32((c.u32(0x754C30u) + 0x8u)) - c.u32((c.u32(0x754C30u) + 0x4u))) / 4) : 0))}); // printf_2E0DA8
done:
    return c.leave();
}

// ---- edits/30F228.c

// MoveEffect
template <class Env>
bool f30F228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float t1{};
    float t2{};
    c.put32(0x752D00u, static_cast<int32_t>(c.u32(0x10000800u)));
    c.put32(0x3C3BB8u, 0);
    t1 = km_effect_rate(c, c.f32(0x741DC0u), (c.s32(0x747A84u) & 0x20000));
    c.putF(0x741DC0u, t1);
    if (!((c.s32(0x747A78u) & 0x10000000) != 0))
    {
        c.call(0x300628u, 0x30F26Cu, {}); // MoveEmitter
        c.call(0x2FB0E8u, 0x30F274u, {}); // MoveEsp
        t2 = km_per_update(c);
        c.putF(0x741DC0u, t2);
    }
    c.put32(0x752D00u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x752D00u)) - c.u32(0x10000800u)));
done:
    return c.leave();
}

// ---- ntb/src/mt19937.cpp

// init_genrand (func_0030F2B0)
template <class Env>
bool f30F2B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    [[maybe_unused]] uint32_t once0{};
    s = static_cast<uint32_t>(c.arg(0));
    c.put32(0x754250u, s);
    c.put32(0x3C3D08u, 1);
    once0 = 0u;
    for (;;)
    {
        if (!(c.s32(0x3C3D08u) < 624)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((0x754250u + static_cast<uint32_t>(c.s32(0x3C3D08u)) * 4u), static_cast<uint32_t>(((UINT64_C(0x6C078965) * static_cast<uint64_t>((c.u32((0x754250u + static_cast<uint32_t>((sub(c.s32(0x3C3D08u), 1))) * 4u)) ^ (c.u32((0x754250u + static_cast<uint32_t>((sub(c.s32(0x3C3D08u), 1))) * 4u)) >> 30)))) + static_cast<uint64_t>(c.s32(0x3C3D08u)))));
        }
        c.put32(0x3C3D08u, add(c.s32(0x3C3D08u), 1));
    }
done:
    return c.leave();
}

// genrand_int32 (func_0030F348)
template <class Env>
bool f30F348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t y{};
    int32_t kk{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    uint32_t result{};
    if (c.s32(0x3C3D08u) >= 624)
    {
        if (c.s32(0x3C3D08u) == 625)
        {
            c.call(0x30F2B0u, 0x30F384u, {I(0x1571u)}); // init_genrand
        }
        kk = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(kk < 227)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                y = ((c.u32((0x754250u + static_cast<uint32_t>(kk) * 4u)) & 0x80000000u) | (c.u32((0x754250u + static_cast<uint32_t>((add(kk, 1))) * 4u)) & 0x7FFFFFFFu));
                c.put32((0x754250u + static_cast<uint32_t>(kk) * 4u), ((c.u32((0x754250u + static_cast<uint32_t>((add(kk, 397))) * 4u)) ^ (y >> 1)) ^ c.u32((0x3C3D10u + (y & 1u) * 4u))));
            }
            kk = add(kk, 1);
        }
        once1 = 0u;
        for (;;)
        {
            if (!(kk < 623)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                y = ((c.u32((0x754250u + static_cast<uint32_t>(kk) * 4u)) & 0x80000000u) | (c.u32((0x754250u + static_cast<uint32_t>((add(kk, 1))) * 4u)) & 0x7FFFFFFFu));
                c.put32((0x754250u + static_cast<uint32_t>(kk) * 4u), ((c.u32((0x754250u + static_cast<uint32_t>((add(kk, (-227)))) * 4u)) ^ (y >> 1)) ^ c.u32((0x3C3D10u + (y & 1u) * 4u))));
            }
            kk = add(kk, 1);
        }
        y = ((c.u32(0x754C0Cu) & 0x80000000u) | (c.u32(0x754250u) & 0x7FFFFFFFu));
        c.put32(0x754C0Cu, ((c.u32(0x754880u) ^ (y >> 1)) ^ c.u32((0x3C3D10u + (y & 1u) * 4u))));
        c.put32(0x3C3D08u, 0);
    }
    t1 = c.s32(0x3C3D08u);
    c.put32(0x3C3D08u, add(t1, 1));
    y = c.u32((0x754250u + static_cast<uint32_t>(t1) * 4u));
    y = y ^ (y >> 11);
    y = y ^ ((y << 7) & 0x9D2C5680u);
    y = y ^ ((y << 15) & 0xEFC60000u);
    y = y ^ (y >> 18);
    result = y;
done:
    c.returnI(result);
    return c.leave();
}

// genrand_real (func_0030F518)
template <class Env>
bool f30F518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float result{};
    uint32_t t1{};
    int32_t x{};
    float t2{};
    float r{};
    float t3{};
    float r4{};
    c.call(0x30F348u, 0x30F528u, {}); // genrand_int32
    t1 = static_cast<uint32_t>(c.v0());
    x = static_cast<int32_t>((t1 >> 1));
    {
        r4 = bitsF(static_cast<uint32_t>(x));
        t3 = toFloat(static_cast<int32_t>(bitsOf(r4)));
        r = t3;
        t2 = r;
    }
    result = (fmul(t2, 4.656613e-10f));
done:
    c.returnF(result);
    return c.leave();
}

// operator new (__builtin_new)
template <class Env>
bool f30F550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t result{};
    uint32_t t1{};
    size = static_cast<uint32_t>(c.arg(0));
    c.call(0x30EE08u, 0x30F568u, {I(size), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// operator new[] (__builtin_vec_new)
template <class Env>
bool f30F578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t size{};
    uint32_t result{};
    uint32_t t1{};
    size = static_cast<uint32_t>(c.arg(0));
    c.call(0x30EE08u, 0x30F590u, {I(size), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// operator delete (__builtin_delete)
template <class Env>
bool f30F5A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t p_2{};
    uint32_t t1{};
    uint32_t p_3{};
    uint32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    if (p != 0)
    {
        p_2 = p;
        {
            p_3 = p_2;
            {
                t2 = (p_3 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x30F5B8u, {I(t1), I(p)}); // cHeap::free
    }
done:
    return c.leave();
}

// operator delete[] (__builtin_vec_delete)
template <class Env>
bool f30F5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t p_2{};
    uint32_t t1{};
    uint32_t p_3{};
    uint32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    if (p != 0)
    {
        p_2 = p;
        {
            p_3 = p_2;
            {
                t2 = (p_3 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x30F5E0u, {I(t1), I(p)}); // cHeap::free
    }
done:
    return c.leave();
}

// ---- ntb/src/dbObj.cpp

// releaseObjAll (func_0030F5F0)
template <class Env>
bool f30F5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3128B0u, 0x30F604u, {I(0x754C30u)}); // cObjPtrArrayWrapper::release
    c.call(0x3128B0u, 0x30F610u, {I(0x754C38u)}); // cObjPtrArrayWrapper::release
    c.call(0x3128B0u, 0x30F61Cu, {I(0x754C50u)}); // cObjPtrArrayWrapper::release
    c.call(0x3128B0u, 0x30F628u, {I(0x754C58u)}); // cObjPtrArrayWrapper::release
    c.call(0x2A9528u, 0x30F634u, {I(0x754C20u)}); // cHeap::release
    c.call(0x2A9528u, 0x30F640u, {I(0x754C10u)}); // cHeap::release
done:
    return c.leave();
}

// ObjTrans (ObjTrans)
template <class Env>
bool f30F650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // first
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a class value handed over
    uint32_t ppObj{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t pObj{};
    uint32_t ppObj_2{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_4{};
    uint32_t t8{};
    uint32_t first{};
    uint32_t val{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t self_5{};
    uint32_t position{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t first_2{};
    uint32_t last{};
    uint32_t result_{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t first_3{};
    uint32_t last_2{};
    uint32_t result__2{};
    uint32_t t19{};
    uint32_t pointer{};
    uint32_t pp{};
    uint32_t t20{};
    uint32_t self_6{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t self_7{};
    uint32_t t23{};
    uint32_t first_4{};
    uint32_t val_2{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t self_8{};
    uint32_t t27{};
    uint32_t ppPos{};
    uint32_t self_9{};
    uint32_t position_2{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t first_5{};
    uint32_t last_3{};
    uint32_t result__3{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t first_6{};
    uint32_t last_4{};
    uint32_t result__4{};
    uint32_t t36{};
    uint32_t pointer_2{};
    uint32_t t37{};
    uint32_t self_10{};
    uint32_t t38{};
    uint32_t t39{};
    uint32_t self_11{};
    uint32_t t40{};
    uint32_t first_7{};
    uint32_t val_3{};
    uint32_t t41{};
    uint32_t t42{};
    uint32_t self_12{};
    uint32_t position_3{};
    uint32_t t43{};
    uint32_t t44{};
    uint32_t t45{};
    uint32_t first_8{};
    uint32_t last_5{};
    uint32_t result__5{};
    uint32_t t46{};
    uint32_t t47{};
    uint32_t t48{};
    uint32_t t49{};
    uint32_t t50{};
    uint32_t first_9{};
    uint32_t last_6{};
    uint32_t result__6{};
    uint32_t t51{};
    uint32_t pointer_3{};
    uint32_t t52{};
    uint32_t t53{};
    uint32_t ppPos_2{};
    uint32_t self_13{};
    uint32_t position_4{};
    uint32_t t54{};
    uint32_t t55{};
    uint32_t t56{};
    uint32_t first_10{};
    uint32_t last_7{};
    uint32_t result__7{};
    uint32_t t57{};
    uint32_t t58{};
    uint32_t t59{};
    uint32_t t60{};
    uint32_t t61{};
    uint32_t first_11{};
    uint32_t last_8{};
    uint32_t result__8{};
    uint32_t t62{};
    uint32_t pointer_4{};
    int32_t t63{};
    uint32_t t64{};
    uint32_t t65{};
    uint32_t t66{};
    uint32_t t67{};
    {
        self = c.u32(0x754C30u);
        {
            t2 = c.u32((self + 0x4u));
        }
    }
    ppObj = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_2 = c.u32(0x754C30u);
            {
                t4 = c.u32((self_2 + 0x8u));
            }
        }
        if (!(ppObj != t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pObj = c.u32(ppObj);
            if ((c.u32((pObj + 0x250u)) & 0x80000000u) != 0)
            {
                if ((c.u32((pObj + 0x250u)) & 0x20000000u) != 0)
                {
                    ppObj_2 = ppObj;
                    {
                        if (static_cast<int32_t>(c.u16((c.u32(ppObj_2) + 0x2FEu))) == 0)
                        {
                            {
                                self_3 = c.u32(0x754C38u);
                                {
                                    t6 = c.u32((self_3 + 0x4u));
                                }
                            }
                            {
                                self_4 = c.u32(0x754C38u);
                                {
                                    t8 = c.u32((self_4 + 0x8u));
                                }
                            }
                            first = t6;
                            val = ppObj_2;
                            c.put32(o0, first);
                            {
                                c.call(0x312DB8u, 0x30F6E0u, {I(c.u32(o0)), I(t8), I(val)}); // __find
                                t10 = static_cast<uint32_t>(c.v0());
                            }
                            {
                                self_5 = c.u32(0x754C38u);
                                position = t10;
                                {
                                    t13 = (position + 0x4u);
                                    {
                                        t12 = c.u32((self_5 + 0x8u));
                                    }
                                    if (t13 != t12)
                                    {
                                        first_2 = (position + 0x4u);
                                        last = c.u32((self_5 + 0x8u));
                                        result_ = position;
                                        {
                                            t17 = first_2;
                                            t16 = last;
                                            t15 = result_;
                                            c.unset(o1, 0x1u);
                                            c.zero(o1, 0x1u);
                                            {
                                                first_3 = t17;
                                                last_2 = t16;
                                                result__2 = t15;
                                                {
                                                    c.call(0x3A51F4u, 0x30F704u, {I(result__2), I(first_3), I((4u * static_cast<uint32_t>((static_cast<int32_t>(last_2 - first_3) >> 2))))}); // memmove
                                                    t19 = (result__2 + static_cast<uint32_t>((static_cast<int32_t>(last_2 - first_3) >> 2)) * 4u);
                                                }
                                            }
                                            t14 = t19;
                                        }
                                    }
                                    c.put32((self_5 + 0x8u), c.u32((self_5 + 0x8u)) - 4u);
                                    pointer = c.u32((self_5 + 0x8u));
                                    t11 = position;
                                }
                            }
                            {
                                self_6 = c.u32(0x754C50u);
                                {
                                    t21 = c.u32((self_6 + 0x4u));
                                }
                            }
                            {
                                self_7 = c.u32(0x754C50u);
                                {
                                    t23 = c.u32((self_7 + 0x8u));
                                }
                            }
                            first_4 = t21;
                            val_2 = ppObj_2;
                            c.put32(o0, first_4);
                            {
                                c.call(0x312DB8u, 0x30F728u, {I(c.u32(o0)), I(t23), I(val_2)}); // __find
                                t25 = static_cast<uint32_t>(c.v0());
                            }
                            pp = t25;
                            {
                                self_8 = c.u32(0x754C50u);
                                {
                                    t27 = c.u32((self_8 + 0x8u));
                                }
                            }
                            if (pp < t27)
                            {
                                ppPos = pp;
                                {
                                    self_9 = c.u32(0x754C50u);
                                    position_2 = ppPos;
                                    {
                                        t30 = (position_2 + 0x4u);
                                        {
                                            t29 = c.u32((self_9 + 0x8u));
                                        }
                                        if (t30 != t29)
                                        {
                                            first_5 = (position_2 + 0x4u);
                                            last_3 = c.u32((self_9 + 0x8u));
                                            result__3 = position_2;
                                            {
                                                t34 = first_5;
                                                t33 = last_3;
                                                t32 = result__3;
                                                c.unset(o2, 0x1u);
                                                c.zero(o2, 0x1u);
                                                {
                                                    first_6 = t34;
                                                    last_4 = t33;
                                                    result__4 = t32;
                                                    {
                                                        c.call(0x3A51F4u, 0x30F788u, {I(result__4), I(first_6), I((4u * static_cast<uint32_t>((static_cast<int32_t>(last_4 - first_6) >> 2))))}); // memmove
                                                        t36 = (result__4 + static_cast<uint32_t>((static_cast<int32_t>(last_4 - first_6) >> 2)) * 4u);
                                                    }
                                                }
                                                t31 = t36;
                                            }
                                        }
                                        c.put32((self_9 + 0x8u), c.u32((self_9 + 0x8u)) - 4u);
                                        pointer_2 = c.u32((self_9 + 0x8u));
                                        t28 = position_2;
                                    }
                                }
                            }
                        }
                        else
                        {
                            {
                                self_10 = c.u32(0x754C58u);
                                {
                                    t38 = c.u32((self_10 + 0x4u));
                                }
                            }
                            {
                                self_11 = c.u32(0x754C58u);
                                {
                                    t40 = c.u32((self_11 + 0x8u));
                                }
                            }
                            first_7 = t38;
                            val_3 = ppObj_2;
                            c.put32(o0, first_7);
                            {
                                c.call(0x312DB8u, 0x30F764u, {I(c.u32(o0)), I(t40), I(val_3)}); // __find
                                t42 = static_cast<uint32_t>(c.v0());
                            }
                            {
                                self_12 = c.u32(0x754C58u);
                                position_3 = t42;
                                {
                                    t45 = (position_3 + 0x4u);
                                    {
                                        t44 = c.u32((self_12 + 0x8u));
                                    }
                                    if (t45 != t44)
                                    {
                                        first_8 = (position_3 + 0x4u);
                                        last_5 = c.u32((self_12 + 0x8u));
                                        result__5 = position_3;
                                        {
                                            t49 = first_8;
                                            t48 = last_5;
                                            t47 = result__5;
                                            c.unset(o3, 0x1u);
                                            c.zero(o3, 0x1u);
                                            {
                                                first_9 = t49;
                                                last_6 = t48;
                                                result__6 = t47;
                                                {
                                                    c.call(0x3A51F4u, 0x30F788u, {I(result__6), I(first_9), I((4u * static_cast<uint32_t>((static_cast<int32_t>(last_6 - first_9) >> 2))))}); // memmove
                                                    t51 = (result__6 + static_cast<uint32_t>((static_cast<int32_t>(last_6 - first_9) >> 2)) * 4u);
                                                }
                                            }
                                            t46 = t51;
                                        }
                                    }
                                    c.put32((self_12 + 0x8u), c.u32((self_12 + 0x8u)) - 4u);
                                    pointer_3 = c.u32((self_12 + 0x8u));
                                    t43 = position_3;
                                }
                            }
                        }
                        t52 = c.u32(ppObj_2);
                        if (t52 != 0u)
                        {
                            t53 = c.u32((t52 + 0x214u));
                            c.callAt(c.u32((t53 + 0xCu)), 0x30F7B4u, {I(t52 + static_cast<uint32_t>(c.s16((t53 + 0x8u)))), I(3)});
                        }
                        ppPos_2 = ppObj_2;
                        {
                            self_13 = c.u32(0x754C30u);
                            position_4 = ppPos_2;
                            {
                                t56 = (position_4 + 0x4u);
                                {
                                    t55 = c.u32((self_13 + 0x8u));
                                }
                                if (t56 != t55)
                                {
                                    first_10 = (position_4 + 0x4u);
                                    last_7 = c.u32((self_13 + 0x8u));
                                    result__7 = position_4;
                                    {
                                        t60 = first_10;
                                        t59 = last_7;
                                        t58 = result__7;
                                        c.unset(o4, 0x1u);
                                        c.zero(o4, 0x1u);
                                        {
                                            first_11 = t60;
                                            last_8 = t59;
                                            result__8 = t58;
                                            {
                                                c.call(0x3A51F4u, 0x30F7D8u, {I(result__8), I(first_11), I((4u * static_cast<uint32_t>((static_cast<int32_t>(last_8 - first_11) >> 2))))}); // memmove
                                                t62 = (result__8 + static_cast<uint32_t>((static_cast<int32_t>(last_8 - first_11) >> 2)) * 4u);
                                            }
                                        }
                                        t57 = t62;
                                    }
                                }
                                c.put32((self_13 + 0x8u), c.u32((self_13 + 0x8u)) - 4u);
                                pointer_4 = c.u32((self_13 + 0x8u));
                                t54 = position_4;
                            }
                        }
                    }
                }
                else
                {
                    if ((c.u32((pObj + 0x250u)) & 0x40000000u) != 0)
                    {
                        c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x20000000u);
                        ppObj = ppObj + 4u;
                    }
                    else
                    {
                        c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x40000000u);
                        ppObj = ppObj + 4u;
                    }
                }
            }
            else
            {
                if (!((c.u32((pObj + 0x250u)) & 0x8000u) != 0))
                {
                    c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x200000u);
                    if (!((c.u32((c.u32(ppObj) + 0x250u)) & 0x80000u) != 0))
                    {
                        c.call(0x2C3190u, 0x30F83Cu, {I(0x5FEA60u), I8(c.u8((c.u32(ppObj) + 0x2FDu)))}); // cSceAtManager::isDisp
                        t63 = static_cast<int32_t>(c.v0());
                        if (t63 != 0)
                        {
                            t64 = c.u32(ppObj);
                            t65 = c.u32((t64 + 0x214u)); // the table of cModel
                            c.callAt(c.u32((t65 + 0x14u)), 0x30F85Cu, {I(t64 + static_cast<uint32_t>(c.s16((t65 + 0x10u))))}); // Trans__6cModel
                        }
                    }
                    else
                    {
                        t66 = c.u32(ppObj);
                        t67 = c.u32((t66 + 0x214u)); // the table of cModel
                        c.callAt(c.u32((t67 + 0x1Cu)), 0x30F874u, {I(t66 + static_cast<uint32_t>(c.s16((t67 + 0x18u))))}); // Trans_screen__6cModel
                    }
                }
                ppObj = ppObj + 4u;
            }
        }
    }
done:
    return c.leave();
}

// execReleaseObj (func_0030F8B0)
template <class Env>
bool f30F8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // first
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a class value handed over
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a class value handed over
    uint32_t ppObj{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t pObj{};
    uint32_t ppObj_2{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_4{};
    uint32_t t8{};
    uint32_t first{};
    uint32_t val{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t self_5{};
    uint32_t position{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t first_2{};
    uint32_t last{};
    uint32_t result_{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t first_3{};
    uint32_t last_2{};
    uint32_t result__2{};
    uint32_t t19{};
    uint32_t pointer{};
    uint32_t pp{};
    uint32_t t20{};
    uint32_t self_6{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t self_7{};
    uint32_t t23{};
    uint32_t first_4{};
    uint32_t val_2{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t self_8{};
    uint32_t t27{};
    uint32_t ppPos{};
    uint32_t self_9{};
    uint32_t position_2{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t first_5{};
    uint32_t last_3{};
    uint32_t result__3{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t first_6{};
    uint32_t last_4{};
    uint32_t result__4{};
    uint32_t t36{};
    uint32_t pointer_2{};
    uint32_t t37{};
    uint32_t self_10{};
    uint32_t t38{};
    uint32_t t39{};
    uint32_t self_11{};
    uint32_t t40{};
    uint32_t first_7{};
    uint32_t val_3{};
    uint32_t t41{};
    uint32_t t42{};
    uint32_t self_12{};
    uint32_t position_3{};
    uint32_t t43{};
    uint32_t t44{};
    uint32_t t45{};
    uint32_t first_8{};
    uint32_t last_5{};
    uint32_t result__5{};
    uint32_t t46{};
    uint32_t t47{};
    uint32_t t48{};
    uint32_t t49{};
    uint32_t t50{};
    uint32_t first_9{};
    uint32_t last_6{};
    uint32_t result__6{};
    uint32_t t51{};
    uint32_t pointer_3{};
    uint32_t t52{};
    uint32_t t53{};
    uint32_t ppPos_2{};
    uint32_t self_13{};
    uint32_t position_4{};
    uint32_t t54{};
    uint32_t t55{};
    uint32_t t56{};
    uint32_t first_10{};
    uint32_t last_7{};
    uint32_t result__7{};
    uint32_t t57{};
    uint32_t t58{};
    uint32_t t59{};
    uint32_t t60{};
    uint32_t t61{};
    uint32_t first_11{};
    uint32_t last_8{};
    uint32_t result__8{};
    uint32_t t62{};
    uint32_t pointer_4{};
    {
        self = c.u32(0x754C30u);
        {
            t2 = c.u32((self + 0x4u));
        }
    }
    ppObj = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_2 = c.u32(0x754C30u);
            {
                t4 = c.u32((self_2 + 0x8u));
            }
        }
        if (!(ppObj != t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pObj = c.u32(ppObj);
            if ((c.u32((pObj + 0x250u)) & 0x80000000u) != 0)
            {
                if ((c.u32((pObj + 0x250u)) & 0x20000000u) != 0)
                {
                    ppObj_2 = ppObj;
                    {
                        if (static_cast<int32_t>(c.u16((c.u32(ppObj_2) + 0x2FEu))) == 0)
                        {
                            {
                                self_3 = c.u32(0x754C38u);
                                {
                                    t6 = c.u32((self_3 + 0x4u));
                                }
                            }
                            {
                                self_4 = c.u32(0x754C38u);
                                {
                                    t8 = c.u32((self_4 + 0x8u));
                                }
                            }
                            first = t6;
                            val = ppObj_2;
                            c.put32(o0, first);
                            {
                                c.call(0x312DB8u, 0x30F934u, {I(c.u32(o0)), I(t8), I(val)}); // __find
                                t10 = static_cast<uint32_t>(c.v0());
                            }
                            {
                                self_5 = c.u32(0x754C38u);
                                position = t10;
                                {
                                    t13 = (position + 0x4u);
                                    {
                                        t12 = c.u32((self_5 + 0x8u));
                                    }
                                    if (t13 != t12)
                                    {
                                        first_2 = (position + 0x4u);
                                        last = c.u32((self_5 + 0x8u));
                                        result_ = position;
                                        {
                                            t17 = first_2;
                                            t16 = last;
                                            t15 = result_;
                                            c.unset(o1, 0x1u);
                                            c.zero(o1, 0x1u);
                                            {
                                                first_3 = t17;
                                                last_2 = t16;
                                                result__2 = t15;
                                                {
                                                    c.call(0x3A51F4u, 0x30F958u, {I(result__2), I(first_3), I((4u * static_cast<uint32_t>((static_cast<int32_t>(last_2 - first_3) >> 2))))}); // memmove
                                                    t19 = (result__2 + static_cast<uint32_t>((static_cast<int32_t>(last_2 - first_3) >> 2)) * 4u);
                                                }
                                            }
                                            t14 = t19;
                                        }
                                    }
                                    c.put32((self_5 + 0x8u), c.u32((self_5 + 0x8u)) - 4u);
                                    pointer = c.u32((self_5 + 0x8u));
                                    t11 = position;
                                }
                            }
                            {
                                self_6 = c.u32(0x754C50u);
                                {
                                    t21 = c.u32((self_6 + 0x4u));
                                }
                            }
                            {
                                self_7 = c.u32(0x754C50u);
                                {
                                    t23 = c.u32((self_7 + 0x8u));
                                }
                            }
                            first_4 = t21;
                            val_2 = ppObj_2;
                            c.put32(o0, first_4);
                            {
                                c.call(0x312DB8u, 0x30F97Cu, {I(c.u32(o0)), I(t23), I(val_2)}); // __find
                                t25 = static_cast<uint32_t>(c.v0());
                            }
                            pp = t25;
                            {
                                self_8 = c.u32(0x754C50u);
                                {
                                    t27 = c.u32((self_8 + 0x8u));
                                }
                            }
                            if (pp < t27)
                            {
                                ppPos = pp;
                                {
                                    self_9 = c.u32(0x754C50u);
                                    position_2 = ppPos;
                                    {
                                        t30 = (position_2 + 0x4u);
                                        {
                                            t29 = c.u32((self_9 + 0x8u));
                                        }
                                        if (t30 != t29)
                                        {
                                            first_5 = (position_2 + 0x4u);
                                            last_3 = c.u32((self_9 + 0x8u));
                                            result__3 = position_2;
                                            {
                                                t34 = first_5;
                                                t33 = last_3;
                                                t32 = result__3;
                                                c.unset(o2, 0x1u);
                                                c.zero(o2, 0x1u);
                                                {
                                                    first_6 = t34;
                                                    last_4 = t33;
                                                    result__4 = t32;
                                                    {
                                                        c.call(0x3A51F4u, 0x30F9DCu, {I(result__4), I(first_6), I((4u * static_cast<uint32_t>((static_cast<int32_t>(last_4 - first_6) >> 2))))}); // memmove
                                                        t36 = (result__4 + static_cast<uint32_t>((static_cast<int32_t>(last_4 - first_6) >> 2)) * 4u);
                                                    }
                                                }
                                                t31 = t36;
                                            }
                                        }
                                        c.put32((self_9 + 0x8u), c.u32((self_9 + 0x8u)) - 4u);
                                        pointer_2 = c.u32((self_9 + 0x8u));
                                        t28 = position_2;
                                    }
                                }
                            }
                        }
                        else
                        {
                            {
                                self_10 = c.u32(0x754C58u);
                                {
                                    t38 = c.u32((self_10 + 0x4u));
                                }
                            }
                            {
                                self_11 = c.u32(0x754C58u);
                                {
                                    t40 = c.u32((self_11 + 0x8u));
                                }
                            }
                            first_7 = t38;
                            val_3 = ppObj_2;
                            c.put32(o0, first_7);
                            {
                                c.call(0x312DB8u, 0x30F9B8u, {I(c.u32(o0)), I(t40), I(val_3)}); // __find
                                t42 = static_cast<uint32_t>(c.v0());
                            }
                            {
                                self_12 = c.u32(0x754C58u);
                                position_3 = t42;
                                {
                                    t45 = (position_3 + 0x4u);
                                    {
                                        t44 = c.u32((self_12 + 0x8u));
                                    }
                                    if (t45 != t44)
                                    {
                                        first_8 = (position_3 + 0x4u);
                                        last_5 = c.u32((self_12 + 0x8u));
                                        result__5 = position_3;
                                        {
                                            t49 = first_8;
                                            t48 = last_5;
                                            t47 = result__5;
                                            c.unset(o3, 0x1u);
                                            c.zero(o3, 0x1u);
                                            {
                                                first_9 = t49;
                                                last_6 = t48;
                                                result__6 = t47;
                                                {
                                                    c.call(0x3A51F4u, 0x30F9DCu, {I(result__6), I(first_9), I((4u * static_cast<uint32_t>((static_cast<int32_t>(last_6 - first_9) >> 2))))}); // memmove
                                                    t51 = (result__6 + static_cast<uint32_t>((static_cast<int32_t>(last_6 - first_9) >> 2)) * 4u);
                                                }
                                            }
                                            t46 = t51;
                                        }
                                    }
                                    c.put32((self_12 + 0x8u), c.u32((self_12 + 0x8u)) - 4u);
                                    pointer_3 = c.u32((self_12 + 0x8u));
                                    t43 = position_3;
                                }
                            }
                        }
                        t52 = c.u32(ppObj_2);
                        if (t52 != 0u)
                        {
                            t53 = c.u32((t52 + 0x214u));
                            c.callAt(c.u32((t53 + 0xCu)), 0x30FA08u, {I(t52 + static_cast<uint32_t>(c.s16((t53 + 0x8u)))), I(3)});
                        }
                        ppPos_2 = ppObj_2;
                        {
                            self_13 = c.u32(0x754C30u);
                            position_4 = ppPos_2;
                            {
                                t56 = (position_4 + 0x4u);
                                {
                                    t55 = c.u32((self_13 + 0x8u));
                                }
                                if (t56 != t55)
                                {
                                    first_10 = (position_4 + 0x4u);
                                    last_7 = c.u32((self_13 + 0x8u));
                                    result__7 = position_4;
                                    {
                                        t60 = first_10;
                                        t59 = last_7;
                                        t58 = result__7;
                                        c.unset(o4, 0x1u);
                                        c.zero(o4, 0x1u);
                                        {
                                            first_11 = t60;
                                            last_8 = t59;
                                            result__8 = t58;
                                            {
                                                c.call(0x3A51F4u, 0x30FA2Cu, {I(result__8), I(first_11), I((4u * static_cast<uint32_t>((static_cast<int32_t>(last_8 - first_11) >> 2))))}); // memmove
                                                t62 = (result__8 + static_cast<uint32_t>((static_cast<int32_t>(last_8 - first_11) >> 2)) * 4u);
                                            }
                                        }
                                        t57 = t62;
                                    }
                                }
                                c.put32((self_13 + 0x8u), c.u32((self_13 + 0x8u)) - 4u);
                                pointer_4 = c.u32((self_13 + 0x8u));
                                t54 = position_4;
                            }
                        }
                    }
                }
                else
                {
                    if ((c.u32((pObj + 0x250u)) & 0x40000000u) != 0)
                    {
                        c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x20000000u);
                        ppObj = ppObj + 4u;
                    }
                    else
                    {
                        c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x40000000u);
                        ppObj = ppObj + 4u;
                    }
                }
            }
            else
            {
                c.call(0x312708u, 0x30FA60u, {I(pObj)}); // ReleaseObj
            }
        }
    }
done:
    return c.leave();
}

// entryObj (func_0030FB20)
template <class Env>
bool f30FB20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t id{};
    uint32_t pObj{};
    int32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    id = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    if (pObj != 0)
    {
        c.call(0x30FCC0u, 0x30FB3Cu, {I(pObj)}); // addObj
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            result = pObj;
            goto done;
        }
        t2 = pObj;
        if (t2 != 0u)
        {
            t3 = c.u32((t2 + 0x214u));
            c.callAt(c.u32((t3 + 0xCu)), 0x30FB5Cu, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x8u)))), I(3)});
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// isObjRoom (func_0030FB70)
template <class Env>
bool f30FB70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t id{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t self{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_2{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    int32_t t11{};
    uint32_t t12{};
    uint32_t self_3{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t self_4{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    int32_t t21{};
    int32_t result{};
    int32_t t22{};
    uint32_t t23{};
    uint32_t self_5{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t self_6{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    int32_t t32{};
    uint32_t t33{};
    uint32_t self_7{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t self_8{};
    uint32_t t39{};
    uint32_t t40{};
    uint32_t t41{};
    int32_t t42{};
    id = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(id) == 0)
    {
        {
            {
                if (c.u32(0x754C30u) != 0)
                {
                    self = c.u32(0x754C30u);
                    {
                        {
                            t4 = c.u32((self + 0x8u));
                        }
                        {
                            t5 = c.u32((self + 0x4u));
                        }
                        t3 = static_cast<uint32_t>((static_cast<int32_t>(t4 - t5) >> 2));
                    }
                    t6 = t3;
                }
                else
                {
                    t6 = 0u;
                }
            }
            {
                if (c.u32(0x754C30u) != 0)
                {
                    self_2 = c.u32(0x754C30u);
                    {
                        {
                            t9 = c.u32((self_2 + 0x4u));
                        }
                        t8 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self_2 + 0xCu)) - t9) >> 2));
                    }
                    t10 = t8;
                }
                else
                {
                    t10 = 0u;
                }
            }
            t1 = static_cast<int32_t>(static_cast<uint8_t>(t6 < t10));
        }
        t21 = t1 != 0;
        if (t21 != 0)
        {
            {
                {
                    if (c.u32(0x754C38u) != 0)
                    {
                        self_3 = c.u32(0x754C38u);
                        {
                            {
                                t14 = c.u32((self_3 + 0x8u));
                            }
                            {
                                t15 = c.u32((self_3 + 0x4u));
                            }
                            t13 = static_cast<uint32_t>((static_cast<int32_t>(t14 - t15) >> 2));
                        }
                        t16 = t13;
                    }
                    else
                    {
                        t16 = 0u;
                    }
                }
                {
                    if (c.u32(0x754C38u) != 0)
                    {
                        self_4 = c.u32(0x754C38u);
                        {
                            {
                                t19 = c.u32((self_4 + 0x4u));
                            }
                            t18 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self_4 + 0xCu)) - t19) >> 2));
                        }
                        t20 = t18;
                    }
                    else
                    {
                        t20 = 0u;
                    }
                }
                t11 = static_cast<int32_t>(static_cast<uint8_t>(t16 < t20));
            }
            t21 = t11 != 0;
        }
        if ((t21 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
    }
    else
    {
        {
            {
                if (c.u32(0x754C30u) != 0)
                {
                    self_5 = c.u32(0x754C30u);
                    {
                        {
                            t25 = c.u32((self_5 + 0x8u));
                        }
                        {
                            t26 = c.u32((self_5 + 0x4u));
                        }
                        t24 = static_cast<uint32_t>((static_cast<int32_t>(t25 - t26) >> 2));
                    }
                    t27 = t24;
                }
                else
                {
                    t27 = 0u;
                }
            }
            {
                if (c.u32(0x754C30u) != 0)
                {
                    self_6 = c.u32(0x754C30u);
                    {
                        {
                            t30 = c.u32((self_6 + 0x4u));
                        }
                        t29 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self_6 + 0xCu)) - t30) >> 2));
                    }
                    t31 = t29;
                }
                else
                {
                    t31 = 0u;
                }
            }
            t22 = static_cast<int32_t>(static_cast<uint8_t>(t27 < t31));
        }
        t42 = t22 != 0;
        if (t42 != 0)
        {
            {
                {
                    if (c.u32(0x754C58u) != 0)
                    {
                        self_7 = c.u32(0x754C58u);
                        {
                            {
                                t35 = c.u32((self_7 + 0x8u));
                            }
                            {
                                t36 = c.u32((self_7 + 0x4u));
                            }
                            t34 = static_cast<uint32_t>((static_cast<int32_t>(t35 - t36) >> 2));
                        }
                        t37 = t34;
                    }
                    else
                    {
                        t37 = 0u;
                    }
                }
                {
                    if (c.u32(0x754C58u) != 0)
                    {
                        self_8 = c.u32(0x754C58u);
                        {
                            {
                                t40 = c.u32((self_8 + 0x4u));
                            }
                            t39 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self_8 + 0xCu)) - t40) >> 2));
                        }
                        t41 = t39;
                    }
                    else
                    {
                        t41 = 0u;
                    }
                }
                t32 = static_cast<int32_t>(static_cast<uint8_t>(t37 < t41));
            }
            t42 = t32 != 0;
        }
        if ((t42 != 0))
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

// addObj (func_0030FCC0)
template <class Env>
bool f30FCC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t self{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_2{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    int32_t t11{};
    uint32_t t12{};
    uint32_t self_3{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t self_4{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    int32_t t21{};
    int32_t result{};
    int32_t t22{};
    uint32_t t23{};
    uint32_t self_5{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t self_6{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    int32_t t32{};
    uint32_t t33{};
    uint32_t self_7{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t self_8{};
    uint32_t t39{};
    uint32_t t40{};
    uint32_t t41{};
    int32_t t42{};
    pObj = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((pObj + 0x2FEu))) == 0)
    {
        {
            {
                if (c.u32(0x754C30u) != 0)
                {
                    self = c.u32(0x754C30u);
                    {
                        {
                            t4 = c.u32((self + 0x8u));
                        }
                        {
                            t5 = c.u32((self + 0x4u));
                        }
                        t3 = static_cast<uint32_t>((static_cast<int32_t>(t4 - t5) >> 2));
                    }
                    t6 = t3;
                }
                else
                {
                    t6 = 0u;
                }
            }
            {
                if (c.u32(0x754C30u) != 0)
                {
                    self_2 = c.u32(0x754C30u);
                    {
                        {
                            t9 = c.u32((self_2 + 0x4u));
                        }
                        t8 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self_2 + 0xCu)) - t9) >> 2));
                    }
                    t10 = t8;
                }
                else
                {
                    t10 = 0u;
                }
            }
            t1 = static_cast<int32_t>(static_cast<uint8_t>(t6 < t10));
        }
        t21 = t1 != 0;
        if (t21 != 0)
        {
            {
                {
                    if (c.u32(0x754C38u) != 0)
                    {
                        self_3 = c.u32(0x754C38u);
                        {
                            {
                                t14 = c.u32((self_3 + 0x8u));
                            }
                            {
                                t15 = c.u32((self_3 + 0x4u));
                            }
                            t13 = static_cast<uint32_t>((static_cast<int32_t>(t14 - t15) >> 2));
                        }
                        t16 = t13;
                    }
                    else
                    {
                        t16 = 0u;
                    }
                }
                {
                    if (c.u32(0x754C38u) != 0)
                    {
                        self_4 = c.u32(0x754C38u);
                        {
                            {
                                t19 = c.u32((self_4 + 0x4u));
                            }
                            t18 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self_4 + 0xCu)) - t19) >> 2));
                        }
                        t20 = t18;
                    }
                    else
                    {
                        t20 = 0u;
                    }
                }
                t11 = static_cast<int32_t>(static_cast<uint8_t>(t16 < t20));
            }
            t21 = t11 != 0;
        }
        if ((t21 != 0))
        {
            c.call(0x3129D0u, 0x30FD84u, {I(0x754C30u), I(pObj)}); // cObjPtrArrayWrapper::push_back
            c.call(0x3129D0u, 0x30FE3Cu, {I(0x754C38u), I(pObj)}); // cObjPtrArrayWrapper::push_back
            result = 1;
            goto done;
        }
    }
    else
    {
        {
            {
                if (c.u32(0x754C30u) != 0)
                {
                    self_5 = c.u32(0x754C30u);
                    {
                        {
                            t25 = c.u32((self_5 + 0x8u));
                        }
                        {
                            t26 = c.u32((self_5 + 0x4u));
                        }
                        t24 = static_cast<uint32_t>((static_cast<int32_t>(t25 - t26) >> 2));
                    }
                    t27 = t24;
                }
                else
                {
                    t27 = 0u;
                }
            }
            {
                if (c.u32(0x754C30u) != 0)
                {
                    self_6 = c.u32(0x754C30u);
                    {
                        {
                            t30 = c.u32((self_6 + 0x4u));
                        }
                        t29 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self_6 + 0xCu)) - t30) >> 2));
                    }
                    t31 = t29;
                }
                else
                {
                    t31 = 0u;
                }
            }
            t22 = static_cast<int32_t>(static_cast<uint8_t>(t27 < t31));
        }
        t42 = t22 != 0;
        if (t42 != 0)
        {
            {
                {
                    if (c.u32(0x754C58u) != 0)
                    {
                        self_7 = c.u32(0x754C58u);
                        {
                            {
                                t35 = c.u32((self_7 + 0x8u));
                            }
                            {
                                t36 = c.u32((self_7 + 0x4u));
                            }
                            t34 = static_cast<uint32_t>((static_cast<int32_t>(t35 - t36) >> 2));
                        }
                        t37 = t34;
                    }
                    else
                    {
                        t37 = 0u;
                    }
                }
                {
                    if (c.u32(0x754C58u) != 0)
                    {
                        self_8 = c.u32(0x754C58u);
                        {
                            {
                                t40 = c.u32((self_8 + 0x4u));
                            }
                            t39 = static_cast<uint32_t>((static_cast<int32_t>(c.u32((self_8 + 0xCu)) - t40) >> 2));
                        }
                        t41 = t39;
                    }
                    else
                    {
                        t41 = 0u;
                    }
                }
                t32 = static_cast<int32_t>(static_cast<uint8_t>(t37 < t41));
            }
            t42 = t32 != 0;
        }
        if ((t42 != 0))
        {
            c.call(0x3129D0u, 0x30FE30u, {I(0x754C30u), I(pObj)}); // cObjPtrArrayWrapper::push_back
            c.call(0x3129D0u, 0x30FE3Cu, {I(0x754C58u), I(pObj)}); // cObjPtrArrayWrapper::push_back
            result = 1;
            goto done;
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/30FE68.c

// func_0030FE68
template <class Env>
bool f30FE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int32_t dataId{};
    uint32_t obj{};
    uint32_t d{};
    uint32_t r{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    uint32_t t40{};
    uint32_t t41{};
    uint32_t t42{};
    uint32_t t43{};
    uint32_t t44{};
    uint32_t t45{};
    uint32_t t46{};
    uint32_t t47{};
    uint32_t t48{};
    uint32_t t49{};
    uint32_t t50{};
    uint32_t t51{};
    uint32_t t52{};
    uint32_t t53{};
    uint32_t t54{};
    uint32_t t55{};
    uint32_t t56{};
    uint32_t t57{};
    uint32_t t58{};
    uint32_t t59{};
    uint32_t t60{};
    uint32_t t61{};
    uint32_t t62{};
    uint32_t t63{};
    uint32_t t64{};
    uint32_t t65{};
    uint32_t t66{};
    uint32_t t67{};
    uint32_t t68{};
    int32_t t69{};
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
    uint32_t t81{};
    uint32_t t82{};
    uint32_t t83{};
    uint32_t t84{};
    uint32_t t85{};
    uint32_t t86{};
    uint32_t t87{};
    uint32_t t88{};
    uint32_t t89{};
    uint32_t t90{};
    uint32_t t91{};
    uint32_t t92{};
    uint32_t t93{};
    uint32_t t94{};
    uint32_t t95{};
    uint32_t t96{};
    uint32_t t97{};
    uint32_t t98{};
    uint32_t t99{};
    uint32_t t100{};
    uint32_t t101{};
    uint32_t t102{};
    uint32_t t103{};
    uint32_t t104{};
    uint32_t t105{};
    uint32_t t106{};
    uint32_t t107{};
    uint32_t t108{};
    uint32_t t109{};
    uint32_t t110{};
    uint32_t t111{};
    uint32_t t112{};
    uint32_t t113{};
    uint32_t t114{};
    uint32_t t115{};
    uint32_t t116{};
    uint32_t t117{};
    uint32_t t118{};
    uint32_t t119{};
    uint32_t t120{};
    uint32_t t121{};
    uint32_t t122{};
    uint32_t t123{};
    uint32_t t124{};
    uint32_t t125{};
    uint32_t t126{};
    uint32_t t127{};
    uint32_t t128{};
    uint32_t t129{};
    uint32_t t130{};
    uint32_t t131{};
    uint32_t t132{};
    uint32_t t133{};
    uint32_t t134{};
    uint32_t t135{};
    uint32_t t136{};
    uint32_t t137{};
    uint32_t t138{};
    uint32_t t139{};
    uint32_t t140{};
    uint32_t t141{};
    uint32_t t142{};
    uint32_t t143{};
    uint32_t t144{};
    uint32_t t145{};
    uint32_t t146{};
    uint32_t t147{};
    uint32_t t148{};
    uint32_t t149{};
    uint32_t t150{};
    uint32_t t151{};
    uint32_t t152{};
    uint32_t t153{};
    uint32_t t154{};
    uint32_t t155{};
    uint32_t t156{};
    uint32_t t157{};
    uint32_t t158{};
    uint32_t t159{};
    uint32_t t160{};
    uint32_t t161{};
    uint32_t t162{};
    uint32_t t163{};
    uint32_t t164{};
    uint32_t t165{};
    uint32_t t166{};
    uint32_t t167{};
    uint32_t t168{};
    uint32_t t169{};
    uint32_t t170{};
    uint32_t t171{};
    uint32_t t172{};
    uint32_t t173{};
    uint32_t t174{};
    uint32_t t175{};
    uint32_t t176{};
    uint32_t t177{};
    uint32_t t178{};
    uint32_t t179{};
    uint32_t t180{};
    uint32_t t181{};
    uint32_t t182{};
    uint32_t t183{};
    uint32_t t184{};
    uint32_t t185{};
    uint32_t t186{};
    uint32_t t187{};
    uint32_t t188{};
    uint32_t t189{};
    uint32_t t190{};
    uint32_t t191{};
    uint32_t t192{};
    uint32_t t193{};
    uint32_t t194{};
    uint32_t t195{};
    uint32_t t196{};
    uint32_t t197{};
    uint32_t t198{};
    uint32_t t199{};
    uint32_t t200{};
    uint32_t t201{};
    uint32_t t202{};
    uint32_t t203{};
    uint32_t t204{};
    uint32_t t205{};
    uint32_t t206{};
    uint32_t t207{};
    uint32_t t208{};
    uint32_t t209{};
    uint32_t t210{};
    uint32_t t211{};
    uint32_t t212{};
    uint32_t t213{};
    uint32_t t214{};
    uint32_t t215{};
    uint32_t t216{};
    uint32_t t217{};
    uint32_t t218{};
    uint32_t t219{};
    uint32_t t220{};
    uint32_t t221{};
    uint32_t t222{};
    uint32_t t223{};
    uint32_t t224{};
    uint32_t t225{};
    uint32_t t226{};
    uint32_t t227{};
    uint32_t t228{};
    uint32_t t229{};
    uint32_t t230{};
    uint32_t t231{};
    uint32_t t232{};
    uint32_t t233{};
    uint32_t t234{};
    uint32_t t235{};
    uint32_t t236{};
    uint32_t t237{};
    uint32_t t238{};
    uint32_t t239{};
    uint32_t t240{};
    uint32_t t241{};
    uint32_t t242{};
    uint32_t t243{};
    uint32_t t244{};
    uint32_t t245{};
    uint32_t t246{};
    uint32_t t247{};
    uint32_t t248{};
    uint32_t t249{};
    uint32_t t250{};
    uint32_t t251{};
    uint32_t t252{};
    uint32_t t253{};
    uint32_t t254{};
    uint32_t t255{};
    uint32_t t256{};
    uint32_t t257{};
    uint32_t t258{};
    uint32_t t259{};
    uint32_t t260{};
    uint32_t t261{};
    uint32_t t262{};
    uint32_t t263{};
    uint32_t t264{};
    uint32_t t265{};
    uint32_t t266{};
    uint32_t t267{};
    uint32_t t268{};
    uint32_t t269{};
    uint32_t t270{};
    uint32_t t271{};
    uint32_t t272{};
    uint32_t t273{};
    uint32_t t274{};
    uint32_t t275{};
    uint32_t t276{};
    uint32_t t277{};
    uint32_t t278{};
    uint32_t t279{};
    uint32_t t280{};
    uint32_t t281{};
    uint32_t t282{};
    uint32_t t283{};
    uint32_t t284{};
    uint32_t t285{};
    uint32_t t286{};
    uint32_t t287{};
    uint32_t t288{};
    uint32_t t289{};
    uint32_t t290{};
    uint32_t t291{};
    uint32_t t292{};
    uint32_t t293{};
    uint32_t t294{};
    uint32_t t295{};
    uint32_t t296{};
    uint32_t t297{};
    uint32_t t298{};
    uint32_t t299{};
    uint32_t t300{};
    uint32_t t301{};
    uint32_t t302{};
    uint32_t t303{};
    uint32_t t304{};
    uint32_t t305{};
    uint32_t t306{};
    uint32_t t307{};
    uint32_t t308{};
    uint32_t t309{};
    uint32_t t310{};
    uint32_t t311{};
    uint32_t t312{};
    uint32_t t313{};
    uint32_t t314{};
    uint32_t t315{};
    uint32_t t316{};
    uint32_t t317{};
    uint32_t t318{};
    uint32_t t319{};
    uint32_t t320{};
    uint32_t t321{};
    uint32_t t322{};
    uint32_t t323{};
    uint32_t t324{};
    uint32_t t325{};
    uint32_t t326{};
    uint32_t t327{};
    uint32_t t328{};
    uint32_t t329{};
    uint32_t t330{};
    uint32_t t331{};
    uint32_t t332{};
    uint32_t t333{};
    uint32_t t334{};
    uint32_t t335{};
    uint32_t t336{};
    uint32_t t337{};
    uint32_t t338{};
    uint32_t t339{};
    uint32_t t340{};
    uint32_t t341{};
    uint32_t t342{};
    uint32_t t343{};
    uint32_t t344{};
    uint32_t t345{};
    uint32_t t346{};
    uint32_t t347{};
    uint32_t t348{};
    uint32_t t349{};
    uint32_t t350{};
    uint32_t t351{};
    uint32_t t352{};
    uint32_t t353{};
    uint32_t t354{};
    uint32_t t355{};
    uint32_t t356{};
    uint32_t t357{};
    uint32_t t358{};
    uint32_t t359{};
    uint32_t t360{};
    uint32_t t361{};
    uint32_t t362{};
    uint32_t t363{};
    uint32_t t364{};
    uint32_t t365{};
    uint32_t t366{};
    uint32_t t367{};
    uint32_t t368{};
    uint32_t t369{};
    uint32_t t370{};
    uint32_t t371{};
    uint32_t t372{};
    uint32_t t373{};
    uint32_t t374{};
    uint32_t t375{};
    uint32_t t376{};
    uint32_t t377{};
    uint32_t t378{};
    uint32_t t379{};
    uint32_t t380{};
    uint32_t t381{};
    uint32_t t382{};
    uint32_t t383{};
    uint32_t t384{};
    uint32_t t385{};
    uint32_t t386{};
    uint32_t t387{};
    uint32_t t388{};
    uint32_t t389{};
    uint32_t t390{};
    uint32_t t391{};
    uint32_t t392{};
    uint32_t t393{};
    uint32_t t394{};
    uint32_t t395{};
    uint32_t t396{};
    uint32_t t397{};
    uint32_t t398{};
    uint32_t t399{};
    uint32_t t400{};
    uint32_t t401{};
    uint32_t t402{};
    uint32_t t403{};
    uint32_t t404{};
    uint32_t t405{};
    uint32_t t406{};
    uint32_t t407{};
    uint32_t t408{};
    uint32_t t409{};
    uint32_t t410{};
    uint32_t t411{};
    uint32_t t412{};
    uint32_t t413{};
    uint32_t t414{};
    uint32_t t415{};
    uint32_t t416{};
    uint32_t t417{};
    uint32_t t418{};
    uint32_t t419{};
    uint32_t t420{};
    uint32_t t421{};
    uint32_t t422{};
    uint32_t t423{};
    uint32_t t424{};
    uint32_t t425{};
    uint32_t t426{};
    uint32_t t427{};
    uint32_t t428{};
    uint32_t t429{};
    uint32_t t430{};
    uint32_t t431{};
    uint32_t t432{};
    uint32_t t433{};
    uint32_t t434{};
    uint32_t t435{};
    uint32_t t436{};
    uint32_t t437{};
    uint32_t t438{};
    uint32_t t439{};
    uint32_t t440{};
    uint32_t t441{};
    uint32_t t442{};
    uint32_t t443{};
    uint32_t t444{};
    uint32_t t445{};
    uint32_t t446{};
    uint32_t t447{};
    uint32_t t448{};
    uint32_t t449{};
    uint32_t t450{};
    uint32_t t451{};
    uint32_t t452{};
    uint32_t t453{};
    uint32_t t454{};
    uint32_t t455{};
    uint32_t t456{};
    uint32_t t457{};
    uint32_t t458{};
    uint32_t t459{};
    uint32_t t460{};
    uint32_t t461{};
    uint32_t t462{};
    uint32_t t463{};
    uint32_t t464{};
    uint32_t t465{};
    uint32_t t466{};
    uint32_t t467{};
    uint32_t t468{};
    uint32_t t469{};
    uint32_t t470{};
    uint32_t t471{};
    uint32_t t472{};
    uint32_t t473{};
    uint32_t t474{};
    uint32_t t475{};
    uint32_t t476{};
    uint32_t t477{};
    uint32_t t478{};
    uint32_t t479{};
    uint32_t t480{};
    uint32_t t481{};
    uint32_t t482{};
    uint32_t t483{};
    uint32_t t484{};
    uint32_t t485{};
    uint32_t t486{};
    uint32_t t487{};
    uint32_t t488{};
    uint32_t t489{};
    uint32_t t490{};
    uint32_t t491{};
    uint32_t t492{};
    uint32_t t493{};
    uint32_t t494{};
    uint32_t t495{};
    uint32_t t496{};
    uint32_t t497{};
    uint32_t t498{};
    uint32_t t499{};
    uint32_t t500{};
    uint32_t t501{};
    uint32_t t502{};
    uint32_t t503{};
    uint32_t t504{};
    uint32_t t505{};
    uint32_t t506{};
    uint32_t t507{};
    uint32_t t508{};
    uint32_t t509{};
    uint32_t t510{};
    uint32_t t511{};
    uint32_t t512{};
    uint32_t t513{};
    uint32_t t514{};
    uint32_t t515{};
    uint32_t t516{};
    uint32_t t517{};
    uint32_t t518{};
    uint32_t t519{};
    uint32_t t520{};
    uint32_t t521{};
    uint32_t t522{};
    uint32_t t523{};
    uint32_t t524{};
    uint32_t t525{};
    uint32_t t526{};
    uint32_t t527{};
    uint32_t t528{};
    uint32_t t529{};
    uint32_t t530{};
    uint32_t t531{};
    uint32_t t532{};
    uint32_t t533{};
    uint32_t t534{};
    uint32_t t535{};
    uint32_t t536{};
    uint32_t t537{};
    uint32_t t538{};
    uint32_t t539{};
    uint32_t t540{};
    uint32_t t541{};
    uint32_t t542{};
    uint32_t t543{};
    uint32_t t544{};
    uint32_t t545{};
    uint32_t t546{};
    uint32_t t547{};
    uint32_t t548{};
    uint32_t t549{};
    uint32_t t550{};
    uint32_t t551{};
    uint32_t t552{};
    uint32_t t553{};
    uint32_t t554{};
    uint32_t t555{};
    uint32_t t556{};
    uint32_t t557{};
    uint32_t t558{};
    uint32_t t559{};
    uint32_t t560{};
    uint32_t t561{};
    uint32_t t562{};
    uint32_t t563{};
    uint32_t t564{};
    uint32_t t565{};
    uint32_t t566{};
    uint32_t t567{};
    uint32_t t568{};
    uint32_t t569{};
    uint32_t t570{};
    uint32_t t571{};
    uint32_t t572{};
    uint32_t t573{};
    uint32_t t574{};
    uint32_t t575{};
    uint32_t t576{};
    uint32_t t577{};
    uint32_t t578{};
    uint32_t t579{};
    uint32_t t580{};
    uint32_t t581{};
    uint32_t t582{};
    uint32_t t583{};
    uint32_t t584{};
    uint32_t t585{};
    uint32_t t586{};
    uint32_t t587{};
    uint32_t t588{};
    uint32_t t589{};
    uint32_t t590{};
    uint32_t t591{};
    uint32_t t592{};
    uint32_t t593{};
    uint32_t t594{};
    uint32_t t595{};
    uint32_t t596{};
    uint32_t t597{};
    uint32_t t598{};
    int32_t t599{};
    uint32_t t600{};
    uint32_t t601{};
    uint32_t t602{};
    uint32_t t603{};
    uint32_t t604{};
    uint32_t result{};
    int32_t t605{};
    uint32_t t606{};
    uint32_t t607{};
    int32_t d_2{};
    int32_t t608{};
    uint32_t t609{};
    uint32_t t610{};
    id = static_cast<int32_t>(c.arg(0));
    dataId = static_cast<int32_t>(c.arg(1));
    t1 = km_object_class(c, id);
    switch (t1)
    {
        case 0xFFFF:;
        obj = 0x0u;
        break;
        case 0:;
        c.call(0x312E88u, 0x311A70u, {}); // func_00312E88
        t2 = static_cast<uint32_t>(c.v0());
        obj = t2;
        break;
        case 256:;
        c.call(0x312F00u, 0x311A80u, {}); // AllocAndInitSystem_312F00
        t3 = static_cast<uint32_t>(c.v0());
        obj = t3;
        break;
        case 257:;
        c.call(0x312F70u, 0x311A90u, {}); // ObjFactory_create101
        t4 = static_cast<int32_t>(c.v0());
        obj = static_cast<uint32_t>(t4);
        break;
        case 259:;
        c.call(0x313030u, 0x311AA0u, {}); // ObjFactory_create103
        t5 = static_cast<int32_t>(c.v0());
        obj = static_cast<uint32_t>(t5);
        break;
        case 634:;
        c.call(0x313150u, 0x311AB0u, {}); // ObjFactory_create27A
        t6 = static_cast<int32_t>(c.v0());
        obj = static_cast<uint32_t>(t6);
        break;
        case 530:;
        c.call(0x313210u, 0x311AC0u, {}); // ObjFactory_create212
        t7 = static_cast<int32_t>(c.v0());
        obj = static_cast<uint32_t>(t7);
        break;
        case 595:;
        c.call(0x3132D0u, 0x311AD0u, {}); // ObjFactory_create253
        t8 = static_cast<int32_t>(c.v0());
        obj = static_cast<uint32_t>(t8);
        break;
        case 599:;
        c.call(0x313390u, 0x311AE0u, {}); // ObjFactory_create257
        t9 = static_cast<int32_t>(c.v0());
        obj = static_cast<uint32_t>(t9);
        break;
        case 601:;
        c.call(0x313390u, 0x311AE0u, {}); // ObjFactory_create257
        t10 = static_cast<int32_t>(c.v0());
        obj = static_cast<uint32_t>(t10);
        break;
        case 512:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t11 = static_cast<uint32_t>(c.v0());
        obj = t11;
        break;
        case 513:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t12 = static_cast<uint32_t>(c.v0());
        obj = t12;
        break;
        case 514:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t13 = static_cast<uint32_t>(c.v0());
        obj = t13;
        break;
        case 515:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t14 = static_cast<uint32_t>(c.v0());
        obj = t14;
        break;
        case 516:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t15 = static_cast<uint32_t>(c.v0());
        obj = t15;
        break;
        case 517:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t16 = static_cast<uint32_t>(c.v0());
        obj = t16;
        break;
        case 518:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t17 = static_cast<uint32_t>(c.v0());
        obj = t17;
        break;
        case 519:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t18 = static_cast<uint32_t>(c.v0());
        obj = t18;
        break;
        case 520:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t19 = static_cast<uint32_t>(c.v0());
        obj = t19;
        break;
        case 521:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t20 = static_cast<uint32_t>(c.v0());
        obj = t20;
        break;
        case 522:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t21 = static_cast<uint32_t>(c.v0());
        obj = t21;
        break;
        case 523:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t22 = static_cast<uint32_t>(c.v0());
        obj = t22;
        break;
        case 524:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t23 = static_cast<uint32_t>(c.v0());
        obj = t23;
        break;
        case 525:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t24 = static_cast<uint32_t>(c.v0());
        obj = t24;
        break;
        case 526:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t25 = static_cast<uint32_t>(c.v0());
        obj = t25;
        break;
        case 527:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t26 = static_cast<uint32_t>(c.v0());
        obj = t26;
        break;
        case 528:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t27 = static_cast<uint32_t>(c.v0());
        obj = t27;
        break;
        case 529:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t28 = static_cast<uint32_t>(c.v0());
        obj = t28;
        break;
        case 531:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t29 = static_cast<uint32_t>(c.v0());
        obj = t29;
        break;
        case 532:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t30 = static_cast<uint32_t>(c.v0());
        obj = t30;
        break;
        case 533:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t31 = static_cast<uint32_t>(c.v0());
        obj = t31;
        break;
        case 534:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t32 = static_cast<uint32_t>(c.v0());
        obj = t32;
        break;
        case 535:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t33 = static_cast<uint32_t>(c.v0());
        obj = t33;
        break;
        case 536:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t34 = static_cast<uint32_t>(c.v0());
        obj = t34;
        break;
        case 538:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t35 = static_cast<uint32_t>(c.v0());
        obj = t35;
        break;
        case 539:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t36 = static_cast<uint32_t>(c.v0());
        obj = t36;
        break;
        case 540:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t37 = static_cast<uint32_t>(c.v0());
        obj = t37;
        break;
        case 541:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t38 = static_cast<uint32_t>(c.v0());
        obj = t38;
        break;
        case 542:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t39 = static_cast<uint32_t>(c.v0());
        obj = t39;
        break;
        case 543:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t40 = static_cast<uint32_t>(c.v0());
        obj = t40;
        break;
        case 544:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t41 = static_cast<uint32_t>(c.v0());
        obj = t41;
        break;
        case 547:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t42 = static_cast<uint32_t>(c.v0());
        obj = t42;
        break;
        case 548:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t43 = static_cast<uint32_t>(c.v0());
        obj = t43;
        break;
        case 549:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t44 = static_cast<uint32_t>(c.v0());
        obj = t44;
        break;
        case 570:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t45 = static_cast<uint32_t>(c.v0());
        obj = t45;
        break;
        case 571:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t46 = static_cast<uint32_t>(c.v0());
        obj = t46;
        break;
        case 576:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t47 = static_cast<uint32_t>(c.v0());
        obj = t47;
        break;
        case 577:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t48 = static_cast<uint32_t>(c.v0());
        obj = t48;
        break;
        case 578:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t49 = static_cast<uint32_t>(c.v0());
        obj = t49;
        break;
        case 579:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t50 = static_cast<uint32_t>(c.v0());
        obj = t50;
        break;
        case 580:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t51 = static_cast<uint32_t>(c.v0());
        obj = t51;
        break;
        case 582:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t52 = static_cast<uint32_t>(c.v0());
        obj = t52;
        break;
        case 583:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t53 = static_cast<uint32_t>(c.v0());
        obj = t53;
        break;
        case 591:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t54 = static_cast<uint32_t>(c.v0());
        obj = t54;
        break;
        case 594:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t55 = static_cast<uint32_t>(c.v0());
        obj = t55;
        break;
        case 598:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t56 = static_cast<uint32_t>(c.v0());
        obj = t56;
        break;
        case 600:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t57 = static_cast<uint32_t>(c.v0());
        obj = t57;
        break;
        case 602:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t58 = static_cast<uint32_t>(c.v0());
        obj = t58;
        break;
        case 608:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t59 = static_cast<uint32_t>(c.v0());
        obj = t59;
        break;
        case 612:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t60 = static_cast<uint32_t>(c.v0());
        obj = t60;
        break;
        case 613:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t61 = static_cast<uint32_t>(c.v0());
        obj = t61;
        break;
        case 618:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t62 = static_cast<uint32_t>(c.v0());
        obj = t62;
        break;
        case 624:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t63 = static_cast<uint32_t>(c.v0());
        obj = t63;
        break;
        case 629:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t64 = static_cast<uint32_t>(c.v0());
        obj = t64;
        break;
        case 630:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t65 = static_cast<uint32_t>(c.v0());
        obj = t65;
        break;
        case 632:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t66 = static_cast<uint32_t>(c.v0());
        obj = t66;
        break;
        case 633:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t67 = static_cast<uint32_t>(c.v0());
        obj = t67;
        break;
        case 638:;
        c.call(0x3130E0u, 0x311AF0u, {}); // AllocZeroedAndInit_3130E0
        t68 = static_cast<uint32_t>(c.v0());
        obj = t68;
        break;
        case 639:;
        c.call(0x313450u, 0x311B00u, {}); // ObjFactory_create27F
        t69 = static_cast<int32_t>(c.v0());
        obj = static_cast<uint32_t>(t69);
        break;
        case 560:;
        c.call(0x313510u, 0x311B10u, {}); // AllocAndInitObjVtable_313510
        t70 = static_cast<uint32_t>(c.v0());
        obj = t70;
        break;
        case 561:;
        c.call(0x313580u, 0x311B20u, {}); // AllocAndSetupObj_313580
        t71 = static_cast<uint32_t>(c.v0());
        obj = t71;
        break;
        case 562:;
        c.call(0x313580u, 0x311B20u, {}); // AllocAndSetupObj_313580
        t72 = static_cast<uint32_t>(c.v0());
        obj = t72;
        break;
        case 611:;
        c.call(0x3135F0u, 0x311B30u, {}); // AllocZeroedAndInitVtable_3135F0
        t73 = static_cast<uint32_t>(c.v0());
        obj = t73;
        break;
        case 614:;
        c.call(0x313660u, 0x311B40u, {}); // AllocZeroedAndSetupObj_313660
        t74 = static_cast<uint32_t>(c.v0());
        obj = t74;
        break;
        case 619:;
        c.call(0x3136D0u, 0x311B50u, {}); // AllocAndInitObjVtableFull_3136D0
        t75 = static_cast<uint32_t>(c.v0());
        obj = t75;
        break;
        case 620:;
        c.call(0x313740u, 0x311B60u, {}); // ForwardInitBuffer_313740
        t76 = static_cast<uint32_t>(c.v0());
        obj = t76;
        break;
        case 575:;
        c.call(0x3137B0u, 0x311B70u, {}); // ForwardInitVtable214Buffer_3137B0
        t77 = static_cast<uint32_t>(c.v0());
        obj = t77;
        break;
        case 677:;
        c.call(0x313890u, 0x311B80u, {}); // ForwardInitBuffer_313890
        t78 = static_cast<uint32_t>(c.v0());
        obj = t78;
        break;
        case 678:;
        c.call(0x313900u, 0x311B90u, {}); // ForwardInitObj28B0Buffer_313900
        t79 = static_cast<uint32_t>(c.v0());
        obj = t79;
        break;
        case 674:;
        c.call(0x313820u, 0x311BA0u, {}); // ForwardInitBuffer_313820
        t80 = static_cast<uint32_t>(c.v0());
        obj = t80;
        break;
        case 675:;
        c.call(0x313820u, 0x311BA0u, {}); // ForwardInitBuffer_313820
        t81 = static_cast<uint32_t>(c.v0());
        obj = t81;
        break;
        case 676:;
        c.call(0x313820u, 0x311BA0u, {}); // ForwardInitBuffer_313820
        t82 = static_cast<uint32_t>(c.v0());
        obj = t82;
        break;
        case 679:;
        c.call(0x313820u, 0x311BA0u, {}); // ForwardInitBuffer_313820
        t83 = static_cast<uint32_t>(c.v0());
        obj = t83;
        break;
        case 680:;
        c.call(0x313820u, 0x311BA0u, {}); // ForwardInitBuffer_313820
        t84 = static_cast<uint32_t>(c.v0());
        obj = t84;
        break;
        case 681:;
        c.call(0x313820u, 0x311BA0u, {}); // ForwardInitBuffer_313820
        t85 = static_cast<uint32_t>(c.v0());
        obj = t85;
        break;
        case 685:;
        c.call(0x313970u, 0x311BB0u, {}); // ForwardSetupBuffer_28E018_313970
        t86 = static_cast<uint32_t>(c.v0());
        obj = t86;
        break;
        case 768:;
        c.call(0x313A60u, 0x311BC0u, {}); // ForwardInitBuffer_313A60
        t87 = static_cast<uint32_t>(c.v0());
        obj = t87;
        break;
        case 769:;
        c.call(0x313AD0u, 0x311BD0u, {}); // ForwardInitBuffer_313AD0
        t88 = static_cast<uint32_t>(c.v0());
        obj = t88;
        break;
        case 770:;
        c.call(0x313B40u, 0x311BE0u, {}); // ForwardInitBuffer_313B40
        t89 = static_cast<uint32_t>(c.v0());
        obj = t89;
        break;
        case 771:;
        c.call(0x313BB0u, 0x311BF0u, {}); // ForwardInitBuffer_313BB0
        t90 = static_cast<uint32_t>(c.v0());
        obj = t90;
        break;
        case 772:;
        c.call(0x313C20u, 0x311C00u, {}); // ForwardInitBuffer_313C20
        t91 = static_cast<uint32_t>(c.v0());
        obj = t91;
        break;
        case 773:;
        c.call(0x313C90u, 0x311C10u, {}); // ForwardInitBuffer_313C90
        t92 = static_cast<uint32_t>(c.v0());
        obj = t92;
        break;
        case 774:;
        c.call(0x313D00u, 0x311C20u, {}); // ForwardInitBuffer_313D00
        t93 = static_cast<uint32_t>(c.v0());
        obj = t93;
        break;
        case 775:;
        c.call(0x313D70u, 0x311C30u, {}); // ForwardInitBuffer_313D70
        t94 = static_cast<uint32_t>(c.v0());
        obj = t94;
        break;
        case 776:;
        c.call(0x313DE0u, 0x311C40u, {}); // ForwardInitBuffer_313DE0
        t95 = static_cast<uint32_t>(c.v0());
        obj = t95;
        break;
        case 777:;
        c.call(0x313E50u, 0x311C50u, {}); // AllocZeroedBlock_313E50
        t96 = static_cast<uint32_t>(c.v0());
        obj = t96;
        break;
        case 778:;
        c.call(0x313EC0u, 0x311C60u, {}); // ForwardInitBuffer_313EC0
        t97 = static_cast<uint32_t>(c.v0());
        obj = t97;
        break;
        case 779:;
        c.call(0x313F30u, 0x311C70u, {}); // ForwardInitBuffer_313F30
        t98 = static_cast<uint32_t>(c.v0());
        obj = t98;
        break;
        case 780:;
        c.call(0x313FA0u, 0x311C80u, {}); // ForwardInitBuffer_313FA0
        t99 = static_cast<uint32_t>(c.v0());
        obj = t99;
        break;
        case 781:;
        c.call(0x314010u, 0x311C90u, {}); // ForwardInitBuffer_314010
        t100 = static_cast<uint32_t>(c.v0());
        obj = t100;
        break;
        case 782:;
        c.call(0x314080u, 0x311CA0u, {}); // ForwardInitBuffer_314080
        t101 = static_cast<uint32_t>(c.v0());
        obj = t101;
        break;
        case 783:;
        c.call(0x3140F0u, 0x311CB0u, {}); // ForwardInitBuffer_3140F0
        t102 = static_cast<uint32_t>(c.v0());
        obj = t102;
        break;
        case 784:;
        c.call(0x314160u, 0x311CC0u, {}); // ForwardInitBuffer_314160
        t103 = static_cast<uint32_t>(c.v0());
        obj = t103;
        break;
        case 785:;
        c.call(0x3141D0u, 0x311CD0u, {}); // ForwardInitBuffer_3141D0
        t104 = static_cast<uint32_t>(c.v0());
        obj = t104;
        break;
        case 786:;
        c.call(0x314240u, 0x311CE0u, {}); // ForwardInitBuffer_314240
        t105 = static_cast<uint32_t>(c.v0());
        obj = t105;
        break;
        case 787:;
        c.call(0x3142B0u, 0x311CF0u, {}); // ForwardInitBuffer_3142B0
        t106 = static_cast<uint32_t>(c.v0());
        obj = t106;
        break;
        case 788:;
        c.call(0x314320u, 0x311D00u, {}); // ForwardInitBuffer_314320
        t107 = static_cast<uint32_t>(c.v0());
        obj = t107;
        break;
        case 791:;
        c.call(0x314400u, 0x311D10u, {}); // ForwardInitBuffer_314400
        t108 = static_cast<uint32_t>(c.v0());
        obj = t108;
        break;
        case 792:;
        c.call(0x314470u, 0x311D20u, {}); // ForwardInitBuffer_314470
        t109 = static_cast<uint32_t>(c.v0());
        obj = t109;
        break;
        case 793:;
        c.call(0x3144E0u, 0x311D30u, {}); // ForwardInitBuffer_3144E0
        t110 = static_cast<uint32_t>(c.v0());
        obj = t110;
        break;
        case 794:;
        c.call(0x314550u, 0x311D40u, {}); // ForwardInitBuffer_314550
        t111 = static_cast<uint32_t>(c.v0());
        obj = t111;
        break;
        case 795:;
        c.call(0x3145C0u, 0x311D50u, {}); // ForwardInitBuffer_3145C0
        t112 = static_cast<uint32_t>(c.v0());
        obj = t112;
        break;
        case 796:;
        c.call(0x314630u, 0x311D60u, {}); // ForwardInitBuffer_314630
        t113 = static_cast<uint32_t>(c.v0());
        obj = t113;
        break;
        case 797:;
        c.call(0x3146A0u, 0x311D70u, {}); // ForwardInitBuffer_3146A0
        t114 = static_cast<uint32_t>(c.v0());
        obj = t114;
        break;
        case 798:;
        c.call(0x314710u, 0x311D80u, {}); // ForwardInitBuffer_314710
        t115 = static_cast<uint32_t>(c.v0());
        obj = t115;
        break;
        case 799:;
        c.call(0x314780u, 0x311D90u, {}); // ForwardInitBuffer_314780
        t116 = static_cast<uint32_t>(c.v0());
        obj = t116;
        break;
        case 800:;
        c.call(0x3147F0u, 0x311DA0u, {}); // ForwardInitBuffer_3147F0
        t117 = static_cast<uint32_t>(c.v0());
        obj = t117;
        break;
        case 802:;
        c.call(0x314860u, 0x311DB0u, {}); // AllocZeroAndInit_9E0_314860
        t118 = static_cast<uint32_t>(c.v0());
        obj = t118;
        break;
        case 803:;
        c.call(0x3148D0u, 0x311DC0u, {}); // ForwardInitBuffer_3148D0
        t119 = static_cast<uint32_t>(c.v0());
        obj = t119;
        break;
        case 804:;
        c.call(0x314940u, 0x311DD0u, {}); // ForwardInitBuffer_314940
        t120 = static_cast<uint32_t>(c.v0());
        obj = t120;
        break;
        case 805:;
        c.call(0x3149B0u, 0x311DE0u, {}); // ForwardInitBuffer_3149B0
        t121 = static_cast<uint32_t>(c.v0());
        obj = t121;
        break;
        case 806:;
        c.call(0x314A20u, 0x311DF0u, {}); // ForwardInitBuffer_314A20
        t122 = static_cast<uint32_t>(c.v0());
        obj = t122;
        break;
        case 807:;
        c.call(0x314A90u, 0x311E00u, {}); // ForwardInitBuffer_314A90
        t123 = static_cast<uint32_t>(c.v0());
        obj = t123;
        break;
        case 808:;
        c.call(0x314B00u, 0x311E10u, {}); // ForwardInitBuffer_314B00
        t124 = static_cast<uint32_t>(c.v0());
        obj = t124;
        break;
        case 809:;
        c.call(0x314B70u, 0x311E20u, {}); // ForwardInitBuffer_314B70
        t125 = static_cast<uint32_t>(c.v0());
        obj = t125;
        break;
        case 810:;
        c.call(0x314BE0u, 0x311E30u, {}); // ForwardInitBuffer_314BE0
        t126 = static_cast<uint32_t>(c.v0());
        obj = t126;
        break;
        case 811:;
        c.call(0x314C50u, 0x311E40u, {}); // ForwardInitBuffer_314C50
        t127 = static_cast<uint32_t>(c.v0());
        obj = t127;
        break;
        case 812:;
        c.call(0x314CC0u, 0x311E50u, {}); // ForwardInitBuffer_314CC0
        t128 = static_cast<uint32_t>(c.v0());
        obj = t128;
        break;
        case 813:;
        c.call(0x314D30u, 0x311E60u, {}); // ForwardInitBuffer_314D30
        t129 = static_cast<uint32_t>(c.v0());
        obj = t129;
        break;
        case 814:;
        c.call(0x314DA0u, 0x311E70u, {}); // ForwardInitBuffer_314DA0
        t130 = static_cast<uint32_t>(c.v0());
        obj = t130;
        break;
        case 815:;
        c.call(0x314E10u, 0x311E80u, {}); // ForwardInitBuffer_314E10
        t131 = static_cast<uint32_t>(c.v0());
        obj = t131;
        break;
        case 816:;
        c.call(0x314E80u, 0x311E90u, {}); // ForwardInitBuffer_314E80
        t132 = static_cast<uint32_t>(c.v0());
        obj = t132;
        break;
        case 817:;
        c.call(0x314EF0u, 0x311EA0u, {}); // ForwardInitBuffer_314EF0
        t133 = static_cast<uint32_t>(c.v0());
        obj = t133;
        break;
        case 818:;
        c.call(0x314F60u, 0x311EB0u, {}); // ForwardInitBuffer_314F60
        t134 = static_cast<uint32_t>(c.v0());
        obj = t134;
        break;
        case 819:;
        c.call(0x314FD0u, 0x311EC0u, {}); // ForwardInitBuffer_314FD0
        t135 = static_cast<uint32_t>(c.v0());
        obj = t135;
        break;
        case 820:;
        c.call(0x315040u, 0x311ED0u, {}); // ForwardInitObjVtableBuffer_315040
        t136 = static_cast<uint32_t>(c.v0());
        obj = t136;
        break;
        case 821:;
        c.call(0x3150B0u, 0x311EE0u, {}); // ForwardSetObjVtableBuffer_3150B0
        t137 = static_cast<uint32_t>(c.v0());
        obj = t137;
        break;
        case 822:;
        c.call(0x315120u, 0x311EF0u, {}); // ForwardInitObjVu0Block_315120
        t138 = static_cast<uint32_t>(c.v0());
        obj = t138;
        break;
        case 823:;
        c.call(0x315190u, 0x311F00u, {}); // ForwardInitVu0ObjBlock_315190
        t139 = static_cast<uint32_t>(c.v0());
        obj = t139;
        break;
        case 824:;
        c.call(0x315200u, 0x311F10u, {}); // ForwardInitVu0ObjData_315200
        t140 = static_cast<uint32_t>(c.v0());
        obj = t140;
        break;
        case 825:;
        c.call(0x315270u, 0x311F20u, {}); // ForwardInitObjVu0Array_315270
        t141 = static_cast<uint32_t>(c.v0());
        obj = t141;
        break;
        case 826:;
        c.call(0x3152E0u, 0x311F30u, {}); // AllocZeroedAndInitObjSlots_3152E0
        t142 = static_cast<uint32_t>(c.v0());
        obj = t142;
        break;
        case 827:;
        c.call(0x315350u, 0x311F40u, {}); // AllocZeroedAndInitObjSlots_315350
        t143 = static_cast<uint32_t>(c.v0());
        obj = t143;
        break;
        case 828:;
        c.call(0x3153C0u, 0x311F50u, {}); // AllocZeroedAndInitObjSlots_3153C0
        t144 = static_cast<uint32_t>(c.v0());
        obj = t144;
        break;
        case 829:;
        c.call(0x315430u, 0x311F60u, {}); // AllocZeroedAndInitObjSlots_315430
        t145 = static_cast<uint32_t>(c.v0());
        obj = t145;
        break;
        case 830:;
        c.call(0x3154A0u, 0x311F70u, {}); // AllocZeroedAndInitObjSlots_3154A0
        t146 = static_cast<uint32_t>(c.v0());
        obj = t146;
        break;
        case 831:;
        c.call(0x315510u, 0x311F80u, {}); // AllocZeroedAndInitObjSlots_315510
        t147 = static_cast<uint32_t>(c.v0());
        obj = t147;
        break;
        case 832:;
        c.call(0x315580u, 0x311F90u, {}); // AllocZeroedAndSetupFields214And620_315580
        t148 = static_cast<uint32_t>(c.v0());
        obj = t148;
        break;
        case 833:;
        c.call(0x3155F0u, 0x311FA0u, {}); // AllocZeroedAndInitVu0SlotArray4_3155F0
        t149 = static_cast<uint32_t>(c.v0());
        obj = t149;
        break;
        case 834:;
        c.call(0x315660u, 0x311FB0u, {}); // AllocZeroedAndInitVu0SlotArray5_315660
        t150 = static_cast<uint32_t>(c.v0());
        obj = t150;
        break;
        case 835:;
        c.call(0x3156D0u, 0x311FC0u, {}); // AllocZeroedAndInitVu0SlotArray5B_3156D0
        t151 = static_cast<uint32_t>(c.v0());
        obj = t151;
        break;
        case 836:;
        c.call(0x315740u, 0x311FD0u, {}); // AllocZeroedAndInitVu0SlotArray4B_315740
        t152 = static_cast<uint32_t>(c.v0());
        obj = t152;
        break;
        case 837:;
        c.call(0x3157B0u, 0x311FE0u, {}); // AllocZeroedAndInitObjSlots_3157B0
        t153 = static_cast<uint32_t>(c.v0());
        obj = t153;
        break;
        case 838:;
        c.call(0x315820u, 0x311FF0u, {}); // AllocZeroedAndInitObjSlotsB_315820
        t154 = static_cast<uint32_t>(c.v0());
        obj = t154;
        break;
        case 839:;
        c.call(0x315890u, 0x312000u, {}); // AllocZeroedAndForwardInit1A25A0_315890
        t155 = static_cast<uint32_t>(c.v0());
        obj = t155;
        break;
        case 840:;
        c.call(0x315900u, 0x312010u, {}); // ForwardInit1A3A98_315900
        t156 = static_cast<uint32_t>(c.v0());
        obj = t156;
        break;
        case 841:;
        c.call(0x315970u, 0x312020u, {}); // ForwardInit1A3D10_315970
        t157 = static_cast<uint32_t>(c.v0());
        obj = t157;
        break;
        case 847:;
        c.call(0x3159E0u, 0x312030u, {}); // ForwardInit1A42E8_3159E0
        t158 = static_cast<uint32_t>(c.v0());
        obj = t158;
        break;
        case 848:;
        c.call(0x315A50u, 0x312040u, {}); // ForwardInit1A5100_315A50
        t159 = static_cast<uint32_t>(c.v0());
        obj = t159;
        break;
        case 849:;
        c.call(0x315AC0u, 0x312050u, {}); // ForwardInit1A5FD8_315AC0
        t160 = static_cast<uint32_t>(c.v0());
        obj = t160;
        break;
        case 851:;
        c.call(0x315BA0u, 0x312060u, {}); // ForwardInit1A7788_315BA0
        t161 = static_cast<uint32_t>(c.v0());
        obj = t161;
        break;
        case 852:;
        c.call(0x315C10u, 0x312070u, {}); // ForwardInit1A8150_315C10
        t162 = static_cast<uint32_t>(c.v0());
        obj = t162;
        break;
        case 853:;
        c.call(0x315C80u, 0x312080u, {}); // ForwardInit1A8348_315C80
        t163 = static_cast<uint32_t>(c.v0());
        obj = t163;
        break;
        case 854:;
        c.call(0x315CF0u, 0x312090u, {}); // ForwardInit1A86F8_315CF0
        t164 = static_cast<uint32_t>(c.v0());
        obj = t164;
        break;
        case 855:;
        c.call(0x315D60u, 0x3120A0u, {}); // ForwardInit1A88B0_315D60
        t165 = static_cast<uint32_t>(c.v0());
        obj = t165;
        break;
        case 856:;
        c.call(0x315DD0u, 0x3120B0u, {}); // ForwardInit1A9688_315DD0
        t166 = static_cast<uint32_t>(c.v0());
        obj = t166;
        break;
        case 857:;
        c.call(0x315E40u, 0x3120C0u, {}); // ForwardInit1A9858_315E40
        t167 = static_cast<uint32_t>(c.v0());
        obj = t167;
        break;
        case 858:;
        c.call(0x315EB0u, 0x3120D0u, {}); // ForwardInit1ABD40_315EB0
        t168 = static_cast<uint32_t>(c.v0());
        obj = t168;
        break;
        case 860:;
        c.call(0x315F20u, 0x3120E0u, {}); // ForwardInit1ADB88_315F20
        t169 = static_cast<uint32_t>(c.v0());
        obj = t169;
        break;
        case 861:;
        c.call(0x315F90u, 0x3120F0u, {}); // ForwardInit1AE798_315F90
        t170 = static_cast<uint32_t>(c.v0());
        obj = t170;
        break;
        case 862:;
        c.call(0x316000u, 0x312100u, {}); // ForwardInit1B0290_316000
        t171 = static_cast<uint32_t>(c.v0());
        obj = t171;
        break;
        case 863:;
        c.call(0x316070u, 0x312110u, {}); // ForwardInit1B0B70_316070
        t172 = static_cast<uint32_t>(c.v0());
        obj = t172;
        break;
        case 864:;
        c.call(0x3160E0u, 0x312120u, {}); // ForwardInit1B0CE8_3160E0
        t173 = static_cast<uint32_t>(c.v0());
        obj = t173;
        break;
        case 868:;
        c.call(0x3160E0u, 0x312120u, {}); // ForwardInit1B0CE8_3160E0
        t174 = static_cast<uint32_t>(c.v0());
        obj = t174;
        break;
        case 881:;
        c.call(0x3161C0u, 0x312130u, {}); // ForwardInitObject_3161C0
        t175 = static_cast<uint32_t>(c.v0());
        obj = t175;
        break;
        case 897:;
        c.call(0x316230u, 0x312140u, {}); // ForwardInitObject_316230
        t176 = static_cast<uint32_t>(c.v0());
        obj = t176;
        break;
        case 912:;
        dataId = 891;
        c.call(0x316150u, 0x312150u, {}); // ForwardInit1C9140_316150
        t177 = static_cast<uint32_t>(c.v0());
        obj = t177;
        break;
        case 850:;
        c.call(0x315B30u, 0x312160u, {}); // ForwardInit1A6D68_315B30
        t178 = static_cast<uint32_t>(c.v0());
        obj = t178;
        break;
        case 934:;
        c.call(0x315B30u, 0x312160u, {}); // ForwardInit1A6D68_315B30
        t179 = static_cast<uint32_t>(c.v0());
        obj = t179;
        break;
        case 935:;
        c.call(0x315B30u, 0x312160u, {}); // ForwardInit1A6D68_315B30
        t180 = static_cast<uint32_t>(c.v0());
        obj = t180;
        break;
        case 944:;
        c.call(0x3162A0u, 0x312170u, {}); // ForwardInitObject_3162A0
        t181 = static_cast<uint32_t>(c.v0());
        obj = t181;
        break;
        case 946:;
        c.call(0x316310u, 0x312180u, {}); // ForwardInitObject_316310
        t182 = static_cast<uint32_t>(c.v0());
        obj = t182;
        break;
        case 947:;
        c.call(0x316380u, 0x312190u, {}); // ForwardInitObject_316380
        t183 = static_cast<uint32_t>(c.v0());
        obj = t183;
        break;
        case 949:;
        c.call(0x3163F0u, 0x3121A0u, {}); // ForwardInitObject_3163F0
        t184 = static_cast<uint32_t>(c.v0());
        obj = t184;
        break;
        case 950:;
        c.call(0x316460u, 0x3121B0u, {}); // ForwardInitObject_316460
        t185 = static_cast<uint32_t>(c.v0());
        obj = t185;
        break;
        case 955:;
        c.call(0x3164D0u, 0x3121C0u, {}); // ForwardInitObject_3164D0
        t186 = static_cast<uint32_t>(c.v0());
        obj = t186;
        break;
        case 957:;
        c.call(0x3165B0u, 0x3121D0u, {}); // ForwardInitObject_3165B0
        t187 = static_cast<uint32_t>(c.v0());
        obj = t187;
        break;
        case 958:;
        c.call(0x316620u, 0x3121E0u, {}); // ForwardInitObject_316620
        t188 = static_cast<uint32_t>(c.v0());
        obj = t188;
        break;
        case 959:;
        c.call(0x316690u, 0x3121F0u, {}); // ForwardInitObject_316690
        t189 = static_cast<uint32_t>(c.v0());
        obj = t189;
        break;
        case 996:;
        c.call(0x316700u, 0x312200u, {}); // ForwardInitObject_316700
        t190 = static_cast<uint32_t>(c.v0());
        obj = t190;
        break;
        case 997:;
        c.call(0x316700u, 0x312200u, {}); // ForwardInitObject_316700
        t191 = static_cast<uint32_t>(c.v0());
        obj = t191;
        break;
        case 998:;
        c.call(0x316700u, 0x312200u, {}); // ForwardInitObject_316700
        t192 = static_cast<uint32_t>(c.v0());
        obj = t192;
        break;
        case 999:;
        c.call(0x316700u, 0x312200u, {}); // ForwardInitObject_316700
        t193 = static_cast<uint32_t>(c.v0());
        obj = t193;
        break;
        case 1000:;
        c.call(0x316700u, 0x312200u, {}); // ForwardInitObject_316700
        t194 = static_cast<uint32_t>(c.v0());
        obj = t194;
        break;
        case 1001:;
        c.call(0x316770u, 0x312210u, {}); // ForwardInitObject_316770
        t195 = static_cast<uint32_t>(c.v0());
        obj = t195;
        break;
        case 1002:;
        c.call(0x3167E0u, 0x312220u, {}); // ForwardInitObject_3167E0
        t196 = static_cast<uint32_t>(c.v0());
        obj = t196;
        break;
        case 1003:;
        c.call(0x316850u, 0x312230u, {}); // ForwardInitObject_316850
        t197 = static_cast<uint32_t>(c.v0());
        obj = t197;
        break;
        case 956:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t198 = static_cast<uint32_t>(c.v0());
        obj = t198;
        break;
        case 960:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t199 = static_cast<uint32_t>(c.v0());
        obj = t199;
        break;
        case 961:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t200 = static_cast<uint32_t>(c.v0());
        obj = t200;
        break;
        case 962:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t201 = static_cast<uint32_t>(c.v0());
        obj = t201;
        break;
        case 963:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t202 = static_cast<uint32_t>(c.v0());
        obj = t202;
        break;
        case 964:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t203 = static_cast<uint32_t>(c.v0());
        obj = t203;
        break;
        case 965:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t204 = static_cast<uint32_t>(c.v0());
        obj = t204;
        break;
        case 968:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t205 = static_cast<uint32_t>(c.v0());
        obj = t205;
        break;
        case 969:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t206 = static_cast<uint32_t>(c.v0());
        obj = t206;
        break;
        case 970:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t207 = static_cast<uint32_t>(c.v0());
        obj = t207;
        break;
        case 971:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t208 = static_cast<uint32_t>(c.v0());
        obj = t208;
        break;
        case 972:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t209 = static_cast<uint32_t>(c.v0());
        obj = t209;
        break;
        case 973:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t210 = static_cast<uint32_t>(c.v0());
        obj = t210;
        break;
        case 974:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t211 = static_cast<uint32_t>(c.v0());
        obj = t211;
        break;
        case 975:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t212 = static_cast<uint32_t>(c.v0());
        obj = t212;
        break;
        case 976:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t213 = static_cast<uint32_t>(c.v0());
        obj = t213;
        break;
        case 977:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t214 = static_cast<uint32_t>(c.v0());
        obj = t214;
        break;
        case 978:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t215 = static_cast<uint32_t>(c.v0());
        obj = t215;
        break;
        case 979:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t216 = static_cast<uint32_t>(c.v0());
        obj = t216;
        break;
        case 980:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t217 = static_cast<uint32_t>(c.v0());
        obj = t217;
        break;
        case 981:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t218 = static_cast<uint32_t>(c.v0());
        obj = t218;
        break;
        case 982:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t219 = static_cast<uint32_t>(c.v0());
        obj = t219;
        break;
        case 983:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t220 = static_cast<uint32_t>(c.v0());
        obj = t220;
        break;
        case 984:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t221 = static_cast<uint32_t>(c.v0());
        obj = t221;
        break;
        case 985:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t222 = static_cast<uint32_t>(c.v0());
        obj = t222;
        break;
        case 986:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t223 = static_cast<uint32_t>(c.v0());
        obj = t223;
        break;
        case 987:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t224 = static_cast<uint32_t>(c.v0());
        obj = t224;
        break;
        case 988:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t225 = static_cast<uint32_t>(c.v0());
        obj = t225;
        break;
        case 989:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t226 = static_cast<uint32_t>(c.v0());
        obj = t226;
        break;
        case 990:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t227 = static_cast<uint32_t>(c.v0());
        obj = t227;
        break;
        case 991:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t228 = static_cast<uint32_t>(c.v0());
        obj = t228;
        break;
        case 992:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t229 = static_cast<uint32_t>(c.v0());
        obj = t229;
        break;
        case 993:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t230 = static_cast<uint32_t>(c.v0());
        obj = t230;
        break;
        case 994:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t231 = static_cast<uint32_t>(c.v0());
        obj = t231;
        break;
        case 995:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t232 = static_cast<uint32_t>(c.v0());
        obj = t232;
        break;
        case 1004:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t233 = static_cast<uint32_t>(c.v0());
        obj = t233;
        break;
        case 1005:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t234 = static_cast<uint32_t>(c.v0());
        obj = t234;
        break;
        case 1006:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t235 = static_cast<uint32_t>(c.v0());
        obj = t235;
        break;
        case 1007:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t236 = static_cast<uint32_t>(c.v0());
        obj = t236;
        break;
        case 1008:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t237 = static_cast<uint32_t>(c.v0());
        obj = t237;
        break;
        case 1009:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t238 = static_cast<uint32_t>(c.v0());
        obj = t238;
        break;
        case 1010:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t239 = static_cast<uint32_t>(c.v0());
        obj = t239;
        break;
        case 1011:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t240 = static_cast<uint32_t>(c.v0());
        obj = t240;
        break;
        case 1012:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t241 = static_cast<uint32_t>(c.v0());
        obj = t241;
        break;
        case 1013:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t242 = static_cast<uint32_t>(c.v0());
        obj = t242;
        break;
        case 1014:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t243 = static_cast<uint32_t>(c.v0());
        obj = t243;
        break;
        case 1015:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t244 = static_cast<uint32_t>(c.v0());
        obj = t244;
        break;
        case 1016:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t245 = static_cast<uint32_t>(c.v0());
        obj = t245;
        break;
        case 1017:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t246 = static_cast<uint32_t>(c.v0());
        obj = t246;
        break;
        case 1018:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t247 = static_cast<uint32_t>(c.v0());
        obj = t247;
        break;
        case 1019:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t248 = static_cast<uint32_t>(c.v0());
        obj = t248;
        break;
        case 1020:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t249 = static_cast<uint32_t>(c.v0());
        obj = t249;
        break;
        case 1021:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t250 = static_cast<uint32_t>(c.v0());
        obj = t250;
        break;
        case 1022:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t251 = static_cast<uint32_t>(c.v0());
        obj = t251;
        break;
        case 1023:;
        c.call(0x316540u, 0x312240u, {}); // ForwardInitObject_316540
        t252 = static_cast<uint32_t>(c.v0());
        obj = t252;
        break;
        case 1024:;
        c.call(0x3168C0u, 0x312250u, {}); // ForwardInitObject_3168C0
        t253 = static_cast<uint32_t>(c.v0());
        obj = t253;
        break;
        case 1025:;
        c.call(0x316930u, 0x312260u, {}); // ForwardInitObject_316930
        t254 = static_cast<uint32_t>(c.v0());
        obj = t254;
        break;
        case 1026:;
        c.call(0x3169A0u, 0x312270u, {}); // ForwardInitObject_3169A0
        t255 = static_cast<uint32_t>(c.v0());
        obj = t255;
        break;
        case 1027:;
        c.call(0x316A10u, 0x312280u, {}); // ForwardInitObject_316A10
        t256 = static_cast<uint32_t>(c.v0());
        obj = t256;
        break;
        case 1028:;
        c.call(0x316A80u, 0x312290u, {}); // AllocZeroedAndForward_316A80
        t257 = static_cast<uint32_t>(c.v0());
        obj = t257;
        break;
        case 1029:;
        c.call(0x316AF0u, 0x3122A0u, {}); // AllocZeroedAndForward_316AF0
        t258 = static_cast<uint32_t>(c.v0());
        obj = t258;
        break;
        case 1030:;
        c.call(0x316B60u, 0x3122B0u, {}); // AllocZeroedAndForward_316B60
        t259 = static_cast<uint32_t>(c.v0());
        obj = t259;
        break;
        case 1031:;
        c.call(0x316BD0u, 0x3122C0u, {}); // AllocZeroedAndForward_316BD0
        t260 = static_cast<uint32_t>(c.v0());
        obj = t260;
        break;
        case 1032:;
        c.call(0x316C40u, 0x3122D0u, {}); // AllocZeroedAndForward_316C40
        t261 = static_cast<uint32_t>(c.v0());
        obj = t261;
        break;
        case 1033:;
        c.call(0x316CB0u, 0x3122E0u, {}); // AllocZeroedAndForward_316CB0
        t262 = static_cast<uint32_t>(c.v0());
        obj = t262;
        break;
        case 1034:;
        c.call(0x316D20u, 0x3122F0u, {}); // AllocZeroedAndForward_316D20
        t263 = static_cast<uint32_t>(c.v0());
        obj = t263;
        break;
        case 1036:;
        c.call(0x316D90u, 0x312300u, {}); // AllocZeroedAndForward_316D90
        t264 = static_cast<uint32_t>(c.v0());
        obj = t264;
        break;
        case 1037:;
        c.call(0x316E00u, 0x312310u, {}); // AllocZeroedAndForward_316E00
        t265 = static_cast<uint32_t>(c.v0());
        obj = t265;
        break;
        case 1038:;
        c.call(0x316E70u, 0x312320u, {}); // AllocZeroedAndForward_316E70
        t266 = static_cast<uint32_t>(c.v0());
        obj = t266;
        break;
        case 1040:;
        c.call(0x316EE0u, 0x312330u, {}); // AllocZeroedAndForward_316EE0
        t267 = static_cast<uint32_t>(c.v0());
        obj = t267;
        break;
        case 1041:;
        c.call(0x316F50u, 0x312340u, {}); // AllocZeroedAndForward_316F50
        t268 = static_cast<uint32_t>(c.v0());
        obj = t268;
        break;
        case 1042:;
        c.call(0x316FC0u, 0x312350u, {}); // AllocZeroedAndForward_316FC0
        t269 = static_cast<uint32_t>(c.v0());
        obj = t269;
        break;
        case 1043:;
        c.call(0x317030u, 0x312360u, {}); // AllocZeroedAndForward_317030
        t270 = static_cast<uint32_t>(c.v0());
        obj = t270;
        break;
        case 1044:;
        c.call(0x3170A0u, 0x312370u, {}); // AllocZeroedAndForward_3170A0
        t271 = static_cast<uint32_t>(c.v0());
        obj = t271;
        break;
        case 1045:;
        c.call(0x317110u, 0x312380u, {}); // AllocZeroedAndForward_317110
        t272 = static_cast<uint32_t>(c.v0());
        obj = t272;
        break;
        case 1046:;
        c.call(0x317180u, 0x312390u, {}); // AllocZeroedAndForward_317180
        t273 = static_cast<uint32_t>(c.v0());
        obj = t273;
        break;
        case 1047:;
        c.call(0x3171F0u, 0x3123A0u, {}); // AllocZeroedAndForward_3171F0
        t274 = static_cast<uint32_t>(c.v0());
        obj = t274;
        break;
        case 1048:;
        c.call(0x317260u, 0x3123B0u, {}); // AllocZeroedAndForward_317260
        t275 = static_cast<uint32_t>(c.v0());
        obj = t275;
        break;
        case 1049:;
        c.call(0x3172D0u, 0x3123C0u, {}); // AllocZeroedAndForward_3172D0
        t276 = static_cast<uint32_t>(c.v0());
        obj = t276;
        break;
        case 1050:;
        c.call(0x317340u, 0x3123D0u, {}); // AllocZeroedAndForwardInit179D58_317340
        t277 = static_cast<uint32_t>(c.v0());
        obj = t277;
        break;
        case 1051:;
        c.call(0x3173B0u, 0x3123E0u, {}); // AllocAndInit8E0_3173B0
        t278 = static_cast<uint32_t>(c.v0());
        obj = t278;
        break;
        case 1052:;
        c.call(0x317420u, 0x3123F0u, {}); // AllocAndInit1DB0_317420
        t279 = static_cast<uint32_t>(c.v0());
        obj = t279;
        break;
        case 1053:;
        c.call(0x317490u, 0x312400u, {}); // Setup_0x780_17C4A8_317490
        t280 = static_cast<uint32_t>(c.v0());
        obj = t280;
        break;
        case 1055:;
        c.call(0x317500u, 0x312410u, {}); // AllocAndInit8A0_317500
        t281 = static_cast<uint32_t>(c.v0());
        obj = t281;
        break;
        case 1056:;
        c.call(0x317570u, 0x312420u, {}); // AllocAndInit6B0_317570
        t282 = static_cast<uint32_t>(c.v0());
        obj = t282;
        break;
        case 1057:;
        c.call(0x3175E0u, 0x312430u, {}); // AllocAndInit680_3175E0
        t283 = static_cast<uint32_t>(c.v0());
        obj = t283;
        break;
        case 1058:;
        c.call(0x317650u, 0x312440u, {}); // AllocInitObj17E0F8_317650
        t284 = static_cast<uint32_t>(c.v0());
        obj = t284;
        break;
        case 1059:;
        c.call(0x3176C0u, 0x312450u, {}); // AllocInitObj17E828_3176C0
        t285 = static_cast<uint32_t>(c.v0());
        obj = t285;
        break;
        case 1060:;
        c.call(0x317730u, 0x312460u, {}); // AllocInitObj17EA98_317730
        t286 = static_cast<uint32_t>(c.v0());
        obj = t286;
        break;
        case 1061:;
        c.call(0x3177A0u, 0x312470u, {}); // AllocInitObj17EC08_3177A0
        t287 = static_cast<uint32_t>(c.v0());
        obj = t287;
        break;
        case 1062:;
        c.call(0x317810u, 0x312480u, {}); // AllocInitObj17EE40_317810
        t288 = static_cast<uint32_t>(c.v0());
        obj = t288;
        break;
        case 1064:;
        c.call(0x317880u, 0x312490u, {}); // AllocInitObj17F270_317880
        t289 = static_cast<uint32_t>(c.v0());
        obj = t289;
        break;
        case 1065:;
        c.call(0x3178F0u, 0x3124A0u, {}); // AllocInitObj17F4E0_3178F0
        t290 = static_cast<uint32_t>(c.v0());
        obj = t290;
        break;
        case 865:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t291 = static_cast<uint32_t>(c.v0());
        obj = t291;
        break;
        case 866:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t292 = static_cast<uint32_t>(c.v0());
        obj = t292;
        break;
        case 867:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t293 = static_cast<uint32_t>(c.v0());
        obj = t293;
        break;
        case 869:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t294 = static_cast<uint32_t>(c.v0());
        obj = t294;
        break;
        case 870:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t295 = static_cast<uint32_t>(c.v0());
        obj = t295;
        break;
        case 871:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t296 = static_cast<uint32_t>(c.v0());
        obj = t296;
        break;
        case 872:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t297 = static_cast<uint32_t>(c.v0());
        obj = t297;
        break;
        case 873:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t298 = static_cast<uint32_t>(c.v0());
        obj = t298;
        break;
        case 874:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t299 = static_cast<uint32_t>(c.v0());
        obj = t299;
        break;
        case 875:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t300 = static_cast<uint32_t>(c.v0());
        obj = t300;
        break;
        case 876:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t301 = static_cast<uint32_t>(c.v0());
        obj = t301;
        break;
        case 877:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t302 = static_cast<uint32_t>(c.v0());
        obj = t302;
        break;
        case 878:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t303 = static_cast<uint32_t>(c.v0());
        obj = t303;
        break;
        case 879:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t304 = static_cast<uint32_t>(c.v0());
        obj = t304;
        break;
        case 880:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t305 = static_cast<uint32_t>(c.v0());
        obj = t305;
        break;
        case 882:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t306 = static_cast<uint32_t>(c.v0());
        obj = t306;
        break;
        case 883:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t307 = static_cast<uint32_t>(c.v0());
        obj = t307;
        break;
        case 884:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t308 = static_cast<uint32_t>(c.v0());
        obj = t308;
        break;
        case 885:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t309 = static_cast<uint32_t>(c.v0());
        obj = t309;
        break;
        case 886:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t310 = static_cast<uint32_t>(c.v0());
        obj = t310;
        break;
        case 887:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t311 = static_cast<uint32_t>(c.v0());
        obj = t311;
        break;
        case 888:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t312 = static_cast<uint32_t>(c.v0());
        obj = t312;
        break;
        case 889:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t313 = static_cast<uint32_t>(c.v0());
        obj = t313;
        break;
        case 890:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t314 = static_cast<uint32_t>(c.v0());
        obj = t314;
        break;
        case 891:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t315 = static_cast<uint32_t>(c.v0());
        obj = t315;
        break;
        case 892:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t316 = static_cast<uint32_t>(c.v0());
        obj = t316;
        break;
        case 893:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t317 = static_cast<uint32_t>(c.v0());
        obj = t317;
        break;
        case 894:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t318 = static_cast<uint32_t>(c.v0());
        obj = t318;
        break;
        case 895:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t319 = static_cast<uint32_t>(c.v0());
        obj = t319;
        break;
        case 896:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t320 = static_cast<uint32_t>(c.v0());
        obj = t320;
        break;
        case 898:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t321 = static_cast<uint32_t>(c.v0());
        obj = t321;
        break;
        case 936:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t322 = static_cast<uint32_t>(c.v0());
        obj = t322;
        break;
        case 937:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t323 = static_cast<uint32_t>(c.v0());
        obj = t323;
        break;
        case 938:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t324 = static_cast<uint32_t>(c.v0());
        obj = t324;
        break;
        case 939:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t325 = static_cast<uint32_t>(c.v0());
        obj = t325;
        break;
        case 941:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t326 = static_cast<uint32_t>(c.v0());
        obj = t326;
        break;
        case 942:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t327 = static_cast<uint32_t>(c.v0());
        obj = t327;
        break;
        case 943:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t328 = static_cast<uint32_t>(c.v0());
        obj = t328;
        break;
        case 945:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t329 = static_cast<uint32_t>(c.v0());
        obj = t329;
        break;
        case 948:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t330 = static_cast<uint32_t>(c.v0());
        obj = t330;
        break;
        case 951:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t331 = static_cast<uint32_t>(c.v0());
        obj = t331;
        break;
        case 952:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t332 = static_cast<uint32_t>(c.v0());
        obj = t332;
        break;
        case 953:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t333 = static_cast<uint32_t>(c.v0());
        obj = t333;
        break;
        case 954:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t334 = static_cast<uint32_t>(c.v0());
        obj = t334;
        break;
        case 1066:;
        c.call(0x316150u, 0x3124B0u, {}); // ForwardInit1C9140_316150
        t335 = static_cast<uint32_t>(c.v0());
        obj = t335;
        break;
        case 1067:;
        c.call(0x317960u, 0x3124C0u, {}); // AllocInitObj17FB48_317960
        t336 = static_cast<uint32_t>(c.v0());
        obj = t336;
        break;
        case 1068:;
        c.call(0x3179D0u, 0x3124D0u, {}); // AllocInitObj1808E8_3179D0
        t337 = static_cast<uint32_t>(c.v0());
        obj = t337;
        break;
        case 1069:;
        c.call(0x317A40u, 0x3124E0u, {}); // AllocInitObj181638_317A40
        t338 = static_cast<uint32_t>(c.v0());
        obj = t338;
        break;
        case 1070:;
        c.call(0x317AB0u, 0x3124F0u, {}); // AllocInitObj181838_317AB0
        t339 = static_cast<uint32_t>(c.v0());
        obj = t339;
        break;
        case 1071:;
        c.call(0x317B20u, 0x312500u, {}); // AllocInitObj1825E0_317B20
        t340 = static_cast<uint32_t>(c.v0());
        obj = t340;
        break;
        case 1072:;
        c.call(0x317B90u, 0x312510u, {}); // AllocInitObj182888_317B90
        t341 = static_cast<uint32_t>(c.v0());
        obj = t341;
        break;
        case 1073:;
        c.call(0x317C00u, 0x312520u, {}); // AllocInitObj183348_317C00
        t342 = static_cast<uint32_t>(c.v0());
        obj = t342;
        break;
        case 1074:;
        c.call(0x317C70u, 0x312530u, {}); // AllocInitObj1835A0_317C70
        t343 = static_cast<uint32_t>(c.v0());
        obj = t343;
        break;
        case 1088:;
        c.call(0x317CE0u, 0x312540u, {}); // AllocInitObj183848_317CE0
        t344 = static_cast<uint32_t>(c.v0());
        obj = t344;
        break;
        case 789:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t345 = static_cast<uint32_t>(c.v0());
        obj = t345;
        break;
        case 790:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t346 = static_cast<uint32_t>(c.v0());
        obj = t346;
        break;
        case 801:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t347 = static_cast<uint32_t>(c.v0());
        obj = t347;
        break;
        case 842:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t348 = static_cast<uint32_t>(c.v0());
        obj = t348;
        break;
        case 843:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t349 = static_cast<uint32_t>(c.v0());
        obj = t349;
        break;
        case 844:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t350 = static_cast<uint32_t>(c.v0());
        obj = t350;
        break;
        case 845:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t351 = static_cast<uint32_t>(c.v0());
        obj = t351;
        break;
        case 846:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t352 = static_cast<uint32_t>(c.v0());
        obj = t352;
        break;
        case 859:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t353 = static_cast<uint32_t>(c.v0());
        obj = t353;
        break;
        case 899:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t354 = static_cast<uint32_t>(c.v0());
        obj = t354;
        break;
        case 900:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t355 = static_cast<uint32_t>(c.v0());
        obj = t355;
        break;
        case 901:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t356 = static_cast<uint32_t>(c.v0());
        obj = t356;
        break;
        case 902:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t357 = static_cast<uint32_t>(c.v0());
        obj = t357;
        break;
        case 903:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t358 = static_cast<uint32_t>(c.v0());
        obj = t358;
        break;
        case 904:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t359 = static_cast<uint32_t>(c.v0());
        obj = t359;
        break;
        case 905:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t360 = static_cast<uint32_t>(c.v0());
        obj = t360;
        break;
        case 906:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t361 = static_cast<uint32_t>(c.v0());
        obj = t361;
        break;
        case 907:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t362 = static_cast<uint32_t>(c.v0());
        obj = t362;
        break;
        case 908:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t363 = static_cast<uint32_t>(c.v0());
        obj = t363;
        break;
        case 909:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t364 = static_cast<uint32_t>(c.v0());
        obj = t364;
        break;
        case 910:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t365 = static_cast<uint32_t>(c.v0());
        obj = t365;
        break;
        case 911:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t366 = static_cast<uint32_t>(c.v0());
        obj = t366;
        break;
        case 913:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t367 = static_cast<uint32_t>(c.v0());
        obj = t367;
        break;
        case 914:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t368 = static_cast<uint32_t>(c.v0());
        obj = t368;
        break;
        case 915:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t369 = static_cast<uint32_t>(c.v0());
        obj = t369;
        break;
        case 916:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t370 = static_cast<uint32_t>(c.v0());
        obj = t370;
        break;
        case 917:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t371 = static_cast<uint32_t>(c.v0());
        obj = t371;
        break;
        case 918:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t372 = static_cast<uint32_t>(c.v0());
        obj = t372;
        break;
        case 919:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t373 = static_cast<uint32_t>(c.v0());
        obj = t373;
        break;
        case 920:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t374 = static_cast<uint32_t>(c.v0());
        obj = t374;
        break;
        case 921:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t375 = static_cast<uint32_t>(c.v0());
        obj = t375;
        break;
        case 922:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t376 = static_cast<uint32_t>(c.v0());
        obj = t376;
        break;
        case 923:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t377 = static_cast<uint32_t>(c.v0());
        obj = t377;
        break;
        case 924:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t378 = static_cast<uint32_t>(c.v0());
        obj = t378;
        break;
        case 925:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t379 = static_cast<uint32_t>(c.v0());
        obj = t379;
        break;
        case 926:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t380 = static_cast<uint32_t>(c.v0());
        obj = t380;
        break;
        case 927:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t381 = static_cast<uint32_t>(c.v0());
        obj = t381;
        break;
        case 928:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t382 = static_cast<uint32_t>(c.v0());
        obj = t382;
        break;
        case 929:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t383 = static_cast<uint32_t>(c.v0());
        obj = t383;
        break;
        case 930:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t384 = static_cast<uint32_t>(c.v0());
        obj = t384;
        break;
        case 931:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t385 = static_cast<uint32_t>(c.v0());
        obj = t385;
        break;
        case 932:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t386 = static_cast<uint32_t>(c.v0());
        obj = t386;
        break;
        case 933:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t387 = static_cast<uint32_t>(c.v0());
        obj = t387;
        break;
        case 940:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t388 = static_cast<uint32_t>(c.v0());
        obj = t388;
        break;
        case 966:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t389 = static_cast<uint32_t>(c.v0());
        obj = t389;
        break;
        case 967:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t390 = static_cast<uint32_t>(c.v0());
        obj = t390;
        break;
        case 1035:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t391 = static_cast<uint32_t>(c.v0());
        obj = t391;
        break;
        case 1039:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t392 = static_cast<uint32_t>(c.v0());
        obj = t392;
        break;
        case 1054:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t393 = static_cast<uint32_t>(c.v0());
        obj = t393;
        break;
        case 1063:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t394 = static_cast<uint32_t>(c.v0());
        obj = t394;
        break;
        case 1075:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t395 = static_cast<uint32_t>(c.v0());
        obj = t395;
        break;
        case 1076:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t396 = static_cast<uint32_t>(c.v0());
        obj = t396;
        break;
        case 1077:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t397 = static_cast<uint32_t>(c.v0());
        obj = t397;
        break;
        case 1078:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t398 = static_cast<uint32_t>(c.v0());
        obj = t398;
        break;
        case 1079:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t399 = static_cast<uint32_t>(c.v0());
        obj = t399;
        break;
        case 1080:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t400 = static_cast<uint32_t>(c.v0());
        obj = t400;
        break;
        case 1081:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t401 = static_cast<uint32_t>(c.v0());
        obj = t401;
        break;
        case 1082:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t402 = static_cast<uint32_t>(c.v0());
        obj = t402;
        break;
        case 1083:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t403 = static_cast<uint32_t>(c.v0());
        obj = t403;
        break;
        case 1084:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t404 = static_cast<uint32_t>(c.v0());
        obj = t404;
        break;
        case 1085:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t405 = static_cast<uint32_t>(c.v0());
        obj = t405;
        break;
        case 1086:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t406 = static_cast<uint32_t>(c.v0());
        obj = t406;
        break;
        case 1087:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t407 = static_cast<uint32_t>(c.v0());
        obj = t407;
        break;
        case 1089:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t408 = static_cast<uint32_t>(c.v0());
        obj = t408;
        break;
        case 1090:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t409 = static_cast<uint32_t>(c.v0());
        obj = t409;
        break;
        case 1091:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t410 = static_cast<uint32_t>(c.v0());
        obj = t410;
        break;
        case 1092:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t411 = static_cast<uint32_t>(c.v0());
        obj = t411;
        break;
        case 1093:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t412 = static_cast<uint32_t>(c.v0());
        obj = t412;
        break;
        case 1094:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t413 = static_cast<uint32_t>(c.v0());
        obj = t413;
        break;
        case 1095:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t414 = static_cast<uint32_t>(c.v0());
        obj = t414;
        break;
        case 1096:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t415 = static_cast<uint32_t>(c.v0());
        obj = t415;
        break;
        case 1097:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t416 = static_cast<uint32_t>(c.v0());
        obj = t416;
        break;
        case 1098:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t417 = static_cast<uint32_t>(c.v0());
        obj = t417;
        break;
        case 1099:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t418 = static_cast<uint32_t>(c.v0());
        obj = t418;
        break;
        case 1100:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t419 = static_cast<uint32_t>(c.v0());
        obj = t419;
        break;
        case 1101:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t420 = static_cast<uint32_t>(c.v0());
        obj = t420;
        break;
        case 1102:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t421 = static_cast<uint32_t>(c.v0());
        obj = t421;
        break;
        case 1103:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t422 = static_cast<uint32_t>(c.v0());
        obj = t422;
        break;
        case 1104:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t423 = static_cast<uint32_t>(c.v0());
        obj = t423;
        break;
        case 1105:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t424 = static_cast<uint32_t>(c.v0());
        obj = t424;
        break;
        case 1106:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t425 = static_cast<uint32_t>(c.v0());
        obj = t425;
        break;
        case 1107:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t426 = static_cast<uint32_t>(c.v0());
        obj = t426;
        break;
        case 1108:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t427 = static_cast<uint32_t>(c.v0());
        obj = t427;
        break;
        case 1109:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t428 = static_cast<uint32_t>(c.v0());
        obj = t428;
        break;
        case 1110:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t429 = static_cast<uint32_t>(c.v0());
        obj = t429;
        break;
        case 1111:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t430 = static_cast<uint32_t>(c.v0());
        obj = t430;
        break;
        case 1112:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t431 = static_cast<uint32_t>(c.v0());
        obj = t431;
        break;
        case 1113:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t432 = static_cast<uint32_t>(c.v0());
        obj = t432;
        break;
        case 1114:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t433 = static_cast<uint32_t>(c.v0());
        obj = t433;
        break;
        case 1115:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t434 = static_cast<uint32_t>(c.v0());
        obj = t434;
        break;
        case 1116:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t435 = static_cast<uint32_t>(c.v0());
        obj = t435;
        break;
        case 1117:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t436 = static_cast<uint32_t>(c.v0());
        obj = t436;
        break;
        case 1118:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t437 = static_cast<uint32_t>(c.v0());
        obj = t437;
        break;
        case 1119:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t438 = static_cast<uint32_t>(c.v0());
        obj = t438;
        break;
        case 1120:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t439 = static_cast<uint32_t>(c.v0());
        obj = t439;
        break;
        case 1121:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t440 = static_cast<uint32_t>(c.v0());
        obj = t440;
        break;
        case 1122:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t441 = static_cast<uint32_t>(c.v0());
        obj = t441;
        break;
        case 1123:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t442 = static_cast<uint32_t>(c.v0());
        obj = t442;
        break;
        case 1124:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t443 = static_cast<uint32_t>(c.v0());
        obj = t443;
        break;
        case 1125:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t444 = static_cast<uint32_t>(c.v0());
        obj = t444;
        break;
        case 1126:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t445 = static_cast<uint32_t>(c.v0());
        obj = t445;
        break;
        case 1127:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t446 = static_cast<uint32_t>(c.v0());
        obj = t446;
        break;
        case 1128:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t447 = static_cast<uint32_t>(c.v0());
        obj = t447;
        break;
        case 1129:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t448 = static_cast<uint32_t>(c.v0());
        obj = t448;
        break;
        case 1130:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t449 = static_cast<uint32_t>(c.v0());
        obj = t449;
        break;
        case 1131:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t450 = static_cast<uint32_t>(c.v0());
        obj = t450;
        break;
        case 1132:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t451 = static_cast<uint32_t>(c.v0());
        obj = t451;
        break;
        case 1133:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t452 = static_cast<uint32_t>(c.v0());
        obj = t452;
        break;
        case 1134:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t453 = static_cast<uint32_t>(c.v0());
        obj = t453;
        break;
        case 1135:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t454 = static_cast<uint32_t>(c.v0());
        obj = t454;
        break;
        case 1136:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t455 = static_cast<uint32_t>(c.v0());
        obj = t455;
        break;
        case 1137:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t456 = static_cast<uint32_t>(c.v0());
        obj = t456;
        break;
        case 1138:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t457 = static_cast<uint32_t>(c.v0());
        obj = t457;
        break;
        case 1139:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t458 = static_cast<uint32_t>(c.v0());
        obj = t458;
        break;
        case 1140:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t459 = static_cast<uint32_t>(c.v0());
        obj = t459;
        break;
        case 1141:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t460 = static_cast<uint32_t>(c.v0());
        obj = t460;
        break;
        case 1142:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t461 = static_cast<uint32_t>(c.v0());
        obj = t461;
        break;
        case 1143:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t462 = static_cast<uint32_t>(c.v0());
        obj = t462;
        break;
        case 1144:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t463 = static_cast<uint32_t>(c.v0());
        obj = t463;
        break;
        case 1145:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t464 = static_cast<uint32_t>(c.v0());
        obj = t464;
        break;
        case 1146:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t465 = static_cast<uint32_t>(c.v0());
        obj = t465;
        break;
        case 1147:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t466 = static_cast<uint32_t>(c.v0());
        obj = t466;
        break;
        case 1148:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t467 = static_cast<uint32_t>(c.v0());
        obj = t467;
        break;
        case 1149:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t468 = static_cast<uint32_t>(c.v0());
        obj = t468;
        break;
        case 1150:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t469 = static_cast<uint32_t>(c.v0());
        obj = t469;
        break;
        case 1151:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t470 = static_cast<uint32_t>(c.v0());
        obj = t470;
        break;
        case 1152:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t471 = static_cast<uint32_t>(c.v0());
        obj = t471;
        break;
        case 1153:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t472 = static_cast<uint32_t>(c.v0());
        obj = t472;
        break;
        case 1154:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t473 = static_cast<uint32_t>(c.v0());
        obj = t473;
        break;
        case 1155:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t474 = static_cast<uint32_t>(c.v0());
        obj = t474;
        break;
        case 1156:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t475 = static_cast<uint32_t>(c.v0());
        obj = t475;
        break;
        case 1157:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t476 = static_cast<uint32_t>(c.v0());
        obj = t476;
        break;
        case 1158:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t477 = static_cast<uint32_t>(c.v0());
        obj = t477;
        break;
        case 1159:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t478 = static_cast<uint32_t>(c.v0());
        obj = t478;
        break;
        case 1160:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t479 = static_cast<uint32_t>(c.v0());
        obj = t479;
        break;
        case 1161:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t480 = static_cast<uint32_t>(c.v0());
        obj = t480;
        break;
        case 1162:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t481 = static_cast<uint32_t>(c.v0());
        obj = t481;
        break;
        case 1163:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t482 = static_cast<uint32_t>(c.v0());
        obj = t482;
        break;
        case 1164:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t483 = static_cast<uint32_t>(c.v0());
        obj = t483;
        break;
        case 1165:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t484 = static_cast<uint32_t>(c.v0());
        obj = t484;
        break;
        case 1166:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t485 = static_cast<uint32_t>(c.v0());
        obj = t485;
        break;
        case 1167:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t486 = static_cast<uint32_t>(c.v0());
        obj = t486;
        break;
        case 1168:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t487 = static_cast<uint32_t>(c.v0());
        obj = t487;
        break;
        case 1169:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t488 = static_cast<uint32_t>(c.v0());
        obj = t488;
        break;
        case 1170:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t489 = static_cast<uint32_t>(c.v0());
        obj = t489;
        break;
        case 1171:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t490 = static_cast<uint32_t>(c.v0());
        obj = t490;
        break;
        case 1172:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t491 = static_cast<uint32_t>(c.v0());
        obj = t491;
        break;
        case 1173:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t492 = static_cast<uint32_t>(c.v0());
        obj = t492;
        break;
        case 1174:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t493 = static_cast<uint32_t>(c.v0());
        obj = t493;
        break;
        case 1175:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t494 = static_cast<uint32_t>(c.v0());
        obj = t494;
        break;
        case 1176:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t495 = static_cast<uint32_t>(c.v0());
        obj = t495;
        break;
        case 1177:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t496 = static_cast<uint32_t>(c.v0());
        obj = t496;
        break;
        case 1178:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t497 = static_cast<uint32_t>(c.v0());
        obj = t497;
        break;
        case 1179:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t498 = static_cast<uint32_t>(c.v0());
        obj = t498;
        break;
        case 1180:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t499 = static_cast<uint32_t>(c.v0());
        obj = t499;
        break;
        case 1181:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t500 = static_cast<uint32_t>(c.v0());
        obj = t500;
        break;
        case 1182:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t501 = static_cast<uint32_t>(c.v0());
        obj = t501;
        break;
        case 1183:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t502 = static_cast<uint32_t>(c.v0());
        obj = t502;
        break;
        case 1184:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t503 = static_cast<uint32_t>(c.v0());
        obj = t503;
        break;
        case 1185:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t504 = static_cast<uint32_t>(c.v0());
        obj = t504;
        break;
        case 1186:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t505 = static_cast<uint32_t>(c.v0());
        obj = t505;
        break;
        case 1187:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t506 = static_cast<uint32_t>(c.v0());
        obj = t506;
        break;
        case 1188:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t507 = static_cast<uint32_t>(c.v0());
        obj = t507;
        break;
        case 1189:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t508 = static_cast<uint32_t>(c.v0());
        obj = t508;
        break;
        case 1190:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t509 = static_cast<uint32_t>(c.v0());
        obj = t509;
        break;
        case 1191:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t510 = static_cast<uint32_t>(c.v0());
        obj = t510;
        break;
        case 1192:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t511 = static_cast<uint32_t>(c.v0());
        obj = t511;
        break;
        case 1193:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t512 = static_cast<uint32_t>(c.v0());
        obj = t512;
        break;
        case 1194:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t513 = static_cast<uint32_t>(c.v0());
        obj = t513;
        break;
        case 1195:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t514 = static_cast<uint32_t>(c.v0());
        obj = t514;
        break;
        case 1196:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t515 = static_cast<uint32_t>(c.v0());
        obj = t515;
        break;
        case 1197:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t516 = static_cast<uint32_t>(c.v0());
        obj = t516;
        break;
        case 1198:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t517 = static_cast<uint32_t>(c.v0());
        obj = t517;
        break;
        case 1199:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t518 = static_cast<uint32_t>(c.v0());
        obj = t518;
        break;
        case 1200:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t519 = static_cast<uint32_t>(c.v0());
        obj = t519;
        break;
        case 1201:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t520 = static_cast<uint32_t>(c.v0());
        obj = t520;
        break;
        case 1202:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t521 = static_cast<uint32_t>(c.v0());
        obj = t521;
        break;
        case 1203:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t522 = static_cast<uint32_t>(c.v0());
        obj = t522;
        break;
        case 1204:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t523 = static_cast<uint32_t>(c.v0());
        obj = t523;
        break;
        case 1205:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t524 = static_cast<uint32_t>(c.v0());
        obj = t524;
        break;
        case 1206:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t525 = static_cast<uint32_t>(c.v0());
        obj = t525;
        break;
        case 1207:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t526 = static_cast<uint32_t>(c.v0());
        obj = t526;
        break;
        case 1208:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t527 = static_cast<uint32_t>(c.v0());
        obj = t527;
        break;
        case 1209:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t528 = static_cast<uint32_t>(c.v0());
        obj = t528;
        break;
        case 1210:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t529 = static_cast<uint32_t>(c.v0());
        obj = t529;
        break;
        case 1211:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t530 = static_cast<uint32_t>(c.v0());
        obj = t530;
        break;
        case 1212:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t531 = static_cast<uint32_t>(c.v0());
        obj = t531;
        break;
        case 1213:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t532 = static_cast<uint32_t>(c.v0());
        obj = t532;
        break;
        case 1214:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t533 = static_cast<uint32_t>(c.v0());
        obj = t533;
        break;
        case 1215:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t534 = static_cast<uint32_t>(c.v0());
        obj = t534;
        break;
        case 1216:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t535 = static_cast<uint32_t>(c.v0());
        obj = t535;
        break;
        case 1217:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t536 = static_cast<uint32_t>(c.v0());
        obj = t536;
        break;
        case 1218:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t537 = static_cast<uint32_t>(c.v0());
        obj = t537;
        break;
        case 1219:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t538 = static_cast<uint32_t>(c.v0());
        obj = t538;
        break;
        case 1220:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t539 = static_cast<uint32_t>(c.v0());
        obj = t539;
        break;
        case 1221:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t540 = static_cast<uint32_t>(c.v0());
        obj = t540;
        break;
        case 1222:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t541 = static_cast<uint32_t>(c.v0());
        obj = t541;
        break;
        case 1223:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t542 = static_cast<uint32_t>(c.v0());
        obj = t542;
        break;
        case 1224:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t543 = static_cast<uint32_t>(c.v0());
        obj = t543;
        break;
        case 1225:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t544 = static_cast<uint32_t>(c.v0());
        obj = t544;
        break;
        case 1226:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t545 = static_cast<uint32_t>(c.v0());
        obj = t545;
        break;
        case 1227:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t546 = static_cast<uint32_t>(c.v0());
        obj = t546;
        break;
        case 1228:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t547 = static_cast<uint32_t>(c.v0());
        obj = t547;
        break;
        case 1229:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t548 = static_cast<uint32_t>(c.v0());
        obj = t548;
        break;
        case 1230:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t549 = static_cast<uint32_t>(c.v0());
        obj = t549;
        break;
        case 1231:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t550 = static_cast<uint32_t>(c.v0());
        obj = t550;
        break;
        case 1232:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t551 = static_cast<uint32_t>(c.v0());
        obj = t551;
        break;
        case 1233:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t552 = static_cast<uint32_t>(c.v0());
        obj = t552;
        break;
        case 1234:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t553 = static_cast<uint32_t>(c.v0());
        obj = t553;
        break;
        case 1235:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t554 = static_cast<uint32_t>(c.v0());
        obj = t554;
        break;
        case 1236:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t555 = static_cast<uint32_t>(c.v0());
        obj = t555;
        break;
        case 1237:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t556 = static_cast<uint32_t>(c.v0());
        obj = t556;
        break;
        case 1238:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t557 = static_cast<uint32_t>(c.v0());
        obj = t557;
        break;
        case 1239:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t558 = static_cast<uint32_t>(c.v0());
        obj = t558;
        break;
        case 1240:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t559 = static_cast<uint32_t>(c.v0());
        obj = t559;
        break;
        case 1241:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t560 = static_cast<uint32_t>(c.v0());
        obj = t560;
        break;
        case 1242:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t561 = static_cast<uint32_t>(c.v0());
        obj = t561;
        break;
        case 1243:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t562 = static_cast<uint32_t>(c.v0());
        obj = t562;
        break;
        case 1244:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t563 = static_cast<uint32_t>(c.v0());
        obj = t563;
        break;
        case 1245:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t564 = static_cast<uint32_t>(c.v0());
        obj = t564;
        break;
        case 1246:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t565 = static_cast<uint32_t>(c.v0());
        obj = t565;
        break;
        case 1247:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t566 = static_cast<uint32_t>(c.v0());
        obj = t566;
        break;
        case 1248:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t567 = static_cast<uint32_t>(c.v0());
        obj = t567;
        break;
        case 1249:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t568 = static_cast<uint32_t>(c.v0());
        obj = t568;
        break;
        case 1250:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t569 = static_cast<uint32_t>(c.v0());
        obj = t569;
        break;
        case 1251:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t570 = static_cast<uint32_t>(c.v0());
        obj = t570;
        break;
        case 1252:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t571 = static_cast<uint32_t>(c.v0());
        obj = t571;
        break;
        case 1253:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t572 = static_cast<uint32_t>(c.v0());
        obj = t572;
        break;
        case 1254:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t573 = static_cast<uint32_t>(c.v0());
        obj = t573;
        break;
        case 1255:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t574 = static_cast<uint32_t>(c.v0());
        obj = t574;
        break;
        case 1256:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t575 = static_cast<uint32_t>(c.v0());
        obj = t575;
        break;
        case 1257:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t576 = static_cast<uint32_t>(c.v0());
        obj = t576;
        break;
        case 1258:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t577 = static_cast<uint32_t>(c.v0());
        obj = t577;
        break;
        case 1259:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t578 = static_cast<uint32_t>(c.v0());
        obj = t578;
        break;
        case 1260:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t579 = static_cast<uint32_t>(c.v0());
        obj = t579;
        break;
        case 1261:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t580 = static_cast<uint32_t>(c.v0());
        obj = t580;
        break;
        case 1262:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t581 = static_cast<uint32_t>(c.v0());
        obj = t581;
        break;
        case 1263:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t582 = static_cast<uint32_t>(c.v0());
        obj = t582;
        break;
        case 1264:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t583 = static_cast<uint32_t>(c.v0());
        obj = t583;
        break;
        case 1265:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t584 = static_cast<uint32_t>(c.v0());
        obj = t584;
        break;
        case 1266:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t585 = static_cast<uint32_t>(c.v0());
        obj = t585;
        break;
        case 1267:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t586 = static_cast<uint32_t>(c.v0());
        obj = t586;
        break;
        case 1268:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t587 = static_cast<uint32_t>(c.v0());
        obj = t587;
        break;
        case 1269:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t588 = static_cast<uint32_t>(c.v0());
        obj = t588;
        break;
        case 1270:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t589 = static_cast<uint32_t>(c.v0());
        obj = t589;
        break;
        case 1271:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t590 = static_cast<uint32_t>(c.v0());
        obj = t590;
        break;
        case 1272:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t591 = static_cast<uint32_t>(c.v0());
        obj = t591;
        break;
        case 1273:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t592 = static_cast<uint32_t>(c.v0());
        obj = t592;
        break;
        case 1274:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t593 = static_cast<uint32_t>(c.v0());
        obj = t593;
        break;
        case 1275:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t594 = static_cast<uint32_t>(c.v0());
        obj = t594;
        break;
        case 1276:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t595 = static_cast<uint32_t>(c.v0());
        obj = t595;
        break;
        case 1277:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t596 = static_cast<uint32_t>(c.v0());
        obj = t596;
        break;
        case 1278:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t597 = static_cast<uint32_t>(c.v0());
        obj = t597;
        break;
        case 1279:;
        c.call(0x314390u, 0x312550u, {}); // ForwardInitBuffer_314390
        t598 = static_cast<uint32_t>(c.v0());
        obj = t598;
        break;
        case 1536:;
        c.call(0x317D50u, 0x312560u, {}); // ObjFactory_create600
        t599 = static_cast<int32_t>(c.v0());
        obj = static_cast<uint32_t>(t599);
        break;
        case 0x1100:;
        c.call(0x317E80u, 0x312570u, {}); // CreateObjectWithVtableB
        t600 = static_cast<uint32_t>(c.v0());
        obj = t600;
        break;
        case 0x1200:;
        c.call(0x317F00u, 0x312580u, {}); // AllocInitObj3184E0_317F00
        t601 = static_cast<uint32_t>(c.v0());
        obj = t601;
        break;
        case 0xFF02:;
        c.call(0x317F70u, 0x312590u, {}); // CreateObjectWithVtableC
        t602 = static_cast<uint32_t>(c.v0());
        obj = t602;
        break;
        case 1280:;
        c.call(0x3139E0u, 0x3125A0u, {}); // CreateObjectWithVtableA
        t603 = static_cast<uint32_t>(c.v0());
        obj = t603;
        break;
        case 0xFF01:;
        c.call(0x3139E0u, 0x3125A0u, {}); // CreateObjectWithVtableA
        t604 = static_cast<uint32_t>(c.v0());
        obj = t604;
        break;
        default:;
        obj = 0x0u;
        break;
    }
    if (obj == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.put8((obj + 0x2FCu), c.u8(0x3C3D18u));
    c.put8(0x3C3D18u, static_cast<uint8_t>(c.u8(0x3C3D18u) + 1));
    c.call(0x14E690u, 0x3125D4u, {I(obj), I(id)}); // cObj_setId
    c.put16((obj + 0x300u), static_cast<uint16_t>(id));
    c.call(0x3078E0u, 0x3125E0u, {I(static_cast<uint32_t>(id))}); // func_003078E0
    t605 = static_cast<int32_t>(c.v0());
    if (t605 != (-1))
    {
        c.call(0x1FEA48u, 0x3125F8u, {I(0x5864E0u), I(id)}); // cDataManager_useDataAddress
        t606 = static_cast<uint32_t>(c.v0());
        d = t606;
        if (d != 0x0u)
        {
            c.put32((obj + 0x304u), d);
            c.put32((obj + 0x2C8u), 0x754220u);
            goto L1_done;
        }
        c.call(0x1FE8A0u, 0x312634u, {I(0x580D20u), I(static_cast<int32_t>(c.u16((obj + 0x2FEu)))), I(0x754220u), I(1)}); // cDataManager_loadWait
        t607 = static_cast<uint32_t>(c.v0());
        r = t607;
        c.put32((obj + 0x2C8u), 0x754220u);
        c.put32((obj + 0x304u), r);
        c.put32((obj + 0x250u), c.s32((obj + 0x250u)) | 0x2000000);
        if (r != 0x0u)
        {
            result = obj;
            goto done;
        }
    }
    else
    {
        if (id == 1280)
        {
            c.put32((obj + 0x2C8u), 0x754240u);
            goto L1_done;
        }
        d_2 = dataId;
        {
            t608 = static_cast<int32_t>(d_2 != 0xFFFF);
            goto end2;
        }
    end2:;
        if (!(t608 != 0))
        {
            result = obj;
            goto done;
        }
        c.call(0x1FEA48u, 0x312688u, {I(0x5864E0u), I(dataId)}); // cDataManager_useDataAddress
        t609 = static_cast<uint32_t>(c.v0());
        d = t609;
        if (d != 0x0u)
        {
            c.put32((obj + 0x304u), d);
            c.put32((obj + 0x2C8u), 0x754220u);
            result = obj;
            goto done;
        }
    }
    c.call(0x1FE8A0u, 0x3126C0u, {I(0x580D20u), I(dataId), I(0x754220u), I(1)}); // cDataManager_loadWait
    t610 = static_cast<uint32_t>(c.v0());
    r = t610;
    c.put32((obj + 0x2C8u), 0x754220u);
    c.put32((obj + 0x304u), r);
    c.put32((obj + 0x250u), c.s32((obj + 0x250u)) | 0x2000000);
    if (r == 0x0u)
    {
        c.call(0x312778u, 0x3126E4u, {I(obj)}); // delObj
        obj = 0x0u;
    }
    L1_done:;
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode30[209] = {
    {"InitObjectSetVtable_4F630_300020", 0x300020u, &callEntry<&f300020<kamite::native::RealEnv>>},
    {"InitObjectFieldsIfNonNull_300060", 0x300060u, &callEntry<&f300060<kamite::native::RealEnv>>},
    {"func_00300088", 0x300088u, &callEntry<&f300088<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4F880_3000B0", 0x3000B0u, &callEntry<&f3000B0<kamite::native::RealEnv>>},
    {"GetSingleton786598_3000F8", 0x3000F8u, &callEntry<&f3000F8<kamite::native::RealEnv>>},
    {"GetOrInitGlobal7863C8_300148", 0x300148u, &callEntry<&f300148<kamite::native::RealEnv>>},
    {"func_003002B0", 0x3002B0u, &callEntry<&f3002B0<kamite::native::RealEnv>>},
    {"InitEmitterWork", 0x3003F0u, &callEntry<&f3003F0<kamite::native::RealEnv>>},
    {"func_00300458", 0x300458u, &callEntry<&f300458<kamite::native::RealEnv>>},
    {"func_003005D8", 0x3005D8u, &leafEntry<&f3005D8<kamite::native::RealEnv>>},
    {"MoveEmitter", 0x300628u, &callEntry<&f300628<kamite::native::RealEnv>>},
    {"EmitterAllKill", 0x300830u, &callEntry<&f300830<kamite::native::RealEnv>>},
    {"KillEventEmitter", 0x300900u, &callEntry<&f300900<kamite::native::RealEnv>>},
    {"Slots_runHandlerForAll", 0x3009F8u, &callEntry<&f3009F8<kamite::native::RealEnv>>},
    {"func_00300AE8", 0x300AE8u, &callEntry<&f300AE8<kamite::native::RealEnv>>},
    {"func_00300C00", 0x300C00u, &callEntry<&f300C00<kamite::native::RealEnv>>},
    {"func_00300D20", 0x300D20u, &callEntry<&f300D20<kamite::native::RealEnv>>},
    {"func_00300E30", 0x300E30u, &callEntry<&f300E30<kamite::native::RealEnv>>},
    {"func_00300EF8", 0x300EF8u, &callEntry<&f300EF8<kamite::native::RealEnv>>},
    {"espEmitter__ctor", 0x302790u, &callEntry<&f302790<kamite::native::RealEnv>>},
    {"espEmitter__dtor", 0x3028E8u, &callEntry<&f3028E8<kamite::native::RealEnv>>},
    {"func_00302918", 0x302918u, &leafEntry<&f302918<kamite::native::RealEnv>>},
    {"func_00302930", 0x302930u, &leafEntry<&f302930<kamite::native::RealEnv>>},
    {"func_00302988", 0x302988u, &leafEntry<&f302988<kamite::native::RealEnv>>},
    {"func_00302E48", 0x302E48u, &callEntry<&f302E48<kamite::native::RealEnv>>},
    {"func_00302F68", 0x302F68u, &callEntry<&f302F68<kamite::native::RealEnv>>},
    {"func_003033A8", 0x3033A8u, &callEntry<&f3033A8<kamite::native::RealEnv>>},
    {"func_003034A8", 0x3034A8u, &callEntry<&f3034A8<kamite::native::RealEnv>>},
    {"func_003035D0", 0x3035D0u, &callEntry<&f3035D0<kamite::native::RealEnv>>},
    {"func_003039E8", 0x3039E8u, &callEntry<&f3039E8<kamite::native::RealEnv>>},
    {"func_00303A20", 0x303A20u, &leafEntry<&f303A20<kamite::native::RealEnv>>},
    {"func_00303A30", 0x303A30u, &callEntry<&f303A30<kamite::native::RealEnv>>},
    {"cGameObj_dampAndWrapRotation", 0x304830u, &callEntry<&f304830<kamite::native::RealEnv>>},
    {"func_00304938", 0x304938u, &leafEntry<&f304938<kamite::native::RealEnv>>},
    {"func_00304940", 0x304940u, &callEntry<&f304940<kamite::native::RealEnv>>},
    {"func_00304A48", 0x304A48u, &callEntry<&f304A48<kamite::native::RealEnv>>},
    {"func_00304BB8", 0x304BB8u, &leafEntry<&f304BB8<kamite::native::RealEnv>>},
    {"func_00304BF8", 0x304BF8u, &callEntry<&f304BF8<kamite::native::RealEnv>>},
    {"func_00304C48", 0x304C48u, &callEntry<&f304C48<kamite::native::RealEnv>>},
    {"func_00304D48", 0x304D48u, &callEntry<&f304D48<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4FCF8_304D70", 0x304D70u, &callEntry<&f304D70<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4FC98_304DB0", 0x304DB0u, &callEntry<&f304DB0<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4FC38_304DF0", 0x304DF0u, &callEntry<&f304DF0<kamite::native::RealEnv>>},
    {"GetSingletonD007865A8_304E38", 0x304E38u, &callEntry<&f304E38<kamite::native::RealEnv>>},
    {"espEmitter01__tf", 0x304ED0u, &callEntry<&f304ED0<kamite::native::RealEnv>>},
    {"espEmitter01__dtor", 0x304F58u, &callEntry<&f304F58<kamite::native::RealEnv>>},
    {"func_00304F80", 0x304F80u, &callEntry<&f304F80<kamite::native::RealEnv>>},
    {"espEmitter02__tf", 0x305148u, &callEntry<&f305148<kamite::native::RealEnv>>},
    {"InitObjVtableFC98_3051D8", 0x3051D8u, &callEntry<&f3051D8<kamite::native::RealEnv>>},
    {"espEmitter03__tf", 0x305200u, &callEntry<&f305200<kamite::native::RealEnv>>},
    {"InitObjVtableFC38_305290", 0x305290u, &callEntry<&f305290<kamite::native::RealEnv>>},
    {"InitObjVtableFDF8_3052C0", 0x3052C0u, &callEntry<&f3052C0<kamite::native::RealEnv>>},
    {"func_003052E8", 0x3052E8u, &callEntry<&f3052E8<kamite::native::RealEnv>>},
    {"espFF__tf", 0x305308u, &callEntry<&f305308<kamite::native::RealEnv>>},
    {"func_00305358", 0x305358u, &callEntry<&f305358<kamite::native::RealEnv>>},
    {"getEffTypeString", 0x3053C0u, &callEntry<&f3053C0<kamite::native::RealEnv>>},
    {"espSys_effDataRegist", 0x305758u, &callEntry<&f305758<kamite::native::RealEnv>>},
    {"espSys_effDataRelease", 0x305778u, &callEntry<&f305778<kamite::native::RealEnv>>},
    {"func_003057A0", 0x3057A0u, &loopEntry<&f3057A0<kamite::native::RealEnv>>},
    {"func_003057D0", 0x3057D0u, &callEntry<&f3057D0<kamite::native::RealEnv>>},
    {"func_00305858", 0x305858u, &callEntry<&f305858<kamite::native::RealEnv>>},
    {"func_003058D8", 0x3058D8u, &loopEntry<&f3058D8<kamite::native::RealEnv>>},
    {"func_00305908", 0x305908u, &callEntry<&f305908<kamite::native::RealEnv>>},
    {"FindAndForwardEntry_3059A8", 0x3059A8u, &callEntry<&f3059A8<kamite::native::RealEnv>>},
    {"espSys__ctor", 0x305A18u, &leafEntry<&f305A18<kamite::native::RealEnv>>},
    {"espSys__dtor", 0x305A38u, &callEntry<&f305A38<kamite::native::RealEnv>>},
    {"func_00305A68", 0x305A68u, &callEntry<&f305A68<kamite::native::RealEnv>>},
    {"func_00305B90", 0x305B90u, &callEntry<&f305B90<kamite::native::RealEnv>>},
    {"func_00305BC0", 0x305BC0u, &leafEntry<&f305BC0<kamite::native::RealEnv>>},
    {"espSys_sstClearSetFlag", 0x305BE0u, &callEntry<&f305BE0<kamite::native::RealEnv>>},
    {"func_00305C10", 0x305C10u, &leafEntry<&f305C10<kamite::native::RealEnv>>},
    {"func_00305C18", 0x305C18u, &leafEntry<&f305C18<kamite::native::RealEnv>>},
    {"func_00305C20", 0x305C20u, &callEntry<&f305C20<kamite::native::RealEnv>>},
    {"func_00305E88", 0x305E88u, &callEntry<&f305E88<kamite::native::RealEnv>>},
    {"func_00305F58", 0x305F58u, &callEntry<&f305F58<kamite::native::RealEnv>>},
    {"func_00305FB0", 0x305FB0u, &loopEntry<&f305FB0<kamite::native::RealEnv>>},
    {"func_00306030", 0x306030u, &callEntry<&f306030<kamite::native::RealEnv>>},
    {"espSys_getEffT32Addr", 0x3060B0u, &callEntry<&f3060B0<kamite::native::RealEnv>>},
    {"func_00306140", 0x306140u, &callEntry<&f306140<kamite::native::RealEnv>>},
    {"KillEffect_306168", 0x306168u, &callEntry<&f306168<kamite::native::RealEnv>>},
    {"KillEffect", 0x306200u, &callEntry<&f306200<kamite::native::RealEnv>>},
    {"Effect_killByMode", 0x3062A8u, &callEntry<&f3062A8<kamite::native::RealEnv>>},
    {"Effect_killByModeB", 0x306330u, &callEntry<&f306330<kamite::native::RealEnv>>},
    {"KillEffectWithFlag", 0x3063B8u, &callEntry<&f3063B8<kamite::native::RealEnv>>},
    {"VanishEffect", 0x306470u, &callEntry<&f306470<kamite::native::RealEnv>>},
    {"SetEffect", 0x306528u, &callEntry<&f306528<kamite::native::RealEnv>>},
    {"func_003066D0", 0x3066D0u, &callEntry<&f3066D0<kamite::native::RealEnv>>},
    {"SetEffectPos", 0x306838u, &callEntry<&f306838<kamite::native::RealEnv>>},
    {"SetEffectParts", 0x306900u, &callEntry<&f306900<kamite::native::RealEnv>>},
    {"func_003069A8", 0x3069A8u, &leafEntry<&f3069A8<kamite::native::RealEnv>>},
    {"func_003069E8", 0x3069E8u, &leafEntry<&f3069E8<kamite::native::RealEnv>>},
    {"func_00306A08", 0x306A08u, &callEntry<&f306A08<kamite::native::RealEnv>>},
    {"func_00306A48", 0x306A48u, &leafEntry<&f306A48<kamite::native::RealEnv>>},
    {"func_00306A88", 0x306A88u, &callEntry<&f306A88<kamite::native::RealEnv>>},
    {"func_00306AA8", 0x306AA8u, &loopEntry<&f306AA8<kamite::native::RealEnv>>},
    {"func_00306AF0", 0x306AF0u, &callEntry<&f306AF0<kamite::native::RealEnv>>},
    {"func_00306BB0", 0x306BB0u, &callEntry<&f306BB0<kamite::native::RealEnv>>},
    {"func_00306C78", 0x306C78u, &callEntry<&f306C78<kamite::native::RealEnv>>},
    {"func_00306CC8", 0x306CC8u, &callEntry<&f306CC8<kamite::native::RealEnv>>},
    {"func_00306D10", 0x306D10u, &leafEntry<&f306D10<kamite::native::RealEnv>>},
    {"espMemPool_reset", 0x306D18u, &callEntry<&f306D18<kamite::native::RealEnv>>},
    {"func_00306E38", 0x306E38u, &callEntry<&f306E38<kamite::native::RealEnv>>},
    {"func_00306ED8", 0x306ED8u, &leafEntry<&f306ED8<kamite::native::RealEnv>>},
    {"func_00306F10", 0x306F10u, &callEntry<&f306F10<kamite::native::RealEnv>>},
    {"func_00306F88", 0x306F88u, &loopEntry<&f306F88<kamite::native::RealEnv>>},
    {"func_00306FC0", 0x306FC0u, &leafEntry<&f306FC0<kamite::native::RealEnv>>},
    {"func_00306FF8", 0x306FF8u, &callEntry<&f306FF8<kamite::native::RealEnv>>},
    {"func_00307060", 0x307060u, &callEntry<&f307060<kamite::native::RealEnv>>},
    {"func_00307118", 0x307118u, &leafEntry<&f307118<kamite::native::RealEnv>>},
    {"func_00307140", 0x307140u, &callEntry<&f307140<kamite::native::RealEnv>>},
    {"GetOrInit_460D98_3071A0", 0x3071A0u, &callEntry<&f3071A0<kamite::native::RealEnv>>},
    {"Forward307140_3071E8", 0x3071E8u, &callEntry<&f3071E8<kamite::native::RealEnv>>},
    {"classFADE_start", 0x307208u, &callEntry<&f307208<kamite::native::RealEnv>>},
    {"func_00307388", 0x307388u, &callEntry<&f307388<kamite::native::RealEnv>>},
    {"classFADE_kill", 0x3076E0u, &leafEntry<&f3076E0<kamite::native::RealEnv>>},
    {"classFADE_status", 0x307718u, &leafEntry<&f307718<kamite::native::RealEnv>>},
    {"classFADE_setOt", 0x307760u, &leafEntry<&f307760<kamite::native::RealEnv>>},
    {"func_003077B0", 0x3077B0u, &leafEntry<&f3077B0<kamite::native::RealEnv>>},
    {"func_003077E8", 0x3077E8u, &callEntry<&f3077E8<kamite::native::RealEnv>>},
    {"func_00307840", 0x307840u, &leafEntry<&f307840<kamite::native::RealEnv>>},
    {"func_00307878", 0x307878u, &leafEntry<&f307878<kamite::native::RealEnv>>},
    {"func_003078E0", 0x3078E0u, &leafEntry<&f3078E0<kamite::native::RealEnv>>},
    {"FileNameFromObjId", 0x307918u, &leafEntry<&f307918<kamite::native::RealEnv>>},
    {"func_003079C8", 0x3079C8u, &leafEntry<&f3079C8<kamite::native::RealEnv>>},
    {"func_00307A40", 0x307A40u, &callEntry<&f307A40<kamite::native::RealEnv>>},
    {"func_00307A60", 0x307A60u, &callEntry<&f307A60<kamite::native::RealEnv>>},
    {"func_00307B28", 0x307B28u, &callEntry<&f307B28<kamite::native::RealEnv>>},
    {"func_003089F0", 0x3089F0u, &loopEntry<&f3089F0<kamite::native::RealEnv>>},
    {"HideModelMgr_ResetHiddenModels", 0x308A38u, &callEntry<&f308A38<kamite::native::RealEnv>>},
    {"func_00308BC0", 0x308BC0u, &callEntry<&f308BC0<kamite::native::RealEnv>>},
    {"HideModelMgr_ClearHiddenModelList", 0x308D40u, &loopEntry<&f308D40<kamite::native::RealEnv>>},
    {"func_00308D68", 0x308D68u, &loopEntry<&f308D68<kamite::native::RealEnv>>},
    {"func_00308DA8", 0x308DA8u, &callEntry<&f308DA8<kamite::native::RealEnv>>},
    {"func_00308EE8", 0x308EE8u, &leafEntry<&f308EE8<kamite::native::RealEnv>>},
    {"Forward308EE8_308EF8", 0x308EF8u, &callEntry<&f308EF8<kamite::native::RealEnv>>},
    {"cIDParam", 0x308F18u, &callEntry<&f308F18<kamite::native::RealEnv>>},
    {"cIDParam_initialize", 0x308F40u, &callEntry<&f308F40<kamite::native::RealEnv>>},
    {"func_00309000", 0x309000u, &callEntry<&f309000<kamite::native::RealEnv>>},
    {"Setup_00309028_309028", 0x309028u, &callEntry<&f309028<kamite::native::RealEnv>>},
    {"func_003090F8", 0x3090F8u, &callEntry<&f3090F8<kamite::native::RealEnv>>},
    {"func_003092E0", 0x3092E0u, &callEntry<&f3092E0<kamite::native::RealEnv>>},
    {"func_00309568", 0x309568u, &callEntry<&f309568<kamite::native::RealEnv>>},
    {"func_003099D8", 0x3099D8u, &callEntry<&f3099D8<kamite::native::RealEnv>>},
    {"Tim2CalcBufWidth", 0x309C30u, &leafEntry<&f309C30<kamite::native::RealEnv>>},
    {"Tim2CalcBufSize", 0x309CA0u, &leafEntry<&f309CA0<kamite::native::RealEnv>>},
    {"getLog2", 0x309D40u, &loopEntry<&f309D40<kamite::native::RealEnv>>},
    {"func_00309D88", 0x309D88u, &callEntry<&f309D88<kamite::native::RealEnv>>},
    {"func_0030A200", 0x30A200u, &callEntry<&f30A200<kamite::native::RealEnv>>},
    {"func_0030A298", 0x30A298u, &leafEntry<&f30A298<kamite::native::RealEnv>>},
    {"sceVu0ApplyMatrix", 0x30A2B0u, &leafEntry<&f30A2B0<kamite::native::RealEnv>>},
    {"sceVu0OuterProduct", 0x30A328u, &leafEntry<&f30A328<kamite::native::RealEnv>>},
    {"sceVu0InnerProduct", 0x30A348u, &leafEntry<&f30A348<kamite::native::RealEnv>>},
    {"sceVu0Normalize", 0x30A370u, &leafEntry<&f30A370<kamite::native::RealEnv>>},
    {"sceVu0DivVector", 0x30A468u, &leafEntry<&f30A468<kamite::native::RealEnv>>},
    {"sceVu0AddVector", 0x30A4A0u, &leafEntry<&f30A4A0<kamite::native::RealEnv>>},
    {"sceVu0SubVector", 0x30A4B8u, &leafEntry<&f30A4B8<kamite::native::RealEnv>>},
    {"sceVu0MulVector", 0x30A4D0u, &leafEntry<&f30A4D0<kamite::native::RealEnv>>},
    {"sceVu0ScaleVector", 0x30A4E8u, &leafEntry<&f30A4E8<kamite::native::RealEnv>>},
    {"sceVu0FTOI4Vector", 0x30A570u, &leafEntry<&f30A570<kamite::native::RealEnv>>},
    {"sceVu0UnitMatrix", 0x30A5A0u, &leafEntry<&f30A5A0<kamite::native::RealEnv>>},
    {"sceVu0RotMatrix", 0x30A870u, &callEntry<&f30A870<kamite::native::RealEnv>>},
    {"sceVu0CameraMatrix", 0x30A8C8u, &callEntry<&f30A8C8<kamite::native::RealEnv>>},
    {"sceVu0NormalLightMatrix", 0x30A978u, &callEntry<&f30A978<kamite::native::RealEnv>>},
    {"func_0030AA40", 0x30AA40u, &callEntry<&f30AA40<kamite::native::RealEnv>>},
    {"sceVu0RotTransPers", 0x30AB48u, &leafEntry<&f30AB48<kamite::native::RealEnv>>},
    {"sceVu0ScaleVectorXYZ", 0x30ABA0u, &leafEntry<&f30ABA0<kamite::native::RealEnv>>},
    {"func_0030AC38", 0x30AC38u, &leafEntry<&f30AC38<kamite::native::RealEnv>>},
    {"func_0030B090", 0x30B090u, &leafEntry<&f30B090<kamite::native::RealEnv>>},
    {"func_0030B298", 0x30B298u, &callEntry<&f30B298<kamite::native::RealEnv>>},
    {"func_0030B420", 0x30B420u, &callEntry<&f30B420<kamite::native::RealEnv>>},
    {"func_0030B698", 0x30B698u, &callEntry<&f30B698<kamite::native::RealEnv>>},
    {"func_0030B728", 0x30B728u, &callEntry<&f30B728<kamite::native::RealEnv>>},
    {"func_0030CAA0", 0x30CAA0u, &callEntry<&f30CAA0<kamite::native::RealEnv>>},
    {"func_0030CB30", 0x30CB30u, &callEntry<&f30CB30<kamite::native::RealEnv>>},
    {"func_0030CF10", 0x30CF10u, &callEntry<&f30CF10<kamite::native::RealEnv>>},
    {"SetEventFrame", 0x30D168u, &leafEntry<&f30D168<kamite::native::RealEnv>>},
    {"func_0030D1F8", 0x30D1F8u, &callEntry<&f30D1F8<kamite::native::RealEnv>>},
    {"func_0030D258", 0x30D258u, &callEntry<&f30D258<kamite::native::RealEnv>>},
    {"func_0030D8E0", 0x30D8E0u, &callEntry<&f30D8E0<kamite::native::RealEnv>>},
    {"func_0030DAD8", 0x30DAD8u, &callEntry<&f30DAD8<kamite::native::RealEnv>>},
    {"Obj30E0_NoOp_E538", 0x30E538u, &leafEntry<&f30E538<kamite::native::RealEnv>>},
    {"Obj30E0_NoOp_E540", 0x30E540u, &leafEntry<&f30E540<kamite::native::RealEnv>>},
    {"Obj30E0_NoOp_E548", 0x30E548u, &leafEntry<&f30E548<kamite::native::RealEnv>>},
    {"Obj30E0_NoOp_E550", 0x30E550u, &leafEntry<&f30E550<kamite::native::RealEnv>>},
    {"Obj30E0_NoOp_E558", 0x30E558u, &leafEntry<&f30E558<kamite::native::RealEnv>>},
    {"func_0030E568", 0x30E568u, &callEntry<&f30E568<kamite::native::RealEnv>>},
    {"func_0030E598", 0x30E598u, &callEntry<&f30E598<kamite::native::RealEnv>>},
    {"Set_bg_mode", 0x30E5C0u, &leafEntry<&f30E5C0<kamite::native::RealEnv>>},
    {"func_0030ECF8", 0x30ECF8u, &callEntry<&f30ECF8<kamite::native::RealEnv>>},
    {"_MemoryAlloc", 0x30EE08u, &callEntry<&f30EE08<kamite::native::RealEnv>>},
    {"func_0030EE68", 0x30EE68u, &callEntry<&f30EE68<kamite::native::RealEnv>>},
    {"func_0030EEC8", 0x30EEC8u, &callEntry<&f30EEC8<kamite::native::RealEnv>>},
    {"Move", 0x30EEE8u, &callEntry<&f30EEE8<kamite::native::RealEnv>>},
    {"MoveObj", 0x30F090u, &callEntry<&f30F090<kamite::native::RealEnv>>},
    {"MoveEffect", 0x30F228u, &callEntry<&f30F228<kamite::native::RealEnv>>},
    {"func_0030F2B0", 0x30F2B0u, &loopEntry<&f30F2B0<kamite::native::RealEnv>>},
    {"func_0030F348", 0x30F348u, &callEntry<&f30F348<kamite::native::RealEnv>>},
    {"func_0030F518", 0x30F518u, &callEntry<&f30F518<kamite::native::RealEnv>>},
    {"__builtin_new", 0x30F550u, &callEntry<&f30F550<kamite::native::RealEnv>>},
    {"__builtin_vec_new", 0x30F578u, &callEntry<&f30F578<kamite::native::RealEnv>>},
    {"__builtin_delete", 0x30F5A0u, &callEntry<&f30F5A0<kamite::native::RealEnv>>},
    {"__builtin_vec_delete", 0x30F5C8u, &callEntry<&f30F5C8<kamite::native::RealEnv>>},
    {"func_0030F5F0", 0x30F5F0u, &callEntry<&f30F5F0<kamite::native::RealEnv>>},
    {"ObjTrans", 0x30F650u, &callEntry<&f30F650<kamite::native::RealEnv>>},
    {"func_0030F8B0", 0x30F8B0u, &callEntry<&f30F8B0<kamite::native::RealEnv>>},
    {"func_0030FB20", 0x30FB20u, &callEntry<&f30FB20<kamite::native::RealEnv>>},
    {"func_0030FB70", 0x30FB70u, &leafEntry<&f30FB70<kamite::native::RealEnv>>},
    {"func_0030FCC0", 0x30FCC0u, &callEntry<&f30FCC0<kamite::native::RealEnv>>},
    {"func_0030FE68", 0x30FE68u, &callEntry<&f30FE68<kamite::native::RealEnv>>},
};
}
