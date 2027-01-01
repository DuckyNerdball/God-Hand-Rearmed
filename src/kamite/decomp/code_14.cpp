// Written by tools/decomp (decomp.h): the decomp's C at 0x140000 to 0x14FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- edits/140638.c

// func_00140638
template <class Env>
bool f140638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint64_t w{};
    int32_t b{};
    uint8_t t1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t i_2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self_3{};
    int32_t i_3{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0xA0u)) == 0x0u)
    {
        goto done;
    }
    w = static_cast<uint64_t>(c.s32(0x747A24u));
    b = 3;
    {
        if (static_cast<uint32_t>(b) >= 0x20u)
        {
            t1 = 0u;
            goto end1;
        }
        t1 = static_cast<uint8_t>(((w >> (static_cast<uint32_t>(b) & 63u)) & UINT64_C(0x1)));
        goto end1;
    }
end1:;
    if (t1 != 0)
    {
        goto done;
    }
    if ((static_cast<uint32_t>(c.s32(0x747A2Cu)) & 0x80000000u) != 0)
    {
        goto done;
    }
    if ((c.u32((self + 0x90u)) & 0x80000000u) == 0u)
    {
        goto done;
    }
    c.call(0x1FC708u, 0x14069Cu, {I(0x569B70u)}); // cCoreSave_getStateBit0
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        t4 = static_cast<int32_t>(i) < static_cast<int32_t>(c.u8((self + 0x358u)));
        if (t4 != 0)
        {
            self_2 = self;
            i_2 = static_cast<int32_t>(i);
            {
                t3 = c.u32(((self_2 + static_cast<uint32_t>(i_2) * 4u) + 0x35Cu));
                goto end2;
            }
        end2:;
            t4 = t3 != 0x0u;
        }
        if (!(t4 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_3 = self;
            i_3 = static_cast<int32_t>(i);
            {
                t5 = c.u32(((self_3 + static_cast<uint32_t>(i_3) * 4u) + 0x35Cu));
                goto end4;
            }
        end4:;
            c.call(0x2AAC28u, 0x1406CCu, {I(t5)}); // cIDBase_trans
            km_middle_boss_drawn(c, self, static_cast<int32_t>(i));
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.call(0x2AAC28u, 0x1406FCu, {I(self)}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/00140718.c

// func_00140718
template <class Env>
bool f140718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    int32_t sel{};
    int32_t force{};
    int32_t i{};
    int32_t n{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t4{};
    uint32_t t5{};
    m = static_cast<uint32_t>(c.arg(0));
    sel = static_cast<int32_t>(c.arg(1));
    force = static_cast<int32_t>(c.arg(2));
    if (((static_cast<int32_t>(c.s8((m + 0x384u))) != 0) && (force == 0)))
    {
        goto done;
    }
    c.put8((m + 0x384u), static_cast<int8_t>(add(static_cast<int32_t>(c.s8((m + 0x384u))), 10)));
    n = 1;
    c.put32((m + 0x35Cu), ((m + static_cast<uint32_t>(sel) * 80u) + 0xC0u));
    c.call(0x2AA410u, 0x14078Cu, {I(((m + static_cast<uint32_t>(sel) * 80u) + 0xC0u)), I(0)}); // cIDBase_getIDWork
    t1 = static_cast<uint32_t>(c.v0());
    c.put8((t1 + 0x4Fu), 0x80u);
    i = (sub(sel, 1));
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = n;
            n = add(t2, 1);
            c.put32(((m + static_cast<uint32_t>(t2) * 4u) + 0x35Cu), ((m + static_cast<uint32_t>(i) * 80u) + 0xC0u));
            c.call(0x2AA410u, 0x1407C4u, {I(((m + static_cast<uint32_t>(i) * 80u) + 0xC0u)), I(0)}); // cIDBase_getIDWork
            t3 = static_cast<uint32_t>(c.v0());
            c.put8((t3 + 0x4Fu), 0x20u);
        }
        i = sub(i, 1);
    }
    i = (add(sel, 1));
    once1 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u8((m + 0x358u))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t4 = n;
            n = add(t4, 1);
            c.put32(((m + static_cast<uint32_t>(t4) * 4u) + 0x35Cu), ((m + static_cast<uint32_t>(i) * 80u) + 0xC0u));
            c.call(0x2AA410u, 0x14081Cu, {I(((m + static_cast<uint32_t>(i) * 80u) + 0xC0u)), I(0)}); // cIDBase_getIDWork
            t5 = static_cast<uint32_t>(c.v0());
            c.put8((t5 + 0x4Fu), 0x20u);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- ntb/src/cCockMiddleBoss.cpp

// func_00140860
template <class Env>
bool f140860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t isDead{};
    uint32_t pEm{};
    int32_t t1{};
    uint32_t pEm_2{};
    int32_t t2{};
    int32_t t3{};
    uint8_t t4{};
    uint8_t t5{};
    int32_t t6{};
    uint32_t flag{};
    uint8_t t7{};
    uint8_t t8{};
    int32_t t9{};
    uint16_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t10{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < static_cast<int32_t>(c.u8((self + 0x358u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32(((self + i * 4u) + 0x250u));
            {
                t1 = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            }
            t3 = t1 >= 512;
            if (t3 != 0)
            {
                pEm_2 = c.u32(((self + i * 4u) + 0x250u));
                {
                    t2 = static_cast<int32_t>(c.u16((pEm_2 + 0x2FEu)));
                }
                t3 = t2 < 768;
            }
            if ((t3 != 0))
            {
                c.call(0x28FB38u, 0x1408ECu, {I(c.u32(((self + i * 4u) + 0x250u)))}); // checkDeadFlag__7cEmBase
                t4 = static_cast<uint8_t>(c.v0());
                t6 = t4 != 0;
                if (t6 == 0)
                {
                    {
                        t5 = static_cast<uint8_t>((c.u32(0x747A84u) & 0x20000000u) != 0u);
                    }
                    t6 = t5 != 0;
                }
                if ((t6 != 0))
                {
                    isDead = 1;
                }
                else
                {
                    goto cont1;
                }
            }
            else
            {
                flag = c.u32((c.u32(((self + i * 4u) + 0x250u)) + 0x5B0u));
                {
                    t7 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
                }
                t9 = static_cast<int32_t>(t7) == 1;
                if (t9 == 0)
                {
                    {
                        t8 = static_cast<uint8_t>((c.u32(0x747A84u) & 0x20000000u) != 0u);
                    }
                    t9 = t8 != 0;
                }
                if ((t9 != 0))
                {
                    isDead = 1;
                }
                else
                {
                    goto cont1;
                }
            }
            if (isDead == 1)
            {
                c.call(0x2ABA78u, 0x140960u, {I(((self + i * 80u) + 0xC0u))}); // resetAnim__7cIDBase
                c.put32(((self + i * 4u) + 0x250u), 0x0u);
                c.putF(((self + i * 4u) + 0x2C0u), 1.0f);
                c.putF(((self + i * 4u) + 0x2D4u), 1.0f);
                c.putF(((self + i * 4u) + 0x2E8u), 1.0f);
                c.put16(((self + i * 2u) + 0x2FCu), 0u);
                c.put32(((self + i * 4u) + 0x370u), 0x0u);
                c.put32(((self + i * 4u) + 0xA8u), 0);
                j = i;
                once1 = 0u;
                for (;;)
                {
                    if (!(static_cast<int32_t>(j) < static_cast<int32_t>(c.u8((self + 0x358u))))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        if (static_cast<int32_t>(j) != (sub(static_cast<int32_t>(c.u8((self + 0x358u))), 1)))
                        {
                            c.put32(((self + j * 4u) + 0x250u), c.u32(((self + static_cast<uint32_t>((add(static_cast<int32_t>(j), 1))) * 4u) + 0x250u)));
                            c.putF(((self + j * 4u) + 0x2C0u), c.f32(((self + static_cast<uint32_t>((add(static_cast<int32_t>(j), 1))) * 4u) + 0x2C0u)));
                            c.putF(((self + j * 4u) + 0x2D4u), c.f32(((self + static_cast<uint32_t>((add(static_cast<int32_t>(j), 1))) * 4u) + 0x2D4u)));
                            c.putF(((self + j * 4u) + 0x2E8u), c.f32(((self + static_cast<uint32_t>((add(static_cast<int32_t>(j), 1))) * 4u) + 0x2E8u)));
                            c.put16(((self + j * 2u) + 0x2FCu), c.u16(((self + static_cast<uint32_t>((add(static_cast<int32_t>(j), 1))) * 2u) + 0x2FCu)));
                            c.put32(((self + j * 4u) + 0x370u), c.u32(((self + static_cast<uint32_t>((add(static_cast<int32_t>(j), 1))) * 4u) + 0x370u)));
                            t10 = (self + j * 16u);
                            c.copy((t10 + 0x308u), ((self + static_cast<uint32_t>((add(static_cast<int32_t>(j), 1))) * 16u) + 0x308u), 0x10u);
                            c.put32(((self + j * 4u) + 0xA8u), c.s32(((self + static_cast<uint32_t>((add(static_cast<int32_t>(j), 1))) * 4u) + 0xA8u)));
                            self_2 = ((self + j * 16u) + 0x270u);
                            o = ((self + static_cast<uint32_t>((add(static_cast<int32_t>(j), 1))) * 16u) + 0x270u);
                            {
                                if (self_2 != o)
                                {
                                    c.putF(self_2, c.f32(o));
                                    c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                                    c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
                                }
                                t11 = self_2;
                            }
                        }
                        else
                        {
                            c.call(0x140718u, 0x140ADCu, {I(self), I(0), I(1)}); // setFront__15cCockMiddleBossii
                        }
                    }
                    j = static_cast<uint16_t>(j + 1);
                }
                c.put8((self + 0x358u), static_cast<uint8_t>(c.u8((self + 0x358u)) - 1));
                i = static_cast<uint16_t>(i - 1);
            }
        }
        cont1:;
        i = static_cast<uint16_t>(i + 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0013cfb0.c

// SetField80AddrAndForwardAlt_140B58
template <class Env>
bool f140B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x80u), static_cast<int32_t>(0x41DCC8u));
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x140B7Cu, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockMiddleBoss__tf
template <class Env>
bool f140B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785658u;
    if (c.s32(p) == 0)
    {
        c.call(0x13C758u, 0x140BACu, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x140BC4u, {I(p), I(0x41E580u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013e6e0.c

// DispMgr_registerSub
template <class Env>
bool f140BF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mgr{};
    uint32_t sub_{};
    int32_t kind{};
    int32_t no{};
    int32_t t1{};
    int32_t result{};
    mgr = static_cast<uint32_t>(c.arg(0));
    sub_ = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    c.call(0x140C58u, 0x140C14u, {I(mgr)}); // FindFreeSlotIndex_140C58
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no < 0)
    {
        result = 0;
        goto done;
    }
    c.put32(((mgr + static_cast<uint32_t>(no) * 12u) + 0x22F4u), sub_);
    c.put32(((mgr + static_cast<uint32_t>(no) * 12u) + 0x22F0u), kind);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00102ee0.c

// FindFreeSlotIndex_140C58
template <class Env>
bool f140C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v1 = 0;
    a0 = a0 + static_cast<uint32_t>(0x22F4);
    for (;;)
    {
        {
            if (c.s32(a0) == 0)
            {
                result = v1;
                goto done;
            }
            v1 = add(v1, 1);
            if (v1 >= 17)
            {
                result = (-1);
                goto done;
            }
            a0 = a0 + static_cast<uint32_t>(12);
        }
        c.loop();
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00140c88.c

// DispMgr_reset
template <class Env>
bool f140C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t po{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t o{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x140CB4u, {I((self + 0x22F0u)), I(0), I(204)}); // func_003A52F0
    po = (self + 0x22F4u);
    c.call(0x140BF0u, 0x140CC8u, {I(self), I((self + 0x6E0u)), I(1)}); // DispMgr_registerSub
    c.call(0x140BF0u, 0x140CD8u, {I(self), I((self + 0x460u)), I(3)}); // DispMgr_registerSub
    c.call(0x140BF0u, 0x140CE8u, {I(self), I((self + 0xEA0u)), I(6)}); // DispMgr_registerSub
    c.call(0x140BF0u, 0x140CF8u, {I(self), I((self + 0xCC0u)), I(4)}); // DispMgr_registerSub
    c.call(0x140BF0u, 0x140D08u, {I(self), I((self + 0x1380u)), I(7)}); // DispMgr_registerSub
    c.call(0x140BF0u, 0x140D18u, {I(self), I((self + 0x1470u)), I(8)}); // DispMgr_registerSub
    c.call(0x140BF0u, 0x140D28u, {I(self), I((self + 0x1520u)), I(14)}); // DispMgr_registerSub
    c.call(0x140BF0u, 0x140D38u, {I(self), I((self + 0x15C0u)), I(9)}); // DispMgr_registerSub
    c.call(0x140BF0u, 0x140D48u, {I(self), I((self + 0x1CB0u)), I(15)}); // DispMgr_registerSub
    c.call(0x140BF0u, 0x140D58u, {I(self), I((self + 0x1910u)), I(16)}); // DispMgr_registerSub
    c.call(0x140BF0u, 0x140D68u, {I(self), I((self + 0x1AE0u)), I(17)}); // DispMgr_registerSub
    c.call(0x13D3C0u, 0x140D70u, {I(self)}); // SetupFields10And14_13D3C0
    c.call(0x13ECF0u, 0x140D78u, {I((self + 0x3A0u))}); // func_0013ECF0
    c.call(0x13C808u, 0x140D80u, {I((self + 0x1DC0u))}); // Obj0000_Clear_Fields_94_9C_13C808
    c.call(0x13F2F8u, 0x140D88u, {I((self + 0x1E90u))}); // ClearFields_A0_250_358_13F2F8
    c.call(0x13E7D8u, 0x140D90u, {I((self + 0x2220u))}); // ClearFields94And9C_13E7D8
    c.call(0x147018u, 0x140D98u, {I((self + 0x1A20u))}); // ClearFields_B0_AC_147018
    i = 16;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            o = c.u32(po);
            if (o != 0x0u)
            {
                c.callAt(c.u32((c.u32((o + 0x80u)) + 0x14u)), 0x140DB8u, {I((o + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((o + 0x80u)) + 0x10u))))))});
            }
            po = (po + 0xCu);
        }
        i = sub(i, 1);
    }
    c.put8((self + 0x23BCu), 0u);
done:
    return c.leave();
}

// ---- src/cod/0013bcc0.c

// cHookList_callAll
template <class Env>
bool f140DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rec{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t obj{};
    self = static_cast<uint32_t>(c.arg(0));
    rec = (self + 0x22F4u);
    i = 16;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            obj = c.u32(rec);
            if (obj != 0x0u)
            {
                c.callAt(c.u32((c.u32((obj + 0x80u)) + 0x1Cu)), 0x140E20u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj + 0x80u)) + 0x18u))))))});
            }
        }
        i = sub(i, 1);
        rec = rec + 12u;
    }
    c.put8((self + 0x23BCu), 0u);
    c.call(0x1415E8u, 0x140E3Cu, {I(self), I(0)}); // func_001415E8
done:
    return c.leave();
}

// ---- src/cod/00140e58.c

// func_00140E58
template <class Env>
bool f140E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t stop{};
    uint32_t flags{};
    uint32_t mask{};
    uint8_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t e{};
    uint32_t self_2{};
    uint8_t on{};
    uint32_t self_3{};
    uint8_t t2{};
    uint32_t self_4{};
    uint32_t t3{};
    uint32_t self_5{};
    uint8_t t4{};
    uint32_t self_6{};
    int32_t t5{};
    int32_t t6{};
    uint32_t self_7{};
    uint8_t t7{};
    uint32_t self_8{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t self_9{};
    int32_t bit{};
    uint32_t self_10{};
    uint8_t t10{};
    uint32_t self_11{};
    uint32_t t11{};
    uint32_t self_12{};
    uint8_t t12{};
    uint32_t self_13{};
    int32_t t13{};
    int32_t t14{};
    uint32_t self_14{};
    int32_t bit_2{};
    uint32_t self_15{};
    uint8_t t15{};
    uint32_t self_16{};
    uint32_t t16{};
    uint32_t self_17{};
    int32_t bit_3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x747A2Cu) < 0)
    {
        goto done;
    }
    flags = static_cast<uint32_t>(c.s32(0x747A78u));
    mask = 0x40000u;
    {
        t1 = static_cast<uint8_t>(static_cast<int32_t>((flags & mask) != 0u));
        goto end1;
    }
end1:;
    stop = static_cast<uint64_t>(t1);
    if (!(stop != 0))
    {
        if (!((c.s32(0x747A84u) & 0x4000) != 0))
        {
            c.call(0x1415E0u, 0x140EB8u, {I(self)}); // NoOp_1415E0
        }
        c.call(0x13C950u, 0x140ECCu, {I((self + 0x1DC0u))}); // func_0013C950
        c.call(0x13F5D0u, 0x140EDCu, {I((self + 0x1E90u))}); // func_0013F5D0
        c.call(0x13E970u, 0x140EE4u, {I((self + 0x2220u))}); // func_0013E970
        c.call(0x1471F0u, 0x140EECu, {I((self + 0x1A20u))}); // func_001471F0
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 17)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                e = c.u32(((self + static_cast<uint32_t>(i) * 12u) + 0x22F4u));
                if (((e != 0x0u) && (static_cast<int32_t>(c.u8((e + 0x77u))) == 0)))
                {
                    c.callAt(c.u32((c.u32((e + 0x80u)) + 0x24u)), 0x140F18u, {I((e + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((e + 0x80u)) + 0x20u))))))});
                }
            }
            i = add(i, 1);
        }
    }
    else
    {
        self_2 = self;
        on = static_cast<uint8_t>(stop);
        {
            if (on != 0)
            {
                c.call(0x13F1C0u, 0x140F40u, {I((self_2 + 0x1520u))}); // UpdateLinkedFieldsAndMove_13F1C0
            }
        }
    }
    self_3 = self;
    {
        self_4 = (self_3 + 0x1DC0u);
        {
            t3 = c.u32((self_4 + 0x9Cu));
            goto end5;
        }
    end5:;
        if (((t3 != 0x0u) && ((c.u32((self_3 + 0x1E60u)) & 0x20000000u) != 0u)))
        {
            t2 = 1u;
            goto end4;
        }
        t2 = 0u;
        goto end4;
    }
end4:;
    t6 = static_cast<int32_t>(t2) != 0;
    if (t6 == 0)
    {
        self_5 = self;
        {
            self_6 = (self_5 + 0x1E90u);
            {
                t5 = static_cast<int32_t>(c.u8((self_6 + 0x358u)));
                goto end7;
            }
        end7:;
            if (((t5 != 0) && ((c.u32((self_5 + 0x1F20u)) & 0x80000000u) != 0u)))
            {
                t4 = 1u;
                goto end6;
            }
            t4 = 0u;
            goto end6;
        }
    end6:;
        t6 = static_cast<int32_t>(t4) != 0;
    }
    t9 = (t6 != 0);
    if (t9 == 0)
    {
        self_7 = self;
        {
            self_8 = (self_7 + 0x2220u);
            {
                t8 = c.u32((self_8 + 0x9Cu));
                goto end9;
            }
        end9:;
            if (((t8 != 0x0u) && ((c.u32((self_7 + 0x22C0u)) & 0x20000000u) != 0u)))
            {
                t7 = 1u;
                goto end8;
            }
            t7 = 0u;
            goto end8;
        }
    end8:;
        t9 = static_cast<int32_t>(t7) != 0;
    }
    if ((t9 != 0))
    {
        self_9 = (self + 0x1AE0u);
        bit = 2;
        {
            c.put8((self_9 + 0x1C0u), static_cast<int8_t>(static_cast<int32_t>(c.s8((self_9 + 0x1C0u))) | bit));
        }
    }
    self_10 = self;
    {
        self_11 = (self_10 + 0x1DC0u);
        {
            t11 = c.u32((self_11 + 0x9Cu));
            goto end12;
        }
    end12:;
        if (((t11 != 0x0u) && ((c.u32((self_10 + 0x1E60u)) & 0x20000000u) != 0u)))
        {
            t10 = 1u;
            goto end11;
        }
        t10 = 0u;
        goto end11;
    }
end11:;
    t14 = static_cast<int32_t>(t10) != 0;
    if (t14 == 0)
    {
        self_12 = self;
        {
            self_13 = (self_12 + 0x1E90u);
            {
                t13 = static_cast<int32_t>(c.u8((self_13 + 0x358u)));
                goto end14;
            }
        end14:;
            if (((t13 != 0) && ((c.u32((self_12 + 0x1F20u)) & 0x80000000u) != 0u)))
            {
                t12 = 1u;
                goto end13;
            }
            t12 = 0u;
            goto end13;
        }
    end13:;
        t14 = static_cast<int32_t>(t12) != 0;
    }
    if ((t14 != 0))
    {
        self_14 = (self + 0x1CB0u);
        bit_2 = 1;
        {
            c.put8((self_14 + 0x104u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self_14 + 0x104u))) | bit_2));
        }
    }
    else
    {
        self_15 = self;
        {
            self_16 = (self_15 + 0x2220u);
            {
                t16 = c.u32((self_16 + 0x9Cu));
                goto end17;
            }
        end17:;
            if (((t16 != 0x0u) && ((c.u32((self_15 + 0x22C0u)) & 0x20000000u) != 0u)))
            {
                t15 = 1u;
                goto end16;
            }
            t15 = 0u;
            goto end16;
        }
    end16:;
        if (t15 != 0)
        {
            self_17 = (self + 0x1CB0u);
            bit_3 = 2;
            {
                c.put8((self_17 + 0x104u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self_17 + 0x104u))) | bit_3));
            }
        }
    }
    if ((c.s32(0x747A24u) & 0x20000) != 0)
    {
        c.call(0x2C7850u, 0x141088u, {I(c.u32(0x3C2FB0u)), I(6), I(5)}); // Gp_drawGreyScreenQuad
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1415E0
template <class Env>
bool f1415E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/001415e8.c

// func_001415E8
template <class Env>
bool f1415E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t value{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t obj{};
    p = static_cast<uint32_t>(c.arg(0));
    value = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 17)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            obj = c.u32(((p + static_cast<uint32_t>(i) * 12u) + 0x22F4u));
            if (obj != 0x0u)
            {
                c.put8((obj + 0x75u), 1);
                c.put8((obj + 0x76u), static_cast<int8_t>(value));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_141620
template <class Env>
bool f141620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00141628.c

// cPlayer_resetWorkRecords
template <class Env>
bool f141628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    work = static_cast<uint32_t>(c.arg(0));
    c.call(0x13E400u, 0x141640u, {I((work + 0x1910u))}); // ClearField90_13E400
    c.call(0x13C930u, 0x141648u, {I((work + 0x1DC0u))}); // ResetBlendFields_13C930
    c.call(0x13F510u, 0x141650u, {I((work + 0x1E90u))}); // ResetAnimSlotArray_13F510
    c.call(0x13E908u, 0x141658u, {I((work + 0x2220u))}); // IdHolder_releaseAnim
    c.call(0x147188u, 0x141660u, {I((work + 0x1A20u))}); // ClearActiveSlot_147188
    c.call(0x1434A8u, 0x141668u, {I((work + 0x460u))}); // cCockPlBar_initData
done:
    return c.leave();
}

// ---- src/cod/00141678.c

// func_00141678
template <class Env>
bool f141678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t vtable{};
    uint32_t self_5{};
    uint32_t vtable_2{};
    uint32_t part{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_6{};
    uint32_t self_7{};
    uint32_t self_8{};
    uint32_t vtable_3{};
    uint32_t self_9{};
    uint32_t vtable_4{};
    uint32_t self_10{};
    uint32_t self_11{};
    uint32_t self_12{};
    uint32_t vtable_5{};
    uint32_t self_13{};
    uint32_t vtable_6{};
    uint32_t self_14{};
    uint32_t self_15{};
    uint32_t self_16{};
    uint32_t vtable_7{};
    uint32_t self_17{};
    uint32_t vtable_8{};
    uint32_t self_18{};
    uint32_t self_19{};
    uint32_t self_20{};
    uint32_t vtable_9{};
    uint32_t self_21{};
    uint32_t vtable_10{};
    uint32_t self_22{};
    uint32_t self_23{};
    uint32_t self_24{};
    uint32_t vtable_11{};
    uint32_t self_25{};
    uint32_t vtable_12{};
    uint32_t part_2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_26{};
    uint32_t self_27{};
    uint32_t self_28{};
    uint32_t self_29{};
    uint32_t vtable_13{};
    uint32_t self_30{};
    uint32_t vtable_14{};
    uint32_t self_31{};
    uint32_t self_32{};
    uint32_t self_33{};
    uint32_t self_34{};
    uint32_t vtable_15{};
    uint32_t self_35{};
    uint32_t vtable_16{};
    uint32_t self_36{};
    uint32_t self_37{};
    uint32_t self_38{};
    uint32_t vtable_17{};
    uint32_t self_39{};
    uint32_t vtable_18{};
    uint32_t self_40{};
    uint32_t self_41{};
    uint32_t self_42{};
    uint32_t vtable_19{};
    uint32_t self_43{};
    uint32_t vtable_20{};
    uint32_t part_3{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_44{};
    uint32_t self_45{};
    uint32_t self_46{};
    uint32_t vtable_21{};
    uint32_t self_47{};
    uint32_t vtable_22{};
    uint32_t self_48{};
    uint32_t self_49{};
    uint32_t self_50{};
    uint32_t vtable_23{};
    uint32_t self_51{};
    uint32_t vtable_24{};
    uint32_t self_52{};
    uint32_t self_53{};
    uint32_t self_54{};
    uint32_t vtable_25{};
    uint32_t self_55{};
    uint32_t vtable_26{};
    uint32_t self_56{};
    uint32_t self_57{};
    uint32_t self_58{};
    uint32_t vtable_27{};
    uint32_t self_59{};
    uint32_t vtable_28{};
    uint32_t self_60{};
    uint32_t self_61{};
    uint32_t self_62{};
    uint32_t vtable_29{};
    uint32_t self_63{};
    uint32_t vtable_30{};
    uint32_t self_64{};
    uint32_t self_65{};
    uint32_t self_66{};
    uint32_t vtable_31{};
    uint32_t self_67{};
    uint32_t vtable_32{};
    uint32_t part_4{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t part_5{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t self_68{};
    uint32_t self_69{};
    uint32_t self_70{};
    uint32_t self_71{};
    uint32_t vtable_33{};
    uint32_t self_72{};
    uint32_t vtable_34{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = self;
    {
        self_3 = self_2;
        {
            self_4 = self_3;
            vtable = 0x41DCC8u;
            {
                c.put32((self_4 + 0x80u), vtable);
            }
            c.call(0x2A9DC0u, 0x1416C4u, {I(self_3)}); // cIDBase
        }
        self_5 = self_2;
        vtable_2 = 0x41DF60u;
        {
            c.put32((self_5 + 0x80u), vtable_2);
        }
        c.call(0x2A9DC0u, 0x1416D8u, {I((self_2 + 0xD0u))}); // cIDBase
        part = (self_2 + 0x120u);
        i = 4;
        once0 = 0u;
        for (;;)
        {
            if (!(i != (-1))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x2D5D60u, 0x1416E4u, {I(part)}); // CustomIDWork__ctor
                part = part + 124u;
            }
            i = sub(i, 1);
        }
    }
    self_6 = (self + 0x3A0u);
    {
        self_7 = self_6;
        {
            self_8 = self_7;
            vtable_3 = 0x41DCC8u;
            {
                c.put32((self_8 + 0x80u), vtable_3);
            }
            c.call(0x2A9DC0u, 0x141714u, {I(self_7)}); // cIDBase
        }
        self_9 = self_6;
        vtable_4 = 0x41E0F0u;
        {
            c.put32((self_9 + 0x80u), vtable_4);
        }
    }
    self_10 = (self + 0x460u);
    {
        self_11 = self_10;
        {
            self_12 = self_11;
            vtable_5 = 0x41DCC8u;
            {
                c.put32((self_12 + 0x80u), vtable_5);
            }
            c.call(0x2A9DC0u, 0x141744u, {I(self_11)}); // cIDBase
        }
        self_13 = self_10;
        vtable_6 = 0x41E620u;
        {
            c.put32((self_13 + 0x80u), vtable_6);
        }
        c.call(0x2A9DC0u, 0x141768u, {I((self_10 + 0xE0u))}); // cIDBase
        c.call(0x2A9DC0u, 0x141780u, {I((self_10 + 0x190u))}); // cIDBase
        c.call(0x2A9DC0u, 0x141798u, {I((self_10 + 0x210u))}); // cIDBase
    }
    self_14 = (self + 0x6E0u);
    {
        self_15 = self_14;
        {
            self_16 = self_15;
            vtable_7 = 0x41DCC8u;
            {
                c.put32((self_16 + 0x80u), vtable_7);
            }
            c.call(0x2A9DC0u, 0x1417C4u, {I(self_15)}); // cIDBase
        }
        self_17 = self_14;
        vtable_8 = 0x41E6C8u;
        {
            c.put32((self_17 + 0x80u), vtable_8);
        }
        c.call(0x2A9DC0u, 0x1417E8u, {I((self_14 + 0x4B0u))}); // cIDBase
        c.call(0x2A9DC0u, 0x141800u, {I((self_14 + 0x500u))}); // cIDBase
        c.call(0x2A9DC0u, 0x141818u, {I((self_14 + 0x550u))}); // cIDBase
    }
    self_18 = (self + 0xCC0u);
    {
        self_19 = self_18;
        {
            self_20 = self_19;
            vtable_9 = 0x41DCC8u;
            {
                c.put32((self_20 + 0x80u), vtable_9);
            }
            c.call(0x2A9DC0u, 0x14182Cu, {I(self_19)}); // cIDBase
        }
        self_21 = self_18;
        vtable_10 = 0x41DE90u;
        {
            c.put32((self_21 + 0x80u), vtable_10);
        }
        c.call(0x2A9DC0u, 0x141840u, {I((self_18 + 0xA0u))}); // cIDBase
        c.call(0x2A9DC0u, 0x141848u, {I((self_18 + 0xF0u))}); // cIDBase
        c.call(0x2A9DC0u, 0x141850u, {I((self_18 + 0x140u))}); // cIDBase
        c.call(0x2A9DC0u, 0x141858u, {I((self_18 + 0x190u))}); // cIDBase
    }
    self_22 = (self + 0xEA0u);
    {
        self_23 = self_22;
        {
            self_24 = self_23;
            vtable_11 = 0x41DCC8u;
            {
                c.put32((self_24 + 0x80u), vtable_11);
            }
            c.call(0x2A9DC0u, 0x14186Cu, {I(self_23)}); // cIDBase
        }
        self_25 = self_22;
        vtable_12 = 0x41E7F8u;
        {
            c.put32((self_25 + 0x80u), vtable_12);
        }
        part_2 = (self_22 + 0x100u);
        i_2 = 4;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 != (-1))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x2A9DC0u, 0x141884u, {I(part_2)}); // cIDBase
                part_2 = part_2 + 80u;
            }
            i_2 = sub(i_2, 1);
        }
        self_26 = (self_22 + 0x290u);
        {
            c.putQuad(self_26, vf0);
        }
        c.call(0x2A9DC0u, 0x1418A4u, {I((self_22 + 0x430u))}); // cIDBase
        c.call(0x2A9DC0u, 0x1418ACu, {I((self_22 + 0x480u))}); // cIDBase
    }
    self_27 = (self + 0x1380u);
    {
        self_28 = self_27;
        {
            self_29 = self_28;
            vtable_13 = 0x41DCC8u;
            {
                c.put32((self_29 + 0x80u), vtable_13);
            }
            c.call(0x2A9DC0u, 0x1418B8u, {I(self_28)}); // cIDBase
        }
        self_30 = self_27;
        vtable_14 = 0x41DC20u;
        {
            c.put32((self_30 + 0x80u), vtable_14);
        }
        self_31 = (self_27 + 0xA0u);
        {
            c.putQuad(self_31, vf0);
        }
    }
    self_32 = (self + 0x1470u);
    {
        self_33 = self_32;
        {
            self_34 = self_33;
            vtable_15 = 0x41DCC8u;
            {
                c.put32((self_34 + 0x80u), vtable_15);
            }
            c.call(0x2A9DC0u, 0x1418E0u, {I(self_33)}); // cIDBase
        }
        self_35 = self_32;
        vtable_16 = 0x41DC80u;
        {
            c.put32((self_35 + 0x80u), vtable_16);
        }
    }
    self_36 = (self + 0x1520u);
    {
        self_37 = self_36;
        {
            self_38 = self_37;
            vtable_17 = 0x41DCC8u;
            {
                c.put32((self_38 + 0x80u), vtable_17);
            }
            c.call(0x2A9DC0u, 0x1418FCu, {I(self_37)}); // cIDBase
        }
        self_39 = self_36;
        vtable_18 = 0x41E138u;
        {
            c.put32((self_39 + 0x80u), vtable_18);
        }
    }
    self_40 = (self + 0x15C0u);
    {
        self_41 = self_40;
        {
            self_42 = self_41;
            vtable_19 = 0x41DCC8u;
            {
                c.put32((self_42 + 0x80u), vtable_19);
            }
            c.call(0x2A9DC0u, 0x14191Cu, {I(self_41)}); // cIDBase
        }
        self_43 = self_40;
        vtable_20 = 0x41DFB0u;
        {
            c.put32((self_43 + 0x80u), vtable_20);
        }
        part_3 = (self_40 + 0x90u);
        i_3 = 7;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 != (-1))) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.call(0x2A9DC0u, 0x14193Cu, {I(part_3)}); // cIDBase
                part_3 = part_3 + 80u;
            }
            i_3 = sub(i_3, 1);
        }
    }
    self_44 = (self + 0x1910u);
    {
        self_45 = self_44;
        {
            self_46 = self_45;
            vtable_21 = 0x41DCC8u;
            {
                c.put32((self_46 + 0x80u), vtable_21);
            }
            c.call(0x2A9DC0u, 0x141968u, {I(self_45)}); // cIDBase
        }
        self_47 = self_44;
        vtable_22 = 0x41E038u;
        {
            c.put32((self_47 + 0x80u), vtable_22);
        }
        c.call(0x2A9DC0u, 0x141980u, {I((self_44 + 0xB0u))}); // cIDBase
    }
    self_48 = (self + 0x1A20u);
    {
        self_49 = self_48;
        {
            self_50 = self_49;
            vtable_23 = 0x41DCC8u;
            {
                c.put32((self_50 + 0x80u), vtable_23);
            }
            c.call(0x2A9DC0u, 0x141990u, {I(self_49)}); // cIDBase
        }
        self_51 = self_48;
        vtable_24 = 0x41E9B8u;
        {
            c.put32((self_51 + 0x80u), vtable_24);
        }
    }
    self_52 = (self + 0x1AE0u);
    {
        self_53 = self_52;
        {
            self_54 = self_53;
            vtable_25 = 0x41DCC8u;
            {
                c.put32((self_54 + 0x80u), vtable_25);
            }
            c.call(0x2A9DC0u, 0x1419B0u, {I(self_53)}); // cIDBase
        }
        self_55 = self_52;
        vtable_26 = 0x41E668u;
        {
            c.put32((self_55 + 0x80u), vtable_26);
        }
        c.call(0x2A9DC0u, 0x1419C8u, {I((self_52 + 0xB0u))}); // cIDBase
    }
    self_56 = (self + 0x1CB0u);
    {
        self_57 = self_56;
        {
            self_58 = self_57;
            vtable_27 = 0x41DCC8u;
            {
                c.put32((self_58 + 0x80u), vtable_27);
            }
            c.call(0x2A9DC0u, 0x1419D8u, {I(self_57)}); // cIDBase
        }
        self_59 = self_56;
        vtable_28 = 0x41E8C0u;
        {
            c.put32((self_59 + 0x80u), vtable_28);
        }
        c.call(0x2A9DC0u, 0x1419F0u, {I((self_56 + 0xA0u))}); // cIDBase
    }
    self_60 = (self + 0x1DC0u);
    {
        self_61 = self_60;
        {
            self_62 = self_61;
            vtable_29 = 0x41DCC8u;
            {
                c.put32((self_62 + 0x80u), vtable_29);
            }
            c.call(0x2A9DC0u, 0x141A00u, {I(self_61)}); // cIDBase
        }
        self_63 = self_60;
        vtable_30 = 0x41DE48u;
        {
            c.put32((self_63 + 0x80u), vtable_30);
        }
    }
    self_64 = (self + 0x1E90u);
    {
        self_65 = self_64;
        {
            self_66 = self_65;
            vtable_31 = 0x41DCC8u;
            {
                c.put32((self_66 + 0x80u), vtable_31);
            }
            c.call(0x2A9DC0u, 0x141A20u, {I(self_65)}); // cIDBase
        }
        self_67 = self_64;
        vtable_32 = 0x41E548u;
        {
            c.put32((self_67 + 0x80u), vtable_32);
        }
        part_4 = (self_64 + 0xC0u);
        i_4 = 4;
        once3 = 0u;
        for (;;)
        {
            if (!(i_4 != (-1))) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                c.call(0x2A9DC0u, 0x141A3Cu, {I(part_4)}); // cIDBase
                part_4 = part_4 + 80u;
            }
            i_4 = sub(i_4, 1);
        }
        part_5 = (self_64 + 0x270u);
        i_5 = 4;
        once4 = 0u;
        for (;;)
        {
            if (!(i_5 != (-1))) break;
            if (once4 != 0u) c.loop();
            once4 = 1u;
            {
                self_68 = part_5;
                {
                    c.putQuad(self_68, vf0);
                }
                part_5 = part_5 + 16u;
            }
            i_5 = sub(i_5, 1);
        }
    }
    self_69 = (self + 0x2220u);
    {
        self_70 = self_69;
        {
            self_71 = self_70;
            vtable_33 = 0x41DCC8u;
            {
                c.put32((self_71 + 0x80u), vtable_33);
            }
            c.call(0x2A9DC0u, 0x141A84u, {I(self_70)}); // cIDBase
        }
        self_72 = self_69;
        vtable_34 = 0x41E0A0u;
        {
            c.put32((self_72 + 0x80u), vtable_34);
        }
    }
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013cfb0.c

// ForwardIfSentinel_141AC8
template <class Env>
bool f141AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0xFFFF)
    {
        goto done;
    }
    if (a0 == 0)
    {
        goto done;
    }
    c.call(0x141678u, 0x141AECu, {I(0x464080u)}); // func_00141678
done:
    return c.leave();
}

// Forward141AC8_141AF8
template <class Env>
bool f141AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x141AC8u, 0x141B0Cu, {I(1), I(0xFFFF)}); // ForwardIfSentinel_141AC8
done:
    return c.leave();
}

// ---- src/cod/00141b18.c

// cIDScreen4_initialize
template <class Env>
bool f141B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t pc{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x141B54u, {I(self), I(1), I(0)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x141B64u, {I((self + 0xE0u)), I(1), I(12)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x141B74u, {I((self + 0x190u)), I(1), I(1)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x141B84u, {I((self + 0x210u)), I(1), I(20)}); // cIDBase_initialize
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 18)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA3D8u, 0x141B90u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_initIDWork
            c.call(0x2AA410u, 0x141B9Cu, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x98u), t1);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 19)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2AA3D8u, 0x141BE0u, {I((self + 0xE0u)), I(static_cast<int32_t>(i))}); // cIDBase_initIDWork
            c.call(0x2AA410u, 0x141BECu, {I((self + 0xE0u)), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x130u), t2);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    i = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 12)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x2AA3D8u, 0x141C20u, {I((self + 0x190u)), I(static_cast<int32_t>(i))}); // cIDBase_initIDWork
            c.call(0x2AA410u, 0x141C2Cu, {I((self + 0x190u)), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t3 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x1E0u), t3);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.call(0x2ABBE8u, 0x141C58u, {I(self)}); // cIDBase_restartAnim
    c.put8((self + 0x1Cu), 1u);
    pc = (self + 0x210u);
    c.call(0x2ABBE8u, 0x141C64u, {I(pc)}); // cIDBase_restartAnim
    c.put8((pc + 0x1Cu), 1u);
    t4 = c.u32((self + 0xC8u));
    c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) | 1024);
    t5 = c.u32((self + 0xCCu));
    c.put32((t5 + 0x2Cu), c.s32((t5 + 0x2Cu)) | 1024);
    t6 = c.u32((self + 0xD0u));
    c.put32((t6 + 0x2Cu), c.s32((t6 + 0x2Cu)) | 1024);
    t7 = c.u32((self + 0xD4u));
    c.put32((t7 + 0x2Cu), c.s32((t7 + 0x2Cu)) | 1024);
    c.call(0x1FA010u, 0x141CB4u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t8 = static_cast<int32_t>(c.v0());
    c.put16((self + 0x17Cu), static_cast<int16_t>(t8));
    c.put8((self + 0x26Du), 1u);
    c.put8((self + 0x26Cu), 0u);
done:
    return c.leave();
}

// ---- src/cod/00141ce8.c

// cCockPlBar_roomInit
template <class Env>
bool f141CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t n{};
    uint32_t extra{};
    uint32_t gauge{};
    uint32_t frame{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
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
    [[maybe_unused]] uint32_t once0{};
    uint32_t t17{};
    uint32_t t18{};
    float t19{};
    float t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t b{};
    self = static_cast<uint32_t>(c.arg(0));
    extra = (self + 0x210u);
    gauge = (self + 0xE0u);
    frame = (self + 0x190u);
    c.put32((self + 0x90u), 0);
    c.call(0x2ABBE8u, 0x141D30u, {I(self)}); // cIDBase_restartAnim
    c.put8((self + 0x1Cu), 1u);
    c.call(0x2ABBE8u, 0x141D3Cu, {I(extra)}); // cIDBase_restartAnim
    c.put8((extra + 0x1Cu), 1u);
    t1 = c.u32((self + 0xC8u));
    c.put32((t1 + 0x2Cu), c.s32((t1 + 0x2Cu)) | 0x8000000);
    t2 = c.u32((self + 0xCCu));
    c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) | 0x8000000);
    t3 = c.u32((self + 0xD0u));
    c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) | 0x8000000);
    t4 = c.u32((self + 0xD4u));
    c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) | 0x8000000);
    c.call(0x2ABBE8u, 0x141D8Cu, {I(gauge)}); // cIDBase_restartAnim
    c.put8((gauge + 0x1Cu), 1u);
    c.call(0x2ABBE8u, 0x141D98u, {I(frame)}); // cIDBase_restartAnim
    c.put8((frame + 0x1Cu), 0u);
    c.put32((self + 0x180u), 0);
    c.call(0x1FA010u, 0x141DA8u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t5 = static_cast<int32_t>(c.v0());
    c.put16((self + 0x17Cu), static_cast<uint16_t>(t5));
    if (static_cast<int32_t>(c.u16((self + 0x17Cu))) == 4)
    {
        c.put16((self + 0x17Cu), 3u);
    }
    else
    {
        if (static_cast<int32_t>(c.u16((self + 0x17Cu))) == 5)
        {
            c.put16((self + 0x17Cu), 4u);
        }
    }
    c.put16((self + 0x17Cu), static_cast<uint16_t>(c.u16((self + 0x17Cu)) - 1));
    t6 = c.u32(((self + static_cast<uint32_t>((add(static_cast<int32_t>(c.u16((self + 0x17Cu))), 12))) * 4u) + 0x98u));
    c.put32((t6 + 0x2Cu), c.s32((t6 + 0x2Cu)) & (-134217729));
    c.call(0x2AC9B8u, 0x141E30u, {I(self), I(c.u32(((self + static_cast<uint32_t>((add(static_cast<int32_t>(c.u16((self + 0x17Cu))), 12))) * 4u) + 0x98u))), I16(0u)}); // func_002AC9B8
    t7 = c.u32((self + 0x1FCu));
    c.put32((t7 + 0x2Cu), c.s32((t7 + 0x2Cu)) | 0x8000000);
    t8 = c.u32((self + 0x200u));
    c.put32((t8 + 0x2Cu), c.s32((t8 + 0x2Cu)) | 0x8000000);
    t9 = c.u32((self + 0x204u));
    c.put32((t9 + 0x2Cu), c.s32((t9 + 0x2Cu)) | 0x8000000);
    t10 = c.u32((self + 0xC8u));
    c.put32((t10 + 0x2Cu), c.s32((t10 + 0x2Cu)) | 1024);
    t11 = c.u32((self + 0xCCu));
    c.put32((t11 + 0x2Cu), c.s32((t11 + 0x2Cu)) | 1024);
    t12 = c.u32((self + 0xD0u));
    c.put32((t12 + 0x2Cu), c.s32((t12 + 0x2Cu)) | 1024);
    t13 = c.u32((self + 0xD4u));
    c.put32((t13 + 0x2Cu), c.s32((t13 + 0x2Cu)) | 1024);
    t14 = c.u32((self + 0x1F8u));
    c.put32((t14 + 0x2Cu), c.s32((t14 + 0x2Cu)) | 0x1000);
    c.putF((c.u32((self + 0x1F8u)) + 0x40u), 0.75f);
    c.putF((c.u32((self + 0x1F8u)) + 0x44u), 0.75f);
    c.call(0x1FABB0u, 0x141ED4u, {I(0x569B70u)}); // cCoreSave_getGodItemNum
    t15 = static_cast<uint32_t>(c.v0());
    c.put8((self + 0x260u), static_cast<uint8_t>(t15));
    c.call(0x1FABB0u, 0x141EE0u, {I(0x569B70u)}); // cCoreSave_getGodItemNum
    t16 = static_cast<uint32_t>(c.v0());
    n = static_cast<int32_t>(t16);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (i < n)
            {
                t17 = c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x130u));
                c.put32((t17 + 0x2Cu), c.s32((t17 + 0x2Cu)) & (-134217729));
            }
            else
            {
                t18 = c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x130u));
                c.put32((t18 + 0x2Cu), c.s32((t18 + 0x2Cu)) | 0x8000000);
            }
        }
        i = add(i, 1);
    }
    c.call(0x2A9C98u, 0x141F3Cu, {I(0x5CB000u)}); // cHeatSys_GetHeatRatio
    t19 = c.f0();
    c.putF((self + 0x264u), t19);
    c.call(0x2A9C98u, 0x141F48u, {I(0x5CB000u)}); // cHeatSys_GetHeatRatio
    t20 = c.f0();
    c.putF((self + 0x268u), t20);
    t21 = c.u32((self + 0x164u));
    c.put32((t21 + 0x2Cu), c.s32((t21 + 0x2Cu)) | 0x8000000);
    t22 = c.u32((self + 0x168u));
    c.put32((t22 + 0x2Cu), c.s32((t22 + 0x2Cu)) | 0x8000000);
    t23 = c.u32((self + 0x16Cu));
    c.put32((t23 + 0x2Cu), c.s32((t23 + 0x2Cu)) | 0x8000000);
    t24 = c.u32((self + 0x170u));
    c.put32((t24 + 0x2Cu), c.s32((t24 + 0x2Cu)) | 0x8000000);
    t25 = c.u32((self + 0x174u));
    c.put32((t25 + 0x2Cu), c.s32((t25 + 0x2Cu)) | 0x8000000);
    t26 = c.u32((self + 0x178u));
    c.put32((t26 + 0x2Cu), c.s32((t26 + 0x2Cu)) | 0x8000000);
    t27 = c.u32((self + 0xDCu));
    c.put32((t27 + 0x2Cu), c.s32((t27 + 0x2Cu)) | 0x8000000);
    t28 = c.u32((self + 0xB0u));
    c.put32((t28 + 0x2Cu), c.s32((t28 + 0x2Cu)) | 0x8000000);
    b = (self + 0x190u);
    c.call(0x2AC9B8u, 0x141FE0u, {I(self), I(c.u32((self + 0xC4u))), I16(1u)}); // func_002AC9B8
    c.put8((c.u32((self + 0xC4u)) + 0x4Fu), 0u);
    c.call(0x2AC9B8u, 0x141FF8u, {I(b), I(c.u32((self + 0x1E8u))), I16(1u)}); // func_002AC9B8
    c.put8((c.u32((self + 0x1E8u)) + 0x4Fu), 0u);
    c.call(0x2AC9B8u, 0x142010u, {I(b), I(c.u32((self + 0x208u))), I16(1u)}); // func_002AC9B8
    c.put8((c.u32((self + 0x208u)) + 0x4Fu), 0u);
    c.call(0x2AC9B8u, 0x142028u, {I(b), I(c.u32((self + 0x20Cu))), I16(1u)}); // func_002AC9B8
    c.put8((c.u32((self + 0x20Cu)) + 0x4Fu), 0x80u);
    c.put8((self + 0x26Fu), 0u);
done:
    return c.leave();
}

// ---- ours/1430E8.c

// func_001430E8
template <class Env>
bool f1430E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x500u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pkt{};
    uint32_t tex{};
    int32_t vital{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t a_{};
    uint32_t b_{};
    float t3{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    km_hud_widget(c, 0);
    c.call(0x2AAC28u, 0x143134u, {I((self + 0x190u))}); // cIDBase_trans
    c.put32((sp + 0x20u), 1);
    c.putF((sp + 0x24u), 0.87043f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x2Cu), 0.999999f);
    c.putF((sp + 0x30u), 0.06145f);
    c.call(0x2ACE28u, 0x14318Cu, {I(c.u32(0x3C2388u)), I(0x21u)}); // cIDManager_getTexAddr_2ACE28
    t1 = static_cast<uint32_t>(c.v0());
    tex = t1;
    c.putF((sp + 0x70u), 46.0f);
    c.putF((sp + 0x74u), 394.0f);
    c.putF((sp + 0x78u), 0.0f);
    c.putF((sp + 0x7Cu), 1.0f);
    c.putF((sp + 0x80u), 5.0f);
    c.putF((sp + 0x84u), 4e+01f);
    c.putF((sp + 0x88u), 0.0f);
    c.putF((sp + 0x8Cu), 1.0f);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 33)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = (sp + static_cast<uint32_t>(i) * 16u);
            c.putQuad((t2 + 0xD0u), vf0);
        }
        i = add(i, 1);
    }
    c.putF((sp + 0xD0u), c.f32((sp + 0x70u)));
    c.putF((sp + 0xD4u), c.f32((sp + 0x74u)));
    c.putF((sp + 0xD8u), c.f32((sp + 0x78u)));
    c.putF((sp + 0x2E0u), 0.0f);
    c.putF((sp + 0x370u), 1.0f);
    a_ = (sp + 0x70u);
    b_ = (sp + 0x80u);
    vf4 = c.quad(a_);
    c.putQuad((sp + 0x410u), vf4);
    vf4 = c.quad((sp + 0x410u));
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x410u), vf4);
    vf4 = c.quad((sp + 0x410u));
    c.putQuad((sp + 0x400u), vf4);
    c.putF((sp + 0xE0u), c.f32((sp + 0x400u)));
    c.putF((sp + 0xE4u), c.f32((sp + 0x404u)));
    c.putF((sp + 0xE8u), c.f32((sp + 0x408u)));
    c.putF((sp + 0x2E4u), 0.0f);
    c.putF((sp + 0x374u), 0.0f);
    c.call(0x1FA080u, 0x1432B8u, {I(0x569B70u)}); // cCoreSave_getLevelProgress
    t3 = c.f0();
    c.putF((self + 0x180u), t3);
    c.putF((sp + 0x408u), (fmul(0.115f, c.f32((self + 0x180u)))));
    c.call(0x3A52F0u, 0x1432DCu, {I((sp + 0x90u)), I(0), I(0x40u)}); // func_003A52F0
    c.putF((sp + 0x90u), 1.0f);
    c.putF((sp + 0xA4u), 1.0f);
    c.putF((sp + 0xB8u), 1.0f);
    c.putF((sp + 0xCCu), 1.0f);
    c.putF((sp + 0x400u), 0.0f);
    c.putF((sp + 0x404u), 0.0f);
    c.putF((sp + 0x40Cu), 1.0f);
    c.call(0x30A870u, 0x143314u, {I((sp + 0x90u)), I((sp + 0x90u)), I((sp + 0x400u))}); // sceVu0RotMatrix
    i = 2;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 33)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x30A2B0u, 0x143328u, {I((sp + 0x80u)), I((sp + 0x90u)), I((sp + 0x80u))}); // sceVu0ApplyMatrix
            c.putF(((sp + static_cast<uint32_t>(i) * 16u) + 0xD0u), (fadd((fmul(c.f32((sp + 0x80u)), 0.9f)), c.f32((sp + 0x70u)))));
            c.putF(((sp + static_cast<uint32_t>(i) * 16u) + 0xD4u), (fadd(c.f32((sp + 0x84u)), c.f32((sp + 0x74u)))));
            c.putF(((sp + static_cast<uint32_t>(i) * 4u) + 0x2E0u), (fmul(c.f32((self + 0x180u)), (fdiv((fsub(toFloat(i), 1.0f)), 31.0f)))));
            c.putF(((sp + static_cast<uint32_t>(i) * 4u) + 0x370u), 0.0f);
        }
        i = add(i, 1);
    }
    c.put32(sp, 0x1CF0);
    c.put32((sp + 0x8u), (sp + 0x20u));
    c.put32((sp + 0x10u), 6);
    c.put32((sp + 0x18u), 5);
    c.call(0x15C410u, 0x1433DCu, {I((sp + 0xD0u)), I((sp + 0x2E0u)), I((sp + 0x370u)), I(33), I(0x80808080u), I(1), I(tex), I(c.s32(0x3C11B0u))}, {}, 4); // func_0015C410
    t4 = static_cast<uint32_t>(c.v0());
    pkt = t4;
    if (pkt != 0x0u)
    {
        c.put64((pkt + 0x1A0u), UINT64_C(0x3001D));
    }
    c.call(0x2AAC28u, 0x143404u, {I(self)}); // cIDBase_trans
    c.call(0x2AAC28u, 0x14340Cu, {I((self + 0xE0u))}); // cIDBase_trans
    c.call(0x1FAC68u, 0x143414u, {I(0x569B70u)}); // cCoreSave_getVital
    t5 = static_cast<int32_t>(c.v0());
    vital = t5;
    c.call(0x1FAC80u, 0x143420u, {I(0x569B70u)}); // cCoreSave_getVitalMax
    t6 = static_cast<int32_t>(c.v0());
    if (flt((fdiv(toFloat(vital), toFloat(t6))), 0.2f))
    {
        c.call(0x2AAC28u, 0x143460u, {I((self + 0x210u))}); // cIDBase_trans
    }
    km_hud_widget_end(c);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/casino/cCockPlBar.c

// cCockPlBar_initData
template <class Env>
bool f1434A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t vt{};
    self = static_cast<uint32_t>(c.arg(0));
    vt = c.u32((self + 0x80u));
    c.callAt(c.u32((vt + 0x1Cu)), 0x1434C4u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x18u))))))});
done:
    return c.leave();
}

// ---- src/cod/0013f208.c

// InitPtrField80AndForward_1434D0
template <class Env>
bool f1434D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x1434F4u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockPlBar__tf
template <class Env>
bool f143500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785668u;
    if (c.s32(p) == 0)
    {
        c.call(0x13C758u, 0x143524u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x14353Cu, {I(p), I(0x41E658u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001342b8.c

// func_00143558
template <class Env>
bool f143558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x143574u, {I(self), I(1), I(19)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x143584u, {I((self + 0xB0u)), I(1), I(24)}); // cIDBase_initialize
done:
    return c.leave();
}

// ---- src/cod/00143598.c

// cCockPrintData_roomInit
template <class Env>
bool f143598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2ABBE8u, 0x1435C0u, {I(self)}); // cIDBase_restartAnim
    c.put8((self + 0x1Cu), 1u);
    c.call(0x1FA710u, 0x1435D8u, {I(0x569B70u)}); // cCoreSave_getGold
    t1 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x90u), t1);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x1435E8u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x94u), t2);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 16)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put8(((self + i) + 0x1B0u), 0u);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    t3 = c.u32((self + 0x9Cu));
    c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) | 0x8000000);
    c.put32((c.u32((self + 0x94u)) + 0x84u), static_cast<uint32_t>(c.s32((self + 0x90u))));
    c.call(0x1FA820u, 0x143650u, {I(0x569B70u)}); // cCoreSave_initAddGold
    c.put8((self + 0x1C0u), 0);
done:
    return c.leave();
}

// ---- src/cod/00143998.c

// func_00143998
template <class Env>
bool f143998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint16_t i{};
    uint32_t w{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x1439E0u, {I(obj)}); // cIDBase_trans
    i = 0u;
    c.call(0x2AA410u, 0x1439F0u, {I((obj + 0xB0u)), I(0)}); // cIDBase_getIDWork
    t1 = static_cast<uint32_t>(c.v0());
    w = t1;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 16)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8(((obj + i) + 0x1B0u))) == 1)
            {
                c.putF((w + 0x3Cu), (fadd(c.f32((c.u32((w + 0x1Cu)) + 0xCu)), c.f32(((obj + i * 4u) + 0x100u)))));
                c.put8((w + 0x4Fu), c.u8(((obj + i) + 0x1A0u)));
                c.put32((w + 0x84u), c.u32(((obj + i * 4u) + 0x140u)));
                c.call(0x2AAA40u, 0x143A44u, {I((obj + 0xB0u))}); // cIDBase_move
                c.call(0x2AAC28u, 0x143A4Cu, {I((obj + 0xB0u))}); // cIDBase_trans
            }
        }
        i = static_cast<uint16_t>(i + 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00126770.c

// func_00143A90
template <class Env>
bool f143A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x94u)) != 0x0u)
    {
        c.call(0x1FA710u, 0x143ABCu, {I(0x569B70u)}); // cCoreSave_getGold
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x90u), t1);
        c.call(0x1FA710u, 0x143AC8u, {I(0x569B70u)}); // cCoreSave_getGold
        t2 = static_cast<int32_t>(c.v0());
        c.put32((c.u32((self + 0x94u)) + 0x84u), static_cast<uint32_t>(t2));
        c.call(0x1FA820u, 0x143AD8u, {I(0x569B70u)}); // cCoreSave_initAddGold
    }
done:
    return c.leave();
}

// ---- src/cod/0013f208.c

// InitPtrField80AndForward_143AF0
template <class Env>
bool f143AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x143B14u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockPrintData__tf
template <class Env>
bool f143B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785678u;
    if (c.s32(p) == 0)
    {
        c.call(0x13C758u, 0x143B44u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x143B5Cu, {I(p), I(0x41E6A0u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00143b70.c

// IdScreen_init
template <class Env>
bool f143B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x90u), 0);
    c.call(0x2A9EA0u, 0x143B90u, {I(self), I(1), I(15)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x143BA0u, {I((self + 0x500u)), I(1), I(14)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x143BB0u, {I((self + 0x550u)), I(1), I(21)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x143BC0u, {I((self + 0x4B0u)), I(1), I(13)}); // cIDBase_initialize
    c.call(0x2ACE28u, 0x143BD0u, {I(c.u32(0x3C2388u)), I(0x36u)}); // cIDManager_getTexAddr_2ACE28
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x94u), t1);
done:
    return c.leave();
}

// ---- src/cod/00143be8.c

// cCockRader_roomInit
template <class Env>
bool f143BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    uint16_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    obj = static_cast<uint32_t>(c.arg(0));
    a = (obj + 0x500u);
    b = (obj + 0x550u);
    c_ = (obj + 0x4B0u);
    i = 0u;
    c.put32((obj + 0x90u), 0);
    c.call(0x2DB6B0u, 0x143C30u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((obj + 0x98u), t1);
    c.putF((obj + 0x5D0u), 2e+01f);
    c.call(0x2ABBE8u, 0x143C48u, {I(obj)}); // cIDBase_restartAnim
    c.put8((obj + 0x1Cu), 1u);
    c.call(0x2ABBE8u, 0x143C54u, {I(a)}); // cIDBase_restartAnim
    c.put8((a + 0x1Cu), 1u);
    c.call(0x2AAA40u, 0x143C60u, {I(a)}); // cIDBase_move
    c.call(0x2ABBE8u, 0x143C68u, {I(b)}); // cIDBase_restartAnim
    c.put8((b + 0x1Cu), 1u);
    c.call(0x2AAA40u, 0x143C74u, {I(b)}); // cIDBase_move
    c.call(0x2ABBE8u, 0x143C7Cu, {I(c_)}); // cIDBase_restartAnim
    c.put8((c_ + 0x1Cu), 1u);
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x143C90u, {I(obj), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((obj + i * 4u) + 0x4A0u), t2);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.call(0x2AA410u, 0x143CBCu, {I((obj + 0x500u)), I(0)}); // cIDBase_getIDWork
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((obj + 0x5A4u), t3);
    c.call(0x2AA410u, 0x143CCCu, {I((obj + 0x550u)), I(0)}); // cIDBase_getIDWork
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((obj + 0x5A8u), t4);
    c.call(0x2AA410u, 0x143CDCu, {I((obj + 0x4B0u)), I(0)}); // cIDBase_getIDWork
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((obj + 0x5A0u), t5);
    c.put8((obj + 0x5DDu), 0u);
    c.put32((obj + 0x5D8u), 0x80808080u);
    c.put8((obj + 0x5DCu), 0u);
done:
    return c.leave();
}

// ---- ours/143D20.c

// func_00143D20
template <class Env>
bool f143D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x180u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t it{};
    uint32_t obj{};
    uint32_t mark{};
    float len{};
    float edge{};
    int32_t num{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t obj_2{};
    int32_t lo{};
    int32_t hi{};
    int64_t t4{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t obj_3{};
    int32_t lo_2{};
    int32_t hi_2{};
    int64_t t5{};
    int32_t id_2{};
    int64_t in_2{};
    int32_t below_2{};
    int32_t t6{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    uint32_t obj_4{};
    int32_t t7{};
    int32_t t8{};
    float t9{};
    uint32_t obj_5{};
    int32_t t10{};
    int32_t t11{};
    uint32_t s_{};
    float t12{};
    __m128i g13{};
    uint32_t s__2{};
    uint32_t v_4{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t s__3{};
    float t14{};
    int8_t kind{};
    float angle{};
    uint32_t ent{};
    uint32_t obj_6{};
    int32_t t15{};
    uint32_t v_5{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    float t16{};
    float t17{};
    float height{};
    uint32_t s__4{};
    float t18{};
    __m128i g19{};
    uint32_t s__5{};
    uint32_t s__6{};
    __m128i g20{};
    uint32_t s__7{};
    uint32_t r__2{};
    uint32_t t21{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    num = 0;
    v = sp;
    {
        c.putQuad(v, vf0);
    }
    v_2 = (sp + 0x10u);
    {
        c.putQuad(v_2, vf0);
    }
    v_3 = (sp + 0x20u);
    {
        c.putQuad(v_3, vf0);
    }
    c.call(0x2DB6B0u, 0x143D7Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x98u), t1);
    t2 = c.u32((self + 0x5A4u));
    c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) | 0x8000000);
    t3 = c.u32((self + 0x5A8u));
    c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) | 0x8000000);
    it = c.u32((c.u32(0x754C58u) + 0x4u));
    once0 = 0u;
    for (;;)
    {
        if (!((it != c.u32((c.u32(0x754C58u) + 0x8u))) && (num < 64))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            obj = c.u32(it);
            obj_2 = obj;
            lo = 512;
            hi = 768;
            {
                id = static_cast<int32_t>(c.u16((obj_2 + 0x2FEu)));
                in = INT64_C(0);
                if (id >= lo)
                {
                    below = static_cast<int32_t>(id < hi);
                    in = static_cast<int64_t>(below);
                }
                t4 = in;
                goto end5;
            }
        end5:;
            t6 = (t4 & INT64_C(255)) == INT64_C(0);
            if (t6 != 0)
            {
                obj_3 = obj;
                lo_2 = 768;
                hi_2 = 1280;
                {
                    id_2 = static_cast<int32_t>(c.u16((obj_3 + 0x2FEu)));
                    in_2 = INT64_C(0);
                    if (id_2 >= lo_2)
                    {
                        below_2 = static_cast<int32_t>(id_2 < hi_2);
                        in_2 = static_cast<int64_t>(below_2);
                    }
                    t5 = in_2;
                    goto end6;
                }
            end6:;
                t6 = (t5 & INT64_C(255)) == INT64_C(0);
            }
            if ((t6 != 0))
            {
                goto cont4;
            }
            if (static_cast<int32_t>(c.s8((obj + 0x531u))) == (-1))
            {
                goto cont4;
            }
            a_ = c.u32((obj + 0xF0u));
            b_ = c.u32((c.u32((self + 0x98u)) + 0xF0u));
            r_ = (sp + 0x70u);
            c.putQuad((sp + 0x80u), vf0);
            vf4 = c.quad(a_);
            vf5 = c.quad(b_);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x80u), vf4);
            vf4 = c.quad((sp + 0x80u));
            c.putQuad((sp + 0x70u), vf4);
            if (sp != r_)
            {
                c.putF(sp, c.f32((sp + 0x70u)));
                c.putF((sp + 0x4u), c.f32((sp + 0x74u)));
                c.putF((sp + 0x8u), c.f32((sp + 0x78u)));
            }
            c.putF((sp + 0x4u), 0.0f);
            t8 = (flt(c.f32((self + 0x5D0u)), fabsF(c.f32(sp))) || flt(c.f32((self + 0x5D0u)), fabsF(c.f32((sp + 0x8u)))));
            if (t8 != 0)
            {
                obj_4 = obj;
                {
                    t7 = static_cast<int32_t>(((((static_cast<int32_t>(c.s8((obj_4 + 0x531u))) == 5) || (static_cast<int32_t>(c.s8((obj_4 + 0x531u))) == 6)) || (static_cast<int32_t>(c.s8((obj_4 + 0x531u))) == 1)) || (static_cast<int32_t>(c.s8((obj_4 + 0x531u))) == 4)));
                    goto end7;
                }
            end7:;
                t8 = !(t7 != 0);
            }
            if ((t8 != 0))
            {
                goto cont4;
            }
            c.call(0x1F7DF8u, 0x143F10u, {I(sp)}); // capVu0Length
            t9 = c.f0();
            len = t9;
            t11 = flt(c.f32((self + 0x5D0u)), len);
            if (t11 != 0)
            {
                obj_5 = obj;
                {
                    t10 = static_cast<int32_t>(((((static_cast<int32_t>(c.s8((obj_5 + 0x531u))) == 5) || (static_cast<int32_t>(c.s8((obj_5 + 0x531u))) == 6)) || (static_cast<int32_t>(c.s8((obj_5 + 0x531u))) == 1)) || (static_cast<int32_t>(c.s8((obj_5 + 0x531u))) == 4)));
                    goto end8;
                }
            end8:;
                t11 = !(t10 != 0);
            }
            if ((t11 != 0))
            {
                goto cont4;
            }
            s_ = (c.u32((self + 0x98u)) + 0x100u);
            vf4 = c.quad(s_);
            c.putQuad((sp + 0x80u), vf4);
            t12 = km_cam_radar_yaw(c, c.f32((sp + 0x84u)));
            c.putF((sp + 0x84u), t12);
            vf4 = c.quad((sp + 0x80u));
            g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf((-1.0f))));
            vf5 = hold(_mm_castsi128_ps(g13));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((sp + 0x80u), vf4);
            s__2 = (sp + 0x80u);
            vf4 = c.quad(s__2);
            c.putQuad((sp + 0x70u), vf4);
            c.putF((sp + 0x20u), c.f32((sp + 0x70u)));
            c.putF((sp + 0x24u), c.f32((sp + 0x74u)));
            c.putF((sp + 0x28u), c.f32((sp + 0x78u)));
            c.call(0x3A52F0u, 0x143FA4u, {I((sp + 0x30u)), I(0), I(64)}); // memset
            c.putF((sp + 0x30u), 1.0f);
            c.putF((sp + 0x44u), 1.0f);
            c.putF((sp + 0x58u), 1.0f);
            c.putF((sp + 0x6Cu), 1.0f);
            c.call(0x30A870u, 0x143FC4u, {I((sp + 0x30u)), I((sp + 0x30u)), I((sp + 0x20u))}); // sceVu0RotMatrix
            c.call(0x30A2B0u, 0x143FD4u, {I(sp), I((sp + 0x30u)), I(sp)}); // sceVu0ApplyMatrix
            v_4 = (sp + 0x80u);
            x = 0.0f;
            y = 0.0f;
            z = 6.0f;
            w = 1.0f;
            {
                c.putF(v_4, x);
                c.putF((v_4 + 0x4u), y);
                c.putF((v_4 + 0x8u), z);
                c.putF((v_4 + 0xCu), w);
            }
            c.putQuad((sp + 0x90u), vf0);
            vf4 = c.quad(sp);
            vf5 = c.quad((sp + 0x80u));
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x90u), vf4);
            s__3 = (sp + 0x90u);
            vf4 = c.quad(s__3);
            c.putQuad((sp + 0x70u), vf4);
            c.putF((sp + 0x10u), c.f32((sp + 0x70u)));
            c.putF((sp + 0x14u), c.f32((sp + 0x74u)));
            c.putF((sp + 0x18u), c.f32((sp + 0x78u)));
            mark = ((self + static_cast<uint32_t>(num) * 16u) + 0x9Cu);
            c.call(0x1F7DF8u, 0x144024u, {I((sp + 0x10u))}); // capVu0Length
            t14 = c.f0();
            len = t14;
            edge = (fsub(c.f32((self + 0x5D0u)), 3.0f));
            if (flt(edge, len))
            {
                obj_6 = obj;
                {
                    t15 = static_cast<int32_t>(((((static_cast<int32_t>(c.s8((obj_6 + 0x531u))) == 5) || (static_cast<int32_t>(c.s8((obj_6 + 0x531u))) == 6)) || (static_cast<int32_t>(c.s8((obj_6 + 0x531u))) == 1)) || (static_cast<int32_t>(c.s8((obj_6 + 0x531u))) == 4)));
                    goto end10;
                }
            end10:;
                if (!(t15 != 0))
                {
                    goto cont4;
                }
                kind = c.s8((obj + 0x531u));
                ent = (((static_cast<int32_t>(kind) == 4) || (static_cast<int32_t>(kind) == 1)) ? c.u32((self + 0x5A8u)) : c.u32((self + 0x5A4u)));
                c.put32((ent + 0x2Cu), c.s32((ent + 0x2Cu)) & (-134217729));
                c.put8((mark + 0xCu), static_cast<uint8_t>((((static_cast<int32_t>(kind) == 4) || (static_cast<int32_t>(kind) == 1)) ? 9 : 8)));
                c.call(0x30A370u, 0x1440BCu, {I(sp), I(sp)}); // sceVu0Normalize
                v_5 = (sp + 0x70u);
                x_2 = 0.0f;
                y_2 = 0.0f;
                z_2 = 1.0f;
                w_2 = 1.0f;
                {
                    c.putF(v_5, x_2);
                    c.putF((v_5 + 0x4u), y_2);
                    c.putF((v_5 + 0x8u), z_2);
                    c.putF((v_5 + 0xCu), w_2);
                }
                c.call(0x30A348u, 0x1440D8u, {I(sp), I((sp + 0x70u))}); // sceVu0InnerProduct
                t16 = c.f0();
                c.call(0x1F8140u, 0x1440E0u, {}, {t16}); // capVu0Acos
                t17 = c.f0();
                angle = t17;
                if (flt(0.0f, c.f32(sp)))
                {
                    angle = fneg(angle);
                }
                c.putF(mark, angle);
            }
            else
            {
                s__4 = sp;
                vf4 = c.quad(s__4);
                c.putQuad((sp + 0x90u), vf4);
                t18 = (fdiv(1.0f, edge));
                vf4 = c.quad((sp + 0x90u));
                g19 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t18)));
                vf5 = hold(_mm_castsi128_ps(g19));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((sp + 0x90u), vf4);
                s__5 = (sp + 0x90u);
                vf4 = c.quad(s__5);
                c.putQuad((sp + 0x80u), vf4);
                s__6 = (sp + 0x80u);
                vf4 = c.quad(s__6);
                c.putQuad((sp + 0x90u), vf4);
                vf4 = c.quad((sp + 0x90u));
                g20 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(38.0f)));
                vf5 = hold(_mm_castsi128_ps(g20));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((sp + 0x90u), vf4);
                s__7 = (sp + 0x90u);
                vf4 = c.quad(s__7);
                c.putQuad((sp + 0x70u), vf4);
                r__2 = (sp + 0x70u);
                if (sp != r__2)
                {
                    c.putF(sp, c.f32((sp + 0x70u)));
                    c.putF((sp + 0x4u), c.f32((sp + 0x74u)));
                    c.putF((sp + 0x8u), c.f32((sp + 0x78u)));
                }
                c.putF(mark, (fadd(fneg(c.f32(sp)), 455.0f)));
                c.putF((mark + 0x4u), (fadd(fneg(c.f32((sp + 0x8u))), 65.0f)));
                height = fabsF((fsub(c.f32((c.u32((obj + 0xF0u)) + 0x4u)), c.f32((c.u32((c.u32((self + 0x98u)) + 0xF0u)) + 0x4u)))));
                if ((flt(0.5f, height) && flt(height, 3.0f)))
                {
                    c.put32((mark + 0x8u), static_cast<uint32_t>(((shl((add((toInt((fmul((fsub(1.0f, (fdiv((fsub(height, 0.5f)), 2.5f)))), 122.0f))) & 255), 5)), 24)) | 0x808080)));
                }
                else
                {
                    if (fle(3.0f, height))
                    {
                        c.put32((mark + 0x8u), 0x5808080u);
                    }
                    else
                    {
                        c.put32((mark + 0x8u), 0x80808080u);
                    }
                }
                c.put8((mark + 0xCu), c.u8((obj + 0x531u)));
                if (c.s32((obj + 0x564u)) == 618)
                {
                    c.put32((mark + 0x8u), 0x80808080u);
                }
            }
            num = add(num, 1);
        }
        cont4:;
        it = it + 4u;
    }
    c.put32((self + 0x49Cu), num);
    t21 = c.u32((self + 0x4A4u));
    c.put32((t21 + 0x2Cu), c.s32((t21 + 0x2Cu)) | 0x8000000);
    c.call(0x2AAA40u, 0x144308u, {I(self)}); // cIDBase_move
    c.call(0x2AAA40u, 0x144310u, {I((self + 0x4B0u))}); // cIDBase_move
    c.call(0x2AABA0u, 0x144318u, {I((self + 0x500u))}); // cIDBase_stepJitter
    c.call(0x2AABA0u, 0x144320u, {I((self + 0x550u))}); // cIDBase_stepJitter
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ours/144368.c

// func_00144368
template <class Env>
bool f144368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1A0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t time{};
    uint32_t pkt{};
    uint32_t color{};
    float part{};
    float r{};
    int32_t pass{};
    int32_t n{};
    int32_t i{};
    int32_t k{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once5{};
    [[maybe_unused]] uint32_t once6{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once7{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    km_hud_widget(c, 1);
    c.put32((sp + 0x10u), 1);
    c.put8(0x3BD6F4u, static_cast<uint8_t>(add(static_cast<int32_t>(c.u8(0x3BD6F4u)), 5)));
    if (static_cast<int32_t>(c.u8(0x3BD6F4u)) > 128)
    {
        c.put8(0x3BD6F4u, 0u);
    }
    n = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(!flt(toFloat(static_cast<int32_t>(static_cast<int8_t>(c.u8((self + 0x5DCu))))), c.f32((0x41E780u + static_cast<uint32_t>(n) * 8u))))) break;
        c.loop();
        {
            n = add(n, 1);
        }
    }
    part = (fdiv((fsub(toFloat(static_cast<int32_t>(static_cast<int8_t>(c.u8((self + 0x5DCu))))), c.f32((0x41E780u + static_cast<uint32_t>((sub(n, 1))) * 8u)))), (fsub(c.f32((0x41E780u + static_cast<uint32_t>(n) * 8u)), c.f32((0x41E780u + static_cast<uint32_t>((sub(n, 1))) * 8u))))));
    c.putF((self + 0x5D4u), (fadd((fmul((fsub(c.f32(((0x41E780u + static_cast<uint32_t>(n) * 8u) + 0x4u)), c.f32(((0x41E780u + static_cast<uint32_t>((sub(n, 1))) * 8u) + 0x4u)))), part)), c.f32(((0x41E780u + static_cast<uint32_t>((sub(n, 1))) * 8u) + 0x4u)))));
    time = c.u8((self + 0x5DCu));
    n = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(static_cast<int8_t>(time)) >= static_cast<int32_t>(c.u8((0x41E7A8u + static_cast<uint32_t>(n) * 5u))))) break;
        c.loop();
        {
            n = add(n, 1);
        }
    }
    part = (fdiv((fsub(toFloat(static_cast<int32_t>(static_cast<int8_t>(time))), toFloat(static_cast<int32_t>(c.u8((0x41E7A8u + static_cast<uint32_t>((sub(n, 1))) * 5u)))))), toFloat((sub(static_cast<int32_t>(c.u8((0x41E7A8u + static_cast<uint32_t>(n) * 5u))), static_cast<int32_t>(c.u8((0x41E7A8u + static_cast<uint32_t>((sub(n, 1))) * 5u))))))));
    c.put8((self + 0x5DBu), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>((sub(n, 1))) * 5u) + 0x1u))), static_cast<int32_t>(static_cast<int16_t>(toInt((fmul(toFloat((sub(static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>(n) * 5u) + 0x1u))), static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>((sub(n, 1))) * 5u) + 0x1u)))))), part)))))))));
    c.put8((self + 0x5D8u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>((sub(n, 1))) * 5u) + 0x2u))), static_cast<int32_t>(static_cast<int16_t>(toInt((fmul(toFloat((sub(static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>(n) * 5u) + 0x2u))), static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>((sub(n, 1))) * 5u) + 0x2u)))))), part)))))))));
    c.put8((self + 0x5D9u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>((sub(n, 1))) * 5u) + 0x3u))), static_cast<int32_t>(static_cast<int16_t>(toInt((fmul(toFloat((sub(static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>(n) * 5u) + 0x3u))), static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>((sub(n, 1))) * 5u) + 0x3u)))))), part)))))))));
    c.put8((self + 0x5DAu), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>((sub(n, 1))) * 5u) + 0x4u))), static_cast<int32_t>(static_cast<int16_t>(toInt((fmul(toFloat((sub(static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>(n) * 5u) + 0x4u))), static_cast<int32_t>(c.u8(((0x41E7A8u + static_cast<uint32_t>((sub(n, 1))) * 5u) + 0x4u)))))), part)))))))));
    time = static_cast<uint8_t>(time + 1);
    c.put8((self + 0x5DCu), time);
    if (static_cast<int32_t>(static_cast<int8_t>(time)) >= 16)
    {
        c.put8((self + 0x5DCu), 0u);
    }
    c.call(0x2AAC28u, 0x144658u, {I((self + 0x4B0u))}); // cIDBase_trans
    pass = 1;
    once2 = 0u;
    for (;;)
    {
        if (!(pass < 7)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            i = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(i < c.s32((self + 0x49Cu)))) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    if (static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u))) == pass)
                    {
                        goto cont2;
                    }
                    if (((static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u))) == 8) || (static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u))) == 9)))
                    {
                        goto cont2;
                    }
                    k = 0;
                    once4 = 0u;
                    for (;;)
                    {
                        if (!(k < 4)) break;
                        if (once4 != 0u) c.loop();
                        once4 = 1u;
                        {
                            t1 = (sp + static_cast<uint32_t>(k) * 16u);
                            c.putQuad((t1 + 0x60u), vf0);
                        }
                        k = add(k, 1);
                    }
                    c.putQuad((sp + 0xA0u), vf0);
                    c.putQuad((sp + 0xB0u), vf0);
                    k = 0;
                    once5 = 0u;
                    for (;;)
                    {
                        if (!(k < 4)) break;
                        if (once5 != 0u) c.loop();
                        once5 = 1u;
                        {
                            c.putF(((sp + static_cast<uint32_t>(k) * 4u) + 0xA0u), c.f32((0x3BD880u + static_cast<uint32_t>(k) * 4u)));
                        }
                        k = add(k, 1);
                    }
                    k = 0;
                    once6 = 0u;
                    for (;;)
                    {
                        if (!(k < 4)) break;
                        if (once6 != 0u) c.loop();
                        once6 = 1u;
                        {
                            c.putF(((sp + static_cast<uint32_t>(k) * 4u) + 0xB0u), c.f32((0x3BD880u + static_cast<uint32_t>(k) * 4u)));
                        }
                        k = add(k, 1);
                    }
                    color = c.u32(((self + static_cast<uint32_t>(i) * 16u) + 0xA4u));
                    switch (static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u))))
                    {
                        case 1:;
                        r = (fmul(c.f32((self + 0x5D4u)), 7.0f));
                        color = c.u32((self + 0x5D8u));
                        break;
                        case 4:;
                        r = 1e+01f;
                        color = static_cast<uint32_t>(((shl(static_cast<int32_t>(c.u8(0x3BD6F4u)), 24)) | 0x808080));
                        break;
                        case 5:;
                        r = 3.5f;
                        break;
                        case 6:;
                        r = 4.3f;
                        break;
                        default:;
                        r = 2.0f;
                        break;
                    }
                    c.putF((sp + 0xB0u), (fadd(c.f32(((self + static_cast<uint32_t>(i) * 16u) + 0x9Cu)), r)));
                    c.putF((sp + 0xB4u), (fadd(c.f32(((self + static_cast<uint32_t>(i) * 16u) + 0xA0u)), r)));
                    c.putF((sp + 0xA0u), (fsub(c.f32(((self + static_cast<uint32_t>(i) * 16u) + 0x9Cu)), r)));
                    c.putF((sp + 0xA4u), (fsub(c.f32(((self + static_cast<uint32_t>(i) * 16u) + 0xA0u)), r)));
                    c.putF((sp + 0x60u), c.f32((sp + 0xA0u)));
                    c.putF((sp + 0x64u), c.f32((sp + 0xA4u)));
                    c.putF((sp + 0x68u), 0.0f);
                    c.putF((sp + 0x6Cu), 1.0f);
                    c.putF((sp + 0x70u), c.f32((sp + 0xB0u)));
                    c.putF((sp + 0x74u), c.f32((sp + 0xA4u)));
                    c.putF((sp + 0x78u), 0.0f);
                    c.putF((sp + 0x7Cu), 1.0f);
                    c.putF((sp + 0x80u), c.f32((sp + 0xA0u)));
                    c.putF((sp + 0x84u), c.f32((sp + 0xB4u)));
                    c.putF((sp + 0x88u), 0.0f);
                    c.putF((sp + 0x8Cu), 1.0f);
                    c.putF((sp + 0x90u), c.f32((sp + 0xB0u)));
                    c.putF((sp + 0x94u), c.f32((sp + 0xB4u)));
                    c.putF((sp + 0x98u), 0.0f);
                    c.putF((sp + 0x9Cu), 1.0f);
                    c.putF((sp + 0x14u), c.f32((0x41E710u + c.u8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u)) * 16u)));
                    c.putF((sp + 0x18u), c.f32(((0x41E710u + c.u8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u)) * 16u) + 0x4u)));
                    c.putF((sp + 0x1Cu), c.f32(((0x41E710u + c.u8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u)) * 16u) + 0x8u)));
                    c.putF((sp + 0x20u), c.f32(((0x41E710u + c.u8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u)) * 16u) + 0xCu)));
                    c.put32(sp, 5);
                    c.call(0x15BCF0u, 0x144988u, {I((sp + 0x60u)), I(color), I(1), I(c.u32((self + 0x94u))), I(static_cast<uint32_t>(c.s32(0x3C11B0u))), I(0x1CF0), I((sp + 0x10u)), I(6)}, {}, 1); // Gp_draw_polyFT4
                    t2 = static_cast<uint32_t>(c.v0());
                    pkt = t2;
                    if (pkt != 0x0u)
                    {
                        c.put64((pkt + 0x1A0u), UINT64_C(0x3001D));
                    }
                    if (static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u))) == 4)
                    {
                        c.put8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u), 3u);
                        i = sub(i, 1);
                    }
                }
                cont2:;
                i = add(i, 1);
            }
        }
        pass = add(pass, 1);
    }
    i = 0;
    once7 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0x49Cu)))) break;
        if (once7 != 0u) c.loop();
        once7 = 1u;
        {
            if (static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u))) == 8)
            {
                c.putF((c.u32((self + 0x5A4u)) + 0x48u), c.f32(((self + static_cast<uint32_t>(i) * 16u) + 0x9Cu)));
                c.call(0x2AAA40u, 0x144A48u, {I((self + 0x500u))}); // cIDBase_move
                c.call(0x2AAC28u, 0x144A50u, {I((self + 0x500u))}); // cIDBase_trans
            }
            else
            {
                if (static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(i) * 16u) + 0xA8u))) == 9)
                {
                    c.putF((c.u32((self + 0x5A8u)) + 0x48u), c.f32(((self + static_cast<uint32_t>(i) * 16u) + 0x9Cu)));
                    c.call(0x2AAA40u, 0x144A68u, {I((self + 0x550u))}); // cIDBase_move
                    c.call(0x2AAC28u, 0x144A70u, {I((self + 0x550u))}); // cIDBase_trans
                }
            }
        }
        i = add(i, 1);
    }
    c.call(0x2AAC28u, 0x144A8Cu, {I(self)}); // cIDBase_trans
    km_hud_widget_end(c);
done:
    return c.leave();
}

// ---- src/cod/00107de0.c

// InitPtrField80AndForward_144AD0
template <class Env>
bool f144AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x144AF4u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockRader__tf
template <class Env>
bool f144B00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785688u;
    if (c.s32(p) == 0)
    {
        c.call(0x13C758u, 0x144B24u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x144B3Cu, {I(p), I(0x41E700u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00144b50.c

// cIDBaseScreen_init
template <class Env>
bool f144B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    for (;;)
    {
        {
            c.call(0x2A9EA0u, 0x144B8Cu, {I(((self + i * 80u) + 0x100u)), I(1), I(5)}); // cIDBase_initialize
            i = static_cast<uint16_t>((add(static_cast<int32_t>(i), 1)));
        }
        if (!(static_cast<int32_t>(i) < 5)) break;
        c.loop();
    }
    c.call(0x2A9EA0u, 0x144BB0u, {I((self + 0x430u)), I(1), I(25)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x144BC0u, {I((self + 0x480u)), I(1), I(26)}); // cIDBase_initialize
    c.put32((self + 0x364u), 0x80808080u);
    c.put32((self + 0x368u), 0x80808080u);
    c.call(0x144C90u, 0x144BD8u, {I(self)}); // func_00144C90
    c.put16((self + 0x41Eu), 0);
    c.put16((self + 0x420u), 0);
    c.put32((self + 0x90u), 0u);
    c.put16((self + 0x4D0u), c.s16(0x3BD70Cu));
done:
    return c.leave();
}

// ---- src/cod/00126820.c

// ScrObj_reset
template <class Env>
bool f144C08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x144C90u, 0x144C28u, {I(self)}); // func_00144C90
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2ABA78u, 0x144C3Cu, {I(((self + i * 80u) + 0x100u))}); // cIDBase_resetAnim
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.call(0x2ABA78u, 0x144C58u, {I((self + 0x430u))}); // cIDBase_resetAnim
    c.call(0x2ABA78u, 0x144C60u, {I((self + 0x480u))}); // cIDBase_resetAnim
    c.put16((self + 0x41Eu), 0);
    c.put16((self + 0x420u), 0);
    c.put32((self + 0x90u), 0);
    c.put16((self + 0x4D0u), static_cast<int16_t>(c.u16(0x3BD70Cu)));
done:
    return c.leave();
}

// ---- src/cod/00144c90.c

// func_00144C90
template <class Env>
bool f144C90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint16_t j{};
    uint16_t k{};
    uint32_t e{};
    float sc{};
    uint32_t d{};
    uint32_t s{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    self = static_cast<uint32_t>(c.arg(0));
    d = (self + 0x290u);
    s = 0x3BD880u;
    {
        c.putF(d, c.f32(s));
        c.putF((d + 0x4u), c.f32((s + 0x4u)));
        c.putF((d + 0x8u), c.f32((s + 0x8u)));
    }
    c.putF((self + 0x290u), 155.0f);
    c.putF((self + 0x294u), (-59.0f));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(static_cast<int32_t>(j) < 5)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2AA3D8u, 0x144D50u, {I(((self + j * 80u) + 0x100u)), I(static_cast<int32_t>(i))}); // cIDBase_initIDWork
                    c.call(0x2ABBE8u, 0x144D58u, {I(((self + j * 80u) + 0x100u))}); // cIDBase_restartAnim
                    c.put8(((self + static_cast<uint32_t>((mul(static_cast<int32_t>(j), 80)))) + 0x11Cu), 0u);
                    c.call(0x2AA410u, 0x144D6Cu, {I(((self + j * 80u) + 0x100u)), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
                    t1 = static_cast<uint32_t>(c.v0());
                    c.put32((((self + j * 20u) + i * 4u) + 0x94u), t1);
                }
                j = static_cast<uint16_t>(j + 1);
            }
        }
        i = static_cast<uint16_t>(i + 1);
    }
    i = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 4)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            if (static_cast<int32_t>(i) == 1)
            {
                c.put32((c.u32((self + 0xA8u)) + 0x4Cu), c.u32((c.u32((c.u32((self + 0xA8u)) + 0x1Cu)) + 0x50u)));
            }
            else
            {
                c.put32((c.u32(((self + i * 20u) + 0x94u)) + 0x4Cu), 0x50808080u);
            }
            sc = c.f32((0x41E880u + i * 4u));
            c.put32((c.u32(((self + i * 20u) + 0x98u)) + 0x24u), c.u32(((self + i * 4u) + 0x2A8u)));
            c.putF((c.u32(((self + i * 20u) + 0x94u)) + 0x40u), 0.0f);
            c.putF((c.u32(((self + i * 20u) + 0x94u)) + 0x44u), 0.0f);
            c.putF((c.u32(((self + i * 20u) + 0x94u)) + 0x38u), (fadd((fadd(c.f32((c.u32(((self + i * 20u) + 0x94u)) + 0x38u)), c.f32((self + 0x290u)))), (fmul((fsub((fmul(c.f32((c.u32(((self + i * 20u) + 0x94u)) + 0x68u)), sc)), c.f32((c.u32(((self + i * 20u) + 0x94u)) + 0x68u)))), 0.5f)))));
            c.putF((c.u32(((self + i * 20u) + 0x94u)) + 0x3Cu), (fadd((fadd(c.f32((c.u32(((self + i * 20u) + 0x94u)) + 0x3Cu)), c.f32((self + 0x294u)))), toFloat((mul(static_cast<int32_t>(i), 32))))));
            c.putF((c.u32(((self + i * 20u) + 0x98u)) + 0x40u), 0.0f);
            c.putF((c.u32(((self + i * 20u) + 0x98u)) + 0x44u), 0.0f);
            c.putF(((self + i * 4u) + 0x33Cu), c.f32((c.u32(((self + i * 20u) + 0x94u)) + 0x3Cu)));
            c.putF(((self + i * 4u) + 0x350u), c.f32((c.u32(((self + i * 20u) + 0x94u)) + 0x38u)));
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.put32((c.u32((self + 0xE8u)) + 0x24u), c.u32(((self + i * 4u) + 0x2A8u)));
    c.putF((c.u32((self + 0xE4u)) + 0x40u), 0.0f);
    c.putF((c.u32((self + 0xE4u)) + 0x44u), 0.0f);
    c.putF((c.u32((self + 0xE8u)) + 0x40u), 0.0f);
    c.putF((c.u32((self + 0xE8u)) + 0x44u), 0.0f);
    c.putF((c.u32((self + 0xE4u)) + 0x38u), (fsub((fadd(c.f32((c.u32((self + 0xE4u)) + 0x38u)), c.f32((self + 0x290u)))), (fmul(c.f32((c.u32((self + 0xE4u)) + 0x68u)), 0.5f)))));
    c.putF((c.u32((self + 0xE4u)) + 0x3Cu), c.f32((c.u32((self + 0xD0u)) + 0x3Cu)));
    e = c.u32((self + 0xE4u));
    c.putF((self + 0x360u), c.f32((e + 0x38u)));
    c.putF((self + 0x34Cu), c.f32((e + 0x3Cu)));
    c.put32((e + 0x2Cu), c.s32((e + 0x2Cu)) | 8);
    c.put16((self + 0x41Eu), 1);
    c.put16((self + 0x420u), 0);
    c.putF((self + 0x2A4u), 0.0f);
    c.put32((self + 0x364u), 0x80808080u);
    c.put32((self + 0x368u), 0x80808080u);
    k = 0u;
    once3 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(k) < 5)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.call(0x2AAA40u, 0x144F94u, {I(((self + k * 80u) + 0x100u))}); // cIDBase_move
        }
        k = static_cast<uint16_t>(k + 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00126918.c

// BlendSetup_load
template <class Env>
bool f144FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tblA{};
    uint32_t tblB{};
    uint32_t tblC{};
    int16_t num{};
    uint16_t start{};
    int32_t idx{};
    self = static_cast<uint32_t>(c.arg(0));
    tblA = static_cast<uint32_t>(c.arg(1));
    tblB = static_cast<uint32_t>(c.arg(2));
    tblC = static_cast<uint32_t>(c.arg(3));
    num = static_cast<int16_t>(c.arg(4));
    start = static_cast<uint16_t>(c.arg(5));
    c.call(0x1450A0u, 0x145018u, {I(self), I(tblB), I16(num)}); // BlendWork_copyShortTable
    c.call(0x145100u, 0x145028u, {I(self), I(tblA), I16(num)}); // BlendWork_copyTable
    c.call(0x1451A0u, 0x145038u, {I(self), I(tblC), I16(num)}); // func_001451A0
    c.call(0x145160u, 0x145048u, {I(self), I(0x3BD6F8u)}); // SetFlagAfterCopy_145160
    idx = (sub(static_cast<int32_t>(start), 1));
    if (idx < 0)
    {
        c.put16((self + 0x422u), static_cast<int16_t>((sub(static_cast<int32_t>(num), 1))));
    }
    else
    {
        if (idx >= 36)
        {
            c.put16((self + 0x422u), 35);
        }
        else
        {
            c.put16((self + 0x422u), static_cast<int16_t>(idx));
        }
    }
    c.put16((self + 0x4D0u), static_cast<uint16_t>(c.s16(0x3BD70Cu)));
done:
    return c.leave();
}

// ---- src/cod/001450a0.c

// BlendWork_copyShortTable
template <class Env>
bool f1450A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    int16_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int16_t>(c.arg(2));
    if (static_cast<int32_t>(num) >= 36)
    {
        c.put16((self + 0x3B2u), 35);
    }
    else
    {
        c.put16((self + 0x3B2u), num);
    }
    c.call(0x3A5148u, 0x1450E0u, {I((self + 0x36Cu)), I(src), I(static_cast<uint32_t>((shl(static_cast<int32_t>(c.s16((self + 0x3B2u))), 1))))}); // func_003A5148
    c.put32((self + 0x90u), c.u32((self + 0x90u)) | 0x40000000u);
done:
    return c.leave();
}

// ---- src/cod/0012bf50.c

// BlendWork_copyTable
template <class Env>
bool f145100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    int16_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int16_t>(c.arg(2));
    if (static_cast<int32_t>(num) >= 36)
    {
        c.put16((self + 0x334u), 35);
    }
    else
    {
        c.put16((self + 0x334u), num);
    }
    c.call(0x3A5148u, 0x145140u, {I((self + 0x2A8u)), I(src), I(static_cast<uint32_t>((shl(static_cast<int32_t>(c.s16((self + 0x334u))), 2))))}); // func_003A5148
    c.put32((self + 0x90u), c.u32((self + 0x90u)) | 0x40000000u);
done:
    return c.leave();
}

// ---- src/cod/00133900.c

// SetFlagAfterCopy_145160
template <class Env>
bool f145160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A5148u, 0x145180u, {I((self + 0x3B4u)), I(src), I(static_cast<uint32_t>((shl(static_cast<int32_t>(c.s16((self + 0x3B2u))), 1))))}); // func_003A5148
    c.put32((self + 0x90u), c.s32((self + 0x90u)) | 0x40000000);
done:
    return c.leave();
}

// ---- src/cod/001451a0.c

// func_001451A0
template <class Env>
bool f1451A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A5148u, 0x1451BCu, {I((self + 0x3FAu)), I(src), I(static_cast<uint32_t>(c.s16((self + 0x3B2u))))}); // func_003A5148
    c.put32((self + 0x90u), c.u32((self + 0x90u)) | 0x40000000u);
done:
    return c.leave();
}

// ---- src/cod/00100508.c

// GetNextAnimIndex_1451E0
template <class Env>
bool f1451E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t idx{};
    int32_t bound{};
    int16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.s16((self + 0x41Eu))) == 3) && (static_cast<int32_t>(c.s16((self + 0x420u))) == 0)))
    {
        idx = (add(static_cast<int32_t>(c.s16((self + 0x422u))), 1));
        bound = static_cast<int32_t>(c.s16((self + 0x3B2u)));
        if (idx >= bound)
        {
            result = c.s16((self + 0x36Cu));
            goto done;
        }
        result = c.s16(((self + static_cast<uint32_t>(idx) * 2u) + 0x36Cu));
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x41Eu))) != 0)
    {
        result = (-1);
        goto done;
    }
    result = (-2);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/145238.c

// func_00145238
template <class Env>
bool f145238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t w{};
    uint32_t p{};
    uint32_t x{};
    uint16_t i{};
    float a{};
    float b{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s16((self + 0x41Eu))))
    {
        case 0:;
        c.call(0x145410u, 0x14528Cu, {I(self)}); // func_00145410
        break;
        case 1:;
        c.call(0x145460u, 0x14529Cu, {I(self)}); // func_00145460
        break;
        case 2:;
        c.call(0x145810u, 0x1452ACu, {I(self)}); // func_00145810
        break;
        case 3:;
        c.call(0x145FC8u, 0x1452BCu, {I(self)}); // func_00145FC8
        break;
        case 4:;
        c.call(0x146190u, 0x1452CCu, {I(self)}); // func_00146190
        break;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AAA40u, 0x1452E4u, {I(((self + i * 80u) + 0x100u))}); // cIDBase_move
        }
        i = static_cast<uint16_t>(i + 1);
    }
    if (static_cast<int32_t>(c.s16((self + 0x41Eu))) != 2)
    {
        goto done;
    }
    km_roulette_shown(c);
    t1 = km_roulette_tick(c, c.s32(0x7476B0u));
    c.put16((self + 0x4D0u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x4D0u))), t1)));
    if (static_cast<int32_t>(c.s16((self + 0x4D0u))) < 0)
    {
        c.put16((self + 0x4D0u), 0);
    }
    w = (self + 0x430u);
    x = (self + 0x480u);
    c.call(0x2AA410u, 0x145334u, {I(w), I(0)}); // cIDBase_getIDWork
    t2 = static_cast<uint32_t>(c.v0());
    p = t2;
    a = c.f32(0x41E898u);
    c.putF((p + 0x38u), a);
    c.call(0x2AA410u, 0x145350u, {I(w), I(0)}); // cIDBase_getIDWork
    t3 = static_cast<uint32_t>(c.v0());
    p = t3;
    b = c.f32(0x41E89Cu);
    c.putF((p + 0x3Cu), b);
    c.call(0x2AA410u, 0x145364u, {I(w), I(1)}); // cIDBase_getIDWork
    t4 = static_cast<uint32_t>(c.v0());
    c.putF((t4 + 0x48u), (fdiv((fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x4D0u)))), 6.28f)), toFloat(static_cast<int32_t>(c.s16(0x3BD70Cu))))));
    c.call(0x2AA410u, 0x1453B0u, {I(w), I(2)}); // cIDBase_getIDWork
    t5 = static_cast<uint32_t>(c.v0());
    c.put16((t5 + 0x90u), 0x30F2u);
    c.call(0x2AA410u, 0x1453C4u, {I(x), I(0)}); // cIDBase_getIDWork
    t6 = static_cast<uint32_t>(c.v0());
    c.putF((t6 + 0x38u), a);
    c.call(0x2AA410u, 0x1453D4u, {I(x), I(0)}); // cIDBase_getIDWork
    t7 = static_cast<uint32_t>(c.v0());
    c.putF((t7 + 0x3Cu), b);
    c.call(0x2AAA40u, 0x1453E0u, {I(w)}); // cIDBase_move
    c.call(0x2AAA40u, 0x1453E8u, {I(x)}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/00145410.c

// func_00145410
template <class Env>
bool f145410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((a0 + 0x90u)) & 0x40000000) != 0)
    {
        c.call(0x144C90u, 0x14543Cu, {I(a0)}); // func_00144C90
        c.put32((a0 + 0x90u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((a0 + 0x90u))) & 0xEFFFFFFFu));
    }
done:
    return c.leave();
}

// ---- ours/145810.c

// func_00145810
template <class Env>
bool f145810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float keep{};
    float t1{};
    float part{};
    uint32_t flags{};
    int16_t i{};
    int16_t n{};
    int16_t next{};
    int32_t back{};
    int16_t cur{};
    float scale{};
    float slide{};
    uint32_t t2{};
    int32_t num{};
    int32_t to{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t i_2{};
    int32_t n_2{};
    uint32_t ent{};
    uint32_t tint{};
    int32_t t9{};
    int64_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_3{};
    int32_t i_3{};
    int32_t n_3{};
    uint32_t ent_2{};
    uint32_t tint_2{};
    uint32_t ent_3{};
    uint32_t tint_3{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = km_keep(c, 0.7f, 0.83666f);
    keep = t1;
    back = 0;
    cur = 0;
    scale = 0.0f;
    slide = 0.0f;
    c.putF((self + 0x2A4u), (fmul(c.f32((self + 0x2A4u)), keep)));
    c.putF((self + 0x338u), (fmul(c.f32((self + 0x338u)), keep)));
    if (flt(c.f32((self + 0x2A4u)), 1.0f))
    {
        t2 = c.u32((self + 0xE4u));
        c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) | 8);
    }
    if ((c.s64(0x747640u) & INT64_C(845524441759744)) != 0)
    {
        c.putF((self + 0x338u), 1.0f);
        c.putF((self + 0x2A4u), 32.0f);
        t3 = c.u32((self + 0xE4u));
        c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) & (-9));
        num = static_cast<int32_t>(c.s16((self + 0x3B2u)));
        t4 = km_roulette_next(c, static_cast<int32_t>(static_cast<uint16_t>(c.s16((self + 0x422u)))), num, static_cast<uint64_t>(c.s64(0x747640u)), static_cast<int32_t>(c.u16(0x5E8242u)));
        to = t4;
        t5 = km_roulette_ratchet(c);
        if (((t5 != 0) && (num > 1)))
        {
            km_call(c, 0x2CB8A0u, 0x5FEE00u, 0, 356, (-1), (-1), 0, 0);
        }
        c.put16((self + 0x422u), static_cast<int16_t>(to));
        if (static_cast<int32_t>(static_cast<int16_t>(to)) >= num)
        {
            c.put16((self + 0x422u), 0);
        }
    }
    t6 = km_roulette_back(c);
    if ((((t6 != 0) && flt(1.0f, c.f32((self + 0x2A4u)))) && (static_cast<int32_t>(c.s16((self + 0x3B2u))) > 1)))
    {
        back = 1;
        cur = c.s16((self + 0x422u));
        scale = c.f32((self + 0x338u));
        slide = c.f32((self + 0x2A4u));
        c.put16((self + 0x422u), static_cast<int16_t>((remainder((add(static_cast<int32_t>(static_cast<uint16_t>(c.s16((self + 0x422u)))), 1)), static_cast<int32_t>(c.s16((self + 0x3B2u)))))));
        c.putF((self + 0x338u), (fsub(1.0f, scale)));
        c.putF((self + 0x2A4u), (fmul(32.0f, (fsub(1.0f, scale)))));
        if (c.u32((self + 0xE4u)) != 0x0u)
        {
            if (flt(1.0f, c.f32((self + 0x2A4u))))
            {
                t7 = c.u32((self + 0xE4u));
                c.put32((t7 + 0x2Cu), c.s32((t7 + 0x2Cu)) & (-9));
            }
            else
            {
                t8 = c.u32((self + 0xE4u));
                c.put32((t8 + 0x2Cu), c.s32((t8 + 0x2Cu)) | 8);
            }
        }
    }
    if (flt(1.0f, c.f32((self + 0x2A4u))))
    {
        c.putF((c.u32((self + 0x94u)) + 0x38u), (fadd((fmul((fsub(c.f32((self + 0x360u)), c.f32((self + 0x350u)))), (fsub(1.0f, c.f32((self + 0x338u)))))), c.f32((self + 0x350u)))));
        c.putF((c.u32((self + 0x94u)) + 0x40u), (fmul(c.f32(0x41E880u), c.f32((self + 0x338u)))));
        c.putF((c.u32((self + 0x94u)) + 0x44u), (fmul(c.f32(0x41E880u), c.f32((self + 0x338u)))));
        n = static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((self + 0x422u))), 1)));
        if (static_cast<int32_t>(n) < 0)
        {
            n = static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((self + 0x3B2u))), 1)));
        }
    }
    else
    {
        c.putF((c.u32((self + 0x94u)) + 0x38u), c.f32((self + 0x350u)));
        c.putF((c.u32((self + 0x94u)) + 0x40u), c.f32(0x41E880u));
        c.putF((c.u32((self + 0x94u)) + 0x44u), c.f32(0x41E880u));
        n = c.s16((self + 0x422u));
    }
    c.putF((c.u32((self + 0xE4u)) + 0x38u), (fadd((fmul((fsub(c.f32((self + 0x35Cu)), c.f32((self + 0x360u)))), (fsub(1.0f, c.f32((self + 0x338u)))))), c.f32((self + 0x360u)))));
    c.putF((c.u32((self + 0xE4u)) + 0x40u), (fmul(c.f32(0x41E88Cu), (fsub(1.0f, c.f32((self + 0x338u)))))));
    c.putF((c.u32((self + 0xE4u)) + 0x44u), (fmul(c.f32(0x41E88Cu), (fsub(1.0f, c.f32((self + 0x338u)))))));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((static_cast<int32_t>(i) != 0) && (static_cast<int32_t>(i) != 4)) && flt(1.0f, c.f32((self + 0x2A4u)))))
            {
                part = (fsub(c.f32((0x41E880u + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 4u)), c.f32((0x41E880u + static_cast<uint32_t>(i) * 4u))));
                c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x38u), (fadd((fmul((fsub(c.f32(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 4u) + 0x350u)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x350u)))), (fsub(1.0f, c.f32((self + 0x338u)))))), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x350u)))));
                c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x3Cu), (fadd(c.f32(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 4u) + 0x33Cu)), c.f32((self + 0x2A4u)))));
                c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x40u), (fadd((fmul(part, (fsub(1.0f, c.f32((self + 0x338u)))))), c.f32((0x41E880u + static_cast<uint32_t>(i) * 4u)))));
                c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x44u), (fadd((fmul(part, (fsub(1.0f, c.f32((self + 0x338u)))))), c.f32((0x41E880u + static_cast<uint32_t>(i) * 4u)))));
            }
            else
            {
                if (((static_cast<int32_t>(i) != 0) && (static_cast<int32_t>(i) != 4)))
                {
                    c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x38u), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x350u)));
                    c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x3Cu), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x33Cu)));
                    c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x40u), c.f32((0x41E880u + static_cast<uint32_t>(i) * 4u)));
                    c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x44u), c.f32((0x41E880u + static_cast<uint32_t>(i) * 4u)));
                }
            }
            self_2 = self;
            i_2 = static_cast<int32_t>(i);
            n_2 = static_cast<int32_t>(n);
            {
                c.put32((c.u32(((self_2 + static_cast<uint32_t>(i_2) * 20u) + 0x98u)) + 0x24u), c.u32(((self_2 + static_cast<uint32_t>(n_2) * 4u) + 0x2A8u)));
                if ((static_cast<int32_t>(c.u8(((self_2 + static_cast<uint32_t>(n_2)) + 0x3FAu))) & 1) != 0)
                {
                    c.put32((c.u32(((self_2 + static_cast<uint32_t>(i_2) * 20u) + 0x98u)) + 0x4Cu), ((c.u32((c.u32(((self_2 + static_cast<uint32_t>(i_2) * 20u) + 0x98u)) + 0x4Cu)) & 0xFF000000u) | 0x303030u));
                }
                else
                {
                    c.put32((c.u32(((self_2 + static_cast<uint32_t>(i_2) * 20u) + 0x98u)) + 0x4Cu), ((c.u32((c.u32(((self_2 + static_cast<uint32_t>(i_2) * 20u) + 0x98u)) + 0x4Cu)) & 0xFF000000u) | 0x808080u));
                }
                c.put32((c.u32(((self_2 + static_cast<uint32_t>(i_2) * 20u) + 0xA4u)) + 0x84u), static_cast<uint32_t>(c.s16(((self_2 + static_cast<uint32_t>(n_2) * 2u) + 0x3B4u))));
            }
            if (static_cast<int32_t>(i) == (add((flt(1.0f, c.f32((self + 0x2A4u))) ? 1 : 0), 1)))
            {
                c.put32((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x4Cu), ((c.u32((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x4Cu)) & 0xFFFFFFu) | 0x80000000u));
            }
            else
            {
                c.put32((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x4Cu), ((c.u32((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x4Cu)) & 0xFFFFFFu) | 0x50000000u));
            }
            ent = c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x98u));
            tint = 0x41E840u;
            {
                c.putF((ent + 0x70u), c.f32(tint));
                c.putF((ent + 0x74u), c.f32((tint + 0x4u)));
                c.putF((ent + 0x78u), c.f32((tint + 0x8u)));
                c.putF((ent + 0x7Cu), c.f32((tint + 0xCu)));
            }
            n = static_cast<int16_t>(n + 1);
            if (static_cast<int32_t>(n) >= static_cast<int32_t>(c.s16((self + 0x3B2u))))
            {
                n = 0;
            }
        }
        i = static_cast<int16_t>(i + 1);
    }
    if (back != 0)
    {
        c.put16((self + 0x422u), cur);
        c.putF((self + 0x338u), scale);
        c.putF((self + 0x2A4u), slide);
    }
    flags = c.u32((self + 0x90u));
    if ((flags & 0x20000000u) != 0)
    {
        c.put16((self + 0x420u), 0);
        c.put16((self + 0x41Eu), 4);
        goto done;
    }
    next = static_cast<int16_t>((add(static_cast<int32_t>(c.s16((self + 0x422u))), 1)));
    if (static_cast<int32_t>(next) >= static_cast<int32_t>(c.s16((self + 0x3B2u))))
    {
        next = 0;
    }
    if (c.s32(0x747A0Cu) == 0)
    {
        t10 = INT64_C(34359738368);
    }
    else
    {
        t9 = km_roulette_ok(c);
        t10 = (shl(static_cast<int64_t>(t9), 20));
    }
    if ((((c.s64(0x747640u) & t10) == INT64_C(0)) && (!((flags & 0x10000000u) != 0))))
    {
        goto done;
    }
    if ((static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(next)) + 0x3FAu))) & 1) != 0)
    {
        goto done;
    }
    c.put16((self + 0x420u), 0);
    c.put16((self + 0x41Eu), static_cast<int16_t>((add(static_cast<int32_t>(c.s16((self + 0x41Eu))), 1))));
    c.call(0x2AC9B8u, 0x145D40u, {I((self + 0x150u)), I(c.u32((self + 0xB4u))), I16(0u)}); // func_002AC9B8
    c.call(0x2ABBE8u, 0x145D48u, {I((self + 0x150u))}); // cIDBase_restartAnim
    t11 = c.u32((self + 0xB4u));
    c.put32((t11 + 0x2Cu), c.s32((t11 + 0x2Cu)) & (-134217729));
    c.put32((self + 0x368u), 0x80808080u);
    c.put32((self + 0x364u), 0x80808080u);
    if (flt(1.0f, c.f32((self + 0x2A4u))))
    {
        t12 = c.u32((self + 0xE4u));
        c.put32((t12 + 0x2Cu), c.s32((t12 + 0x2Cu)) & (-9));
        c.putF((c.u32((self + 0x94u)) + 0x40u), 1.0f);
        c.putF((c.u32((self + 0x94u)) + 0x44u), 1.0f);
        n = c.s16((self + 0x422u));
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(static_cast<int32_t>(i) < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                if (static_cast<int32_t>(i) == 1)
                {
                    c.put32((c.u32((self + 0xA8u)) + 0x4Cu), c.u32((c.u32((c.u32((self + 0xA8u)) + 0x1Cu)) + 0x50u)));
                }
                else
                {
                    c.put32((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x4Cu), 0x50808080u);
                }
                c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x38u), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x350u)));
                c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x3Cu), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x33Cu)));
                c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x40u), c.f32((0x41E880u + static_cast<uint32_t>(i) * 4u)));
                c.putF((c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x94u)) + 0x44u), c.f32((0x41E880u + static_cast<uint32_t>(i) * 4u)));
                self_3 = self;
                i_3 = static_cast<int32_t>(i);
                n_3 = static_cast<int32_t>(n);
                {
                    c.put32((c.u32(((self_3 + static_cast<uint32_t>(i_3) * 20u) + 0x98u)) + 0x24u), c.u32(((self_3 + static_cast<uint32_t>(n_3) * 4u) + 0x2A8u)));
                    if ((static_cast<int32_t>(c.u8(((self_3 + static_cast<uint32_t>(n_3)) + 0x3FAu))) & 1) != 0)
                    {
                        c.put32((c.u32(((self_3 + static_cast<uint32_t>(i_3) * 20u) + 0x98u)) + 0x4Cu), ((c.u32((c.u32(((self_3 + static_cast<uint32_t>(i_3) * 20u) + 0x98u)) + 0x4Cu)) & 0xFF000000u) | 0x303030u));
                    }
                    else
                    {
                        c.put32((c.u32(((self_3 + static_cast<uint32_t>(i_3) * 20u) + 0x98u)) + 0x4Cu), ((c.u32((c.u32(((self_3 + static_cast<uint32_t>(i_3) * 20u) + 0x98u)) + 0x4Cu)) & 0xFF000000u) | 0x808080u));
                    }
                    c.put32((c.u32(((self_3 + static_cast<uint32_t>(i_3) * 20u) + 0xA4u)) + 0x84u), static_cast<uint32_t>(c.s16(((self_3 + static_cast<uint32_t>(n_3) * 2u) + 0x3B4u))));
                }
                ent_2 = c.u32(((self + static_cast<uint32_t>(i) * 20u) + 0x98u));
                tint_2 = 0x41E840u;
                {
                    c.putF((ent_2 + 0x70u), c.f32(tint_2));
                    c.putF((ent_2 + 0x74u), c.f32((tint_2 + 0x4u)));
                    c.putF((ent_2 + 0x78u), c.f32((tint_2 + 0x8u)));
                    c.putF((ent_2 + 0x7Cu), c.f32((tint_2 + 0xCu)));
                }
                n = static_cast<int16_t>(n + 1);
                if (static_cast<int32_t>(n) >= static_cast<int32_t>(c.s16((self + 0x3B2u))))
                {
                    n = 0;
                }
            }
            i = static_cast<int16_t>(i + 1);
        }
    }
    ent_3 = c.u32((self + 0xACu));
    tint_3 = 0x41E850u;
    {
        c.putF((ent_3 + 0x70u), c.f32(tint_3));
        c.putF((ent_3 + 0x74u), c.f32((tint_3 + 0x4u)));
        c.putF((ent_3 + 0x78u), c.f32((tint_3 + 0x8u)));
        c.putF((ent_3 + 0x7Cu), c.f32((tint_3 + 0xCu)));
    }
    c.putF((self + 0x338u), 1.0f);
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x2AAA40u, 0x145F80u, {I(((self + static_cast<uint32_t>(i) * 80u) + 0x100u))}); // cIDBase_move
        }
        i = static_cast<int16_t>(i + 1);
    }
done:
    return c.leave();
}

// ---- ours/146328.c

// func_00146328
template <class Env>
bool f146328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x500u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tex{};
    float angle{};
    uint32_t pkt{};
    int32_t i{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    float t4{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t5{};
    uint32_t s_{};
    uint32_t s__2{};
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t v_4{};
    uint32_t m{};
    uint32_t t6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    km_hud_widget(c, 2);
    if (static_cast<int32_t>(c.s16((self + 0x41Eu))) == 2)
    {
        c.call(0x2AAC28u, 0x14638Cu, {I((self + 0x430u))}); // cIDBase_trans
        c.put32((sp + 0x20u), 1);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 0.0f);
        c.putF((sp + 0x2Cu), 1.0f);
        c.putF((sp + 0x30u), 1.0f);
        c.call(0x2ACE28u, 0x1463BCu, {I(c.u32(0x3C2388u)), I(0xEu)}); // cIDManager_getTexAddr_2ACE28
        t1 = static_cast<uint32_t>(c.v0());
        tex = t1;
        c.call(0x2AA410u, 0x1463CCu, {I((self + 0x430u)), I(0)}); // cIDBase_getIDWork
        t2 = static_cast<uint32_t>(c.v0());
        t4 = (fadd(c.f32((t2 + 0x38u)), 1.0f));
        c.call(0x2AA410u, 0x1463E0u, {I((self + 0x430u)), I(0)}); // cIDBase_getIDWork
        t3 = static_cast<uint32_t>(c.v0());
        v = (sp + 0x70u);
        x = t4;
        y = c.f32((t3 + 0x3Cu));
        z = 0.0f;
        w = 1.0f;
        {
            c.putF(v, x);
            c.putF((v + 0x4u), y);
            c.putF((v + 0x8u), z);
            c.putF((v + 0xCu), w);
        }
        angle = (fdiv((fdiv((fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x4D0u)))), 6.284f)), toFloat(static_cast<int32_t>(c.s16(0x3BD70Cu))))), 31.0f));
        v_2 = (sp + 0x80u);
        x_2 = 0.0f;
        y_2 = (-26.0f);
        z_2 = 0.0f;
        w_2 = 1.0f;
        {
            c.putF(v_2, x_2);
            c.putF((v_2 + 0x4u), y_2);
            c.putF((v_2 + 0x8u), z_2);
            c.putF((v_2 + 0xCu), w_2);
        }
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 33)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                t5 = (sp + static_cast<uint32_t>(i) * 16u);
                c.putQuad((t5 + 0xD0u), vf0);
            }
            i = add(i, 1);
        }
        c.putF((sp + 0xD0u), c.f32((sp + 0x70u)));
        c.putF((sp + 0xD4u), c.f32((sp + 0x74u)));
        c.putF((sp + 0xD8u), c.f32((sp + 0x78u)));
        c.putF((sp + 0x2E0u), 1.0f);
        c.putF((sp + 0x370u), 0.5f);
        s_ = (sp + 0x70u);
        vf4 = c.quad(s_);
        c.putQuad((sp + 0x410u), vf4);
        vf4 = c.quad((sp + 0x410u));
        vf5 = c.quad((sp + 0x80u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x410u), vf4);
        s__2 = (sp + 0x410u);
        vf4 = c.quad(s__2);
        c.putQuad((sp + 0x400u), vf4);
        c.putF((sp + 0xE0u), c.f32((sp + 0x400u)));
        c.putF((sp + 0xE4u), c.f32((sp + 0x404u)));
        c.putF((sp + 0xE8u), c.f32((sp + 0x408u)));
        c.putF((sp + 0x2E4u), 0.0f);
        c.putF((sp + 0x374u), 0.0f);
        c.call(0x3A52F0u, 0x146540u, {I((sp + 0x90u)), I(0), I(0x40u)}); // func_003A52F0
        c.putF((sp + 0x90u), 1.0f);
        c.putF((sp + 0xA4u), 1.0f);
        c.putF((sp + 0xB8u), 1.0f);
        c.putF((sp + 0xCCu), 1.0f);
        v_3 = (sp + 0x400u);
        x_3 = 0.0f;
        y_3 = 0.0f;
        z_3 = angle;
        w_3 = 1.0f;
        {
            c.putF(v_3, x_3);
            c.putF((v_3 + 0x4u), y_3);
            c.putF((v_3 + 0x8u), z_3);
            c.putF((v_3 + 0xCu), w_3);
        }
        c.call(0x30A870u, 0x146590u, {I((sp + 0x90u)), I((sp + 0x90u)), I((sp + 0x400u))}); // sceVu0RotMatrix
        i = 2;
        once1 = 0u;
        for (;;)
        {
            if (!(i < 33)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                v_4 = (sp + 0x80u);
                m = (sp + 0x90u);
                {
                    c.call(0x30A2B0u, 0x1465A0u, {I(v_4), I(m), I(v_4)}); // sceVu0ApplyMatrix
                }
                c.putF(((sp + static_cast<uint32_t>(i) * 16u) + 0xD0u), (fadd((fmul(c.f32((sp + 0x80u)), 0.9f)), c.f32((sp + 0x70u)))));
                c.putF(((sp + static_cast<uint32_t>(i) * 16u) + 0xD4u), (fadd((fmul(c.f32((sp + 0x84u)), 0.99f)), c.f32((sp + 0x74u)))));
                c.putF(((sp + static_cast<uint32_t>(i) * 4u) + 0x2E0u), 0.0f);
                c.putF(((sp + static_cast<uint32_t>(i) * 4u) + 0x370u), (fdiv(toFloat((sub(i, 2))), 31.0f)));
            }
            i = add(i, 1);
        }
        c.put32(sp, 0x1CF0);
        c.put32((sp + 0x8u), (sp + 0x20u));
        c.put32((sp + 0x10u), 6);
        c.put32((sp + 0x18u), 5);
        c.call(0x15C410u, 0x146650u, {I((sp + 0xD0u)), I((sp + 0x2E0u)), I((sp + 0x370u)), I(33), I(0x80808080u), I(1), I(tex), I(c.s32(0x3C11B0u))}, {}, 4); // func_0015C410
        t6 = static_cast<uint32_t>(c.v0());
        pkt = t6;
        if (pkt != 0x0u)
        {
            c.put64((pkt + 0x1A0u), UINT64_C(0x3001D));
        }
        c.call(0x2AAC28u, 0x146670u, {I((self + 0x480u))}); // cIDBase_trans
    }
    if (((static_cast<int32_t>(c.s16((self + 0x41Eu))) == 2) && flt(1.0f, c.f32((self + 0x2A4u)))))
    {
        c.call(0x2AAC28u, 0x1466A8u, {I((self + 0x1A0u))}); // cIDBase_trans
        c.call(0x2AAC28u, 0x1466B0u, {I((self + 0x150u))}); // cIDBase_trans
        c.call(0x2AAC28u, 0x1466B8u, {I((self + 0x100u))}); // cIDBase_trans
        c.call(0x2AAC28u, 0x1466C0u, {I((self + 0x1F0u))}); // cIDBase_trans
        c.call(0x2AAC28u, 0x1466C8u, {I((self + 0x240u))}); // cIDBase_trans
    }
    else
    {
        if (static_cast<int32_t>(c.s16((self + 0x41Eu))) != 0)
        {
            c.call(0x2AAC28u, 0x1466E0u, {I((self + 0x150u))}); // cIDBase_trans
            c.call(0x2AAC28u, 0x1466E8u, {I((self + 0x100u))}); // cIDBase_trans
            c.call(0x2AAC28u, 0x1466F0u, {I((self + 0x1A0u))}); // cIDBase_trans
            c.call(0x2AAC28u, 0x1466F8u, {I((self + 0x1F0u))}); // cIDBase_trans
            c.call(0x2AAC28u, 0x146700u, {I((self + 0x240u))}); // cIDBase_trans
        }
    }
    km_hud_widget_end(c);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00146748.c

// InitPtrField80AndForward_146748
template <class Env>
bool f146748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x14676Cu, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockRoulette__tf
template <class Env>
bool f146778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785698u) == 0)
    {
        c.call(0x13C758u, 0x14679Cu, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x1467B4u, {I(0x785698u), I(0x41E830u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785698u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001467e8.c

// func_001467E8
template <class Env>
bool f1467E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x146810u, {I(self), I(1), I(29)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x146824u, {I((self + 0xA0u)), I(1), I(30)}); // cIDBase_initialize
    i = 0u;
    for (;;)
    {
        {
            c.call(0x2AA410u, 0x146830u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x90u), t1);
            i = static_cast<uint16_t>((add(static_cast<int32_t>(i), 1)));
        }
        if (!(static_cast<int32_t>(i) < 4)) break;
        c.loop();
    }
    c.put16((self + 0x100u), 0);
    c.call(0x1468B0u, 0x14685Cu, {I(self)}); // cCockScroll_reset
done:
    return c.leave();
}

// ---- src/cod/00146878.c

// cCockScroll_roomInit
template <class Env>
bool f146878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1468B0u, 0x14688Cu, {I(self)}); // cCockScroll_reset
    c.put16((self + 0x100u), 0);
    c.call(0x2ABBE8u, 0x146898u, {I(self)}); // cIDBase_restartAnim
    c.put8((self + 0x1Cu), 1u);
done:
    return c.leave();
}

// ---- src/cod/001468b0.c

// cCockScroll_reset
template <class Env>
bool f1468B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t part{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    c.put8((self + 0x79u), 0);
    c.put8((self + 0x7Au), 0);
    c.put8((self + 0x7Bu), 0);
    c.put8((self + 0x7Cu), 0);
    for (;;)
    {
        {
            c.call(0x2AA3D8u, 0x1468E8u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_initIDWork
            i = static_cast<uint16_t>((add(static_cast<int32_t>(i), 1)));
        }
        if (!(static_cast<int32_t>(i) < 4)) break;
        c.loop();
    }
    c.call(0x2AA410u, 0x146908u, {I(self), I(0)}); // cIDBase_getIDWork
    t1 = static_cast<uint32_t>(c.v0());
    c.putF((t1 + 0x3Cu), (-5e+01f));
    i = 0u;
    part = (self + 0xA0u);
    for (;;)
    {
        {
            c.call(0x2AA3D8u, 0x146928u, {I(part), I(static_cast<int32_t>(i))}); // cIDBase_initIDWork
            i = static_cast<uint16_t>((add(static_cast<int32_t>(i), 1)));
        }
        if (!(static_cast<int32_t>(i) < 4)) break;
        c.loop();
    }
    c.call(0x2AA410u, 0x146948u, {I(part), I(0)}); // cIDBase_getIDWork
    t2 = static_cast<uint32_t>(c.v0());
    c.putF((t2 + 0x3Cu), (-5e+01f));
    c.put16((self + 0x102u), 90);
done:
    return c.leave();
}

// ---- src/cod/00146978.c

// cCockScroll_OnScroll
template <class Env>
bool f146978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t msg{};
    uint16_t kind{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    msg = static_cast<uint16_t>(c.arg(1));
    kind = static_cast<uint16_t>(c.arg(2));
    if (static_cast<int32_t>(c.s16((self + 0x100u))) < 4)
    {
        switch (static_cast<int32_t>(kind))
        {
            case 0:;
            c.put16(((self + static_cast<uint32_t>(c.s16((self + 0x100u))) * 2u) + 0xF0u), static_cast<uint16_t>((add(static_cast<int32_t>(msg), 0x30D1))));
            break;
            case 1:;
            c.put16(((self + static_cast<uint32_t>(c.s16((self + 0x100u))) * 2u) + 0xF0u), static_cast<uint16_t>((add(static_cast<int32_t>(msg), 0x304E))));
            break;
        }
        if ((static_cast<int32_t>(c.u8((self + 0x104u))) & 2) != 0)
        {
            t1 = c.u32((self + 0x90u));
            c.putF((t1 + 0x38u), fadd(c.f32((t1 + 0x38u)), 5e+01f));
        }
        c.put8((self + 0x104u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x104u))) & (-3)));
        c.put16(((self + static_cast<uint32_t>(c.s16((self + 0x100u))) * 2u) + 0xF8u), kind);
        c.put16((self + 0x100u), static_cast<int16_t>(c.s16((self + 0x100u)) + 1));
    }
done:
    return c.leave();
}

// ---- src/cod/00146748.c

// ForwardTransBySubState_146E20
template <class Env>
bool f146E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((self + 0x79u))) == 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((self + 0x79u))) == 6)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u16((self + 0xF8u))) == 0)
    {
        c.call(0x2AAC28u, 0x146E50u, {I(self)}); // cIDBase_trans
    }
    else
    {
        c.call(0x2AAC28u, 0x146E60u, {I((self + 0xA0u))}); // cIDBase_trans
    }
done:
    return c.leave();
}

// InitPtrField80AndForward_146E70
template <class Env>
bool f146E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x146E94u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockScroll__tf
template <class Env>
bool f146EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7856A8u) == 0)
    {
        c.call(0x13C758u, 0x146EC4u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x146EDCu, {I(0x7856A8u), I(0x41E8F8u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7856A8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_00146EF0
template <class Env>
bool f146EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x13C5C8u, 0x146F04u, {I(self)}); // Obj0000_Clear_Fields_50_To_7C_13C5C8
    c.put8((self + 0x90u), 0);
done:
    return c.leave();
}

// ---- src/cod/00146f18.c

// Element_resetPos
template <class Env>
bool f146F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x13C618u, 0x146F2Cu, {I(self)}); // ClearBytesAt74And79To7C_13C618
    if (static_cast<int32_t>(c.u16(0x747A50u)) == 32)
    {
        c.putF((self + 0x60u), (-1.3e+02f));
        c.putF((self + 0x64u), 5.0f);
    }
    else
    {
        c.putF((self + 0x60u), 0.0f);
        c.putF((self + 0x64u), 0.0f);
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// UpdateField78_FromField90_146F70
template <class Env>
bool f146F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x90u))) != 0)
    {
        c.put8((a0 + 0x78u), 0);
    }
    else
    {
        c.put8((a0 + 0x78u), 1);
    }
    c.put8((a0 + 0x90u), 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_146F90
template <class Env>
bool f146F90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00146748.c

// InitPtrField80AndForward_146F98
template <class Env>
bool f146F98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x146FBCu, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockSkipIcon__tf
template <class Env>
bool f146FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7856B8u) == 0)
    {
        c.call(0x13C758u, 0x146FECu, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x147004u, {I(0x7856B8u), I(0x41E948u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7856B8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// ClearFields_B0_AC_147018
template <class Env>
bool f147018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v = 0xFFFFu;
    c.put32((a0 + 0xB0u), 0);
    c.put16((a0 + 0xACu), static_cast<int16_t>(v));
done:
    return c.leave();
}

// ---- src/cod/casino/cCockTutorial.c

// cCockTutorial_roomInit
template <class Env>
bool f147028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0xB0u)) == 0x0u)
    {
        c.call(0x2ACFA8u, 0x147068u, {I(c.u32(0x3C2388u)), I(sp), I(0x41E970u), I8((-1))}); // cIDManager_getLocalFileName
        c.call(0x200CB0u, 0x147098u, {I(0x583F20u), I(sp), I((self + 0xB0u)), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0xB4u), t1);
        c.call(0x201160u, 0x1470A8u, {I(0x583F20u), I(c.s32((self + 0xB4u)))}); // cDvd_CheckWait
        c.call(0x2ACCF8u, 0x1470C0u, {I(c.u32(c.u32(0x3C2384u))), I(29), I(c.u32((self + 0xB0u)))}); // cIDManager_setIDData
        c.call(0x2A9EA0u, 0x1470D0u, {I(self), I(29), I(0)}); // cIDBase_initialize
        c.call(0x2A9F30u, 0x1470E0u, {I(self), I(29), I(1)}); // cIDBase_setPackedMessData
    }
    c.call(0x2ABBE8u, 0x1470ECu, {I(self)}); // cIDBase_restartAnim
    c.put8((self + 0x1Cu), 1u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 7u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x147104u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x90u), t2);
        }
        i = i + 1u;
    }
    c.putF((c.u32((self + 0x90u)) + 0x40u), 0.0f);
    c.putF((c.u32((self + 0x90u)) + 0x44u), 0.0f);
    t3 = c.u32((self + 0x94u));
    c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) | 0x8000000);
    t4 = c.u32((self + 0x98u));
    c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) | 0x8000000);
    c.put16((c.u32((self + 0x9Cu)) + 0x90u), 0x200Cu);
    c.put16((c.u32((self + 0xA0u)) + 0x90u), 0x200Cu);
    c.put16((self + 0xACu), 0xFFFFu);
    c.put8((self + 0xB8u), 0u);
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// ClearActiveSlot_147188
template <class Env>
bool f147188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t none{};
    self = static_cast<uint32_t>(c.arg(0));
    none = 0xFFFFu;
    if (c.u32((self + 0xB0u)) != 0)
    {
        c.put32((self + 0xB0u), 0x0u);
        c.put16((self + 0xACu), static_cast<uint16_t>(none));
        c.put8((self + 0xB8u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00146748.c

// cCockTutorial_TutorialON
template <class Env>
bool f1471A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t msg{};
    self = static_cast<uint32_t>(c.arg(0));
    msg = static_cast<uint16_t>(c.arg(1));
    if (c.u32((self + 0xB0u)) != 0)
    {
        c.put16((self + 0xACu), msg);
        c.put8((self + 0xB8u), 1u);
        c.put32((c.u32((self + 0xA4u)) + 0x2Cu), (c.s32((c.u32((self + 0xA4u)) + 0x2Cu)) | 0x8000000));
        c.put32((c.u32((self + 0xA8u)) + 0x2Cu), (c.s32((c.u32((self + 0xA8u)) + 0x2Cu)) | 0x8000000));
    }
done:
    return c.leave();
}

// ---- src/cod/00147460.c

// ForwardIfStateActive_147460
template <class Env>
bool f147460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int8_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0xB0u)) == 0)
    {
        goto done;
    }
    v1 = c.s8((a0 + 0xB8u));
    if (static_cast<int32_t>(v1) >= 5)
    {
        goto done;
    }
    if (static_cast<int32_t>(v1) <= 0)
    {
        goto done;
    }
    c.call(0x2AAC28u, 0x147494u, {I(a0)}); // cIDBase_trans
done:
    return c.leave();
}

// InitPtrField80AndForward_1474A0
template <class Env>
bool f1474A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x1474C4u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockTutorial__tf
template <class Env>
bool f1474D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7856C8u) == 0)
    {
        c.call(0x13C758u, 0x1474F4u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x14750Cu, {I(0x7856C8u), I(0x41E9F0u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7856C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// MtxCopy
template <class Env>
bool f147528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    c.call(0x30A548u, 0x147538u, {I(dst), I(src)}); // func_0030A548
done:
    return c.leave();
}

// MtxMultiply
template <class Env>
bool f147548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t a{};
    uint32_t b{};
    dst = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c.call(0x30A2E0u, 0x147558u, {I(dst), I(a), I(b)}); // sceVu0MulMatrix
done:
    return c.leave();
}

// ---- src/cod/0013c930.c

// MtxInitTransVec
template <class Env>
bool f1476D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.putF((a0 + 0x4u), 0.0f);
    c.putF(a0, 1.0f);
    c.putF((a0 + 0x8u), 0.0f);
    c.putF((a0 + 0xCu), 0.0f);
    c.putF((a0 + 0x10u), 0.0f);
    c.putF((a0 + 0x14u), 1.0f);
    c.putF((a0 + 0x18u), 0.0f);
    c.putF((a0 + 0x1Cu), 0.0f);
    c.putF((a0 + 0x20u), 0.0f);
    c.putF((a0 + 0x24u), 0.0f);
    c.putF((a0 + 0x28u), 1.0f);
    c.putF((a0 + 0x2Cu), 0.0f);
    c.putF((a0 + 0x30u), c.f32(a1));
    c.putF((a0 + 0x34u), c.f32((a1 + 0x4u)));
    c.putF((a0 + 0x38u), c.f32((a1 + 0x8u)));
    c.putF((a0 + 0x3Cu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/00147728.c

// MtxInitRotVec
template <class Env>
bool f147728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtx{};
    uint32_t rot{};
    uint8_t order{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    mtx = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    order = static_cast<uint8_t>(c.arg(2));
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((mtx + 0x30u), vf4);
    c.putQuad((mtx + 0x20u), vf5);
    c.putQuad((mtx + 0x10u), vf6);
    c.putQuad(mtx, vf7);
    switch (static_cast<int32_t>(order))
    {
        case 0:;
        c.call(0x30A700u, 0x147798u, {I(mtx), I(mtx)}, {c.f32(rot)}); // func_0030A700
        c.call(0x30A7B8u, 0x1477A8u, {I(mtx), I(mtx)}, {c.f32((rot + 0x4u))}); // sceVu0RotMatrixY
        c.call(0x30A650u, 0x147808u, {I(mtx), I(mtx)}, {c.f32((rot + 0x8u))}); // func_0030A650
        break;
        case 1:;
        c.call(0x30A700u, 0x1477C0u, {I(mtx), I(mtx)}, {c.f32(rot)}); // func_0030A700
        c.call(0x30A650u, 0x1477D0u, {I(mtx), I(mtx)}, {c.f32((rot + 0x8u))}); // func_0030A650
        c.call(0x30A7B8u, 0x147878u, {I(mtx), I(mtx)}, {c.f32((rot + 0x4u))}); // sceVu0RotMatrixY
        break;
        case 2:;
        c.call(0x30A7B8u, 0x1477E8u, {I(mtx), I(mtx)}, {c.f32((rot + 0x4u))}); // sceVu0RotMatrixY
        c.call(0x30A700u, 0x1477F8u, {I(mtx), I(mtx)}, {c.f32(rot)}); // func_0030A700
        c.call(0x30A650u, 0x147808u, {I(mtx), I(mtx)}, {c.f32((rot + 0x8u))}); // func_0030A650
        break;
        case 3:;
        c.call(0x30A7B8u, 0x147820u, {I(mtx), I(mtx)}, {c.f32((rot + 0x4u))}); // sceVu0RotMatrixY
        c.call(0x30A650u, 0x147830u, {I(mtx), I(mtx)}, {c.f32((rot + 0x8u))}); // func_0030A650
        c.call(0x30A700u, 0x147840u, {I(mtx), I(mtx)}, {c.f32(rot)}); // func_0030A700
        break;
        case 4:;
        c.call(0x30A650u, 0x147858u, {I(mtx), I(mtx)}, {c.f32((rot + 0x8u))}); // func_0030A650
        c.call(0x30A700u, 0x147868u, {I(mtx), I(mtx)}, {c.f32(rot)}); // func_0030A700
        c.call(0x30A7B8u, 0x147878u, {I(mtx), I(mtx)}, {c.f32((rot + 0x4u))}); // sceVu0RotMatrixY
        break;
        case 5:;
        c.call(0x30A870u, 0x147890u, {I(mtx), I(mtx), I(rot)}); // sceVu0RotMatrix
        break;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/001478a8.c

// MtxInitRotQuaternion
template <class Env>
bool f1478A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    uint32_t q_{};
    float xx{};
    float yy{};
    float zz{};
    float xy{};
    float yz{};
    float zx{};
    float xw{};
    float yw{};
    float zw{};
    m = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    xx = (fmul(2.0f, (fmul(c.f32(q_), c.f32(q_)))));
    yy = (fmul(2.0f, (fmul(c.f32((q_ + 0x4u)), c.f32((q_ + 0x4u))))));
    zz = (fmul(2.0f, (fmul(c.f32((q_ + 0x8u)), c.f32((q_ + 0x8u))))));
    xy = (fmul(2.0f, (fmul(c.f32(q_), c.f32((q_ + 0x4u))))));
    yz = (fmul(2.0f, (fmul(c.f32((q_ + 0x4u)), c.f32((q_ + 0x8u))))));
    zx = (fmul(2.0f, (fmul(c.f32((q_ + 0x8u)), c.f32(q_)))));
    xw = (fmul(2.0f, (fmul(c.f32(q_), c.f32((q_ + 0xCu))))));
    yw = (fmul(2.0f, (fmul(c.f32((q_ + 0x4u)), c.f32((q_ + 0xCu))))));
    zw = (fmul(2.0f, (fmul(c.f32((q_ + 0x8u)), c.f32((q_ + 0xCu))))));
    c.putF(m, (fsub((fsub(1.0f, yy)), zz)));
    c.putF((m + 0x4u), (fadd(xy, zw)));
    c.putF((m + 0x8u), (fsub(zx, yw)));
    c.putF((m + 0x10u), (fsub(xy, zw)));
    c.putF((m + 0x14u), (fsub((fsub(1.0f, zz)), xx)));
    c.putF((m + 0x18u), (fadd(yz, xw)));
    c.putF((m + 0x20u), (fadd(zx, yw)));
    c.putF((m + 0x24u), (fsub(yz, xw)));
    c.putF((m + 0x28u), (fsub((fsub(1.0f, xx)), yy)));
    c.putF((m + 0x38u), 0.0f);
    c.putF((m + 0x34u), 0.0f);
    c.putF((m + 0x30u), 0.0f);
    c.putF((m + 0x2Cu), 0.0f);
    c.putF((m + 0x1Cu), 0.0f);
    c.putF((m + 0xCu), 0.0f);
    c.putF((m + 0x3Cu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/00147988.c

// MtxInitRotY
template <class Env>
bool f147988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtx{};
    float angle{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    mtx = static_cast<uint32_t>(c.arg(0));
    angle = c.argF(0);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((mtx + 0x30u), vf4);
    c.putQuad((mtx + 0x20u), vf5);
    c.putQuad((mtx + 0x10u), vf6);
    c.putQuad(mtx, vf7);
    c.call(0x30A7B8u, 0x1479B8u, {I(mtx), I(mtx)}, {angle}); // sceVu0RotMatrixY
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/001479c8.c

// MtxInitRotZ
template <class Env>
bool f1479C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float angle{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    a0 = static_cast<uint32_t>(c.arg(0));
    angle = c.argF(0);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((a0 + 0x30u), vf4);
    c.putQuad((a0 + 0x20u), vf5);
    c.putQuad((a0 + 0x10u), vf6);
    c.putQuad(a0, vf7);
    c.call(0x30A650u, 0x1479F8u, {I(a0), I(a0)}, {angle}); // func_0030A650
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/00147a08.c

// MtxInitScaleVec
template <class Env>
bool f147A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((a0 + 0x30u), vf4);
    c.putQuad((a0 + 0x20u), vf5);
    c.putQuad((a0 + 0x10u), vf6);
    c.putQuad(a0, vf7);
    c.putF(a0, c.f32(a1));
    c.putF((a0 + 0x14u), c.f32((a1 + 0x4u)));
    c.putF((a0 + 0x28u), c.f32((a1 + 0x8u)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/0012cc00.c

// MtxInitCoord
template <class Env>
bool f147A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t t0_{};
    uint8_t e{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<int32_t>(c.arg(4));
    e = static_cast<uint8_t>(t0_);
    c.call(0x1476D0u, 0x147A74u, {I(a0)}); // MtxInitTransVec
    c.call(0x147B60u, 0x147A88u, {I(a0), I(a0), I(a2), I(static_cast<int32_t>(e))}); // MtxMulRotVec
    c.call(0x147BF8u, 0x147A98u, {I(a0), I(a0), I(a3)}); // MtxMulScaleVec
done:
    return c.leave();
}

// ---- src/cod/00147ab8.c

// MtxBuildTransRotScale
template <class Env>
bool f147AB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x1476D0u, 0x147ADCu, {I(a0), I(static_cast<uint32_t>(a1))}); // MtxInitTransVec
    c.call(0x147BB0u, 0x147AECu, {I(a0), I(a0), I(static_cast<uint32_t>(a2))}); // BuildMatrixAndForward_147BB0
    c.call(0x147BF8u, 0x147AFCu, {I(a0), I(a0), I(static_cast<uint32_t>(a3))}); // MtxMulScaleVec
done:
    return c.leave();
}

// ---- src/cod/00137aa0.c

// MtxMulTransVec
template <class Env>
bool f147B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    uint32_t trans{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    trans = static_cast<uint32_t>(c.arg(2));
    c.call(0x1476D0u, 0x147B3Cu, {I(sp), I(trans)}); // MtxInitTransVec
    c.call(0x147548u, 0x147B4Cu, {I(dst), I(src), I(sp)}); // MtxMultiply
done:
    return c.leave();
}

// ---- src/cod/00134880.c

// MtxMulRotVec
template <class Env>
bool f147B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    uint32_t rot{};
    uint8_t order{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    rot = static_cast<uint32_t>(c.arg(2));
    order = static_cast<uint8_t>(c.arg(3));
    c.call(0x147728u, 0x147B88u, {I(sp), I(rot), I8(order)}); // MtxInitRotVec
    c.call(0x147548u, 0x147B98u, {I(dst), I(src), I(sp)}); // MtxMultiply
done:
    return c.leave();
}

// ---- src/cod/00147bb0.c

// BuildMatrixAndForward_147BB0
template <class Env>
bool f147BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    uint32_t q_{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    q_ = static_cast<uint32_t>(c.arg(2));
    c.call(0x1478A8u, 0x147BD4u, {I(sp), I(q_)}); // MtxInitRotQuaternion
    c.call(0x147548u, 0x147BE4u, {I(dst), I(src), I(sp)}); // MtxMultiply
done:
    return c.leave();
}

// MtxMulScaleVec
template <class Env>
bool f147BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    uint32_t scale{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    scale = static_cast<uint32_t>(c.arg(2));
    c.call(0x147A08u, 0x147C1Cu, {I(sp), I(scale)}); // MtxInitScaleVec
    c.call(0x147548u, 0x147C2Cu, {I(dst), I(src), I(sp)}); // MtxMultiply
done:
    return c.leave();
}

// ---- src/cod/00147c40.c

// CopyVec3ToField30_147C40
template <class Env>
bool f147C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtx{};
    uint32_t pos{};
    mtx = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.putF((mtx + 0x30u), c.f32(pos));
    c.putF((mtx + 0x34u), c.f32((pos + 0x4u)));
    c.putF((mtx + 0x38u), c.f32((pos + 0x8u)));
done:
    return c.leave();
}

// ---- src/cod/00124f60.c

// ForwardVec3At30_147C60
template <class Env>
bool f147C60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x150710u, 0x147C78u, {}, {c.f32((a1 + 0x30u)), c.f32((a1 + 0x34u)), c.f32((a1 + 0x38u))}); // func_00150710
done:
    return c.leave();
}

// ---- src/cod/00148160.c

// MtxGetScaleVec
template <class Env>
bool f148160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t m{};
    float sx{};
    float sy{};
    float sz{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float t5{};
    float t6{};
    dst = static_cast<uint32_t>(c.arg(0));
    m = static_cast<uint32_t>(c.arg(1));
    t2 = (fadd((fadd((fmul(c.f32(m), c.f32(m))), (fmul(c.f32((m + 0x4u)), c.f32((m + 0x4u)))))), (fmul(c.f32((m + 0x8u)), c.f32((m + 0x8u))))));
    t1 = fsqrt(t2);
    sx = t1;
    t4 = (fadd((fadd((fmul(c.f32((m + 0x10u)), c.f32((m + 0x10u)))), (fmul(c.f32((m + 0x14u)), c.f32((m + 0x14u)))))), (fmul(c.f32((m + 0x18u)), c.f32((m + 0x18u))))));
    t3 = fsqrt(t4);
    sy = t3;
    t6 = (fadd((fadd((fmul(c.f32((m + 0x20u)), c.f32((m + 0x20u)))), (fmul(c.f32((m + 0x24u)), c.f32((m + 0x24u)))))), (fmul(c.f32((m + 0x28u)), c.f32((m + 0x28u))))));
    t5 = fsqrt(t6);
    sz = t5;
    c.call(0x150710u, 0x1481F4u, {I(dst)}, {sx, sy, sz}); // func_00150710
done:
    return c.leave();
}

// ---- src/cod/00148200.c

// func_00148200
template <class Env>
bool f148200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float x{};
    float y{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    p = a0;
    c.putF(p, 1.0f);
    c.put32((p + 0x4u), 0);
    c.put32((p + 0x8u), 0);
    c.put32((p + 0xCu), 0);
    c.put32((p + 0x10u), 0);
    c.putF((p + 0x14u), 1.0f);
    c.put32((p + 0x18u), 0);
    c.put32((p + 0x1Cu), 0);
    c.putF((p + 0x20u), x);
    c.putF((p + 0x24u), y);
    c.putF((p + 0x28u), 1.0f);
    c.put32((p + 0x2Cu), 0);
    c.put32((p + 0x30u), 0);
    c.put32((p + 0x34u), 0);
    c.put32((p + 0x38u), 0);
    c.put32((p + 0x3Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/00148250.c

// func_00148250
template <class Env>
bool f148250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float a{};
    float b{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    a0 = static_cast<uint32_t>(c.arg(0));
    a = c.argF(0);
    b = c.argF(1);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((a0 + 0x30u), vf4);
    c.putQuad((a0 + 0x20u), vf5);
    c.putQuad((a0 + 0x10u), vf6);
    c.putQuad(a0, vf7);
    c.putF(a0, a);
    c.putF((a0 + 0x14u), b);
    c.putF((a0 + 0x28u), 1.0f);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0x8u), 0);
    c.put32((a0 + 0xCu), 0);
    c.put32((a0 + 0x10u), 0);
    c.put32((a0 + 0x18u), 0);
    c.put32((a0 + 0x1Cu), 0);
    c.put32((a0 + 0x20u), 0);
    c.put32((a0 + 0x24u), 0);
    c.put32((a0 + 0x2Cu), 0);
    c.put32((a0 + 0x30u), 0);
    c.put32((a0 + 0x34u), 0);
    c.put32((a0 + 0x38u), 0);
    c.put32((a0 + 0x3Cu), 0);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/001482c0.c

// Mtx4_setRotZ
template <class Env>
bool f1482C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    float a{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    m = static_cast<uint32_t>(c.arg(0));
    a = c.argF(0);
    c.call(0x3A18F0u, 0x1482DCu, {}, {a}); // func_003A18F0
    t1 = c.f0();
    c.putF(m, t1);
    c.call(0x3A19F8u, 0x1482E8u, {}, {a}); // func_003A19F8
    t2 = c.f0();
    c.putF((m + 0x4u), fneg(t2));
    c.putF((m + 0x8u), 0.0f);
    c.putF((m + 0xCu), 0.0f);
    c.call(0x3A19F8u, 0x148300u, {}, {a}); // func_003A19F8
    t3 = c.f0();
    c.putF((m + 0x10u), t3);
    c.call(0x3A18F0u, 0x14830Cu, {}, {a}); // func_003A18F0
    t4 = c.f0();
    c.putF((m + 0x14u), t4);
    c.putF((m + 0x28u), 1.0f);
    c.putF((m + 0x18u), 0.0f);
    c.putF((m + 0x1Cu), 0.0f);
    c.putF((m + 0x20u), 0.0f);
    c.putF((m + 0x24u), 0.0f);
    c.putF((m + 0x2Cu), 0.0f);
    c.putF((m + 0x30u), 0.0f);
    c.putF((m + 0x34u), 0.0f);
    c.putF((m + 0x38u), 0.0f);
    c.putF((m + 0x3Cu), 0.0f);
done:
    return c.leave();
}

// ---- src/cod/00148358.c

// func_00148358
template <class Env>
bool f148358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32((p + 0x38Cu), 0);
    c.put32((p + 0x390u), 0);
    c.putF((p + 0x1B0u), 1.0f);
    c.putF((p + 0x1B4u), 0.0f);
    c.putF((p + 0x1B8u), 0.0f);
    c.putF((p + 0x1C0u), 0.0f);
    c.putF((p + 0x1C4u), 1.0f);
    c.putF((p + 0x1C8u), 0.0f);
    c.putF((p + 0x1D0u), 0.0f);
    c.putF((p + 0x1D4u), 0.0f);
    c.putF((p + 0x1D8u), 1.0f);
    c.putF((p + 0x280u), 1.0f);
    c.putF((p + 0x284u), 0.0f);
    c.putF((p + 0x288u), 0.0f);
    c.putF((p + 0x290u), 0.0f);
    c.putF((p + 0x294u), 1.0f);
    c.putF((p + 0x298u), 0.0f);
    c.putF((p + 0x2A0u), 0.0f);
    c.putF((p + 0x2A4u), 0.0f);
    c.putF((p + 0x2A8u), 1.0f);
    c.put32((p + 0x404u), 0);
    c.put32((p + 0x408u), 0);
    c.put32((p + 0x410u), 0);
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00129ba0.c

// BufHolder_deletingDtor
template <class Env>
bool f1483C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    uint32_t buf{};
    uint32_t p{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    buf = c.u32((self + 0x408u));
    if (buf != 0x0u)
    {
        p = buf;
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x1483F4u, {I(t1), I(buf)}); // cHeap_free
    }
    if ((flags & 1) != 0)
    {
        c.call(0x30F5A0u, 0x148408u, {I(self)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/00148420.c

// cModelNode_setupAlloc
template <class Env>
bool f148420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t data{};
    int32_t b{};
    int32_t flags{};
    int32_t n{};
    uint32_t box{};
    uint32_t arena{};
    uint32_t buf{};
    uint16_t num{};
    int32_t big{};
    uint32_t p{};
    uint32_t t1{};
    int32_t size{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t size_2{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t pb{};
    int32_t result{};
    node = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    flags = static_cast<int32_t>(c.arg(3));
    n = static_cast<int32_t>(c.arg(4));
    box = static_cast<uint32_t>(c.arg(5));
    arena = static_cast<uint32_t>(c.arg(6));
    c.put32((node + 0x400u), b);
    c.put8((node + 0x384u), 0u);
    c.put32((node + 0x380u), static_cast<uint32_t>(flags));
    c.put32((node + 0x410u), 0u);
    c.put32((node + 0x388u), data);
    c.put32(sp, data);
    num = c.u16((data + 0x8u));
    c.put8((node + 0x386u), static_cast<uint8_t>(num));
    if (c.s32((node + 0x408u)) != 0)
    {
        p = static_cast<uint32_t>(c.s32((node + 0x408u)));
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x14847Cu, {I(t1), I(static_cast<uint32_t>(c.s32((node + 0x408u))))}); // cHeap_free
    }
    big = static_cast<int32_t>(static_cast<int32_t>(c.u16((c.u32(sp) + 0x8u))) >= 2);
    if (big != 0)
    {
        c.call(0x155138u, 0x14849Cu, {I(node)}); // func_00155138
        t2 = static_cast<int32_t>(c.v0());
        size = t2;
        if (arena == 0x0u)
        {
            c.call(0x30EE08u, 0x1484B4u, {I(static_cast<uint32_t>(size)), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
            t3 = static_cast<uint32_t>(c.v0());
            buf = t3;
            c.put32((node + 0x408u), static_cast<int32_t>(buf));
            if (buf == 0x0u)
            {
                goto L2_ng;
            }
            c.call(0x154A90u, 0x1484CCu, {I(node), I(buf), I(static_cast<int32_t>(arena))}); // func_00154A90
        }
        else
        {
            c.call(0x30EE08u, 0x1484E0u, {I(static_cast<uint32_t>(size)), I(0x10u), I(arena)}); // _MemoryAlloc
            t4 = static_cast<uint32_t>(c.v0());
            buf = t4;
            c.put32((node + 0x408u), static_cast<int32_t>(buf));
            if (buf == 0x0u)
            {
                goto L2_ng;
            }
            c.call(0x154A90u, 0x1484F8u, {I(node), I(buf), I(static_cast<int32_t>(arena))}); // func_00154A90
        }
    }
    else
    {
        c.call(0x155248u, 0x148508u, {I(node)}); // func_00155248
        t5 = static_cast<int32_t>(c.v0());
        size_2 = t5;
        if (arena == 0x0u)
        {
            c.call(0x30EE08u, 0x148530u, {I(static_cast<uint32_t>(size_2)), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
            t6 = static_cast<uint32_t>(c.v0());
            c.put32((node + 0x408u), static_cast<int32_t>(t6));
        }
        else
        {
            c.call(0x30EE08u, 0x148530u, {I(static_cast<uint32_t>(size_2)), I(0x10u), I(arena)}); // _MemoryAlloc
            t7 = static_cast<uint32_t>(c.v0());
            c.put32((node + 0x408u), static_cast<int32_t>(t7));
        }
        pb = c.s32((node + 0x408u));
        if (pb == 0)
        {
            L2_ng:;
            result = 0;
            goto done;
        }
        c.call(0x155358u, 0x148550u, {I(node), I(static_cast<uint32_t>(pb)), I(0)}); // func_00155358
    }
    if ((flags & 0x1000000) != 0)
    {
        c.call(0x148F50u, 0x14856Cu, {I(node), I(sp), I(box)}); // func_00148F50
    }
    else
    {
        c.call(0x1490B0u, 0x148580u, {I(node), I(sp), I(box)}); // func_001490B0
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001485a0.c

// func_001485A0
template <class Env>
bool f1485A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t data{};
    int32_t b{};
    int32_t flags{};
    int32_t n{};
    uint32_t box{};
    int32_t buf{};
    int32_t big{};
    uint16_t num{};
    int32_t size{};
    int32_t t1{};
    int32_t size_2{};
    int32_t t2{};
    int32_t result{};
    node = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    flags = static_cast<int32_t>(c.arg(3));
    n = static_cast<int32_t>(c.arg(4));
    box = static_cast<uint32_t>(c.arg(5));
    buf = static_cast<int32_t>(c.arg(6));
    c.put32((node + 0x400u), b);
    c.put8((node + 0x384u), 0u);
    c.put32((node + 0x380u), static_cast<uint32_t>(flags));
    c.put32((node + 0x410u), 0u);
    c.put32((node + 0x388u), data);
    c.put32(sp, data);
    num = c.u16((data + 0x8u));
    c.put8((node + 0x386u), static_cast<uint8_t>(num));
    big = static_cast<int32_t>(static_cast<int32_t>(c.u16((data + 0x8u))) >= 2);
    if (big != 0)
    {
        c.call(0x155138u, 0x148600u, {I(node)}); // func_00155138
        t1 = static_cast<int32_t>(c.v0());
        size = t1;
        c.put32((node + 0x408u), buf);
        c.call(0x154A90u, 0x148618u, {I(node), I(buf), I(0)}); // func_00154A90
        buf = add(buf, size);
    }
    else
    {
        c.call(0x155248u, 0x148628u, {I(node)}); // func_00155248
        t2 = static_cast<int32_t>(c.v0());
        size_2 = t2;
        c.put32((node + 0x408u), buf);
        c.call(0x155358u, 0x148640u, {I(node), I(buf), I(0)}); // func_00155358
        buf = add(buf, size_2);
    }
    if ((flags & 0x1000000) != 0)
    {
        c.call(0x148F50u, 0x14865Cu, {I(node), I(sp), I(box)}); // func_00148F50
    }
    else
    {
        c.call(0x1490B0u, 0x148670u, {I(node), I(sp), I(box)}); // func_001490B0
    }
    result = buf;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/148BD8.c

// func_00148BD8
template <class Env>
bool f148BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t s3{};
    int32_t n{};
    int32_t h{};
    int32_t i{};
    int32_t flag{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t idx{};
    uint32_t o{};
    uint64_t q_{};
    uint64_t t{};
    int64_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    s3 = a0;
    c.put32(sp, c.u32((s3 + 0x388u)));
    n = static_cast<int32_t>(c.u16((c.u32(sp) + 0xAu)));
    c.call(0x151398u, 0x148C34u, {I(static_cast<int32_t>(0x4664A0u)), I(a2), I(a1)}); // func_00151398
    t1 = static_cast<int32_t>(c.v0());
    h = t1;
    flag = (c.s32(0x7476B0u) & 1);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            idx = (mul(i, 4));
            c.put32((sp + 0x4u), static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add((add(static_cast<int32_t>(c.u32(sp)), idx)), 32)))), static_cast<int32_t>(c.u32(sp))))));
            if (static_cast<int32_t>(c.u8((c.u32((sp + 0x4u)) + 0x16u))) != 255)
            {
                o = c.u32(static_cast<uint32_t>((add((add((shl(flag, 6)), static_cast<int32_t>((s3 + 0x300u)))), (mul(i, 4))))));
                c.call(0x151368u, 0x148CC0u, {I(static_cast<int32_t>(0x4664A0u)), I(h)}); // func_00151368
                t2 = static_cast<int64_t>(c.v0());
                q_ = static_cast<uint64_t>(t2);
                c.put64((o + 0x20u), static_cast<int64_t>(q_));
                t = (q_ >> 37);
                t = t & UINT64_C(0x3FFF);
                q_ = q_ & UINT64_C(0xFFF8001FFFFFFFFF);
                t = t + static_cast<uint64_t>(c.s8((s3 + 0x387u)));
                t = t & UINT64_C(0x3FFF);
                t = t << 37;
                q_ = q_ | t;
                q_ = q_ & UINT64_C(0xFFFFFFE7FFFFFFFF);
                q_ = q_ | static_cast<uint64_t>((shl(static_cast<int64_t>((a3 & 3)), 35)));
                c.put64((o + 0x20u), static_cast<int64_t>(q_));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00147460.c

// Forward155AE8_148F00
template <class Env>
bool f148F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x155AE8u, 0x148F18u, {I(a0), I(a1), I((c.s32(0x7476B0u) & 1))}); // func_00155AE8
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// func_00148F28
template <class Env>
bool f148F28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    uint32_t e{};
    p = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    e = static_cast<uint32_t>((add((mul(i, 8)), static_cast<int32_t>(0x3BD718u))));
    c.put64((p + 0x50u), c.s64(e));
    c.put64((p + 0x100u), c.s64(e));
done:
    return c.leave();
}

// ---- src/cod/00148f50.c

// func_00148F50
template <class Env>
bool f148F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t u{};
    uint32_t mp{};
    int32_t obj{};
    uint32_t base{};
    uint32_t tbl{};
    uint32_t part{};
    uint32_t vp{};
    int32_t i{};
    int32_t n{};
    int32_t m{};
    int32_t off{};
    float minx{};
    float maxx{};
    float miny{};
    float maxy{};
    float minz{};
    float maxz{};
    float v{};
    u = static_cast<int32_t>(c.arg(0));
    mp = static_cast<uint32_t>(c.arg(1));
    obj = static_cast<int32_t>(c.arg(2));
    minx = 1e+09f;
    maxx = (-1e+09f);
    miny = minx;
    maxy = maxx;
    minz = miny;
    maxz = maxy;
    base = static_cast<uint32_t>(c.s32(mp));
    i = 0;
    n = static_cast<int32_t>(c.u16((base + 0xAu)));
    if (n != 0)
    {
        tbl = (base + 0x20u);
        for (;;)
        {
            {
                off = (mul(i, 4));
                part = static_cast<uint32_t>((add(c.s32((tbl + static_cast<uint32_t>(off))), static_cast<int32_t>(base))));
                c.put32(sp, static_cast<int32_t>(part));
                vp = static_cast<uint32_t>((add(c.s32(part), static_cast<int32_t>(part))));
                m = static_cast<int32_t>(c.u16((part + 0x14u)));
                if (m != 0)
                {
                    for (;;)
                    {
                        {
                            v = toFloat(static_cast<int32_t>(c.s16(vp)));
                            if (flt(v, minx))
                            {
                                minx = v;
                            }
                            if (flt(maxx, v))
                            {
                                maxx = v;
                            }
                            v = toFloat(static_cast<int32_t>(c.s16((vp + 0x2u))));
                            if (flt(v, miny))
                            {
                                miny = v;
                            }
                            if (flt(maxy, v))
                            {
                                maxy = v;
                            }
                            v = toFloat(static_cast<int32_t>(c.s16((vp + 0x4u))));
                            if (flt(v, minz))
                            {
                                minz = v;
                            }
                            if (flt(maxz, v))
                            {
                                maxz = v;
                            }
                            m = sub(m, 1);
                            vp = vp + static_cast<uint32_t>(8);
                        }
                        if (!(m != 0)) break;
                        c.loop();
                    }
                }
                i = (add(i, 1));
            }
            if (!(i < n)) break;
            c.loop();
        }
    }
    minx = (fdiv(minx, 1e+02f));
    maxx = (fdiv(maxx, 1e+02f));
    miny = (fdiv(miny, 1e+02f));
    maxy = (fdiv(maxy, 1e+02f));
    minz = (fdiv(minz, 1e+02f));
    maxz = (fdiv(maxz, 1e+02f));
    c.call(0x1F8A88u, 0x1490A0u, {I(obj)}, {minx, maxx, miny, maxy, minz, maxz}); // func_001F8A88
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// func_001490B0
template <class Env>
bool f1490B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t obj{};
    uint32_t e{};
    uint32_t tab{};
    int32_t i4{};
    uint32_t q_{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t m{};
    float x0{};
    float x1{};
    float y0{};
    float y1{};
    float z0{};
    float z1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    x0 = 1e+09f;
    x1 = (-1e+09f);
    y0 = x0;
    y1 = x1;
    z0 = y0;
    z1 = y1;
    obj = c.u32(a1);
    n = static_cast<int32_t>(c.u16((obj + 0xAu)));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i4 = (mul(i, 4));
            tab = (obj + 0x20u);
            e = static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(tab), i4)))), static_cast<int32_t>(obj))));
            c.put32(sp, static_cast<int32_t>(e));
            q_ = static_cast<uint32_t>((add(c.s32(e), static_cast<int32_t>(e))));
            m = static_cast<int32_t>(c.u16((e + 0x14u)));
            j = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(j < m)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (flt(c.f32(q_), x0))
                    {
                        x0 = c.f32(q_);
                    }
                    if (flt(x1, c.f32(q_)))
                    {
                        x1 = c.f32(q_);
                    }
                    if (flt(c.f32((q_ + 0x4u)), y0))
                    {
                        y0 = c.f32((q_ + 0x4u));
                    }
                    if (flt(y1, c.f32((q_ + 0x4u))))
                    {
                        y1 = c.f32((q_ + 0x4u));
                    }
                    if (flt(c.f32((q_ + 0x8u)), z0))
                    {
                        z0 = c.f32((q_ + 0x8u));
                    }
                    if (flt(z1, c.f32((q_ + 0x8u))))
                    {
                        z1 = c.f32((q_ + 0x8u));
                    }
                    q_ = q_ + (static_cast<uint32_t>(4) * 4u);
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    c.call(0x1F8A88u, 0x1491B8u, {I(a2)}, {x0, x1, y0, y1, z0, z1}); // func_001F8A88
done:
    return c.leave();
}

// ---- src/cod/00148200.c

// func_001491D0
template <class Env>
bool f1491D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t d{};
    uint32_t s{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    d = (add((mul((static_cast<int32_t>(static_cast<uint8_t>(c.s32(0x7476B0u))) & 1), 208)), static_cast<int32_t>(a0)));
    s = a1;
    c.putF(static_cast<uint32_t>((add(d, 432))), c.f32(s));
    c.putF(static_cast<uint32_t>((add(d, 436))), c.f32((s + 0x4u)));
    c.putF(static_cast<uint32_t>((add(d, 448))), c.f32((s + 0x10u)));
    c.putF(static_cast<uint32_t>((add(d, 452))), c.f32((s + 0x14u)));
    c.putF(static_cast<uint32_t>((add(d, 464))), c.f32((s + 0x20u)));
    c.putF(static_cast<uint32_t>((add(d, 468))), c.f32((s + 0x24u)));
done:
    return c.leave();
}

// ---- ntb/src/mesh.cpp

// func_00149220
template <class Env>
bool f149220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float step{};
    float u{};
    float t1{};
    float v{};
    float t2{};
    float x{};
    float t3{};
    float r{};
    float t4{};
    float r0{};
    float x_2{};
    float t5{};
    float r_2{};
    float t6{};
    self = static_cast<uint32_t>(c.arg(0));
    step = c.argF(0);
    if ((static_cast<uint32_t>(c.s32((self + 0x410u))) & 0x80000000u) != 0)
    {
        goto done;
    }
    c.call(0x156488u, 0x149250u, {I16(c.u16((c.u32((self + 0x414u)) + 0x3Eu)))}); // F16toF32__FUs
    t1 = c.f0();
    u = (fmul(t1, step));
    c.call(0x156488u, 0x149260u, {I16(c.u16((c.u32((self + 0x414u)) + 0x40u)))}); // F16toF32__FUs
    t2 = c.f0();
    v = (fmul(t2, step));
    c.putF((self + 0x38Cu), fadd(c.f32((self + 0x38Cu)), u));
    c.putF((self + 0x390u), fadd(c.f32((self + 0x390u)), v));
    x = c.f32((self + 0x38Cu));
    {
        r0 = bitsF(static_cast<uint32_t>(toInt(x)));
        t4 = toFloat(static_cast<int32_t>(bitsOf(r0)));
        r = t4;
        t3 = r;
    }
    c.putF((self + 0x38Cu), fsub(c.f32((self + 0x38Cu)), t3));
    x_2 = c.f32((self + 0x390u));
    {
        r0 = bitsF(static_cast<uint32_t>(toInt(x_2)));
        t6 = toFloat(static_cast<int32_t>(bitsOf(r0)));
        r_2 = t6;
        t5 = r_2;
    }
    c.putF((self + 0x390u), fsub(c.f32((self + 0x390u)), t5));
done:
    return c.leave();
}

// ---- src/cod/00147460.c

// Forward149378_1492C8
template <class Env>
bool f1492C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x149378u, 0x1492DCu, {I(0x466448u)}); // EntList_destroy
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward149400_1492E8
template <class Env>
bool f1492E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x149400u, 0x149300u, {I(0x466448u), I(a0)}); // func_00149400
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// GetActiveState_149310
template <class Env>
bool f149310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    uint32_t t1{};
    if ((c.s32(0x747A34u) & 0x40000) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x149488u, 0x149338u, {I(0x466448u)}); // EntPool_allocClear
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00137ae8.c

// Forward1494F8_149350
template <class Env>
bool f149350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1494F8u, 0x149368u, {I(0x466448u), I(a0)}); // EntCounter_releaseEntry
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00149378.c

// EntList_destroy
template <class Env>
bool f149378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t cur{};
    int32_t t1{};
    uint32_t block{};
    [[maybe_unused]] uint32_t once0{};
    int32_t next{};
    int32_t t2{};
    uint32_t p{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9860u, 0x149394u, {I(static_cast<int32_t>(self)), I(0)}); // func_002A9860
    t1 = static_cast<int32_t>(c.v0());
    cur = t1;
    once0 = 0u;
    for (;;)
    {
        if (!(cur != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2A9860u, 0x1493B0u, {I(static_cast<int32_t>(self)), I(cur)}); // func_002A9860
            t2 = static_cast<int32_t>(c.v0());
            next = t2;
            c.call(0x1483C8u, 0x1493C0u, {I(cur), I(2)}); // BufHolder_deletingDtor
            cur = next;
        }
    }
    block = c.u32(self);
    c.call(0x2A9790u, 0x1493D4u, {I(self)}); // func_002A9790
    if (block != 0x0u)
    {
        p = block;
        {
            t3 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x1493E8u, {I(t3), I(block)}); // cHeap_free
    }
done:
    return c.leave();
}

// func_00149400
template <class Env>
bool f149400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    int32_t size{};
    int32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    c.call(0x149378u, 0x149420u, {I(self)}); // EntList_destroy
    c.call(0x2A96C0u, 0x149430u, {I(1152), I(num), I(128)}); // func_002A96C0
    t1 = static_cast<int32_t>(c.v0());
    size = t1;
    c.call(0x30EE08u, 0x149448u, {I(static_cast<uint32_t>(size)), I(0x80u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2A96D8u, 0x149460u, {I(self), I(static_cast<int32_t>(t2)), I(1152), I(num), I(128)}); // func_002A96D8
    c.put32((self + 0x18u), num);
    c.put32((self + 0x1Cu), num);
    c.put32((self + 0x24u), num);
    c.put32((self + 0x20u), size);
done:
    return c.leave();
}

// ---- src/cod/00149488.c

// EntPool_allocClear
template <class Env>
bool f149488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ent{};
    int32_t t1{};
    uint32_t n{};
    uint32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A97A0u, 0x1494A0u, {I(self)}); // func_002A97A0
    t1 = static_cast<int32_t>(c.v0());
    ent = t1;
    if (ent == 0)
    {
        result = 0x0u;
        goto done;
    }
    n = (c.u32((self + 0x1Cu)) - 1u);
    c.put32((self + 0x1Cu), n);
    if (n < c.u32((self + 0x24u)))
    {
        c.put32((self + 0x24u), n);
    }
    c.call(0x3A52F0u, 0x1494DCu, {I(static_cast<uint32_t>(ent)), I(0), I(1152)}); // func_003A52F0
    c.call(0x148358u, 0x1494E4u, {I(static_cast<uint32_t>(ent))}); // func_00148358
    t2 = static_cast<int32_t>(c.v0());
    result = static_cast<uint32_t>(t2);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012b2e0.c

// EntCounter_releaseEntry
template <class Env>
bool f1494F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t list_{};
    uint32_t entry_{};
    list_ = static_cast<uint32_t>(c.arg(0));
    entry_ = static_cast<uint32_t>(c.arg(1));
    if (entry_ != 0x0u)
    {
        c.put32((list_ + 0x1Cu), add(c.s32((list_ + 0x1Cu)), 1));
        c.call(0x1483C8u, 0x14952Cu, {I(entry_), I(2)}); // BufHolder_deletingDtor
        c.call(0x2A9800u, 0x149538u, {I(list_), I(entry_)}); // func_002A9800
    }
done:
    return c.leave();
}

// ---- src/cod/00137ae8.c

// ForwardGlobalIfFlagSet_149550
template <class Env>
bool f149550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x2A9790u, 0x149574u, {I(0x466448u)}); // func_002A9790
    }
done:
    return c.leave();
}

// Forward149550_149580
template <class Env>
bool f149580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x149550u, 0x149594u, {I(1), I(0xFFFF)}); // ForwardGlobalIfFlagSet_149550
done:
    return c.leave();
}

// ---- src/cod/001495a0.c

// cModel__ctor
template <class Env>
bool f1495A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t i{};
    uint32_t t{};
    int32_t j{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14FF80u, 0x1495B4u, {I(self)}); // func_0014FF80
    c.put32((self + 0x214u), 0x41EA90u);
    t = (self + 0x240u);
    c.putF(t, 1.0f);
    c.putF((t + 0x4u), 1.0f);
    c.putF((t + 0x8u), 1.0f);
    c.putF((t + 0xCu), 1.0f);
    c.put32((self + 0x250u), 0);
    c.put32((self + 0x25Cu), 0x0u);
    c.call(0x1F8A40u, 0x1495ECu, {I((self + 0x260u))}); // cBoundingBox
    c.put32((self + 0x2C0u), 10);
    c.put32((self + 0x2C4u), 3);
    c.put8((self + 0x2B1u), 0u);
    c.put8((self + 0x2B4u), 0u);
    c.put8((self + 0x2B5u), 0);
    c.put32((self + 0x254u), 0);
    c.put32((self + 0x258u), 0);
    c.put32((self + 0x220u), 0x0u);
    c.put32((self + 0x224u), 0x0u);
    c.put32((self + 0x228u), 0x0u);
    c.put32((self + 0x22Cu), 0x0u);
    c.put32((self + 0x230u), 0x0u);
    c.put32((self + 0x234u), 0x0u);
    c.put32((self + 0x238u), 0x0u);
    c.put32((self + 0x2C8u), 0x0u);
    c.put32((self + 0x288u), 0);
    i = 2u;
    for (;;)
    {
        {
            c.put32(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 8u) + 0x28Cu), 0x0u);
            c.put32(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 8u) + 0x290u), 0x0u);
            c.put32(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 8u) + 0x29Cu), 0x0u);
            c.put32(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 8u) + 0x2A0u), 0x0u);
            i = static_cast<uint8_t>(i - 1);
        }
        if (!(static_cast<int32_t>(i) != 0)) break;
        c.loop();
    }
    c.put16((self + 0x2AEu), 1000);
    c.put8((self + 0x2B6u), 0xFFu);
    c.put8((self + 0x2BCu), 0xFFu);
    c.put8((self + 0x2B7u), 0xFFu);
    c.put8((self + 0x2B0u), 0xC8u);
    c.put16((self + 0x2B2u), 0xB4u);
    c.put8((self + 0x2BEu), 0xFEu);
    c.put8((self + 0x2BDu), 0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001496c0.c

// cModel_destroy
template <class Env>
bool f1496C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    uint32_t p{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x41EA90u);
    if (c.u32((self + 0x238u)) != 0x0u)
    {
        p = c.u32((self + 0x238u));
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x1496F8u, {I(t1), I(c.u32((self + 0x238u)))}); // cHeap_free
    }
    c.call(0x14B798u, 0x149700u, {I(self)}); // cModel_removeMesh
    c.call(0x149E60u, 0x149708u, {I(self)}); // func_00149E60
    c.call(0x1F8A60u, 0x149714u, {I((self + 0x260u)), I(2)}); // cBoundingBox__dtor
    c.call(0x150048u, 0x149720u, {I(self), I(flags)}); // func_00150048
done:
    return c.leave();
}

// ---- src/cod/00149ad8.c

// cModel_setTextureExchange
template <class Env>
bool f149AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tex{};
    uint32_t tbl{};
    int32_t n{};
    uint32_t keys{};
    uint32_t slot{};
    uint32_t group{};
    int32_t count{};
    int32_t pairs{};
    int32_t idx{};
    int32_t minusOne{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    tex = static_cast<uint32_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    n = static_cast<int32_t>(c.arg(3));
    if (((tex == 0x0u) || (tbl == 0x0u)))
    {
        result = 0;
        goto done;
    }
    if (c.s32(tbl) != c.s32(0x41EA80u))
    {
        result = 0;
        goto done;
    }
    if (n >= static_cast<int32_t>(c.u16((tbl + 0x4u))))
    {
        result = 0;
        goto done;
    }
    keys = (tbl + 0x8u);
    slot = (self + 0x2D4u);
    group = (keys + static_cast<uint32_t>(static_cast<int32_t>(c.u16((tbl + 0x6u)))) * 8u);
    if (n > 0)
    {
        for (;;)
        {
            {
                group = group + static_cast<uint32_t>((add((mul(static_cast<int32_t>(c.u8(group)), 2)), 1)));
                n = sub(n, 1);
            }
            if (!(n != 0)) break;
            c.loop();
        }
    }
    c.call(0x3A52F0u, 0x149B70u, {I(slot), I(255), I(0x10u)}); // func_003A52F0
    count = static_cast<int32_t>(c.u8(group));
    group = group + 1u;
    if (count == 0)
    {
        result = 1;
        goto done;
    }
    pairs = count;
    minusOne = (-1);
    for (;;)
    {
        {
            c.call(0x152340u, 0x149BA0u, {I(tex), I(c.s64((keys + c.u8((group + 0x1u)) * 8u)))}); // func_00152340
            t1 = static_cast<int32_t>(c.v0());
            idx = t1;
            if (idx != minusOne)
            {
                c.put8((slot + static_cast<uint32_t>(idx)), c.u8(group));
            }
            group = group + static_cast<uint32_t>(2);
            pairs = sub(pairs, 1);
        }
        if (!(pairs != 0)) break;
        c.loop();
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00149be8.c

// cModel_getPart
template <class Env>
bool f149BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t i{};
    uint32_t part{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    i = (sub(n, 1));
    part = c.u32((self + 0x144u));
    if (n != 0)
    {
        for (;;)
        {
            {
                part = c.u32((part + 0x144u));
                if (part == 0x0u)
                {
                    result = 0x0u;
                    goto done;
                }
                i = sub(i, 1);
            }
            if (!(i != (-1))) break;
            c.loop();
        }
    }
    result = part;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cModel.cpp

// func_00149C20
template <class Env>
bool f149C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pData
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // modelData
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // inv
    uint32_t self{};
    uint16_t t1{};
    uint32_t pLast{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    uint32_t t2{};
    int32_t result{};
    uint32_t pJoint{};
    int32_t no{};
    uint32_t t3{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t4{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t p_2{};
    uint32_t t7{};
    uint32_t pJoint_2{};
    int32_t no_3{};
    uint32_t t8{};
    uint32_t self_4{};
    int32_t no_4{};
    uint32_t t9{};
    uint32_t t10{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t self_5{};
    uint32_t t11{};
    uint32_t p_3{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_6{};
    uint32_t t12{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(o0, static_cast<uint32_t>(c.arg(1)));
    {
        c.put32(o1, c.u32(o0));
    }
    {
        t1 = c.u16((c.u32(o1) + 0x8u));
    }
    c.put8((self + 0x2B4u), static_cast<uint8_t>(t1));
    pLast = self;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1500C0u, 0x149C78u, {}); // newParts__Fv
            t2 = static_cast<uint32_t>(c.v0());
            p = t2;
            if (!(p != 0))
            {
                result = 0;
                goto done;
            }
            c.put32((pLast + 0x144u), p);
            no = i;
            {
                self_2 = c.u32(o1);
                no_2 = no;
                {
                    t4 = ((c.u32((self_2 + 0x4u)) + self_2) + static_cast<uint32_t>(no_2) * 16u);
                }
            }
            pJoint = t4;
            vx = c.f32(pJoint);
            vy = c.f32((pJoint + 0x4u));
            vz = c.f32((pJoint + 0x8u));
            {
                c.putF(o2, vx);
                c.putF((o2 + 0x4u), vy);
                c.putF((o2 + 0x8u), vz);
                c.putF((o2 + 0xCu), 1.0f);
            }
            self_3 = c.u32((p + 0xD0u));
            {
                if (self_3 != o2)
                {
                    c.putF(self_3, c.f32(o2));
                    c.putF((self_3 + 0x4u), c.f32((o2 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o2 + 0x8u)));
                }
                t5 = self_3;
            }
            if (static_cast<int32_t>(c.s16((pJoint + 0xEu))) < 0)
            {
                c.put32((p + 0x148u), self);
            }
            else
            {
                c.call(0x149BE8u, 0x149CF8u, {I(self), I(static_cast<int32_t>(c.s16((pJoint + 0xEu))))}); // searchParts__6cModeli
                t6 = static_cast<uint32_t>(c.v0());
                c.put32((p + 0x148u), t6);
            }
            pLast = c.u32((pLast + 0x144u));
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x149BE8u, 0x149D30u, {I(self), I(i_2)}); // searchParts__6cModeli
            t7 = static_cast<uint32_t>(c.v0());
            p_2 = t7;
            no_3 = i_2;
            {
                self_4 = c.u32(o1);
                no_4 = no_3;
                {
                    t9 = ((c.u32((self_4 + 0x4u)) + self_4) + static_cast<uint32_t>(no_4) * 16u);
                }
            }
            pJoint_2 = t9;
            if (static_cast<int32_t>(c.s16((pJoint_2 + 0xCu))) < 0)
            {
                c.put32((p_2 + 0x14Cu), p_2);
            }
            else
            {
                c.call(0x149BE8u, 0x149D64u, {I(self), I(static_cast<int32_t>(c.s16((pJoint_2 + 0xCu))))}); // searchParts__6cModeli
                t10 = static_cast<uint32_t>(c.v0());
                c.put32((p_2 + 0x14Cu), t10);
            }
        }
        i_2 = add(i_2, 1);
    }
    {
        vx_2 = c.f32((self + 0x30u));
        vy_2 = c.f32((self + 0x34u));
        vz_2 = c.f32((self + 0x38u));
        {
            c.putF(o3, vx_2);
            c.putF((o3 + 0x4u), vy_2);
            c.putF((o3 + 0x8u), vz_2);
            c.putF((o3 + 0xCu), 1.0f);
        }
    }
    {
        c.putQuad(o4, vf0);
    }
    self_5 = c.u32((self + 0xD0u));
    {
        if (self_5 != o4)
        {
            c.putF(self_5, c.f32(o4));
            c.putF((self_5 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t11 = self_5;
    }
    c.call(0x149EB8u, 0x149DD0u, {I(self)}); // calcParts__6cModel
    p_3 = c.u32((self + 0x144u));
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.unset(o5, 0x40u);
            c.call(0x147568u, 0x149DECu, {I(o5), I((p_3 + 0x80u))}); // MtxInverse__FR7cMatrixRC7cMatrix
            c.putF((p_3 + 0xC0u), c.f32((o5 + 0x30u)));
            c.putF((p_3 + 0xC4u), c.f32((o5 + 0x34u)));
            c.putF((p_3 + 0xC8u), c.f32((o5 + 0x38u)));
            p_3 = c.u32((p_3 + 0x144u));
        }
        i_3 = add(i_3, 1);
    }
    self_6 = c.u32((self + 0xD0u));
    {
        if (self_6 != o3)
        {
            c.putF(self_6, c.f32(o3));
            c.putF((self_6 + 0x4u), c.f32((o3 + 0x4u)));
            c.putF((self_6 + 0x8u), c.f32((o3 + 0x8u)));
        }
        t12 = self_6;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00149e60.c

// func_00149E60
template <class Env>
bool f149E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t part{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t cur{};
    self = static_cast<uint32_t>(c.arg(0));
    part = c.u32((self + 0x144u));
    once0 = 0u;
    for (;;)
    {
        if (!(part != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            cur = part;
            part = c.u32((part + 0x144u));
            c.call(0x150100u, 0x149E90u, {I(cur)}); // func_00150100
        }
    }
    c.put32((self + 0x144u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/00149eb8.c

// cModel_calcParts
template <class Env>
bool f149EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t part{};
    int32_t i{};
    uint32_t d{};
    uint32_t s{};
    [[maybe_unused]] uint32_t once0{};
    uint64_t f{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x250u)) & 2048) == 0)
    {
        c.call(0x147A48u, 0x149F04u, {I((self + 0x80u)), I(static_cast<int32_t>(c.u32((self + 0xF0u)))), I(static_cast<int32_t>((self + 0x100u))), I(static_cast<int32_t>((self + 0x110u))), I(static_cast<int32_t>(c.u8((self + 0x140u))))}); // MtxInitCoord
        d = (self + 0x120u);
        s = (self + 0x110u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
    }
    if (flt(0.0f, c.f32((self + 0x27Cu))))
    {
        c.put32((self + 0x250u), c.s32((self + 0x250u)) | 4);
    }
    else
    {
        c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFFBu));
    }
    part = c.u32((self + 0x144u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1F7DA0u, 0x149F88u, {I((part + 0x100u))}); // Adjust_theta_vec
            f = static_cast<uint64_t>(c.s32((part + 0x154u)));
            if (((f >> 3) & UINT64_C(0x1)) == UINT64_C(0x0))
            {
                c.call(0x150138u, 0x149FA4u, {I(part)}); // cParts_calcLocal
            }
            if (flt(0.0f, c.f32((self + 0x27Cu))))
            {
                f = static_cast<uint64_t>(c.s32((part + 0x154u)));
                if ((((f & UINT64_C(0x100000)) == UINT64_C(0x0)) && ((c.s32((self + 0x250u)) & 32) == 0)))
                {
                    c.call(0x156D70u, 0x149FE4u, {I(part), I(part), I((part + 0x40u))}, {c.f32((self + 0x27Cu))}); // func_00156D70
                }
            }
            f = static_cast<uint64_t>(c.s32((part + 0x154u)));
            if (((f >> 4) & UINT64_C(0x1)) == UINT64_C(0x0))
            {
                c.call(0x1501D0u, 0x14A004u, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
            }
            part = c.u32((part + 0x144u));
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0014a038.c

// cModel_calcWorldParts
template <class Env>
bool f14A038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t scale{};
    uint32_t dst{};
    uint32_t part{};
    uint64_t flags{};
    int32_t i{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x250u)) & 32) != 0)
    {
        if (!((c.s32((self + 0x250u)) & 2048) != 0))
        {
            scale = (self + 0x110u);
            c.call(0x147A48u, 0x14A08Cu, {I((self + 0x80u)), I(c.u32((self + 0xF0u))), I((self + 0x100u)), I(scale), I(static_cast<int32_t>(c.u8((self + 0x140u))))}); // MtxInitCoord
            dst = (self + 0x120u);
            if (dst != scale)
            {
                c.putF(dst, c.f32(scale));
                c.putF((dst + 0x4u), c.f32((scale + 0x4u)));
                c.putF((dst + 0x8u), c.f32((scale + 0x8u)));
            }
        }
        i = 0;
        part = c.u32((self + 0x144u));
        if (static_cast<int32_t>(c.u8((self + 0x2B4u))) != 0)
        {
            for (;;)
            {
                {
                    flags = static_cast<uint64_t>(c.s32((part + 0x154u)));
                    if (((flags >> 4) & UINT64_C(0x1)) == UINT64_C(0x0))
                    {
                        if ((flt(0.0f, c.f32((self + 0x27Cu))) && ((flags & UINT64_C(0x100000)) == UINT64_C(0x0))))
                        {
                            c.call(0x147568u, 0x14A108u, {I(sp), I((c.u32((part + 0x148u)) + 0x80u))}); // MtxInverse
                            c.call(0x30A2E0u, 0x14A118u, {I(sp), I(sp), I((part + 0x80u))}); // sceVu0MulMatrix
                            c.call(0x156D70u, 0x14A12Cu, {I(part), I(part), I((part + 0x40u))}, {c.f32((self + 0x27Cu))}); // func_00156D70
                        }
                        c.call(0x1501D0u, 0x14A138u, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
                    }
                    i = add(i, 1);
                    part = c.u32((part + 0x144u));
                }
                if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                c.loop();
            }
        }
    }
done:
    return c.leave();
}

// cModel_calcPartsInline
template <class Env>
bool f14A170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    float y{};
    float z{};
    uint32_t part{};
    uint64_t flags{};
    int32_t i{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.s32((self + 0x250u)) & 2048) != 0))
    {
        c.call(0x147A48u, 0x14A1B4u, {I((self + 0x80u)), I(c.u32((self + 0xF0u))), I((self + 0x100u)), I((self + 0x110u)), I(static_cast<int32_t>(c.u8((self + 0x140u))))}); // MtxInitCoord
    }
    i = 0;
    part = c.u32((self + 0x144u));
    if (static_cast<int32_t>(c.u8((self + 0x2B4u))) != 0)
    {
        for (;;)
        {
            {
                c.call(0x1F7DA0u, 0x14A1D8u, {I((part + 0x100u))}); // Adjust_theta_vec
                x = (fadd(c.f32((part + 0x100u)), c.f32((part + 0x130u))));
                y = (fadd(c.f32((part + 0x104u)), c.f32((part + 0x134u))));
                z = (fadd(c.f32((part + 0x108u)), c.f32((part + 0x138u))));
                c.putF(sp, x);
                c.putF((sp + 0x4u), y);
                c.putF((sp + 0x8u), z);
                c.putF((sp + 0xCu), 1.0f);
                c.call(0x1F7DA0u, 0x14A214u, {I(sp)}); // Adjust_theta_vec
                flags = static_cast<uint64_t>(c.s32((part + 0x154u)));
                if (((flags >> 3) & UINT64_C(0x1)) == UINT64_C(0x0))
                {
                    c.call(0x1476D0u, 0x14A234u, {I(part), I(c.u32((part + 0xD0u)))}); // MtxInitTransVec
                    c.call(0x147B60u, 0x14A248u, {I(part), I(part), I(sp), I8(0u)}); // MtxMulRotVec
                    c.call(0x147BF8u, 0x14A258u, {I(part), I(part), I((part + 0x110u))}); // MtxMulScaleVec
                }
                flags = static_cast<uint64_t>(c.s32((part + 0x154u)));
                if (((flags >> 4) & UINT64_C(0x1)) == UINT64_C(0x0))
                {
                    c.call(0x147548u, 0x14A280u, {I((part + 0x80u)), I((c.u32((part + 0x148u)) + 0x80u)), I(part)}); // MtxMultiply
                }
                i = add(i, 1);
                part = c.u32((part + 0x144u));
            }
            if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0014a2b0.c

// cModel_calcNullPart
template <class Env>
bool f14A2B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t scale{};
    uint32_t dst{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x250u)) & 2048) != 0)
    {
        goto done;
    }
    scale = (self + 0x110u);
    c.call(0x147A48u, 0x14A2F0u, {I((self + 0x80u)), I(c.u32((self + 0xF0u))), I((self + 0x100u)), I(scale), I(static_cast<int32_t>(c.u8((self + 0x140u))))}); // MtxInitCoord
    dst = (self + 0x120u);
    if (dst != scale)
    {
        c.putF(dst, c.f32(scale));
        c.putF((dst + 0x4u), c.f32((scale + 0x4u)));
        c.putF((dst + 0x8u), c.f32((scale + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/0014a338.c

// cModel_setMeshDisplay
template <class Env>
bool f14A338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    int32_t show{};
    uint32_t node{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    show = static_cast<int32_t>(c.arg(2));
    c.call(0x14B730u, 0x14A34Cu, {I(self), I(name)}); // cModel_getMeshPtr_14B730
    t1 = static_cast<uint32_t>(c.v0());
    node = t1;
    if (node == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (show != 0)
    {
        c.put32((node + 0x380u), c.u32((node + 0x380u)) & 0xFFFFFFFEu);
    }
    else
    {
        c.put32((node + 0x380u), c.u32((node + 0x380u)) | 1u);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00146748.c

// cModel_setLayerDisplay
template <class Env>
bool f14A398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t layer{};
    int32_t show{};
    uint32_t node{};
    uint32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<int32_t>(c.arg(1));
    show = static_cast<int32_t>(c.arg(2));
    node = c.u32((self + 0x25Cu));
    if (node == 0x0u)
    {
        goto done;
    }
    for (;;)
    {
        {
            if (layer == static_cast<int32_t>(c.u8((node + 0x40Cu))))
            {
                flags = c.u32((node + 0x380u));
                if (show != 0)
                {
                    flags = flags & 0xFFFFFFFEu;
                }
                else
                {
                    flags = flags | 1u;
                }
                c.put32((node + 0x380u), flags);
            }
            node = c.u32((node + 0x404u));
        }
        if (!(node != 0x0u)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/0014a3e8.cc

// cModel_Trans
template <class Env>
bool f14A3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[48]{};
    c.own = own;
    uint32_t self{};
    int32_t parity{};
    uint32_t node{};
    int32_t depth{};
    int32_t start{};
    int32_t pastLod{};
    float target{};
    float span{};
    float c_{};
    uint8_t i{};
    uint32_t pkt{};
    uint32_t flags{};
    int16_t prio{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    float f{};
    uint32_t t4{};
    uint32_t r{};
    float t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t a{};
    uint32_t lo{};
    uint32_t hi{};
    int32_t t9{};
    int32_t m{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t a_2{};
    uint32_t lo_2{};
    uint32_t hi_2{};
    float t12{};
    uint32_t a_3{};
    uint32_t b{};
    float t13{};
    uint32_t a_4{};
    uint32_t b_2{};
    float t14{};
    uint32_t flags_2{};
    uint32_t mask{};
    uint8_t t15{};
    uint32_t d{};
    int32_t t16{};
    uint32_t num{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t17{};
    self = static_cast<uint32_t>(c.arg(0));
    parity = (c.s32(0x7476B0u) & 1);
    if (c.s32((self + 0x2C0u)) == 10)
    {
        c.call(0x31A6B0u, 0x14A43Cu, {I(0x754C80u), I(c.u32((self + 0xF0u)))}); // func_0031A6B0
        t1 = static_cast<int32_t>(c.v0());
        c.put16((self + 0x2ACu), static_cast<int16_t>(t1));
    }
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0x34u)), 0x14A454u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x30u))))))});
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    if ((c.s32((self + 0x254u)) & 0x8000000) != 0)
    {
        c.call(0x14D828u, 0x14A47Cu, {I(self), I(0x604700u)}); // func_0014D828
    }
    depth = (add((add(static_cast<int32_t>(c.s16((self + 0x2ACu))), 50)), static_cast<int32_t>(c.s8((self + 0x2B5u)))));
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0x3Cu)), 0x14A4A0u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x38u))))))});
    c.put32((self + 0x250u), c.s32((self + 0x250u)) & (-2097153));
    c.call(0x14B6F8u, 0x14A4C0u, {I(self), I(0)}); // cModel_getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    node = t3;
    if (node == 0x0u)
    {
        goto done;
    }
    if (!((c.u32((node + 0x380u)) & 0x2000u) != 0))
    {
        if (c.s32((self + 0x254u)) < 0)
        {
            start = (sub(static_cast<int32_t>(c.s16((self + 0x2AEu))), static_cast<int32_t>(c.u8((self + 0x2B0u)))));
            if (start < depth)
            {
                f = (fmul((fsub(1.0f, (fdiv(toFloat((sub(depth, start))), toFloat(static_cast<int32_t>(c.u8((self + 0x2B0u)))))))), 255.0f));
                {
                    if (flt(f, 0.0f))
                    {
                        t4 = 0u;
                        goto end1;
                    }
                    t5 = bitsF(static_cast<uint32_t>(toInt(f)));
                    f = t5;
                    t6 = static_cast<uint32_t>(bitsOf(f));
                    r = t6;
                    t4 = r;
                    goto end1;
                }
            end1:;
                c.put8((self + 0x2B7u), static_cast<uint8_t>(t4));
            }
            if (static_cast<int32_t>(c.s16((self + 0x2AEu))) < depth)
            {
                c.put8((self + 0x2B7u), 0u);
            }
            if (depth <= (sub(static_cast<int32_t>(c.s16((self + 0x2AEu))), static_cast<int32_t>(c.u8((self + 0x2B0u))))))
            {
                c.put8((self + 0x2B7u), 0xFFu);
            }
        }
        else
        {
            target = 255.0f;
            if (depth >= static_cast<int32_t>(c.s16((self + 0x2AEu))))
            {
                target = 0.0f;
            }
            c.put32(0xE0000000u, toInt((fadd((fmul(toFloat(static_cast<int32_t>(c.u8((self + 0x2B7u)))), 0.8f)), (fmul(target, 0.19999999f))))));
            t8 = 0xE0000000u;
            c.put32(0xE0000008u, 0);
            t7 = 0xE0000008u;
            c.put32(0xE0000010u, 255);
            a = t8;
            lo = t7;
            hi = 0xE0000010u;
            {
                m = (c.s32(a) < c.s32(lo) ? c.s32(lo) : c.s32(a));
                t9 = (m < c.s32(hi) ? m : c.s32(hi));
                goto end2;
            }
        end2:;
            c.put8((self + 0x2B7u), static_cast<uint8_t>(t9));
            if (static_cast<int32_t>(c.u8((self + 0x2B7u))) < 5)
            {
                c.put8((self + 0x2B7u), 0u);
            }
            else
            {
                if (static_cast<int32_t>(c.u8((self + 0x2B7u))) >= 250)
                {
                    c.put8((self + 0x2B7u), 0xFFu);
                }
            }
        }
    }
    pastLod = static_cast<int32_t>(static_cast<uint8_t>(depth > static_cast<int32_t>(c.u16((self + 0x2B2u)))));
    if ((((!((c.u32((node + 0x380u)) & 0x2000u) != 0)) && ((c.s32((self + 0x254u)) & 0x40000000) != 0)) && flt(0.0f, c.f32((self + 0x2B8u)))))
    {
        c.putF(sp, (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x2ACu)))), 1e+01f)));
        span = (flt(c.f32((self + 0x2B8u)), 2.0f) ? c.f32((self + 0x2B8u)) : 2.0f);
        c.putF(sp, (fadd((fdiv((fsub(c.f32(sp), c.f32((self + 0x2B8u)))), span)), 1.0f)));
        t11 = sp;
        c.putF(0xE0000018u, 0.0f);
        t10 = 0xE0000018u;
        c.putF(0xE0000020u, 1.0f);
        a_2 = t11;
        lo_2 = t10;
        hi_2 = 0xE0000020u;
        c.put32((sp + 0x10u), a_2);
        c.put32((sp + 0x14u), lo_2);
        c.put32((sp + 0x18u), hi_2);
        {
            a_3 = a_2;
            b = lo_2;
            {
                t13 = (flt(c.f32(a_3), c.f32(b)) ? c.f32(b) : c.f32(a_3));
                goto end4;
            }
        end4:;
            c.putF(0xE0000028u, t13);
            a_4 = 0xE0000028u;
            b_2 = hi_2;
            {
                t14 = (flt(c.f32(a_4), c.f32(b_2)) ? c.f32(a_4) : c.f32(b_2));
                goto end5;
            }
        end5:;
            t12 = t14;
            goto end3;
        }
    end3:;
        c_ = t12;
        c.put8((self + 0x2BCu), static_cast<uint8_t>(toInt((fmul((fmul((fmul(c_, c_)), c_)), 255.0f)))));
    }
    flags_2 = static_cast<uint32_t>(c.s32(0x747A38u));
    mask = 0x100000u;
    {
        t15 = static_cast<uint8_t>((flags_2 & mask) != 0u);
        goto end6;
    }
end6:;
    if (!(t15 != 0))
    {
        if (((!((c.u32((node + 0x380u)) & 0x2000u) != 0)) && (depth < (-50))))
        {
            goto done;
        }
        if (depth <= 0)
        {
            depth = 1;
        }
        if (((static_cast<int32_t>(c.s16((self + 0x2AEu))) < depth) && (!((c.s32(0x747A84u) & 0x20000000) != 0))))
        {
            depth = static_cast<int32_t>(c.s16((self + 0x2AEu)));
            if (((!((c.u32((node + 0x380u)) & 0x2000u) != 0)) && (static_cast<int32_t>(c.u8((self + 0x2B7u))) == 0)))
            {
                goto done;
            }
        }
        if (depth > 1022)
        {
            depth = 1022;
        }
        if ((c.s32(0x747A84u) & 0x20000000) != 0)
        {
            c.put8((self + 0x2B7u), 0xFFu);
        }
    }
    else
    {
        c.put8((self + 0x2B7u), 0xFFu);
        if (depth > 1022)
        {
            depth = 1022;
        }
    }
    c.put32((sp + 0x20u), c.u32((node + 0x388u)));
    d = (sp + 0x20u);
    {
        num = (c.u32(d) + 0x8u);
        t16 = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.u16(num)) >= 2));
        goto end7;
    }
end7:;
    if (!(t16 != 0))
    {
        c.callAt(c.u32((c.u32((self + 0x214u)) + 0x24u)), 0x14A7E4u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x20u)))))), I(depth), I(pastLod)});
    }
    else
    {
        if (((!((c.u32((node + 0x380u)) & 0x2000u) != 0)) && flt((fmul(c.f32(0x604714u), 1e+01f)), toFloat(static_cast<int32_t>(c.s16((self + 0x2ACu)))))))
        {
            goto done;
        }
        c.callAt(c.u32((c.u32((self + 0x214u)) + 0x2Cu)), 0x14A844u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x28u)))))), I(depth), I(pastLod)});
    }
    i = 2u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((((self + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 8u) + static_cast<uint32_t>(parity) * 4u) + 0x28Cu)) != 0x0u)
            {
                c.call(0x14B6F8u, 0x14A884u, {I(self), I(0)}); // cModel_getMeshPtr
                t17 = static_cast<uint32_t>(c.v0());
                flags = c.u32((t17 + 0x380u));
                pkt = c.u32((((self + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 8u) + static_cast<uint32_t>(parity) * 4u) + 0x28Cu));
                prio = static_cast<int16_t>(depth);
                if (c.s32((self + 0x2C0u)) == 10)
                {
                    if ((flags & 0x4080u) != 0)
                    {
                        c.call(0x31A600u, 0x14A8ACu, {I(0x754C80u), I(2), I(static_cast<int32_t>(prio)), I(pkt)}); // func_0031A600
                    }
                    else
                    {
                        c.call(0x31A600u, 0x14A8C0u, {I(0x754C80u), I(1), I(13), I(pkt)}); // func_0031A600
                    }
                }
                else
                {
                    c.call(0x31A600u, 0x14A8D4u, {I(0x754C80u), I(c.s32((self + 0x2C0u))), I(static_cast<int32_t>(c.s16((self + 0x2ACu)))), I(pkt)}); // func_0031A600
                }
            }
        }
        i = static_cast<uint8_t>(i - 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0014a910.c

// cModel_Trans_screen
template <class Env>
bool f14A910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t parity{};
    uint32_t data{};
    uint32_t node{};
    uint8_t i{};
    int32_t id{};
    int32_t multi{};
    int32_t t1{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    parity = (c.s32(0x7476B0u) & 1);
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0x34u)), 0x14A950u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x30u))))))});
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFDFFFFFu));
    id = static_cast<int32_t>(c.s16((self + 0x2ACu)));
    c.call(0x14B6F8u, 0x14A97Cu, {I(self), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    node = t2;
    if (node != 0x0u)
    {
        if ((c.s32((self + 0x250u)) & 128) == 0)
        {
            c.call(0x14B4D0u, 0x14A9A8u, {I(self), I(node)}); // cModel_setNodeMaterial
        }
        data = c.u32((node + 0x388u));
        c.put32(sp, static_cast<int32_t>(data));
        multi = static_cast<int32_t>(static_cast<int32_t>(c.u16((data + 0x8u))) >= 2);
        if (!(multi != 0))
        {
            c.callAt(c.u32((c.u32((self + 0x214u)) + 0x24u)), 0x14A9E0u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x20u)))))), I(id), I(0)});
            for (;;)
            {
                {
                    c.call(0x14B918u, 0x14A9F4u, {I(self), I(node), I16(static_cast<int16_t>(id))}); // cModel_queueNodeKind6
                    node = c.u32((node + 0x404u));
                }
                if (!(node != 0x0u)) break;
                c.loop();
            }
            c.call(0x14C6B8u, 0x14AA0Cu, {I(self), I16(static_cast<int16_t>(id))}); // cModel_queuePacket
        }
        else
        {
            c.callAt(c.u32((c.u32((self + 0x214u)) + 0x2Cu)), 0x14AA30u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x28u)))))), I(id), I(0)});
            for (;;)
            {
                {
                    c.call(0x14BDB0u, 0x14AA44u, {I(self), I(node), I16(static_cast<int16_t>(id))}); // cModel_queueNodeKind4
                    node = c.u32((node + 0x404u));
                }
                if (!(node != 0x0u)) break;
                c.loop();
            }
            c.call(0x14C5A0u, 0x14AA5Cu, {I(self), I16(static_cast<int16_t>(id))}); // func_0014C5A0
        }
    }
    i = 2u;
    once2 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) != 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            if (c.u32((((self + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 8u) + static_cast<uint32_t>(parity) * 4u) + 0x28Cu)) != 0x0u)
            {
                c.call(0x31A600u, 0x14AA8Cu, {I(0x754C80u), I(4), I(5), I(c.u32((((self + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 8u) + static_cast<uint32_t>(parity) * 4u) + 0x28Cu)))}); // func_0031A600
            }
        }
        i = static_cast<uint8_t>(i - 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00137ae8.c

// cModel_isClip
template <class Env>
bool f14B470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A80u) & 0x800000) != 0)
    {
        result = 1;
        goto done;
    }
    flags = c.s32((self + 0x250u));
    if ((flags & 2) != 0)
    {
        result = 1;
        goto done;
    }
    if ((flags & 0x10000) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1F8AD8u, 0x14B4BCu, {I((self + 0x260u)), I((self + 0x80u))}); // func_001F8AD8
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014b4d0.c

// cModel_setNodeMaterial
template <class Env>
bool f14B4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    int32_t mode{};
    uint32_t self_2{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    mode = 0;
    if ((c.u32((node + 0x380u)) & 0x20000000u) != 0)
    {
        self_2 = self;
        {
            t1 = (fmul((fmul((fmul(c.f32((self_2 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_2 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_2 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_2 + 0x2BCu)))), 255.0f))));
            goto end1;
        }
    end1:;
        if (feq(t1, 1.0f))
        {
            mode = 3;
        }
    }
    if ((((c.u32((node + 0x380u)) & 0x40000000u) != 0) && (c.s32(0x747AA8u) != 0)))
    {
        c.call(0x148BD8u, 0x14B58Cu, {I(node), I(c.s32((self + 0x2C4u))), I(c.s32(0x747AA8u)), I(mode)}); // func_00148BD8
    }
    else
    {
        if ((c.s32((self + 0x254u)) & 0x10000000) != 0)
        {
            c.call(0x148690u, 0x14B5B4u, {I(node), I(c.s32((self + 0x2C4u))), I((self + 0x2D4u)), I(mode)}); // func_00148690
        }
        else
        {
            c.call(0x148690u, 0x14B5C8u, {I(node), I(c.s32((self + 0x2C4u))), I(0x0u), I(mode)}); // func_00148690
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00137ae8.c

// ForwardAttackByMode_14B5D8
template <class Env>
bool f14B5D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    int32_t pass{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    if ((c.u32((c.u32((node + 0x414u)) + 0x34u)) & 0x200000u) != 0)
    {
        pass = c.s32(0x747AA8u);
        if (pass != 0)
        {
            c.call(0x148BD8u, 0x14B614u, {I(node), I(c.s32((self + 0x2C4u))), I(pass), I(0)}); // func_00148BD8
            t1 = static_cast<int32_t>(c.v0());
            result = t1;
            goto done;
        }
    }
    c.call(0x148D30u, 0x14B628u, {I(node), I(c.s32((self + 0x2C4u)))}); // func_00148D30
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// cModel_getMeshNum
template <class Env>
bool f14B638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    uint8_t result{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((arg0 + 0x2B1u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014b640.c

// cModel_addMesh
template <class Env>
bool f14B640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t box{};
    int32_t num{};
    uint8_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    box = static_cast<uint32_t>(c.arg(2));
    c.call(0x14B638u, 0x14B664u, {I(self)}); // cModel_getMeshNum
    t1 = static_cast<uint8_t>(c.v0());
    num = static_cast<int32_t>(t1);
    if (num == 0)
    {
        c.put32((self + 0x25Cu), node);
    }
    else
    {
        c.call(0x14B6F8u, 0x14B67Cu, {I(self), I((sub(num, 1)))}); // cModel_getMeshPtr
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((t2 + 0x404u), node);
    }
    c.put8((self + 0x2B1u), static_cast<uint8_t>(c.u8((self + 0x2B1u)) + 1));
    if (static_cast<int32_t>(c.u8((self + 0x2B1u))) == 1)
    {
        c.copy((self + 0x260u), box, 0x18u);
    }
    else
    {
        c.call(0x1F91D0u, 0x14B6DCu, {I((self + 0x260u)), I(box)}); // Box_growToContain
    }
done:
    return c.leave();
}

// ---- src/cod/gfx/cModel.c

// cModel_getMeshPtr
template <class Env>
bool f14B6F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t i{};
    uint32_t node{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    i = (sub(n, 1));
    node = c.u32((self + 0x25Cu));
    if (n != 0)
    {
        for (;;)
        {
            {
                node = c.u32((node + 0x404u));
                if (node == 0x0u)
                {
                    result = c.u32((self + 0x25Cu));
                    goto done;
                }
                i = sub(i, 1);
            }
            if (!(i != (-1))) break;
            c.loop();
        }
    }
    result = node;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014b730.c

// cModel_getMeshPtr_14B730
template <class Env>
bool f14B730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    int64_t key{};
    int32_t i{};
    uint32_t node{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    key = INT64_C(0);
    i = 0;
    if (static_cast<int32_t>(c.s8(name)) != 0)
    {
        for (;;)
        {
            {
                key = (key | (shl(static_cast<int64_t>(c.s8(name)), (static_cast<uint32_t>((mul(i, 8))) & 63u))));
                i = (add(i, 1));
                name = (name + 0x1u);
                if (i >= 8)
                {
                    break;
                }
            }
            if (!(static_cast<int32_t>(c.s8(name)) != 0)) break;
            c.loop();
        }
    }
    node = c.u32((self + 0x25Cu));
    once1 = 0u;
    for (;;)
    {
        if (!(node != 0x0u)) break;
        {
            if (c.s64((c.u32((node + 0x414u)) + 0x8u)) == key)
            {
                break;
            }
            node = c.u32((node + 0x404u));
        }
        c.loop();
    }
    result = node;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00149be8.c

// cModel_removeMesh
template <class Env>
bool f14B798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t next{};
    self = static_cast<uint32_t>(c.arg(0));
    node = c.u32((self + 0x25Cu));
    if (node != 0x0u)
    {
        for (;;)
        {
            {
                next = c.u32((node + 0x404u));
                c.put8((self + 0x2B1u), static_cast<uint8_t>(c.u8((self + 0x2B1u)) - 1));
                c.call(0x149350u, 0x14B7D0u, {I(node)}); // Forward1494F8_149350
                c.put32((self + 0x25Cu), next);
                node = next;
            }
            if (!(node != 0x0u)) break;
            c.loop();
        }
    }
    c.call(0x1F8A88u, 0x14B7FCu, {I((self + 0x260u))}, {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f}); // func_001F8A88
done:
    return c.leave();
}

// ---- src/cod/0014b810.c

// func_0014B810
template <class Env>
bool f14B810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    int16_t id{};
    uint32_t self_2{};
    uint32_t flags{};
    int32_t id_2{};
    uint32_t start{};
    uint32_t end{};
    self = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    id = static_cast<int16_t>(c.arg(2));
    self_2 = self;
    flags = c.u32((node + 0x380u));
    id_2 = static_cast<int32_t>(id);
    start = (node + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 176u);
    end = ((node + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 176u) + 0xA0u);
    {
        if (c.s32((self_2 + 0x2C0u)) == 10)
        {
            if ((flags & 0x4080u) != 0)
            {
                if (end == 0x0u)
                {
                    c.call(0x31A600u, 0x14B874u, {I(0x754C80u), I(2), I(id_2), I(start)}); // func_0031A600
                }
                else
                {
                    c.call(0x31A650u, 0x14B88Cu, {I(0x754C80u), I(2), I(id_2), I(start), I(end)}); // func_0031A650
                }
            }
            else
            {
                if (end == 0x0u)
                {
                    c.call(0x31A600u, 0x14B8B0u, {I(0x754C80u), I(1), I(13), I(start)}); // func_0031A600
                }
                else
                {
                    c.call(0x31A650u, 0x14B8CCu, {I(0x754C80u), I(1), I(13), I(start), I(end)}); // func_0031A650
                }
            }
        }
        else
        {
            if (end == 0x0u)
            {
                c.call(0x31A600u, 0x14B8F0u, {I(0x754C80u), I(c.s32((self_2 + 0x2C0u))), I(static_cast<int32_t>(c.s16((self_2 + 0x2ACu)))), I(start)}); // func_0031A600
            }
            else
            {
                c.call(0x31A650u, 0x14B90Cu, {I(0x754C80u), I(c.s32((self_2 + 0x2C0u))), I(static_cast<int32_t>(c.s16((self_2 + 0x2ACu)))), I(start), I(end)}); // func_0031A650
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00149be8.c

// cModel_queueNodeKind6
template <class Env>
bool f14B918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    int32_t parity{};
    self = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    parity = (c.s32(0x7476B0u) & 1);
    if ((c.u32((node + 0x380u)) & 1u) != 0)
    {
        goto done;
    }
    if (c.s32((self + 0x2C0u)) == 10)
    {
        c.call(0x31A650u, 0x14B968u, {I(0x754C80u), I(6), I(4), I((node + static_cast<uint32_t>(parity) * 176u)), I(((node + static_cast<uint32_t>(parity) * 176u) + 0xA0u))}); // func_0031A650
    }
    else
    {
        c.call(0x31A650u, 0x14B990u, {I(0x754C80u), I(c.s32((self + 0x2C0u))), I(static_cast<int32_t>(c.s16((self + 0x2ACu)))), I((node + static_cast<uint32_t>(parity) * 176u)), I(((node + static_cast<uint32_t>(parity) * 176u) + 0xA0u))}); // func_0031A650
    }
done:
    return c.leave();
}

// cModel_queueNodeKind4
template <class Env>
bool f14BDB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    int32_t parity{};
    self = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    parity = (c.s32(0x7476B0u) & 1);
    if ((c.u32((node + 0x380u)) & 1u) != 0)
    {
        goto done;
    }
    if (c.s32((self + 0x2C0u)) == 10)
    {
        c.call(0x31A650u, 0x14BE00u, {I(0x754C80u), I(4), I(5), I((node + static_cast<uint32_t>(parity) * 176u)), I(((node + static_cast<uint32_t>(parity) * 176u) + 0xA0u))}); // func_0031A650
    }
    else
    {
        c.call(0x31A650u, 0x14BE28u, {I(0x754C80u), I(c.s32((self + 0x2C0u))), I(static_cast<int32_t>(c.s16((self + 0x2ACu)))), I((node + static_cast<uint32_t>(parity) * 176u)), I(((node + static_cast<uint32_t>(parity) * 176u) + 0xA0u))}); // func_0031A650
    }
done:
    return c.leave();
}

// ---- src/cod/0014b4d0.c

// cModel_nodeLayerScreen
template <class Env>
bool f14BE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    int32_t layer{};
    uint32_t self_2{};
    float t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    layer = 2;
    if ((c.s32((self + 0x250u)) & 0x2000) != 0)
    {
        layer = 20;
    }
    if ((c.u32((node + 0x380u)) & 0x20000000u) != 0)
    {
        self_2 = self;
        {
            t1 = (fmul((fmul((fmul(c.f32((self_2 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_2 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_2 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_2 + 0x2BCu)))), 255.0f))));
            goto end1;
        }
    end1:;
        if (feq(t1, 1.0f))
        {
            layer = 30;
        }
    }
    if ((c.u32((node + 0x380u)) & 0x40000000u) != 0)
    {
        if (c.s32(0x747AA8u) != 0)
        {
            layer = 32;
        }
    }
    result = layer;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cModel_nodeLayer
template <class Env>
bool f14BEF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t flags{};
    int32_t layer{};
    int32_t result{};
    uint32_t self_2{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u8((self + 0x2BEu))) != 254)
    {
        result = static_cast<int32_t>(c.u8((self + 0x2BEu)));
        goto done;
    }
    flags = c.u32((node + 0x380u));
    layer = 14;
    if (!((flags & 0x1000000u) != 0))
    {
        layer = 10;
    }
    if ((c.s32((self + 0x250u)) & 0x2000) != 0)
    {
        layer = 20;
    }
    if ((flags & 0x20000000u) != 0)
    {
        self_2 = self;
        {
            t1 = (fmul((fmul((fmul(c.f32((self_2 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_2 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_2 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_2 + 0x2BCu)))), 255.0f))));
            goto end1;
        }
    end1:;
        if (feq(t1, 1.0f))
        {
            layer = 30;
        }
    }
    if ((c.u32((c.u32((node + 0x414u)) + 0x34u)) & 0x200000u) != 0)
    {
        if (c.s32(0x747AA8u) != 0)
        {
            layer = 34;
        }
    }
    result = layer;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cModel.cpp

// func_0014BFE0
template <class Env>
bool f14BFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t frame{};
    int32_t num{};
    uint8_t t1{};
    uint32_t size{};
    int32_t num_2{};
    int32_t t2{};
    uint8_t t3{};
    uint32_t p{};
    uint32_t size_2{};
    uint32_t pHeap{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t result{};
    int32_t num_3{};
    int32_t t7{};
    int32_t num_4{};
    int32_t t8{};
    uint32_t pParts{};
    int32_t i{};
    uint32_t pPacket{};
    uint32_t pMtx{};
    int32_t num_5{};
    int32_t t9{};
    uint32_t num_6{};
    uint32_t t10{};
    int32_t num_7{};
    int32_t t11{};
    uint32_t t12{};
    uint32_t qwc{};
    uint64_t t13{};
    uint32_t pMesh{};
    uint32_t t14{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = 0;
    {
        t1 = c.u8((self + 0x2B4u));
    }
    num = static_cast<int32_t>(t1);
    size = 0x3A0u;
    num_2 = num;
    {
        t2 = (sub(169, (mul((sub(42, num_2)), 4))));
    }
    size = size + static_cast<uint32_t>((mul((mul(t2, 16)), 2)));
    {
        t3 = c.u8((self + 0x2B4u));
    }
    size = size + (static_cast<uint32_t>(t3) * 4u);
    size_2 = size;
    pHeap = c.u32((self + 0x2C8u));
    {
        if (pHeap != 0)
        {
            c.call(0x30EE08u, 0x14C064u, {I(size_2), I(0x40u), I(pHeap)}); // _MemoryAlloc__FUiUiR5cHeap
            t5 = static_cast<uint32_t>(c.v0());
            t4 = t5;
            goto end4;
        }
        c.call(0x30EE08u, 0x14C064u, {I(size_2), I(0x40u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc__FUiUiR5cHeap
        t6 = static_cast<uint32_t>(c.v0());
        t4 = t6;
    }
end4:;
    p = t4;
    if (!(p != 0))
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x238u), p);
    c.put32((self + 0x220u), p);
    p = p + 0x80u;
    c.put32((self + 0x224u), p);
    p = p + 0x80u;
    c.put32((self + 0x228u), p);
    p = p + 0x150u;
    c.put32((self + 0x22Cu), p);
    p = p + 0x150u;
    c.put32((self + 0x230u), p);
    num_3 = num;
    {
        t7 = (sub(169, (mul((sub(42, num_3)), 4))));
    }
    p = p + static_cast<uint32_t>((mul(t7, 16)));
    c.put32((self + 0x234u), p);
    num_4 = num;
    {
        t8 = (sub(169, (mul((sub(42, num_4)), 4))));
    }
    p = p + static_cast<uint32_t>((mul(t8, 16)));
    c.put32((self + 0x278u), p);
    pParts = c.u32((self + 0x144u));
    i = 0;
    for (;;)
    {
        {
            if (i >= static_cast<int32_t>(c.u8((self + 0x2B4u))))
            {
                break;
            }
            c.put32((c.u32((self + 0x278u)) + static_cast<uint32_t>(i) * 4u), pParts);
            pParts = c.u32((pParts + 0x144u));
            i = add(i, 1);
        }
        if (!(pParts != 0)) break;
        c.loop();
    }
    for (;;)
    {
        {
            pPacket = c.u32(((self + static_cast<uint32_t>(frame) * 4u) + 0x220u));
            pMtx = c.u32(((self + static_cast<uint32_t>(frame) * 4u) + 0x228u));
            if (((!(pPacket != 0)) || (!(pMtx != 0))))
            {
                result = 0;
                c.loop();
                goto done;
            }
            c.put64(pPacket, (((static_cast<uint64_t>((pMtx & 0xFFFFFFFu)) << 32) | UINT64_C(0x30000000)) | UINT64_C(0x15)));
            c.put32((pPacket + 0x8u), 0u);
            c.put32((pPacket + 0xCu), 0u);
            c.put32(pMtx, 0u);
            c.put32((pMtx + 0x4u), 0u);
            c.put32((pMtx + 0x8u), 0x1000404u);
            c.put32((pMtx + 0xCu), 0x6C1400C0u);
            c.put64((pPacket + 0x10u), UINT64_C(0x10000002));
            c.put32((pPacket + 0x18u), 0x11000000u);
            c.put32((pPacket + 0x1Cu), 0x50000002u);
            c.put64((pPacket + 0x20u), UINT64_C(0x1000000000008001));
            c.put32((pPacket + 0x28u), 0xEu);
            c.put32((pPacket + 0x2Cu), 0u);
            c.put64((pPacket + 0x30u), ((static_cast<uint64_t>(c.u8(0x604704u)) | (static_cast<uint64_t>(c.u8(0x604705u)) << 8)) | (static_cast<uint64_t>(c.u8(0x604706u)) << 16)));
            c.put64((pPacket + 0x38u), UINT64_C(0x3D));
            if (!(c.u32(((self + static_cast<uint32_t>(frame) * 4u) + 0x230u)) != 0))
            {
                result = 0;
                c.loop();
                goto done;
            }
            c.put32(c.u32(((self + static_cast<uint32_t>(frame) * 4u) + 0x230u)), 0u);
            c.put32((c.u32(((self + static_cast<uint32_t>(frame) * 4u) + 0x230u)) + 0x4u), 0u);
            c.put32((c.u32(((self + static_cast<uint32_t>(frame) * 4u) + 0x230u)) + 0x8u), 0x1000404u);
            num_5 = num;
            {
                t9 = (sub(168, (mul((sub(42, num_5)), 4))));
            }
            num_6 = static_cast<uint32_t>(t9);
            {
                t10 = (0x6C000000u | (num_6 << 16));
            }
            c.put32((c.u32(((self + static_cast<uint32_t>(frame) * 4u) + 0x230u)) + 0xCu), t10);
            t12 = c.u32(((self + static_cast<uint32_t>(frame) * 4u) + 0x230u));
            num_7 = num;
            {
                t11 = (sub(169, (mul((sub(42, num_7)), 4))));
            }
            qwc = static_cast<uint32_t>(t11);
            {
                t13 = (static_cast<uint64_t>((0x30000000u | qwc)) | (static_cast<uint64_t>((t12 & 0xFFFFFFFu)) << 32));
            }
            c.put64((pPacket + 0x40u), t13);
            c.put32((pPacket + 0x48u), 0u);
            c.put32((pPacket + 0x4Cu), 0u);
            c.put64((pPacket + 0x50u), UINT64_C(0x10000000));
            c.put32((pPacket + 0x58u), 0u);
            c.put32((pPacket + 0x5Cu), 0u);
            c.put64((pPacket + 0x60u), UINT64_C(0x10000000));
            c.put32((pPacket + 0x68u), 0u);
            c.put32((pPacket + 0x6Cu), 0u);
            c.call(0x155BE8u, 0x14C29Cu, {I(self), I(2), I(frame)}); // setModelRefTag__FP6cModelii
            c.call(0x14B6F8u, 0x14C2A8u, {I(self), I(0)}); // getMeshPtr__6cModeli
            t14 = static_cast<uint32_t>(c.v0());
            pMesh = t14;
            once2 = 0u;
            for (;;)
            {
                if (!(pMesh != 0)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    c.call(0x155AE8u, 0x14C2CCu, {I(pMesh), I((-2147483646)), I(frame)}); // setMeshRefTag__FP4MESHii
                }
                pMesh = c.u32((pMesh + 0x404u));
            }
            c.put64((pPacket + 0x70u), UINT64_C(0x70000000));
            c.put32((pPacket + 0x78u), 0u);
            c.put32((pPacket + 0x7Cu), 0x11000000u);
        }
        frame = add(frame, 1);
        if (!(frame != 2)) break;
        c.loop();
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// func_0014C328
template <class Env>
bool f14C328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t frame{};
    uint32_t size{};
    uint32_t p{};
    uint32_t size_2{};
    uint32_t pHeap{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t result{};
    uint32_t pParts{};
    int32_t i{};
    uint32_t pPacket{};
    uint32_t pMtx{};
    uint32_t pMesh{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = 0;
    size = (0x3A0u + (static_cast<uint32_t>(c.u8((self + 0x2B4u))) * 4u));
    size_2 = size;
    pHeap = c.u32((self + 0x2C8u));
    {
        if (pHeap != 0)
        {
            c.call(0x30EE08u, 0x14C378u, {I(size_2), I(0x40u), I(pHeap)}); // _MemoryAlloc__FUiUiR5cHeap
            t2 = static_cast<uint32_t>(c.v0());
            t1 = t2;
            goto end1;
        }
        c.call(0x30EE08u, 0x14C390u, {I(size_2), I(0x40u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc__FUiUiR5cHeap
        t3 = static_cast<uint32_t>(c.v0());
        t1 = t3;
    }
end1:;
    p = t1;
    if (!(p != 0))
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x238u), p);
    c.put32((self + 0x220u), p);
    p = p + 0x80u;
    c.put32((self + 0x224u), p);
    p = p + 0x80u;
    c.put32((self + 0x228u), p);
    p = p + 0x150u;
    c.put32((self + 0x22Cu), p);
    p = p + 0x150u;
    c.put32((self + 0x278u), p);
    pParts = c.u32((self + 0x144u));
    i = 0;
    for (;;)
    {
        {
            if (i >= static_cast<int32_t>(c.u8((self + 0x2B4u))))
            {
                break;
            }
            c.put32((c.u32((self + 0x278u)) + static_cast<uint32_t>(i) * 4u), pParts);
            pParts = c.u32((pParts + 0x144u));
            i = add(i, 1);
        }
        if (!(pParts != 0)) break;
        c.loop();
    }
    for (;;)
    {
        {
            pPacket = c.u32(((self + static_cast<uint32_t>(frame) * 4u) + 0x220u));
            pMtx = c.u32(((self + static_cast<uint32_t>(frame) * 4u) + 0x228u));
            if (((!(pPacket != 0)) || (!(pMtx != 0))))
            {
                result = 0;
                goto done;
            }
            c.put64(pPacket, (((static_cast<uint64_t>((pMtx & 0xFFFFFFFu)) << 32) | UINT64_C(0x30000000)) | UINT64_C(0x15)));
            c.put32((pPacket + 0x8u), 0u);
            c.put32((pPacket + 0xCu), 0u);
            c.put32(pMtx, 0u);
            c.put32((pMtx + 0x4u), 0u);
            c.put32((pMtx + 0x8u), 0x1000404u);
            c.put32((pMtx + 0xCu), 0x6C140000u);
            c.put64((pPacket + 0x10u), UINT64_C(0x10000002));
            c.put32((pPacket + 0x18u), 0x11000000u);
            c.put32((pPacket + 0x1Cu), 0x50000002u);
            c.put64((pPacket + 0x20u), UINT64_C(0x1000000000008001));
            c.put32((pPacket + 0x28u), 0xEu);
            c.put32((pPacket + 0x2Cu), 0u);
            c.put64((pPacket + 0x30u), ((static_cast<uint64_t>(c.u8(0x604704u)) | (static_cast<uint64_t>(c.u8(0x604705u)) << 8)) | (static_cast<uint64_t>(c.u8(0x604706u)) << 16)));
            c.put64((pPacket + 0x38u), UINT64_C(0x3D));
            c.put64((pPacket + 0x40u), UINT64_C(0x10000000));
            c.put32((pPacket + 0x48u), 0u);
            c.put32((pPacket + 0x4Cu), 0u);
            c.put64((pPacket + 0x50u), UINT64_C(0x10000000));
            c.put32((pPacket + 0x58u), 0u);
            c.put32((pPacket + 0x5Cu), 0u);
            c.put64((pPacket + 0x60u), UINT64_C(0x10000000));
            c.put32((pPacket + 0x68u), 0u);
            c.put32((pPacket + 0x6Cu), 0u);
            c.call(0x155BE8u, 0x14C518u, {I(self), I(4), I(frame)}); // setModelRefTag__FP6cModelii
            c.call(0x14B6F8u, 0x14C524u, {I(self), I(0)}); // getMeshPtr__6cModeli
            t4 = static_cast<uint32_t>(c.v0());
            pMesh = t4;
            once2 = 0u;
            for (;;)
            {
                if (!(pMesh != 0)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    c.call(0x155AE8u, 0x14C544u, {I(pMesh), I((-2147483644)), I(frame)}); // setMeshRefTag__FP4MESHii
                }
                pMesh = c.u32((pMesh + 0x404u));
            }
            c.put64((pPacket + 0x70u), UINT64_C(0x70000000));
            c.put32((pPacket + 0x78u), 0u);
            c.put32((pPacket + 0x7Cu), 0x11000000u);
        }
        frame = add(frame, 1);
        if (!(frame != 2)) break;
        c.loop();
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012cc70.c

// func_0014C5A0
template <class Env>
bool f14C5A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t id{};
    int32_t parity{};
    uint32_t flags{};
    uint32_t start{};
    uint32_t end{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int16_t>(c.arg(1));
    parity = (c.s32(0x7476B0u) & 1);
    c.call(0x14B6F8u, 0x14C5D4u, {I(self), I(0)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    flags = c.u32((t1 + 0x380u));
    start = c.u32(((self + static_cast<uint32_t>(parity) * 4u) + 0x220u));
    end = (start + 0x70u);
    if (c.s32((self + 0x2C0u)) == 10)
    {
        if ((flags & 0x4080u) != 0u)
        {
            if (end == 0x0u)
            {
                c.call(0x31A600u, 0x14C61Cu, {I(0x754C80u), I(2), I(static_cast<int32_t>(id)), I(start)}); // func_0031A600
            }
            else
            {
                c.call(0x31A650u, 0x14C634u, {I(0x754C80u), I(2), I(static_cast<int32_t>(id)), I(start), I(end)}); // func_0031A650
            }
        }
        else
        {
            if (end == 0x0u)
            {
                c.call(0x31A600u, 0x14C654u, {I(0x754C80u), I(1), I(13), I(start)}); // func_0031A600
            }
            else
            {
                c.call(0x31A650u, 0x14C66Cu, {I(0x754C80u), I(1), I(13), I(start), I(end)}); // func_0031A650
            }
        }
    }
    else
    {
        if (end == 0x0u)
        {
            c.call(0x31A600u, 0x14C688u, {I(0x754C80u), I(c.s32((self + 0x2C0u))), I(static_cast<int32_t>(c.s16((self + 0x2ACu)))), I(start)}); // func_0031A600
        }
        else
        {
            c.call(0x31A650u, 0x14C69Cu, {I(0x754C80u), I(c.s32((self + 0x2C0u))), I(static_cast<int32_t>(c.s16((self + 0x2ACu)))), I(start), I(end)}); // func_0031A650
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00149be8.c

// cModel_queuePacket
template <class Env>
bool f14C6B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t id{};
    uint32_t start{};
    uint32_t flags{};
    uint32_t t1{};
    int32_t kind{};
    uint32_t end{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int16_t>(c.arg(1));
    start = c.u32(((self + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 4u) + 0x220u));
    c.call(0x14B6F8u, 0x14C6FCu, {I(self), I(0)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    flags = c.u32((t1 + 0x380u));
    kind = c.s32((self + 0x2C0u));
    end = (start + 0x70u);
    if (kind == 10)
    {
        if ((flags & 0x4080u) != 0)
        {
            if (end == 0x0u)
            {
                c.call(0x31A600u, 0x14C738u, {I(0x754C80u), I(2), I(static_cast<int32_t>(id)), I(start)}); // func_0031A600
            }
            else
            {
                c.call(0x31A650u, 0x14C754u, {I(0x754C80u), I(2), I(static_cast<int32_t>(id)), I(start), I(end)}); // func_0031A650
            }
        }
        else
        {
            if (end == 0x0u)
            {
                c.call(0x31A600u, 0x14C778u, {I(0x754C80u), I(1), I(13), I(start)}); // func_0031A600
            }
            else
            {
                c.call(0x31A650u, 0x14C794u, {I(0x754C80u), I(1), I(13), I(start), I(end)}); // func_0031A650
            }
        }
    }
    else
    {
        if (end == 0x0u)
        {
            c.call(0x31A600u, 0x14C7B4u, {I(0x754C80u), I(kind), I(static_cast<int32_t>(c.s16((self + 0x2ACu)))), I(start)}); // func_0031A600
        }
        else
        {
            c.call(0x31A650u, 0x14C7CCu, {I(0x754C80u), I(kind), I(static_cast<int32_t>(c.s16((self + 0x2ACu)))), I(start), I(end)}); // func_0031A650
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/cModel.cpp

// ForwardToAllNodes_14D700
template <class Env>
bool f14D700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t alpha{};
    int32_t context{};
    uint32_t pMesh{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    alpha = static_cast<uint64_t>(c.arg(1));
    context = static_cast<int32_t>(c.arg(2));
    c.call(0x14B6F8u, 0x14D724u, {I(self), I(0)}); // getMeshPtr__6cModeli
    t1 = static_cast<uint32_t>(c.v0());
    pMesh = t1;
    once0 = 0u;
    for (;;)
    {
        if (!(pMesh != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x155D98u, 0x14D744u, {I(pMesh), I(alpha), I(context)}); // setMeshAlphaReg__FP4MESHUli
        }
        pMesh = c.u32((pMesh + 0x404u));
    }
done:
    return c.leave();
}

// ForwardNodeUpdate_14D768
template <class Env>
bool f14D768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t test{};
    int32_t context{};
    uint32_t pMesh{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    test = static_cast<uint64_t>(c.arg(1));
    context = static_cast<int32_t>(c.arg(2));
    c.call(0x14B6F8u, 0x14D78Cu, {I(self), I(0)}); // getMeshPtr__6cModeli
    t1 = static_cast<uint32_t>(c.v0());
    pMesh = t1;
    once0 = 0u;
    for (;;)
    {
        if (!(pMesh != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x155D60u, 0x14D7ACu, {I(pMesh), I(test), I(context)}); // setMeshTestReg__FP4MESHUli
        }
        pMesh = c.u32((pMesh + 0x404u));
    }
done:
    return c.leave();
}

// ---- src/cod/0012ca60.c

// func_0014D7D0
template <class Env>
bool f14D7D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t data{};
    int32_t multi{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14B6F8u, 0x14D7E8u, {I(self), I(0)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    node = t1;
    t2 = c.u32((node + 0x388u));
    data = t2;
    c.put32(sp, static_cast<int32_t>(t2));
    multi = static_cast<int32_t>(static_cast<int32_t>(c.u16((data + 0x8u))) >= 2);
    if (multi != 0)
    {
        c.put8((self + 0x2BEu), 0x16u);
    }
    else
    {
        c.put8((self + 0x2BEu), 0x18u);
    }
done:
    return c.leave();
}

// ---- ntb/src/cModel.cpp

// func_0014D828
template <class Env>
bool f14D828(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x180u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // powers
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // poses
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o3 = sp + 0xCu; // no
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x50u; // trans
    [[maybe_unused]] const uint32_t o8 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // r
    uint32_t self{};
    uint32_t pWork{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t num{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    float minPower{};
    uint32_t pHighlight{};
    uint32_t pHighlightAnim{};
    float highlightPower{};
    uint32_t pShadow{};
    uint32_t pShadowAnim{};
    float shadowPower{};
    int32_t minNo{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pLight{};
    uint32_t t4{};
    uint32_t o{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t o_2{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t m{};
    uint32_t t10{};
    float power{};
    float sq{};
    uint32_t self_3{};
    float t11{};
    float t12{};
    float x{};
    float t13{};
    float r{};
    float t14{};
    uint32_t flag{};
    uint8_t t15{};
    uint32_t self_4{};
    uint32_t t16{};
    uint32_t flag_2{};
    uint8_t t17{};
    uint32_t t18{};
    uint32_t flag_3{};
    uint8_t t19{};
    uint32_t self_5{};
    uint32_t t20{};
    uint32_t flag_4{};
    uint8_t t21{};
    uint32_t t22{};
    uint32_t self_6{};
    uint32_t t23{};
    int32_t j{};
    [[maybe_unused]] uint32_t once3{};
    int32_t count{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t pLight_2{};
    uint32_t t24{};
    uint32_t pAnim{};
    uint32_t flag_5{};
    uint8_t t25{};
    uint32_t t26{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t self_7{};
    float maxPower{};
    int32_t maxNo{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t once6{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t self_8{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t self_9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pWork = static_cast<uint32_t>(c.arg(1));
    if ((c.u32((self + 0x250u)) & 2u) != 0)
    {
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(((self + static_cast<uint32_t>(i)) + 0x2CDu), 0xFFu);
        }
        i = add(i, 1);
    }
    c.call(0x2D8FF8u, 0x14D8B8u, {I(pWork)}); // getLightNum__11cWorldLight
    t1 = static_cast<int32_t>(c.v0());
    num = t1;
    c.unset(o0, 0xCu);
    c.call(0x3A52F0u, 0x14D8CCu, {I(o0), I(0), I(12)}); // memset
    c.unset(o1, 0x30u);
    t2 = o1;
    t3 = 2;
    for (;;)
    {
        {
            c.putQuad(t2, vf0);
        }
        t2 += 16u;
        if (--t3 == -1) break;
        c.loop();
    }
    minPower = (-1.0f);
    pHighlight = 0x0u;
    pHighlightAnim = 0x0u;
    highlightPower = (-1.0f);
    pShadow = 0x0u;
    pShadowAnim = 0x0u;
    shadowPower = (-1.0f);
    minNo = 0;
    i_2 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < num)) break;
        {
            c.call(0x2D9000u, 0x14DCD8u, {I(pWork), I(i_2)}); // getLight__11cWorldLighti
            t4 = static_cast<uint32_t>(c.v0());
            pLight = t4;
            if (static_cast<int32_t>(c.u16(pLight)) == 255)
            {
                break;
            }
            c.loop();
            if (((!(c.s32((pLight + 0x50u)) != 0)) && (c.s32((pLight + 0x4Cu)) != static_cast<int32_t>(c.u8((self + 0x2CCu))))))
            {
                goto cont3;
            }
            if (!((c.u32((pLight + 0x58u)) & 0x40000u) != 0))
            {
                if (!((c.u32((pLight + 0x58u)) & c.u32((self + 0x2D0u))) != 0))
                {
                    goto cont3;
                }
            }
            else
            {
                if (c.u32((pLight + 0x54u)) != self)
                {
                    goto cont3;
                }
            }
            o = (pLight + 0x10u);
            {
                vf4 = c.quad(o);
                c.putQuad(o2, vf4);
            }
            if ((c.u32((pLight + 0x58u)) & 0x4000000u) != 0)
            {
                no = 0;
                c.put32(o3, no);
                {
                    c.put32(o4, 0);
                    c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t6 = static_cast<uint8_t>(c.s32(o3) < c.s32(o5));
                    }
                    if (t6 != 0)
                    {
                        t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                        goto end5;
                    }
                    t5 = 0x0u;
                }
            end5:;
                pParts = t5;
                if ((c.u32((pLight + 0x58u)) & 0x1000000u) != 0)
                {
                    o_2 = (c.u32(0x5CAFF0u) + 0x220u);
                    {
                        vf4 = c.quad(o_2);
                        c.putQuad(o6, vf4);
                    }
                    c.unset(o7, 0x10u);
                    if (pParts != 0)
                    {
                        self_2 = pParts;
                        {
                            vx = c.f32((self_2 + 0xB0u));
                            vy = c.f32((self_2 + 0xB4u));
                            vz = c.f32((self_2 + 0xB8u));
                            {
                                c.putF(o8, vx);
                                c.putF((o8 + 0x4u), vy);
                                c.putF((o8 + 0x8u), vz);
                                c.putF((o8 + 0xCu), 1.0f);
                            }
                        }
                        t7 = o8;
                    }
                    else
                    {
                        t7 = 0x3BD880u;
                    }
                    {
                        vf4 = c.quad(t7);
                        c.putQuad(o7, vf4);
                    }
                    c.call(0x147728u, 0x14DA30u, {I(0x61A940u), I(o6), I8(0u)}); // MtxInitRotVec__FR7cMatrixRC4cVecUc
                    {
                        c.call(0x30A2B0u, 0x14DA44u, {I(o2), I(0x61A940u), I(o2)}); // sceVu0ApplyMatrix
                        t8 = o2;
                    }
                    {
                        vf4 = c.quad(o2);
                        vf5 = c.quad(o7);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o2, vf4);
                        t9 = o2;
                    }
                }
                else
                {
                    m = (pParts + 0x80u);
                    {
                        c.call(0x30A2B0u, 0x14DA70u, {I(o2), I(m), I(o2)}); // sceVu0ApplyMatrix
                        t10 = o2;
                    }
                }
            }
            power = 0.0f;
            switch (static_cast<int32_t>(c.u16(pLight)))
            {
                case 0:;
                case 1:;
                self_3 = c.u32((self + 0xF0u));
                {
                    {
                        c.putQuad(o10, vf0);
                    }
                    vf4 = c.quad(self_3);
                    vf5 = c.quad(o2);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o10, vf4);
                    {
                        vf4 = c.quad(o10);
                        c.putQuad(o9, vf4);
                    }
                }
                {
                    c.call(0x1F7E28u, 0x14DAD0u, {I(o9)}); // capVu0LengthSq__FPCf
                    t12 = c.f0();
                }
                sq = t12;
                x = sq;
                {
                    t14 = fsqrt(x);
                    r = t14;
                    t13 = r;
                }
                power = (fadd((fdiv(1.0f, (fadd((fmul(c.f32((pLight + 0x40u)), sq)), (fmul(c.f32((pLight + 0x44u)), t13)))))), c.f32((pLight + 0x48u))));
                break;
                case 2:;
                power = 3.4028235e+38f;
                break;
                case 3:;
                break;
                default:;
                power = 0.0f;
                break;
            }
            if ((c.u32((pLight + 0x58u)) & 0x8000000u) != 0)
            {
                power = 3.4028235e+38f;
            }
            flag = (pLight + 0x58u);
            {
                t15 = static_cast<uint8_t>((c.u32(flag) & 0x400000u) != 0u);
            }
            if (static_cast<int32_t>(t15) == 1)
            {
                if ((((c.u32((self + 0x254u)) & 0x20000000u) != 0) && flt(highlightPower, power)))
                {
                    highlightPower = power;
                    self_4 = (pWork + 0x16200u);
                    {
                        if (self_4 != o2)
                        {
                            c.putF(self_4, c.f32(o2));
                            c.putF((self_4 + 0x4u), c.f32((o2 + 0x4u)));
                            c.putF((self_4 + 0x8u), c.f32((o2 + 0x8u)));
                        }
                        t16 = self_4;
                    }
                    pHighlight = pLight;
                    flag_2 = (pLight + 0x58u);
                    {
                        t17 = static_cast<uint8_t>((c.u32(flag_2) & 0x100000u) != 0u);
                    }
                    if (t17 != 0)
                    {
                        c.call(0x2D9018u, 0x14DB9Cu, {I(pWork), I(i_2)}); // getAnim__11cWorldLighti
                        t18 = static_cast<uint32_t>(c.v0());
                        pHighlightAnim = t18;
                    }
                }
            }
            else
            {
                flag_3 = (pLight + 0x58u);
                {
                    t19 = static_cast<uint8_t>((c.u32(flag_3) & 0x200000u) != 0u);
                }
                if (static_cast<int32_t>(t19) == 1)
                {
                    if (flt(shadowPower, power))
                    {
                        shadowPower = power;
                        self_5 = (pWork + 0x16220u);
                        {
                            if (self_5 != o2)
                            {
                                c.putF(self_5, c.f32(o2));
                                c.putF((self_5 + 0x4u), c.f32((o2 + 0x4u)));
                                c.putF((self_5 + 0x8u), c.f32((o2 + 0x8u)));
                            }
                            t20 = self_5;
                        }
                        pShadow = pLight;
                        flag_4 = (pLight + 0x58u);
                        {
                            t21 = static_cast<uint8_t>((c.u32(flag_4) & 0x100000u) != 0u);
                        }
                        if (t21 != 0)
                        {
                            c.call(0x2D9018u, 0x14DC14u, {I(pWork), I(i_2)}); // getAnim__11cWorldLighti
                            t22 = static_cast<uint32_t>(c.v0());
                            pShadowAnim = t22;
                        }
                    }
                }
                else
                {
                    if (flt(minPower, power))
                    {
                        c.putF((o0 + static_cast<uint32_t>(minNo) * 4u), power);
                        c.put8(((self + static_cast<uint32_t>(minNo)) + 0x2CDu), static_cast<uint8_t>(i_2));
                        self_6 = (o1 + static_cast<uint32_t>(minNo) * 16u);
                        {
                            if (self_6 != o2)
                            {
                                c.putF(self_6, c.f32(o2));
                                c.putF((self_6 + 0x4u), c.f32((o2 + 0x4u)));
                                c.putF((self_6 + 0x8u), c.f32((o2 + 0x8u)));
                            }
                            t23 = self_6;
                        }
                        minPower = power;
                        j = 0;
                        once3 = 0u;
                        for (;;)
                        {
                            if (!(j < 3)) break;
                            if (once3 != 0u) c.loop();
                            once3 = 1u;
                            {
                                if (((static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(j)) + 0x2CDu))) == 255) || flt(c.f32((o0 + static_cast<uint32_t>(j) * 4u)), minPower)))
                                {
                                    minPower = c.f32((o0 + static_cast<uint32_t>(j) * 4u));
                                    minNo = j;
                                }
                            }
                            j = add(j, 1);
                        }
                    }
                }
            }
        }
        cont3:;
        i_2 = add(i_2, 1);
    }
    count = 0;
    i_3 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(i_3 < 3)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            if (static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(i_3)) + 0x2CDu))) != 255)
            {
                c.call(0x2D9000u, 0x14DD30u, {I(pWork), I(static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(i_3)) + 0x2CDu))))}); // getLight__11cWorldLighti
                t24 = static_cast<uint32_t>(c.v0());
                pLight_2 = t24;
                pAnim = 0x0u;
                flag_5 = (pLight_2 + 0x58u);
                {
                    t25 = static_cast<uint8_t>((c.u32(flag_5) & 0x100000u) != 0u);
                }
                if (t25 != 0)
                {
                    c.call(0x2D9018u, 0x14DD54u, {I(pWork), I(static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(i_3)) + 0x2CDu))))}); // getAnim__11cWorldLighti
                    t26 = static_cast<uint32_t>(c.v0());
                    pAnim = t26;
                }
                c.call(0x14DFD8u, 0x14DD7Cu, {I(self), I(pLight_2), I(pAnim), I((o1 + static_cast<uint32_t>(i_3) * 16u)), I(((pWork + static_cast<uint32_t>(count) * 16u) + 0x161A0u)), I(((pWork + static_cast<uint32_t>(count) * 16u) + 0x161D0u)), I(pWork)}, {c.f32((o0 + static_cast<uint32_t>(i_3) * 4u))}); // calcLight__6cModelPC14LIGHT_DATA_TBLPC10LIGHT_ANIMRC4cVecfR4cVecT5P11cWorldLight
                count = add(count, 1);
            }
        }
        i_3 = add(i_3, 1);
    }
    i_4 = count;
    once5 = 0u;
    for (;;)
    {
        if (!(i_4 < 3)) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            self_7 = ((pWork + static_cast<uint32_t>(i_4) * 16u) + 0x161D0u);
            {
                c.putF(self_7, 0.0f);
                c.putF((self_7 + 0x4u), 0.0f);
                c.putF((self_7 + 0x8u), 0.0f);
            }
        }
        i_4 = add(i_4, 1);
    }
    if ((c.u32((self + 0x254u)) & 0x20000000u) != 0)
    {
        if (pHighlight != 0)
        {
            c.call(0x14DFD8u, 0x14DE28u, {I(self), I(pHighlight), I(pHighlightAnim), I((pWork + 0x16200u)), I((pWork + 0x16200u)), I((pWork + 0x16210u)), I(pWork)}, {highlightPower}); // calcLight__6cModelPC14LIGHT_DATA_TBLPC10LIGHT_ANIMRC4cVecfR4cVecT5P11cWorldLight
        }
        else
        {
            maxPower = (-1.0f);
            maxNo = 0;
            i_5 = 0;
            once6 = 0u;
            for (;;)
            {
                if (!(i_5 < 3)) break;
                if (once6 != 0u) c.loop();
                once6 = 1u;
                {
                    if (flt(maxPower, c.f32((o0 + static_cast<uint32_t>(i_5) * 4u))))
                    {
                        maxPower = c.f32((o0 + static_cast<uint32_t>(i_5) * 4u));
                        maxNo = i_5;
                    }
                }
                i_5 = add(i_5, 1);
            }
            if (static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(maxNo)) + 0x2CDu))) != 255)
            {
                c.call(0x2D9018u, 0x14DE94u, {I(pWork), I(static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(maxNo)) + 0x2CDu))))}); // getAnim__11cWorldLighti
                t27 = static_cast<uint32_t>(c.v0());
                pHighlightAnim = t27;
            }
            c.call(0x2D9000u, 0x14DEA4u, {I(pWork), I(static_cast<int32_t>(c.u8(((self + static_cast<uint32_t>(maxNo)) + 0x2CDu))))}); // getLight__11cWorldLighti
            t28 = static_cast<uint32_t>(c.v0());
            c.call(0x14DFD8u, 0x14DEE8u, {I(self), I(t28), I(pHighlightAnim), I((o1 + static_cast<uint32_t>(maxNo) * 16u)), I((pWork + 0x16200u)), I((pWork + 0x16210u)), I(pWork)}, {c.f32((o0 + static_cast<uint32_t>(maxNo) * 4u))}); // calcLight__6cModelPC14LIGHT_DATA_TBLPC10LIGHT_ANIMRC4cVecfR4cVecT5P11cWorldLight
        }
    }
    if (pShadow != 0)
    {
        c.call(0x14DFD8u, 0x14DF24u, {I(self), I(pShadow), I(pShadowAnim), I((pWork + 0x16220u)), I((pWork + 0x16220u)), I((pWork + 0x16230u)), I(pWork)}, {shadowPower}); // calcLight__6cModelPC14LIGHT_DATA_TBLPC10LIGHT_ANIMRC4cVecfR4cVecT5P11cWorldLight
    }
    else
    {
        self_8 = (pWork + 0x16220u);
        vx_2 = (-0.16f);
        vy_2 = (-0.95f);
        vz_2 = (-0.26f);
        {
            c.putF(self_8, vx_2);
            c.putF((self_8 + 0x4u), vy_2);
            c.putF((self_8 + 0x8u), vz_2);
        }
        self_9 = (pWork + 0x16230u);
        {
            c.putF(self_9, 0.5f);
            c.putF((self_9 + 0x4u), 0.5f);
            c.putF((self_9 + 0x8u), 0.5f);
            c.putF((self_9 + 0xCu), 1.0f);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// func_0014DFD8
template <class Env>
bool f14DFD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // power
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // dark
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x20u; // center
    [[maybe_unused]] const uint32_t o10 = sp + 0x4u; // no
    [[maybe_unused]] const uint32_t o11 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o19 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o20 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o23 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x30u; // r
    uint32_t self{};
    uint32_t pLight{};
    uint32_t pAnim{};
    uint32_t pos{};
    uint32_t dir{};
    uint32_t color{};
    uint32_t pWork{};
    float rate{};
    float t1{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t self_3{};
    float t3{};
    float t4{};
    float t5{};
    float s{};
    uint32_t t6{};
    float s_2{};
    __m128i g7{};
    uint32_t t8{};
    uint32_t t9{};
    int32_t no{};
    uint32_t t10{};
    uint8_t t11{};
    int32_t no_2{};
    uint32_t t12{};
    uint8_t t13{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t t14{};
    uint32_t o_2{};
    uint32_t t15{};
    uint32_t o_3{};
    float length{};
    float t16{};
    float rate_2{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t self_4{};
    float t19{};
    float t20{};
    float t21{};
    float s_3{};
    uint32_t t22{};
    float s_4{};
    __m128i g23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t self_5{};
    uint32_t o_4{};
    uint32_t t26{};
    uint32_t self_6{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t self_7{};
    uint32_t t29{};
    uint32_t self_8{};
    uint32_t t30{};
    float rate_3{};
    float t31{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pLight = static_cast<uint32_t>(c.arg(1));
    pAnim = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    c.putF(o0, c.argF(0));
    dir = static_cast<uint32_t>(c.arg(4));
    color = static_cast<uint32_t>(c.arg(5));
    pWork = static_cast<uint32_t>(c.arg(6));
    {
        vf4 = c.quad(0x3BD880u);
        c.putQuad(o1, vf4);
    }
    if ((c.u32((pLight + 0x58u)) & 0x100000u) != 0)
    {
        rate = 0.0f;
        if (!feq(c.f32((pAnim + 0xCu)), 0.0f))
        {
            c.call(0x1F7EF0u, 0x14E0A8u, {}, {(fsub((fmul((fmul(toFloat(static_cast<int32_t>(c.u8((pAnim + 0x10u)))), 0.00390625f)), 6.2831855f)), 3.1415927f))}); // capVu0Sin__Ff
            t1 = c.f0();
            rate = (fmul((fadd((fmul(t1, 0.5f)), 0.5f)), c.f32((pAnim + 0xCu))));
        }
        vx = rate;
        vy = rate;
        vz = rate;
        {
            c.putF(o1, vx);
            c.putF((o1 + 0x4u), vy);
            c.putF((o1 + 0x8u), vz);
        }
    }
    switch (static_cast<int32_t>(c.u16(pLight)))
    {
        case 0:;
        self_2 = dir;
        o = (pLight + 0x20u);
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t2 = self_2;
        }
        t8 = color;
        self_3 = (pLight + 0x30u);
        {
            {
                c.putQuad(o4, vf0);
            }
            vf4 = c.quad(self_3);
            vf5 = c.quad(o1);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o4, vf4);
            {
                vf4 = c.quad(o4);
                c.putQuad(o3, vf4);
            }
        }
        c.putF(o5, 0.0f);
        c.putF(o6, 1.0f);
        {
            {
                t4 = ((flt(c.f32(o0), c.f32(o5))) ? c.f32(o5) : c.f32(o0));
            }
            c.putF(o7, t4);
            {
                t5 = ((flt(c.f32(o7), c.f32(o6))) ? c.f32(o7) : c.f32(o6));
            }
        }
        {
            {
                vf4 = c.quad(o3);
                c.putQuad(o8, vf4);
            }
            s = t5;
            {
                s_2 = s;
                {
                    vf4 = c.quad(o8);
                    g7 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                    vf5 = hold(_mm_castsi128_ps(g7));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o8, vf4);
                }
                t6 = o8;
            }
            {
                vf4 = c.quad(t6);
                c.putQuad(o2, vf4);
            }
        }
        {
            if (t8 != o2)
            {
                c.putF(t8, c.f32(o2));
                c.putF((t8 + 0x4u), c.f32((o2 + 0x4u)));
                c.putF((t8 + 0x8u), c.f32((o2 + 0x8u)));
            }
            t9 = t8;
        }
        break;
        case 1:;
        {
            c.putQuad(o9, vf0);
        }
        if ((c.u32((pLight + 0x58u)) & 0x1000000u) != 0)
        {
            no = 0;
            c.put32(o10, no);
            {
                c.put32(o11, 0);
                c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t11 = static_cast<uint8_t>(c.s32(o10) < c.s32(o12));
                }
                if (t11 != 0)
                {
                    t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o10)) * 4u));
                    goto end17;
                }
                t10 = 0x0u;
            }
        end17:;
            if (t10 != 0)
            {
                c.unset(o13, 0x10u);
                no_2 = 0;
                c.put32(o10, no_2);
                {
                    c.put32(o14, 0);
                    c.put32(o15, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t13 = static_cast<uint8_t>(c.s32(o10) < c.s32(o15));
                    }
                    if (t13 != 0)
                    {
                        t12 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o10)) * 4u));
                        goto end19;
                    }
                    t12 = 0x0u;
                }
            end19:;
                {
                    vx_2 = c.f32((t12 + 0xB0u));
                    vy_2 = c.f32((t12 + 0xB4u));
                    vz_2 = c.f32((t12 + 0xB8u));
                    {
                        c.putF(o13, vx_2);
                        c.putF((o13 + 0x4u), vy_2);
                        c.putF((o13 + 0x8u), vz_2);
                        c.putF((o13 + 0xCu), 1.0f);
                    }
                }
                {
                    if (o9 != o13)
                    {
                        c.putF(o9, c.f32(o13));
                        c.putF((o9 + 0x4u), c.f32((o13 + 0x4u)));
                        c.putF((o9 + 0x8u), c.f32((o13 + 0x8u)));
                    }
                    t14 = o9;
                }
            }
        }
        else
        {
            o_2 = c.u32((self + 0xF0u));
            {
                if (o9 != o_2)
                {
                    c.putF(o9, c.f32(o_2));
                    c.putF((o9 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((o9 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t15 = o9;
            }
        }
        t17 = dir;
        c.unset(o16, 0x10u);
        o_3 = pos;
        {
            {
                c.putQuad(o18, vf0);
            }
            vf4 = c.quad(o9);
            vf5 = c.quad(o_3);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o18, vf4);
            {
                vf4 = c.quad(o18);
                c.putQuad(o17, vf4);
            }
        }
        {
            {
                c.putQuad(o19, vf0);
            }
            c.call(0x101E28u, 0x14E2B8u, {I(o17)}); // magnitude__C4cVec
            t16 = c.f0();
            length = t16;
            if (flt(0.0f, length))
            {
                rate_2 = (fdiv(1.0f, length));
                c.putF(o19, (fmul(c.f32(o17), rate_2)));
                c.putF((o19 + 0x4u), (fmul(c.f32((o17 + 0x4u)), rate_2)));
                c.putF((o19 + 0x8u), (fmul(c.f32((o17 + 0x8u)), rate_2)));
                c.putF((o19 + 0xCu), c.f32((o17 + 0xCu)));
            }
            {
                vf4 = c.quad(o19);
                c.putQuad(o16, vf4);
            }
        }
        {
            if (t17 != o16)
            {
                c.putF(t17, c.f32(o16));
                c.putF((t17 + 0x4u), c.f32((o16 + 0x4u)));
                c.putF((t17 + 0x8u), c.f32((o16 + 0x8u)));
            }
            t18 = t17;
        }
        t24 = color;
        self_4 = (pLight + 0x30u);
        {
            {
                c.putQuad(o22, vf0);
            }
            vf4 = c.quad(self_4);
            vf5 = c.quad(o1);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o22, vf4);
            {
                vf4 = c.quad(o22);
                c.putQuad(o21, vf4);
            }
        }
        c.putF(o23, 0.0f);
        c.putF(o24, 1.0f);
        {
            {
                t20 = ((flt(c.f32(o0), c.f32(o23))) ? c.f32(o23) : c.f32(o0));
            }
            c.putF(o25, t20);
            {
                t21 = ((flt(c.f32(o25), c.f32(o24))) ? c.f32(o25) : c.f32(o24));
            }
        }
        {
            {
                vf4 = c.quad(o21);
                c.putQuad(o26, vf4);
            }
            s_3 = t21;
            {
                s_4 = s_3;
                {
                    vf4 = c.quad(o26);
                    g23 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                    vf5 = hold(_mm_castsi128_ps(g23));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o26, vf4);
                }
                t22 = o26;
            }
            {
                vf4 = c.quad(t22);
                c.putQuad(o20, vf4);
            }
        }
        {
            if (t24 != o20)
            {
                c.putF(t24, c.f32(o20));
                c.putF((t24 + 0x4u), c.f32((o20 + 0x4u)));
                c.putF((t24 + 0x8u), c.f32((o20 + 0x8u)));
            }
            t25 = t24;
        }
        break;
        case 2:;
        self_5 = dir;
        o_4 = (pLight + 0x20u);
        {
            if (self_5 != o_4)
            {
                c.putF(self_5, c.f32(o_4));
                c.putF((self_5 + 0x4u), c.f32((o_4 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o_4 + 0x8u)));
            }
            t26 = self_5;
        }
        t27 = color;
        self_6 = (pLight + 0x30u);
        {
            {
                c.putQuad(o28, vf0);
            }
            vf4 = c.quad(self_6);
            vf5 = c.quad(o1);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o28, vf4);
            {
                vf4 = c.quad(o28);
                c.putQuad(o27, vf4);
            }
        }
        {
            if (t27 != o27)
            {
                c.putF(t27, c.f32(o27));
                c.putF((t27 + 0x4u), c.f32((o27 + 0x4u)));
                c.putF((t27 + 0x8u), c.f32((o27 + 0x8u)));
            }
            t28 = t27;
        }
        break;
        default:;
        self_7 = dir;
        {
            c.putF(self_7, c.f32(0x3BD880u));
            c.putF((self_7 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_7 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t29 = self_7;
        }
        self_8 = color;
        {
            c.putF(self_8, c.f32(0x3BD880u));
            c.putF((self_8 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_8 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t30 = self_8;
        }
        break;
    }
    if ((c.u32((pLight + 0x58u)) & 0x2000000u) != 0)
    {
        c.call(0x2D9360u, 0x14E470u, {I(pWork), I(static_cast<int32_t>(c.u8((self + 0x2CCu))))}); // getAreaRate__11cWorldLighti
        t31 = c.f0();
        rate_3 = t31;
        c.putF(color, fmul(c.f32(color), rate_3));
        c.putF((color + 0x4u), fmul(c.f32((color + 0x4u)), rate_3));
        c.putF((color + 0x8u), fmul(c.f32((color + 0x8u)), rate_3));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/000000.c

// cModel_Trans_Extra
template <class Env>
bool f14E4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0014e4d0.c

// cModel_ScrollTexture
template <class Env>
bool f14E4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float f{};
    uint32_t node{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    f = c.argF(0);
    c.call(0x14B6F8u, 0x14E4ECu, {I(self), I(0)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    node = t1;
    if (node != 0x0u)
    {
        for (;;)
        {
            {
                c.call(0x149220u, 0x14E508u, {I(node)}, {f}); // func_00149220
                node = c.u32((node + 0x404u));
            }
            if (!(node != 0x0u)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cModel__tf
template <class Env>
bool f14E538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7856D8u) == 0)
    {
        c.call(0x150638u, 0x14E55Cu, {}); // GetOrInitSingletonD_150638
        c.call(0x31EEA8u, 0x14E574u, {I(0x7856D8u), I(0x41EAD8u), I(0x460D30u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7856D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e598.c

// cObj__ctor
template <class Env>
bool f14E598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1495A0u, 0x14E5ACu, {I(self)}); // func_001495A0
    c.put32((self + 0x214u), 0x41EAF0u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e5d0.c

// cObj__dtor
template <class Env>
bool f14E5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x41EAF0u);
    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) != 0)
    {
        c.call(0x1FE9B8u, 0x14E61Cu, {I(0x5864E0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu))))}); // cDataManager_isLoaded
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 1)
        {
            c.call(0x1FED78u, 0x14E634u, {I(0x5864E0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(0)}); // cDataManager_resetKind
        }
        else
        {
            c.call(0x1FE9B8u, 0x14E64Cu, {I(0x580D20u), I(static_cast<int32_t>(c.u16((self + 0x2FEu))))}); // cDataManager_isLoaded
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == 1)
            {
                c.call(0x1FED78u, 0x14E664u, {I(0x580D20u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(0)}); // cDataManager_resetKind
            }
        }
    }
    c.call(0x1496C0u, 0x14E670u, {I(self), I(flag)}); // cModel_destroy
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e690.c

// cObj_setId
template <class Env>
bool f14E690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id_2{};
    int64_t in{};
    int32_t below{};
    uint32_t obj_2{};
    int32_t lo_2{};
    int32_t hi_2{};
    int64_t t2{};
    int32_t id_3{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t obj_3{};
    int32_t lo_3{};
    int32_t hi_3{};
    int64_t t3{};
    int32_t id_4{};
    int64_t in_3{};
    int32_t below_3{};
    uint32_t obj_4{};
    int32_t lo_4{};
    int32_t hi_4{};
    int64_t t4{};
    int32_t id_5{};
    int64_t in_4{};
    int32_t below_4{};
    uint32_t obj_5{};
    int32_t lo_5{};
    int32_t hi_5{};
    int64_t t5{};
    int32_t id_6{};
    int64_t in_5{};
    int32_t below_5{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    c.put16((self + 0x2FEu), static_cast<uint16_t>(id));
    c.put32((self + 0x2D0u), 0u);
    obj = self;
    lo = 256;
    hi = 511;
    {
        id_2 = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
        in = INT64_C(0);
        if (id_2 >= lo)
        {
            below = static_cast<int32_t>(id_2 < hi);
            in = static_cast<int64_t>(below);
        }
        t1 = in;
        goto end1;
    }
end1:;
    if ((t1 & INT64_C(255)) != 0)
    {
        c.put32((self + 0x2D0u), 0x80000000u);
        goto done;
    }
    obj_2 = self;
    lo_2 = 512;
    hi_2 = 768;
    {
        id_3 = static_cast<int32_t>(c.u16((obj_2 + 0x2FEu)));
        in_2 = INT64_C(0);
        if (id_3 >= lo_2)
        {
            below_2 = static_cast<int32_t>(id_3 < hi_2);
            in_2 = static_cast<int64_t>(below_2);
        }
        t2 = in_2;
        goto end2;
    }
end2:;
    if ((t2 & INT64_C(255)) != 0)
    {
        c.put32((self + 0x2D0u), 0x40000000u);
        goto done;
    }
    obj_3 = self;
    lo_3 = 768;
    hi_3 = 1280;
    {
        id_4 = static_cast<int32_t>(c.u16((obj_3 + 0x2FEu)));
        in_3 = INT64_C(0);
        if (id_4 >= lo_3)
        {
            below_3 = static_cast<int32_t>(id_4 < hi_3);
            in_3 = static_cast<int64_t>(below_3);
        }
        t3 = in_3;
        goto end3;
    }
end3:;
    if ((t3 & INT64_C(255)) != 0)
    {
        c.put32((self + 0x2D0u), 0x20000000u);
        goto done;
    }
    obj_4 = self;
    lo_4 = 1280;
    hi_4 = 1536;
    {
        id_5 = static_cast<int32_t>(c.u16((obj_4 + 0x2FEu)));
        in_4 = INT64_C(0);
        if (id_5 >= lo_4)
        {
            below_4 = static_cast<int32_t>(id_5 < hi_4);
            in_4 = static_cast<int64_t>(below_4);
        }
        t4 = in_4;
        goto end4;
    }
end4:;
    if ((t4 & INT64_C(255)) != 0)
    {
        c.put32((self + 0x2D0u), 0x10000000u);
        goto done;
    }
    obj_5 = self;
    lo_5 = 1536;
    hi_5 = 1792;
    {
        id_6 = static_cast<int32_t>(c.u16((obj_5 + 0x2FEu)));
        in_5 = INT64_C(0);
        if (id_6 >= lo_5)
        {
            below_5 = static_cast<int32_t>(id_6 < hi_5);
            in_5 = static_cast<int64_t>(below_5);
        }
        t5 = in_5;
        goto end5;
    }
end5:;
    if ((t5 & INT64_C(255)) != 0)
    {
        c.put32((self + 0x2D0u), 0x800000u);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cObj_R0_scenario
template <class Env>
bool f14E768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00149be8.c

// cObj_setMeshValue
template <class Env>
bool f14E778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t value{};
    int32_t num{};
    uint8_t t1{};
    int32_t i{};
    uint32_t node{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    value = static_cast<int64_t>(c.arg(1));
    c.call(0x14B638u, 0x14E7A4u, {I(self)}); // cModel_getMeshNum
    t1 = static_cast<uint8_t>(c.v0());
    num = static_cast<int32_t>(t1);
    i = 0;
    if (num > 0)
    {
        for (;;)
        {
            {
                c.call(0x14B6F8u, 0x14E7C0u, {I(self), I(i)}); // cModel_getMeshPtr
                t2 = static_cast<uint32_t>(c.v0());
                node = t2;
                i = add(i, 1);
                c.call(0x155D60u, 0x14E7D8u, {I(node), I(value), I(0)}); // func_00155D60
                c.call(0x155D60u, 0x14E7E8u, {I(node), I(value), I(1)}); // func_00155D60
            }
            if (!(i < num)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0014e818.c

// cObjBase_turnToward
template <class Env>
bool f14E818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float maxTurn{};
    uint32_t target{};
    float diff{};
    float step{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    float t1{};
    float t2{};
    float t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    maxTurn = c.argF(0);
    target = static_cast<uint32_t>(c.arg(1));
    a_ = target;
    b_ = c.u32((self + 0xF0u));
    r_ = sp;
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad((sp + 0x10u));
    c.putQuad(sp, vf4);
    if (sp != r_)
    {
        c.putF(sp, c.f32(sp));
        c.putF((sp + 0x4u), c.f32((sp + 0x4u)));
        c.putF((sp + 0x8u), c.f32((sp + 0x8u)));
    }
    c.call(0x1F8180u, 0x14E860u, {}, {c.f32(sp), c.f32((sp + 0x8u))}); // capVu0Atan2
    t1 = c.f0();
    c.call(0x1F7D48u, 0x14E86Cu, {}, {(fsub(t1, c.f32((self + 0x104u))))}); // Adjust_theta
    t2 = c.f0();
    diff = t2;
    if (flt(diff, fneg(maxTurn)))
    {
        step = fneg(maxTurn);
    }
    else
    {
        if (flt(maxTurn, diff))
        {
            step = maxTurn;
        }
        else
        {
            step = diff;
        }
    }
    c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), step));
    c.call(0x1F7D48u, 0x14E8A8u, {}, {c.f32((self + 0x104u))}); // Adjust_theta
    t3 = c.f0();
    c.putF((self + 0x104u), t3);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0014e8d8.c

// cObj__tf
template <class Env>
bool f14E8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7856E8u) == 0)
    {
        c.call(0x14E538u, 0x14E8FCu, {}); // func_0014E538
        c.call(0x31EEA8u, 0x14E914u, {I(0x7856E8u), I(0x41EB60u), I(0x7856D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7856E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// cObj_Release
template <class Env>
bool f14E928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0014e930.c

// cObj_setSuspend
template <class Env>
bool f14E930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t suspend{};
    int32_t flags{};
    int32_t flags_2{};
    self = static_cast<uint32_t>(c.arg(0));
    suspend = static_cast<int32_t>(c.arg(1));
    if (suspend == 1)
    {
        flags = c.s32((self + 0x250u));
        c.put32((self + 0x250u), (flags | 0x8000));
    }
    else
    {
        flags_2 = c.s32((self + 0x250u));
        c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(flags_2) & 0xFFFF7FFFu)));
    }
done:
    return c.leave();
}

// ---- src/cod/00126770.c

// cObjBase
template <class Env>
bool f14E990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14E598u, 0x14E9A4u, {I(self)}); // cObj__ctor
    c.put32((self + 0x214u), 0x41EBE8u);
    c.putQuad((self + 0x310u), vf0);
    c.putQuad((self + 0x320u), vf0);
    c.putQuad((self + 0x330u), vf0);
    c.putQuad((self + 0x360u), vf0);
    c.putQuad((self + 0x370u), vf0);
    c.putQuad((self + 0x380u), vf0);
    c.putQuad((self + 0x390u), vf0);
    c.putQuad((self + 0x460u), vf0);
    c.putQuad((self + 0x480u), vf0);
    c.putQuad((self + 0x490u), vf0);
    c.putQuad((self + 0x4C0u), vf0);
    c.put32((self + 0x4ACu), 0x41EB80u);
    c.call(0x3A52F0u, 0x14E9F8u, {I((self + 0x4A8u)), I(0), I(4u)}); // func_003A52F0
    c.put32((self + 0x4A0u), (-1));
    c.put32((self + 0x4B4u), 0);
    c.put32((self + 0x4B0u), 0);
    c.put32((self + 0x4A4u), 0);
    c.put32((self + 0x44Cu), 0x0u);
    c.put8((self + 0x420u), 0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014ea28.c

// cObjBase__dtor
template <class Env>
bool f14EA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x41EBE8u);
    c.call(0x14E5D0u, 0x14EA44u, {I(self), I(flags)}); // cObj__dtor
done:
    return c.leave();
}

// ---- src/cod/0014ea50.c

// cObjBase_R0_scenario
template <class Env>
bool f14EA50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2F5u))))
    {
        case 1:;
        c.call(0x14EAD8u, 0x14EA8Cu, {I(self)}); // cObjBase_runPhase1
        break;
        case 2:;
        c.call(0x14EB90u, 0x14EA9Cu, {I(self)}); // func_0014EB90
        break;
        case 3:;
        c.call(0x14EC88u, 0x14EAACu, {I(self)}); // func_0014EC88
        break;
        case 4:;
        c.call(0x14ED60u, 0x14EABCu, {I(self)}); // func_0014ED60
        break;
        case 5:;
        c.call(0x14EE60u, 0x14EACCu, {I(self)}); // cObjBase_runPhase5
        break;
        case 0:;
        case 15:;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0014ead8.c

// cObjBase_runPhase1
template <class Env>
bool f14EAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        c.call(0x31ED08u, 0x14EB28u, {}, {c.f32((self + 0x438u))}); // fptoui
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x157568u, 0x14EB48u, {I(self), I(c.u32((self + 0x428u))), I(c.u32((self + 0x42Cu))), I(t1), I(static_cast<int32_t>(c.u16((self + 0x434u))))}, {c.f32((self + 0x440u)), c.f32((self + 0x430u))}); // setMotionInfo
        c.put8((self + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1))));
        case 1:;
        c.call(0x157C18u, 0x14EB5Cu, {I(self)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put8((self + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1))));
        }
        break;
        case 2:;
        c.call(0x157C18u, 0x14EB7Cu, {I(self)}); // moveMotion
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00102938.c

// func_0014EB90
template <class Env>
bool f14EB90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float one{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        c.call(0x31ED08u, 0x14EBE0u, {}, {c.f32((self + 0x438u))}); // fptoui
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x157568u, 0x14EC00u, {I(self), I(c.u32((self + 0x428u))), I(c.u32((self + 0x42Cu))), I(t1), I(static_cast<int32_t>(c.u16((self + 0x434u))))}, {c.f32((self + 0x440u)), c.f32((self + 0x430u))}); // setMotionInfo
        c.put8((self + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1))));
        case 1:;
        c.call(0x157C18u, 0x14EC14u, {I(self)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put8((self + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1))));
        }
        c.call(0x14E818u, 0x14EC38u, {I(self), I((self + 0x4C0u))}, {c.f32((self + 0x4B8u))}); // cObjBase_turnToward
        one = 1.0f;
        c.call(0x14F928u, 0x14EC48u, {I(self)}, {one}); // cObjBase_addNullSpeed
        break;
        case 2:;
        c.call(0x157C18u, 0x14EC58u, {I(self)}); // moveMotion
        c.call(0x14E818u, 0x14EC68u, {I(self), I((self + 0x4C0u))}, {c.f32((self + 0x4B8u))}); // cObjBase_turnToward
        one = 1.0f;
        c.call(0x14F928u, 0x14EC78u, {I(self)}, {one}); // cObjBase_addNullSpeed
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0014ec88.c

// func_0014EC88
template <class Env>
bool f14EC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float one{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        c.call(0x31ED08u, 0x14ECD8u, {}, {c.f32((self + 0x438u))}); // fptoui
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x157568u, 0x14ECF8u, {I(self), I(c.u32((self + 0x428u))), I(c.u32((self + 0x42Cu))), I(t1), I(static_cast<int32_t>(c.u16((self + 0x434u))))}, {c.f32((self + 0x440u)), c.f32((self + 0x430u))}); // setMotionInfo
        c.put8((self + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1))));
        case 1:;
        c.call(0x157C18u, 0x14ED0Cu, {I(self)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put8((self + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1))));
        }
        one = 1.0f;
        c.call(0x14F928u, 0x14ED30u, {I(self)}, {one}); // cObjBase_addNullSpeed
        break;
        case 2:;
        c.call(0x157C18u, 0x14ED40u, {I(self)}); // moveMotion
        one = 1.0f;
        c.call(0x14F928u, 0x14ED50u, {I(self)}, {one}); // cObjBase_addNullSpeed
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001027d8.c

// func_0014ED60
template <class Env>
bool f14ED60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float one{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        c.call(0x31ED08u, 0x14EDB4u, {}, {c.f32((self + 0x438u))}); // fptoui
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x157568u, 0x14EDD4u, {I(self), I(c.u32((self + 0x428u))), I(c.u32((self + 0x42Cu))), I(t1), I(static_cast<int32_t>(c.u16((self + 0x434u))))}, {c.f32((self + 0x440u)), c.f32((self + 0x430u))}); // setMotionInfo
        c.put8((self + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1))));
        case 1:;
        c.call(0x157C18u, 0x14EDE8u, {I(self)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put8((self + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1))));
        }
        one = 1.0f;
        c.call(0x14F9F0u, 0x14EE10u, {I(self)}, {one}); // cObjBase_addNullSpeed_Rotation
        c.call(0x14F928u, 0x14EE1Cu, {I(self)}, {one}); // cObjBase_addNullSpeed
        break;
        case 2:;
        c.call(0x157C18u, 0x14EE34u, {I(self)}); // moveMotion
        one = 1.0f;
        c.call(0x14F9F0u, 0x14EE40u, {I(self)}, {one}); // cObjBase_addNullSpeed_Rotation
        c.call(0x14F928u, 0x14EE4Cu, {I(self)}, {one}); // cObjBase_addNullSpeed
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0014ead8.c

// cObjBase_runPhase5
template <class Env>
bool f14EE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        c.call(0x31ED08u, 0x14EEB0u, {}, {c.f32((self + 0x438u))}); // fptoui
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x157568u, 0x14EED0u, {I(self), I(c.u32((self + 0x428u))), I(c.u32((self + 0x42Cu))), I(t1), I(static_cast<int32_t>(c.u16((self + 0x434u))))}, {c.f32((self + 0x440u)), c.f32((self + 0x430u))}); // setMotionInfo
        c.put8((self + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1))));
        case 1:;
        c.call(0x157C18u, 0x14EEE4u, {I(self)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put8((self + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1))));
        }
        c.call(0x15A3E8u, 0x14EF00u, {I((self + 0x340u)), I((self + 0x100u))}); // Quaternion_GetEulerXYZ
        c.call(0x1506F0u, 0x14EF0Cu, {I(c.u32((self + 0xF0u))), I((self + 0x310u))}); // func_001506F0
        break;
        case 2:;
        c.call(0x157C18u, 0x14EF1Cu, {I(self)}); // moveMotion
        c.call(0x15A3E8u, 0x14EF28u, {I((self + 0x340u)), I((self + 0x100u))}); // Quaternion_GetEulerXYZ
        c.call(0x1506F0u, 0x14EF34u, {I(c.u32((self + 0xF0u))), I((self + 0x310u))}); // func_001506F0
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0014ea28.c

// cObjBase_KageInit
template <class Env>
bool f14EF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t work{};
    uint32_t shadowData{};
    int32_t offset{};
    int32_t left{};
    self = static_cast<uint32_t>(c.arg(0));
    work = static_cast<uint32_t>(c.arg(1));
    shadowData = static_cast<uint32_t>(c.arg(2));
    offset = 0;
    left = 1;
    c.put32((self + 0x44Cu), shadowData);
    c.put32((self + 0x450u), work);
    for (;;)
    {
        {
            left = (sub(left, 1));
            c.call(0x15EAC8u, 0x14EF88u, {I((c.u32((self + 0x450u)) + static_cast<uint32_t>(offset)))}); // func_0015EAC8
            offset = static_cast<int32_t>(static_cast<uint32_t>(offset) + 0x750u);
        }
        if (!(left >= 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- ntb/src/cObjBase.cpp

// cObjBase_KageDraw
template <class Env>
bool f14EFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x220u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // posOld
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // rotOld
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // rot
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // dir
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x90u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x28u; // no
    [[maybe_unused]] const uint32_t o9 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x80u; // start
    [[maybe_unused]] const uint32_t o12 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x90u; // normal
    [[maybe_unused]] const uint32_t o18 = sp + 0xA0u; // up
    [[maybe_unused]] const uint32_t o19 = sp + 0xA0u; // up
    [[maybe_unused]] const uint32_t o20 = sp + 0x28u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0xA4u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x80u; // quadRot
    [[maybe_unused]] const uint32_t o25 = sp + 0x28u; // quadAlpha
    [[maybe_unused]] const uint32_t o26 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o29 = sp + 0x90u; // quadPos
    [[maybe_unused]] const uint32_t o30 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o31 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o32 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o33 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o34 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o35 = sp + 0x80u; // hit
    [[maybe_unused]] const uint32_t o36 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o37 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o38 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o39 = sp + 0x28u; // a temporary
    [[maybe_unused]] const uint32_t o40 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o41 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o42 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o43 = sp + 0x28u; // quadAlpha
    [[maybe_unused]] const uint32_t o44 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o45 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o46 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o47 = sp + 0xB0u; // a temporary
    [[maybe_unused]] const uint32_t o48 = sp + 0x28u; // a temporary
    [[maybe_unused]] const uint32_t o49 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o50 = sp + 0x30u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint32_t pWork{};
    int32_t no_2{};
    int32_t isEnd{};
    int32_t num{};
    uint32_t pParts{};
    uint32_t o{};
    float alpha{};
    float alphaOld{};
    int32_t isHitOld{};
    int32_t isHit{};
    float size{};
    float sizeOld{};
    float vx{};
    float vy{};
    float vz{};
    float vw{};
    float length{};
    float t3{};
    float rate{};
    float scale{};
    uint32_t self_2{};
    float t4{};
    float t5{};
    float length_2{};
    int32_t isSimple{};
    uint32_t t6{};
    uint32_t self_3{};
    uint32_t o_2{};
    float t7{};
    float t8{};
    int32_t t9{};
    uint32_t pQuad{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t quadPos{};
    int32_t no_3{};
    uint32_t t12{};
    uint8_t t13{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t t14{};
    float s{};
    float s_2{};
    uint32_t t15{};
    float s_3{};
    __m128i g16{};
    uint32_t t17{};
    uint32_t t18{};
    uint8_t t19{};
    int32_t t20{};
    int32_t t21{};
    int32_t t22{};
    uint8_t t23{};
    float rate_2{};
    float t24{};
    float t25{};
    float t26{};
    float rate_3{};
    float t27{};
    float t28{};
    float t29{};
    float rate_4{};
    float s_4{};
    float s_5{};
    uint32_t t30{};
    float s_6{};
    __m128i g31{};
    uint32_t t32{};
    int32_t i_2{};
    uint32_t pQuad_2{};
    float vy_3{};
    uint32_t t33{};
    uint32_t t34{};
    int32_t t35{};
    float rate_5{};
    float t36{};
    float t37{};
    float t38{};
    float t39{};
    float t40{};
    float t41{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t42{};
    int32_t no_4{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 9u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        goto done;
    }
    if ((((((c.s32((self + 0x4A8u)) < 0) || ((c.u32((self + 0x250u)) & 2u) != 0)) || fle(c.f32((self + 0x24Cu)), 0.3f)) || (c.u32((self + 0x44Cu)) == 0x0u)) || (c.u32((self + 0x450u)) == 0x0u)))
    {
        goto done;
    }
    pWork = (c.u32((self + 0x450u)) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 1872u);
    no_2 = (-1);
    isEnd = 0;
    num = 0;
    pParts = 0x0u;
    {
        c.putQuad(o0, vf0);
    }
    o = c.u32((self + 0xF0u));
    {
        vf4 = c.quad(o);
        c.putQuad(o1, vf4);
    }
    alpha = 1.0f;
    isHitOld = 1;
    isHit = 1;
    size = 1.0f;
    c.unset(o2, 0x10u);
    vx = c.f32(0x3BD880u);
    vy = c.f32(0x3BD884u);
    vz = c.f32(0x3BD888u);
    vw = c.f32(0x3BD88Cu);
    {
        c.putF(o3, vx);
        c.putF((o3 + 0x4u), vy);
        c.putF((o3 + 0x8u), vz);
        c.putF((o3 + 0xCu), vw);
    }
    c.unset(o4, 0x10u);
    {
        {
            c.putQuad(o5, vf0);
        }
        c.call(0x101E28u, 0x14F0F4u, {I(0x61A920u)}); // magnitude__C4cVec
        t3 = c.f0();
        length = t3;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o5, (fmul(c.f32(0x61A920u), rate)));
            c.putF((o5 + 0x4u), (fmul(c.f32(0x61A924u), rate)));
            c.putF((o5 + 0x8u), (fmul(c.f32(0x61A928u), rate)));
            c.putF((o5 + 0xCu), c.f32(0x61A92Cu));
        }
        {
            vf4 = c.quad(o5);
            c.putQuad(o4, vf4);
        }
    }
    self_2 = (self + 0x110u);
    {
        c.call(0x1F7E28u, 0x14F158u, {I(self_2)}); // capVu0LengthSq__FPCf
        t5 = c.f0();
    }
    scale = fsqrt(t5);
    length_2 = (fmul(scale, 1.3f));
    t9 = !((static_cast<uint32_t>(c.s32((self + 0x4A8u))) & 0x20000000u) != 0);
    if (t9 != 0)
    {
        self_3 = (c.u32(0x5CAFF0u) + 0x210u);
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
        {
            c.call(0x1F7E28u, 0x14F1D8u, {I(o6)}); // capVu0LengthSq__FPCf
            t8 = c.f0();
        }
        t9 = fle(1e+02f, t8);
    }
    isSimple = (((t9 != 0)) ? 1 : 0);
    if (!(isSimple != 0))
    {
        pQuad = (pWork + 0x80u);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 12)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (num <= 0)
                {
                    no_2 = add(no_2, 1);
                    isHitOld = isHit;
                    num = static_cast<int32_t>(c.u8(((c.u32((self + 0x44Cu)) + static_cast<uint32_t>(no_2) * 8u) + 0x5u)));
                    {
                        if (o0 != o1)
                        {
                            c.putF(o0, c.f32(o1));
                            c.putF((o0 + 0x4u), c.f32((o1 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((o1 + 0x8u)));
                        }
                        t10 = o0;
                    }
                    {
                        c.putF(o2, c.f32(o3));
                        c.putF((o2 + 0x4u), c.f32((o3 + 0x4u)));
                        c.putF((o2 + 0x8u), c.f32((o3 + 0x8u)));
                        c.putF((o2 + 0xCu), c.f32((o3 + 0xCu)));
                        t11 = o2;
                    }
                    alphaOld = alpha;
                    sizeOld = size;
                    if (static_cast<int32_t>(c.u8(((c.u32((self + 0x44Cu)) + static_cast<uint32_t>(no_2) * 8u) + 0x4u))) == 255)
                    {
                        isEnd = 1;
                    }
                    else
                    {
                        no_3 = static_cast<int32_t>(c.u8(((c.u32((self + 0x44Cu)) + static_cast<uint32_t>(no_2) * 8u) + 0x4u)));
                        c.put32(o8, no_3);
                        {
                            c.put32(o9, 0);
                            c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                            {
                                t13 = static_cast<uint8_t>(c.s32(o8) < c.s32(o10));
                            }
                            if (t13 != 0)
                            {
                                t12 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o8)) * 4u));
                                goto end19;
                            }
                            t12 = 0x0u;
                        }
                    end19:;
                        quadPos = t12;
                        pParts = quadPos;
                    }
                    if (pParts == 0x0u)
                    {
                        isEnd = 1;
                    }
                    {
                        c.putQuad(o11, vf0);
                    }
                    if (pParts != 0)
                    {
                        vx_2 = c.f32((pParts + 0xB0u));
                        vy_2 = c.f32((pParts + 0xB4u));
                        vz_2 = c.f32((pParts + 0xB8u));
                        {
                            c.putF(o12, vx_2);
                            c.putF((o12 + 0x4u), vy_2);
                            c.putF((o12 + 0x8u), vz_2);
                            c.putF((o12 + 0xCu), 1.0f);
                        }
                        {
                            if (o11 != o12)
                            {
                                c.putF(o11, c.f32(o12));
                                c.putF((o11 + 0x4u), c.f32((o12 + 0x4u)));
                                c.putF((o11 + 0x8u), c.f32((o12 + 0x8u)));
                            }
                            t14 = o11;
                        }
                        s = length_2;
                        {
                            {
                                vf4 = c.quad(o4);
                                c.putQuad(o15, vf4);
                            }
                            s_2 = s;
                            {
                                s_3 = s_2;
                                {
                                    vf4 = c.quad(o15);
                                    g16 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                                    vf5 = hold(_mm_castsi128_ps(g16));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(o15, vf4);
                                }
                                t15 = o15;
                            }
                            {
                                vf4 = c.quad(t15);
                                c.putQuad(o14, vf4);
                            }
                        }
                        {
                            {
                                vf4 = c.quad(o11);
                                c.putQuad(o16, vf4);
                            }
                            {
                                vf4 = c.quad(o16);
                                vf5 = c.quad(o14);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(o16, vf4);
                                t17 = o16;
                            }
                            {
                                vf4 = c.quad(t17);
                                c.putQuad(o13, vf4);
                            }
                        }
                        {
                            if (o1 != o13)
                            {
                                c.putF(o1, c.f32(o13));
                                c.putF((o1 + 0x4u), c.f32((o13 + 0x4u)));
                                c.putF((o1 + 0x8u), c.f32((o13 + 0x8u)));
                            }
                            t18 = o1;
                        }
                    }
                    {
                        c.putQuad(o17, vf0);
                    }
                    {
                        t19 = static_cast<uint8_t>((c.u32((0x747A78u + static_cast<uint32_t>((12 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((12 & 31)) & 31u))))) != 0u);
                    }
                    t22 = t19 != 0;
                    if (t22 == 0)
                    {
                        t21 = !(isEnd != 0);
                        if (t21 != 0)
                        {
                            c.put32(sp, 0x0u);
                            c.put32((sp + 0x8u), 0x0u);
                            c.put32((sp + 0x10u), 0u);
                            c.put32((sp + 0x18u), 0x0u);
                            c.put32((sp + 0x20u), 1u);
                            c.call(0x131E10u, 0x14F454u, {I(o11), I(o1), I(o1), I(o17), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
                            t20 = static_cast<int32_t>(c.v0());
                            t21 = t20 != 0;
                        }
                        t22 = (t21 != 0);
                    }
                    if ((t22 != 0))
                    {
                        {
                            t23 = static_cast<uint8_t>((c.u32((0x747A78u + static_cast<uint32_t>((12 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((12 & 31)) & 31u))))) != 0u);
                        }
                        if (t23 != 0)
                        {
                            {
                                vf4 = c.quad(0x3BD8B0u);
                                c.putQuad(o18, vf4);
                            }
                            c.call(0x135EC8u, 0x14F490u, {I(o11), I(o1), I(o18), I(c.u32((self + 0xF0u))), I(o1)}); // LinePlane__FRC4cVecN30P4cVec
                        }
                        isHit = 1;
                        {
                            vf4 = c.quad(0x3BD8B0u);
                            c.putQuad(o19, vf4);
                        }
                        c.call(0x15A878u, 0x14F4B8u, {I(o3), I(o19), I(o17)}); // SetVectorRotation__10QuaternionRC4cVecT1
                        c.putF(o20, (fsub(1.0f, (fdiv((fsub(c.f32((o11 + 0x4u)), c.f32((o1 + 0x4u)))), length_2)))));
                        c.putF(o21, 0.0f);
                        c.putF(o22, 1.0f);
                        {
                            {
                                t25 = ((flt(c.f32(o20), c.f32(o21))) ? c.f32(o21) : c.f32(o20));
                            }
                            c.putF(o23, t25);
                            {
                                t26 = ((flt(c.f32(o23), c.f32(o22))) ? c.f32(o23) : c.f32(o22));
                            }
                        }
                        rate_2 = t26;
                        alpha = (fmul((fmul((fmul(toFloat(static_cast<int32_t>(c.u8(((c.u32((self + 0x44Cu)) + static_cast<uint32_t>(no_2) * 8u) + 0x6u)))), rate_2)), c.f32(0x61A930u))), c.f32((self + 0x24Cu))));
                        c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 0.02f));
                        size = (fmul(c.f32((c.u32((self + 0x44Cu)) + static_cast<uint32_t>(no_2) * 8u)), scale));
                    }
                    else
                    {
                        isHit = 0;
                    }
                }
                num = sub(num, 1);
                if ((((!(isEnd != 0)) && (isHit == 1)) && (isHitOld == isHit)))
                {
                    rate_3 = (fdiv(toFloat(num), toFloat(static_cast<int32_t>(c.u8(((c.u32((self + 0x44Cu)) + static_cast<uint32_t>(no_2) * 8u) + 0x5u))))));
                    c.unset(o24, 0x10u);
                    c.call(0x15A6A0u, 0x14F5B0u, {I(o24), I(o3), I(o2)}, {rate_3}); // Interpolate__10QuaternionRC10QuaternionT1f
                    c.putF(o25, (fadd(alpha, (fmul((fsub(alphaOld, alpha)), rate_3)))));
                    c.putF(o26, 0.0f);
                    c.putF(o27, 128.0f);
                    {
                        {
                            t28 = ((flt(c.f32(o25), c.f32(o26))) ? c.f32(o26) : c.f32(o25));
                        }
                        c.putF(o28, t28);
                        {
                            t29 = ((flt(c.f32(o28), c.f32(o27))) ? c.f32(o28) : c.f32(o27));
                        }
                    }
                    c.putF(o25, t29);
                    rate_4 = rate_3;
                    {
                        {
                            {
                                c.putQuad(o32, vf0);
                            }
                            vf4 = c.quad(o0);
                            vf5 = c.quad(o1);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o32, vf4);
                            {
                                vf4 = c.quad(o32);
                                c.putQuad(o31, vf4);
                            }
                        }
                        s_4 = rate_4;
                        {
                            {
                                vf4 = c.quad(o31);
                                c.putQuad(o33, vf4);
                            }
                            s_5 = s_4;
                            {
                                s_6 = s_5;
                                {
                                    vf4 = c.quad(o33);
                                    g31 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                                    vf5 = hold(_mm_castsi128_ps(g31));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(o33, vf4);
                                }
                                t30 = o33;
                            }
                            {
                                vf4 = c.quad(t30);
                                c.putQuad(o30, vf4);
                            }
                        }
                        {
                            {
                                vf4 = c.quad(o1);
                                c.putQuad(o34, vf4);
                            }
                            {
                                vf4 = c.quad(o34);
                                vf5 = c.quad(o30);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(o34, vf4);
                                t32 = o34;
                            }
                            {
                                vf4 = c.quad(t32);
                                c.putQuad(o29, vf4);
                            }
                        }
                    }
                    c.call(0x15EC60u, 0x14F694u, {I(pQuad), I(o29), I(o24), I8(static_cast<uint8_t>(toInt(c.f32(o25))))}, {(fmul((fadd(size, (fmul((fsub(sizeOld, size)), rate_3)))), 0.5f))}); // setKageQuad__FPQ212GP_KAGE_WORK4QUADRC4cVecRC10QuaternionUcf
                }
                else
                {
                    c.call(0x15EEE0u, 0x14F6A4u, {I(pQuad)}); // clearKageQuad__FPQ212GP_KAGE_WORK4QUAD
                }
            }
            i = add(i, 1);
            pQuad = pQuad + 144u;
        }
    }
    else
    {
        {
            c.putQuad(o35, vf0);
        }
        i_2 = 0;
        pQuad_2 = ((c.u32((self + 0x450u)) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 1872u) + 0x80u);
        t33 = c.u32((self + 0xF0u));
        vy_3 = fneg(length_2);
        {
            c.putF(o37, 0.0f);
            c.putF((o37 + 0x4u), vy_3);
            c.putF((o37 + 0x8u), 0.0f);
            c.putF((o37 + 0xCu), 1.0f);
        }
        {
            {
                vf4 = c.quad(t33);
                c.putQuad(o38, vf4);
            }
            {
                vf4 = c.quad(o38);
                vf5 = c.quad(o37);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o38, vf4);
                t34 = o38;
            }
            {
                vf4 = c.quad(t34);
                c.putQuad(o36, vf4);
            }
        }
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x14F76Cu, {I(c.u32((self + 0xF0u))), I(o36), I(o35), I((self + 0x460u)), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
        t35 = static_cast<int32_t>(c.v0());
        if (static_cast<uint8_t>(t35 != 0) != 0)
        {
            c.putF((self + 0x470u), c.f32((o35 + 0x4u)));
            c.putF(o39, (fsub(1.0f, (fdiv((fsub(c.f32((o35 + 0x4u)), c.f32((c.u32((self + 0xF0u)) + 0x4u)))), length_2)))));
            c.putF(o40, 0.0f);
            c.putF(o41, 1.0f);
            {
                {
                    t37 = ((flt(c.f32(o39), c.f32(o40))) ? c.f32(o40) : c.f32(o39));
                }
                c.putF(o42, t37);
                {
                    t38 = ((flt(c.f32(o42), c.f32(o41))) ? c.f32(o42) : c.f32(o41));
                }
            }
            rate_5 = t38;
            c.putF(o43, (fmul((fmul((fmul(rate_5, 128.0f)), c.f32(0x61A930u))), c.f32((self + 0x24Cu)))));
            c.putF(o44, 0.0f);
            c.putF(o45, 128.0f);
            {
                {
                    t40 = ((flt(c.f32(o43), c.f32(o44))) ? c.f32(o44) : c.f32(o43));
                }
                c.putF(o46, t40);
                {
                    t41 = ((flt(c.f32(o46), c.f32(o45))) ? c.f32(o46) : c.f32(o45));
                }
            }
            c.putF(o43, t41);
            {
                vf4 = c.quad(0x3BD8B0u);
                c.putQuad(o47, vf4);
            }
            c.call(0x15A878u, 0x14F83Cu, {I(o3), I(o47), I((self + 0x460u))}); // SetVectorRotation__10QuaternionRC4cVecT1
            c.call(0x15EC60u, 0x14F86Cu, {I(pQuad_2), I(o35), I(o3), I8(static_cast<uint8_t>(toInt(c.f32(o43))))}, {(fmul(scale, 0.55f))}); // setKageQuad__FPQ212GP_KAGE_WORK4QUADRC4cVecRC10QuaternionUcf
            pQuad_2 = pQuad_2 + 144u;
            i_2 = add(i_2, 1);
        }
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 12)) break;
            c.loop();
            {
                c.call(0x15EEE0u, 0x14F880u, {I(pQuad_2)}); // clearKageQuad__FPQ212GP_KAGE_WORK4QUAD
                pQuad_2 = pQuad_2 + 144u;
            }
            i_2 = add(i_2, 1);
        }
    }
    c.put32(o48, (add((add(static_cast<int32_t>(c.s16((self + 0x2ACu))), static_cast<int32_t>(c.s8((self + 0x2B5u))))), 52)));
    c.put32(o49, 1);
    c.put32(o50, 1022);
    {
        no_4 = ((c.s32(o48) < c.s32(o49)) ? c.s32(o49) : c.s32(o48));
        t42 = ((no_4 < c.s32(o50)) ? no_4 : c.s32(o50));
    }
    c.call(0x31A600u, 0x14F8CCu, {I(0x754C80u), I(2u), I(static_cast<uint32_t>(t42)), I(pWork)}); // add__10cOtManager7eOtTypeUiPv
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0014a910.c

// cObjBase_SetSeqEffect
template <class Env>
bool f14FB48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t scale{};
    uint32_t i{};
    uint32_t owner{};
    uint32_t base{};
    uint32_t flags{};
    int32_t part{};
    int32_t kind{};
    int32_t handle{};
    int32_t id{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putF(sp, 1.0f);
    c.putF((sp + 0x4u), 1.0f);
    c.putF((sp + 0x8u), 1.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    scale = (sp + 0x30u);
    c.putF((sp + 0x30u), 1.0f);
    c.putF((scale + 0x4u), 1.0f);
    c.putF((scale + 0x8u), 1.0f);
    c.putF((scale + 0xCu), 1.0f);
    c.putF((sp + 0x40u), 1.0f);
    c.put8((sp + 0x4Cu), (-1));
    c.put8((sp + 0x4Fu), 0xFFu);
    c.put32((sp + 0x44u), 0);
    c.put32((sp + 0x48u), 0);
    c.put8((sp + 0x4Du), 0);
    c.put8((sp + 0x4Eu), 0);
    c.put32((sp + 0x50u), 0);
    c.putQuad((sp + 0x60u), vf0);
    c.putF((sp + 0x40u), c.f32((self + 0x114u)));
    c.put16((sp + 0x70u), 0);
    c.put16((sp + 0x72u), 0);
    c.put8((sp + 0x74u), 0u);
    c.put32((sp + 0x78u), 0);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u16((self + 0x3AEu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            base = (self + (i * 0xCu));
            flags = static_cast<uint32_t>(c.u8((base + 0x3B9u)));
            if ((((flags & 4u) != 0) && (static_cast<int32_t>(c.u8((self + 0x436u))) != 0)))
            {
                goto cont1;
            }
            kind = static_cast<int32_t>(c.u8((base + 0x3B0u)));
            handle = c.s32(((self + i * 12u) + 0x3B4u));
            id = static_cast<int32_t>(c.u8((base + 0x3B1u)));
            part = static_cast<int32_t>(c.u8((base + 0x3B8u)));
            if ((flags & 0x80u) != 0)
            {
                c.call(0x306200u, 0x14FC48u, {I(((flags & 1u) != 0 ? self : 0x0u)), I(handle), I(2)}); // KillEffect
                goto cont1;
            }
            owner = ((flags & 1u) != 0 ? self : 0x0u);
            if (part == 255)
            {
                if ((flags & 8u) != 0)
                {
                    c.call(0x306838u, 0x14FC88u, {I(kind), I(id), I(0x0u), I(c.u32((self + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
                }
                else
                {
                    if ((static_cast<int32_t>(c.u16((self + 0x434u))) & 2) != 0)
                    {
                        c.put32((sp + 0x48u), c.s32((sp + 0x48u)) | 128);
                        c.call(0x306528u, 0x14FCB0u, {I(kind), I(id), I(owner), I(sp), I(handle), I(owner)}); // SetEffect
                    }
                    else
                    {
                        c.call(0x306528u, 0x14FCC4u, {I(kind), I(id), I(owner), I(sp), I(handle), I(owner)}); // SetEffect
                    }
                }
            }
            else
            {
                c.call(0x306900u, 0x14FCE4u, {I(kind), I(id), I(owner), I(part), I(handle)}, {0.0f, 0.0f, 0.0f, 1.0f}); // SetEffectParts
            }
        }
        cont1:;
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/00126770.c

// cObjBase__tf
template <class Env>
bool f14FD20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7854F8u) == 0)
    {
        c.call(0x14E8D8u, 0x14FD44u, {}); // cObj__tf
        c.call(0x31EEA8u, 0x14FD5Cu, {I(0x7854F8u), I(0x41EC58u), I(0x7856E8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7854F8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014fd98.c

// cObjBaseArray_SearchOM
template <class Env>
bool f14FD98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arr{};
    int64_t mask{};
    uint32_t v{};
    uint32_t cur{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t o{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t result{};
    arr = static_cast<uint32_t>(c.arg(0));
    mask = static_cast<int64_t>(c.arg(1));
    v = c.u32(arr);
    cur = c.u32((v + 0x4u));
    once0 = 0u;
    for (;;)
    {
        if (!(cur < c.u32((v + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            o = c.u32(cur);
            obj = o;
            lo = 768;
            hi = 1280;
            {
                id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
                in = INT64_C(0);
                if (id >= lo)
                {
                    below = static_cast<int32_t>(id < hi);
                    in = static_cast<int64_t>(below);
                }
                t1 = in;
                goto end2;
            }
        end2:;
            if ((((t1 & INT64_C(255)) != 0) && (c.s64((o + 0x538u)) == mask)))
            {
                result = o;
                goto done;
            }
        }
        cur = cur + 4u;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014fe08.c

// InitAllocBuffer_14FE08
template <class Env>
bool f14FE08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t n{};
    uint32_t p{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    n = (shl(a1, 4));
    c.call(0x30EE08u, 0x14FE3Cu, {I(static_cast<uint32_t>(n)), I(0x80u), I(0x754200u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    c.put32(a0, p);
    c.call(0x3A52F0u, 0x14FE50u, {I(p), I(0), I(n)}); // func_003A52F0
    c.put32((a0 + 0x20u), a1);
    c.call(0x14FE78u, 0x14FE5Cu, {I(a0)}); // func_0014FE78
done:
    return c.leave();
}

// ---- src/cod/00133330.c

// func_0014FE78
template <class Env>
bool f14FE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>((c.s32(a0) | 0x20000000));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>((sub(c.s32((a0 + 0x20u)), 1))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put64((p + 0x8u), INT64_C(0));
            c.put64(p, ((shl(static_cast<int64_t>((add((static_cast<int32_t>(p) & 0xFFFFFFF), 16))), 32)) | INT64_C(536870912)));
            p = p + static_cast<uint32_t>(16);
        }
        i = i + 1u;
    }
    c.put64((p + 0x8u), INT64_C(0));
    c.put64(p, ((shl(static_cast<int64_t>(static_cast<int32_t>((a0 + 0x10u))), 32)) | INT64_C(536870912)));
    c.put64((a0 + 0x10u), INT64_C(1879048192));
    c.put64((a0 + 0x18u), INT64_C(0));
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_0014FF00
template <class Env>
bool f14FF00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t list_{};
    uint32_t prio{};
    uint32_t start{};
    uint32_t end{};
    uint32_t count{};
    uint32_t n{};
    uint32_t tag{};
    int64_t next{};
    int64_t v{};
    list_ = static_cast<uint32_t>(c.arg(0));
    prio = static_cast<uint32_t>(c.arg(1));
    start = static_cast<uint32_t>(c.arg(2));
    end = static_cast<uint32_t>(c.arg(3));
    count = c.u32((list_ + 0x20u));
    n = (count < prio ? count : prio);
    tag = (c.u32(list_) + (count - n) * 16u);
    next = static_cast<int64_t>(c.u32((tag + 0x4u)));
    c.put64(tag, static_cast<uint64_t>(((shl(static_cast<int64_t>(static_cast<int32_t>(start)), 32)) | INT64_C(536870912))));
    v = c.s64(end);
    v = (v & INT64_C(268435455));
    v = (v | INT64_C(536870912));
    v = (v | (shl(next, 32)));
    c.put64(end, v);
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// SetPackedFields10And18_14FF60
template <class Env>
bool f14FF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put64((static_cast<uint32_t>(a0) + 0x18u), INT64_C(0));
    c.put64((static_cast<uint32_t>(a0) + 0x10u), ((shl(static_cast<int64_t>(c.s32(a1)), 32)) | INT64_C(536870912)));
done:
    return c.leave();
}

// ---- src/cod/0014ff80.c

// cParts__ctor
template <class Env>
bool f14FF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t q__2{};
    uint32_t b{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.put32((p + 0x214u), 0x41ECA0u);
    c.putQuad((p + 0xC0u), vf0);
    c.put32((p + 0xD0u), (p + 0x30u));
    c.putQuad((p + 0xE0u), vf0);
    c.put32((p + 0xF0u), (p + 0xB0u));
    c.putQuad((p + 0x100u), vf0);
    c.putF((p + 0x110u), 1.0f);
    q_ = (p + 0x110u);
    c.putF((q_ + 0x4u), 1.0f);
    c.putF((q_ + 0x8u), 1.0f);
    c.putF((q_ + 0xCu), 1.0f);
    c.putF((p + 0x120u), 1.0f);
    q__2 = (p + 0x120u);
    c.putF((q__2 + 0x4u), 1.0f);
    c.putF((q__2 + 0x8u), 1.0f);
    c.putF((q__2 + 0xCu), 1.0f);
    c.putQuad((p + 0x130u), vf0);
    c.put8((p + 0x140u), 0);
    c.put32((p + 0x144u), 0);
    c.put32((p + 0x148u), 0);
    c.put32((p + 0x14Cu), 0);
    c.put32((p + 0x158u), 0);
    c.putQuad((p + 0x1A0u), vf0);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((p + 0x30u), vf4);
    c.putQuad((p + 0x20u), vf5);
    c.putQuad((p + 0x10u), vf6);
    c.putQuad(p, vf7);
    b = (p + 0x80u);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((b + 0x30u), vf4);
    c.putQuad((b + 0x20u), vf5);
    c.putQuad((b + 0x10u), vf6);
    c.putQuad(b, vf7);
    result = p;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode14[177] = {
    {"func_00140638", 0x140638u, &callEntry<&f140638<kamite::native::RealEnv>>},
    {"func_00140718", 0x140718u, &callEntry<&f140718<kamite::native::RealEnv>>},
    {"func_00140860", 0x140860u, &callEntry<&f140860<kamite::native::RealEnv>>},
    {"SetField80AddrAndForwardAlt_140B58", 0x140B58u, &callEntry<&f140B58<kamite::native::RealEnv>>},
    {"cCockMiddleBoss__tf", 0x140B88u, &callEntry<&f140B88<kamite::native::RealEnv>>},
    {"DispMgr_registerSub", 0x140BF0u, &callEntry<&f140BF0<kamite::native::RealEnv>>},
    {"FindFreeSlotIndex_140C58", 0x140C58u, &loopEntry<&f140C58<kamite::native::RealEnv>>},
    {"DispMgr_reset", 0x140C88u, &callEntry<&f140C88<kamite::native::RealEnv>>},
    {"cHookList_callAll", 0x140DE0u, &callEntry<&f140DE0<kamite::native::RealEnv>>},
    {"func_00140E58", 0x140E58u, &callEntry<&f140E58<kamite::native::RealEnv>>},
    {"NoOp_1415E0", 0x1415E0u, &leafEntry<&f1415E0<kamite::native::RealEnv>>},
    {"func_001415E8", 0x1415E8u, &loopEntry<&f1415E8<kamite::native::RealEnv>>},
    {"NoOp_141620", 0x141620u, &leafEntry<&f141620<kamite::native::RealEnv>>},
    {"cPlayer_resetWorkRecords", 0x141628u, &callEntry<&f141628<kamite::native::RealEnv>>},
    {"func_00141678", 0x141678u, &callEntry<&f141678<kamite::native::RealEnv>>},
    {"ForwardIfSentinel_141AC8", 0x141AC8u, &callEntry<&f141AC8<kamite::native::RealEnv>>},
    {"Forward141AC8_141AF8", 0x141AF8u, &callEntry<&f141AF8<kamite::native::RealEnv>>},
    {"cIDScreen4_initialize", 0x141B18u, &callEntry<&f141B18<kamite::native::RealEnv>>},
    {"cCockPlBar_roomInit", 0x141CE8u, &callEntry<&f141CE8<kamite::native::RealEnv>>},
    {"func_001430E8", 0x1430E8u, &callEntry<&f1430E8<kamite::native::RealEnv>>},
    {"cCockPlBar_initData", 0x1434A8u, &callEntry<&f1434A8<kamite::native::RealEnv>>},
    {"InitPtrField80AndForward_1434D0", 0x1434D0u, &callEntry<&f1434D0<kamite::native::RealEnv>>},
    {"cCockPlBar__tf", 0x143500u, &callEntry<&f143500<kamite::native::RealEnv>>},
    {"func_00143558", 0x143558u, &callEntry<&f143558<kamite::native::RealEnv>>},
    {"cCockPrintData_roomInit", 0x143598u, &callEntry<&f143598<kamite::native::RealEnv>>},
    {"func_00143998", 0x143998u, &callEntry<&f143998<kamite::native::RealEnv>>},
    {"func_00143A90", 0x143A90u, &callEntry<&f143A90<kamite::native::RealEnv>>},
    {"InitPtrField80AndForward_143AF0", 0x143AF0u, &callEntry<&f143AF0<kamite::native::RealEnv>>},
    {"cCockPrintData__tf", 0x143B20u, &callEntry<&f143B20<kamite::native::RealEnv>>},
    {"IdScreen_init", 0x143B70u, &callEntry<&f143B70<kamite::native::RealEnv>>},
    {"cCockRader_roomInit", 0x143BE8u, &callEntry<&f143BE8<kamite::native::RealEnv>>},
    {"func_00143D20", 0x143D20u, &callEntry<&f143D20<kamite::native::RealEnv>>},
    {"func_00144368", 0x144368u, &callEntry<&f144368<kamite::native::RealEnv>>},
    {"InitPtrField80AndForward_144AD0", 0x144AD0u, &callEntry<&f144AD0<kamite::native::RealEnv>>},
    {"cCockRader__tf", 0x144B00u, &callEntry<&f144B00<kamite::native::RealEnv>>},
    {"cIDBaseScreen_init", 0x144B50u, &callEntry<&f144B50<kamite::native::RealEnv>>},
    {"ScrObj_reset", 0x144C08u, &callEntry<&f144C08<kamite::native::RealEnv>>},
    {"func_00144C90", 0x144C90u, &callEntry<&f144C90<kamite::native::RealEnv>>},
    {"BlendSetup_load", 0x144FD8u, &callEntry<&f144FD8<kamite::native::RealEnv>>},
    {"BlendWork_copyShortTable", 0x1450A0u, &callEntry<&f1450A0<kamite::native::RealEnv>>},
    {"BlendWork_copyTable", 0x145100u, &callEntry<&f145100<kamite::native::RealEnv>>},
    {"SetFlagAfterCopy_145160", 0x145160u, &callEntry<&f145160<kamite::native::RealEnv>>},
    {"func_001451A0", 0x1451A0u, &callEntry<&f1451A0<kamite::native::RealEnv>>},
    {"GetNextAnimIndex_1451E0", 0x1451E0u, &leafEntry<&f1451E0<kamite::native::RealEnv>>},
    {"func_00145238", 0x145238u, &callEntry<&f145238<kamite::native::RealEnv>>},
    {"func_00145410", 0x145410u, &callEntry<&f145410<kamite::native::RealEnv>>},
    {"func_00145810", 0x145810u, &callEntry<&f145810<kamite::native::RealEnv>>},
    {"func_00146328", 0x146328u, &callEntry<&f146328<kamite::native::RealEnv>>},
    {"InitPtrField80AndForward_146748", 0x146748u, &callEntry<&f146748<kamite::native::RealEnv>>},
    {"cCockRoulette__tf", 0x146778u, &callEntry<&f146778<kamite::native::RealEnv>>},
    {"func_001467E8", 0x1467E8u, &callEntry<&f1467E8<kamite::native::RealEnv>>},
    {"cCockScroll_roomInit", 0x146878u, &callEntry<&f146878<kamite::native::RealEnv>>},
    {"cCockScroll_reset", 0x1468B0u, &callEntry<&f1468B0<kamite::native::RealEnv>>},
    {"cCockScroll_OnScroll", 0x146978u, &leafEntry<&f146978<kamite::native::RealEnv>>},
    {"ForwardTransBySubState_146E20", 0x146E20u, &callEntry<&f146E20<kamite::native::RealEnv>>},
    {"InitPtrField80AndForward_146E70", 0x146E70u, &callEntry<&f146E70<kamite::native::RealEnv>>},
    {"cCockScroll__tf", 0x146EA0u, &callEntry<&f146EA0<kamite::native::RealEnv>>},
    {"func_00146EF0", 0x146EF0u, &callEntry<&f146EF0<kamite::native::RealEnv>>},
    {"Element_resetPos", 0x146F18u, &callEntry<&f146F18<kamite::native::RealEnv>>},
    {"UpdateField78_FromField90_146F70", 0x146F70u, &leafEntry<&f146F70<kamite::native::RealEnv>>},
    {"NoOp_146F90", 0x146F90u, &leafEntry<&f146F90<kamite::native::RealEnv>>},
    {"InitPtrField80AndForward_146F98", 0x146F98u, &callEntry<&f146F98<kamite::native::RealEnv>>},
    {"cCockSkipIcon__tf", 0x146FC8u, &callEntry<&f146FC8<kamite::native::RealEnv>>},
    {"ClearFields_B0_AC_147018", 0x147018u, &leafEntry<&f147018<kamite::native::RealEnv>>},
    {"cCockTutorial_roomInit", 0x147028u, &callEntry<&f147028<kamite::native::RealEnv>>},
    {"ClearActiveSlot_147188", 0x147188u, &leafEntry<&f147188<kamite::native::RealEnv>>},
    {"cCockTutorial_TutorialON", 0x1471A8u, &leafEntry<&f1471A8<kamite::native::RealEnv>>},
    {"ForwardIfStateActive_147460", 0x147460u, &callEntry<&f147460<kamite::native::RealEnv>>},
    {"InitPtrField80AndForward_1474A0", 0x1474A0u, &callEntry<&f1474A0<kamite::native::RealEnv>>},
    {"cCockTutorial__tf", 0x1474D0u, &callEntry<&f1474D0<kamite::native::RealEnv>>},
    {"MtxCopy", 0x147528u, &callEntry<&f147528<kamite::native::RealEnv>>},
    {"MtxMultiply", 0x147548u, &callEntry<&f147548<kamite::native::RealEnv>>},
    {"MtxInitTransVec", 0x1476D0u, &leafEntry<&f1476D0<kamite::native::RealEnv>>},
    {"MtxInitRotVec", 0x147728u, &callEntry<&f147728<kamite::native::RealEnv>>},
    {"MtxInitRotQuaternion", 0x1478A8u, &leafEntry<&f1478A8<kamite::native::RealEnv>>},
    {"MtxInitRotY", 0x147988u, &callEntry<&f147988<kamite::native::RealEnv>>},
    {"MtxInitRotZ", 0x1479C8u, &callEntry<&f1479C8<kamite::native::RealEnv>>},
    {"MtxInitScaleVec", 0x147A08u, &leafEntry<&f147A08<kamite::native::RealEnv>>},
    {"MtxInitCoord", 0x147A48u, &callEntry<&f147A48<kamite::native::RealEnv>>},
    {"MtxBuildTransRotScale", 0x147AB8u, &callEntry<&f147AB8<kamite::native::RealEnv>>},
    {"MtxMulTransVec", 0x147B18u, &callEntry<&f147B18<kamite::native::RealEnv>>},
    {"MtxMulRotVec", 0x147B60u, &callEntry<&f147B60<kamite::native::RealEnv>>},
    {"BuildMatrixAndForward_147BB0", 0x147BB0u, &callEntry<&f147BB0<kamite::native::RealEnv>>},
    {"MtxMulScaleVec", 0x147BF8u, &callEntry<&f147BF8<kamite::native::RealEnv>>},
    {"CopyVec3ToField30_147C40", 0x147C40u, &leafEntry<&f147C40<kamite::native::RealEnv>>},
    {"ForwardVec3At30_147C60", 0x147C60u, &callEntry<&f147C60<kamite::native::RealEnv>>},
    {"MtxGetScaleVec", 0x148160u, &callEntry<&f148160<kamite::native::RealEnv>>},
    {"func_00148200", 0x148200u, &leafEntry<&f148200<kamite::native::RealEnv>>},
    {"func_00148250", 0x148250u, &leafEntry<&f148250<kamite::native::RealEnv>>},
    {"Mtx4_setRotZ", 0x1482C0u, &callEntry<&f1482C0<kamite::native::RealEnv>>},
    {"func_00148358", 0x148358u, &leafEntry<&f148358<kamite::native::RealEnv>>},
    {"BufHolder_deletingDtor", 0x1483C8u, &callEntry<&f1483C8<kamite::native::RealEnv>>},
    {"cModelNode_setupAlloc", 0x148420u, &callEntry<&f148420<kamite::native::RealEnv>>},
    {"func_001485A0", 0x1485A0u, &callEntry<&f1485A0<kamite::native::RealEnv>>},
    {"func_00148BD8", 0x148BD8u, &callEntry<&f148BD8<kamite::native::RealEnv>>},
    {"Forward155AE8_148F00", 0x148F00u, &callEntry<&f148F00<kamite::native::RealEnv>>},
    {"func_00148F28", 0x148F28u, &leafEntry<&f148F28<kamite::native::RealEnv>>},
    {"func_00148F50", 0x148F50u, &callEntry<&f148F50<kamite::native::RealEnv>>},
    {"func_001490B0", 0x1490B0u, &callEntry<&f1490B0<kamite::native::RealEnv>>},
    {"func_001491D0", 0x1491D0u, &leafEntry<&f1491D0<kamite::native::RealEnv>>},
    {"func_00149220", 0x149220u, &callEntry<&f149220<kamite::native::RealEnv>>},
    {"Forward149378_1492C8", 0x1492C8u, &callEntry<&f1492C8<kamite::native::RealEnv>>},
    {"Forward149400_1492E8", 0x1492E8u, &callEntry<&f1492E8<kamite::native::RealEnv>>},
    {"GetActiveState_149310", 0x149310u, &callEntry<&f149310<kamite::native::RealEnv>>},
    {"Forward1494F8_149350", 0x149350u, &callEntry<&f149350<kamite::native::RealEnv>>},
    {"EntList_destroy", 0x149378u, &callEntry<&f149378<kamite::native::RealEnv>>},
    {"func_00149400", 0x149400u, &callEntry<&f149400<kamite::native::RealEnv>>},
    {"EntPool_allocClear", 0x149488u, &callEntry<&f149488<kamite::native::RealEnv>>},
    {"EntCounter_releaseEntry", 0x1494F8u, &callEntry<&f1494F8<kamite::native::RealEnv>>},
    {"ForwardGlobalIfFlagSet_149550", 0x149550u, &callEntry<&f149550<kamite::native::RealEnv>>},
    {"Forward149550_149580", 0x149580u, &callEntry<&f149580<kamite::native::RealEnv>>},
    {"cModel__ctor", 0x1495A0u, &callEntry<&f1495A0<kamite::native::RealEnv>>},
    {"cModel_destroy", 0x1496C0u, &callEntry<&f1496C0<kamite::native::RealEnv>>},
    {"cModel_setTextureExchange", 0x149AD8u, &callEntry<&f149AD8<kamite::native::RealEnv>>},
    {"cModel_getPart", 0x149BE8u, &loopEntry<&f149BE8<kamite::native::RealEnv>>},
    {"func_00149C20", 0x149C20u, &callEntry<&f149C20<kamite::native::RealEnv>>},
    {"func_00149E60", 0x149E60u, &callEntry<&f149E60<kamite::native::RealEnv>>},
    {"cModel_calcParts", 0x149EB8u, &callEntry<&f149EB8<kamite::native::RealEnv>>},
    {"cModel_calcWorldParts", 0x14A038u, &callEntry<&f14A038<kamite::native::RealEnv>>},
    {"cModel_calcPartsInline", 0x14A170u, &callEntry<&f14A170<kamite::native::RealEnv>>},
    {"cModel_calcNullPart", 0x14A2B0u, &callEntry<&f14A2B0<kamite::native::RealEnv>>},
    {"cModel_setMeshDisplay", 0x14A338u, &callEntry<&f14A338<kamite::native::RealEnv>>},
    {"cModel_setLayerDisplay", 0x14A398u, &loopEntry<&f14A398<kamite::native::RealEnv>>},
    {"cModel_Trans", 0x14A3E8u, &callEntry<&f14A3E8<kamite::native::RealEnv>>},
    {"cModel_Trans_screen", 0x14A910u, &callEntry<&f14A910<kamite::native::RealEnv>>},
    {"cModel_isClip", 0x14B470u, &callEntry<&f14B470<kamite::native::RealEnv>>},
    {"cModel_setNodeMaterial", 0x14B4D0u, &callEntry<&f14B4D0<kamite::native::RealEnv>>},
    {"ForwardAttackByMode_14B5D8", 0x14B5D8u, &callEntry<&f14B5D8<kamite::native::RealEnv>>},
    {"cModel_getMeshNum", 0x14B638u, &leafEntry<&f14B638<kamite::native::RealEnv>>},
    {"cModel_addMesh", 0x14B640u, &callEntry<&f14B640<kamite::native::RealEnv>>},
    {"cModel_getMeshPtr", 0x14B6F8u, &loopEntry<&f14B6F8<kamite::native::RealEnv>>},
    {"cModel_getMeshPtr_14B730", 0x14B730u, &loopEntry<&f14B730<kamite::native::RealEnv>>},
    {"cModel_removeMesh", 0x14B798u, &callEntry<&f14B798<kamite::native::RealEnv>>},
    {"func_0014B810", 0x14B810u, &callEntry<&f14B810<kamite::native::RealEnv>>},
    {"cModel_queueNodeKind6", 0x14B918u, &callEntry<&f14B918<kamite::native::RealEnv>>},
    {"cModel_queueNodeKind4", 0x14BDB0u, &callEntry<&f14BDB0<kamite::native::RealEnv>>},
    {"cModel_nodeLayerScreen", 0x14BE38u, &leafEntry<&f14BE38<kamite::native::RealEnv>>},
    {"cModel_nodeLayer", 0x14BEF8u, &leafEntry<&f14BEF8<kamite::native::RealEnv>>},
    {"func_0014BFE0", 0x14BFE0u, &callEntry<&f14BFE0<kamite::native::RealEnv>>},
    {"func_0014C328", 0x14C328u, &callEntry<&f14C328<kamite::native::RealEnv>>},
    {"func_0014C5A0", 0x14C5A0u, &callEntry<&f14C5A0<kamite::native::RealEnv>>},
    {"cModel_queuePacket", 0x14C6B8u, &callEntry<&f14C6B8<kamite::native::RealEnv>>},
    {"ForwardToAllNodes_14D700", 0x14D700u, &callEntry<&f14D700<kamite::native::RealEnv>>},
    {"ForwardNodeUpdate_14D768", 0x14D768u, &callEntry<&f14D768<kamite::native::RealEnv>>},
    {"func_0014D7D0", 0x14D7D0u, &callEntry<&f14D7D0<kamite::native::RealEnv>>},
    {"func_0014D828", 0x14D828u, &callEntry<&f14D828<kamite::native::RealEnv>>},
    {"func_0014DFD8", 0x14DFD8u, &callEntry<&f14DFD8<kamite::native::RealEnv>>},
    {"cModel_Trans_Extra", 0x14E4C8u, &leafEntry<&f14E4C8<kamite::native::RealEnv>>},
    {"cModel_ScrollTexture", 0x14E4D0u, &callEntry<&f14E4D0<kamite::native::RealEnv>>},
    {"cModel__tf", 0x14E538u, &callEntry<&f14E538<kamite::native::RealEnv>>},
    {"cObj__ctor", 0x14E598u, &callEntry<&f14E598<kamite::native::RealEnv>>},
    {"cObj__dtor", 0x14E5D0u, &callEntry<&f14E5D0<kamite::native::RealEnv>>},
    {"cObj_setId", 0x14E690u, &leafEntry<&f14E690<kamite::native::RealEnv>>},
    {"cObj_R0_scenario", 0x14E768u, &leafEntry<&f14E768<kamite::native::RealEnv>>},
    {"cObj_setMeshValue", 0x14E778u, &callEntry<&f14E778<kamite::native::RealEnv>>},
    {"cObjBase_turnToward", 0x14E818u, &callEntry<&f14E818<kamite::native::RealEnv>>},
    {"cObj__tf", 0x14E8D8u, &callEntry<&f14E8D8<kamite::native::RealEnv>>},
    {"cObj_Release", 0x14E928u, &leafEntry<&f14E928<kamite::native::RealEnv>>},
    {"cObj_setSuspend", 0x14E930u, &leafEntry<&f14E930<kamite::native::RealEnv>>},
    {"cObjBase", 0x14E990u, &callEntry<&f14E990<kamite::native::RealEnv>>},
    {"cObjBase__dtor", 0x14EA28u, &callEntry<&f14EA28<kamite::native::RealEnv>>},
    {"cObjBase_R0_scenario", 0x14EA50u, &callEntry<&f14EA50<kamite::native::RealEnv>>},
    {"cObjBase_runPhase1", 0x14EAD8u, &callEntry<&f14EAD8<kamite::native::RealEnv>>},
    {"func_0014EB90", 0x14EB90u, &callEntry<&f14EB90<kamite::native::RealEnv>>},
    {"func_0014EC88", 0x14EC88u, &callEntry<&f14EC88<kamite::native::RealEnv>>},
    {"func_0014ED60", 0x14ED60u, &callEntry<&f14ED60<kamite::native::RealEnv>>},
    {"cObjBase_runPhase5", 0x14EE60u, &callEntry<&f14EE60<kamite::native::RealEnv>>},
    {"cObjBase_KageInit", 0x14EF50u, &callEntry<&f14EF50<kamite::native::RealEnv>>},
    {"cObjBase_KageDraw", 0x14EFA8u, &callEntry<&f14EFA8<kamite::native::RealEnv>>},
    {"cObjBase_SetSeqEffect", 0x14FB48u, &callEntry<&f14FB48<kamite::native::RealEnv>>},
    {"cObjBase__tf", 0x14FD20u, &callEntry<&f14FD20<kamite::native::RealEnv>>},
    {"cObjBaseArray_SearchOM", 0x14FD98u, &loopEntry<&f14FD98<kamite::native::RealEnv>>},
    {"InitAllocBuffer_14FE08", 0x14FE08u, &callEntry<&f14FE08<kamite::native::RealEnv>>},
    {"func_0014FE78", 0x14FE78u, &loopEntry<&f14FE78<kamite::native::RealEnv>>},
    {"func_0014FF00", 0x14FF00u, &leafEntry<&f14FF00<kamite::native::RealEnv>>},
    {"SetPackedFields10And18_14FF60", 0x14FF60u, &leafEntry<&f14FF60<kamite::native::RealEnv>>},
    {"cParts__ctor", 0x14FF80u, &leafEntry<&f14FF80<kamite::native::RealEnv>>},
};
}
