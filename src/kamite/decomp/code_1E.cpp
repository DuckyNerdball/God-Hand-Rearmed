// Written by tools/decomp (decomp.h): the decomp's C at 0x1E0000 to 0x1EFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/001e0210.c

// func_001E0210
template <class Env>
bool f1E0210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a0{};
    int32_t v{};
    int32_t i{};
    int16_t off{};
    uint32_t fn{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    a0 = static_cast<int32_t>(self);
    i = c.s32(static_cast<uint32_t>((add(a0, 4))));
    off = c.s16((0x3BE0B0u + static_cast<uint32_t>((mul(i, 8)))));
    fn = c.u32(((0x3BE0B0u + static_cast<uint32_t>((mul(i, 8)))) + 0x4u));
    c.callAt(fn, 0x1E0250u, {I((add(a0, static_cast<int32_t>(off))))});
    c.call(0x1E3858u, 0x1E0258u, {I(a0)}); // Slot1_blinkMarkTick
    c.call(0x1E39D0u, 0x1E0260u, {I(self)}); // Slot1_blinkMarksAt4A2
    c.call(0x1E3B40u, 0x1E0268u, {I(self)}); // Slot1_blinkMarks
    c.call(0x1E3CB0u, 0x1E0270u, {I(self)}); // Slot1_blinkMarksAt4A6
    c.call(0x1E3DD0u, 0x1E0278u, {I(a0)}); // Slot1_updateMarkAt4A8
    c.call(0x1E4010u, 0x1E0280u, {I(a0)}); // func_001E4010
    c.call(0x1E4308u, 0x1E0288u, {I(self)}); // Slot1_stepMarkSelector
    c.call(0x1E44A8u, 0x1E0290u, {I(a0)}); // Slot1_updateMarkAt4C0
    c.call(0x1E4610u, 0x1E0298u, {I(a0)}); // func_001E4610
    c.call(0x1E79E8u, 0x1E02A0u, {I((add(a0, 880)))}); // func_001E79E8
    c.call(0x1E7EA0u, 0x1E02A8u, {I((add(a0, 88)))}); // func_001E7EA0
    c.call(0x1E7EA0u, 0x1E02B0u, {I((add(a0, 352)))}); // func_001E7EA0
    c.call(0x1E7EA0u, 0x1E02B8u, {I((add(a0, 616)))}); // func_001E7EA0
    c.call(0x1FA710u, 0x1E02C4u, {I(0x569B70u)}); // cCoreSave_getGold
    t1 = static_cast<int32_t>(c.v0());
    v = t1;
    c.call(0x2D6548u, 0x1E02D0u, {I((add(a0, 1312))), I(v)}); // CustomIDWork_SetNumber
    c.call(0x1E73C0u, 0x1E02D8u, {I((self + 0x4D0u))}); // func_001E73C0
    c.call(0x1E7440u, 0x1E02E0u, {I((self + 0x4D0u))}); // func_001E7440
    if ((c.s32(0x747A2Cu) & 512) != 0)
    {
        c.call(0x1E33B0u, 0x1E02FCu, {I(self)}); // func_001E33B0
    }
done:
    return c.leave();
}

// ---- src/cod/001e0310.c

// func_001E0310
template <class Env>
bool f1E0310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int64_t v{};
    int32_t done_{};
    uint32_t s0{};
    uint32_t p0{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t o{};
    uint32_t g{};
    uint32_t g_2{};
    int64_t f{};
    int32_t t1{};
    uint32_t g_3{};
    uint32_t s0_2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    switch (c.s32((s1 + 0x8u)))
    {
        case 0:;
        s0 = (s1 + 0x4D0u);
        c.call(0x1E7848u, 0x1E035Cu, {I(s0), I(c.s32((s1 + 0x3CCu)))}); // func_001E7848
        c.call(0x1E7868u, 0x1E0368u, {I(s0), I(c.s32((s1 + 0x3D0u)))}); // func_001E7868
        c.call(0x1E7888u, 0x1E0374u, {I(s0), I(c.s32((s1 + 0x3D4u)))}); // func_001E7888
        c.call(0x1E78A8u, 0x1E0380u, {I(s0), I(c.s32((s1 + 0x3D8u)))}); // func_001E78A8
        c.call(0x1E78C8u, 0x1E038Cu, {I(s0), I(c.s32((s1 + 0x3DCu)))}); // func_001E78C8
        c.call(0x1E78E8u, 0x1E0398u, {I(s0), I(c.s32((s1 + 0x3E0u)))}); // func_001E78E8
        c.put16((s1 + 0x48Eu), 0u);
        c.call(0x1E3758u, 0x1E03B0u, {I(s1), I16(0u), I(0), I(0)}); // Slot1_setMark
        c.call(0x1E3758u, 0x1E03C4u, {I(s1), I16(1u), I(0), I(0)}); // Slot1_setMark
        c.call(0x1E3758u, 0x1E03D8u, {I(s1), I16(2u), I(0), I(0)}); // Slot1_setMark
        c.call(0x1E4200u, 0x1E03ECu, {I(s1), I(0u), I(0), I(0)}); // Slot1_selectMark
        c.call(0x1E4200u, 0x1E0400u, {I(s1), I(1u), I(0), I(0)}); // Slot1_selectMark
        c.call(0x1E4200u, 0x1E0414u, {I(s1), I(2u), I(0), I(0)}); // Slot1_selectMark
        c.call(0x1E4200u, 0x1E0428u, {I(s1), I(3u), I(0), I(0)}); // Slot1_selectMark
        c.call(0x1E4200u, 0x1E043Cu, {I(s1), I(4u), I(0), I(0)}); // Slot1_selectMark
        c.call(0x1E3630u, 0x1E0444u, {I(s1)}); // Slot1_showLayersForMode
        c.call(0x1E3D78u, 0x1E0454u, {I(s1), I(0), I(0)}); // func_001E3D78
        c.call(0x1E3E40u, 0x1E0468u, {I(s1), I(0), I(0), I(0)}); // func_001E3E40
        c.call(0x1E3E40u, 0x1E047Cu, {I(s1), I(1), I(0), I(0)}); // func_001E3E40
        c.call(0x1E3E40u, 0x1E0490u, {I(s1), I(2), I(0), I(0)}); // func_001E3E40
        c.call(0x1E3E40u, 0x1E04A4u, {I(s1), I(3), I(0), I(0)}); // func_001E3E40
        c.call(0x1E3E40u, 0x1E04B8u, {I(s1), I(4), I(0), I(0)}); // func_001E3E40
        c.call(0x1E4438u, 0x1E04C8u, {I(s1), I(0), I(0)}); // MarkObj_setMarkFlag
        c.call(0x1E4438u, 0x1E04D8u, {I(s1), I(1), I(0)}); // MarkObj_setMarkFlag
        p0 = (s1 + 0x58u);
        p1 = (s1 + 0x160u);
        p2 = (s1 + 0x268u);
        c.put32((p0 + 0x4u), 0);
        c.put32((p0 + 0x8u), 0);
        c.put32((p0 + 0xCu), 0);
        c.put32((p1 + 0x4u), 0);
        c.put32((p1 + 0x8u), 0);
        c.put32((p1 + 0xCu), 0);
        c.put32((p2 + 0x4u), 0);
        c.put32((p2 + 0x8u), 0);
        c.put32((p2 + 0xCu), 0);
        c.put32((s1 + 0x8u), (add(c.s32((s1 + 0x8u)), 1)));
        case 1:;
        if ((c.s32(0x747A2Cu) & 512) != 0)
        {
            o = 0x747A2Cu;
            if ((c.s64((o - 0x3DCu)) & INT64_C(3504693313536)) != 0)
            {
                c.call(0x1FA750u, 0x1E0550u, {I(0x569B70u), I(1000), I(0)}); // cCoreSave_addGold
            }
        }
        v = static_cast<int64_t>(c.u32((s1 + 0x118u)));
        if ((v & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        v = static_cast<int64_t>(c.u32((s1 + 0x220u)));
        if ((v & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        v = static_cast<int64_t>(c.u32((s1 + 0x328u)));
        if ((v & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        if (static_cast<int32_t>(c.u16((s1 + 0x48Eu))) == 0)
        {
            g = 0x7474A0u;
            if ((c.s64((g + 0x1A0u)) & INT64_C(8589934592)) != 0)
            {
                c.call(0x2CB8A0u, 0x1E05C8u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put32((s1 + 0x4u), 4);
                c.put32((s1 + 0x8u), 0);
                c.put32((s1 + 0xCu), 0);
                goto done;
            }
        }
        g_2 = 0x7474A0u;
        f = c.s64((g_2 + 0x1A0u));
        if ((f & INT64_C(17179869184)) != 0)
        {
            if (static_cast<int32_t>(c.u16((s1 + 0x48Eu))) >= 3)
            {
                goto done;
            }
            c.call(0x1FA710u, 0x1E0610u, {I(0x569B70u)}); // cCoreSave_getGold
            t1 = static_cast<int32_t>(c.v0());
            if (t1 < c.s32((s1 + 0x3C8u)))
            {
                goto done;
            }
            c.put16((s1 + 0x48Eu), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((s1 + 0x48Eu))), 1)));
            c.call(0x1FA870u, 0x1E0634u, {I(0x569B70u), I(c.s32((s1 + 0x3C8u)))}); // cCoreSave_subGold
            c.call(0x1E3630u, 0x1E063Cu, {I(s1)}); // Slot1_showLayersForMode
            c.call(0x2CB8A0u, 0x1E06B0u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        if ((f & INT64_C(8589934592)) != 0)
        {
            if (static_cast<int32_t>(c.u16((s1 + 0x48Eu))) == 0)
            {
                goto done;
            }
            c.put16((s1 + 0x48Eu), static_cast<uint16_t>(sub(static_cast<int32_t>(c.u16((s1 + 0x48Eu))), 1)));
            c.call(0x1FA750u, 0x1E0684u, {I(0x569B70u), I(c.s32((s1 + 0x3C8u))), I(0)}); // cCoreSave_addGold
            c.call(0x1E3630u, 0x1E068Cu, {I(s1)}); // Slot1_showLayersForMode
            c.call(0x2CB8A0u, 0x1E06B0u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        if (((static_cast<int32_t>(c.u16((s1 + 0x48Eu))) != 0) && ((f & INT64_C(598168718802944)) != 0)))
        {
            c.put32((s1 + 0x4u), 1);
            c.put32((s1 + 0x8u), 0);
            c.put32((s1 + 0xCu), 0);
            goto done;
        }
        g_3 = 0x7474A0u;
        if ((c.s64((g_3 + 0x1A0u)) & INT64_C(1099511627776)) == INT64_C(0))
        {
            goto done;
        }
        c.call(0x1E7660u, 0x1E0710u, {I((s1 + 0x4D0u)), I(1)}); // CustomIDOwner_setColorMode
        c.put32((s1 + 0x10u), 15);
        c.call(0x2CB8A0u, 0x1E073Cu, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put32((s1 + 0x8u), (add(c.s32((s1 + 0x8u)), 1)));
        break;
        case 2:;
        if (c.s32((s1 + 0x10u)) != 0)
        {
            c.put32((s1 + 0x10u), sub(c.s32((s1 + 0x10u)), 1));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) != 0)
        {
            c.call(0x1E77B0u, 0x1E077Cu, {I((s1 + 0x4D0u)), I(1)}); // SetUiIdWorkDispRange
            c.put32((s1 + 0x10u), 10);
            c.put32((s1 + 0x8u), (add(c.s32((s1 + 0x8u)), 1)));
        }
        break;
        case 3:;
        if (c.s32((s1 + 0x10u)) != 0)
        {
            c.put32((s1 + 0x10u), sub(c.s32((s1 + 0x10u)), 1));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) != 0)
        {
            if ((c.s64(0x747640u) & INT64_C(3569117822976)) != 0)
            {
                s0_2 = (s1 + 0x4D0u);
                c.call(0x1E77B0u, 0x1E07DCu, {I(s0_2), I(0)}); // SetUiIdWorkDispRange
                c.call(0x1E7660u, 0x1E07E8u, {I(s0_2), I(2)}); // CustomIDOwner_setColorMode
                c.put32((s1 + 0x10u), 10);
                c.put32((s1 + 0x8u), (add(c.s32((s1 + 0x8u)), 1)));
            }
        }
        break;
        case 4:;
        if (c.s32((s1 + 0x10u)) != 0)
        {
            c.put32((s1 + 0x10u), sub(c.s32((s1 + 0x10u)), 1));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) != 0)
        {
            c.put32((s1 + 0x8u), 1);
        }
        break;
    }
done:
    return c.leave();
}

// ---- ours/1E0840.c

// func_001E0840
template <class Env>
bool f1E0840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t rate{};
    int32_t sym{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    int32_t n{};
    uint32_t self_3{};
    int32_t n_2{};
    uint32_t self_4{};
    int32_t n_3{};
    uint32_t self_5{};
    int32_t n_4{};
    int32_t t3{};
    uint32_t self_6{};
    int32_t t4{};
    uint32_t self_7{};
    int32_t t5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.put32(sp, c.s32((self + 0x3E4u)));
        c.put32((sp + 0x4u), c.s32((self + 0x3E8u)));
        c.put32((sp + 0x8u), c.s32((self + 0x3ECu)));
        c.put32((sp + 0xCu), c.s32((self + 0x3F0u)));
        c.copy((sp + 0x10u), 0x42B718u, 0x1Cu);
        if (c.s32((self + 0x490u)) == 9)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 4)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    rate = c.s32((sp + static_cast<uint32_t>(i) * 4u));
                    if (((c.u32((self + 0x54u)) >> 8) & 1u) != 0)
                    {
                        rate = quotient(rate, 2);
                    }
                    c.call(0x31CFE0u, 0x1E0968u, {}); // irand
                    t1 = static_cast<uint32_t>(c.v0());
                    if ((remainder(t1, static_cast<uint32_t>(rate))) == 0u)
                    {
                        sym = c.s32(((sp + static_cast<uint32_t>(i) * 4u) + 0x10u));
                        if ((((sym == 0) || (sym == 8)) || (sym == 1)))
                        {
                            c.put32((self + 0x490u), sym);
                            c.call(0x31BB08u, 0x1E09D4u, {I(0x5E8140u), I(0x3FF0000), I((shl(0xA0000, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))))}); // classPAD_WORK_Pad_act_set
                        }
                        else
                        {
                            c.call(0x31CFE0u, 0x1E09E4u, {}); // irand
                            t2 = static_cast<uint32_t>(c.v0());
                            c.put32((self + 0x490u), c.s32(((sp + (3u + (t2 & 3u)) * 4u) + 0x10u)));
                        }
                        break;
                    }
                }
                i = add(i, 1);
            }
            switch (c.s32((self + 0x490u)))
            {
                case 0:;
                self_2 = self;
                n = 2;
                {
                    c.put16((self_2 + 0x36Cu), static_cast<uint16_t>(n));
                    c.put16((self_2 + 0x15Cu), static_cast<uint16_t>(n));
                    c.put16((self_2 + 0x264u), static_cast<uint16_t>(n));
                }
                c.call(0x2DB2B0u, 0x1E0A68u, {I(c.s32((self + 0x464u))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0A74u, {I(c.s32((self + 0x46Cu))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0AE0u, {I(c.s32((self + 0x474u))), I(0)}); // displayScrollLayer
                break;
                case 1:;
                self_3 = self;
                n_2 = 2;
                {
                    c.put16((self_3 + 0x36Cu), static_cast<uint16_t>(n_2));
                    c.put16((self_3 + 0x15Cu), static_cast<uint16_t>(n_2));
                    c.put16((self_3 + 0x264u), static_cast<uint16_t>(n_2));
                }
                c.call(0x2DB2B0u, 0x1E0A98u, {I(c.s32((self + 0x46Cu))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0AA4u, {I(c.s32((self + 0x464u))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0AE0u, {I(c.s32((self + 0x474u))), I(0)}); // displayScrollLayer
                break;
                case 8:;
                self_4 = self;
                n_3 = 2;
                {
                    c.put16((self_4 + 0x36Cu), static_cast<uint16_t>(n_3));
                    c.put16((self_4 + 0x15Cu), static_cast<uint16_t>(n_3));
                    c.put16((self_4 + 0x264u), static_cast<uint16_t>(n_3));
                }
                c.call(0x2DB2B0u, 0x1E0AC8u, {I(c.s32((self + 0x474u))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0AD4u, {I(c.s32((self + 0x464u))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0AE0u, {I(c.s32((self + 0x46Cu))), I(0)}); // displayScrollLayer
                break;
                case 9:;
                break;
                default:;
                self_5 = self;
                n_4 = 21;
                {
                    c.put16((self_5 + 0x36Cu), static_cast<uint16_t>(n_4));
                    c.put16((self_5 + 0x15Cu), static_cast<uint16_t>(n_4));
                    c.put16((self_5 + 0x264u), static_cast<uint16_t>(n_4));
                }
                break;
            }
        }
        c.put32((self + 0x374u), 2);
        c.put32((self + 0x378u), 0);
        c.put32((self + 0x37Cu), 0);
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        if (!((c.u32((self + 0x3C4u)) & 1u) != 0))
        {
            break;
        }
        c.putQuad(sp, vf0);
        c.call(0x1E8E48u, 0x1E0B30u, {I((self + 0x58u)), I(sp)}); // func_001E8E48
        c.call(0x2CB968u, 0x1E0B50u, {I(0x5FEE00u), I(2), I16(1), I(sp), I(0u), I(0)}); // cSnd_SeCall
        t3 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x4C4u), t3);
        if ((c.u32((self + 0x118u)) & 1u) != 0)
        {
            c.put32((self + 0x5Cu), 2);
            c.put32((self + 0x60u), 0);
            c.put32((self + 0x64u), 0);
        }
        c.put32((self + 0x10u), 5);
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
        case 2:;
        self_6 = self;
        {
            if (c.s32((self_6 + 0x10u)) != 0)
            {
                c.put32((self_6 + 0x10u), sub(c.s32((self_6 + 0x10u)), 1));
                t4 = 0;
                goto end6;
            }
            t4 = 1;
            goto end6;
        }
    end6:;
        if (!(t4 != 0))
        {
            break;
        }
        if ((c.u32((self + 0x220u)) & 1u) != 0)
        {
            c.put32((self + 0x164u), 2);
            c.put32((self + 0x168u), 0);
            c.put32((self + 0x16Cu), 0);
        }
        c.put32((self + 0x10u), 5);
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
        case 3:;
        self_7 = self;
        {
            if (c.s32((self_7 + 0x10u)) != 0)
            {
                c.put32((self_7 + 0x10u), sub(c.s32((self_7 + 0x10u)), 1));
                t5 = 0;
                goto end7;
            }
            t5 = 1;
            goto end7;
        }
    end7:;
        if (!(t5 != 0))
        {
            break;
        }
        if ((c.u32((self + 0x328u)) & 1u) != 0)
        {
            c.put32((self + 0x26Cu), 2);
            c.put32((self + 0x270u), 0);
            c.put32((self + 0x274u), 0);
        }
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
        case 4:;
        if ((((((c.u32((self + 0x118u)) >> 1) & 1u) != 0) && (((c.u32((self + 0x220u)) >> 1) & 1u) != 0)) && (((c.u32((self + 0x328u)) >> 1) & 1u) != 0)))
        {
            c.put32((self + 0x4u), 2);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// ---- ours/1E0CA8.c

// func_001E0CA8
template <class Env>
bool f1E0CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t work{};
    uint32_t left{};
    uint32_t middle{};
    uint32_t right{};
    int32_t mark{};
    uint32_t self_2{};
    uint32_t reel{};
    uint32_t t1{};
    uint32_t reel_2{};
    int32_t sym{};
    uint32_t reel_3{};
    int32_t sym_2{};
    uint32_t reel_4{};
    uint32_t mid{};
    int32_t mark_2{};
    uint32_t reel_5{};
    int32_t sym_3{};
    uint32_t reel_6{};
    int32_t sym_4{};
    uint32_t reel_7{};
    int32_t sym_5{};
    uint32_t reel_8{};
    uint32_t mid_2{};
    uint32_t far_{};
    int32_t mark_3{};
    uint32_t self_3{};
    int32_t n{};
    uint32_t self_4{};
    uint32_t reel_9{};
    uint32_t t2{};
    uint32_t reel_10{};
    int32_t sym_6{};
    uint32_t reel_11{};
    int32_t sym_7{};
    uint32_t reel_12{};
    uint32_t outer{};
    int32_t mark_4{};
    uint32_t reel_13{};
    uint32_t outer_2{};
    int32_t mark_5{};
    uint32_t reel_14{};
    uint32_t left_2{};
    uint32_t right_2{};
    int32_t mark_6{};
    uint32_t self_5{};
    int32_t n_2{};
    uint32_t self_6{};
    uint32_t reel_15{};
    uint32_t t3{};
    uint32_t reel_16{};
    int32_t sym_8{};
    uint32_t reel_17{};
    int32_t sym_9{};
    uint32_t reel_18{};
    uint32_t mid_3{};
    int32_t mark_7{};
    uint32_t reel_19{};
    int32_t sym_10{};
    uint32_t reel_20{};
    int32_t sym_11{};
    uint32_t reel_21{};
    int32_t sym_12{};
    uint32_t reel_22{};
    int32_t sym_13{};
    uint32_t reel_23{};
    uint32_t mid_4{};
    uint32_t far__2{};
    int32_t mark_8{};
    uint32_t self_7{};
    int32_t n_3{};
    self = static_cast<uint32_t>(c.arg(0));
    work = 0x7474A0u;
    left = (self + 0x58u);
    middle = (self + 0x160u);
    right = (self + 0x268u);
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.put32((self + 0x54u), c.u32((self + 0x54u)) & 0xFFFFFF1Fu);
        c.call(0x1E3758u, 0x1E0D20u, {I(self), I16(0u), I(1), I(1)}); // Slot1_setMark
        c.call(0x1E3758u, 0x1E0D34u, {I(self), I16(1u), I(1), I(1)}); // Slot1_setMark
        c.call(0x1E3758u, 0x1E0D48u, {I(self), I16(2u), I(1), I(1)}); // Slot1_setMark
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        mark = c.s32((self + 0x490u));
        if ((((c.s64((work + 0x1A0u)) & INT64_C(17179869184)) != 0) && (((c.u32((left + 0xC0u)) >> 1) & 1u) != 0)))
        {
            if (((!((c.u32((self + 0x54u)) & 0x40u) != 0)) && (!((c.u32((self + 0x54u)) & 0x80u) != 0))))
            {
                self_2 = self;
                reel = left;
                {
                    c.call(0x31CFE0u, 0x1E0DB8u, {}); // irand
                    t1 = static_cast<uint32_t>(c.v0());
                    switch ((remainder(t1, 3u)))
                    {
                        case 0u:;
                        c.put32((reel + 0xC4u), c.s32((self_2 + 0x490u)));
                        break;
                        case 1u:;
                        reel_2 = reel;
                        sym = c.s32((self_2 + 0x490u));
                        {
                            c.put32((reel_2 + 0xC4u), sym);
                            c.put32((reel_2 + 0xCCu), sym);
                        }
                        break;
                        case 2u:;
                        reel_3 = reel;
                        sym_2 = c.s32((self_2 + 0x490u));
                        {
                            c.put32((reel_3 + 0xC4u), sym_2);
                            c.put32((reel_3 + 0xC8u), sym_2);
                            c.put32((reel_3 + 0xCCu), sym_2);
                        }
                        break;
                    }
                }
            }
            else
            {
                if (!((c.u32((self + 0x54u)) & 0x80u) != 0))
                {
                    reel_4 = left;
                    mid = (middle + 0xF4u);
                    mark_2 = mark;
                    {
                        if (c.s32(mid) == mark_2)
                        {
                            c.put32((reel_4 + 0xC4u), mark_2);
                        }
                        else
                        {
                            if (c.s32((mid + 0x4u)) == mark_2)
                            {
                                reel_5 = reel_4;
                                sym_3 = mark_2;
                                {
                                    c.put32((reel_5 + 0xC4u), sym_3);
                                    c.put32((reel_5 + 0xC8u), sym_3);
                                    c.put32((reel_5 + 0xCCu), sym_3);
                                }
                            }
                            else
                            {
                                if (c.s32((mid + 0x8u)) == mark_2)
                                {
                                    c.put32((reel_4 + 0xCCu), mark_2);
                                }
                            }
                        }
                    }
                }
                else
                {
                    if (!((c.u32((self + 0x54u)) & 0x40u) != 0))
                    {
                        if (c.s32((right + 0xF4u)) == mark)
                        {
                            reel_6 = left;
                            sym_4 = mark;
                            {
                                c.put32((reel_6 + 0xC4u), sym_4);
                                c.put32((reel_6 + 0xCCu), sym_4);
                            }
                        }
                        else
                        {
                            if (c.s32((right + 0xF8u)) == mark)
                            {
                                c.put32((left + 0xC8u), mark);
                            }
                            else
                            {
                                if (c.s32((right + 0xFCu)) == mark)
                                {
                                    reel_7 = left;
                                    sym_5 = mark;
                                    {
                                        c.put32((reel_7 + 0xC4u), sym_5);
                                        c.put32((reel_7 + 0xCCu), sym_5);
                                    }
                                }
                            }
                        }
                    }
                    else
                    {
                        reel_8 = left;
                        mid_2 = (middle + 0xF4u);
                        far_ = (right + 0xF4u);
                        mark_3 = mark;
                        {
                            if (mark_3 == 9)
                            {
                                if ((((c.s32(mid_2) != 6) && (c.s32(mid_2) != 7)) && (c.s32(mid_2) == c.s32(far_))))
                                {
                                    c.put32((reel_8 + 0xD0u), c.s32(mid_2));
                                }
                                if ((((c.s32((mid_2 + 0x4u)) != 6) && (c.s32((mid_2 + 0x4u)) != 7)) && (c.s32((mid_2 + 0x4u)) == c.s32((far_ + 0x8u)))))
                                {
                                    c.put32((reel_8 + 0xD4u), c.s32((mid_2 + 0x4u)));
                                }
                                if ((((c.s32((mid_2 + 0x4u)) != 6) && (c.s32((mid_2 + 0x4u)) != 7)) && (c.s32((mid_2 + 0x4u)) == c.s32((far_ + 0x4u)))))
                                {
                                    c.put32((reel_8 + 0xDCu), c.s32((mid_2 + 0x4u)));
                                }
                                if ((((c.s32((mid_2 + 0x8u)) != 6) && (c.s32((mid_2 + 0x8u)) != 7)) && (c.s32((mid_2 + 0x8u)) == c.s32((far_ + 0x8u)))))
                                {
                                    c.put32((reel_8 + 0xE8u), c.s32((mid_2 + 0x8u)));
                                }
                                if ((((c.s32((mid_2 + 0x4u)) != 6) && (c.s32((mid_2 + 0x4u)) != 7)) && (c.s32((mid_2 + 0x4u)) == c.s32(far_))))
                                {
                                    c.put32((reel_8 + 0xECu), c.s32((mid_2 + 0x4u)));
                                }
                            }
                            else
                            {
                                if (((c.s32(mid_2) == mark_3) && (c.s32(far_) == mark_3)))
                                {
                                    c.put32((reel_8 + 0xC4u), mark_3);
                                }
                                else
                                {
                                    if (c.s32((mid_2 + 0x4u)) == mark_3)
                                    {
                                        if (c.s32(far_) == mark_3)
                                        {
                                            c.put32((reel_8 + 0xCCu), mark_3);
                                        }
                                        else
                                        {
                                            if (c.s32((far_ + 0x4u)) == mark_3)
                                            {
                                                c.put32((reel_8 + 0xC8u), mark_3);
                                            }
                                            else
                                            {
                                                if (c.s32((far_ + 0x8u)) == mark_3)
                                                {
                                                    c.put32((reel_8 + 0xC4u), mark_3);
                                                    c.loop();
                                                    goto end8;
                                                }
                                                else
                                                {
                                                    if (((c.s32(mid_2) != 6) && (c.s32(mid_2) != 7)))
                                                    {
                                                        c.put32((reel_8 + 0xD0u), c.s32(mid_2));
                                                    }
                                                    if (((c.s32((mid_2 + 0x8u)) != 6) && (c.s32((mid_2 + 0x8u)) != 7)))
                                                    {
                                                        c.put32((reel_8 + 0xE8u), c.s32((mid_2 + 0x8u)));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (((c.s32((mid_2 + 0x8u)) == mark_3) && (c.s32((far_ + 0x8u)) == mark_3)))
                                        {
                                            c.put32((reel_8 + 0xCCu), mark_3);
                                        }
                                        else
                                        {
                                            if (((c.s32(mid_2) != 6) && (c.s32(mid_2) != 7)))
                                            {
                                                c.put32((reel_8 + 0xD0u), c.s32(mid_2));
                                            }
                                            if (((c.s32((mid_2 + 0x4u)) != 6) && (c.s32((mid_2 + 0x4u)) != 7)))
                                            {
                                                c.put32((reel_8 + 0xD4u), c.s32((mid_2 + 0x4u)));
                                                c.put32((reel_8 + 0xDCu), c.s32((mid_2 + 0x4u)));
                                                c.put32((reel_8 + 0xE8u), c.s32((mid_2 + 0x4u)));
                                            }
                                            if (((c.s32((mid_2 + 0x8u)) != 6) && (c.s32((mid_2 + 0x8u)) != 7)))
                                            {
                                                c.put32((reel_8 + 0xECu), c.s32((mid_2 + 0x8u)));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    end8:;
                    }
                }
            }
            self_3 = self;
            n = 0;
            {
                if (((c.u32(((self_3 + static_cast<uint32_t>(n) * 264u) + 0x118u)) >> 1) & 1u) != 0)
                {
                    c.put32(((self_3 + static_cast<uint32_t>(n) * 264u) + 0x5Cu), 4);
                    c.put32(((self_3 + static_cast<uint32_t>(n) * 264u) + 0x60u), 0);
                    c.put32(((self_3 + static_cast<uint32_t>(n) * 264u) + 0x64u), 0);
                }
                c.call(0x1E3758u, 0x1E124Cu, {I(self_3), I16(static_cast<uint16_t>(n)), I(1), I(0)}); // Slot1_setMark
                c.call(0x2CB8A0u, 0x1E1270u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put32((self_3 + 0x54u), c.u32((self_3 + 0x54u)) | static_cast<uint32_t>((shl(32, (static_cast<uint32_t>(n) & 31u)))));
            }
        }
        else
        {
            if ((((c.s64((work + 0x1A0u)) & INT64_C(4294967296)) != 0) && (((c.u32((middle + 0xC0u)) >> 1) & 1u) != 0)))
            {
                if (((!((c.u32((self + 0x54u)) & 0x20u) != 0)) && (!((c.u32((self + 0x54u)) & 0x80u) != 0))))
                {
                    self_4 = self;
                    reel_9 = middle;
                    {
                        c.call(0x31CFE0u, 0x1E12D4u, {}); // irand
                        t2 = static_cast<uint32_t>(c.v0());
                        switch ((remainder(t2, 3u)))
                        {
                            case 0u:;
                            c.put32((reel_9 + 0xC4u), c.s32((self_4 + 0x490u)));
                            break;
                            case 1u:;
                            reel_10 = reel_9;
                            sym_6 = c.s32((self_4 + 0x490u));
                            {
                                c.put32((reel_10 + 0xC4u), sym_6);
                                c.put32((reel_10 + 0xCCu), sym_6);
                            }
                            break;
                            case 2u:;
                            reel_11 = reel_9;
                            sym_7 = c.s32((self_4 + 0x490u));
                            {
                                c.put32((reel_11 + 0xC4u), sym_7);
                                c.put32((reel_11 + 0xC8u), sym_7);
                                c.put32((reel_11 + 0xCCu), sym_7);
                            }
                            break;
                        }
                    }
                }
                else
                {
                    if (!((c.u32((self + 0x54u)) & 0x80u) != 0))
                    {
                        reel_12 = middle;
                        outer = (left + 0xF4u);
                        mark_4 = mark;
                        {
                            if (c.s32(outer) == mark_4)
                            {
                                c.put32((reel_12 + 0xC4u), mark_4);
                                c.put32((reel_12 + 0xC8u), mark_4);
                            }
                            else
                            {
                                if (c.s32((outer + 0x4u)) == mark_4)
                                {
                                    c.put32((reel_12 + 0xC8u), mark_4);
                                }
                                else
                                {
                                    if (c.s32((outer + 0x8u)) == mark_4)
                                    {
                                        c.put32((reel_12 + 0xC8u), mark_4);
                                        c.put32((reel_12 + 0xCCu), mark_4);
                                    }
                                }
                            }
                        }
                    }
                    else
                    {
                        if (!((c.u32((self + 0x54u)) & 0x20u) != 0))
                        {
                            reel_13 = middle;
                            outer_2 = (right + 0xF4u);
                            mark_5 = mark;
                            {
                                if (c.s32(outer_2) == mark_5)
                                {
                                    c.put32((reel_13 + 0xC4u), mark_5);
                                    c.put32((reel_13 + 0xC8u), mark_5);
                                }
                                else
                                {
                                    if (c.s32((outer_2 + 0x4u)) == mark_5)
                                    {
                                        c.put32((reel_13 + 0xC8u), mark_5);
                                    }
                                    else
                                    {
                                        if (c.s32((outer_2 + 0x8u)) == mark_5)
                                        {
                                            c.put32((reel_13 + 0xC8u), mark_5);
                                            c.put32((reel_13 + 0xCCu), mark_5);
                                        }
                                    }
                                }
                            }
                        }
                        else
                        {
                            reel_14 = middle;
                            left_2 = (left + 0xF4u);
                            right_2 = (right + 0xF4u);
                            mark_6 = mark;
                            {
                                if (mark_6 == 9)
                                {
                                    if ((((c.s32(left_2) != 6) && (c.s32(left_2) != 7)) && (c.s32(left_2) == c.s32(right_2))))
                                    {
                                        c.put32((reel_14 + 0xD0u), c.s32(left_2));
                                    }
                                    if ((((c.s32(left_2) != 6) && (c.s32(left_2) != 7)) && (c.s32(left_2) == c.s32((right_2 + 0x8u)))))
                                    {
                                        c.put32((reel_14 + 0xDCu), c.s32(left_2));
                                    }
                                    if ((((c.s32((left_2 + 0x4u)) != 6) && (c.s32((left_2 + 0x4u)) != 7)) && (c.s32((left_2 + 0x4u)) == c.s32((right_2 + 0x4u)))))
                                    {
                                        c.put32((reel_14 + 0xE0u), c.s32((left_2 + 0x4u)));
                                    }
                                    if ((((c.s32((left_2 + 0x8u)) != 6) && (c.s32((left_2 + 0x8u)) != 7)) && (c.s32((left_2 + 0x8u)) == c.s32(right_2))))
                                    {
                                        c.put32((reel_14 + 0xE4u), c.s32((left_2 + 0x8u)));
                                    }
                                    if ((((c.s32((left_2 + 0x8u)) != 6) && (c.s32((left_2 + 0x8u)) != 7)) && (c.s32((left_2 + 0x8u)) == c.s32((right_2 + 0x8u)))))
                                    {
                                        c.put32((reel_14 + 0xE8u), c.s32((left_2 + 0x8u)));
                                    }
                                }
                                else
                                {
                                    if (c.s32(left_2) == mark_6)
                                    {
                                        if (c.s32(right_2) == mark_6)
                                        {
                                            c.put32((reel_14 + 0xC4u), mark_6);
                                        }
                                        else
                                        {
                                            if (c.s32((right_2 + 0x8u)) == mark_6)
                                            {
                                                c.put32((reel_14 + 0xC8u), mark_6);
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (((c.s32((left_2 + 0x4u)) == mark_6) && (c.s32((right_2 + 0x4u)) == mark_6)))
                                        {
                                            c.put32((reel_14 + 0xC8u), mark_6);
                                        }
                                        else
                                        {
                                            if (c.s32((left_2 + 0x8u)) == mark_6)
                                            {
                                                if (c.s32(right_2) == mark_6)
                                                {
                                                    c.put32((reel_14 + 0xC8u), mark_6);
                                                }
                                                else
                                                {
                                                    if (c.s32((right_2 + 0x8u)) == mark_6)
                                                    {
                                                        c.put32((reel_14 + 0xCCu), mark_6);
                                                    }
                                                }
                                            }
                                            else
                                            {
                                                if (((c.s32(left_2) != 6) && (c.s32(left_2) != 7)))
                                                {
                                                    c.put32((reel_14 + 0xD0u), c.s32(left_2));
                                                    c.put32((reel_14 + 0xDCu), c.s32(left_2));
                                                }
                                                if (((c.s32((left_2 + 0x4u)) != 6) && (c.s32((left_2 + 0x4u)) != 7)))
                                                {
                                                    c.put32((reel_14 + 0xE0u), c.s32((left_2 + 0x4u)));
                                                }
                                                if (((c.s32((left_2 + 0x8u)) != 6) && (c.s32((left_2 + 0x8u)) != 7)))
                                                {
                                                    c.put32((reel_14 + 0xE4u), c.s32((left_2 + 0x8u)));
                                                    c.put32((reel_14 + 0xE8u), c.s32((left_2 + 0x8u)));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                self_5 = self;
                n_2 = 1;
                {
                    if (((c.u32(((self_5 + static_cast<uint32_t>(n_2) * 264u) + 0x118u)) >> 1) & 1u) != 0)
                    {
                        c.put32(((self_5 + static_cast<uint32_t>(n_2) * 264u) + 0x5Cu), 4);
                        c.put32(((self_5 + static_cast<uint32_t>(n_2) * 264u) + 0x60u), 0);
                        c.put32(((self_5 + static_cast<uint32_t>(n_2) * 264u) + 0x64u), 0);
                    }
                    c.call(0x1E3758u, 0x1E1710u, {I(self_5), I16(static_cast<uint16_t>(n_2)), I(1), I(0)}); // Slot1_setMark
                    c.call(0x2CB8A0u, 0x1E1734u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                    c.put32((self_5 + 0x54u), c.u32((self_5 + 0x54u)) | static_cast<uint32_t>((shl(32, (static_cast<uint32_t>(n_2) & 31u)))));
                }
            }
            else
            {
                if ((((c.s64((work + 0x1A0u)) & INT64_C(34359738368)) != 0) && (((c.u32((right + 0xC0u)) >> 1) & 1u) != 0)))
                {
                    if (((!((c.u32((self + 0x54u)) & 0x20u) != 0)) && (!((c.u32((self + 0x54u)) & 0x40u) != 0))))
                    {
                        self_6 = self;
                        reel_15 = right;
                        {
                            c.call(0x31CFE0u, 0x1E1798u, {}); // irand
                            t3 = static_cast<uint32_t>(c.v0());
                            switch ((remainder(t3, 3u)))
                            {
                                case 0u:;
                                c.put32((reel_15 + 0xC4u), c.s32((self_6 + 0x490u)));
                                break;
                                case 1u:;
                                reel_16 = reel_15;
                                sym_8 = c.s32((self_6 + 0x490u));
                                {
                                    c.put32((reel_16 + 0xC4u), sym_8);
                                    c.put32((reel_16 + 0xCCu), sym_8);
                                }
                                break;
                                case 2u:;
                                reel_17 = reel_15;
                                sym_9 = c.s32((self_6 + 0x490u));
                                {
                                    c.put32((reel_17 + 0xC4u), sym_9);
                                    c.put32((reel_17 + 0xC8u), sym_9);
                                    c.put32((reel_17 + 0xCCu), sym_9);
                                }
                                break;
                            }
                        }
                    }
                    else
                    {
                        if (!((c.u32((self + 0x54u)) & 0x20u) != 0))
                        {
                            reel_18 = right;
                            mid_3 = (middle + 0xF4u);
                            mark_7 = mark;
                            {
                                if (c.s32(mid_3) == mark_7)
                                {
                                    c.put32((reel_18 + 0xC4u), mark_7);
                                }
                                else
                                {
                                    if (c.s32((mid_3 + 0x4u)) == mark_7)
                                    {
                                        reel_19 = reel_18;
                                        sym_10 = mark_7;
                                        {
                                            c.put32((reel_19 + 0xC4u), sym_10);
                                            c.put32((reel_19 + 0xC8u), sym_10);
                                            c.put32((reel_19 + 0xCCu), sym_10);
                                        }
                                    }
                                    else
                                    {
                                        if (c.s32((mid_3 + 0x8u)) == mark_7)
                                        {
                                            c.put32((reel_18 + 0xCCu), mark_7);
                                        }
                                    }
                                }
                            }
                        }
                        else
                        {
                            if (!((c.u32((self + 0x54u)) & 0x40u) != 0))
                            {
                                if (c.s32((left + 0xF4u)) == mark)
                                {
                                    reel_20 = right;
                                    sym_11 = mark;
                                    {
                                        c.put32((reel_20 + 0xC4u), sym_11);
                                        c.put32((reel_20 + 0xCCu), sym_11);
                                    }
                                }
                                else
                                {
                                    if (c.s32((left + 0xF8u)) == mark)
                                    {
                                        reel_21 = right;
                                        sym_12 = mark;
                                        {
                                            c.put32((reel_21 + 0xC4u), sym_12);
                                            c.put32((reel_21 + 0xC8u), sym_12);
                                            c.put32((reel_21 + 0xCCu), sym_12);
                                        }
                                    }
                                    else
                                    {
                                        if (c.s32((left + 0xFCu)) == mark)
                                        {
                                            reel_22 = right;
                                            sym_13 = mark;
                                            {
                                                c.put32((reel_22 + 0xC4u), sym_13);
                                                c.put32((reel_22 + 0xCCu), sym_13);
                                            }
                                        }
                                    }
                                }
                            }
                            else
                            {
                                reel_23 = right;
                                mid_4 = (middle + 0xF4u);
                                far__2 = (left + 0xF4u);
                                mark_8 = mark;
                                {
                                    if (mark_8 == 9)
                                    {
                                        if ((((c.s32(mid_4) != 6) && (c.s32(mid_4) != 7)) && (c.s32(mid_4) == c.s32(far__2))))
                                        {
                                            c.put32((reel_23 + 0xD0u), c.s32(mid_4));
                                        }
                                        if ((((c.s32((mid_4 + 0x4u)) != 6) && (c.s32((mid_4 + 0x4u)) != 7)) && (c.s32((mid_4 + 0x4u)) == c.s32((far__2 + 0x8u)))))
                                        {
                                            c.put32((reel_23 + 0xD4u), c.s32((mid_4 + 0x4u)));
                                        }
                                        if ((((c.s32((mid_4 + 0x4u)) != 6) && (c.s32((mid_4 + 0x4u)) != 7)) && (c.s32((mid_4 + 0x4u)) == c.s32((far__2 + 0x4u)))))
                                        {
                                            c.put32((reel_23 + 0xDCu), c.s32((mid_4 + 0x4u)));
                                        }
                                        if ((((c.s32((mid_4 + 0x8u)) != 6) && (c.s32((mid_4 + 0x8u)) != 7)) && (c.s32((mid_4 + 0x8u)) == c.s32((far__2 + 0x8u)))))
                                        {
                                            c.put32((reel_23 + 0xE8u), c.s32((mid_4 + 0x8u)));
                                        }
                                        if ((((c.s32((mid_4 + 0x4u)) != 6) && (c.s32((mid_4 + 0x4u)) != 7)) && (c.s32((mid_4 + 0x4u)) == c.s32(far__2))))
                                        {
                                            c.put32((reel_23 + 0xECu), c.s32((mid_4 + 0x4u)));
                                        }
                                    }
                                    else
                                    {
                                        if (((c.s32(mid_4) == mark_8) && (c.s32(far__2) == mark_8)))
                                        {
                                            c.put32((reel_23 + 0xC4u), mark_8);
                                        }
                                        else
                                        {
                                            if (c.s32((mid_4 + 0x4u)) == mark_8)
                                            {
                                                if (c.s32(far__2) == mark_8)
                                                {
                                                    c.put32((reel_23 + 0xCCu), mark_8);
                                                }
                                                else
                                                {
                                                    if (c.s32((far__2 + 0x4u)) == mark_8)
                                                    {
                                                        c.put32((reel_23 + 0xC8u), mark_8);
                                                    }
                                                    else
                                                    {
                                                        if (c.s32((far__2 + 0x8u)) == mark_8)
                                                        {
                                                            c.put32((reel_23 + 0xC4u), mark_8);
                                                            c.loop();
                                                            goto end25;
                                                        }
                                                        else
                                                        {
                                                            if (((c.s32(mid_4) != 6) && (c.s32(mid_4) != 7)))
                                                            {
                                                                c.put32((reel_23 + 0xD0u), c.s32(mid_4));
                                                            }
                                                            if (((c.s32((mid_4 + 0x8u)) != 6) && (c.s32((mid_4 + 0x8u)) != 7)))
                                                            {
                                                                c.put32((reel_23 + 0xE8u), c.s32((mid_4 + 0x8u)));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            else
                                            {
                                                if (((c.s32((mid_4 + 0x8u)) == mark_8) && (c.s32((far__2 + 0x8u)) == mark_8)))
                                                {
                                                    c.put32((reel_23 + 0xCCu), mark_8);
                                                }
                                                else
                                                {
                                                    if (((c.s32(mid_4) != 6) && (c.s32(mid_4) != 7)))
                                                    {
                                                        c.put32((reel_23 + 0xD0u), c.s32(mid_4));
                                                    }
                                                    if (((c.s32((mid_4 + 0x4u)) != 6) && (c.s32((mid_4 + 0x4u)) != 7)))
                                                    {
                                                        c.put32((reel_23 + 0xD4u), c.s32((mid_4 + 0x4u)));
                                                        c.put32((reel_23 + 0xDCu), c.s32((mid_4 + 0x4u)));
                                                        c.put32((reel_23 + 0xE8u), c.s32((mid_4 + 0x4u)));
                                                    }
                                                    if (((c.s32((mid_4 + 0x8u)) != 6) && (c.s32((mid_4 + 0x8u)) != 7)))
                                                    {
                                                        c.put32((reel_23 + 0xECu), c.s32((mid_4 + 0x8u)));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            end25:;
                            }
                        }
                    }
                    self_7 = self;
                    n_3 = 2;
                    {
                        if (((c.u32(((self_7 + static_cast<uint32_t>(n_3) * 264u) + 0x118u)) >> 1) & 1u) != 0)
                        {
                            c.put32(((self_7 + static_cast<uint32_t>(n_3) * 264u) + 0x5Cu), 4);
                            c.put32(((self_7 + static_cast<uint32_t>(n_3) * 264u) + 0x60u), 0);
                            c.put32(((self_7 + static_cast<uint32_t>(n_3) * 264u) + 0x64u), 0);
                        }
                        c.call(0x1E3758u, 0x1E1C28u, {I(self_7), I16(static_cast<uint16_t>(n_3)), I(1), I(0)}); // Slot1_setMark
                        c.call(0x2CB8A0u, 0x1E1C4Cu, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                        c.put32((self_7 + 0x54u), c.u32((self_7 + 0x54u)) | static_cast<uint32_t>((shl(32, (static_cast<uint32_t>(n_3) & 31u)))));
                    }
                }
            }
        }
        if ((((((c.u32((left + 0xC0u)) >> 2) & 1u) != 0) && (((c.u32((middle + 0xC0u)) >> 2) & 1u) != 0)) && (((c.u32((right + 0xC0u)) >> 2) & 1u) != 0)))
        {
            c.call(0x2CBBA0u, 0x1E1CA0u, {I(0x5FEE00u), I(c.s32((self + 0x4C4u)))}); // cSnd_SeStop
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        c.put32((self + 0x4u), 3);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001abd40.c

// func_001E1CD0
template <class Env>
bool f1E1CD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t i{};
    int16_t off{};
    uint32_t fn{};
    a0 = static_cast<int32_t>(c.arg(0));
    i = c.s32(static_cast<uint32_t>((add(a0, 8))));
    off = c.s16((0x3BE0D8u + static_cast<uint32_t>((mul(i, 8)))));
    fn = c.u32(((0x3BE0D8u + static_cast<uint32_t>((mul(i, 8)))) + 0x4u));
    c.callAt(fn, 0x1E1D00u, {I((add(a0, static_cast<int32_t>(off))))});
done:
    return c.leave();
}

// ---- ours/1E1D10.c

// func_001E1D10
template <class Env>
bool f1E1D10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once4{};
    [[maybe_unused]] uint32_t once6{};
    [[maybe_unused]] uint32_t once8{};
    o = static_cast<uint32_t>(c.arg(0));
    c.copy(sp, 0x42B758u, 0x6Cu);
    goto L1_dispatch;
    L2_found0:;
    c.put32((o + 0x8u), (add(i, 1)));
    c.put32((o + 0xCu), 0);
    c.put32((o + 0x494u), 3);
    c.put32((o + 0x4u), 3);
    goto done;
    L3_found1:;
    c.put32((o + 0x494u), 4);
    c.put32((o + 0x4u), 3);
    c.put32((o + 0x8u), (add(i, 1)));
    c.put32((o + 0xCu), 0);
    goto done;
    L4_found2:;
    c.put32((o + 0x8u), (add(i, 1)));
    c.put32((o + 0xCu), 0);
    c.put32((o + 0x494u), 0);
    c.put32((o + 0x4u), 3);
    goto done;
    L5_found3:;
    c.put32((o + 0x494u), 2);
    c.put32((o + 0x4u), 3);
    c.put32((o + 0x8u), (add(i, 1)));
    c.put32((o + 0xCu), 0);
    goto done;
    L6_found4:;
    c.put32((o + 0x494u), 1);
    c.put32((o + 0x4u), 3);
    c.put32((o + 0x8u), (add(i, 1)));
    c.put32((o + 0xCu), 0);
    goto done;
    L1_dispatch:;
    switch (static_cast<int32_t>(c.u16((o + 0x48Eu))))
    {
        case 3:;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if ((((c.s32((o + 0x100u)) == c.s32((sp + static_cast<uint32_t>(i) * 12u))) && (c.s32((o + 0x20Cu)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x4u)))) && (c.s32((o + 0x318u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x8u)))))
                {
                    c.loop();
                    goto L2_found0;
                }
            }
            i = add(i, 1);
        }
        i = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                if ((((c.s32((o + 0x108u)) == c.s32((sp + static_cast<uint32_t>(i) * 12u))) && (c.s32((o + 0x20Cu)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x4u)))) && (c.s32((o + 0x310u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x8u)))))
                {
                    c.loop();
                    goto L3_found1;
                }
            }
            i = add(i, 1);
        }
        case 2:;
        i = 0;
        once4 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once4 != 0u) c.loop();
            once4 = 1u;
            {
                if ((((c.s32((o + 0x100u)) == c.s32((sp + static_cast<uint32_t>(i) * 12u))) && (c.s32((o + 0x208u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x4u)))) && (c.s32((o + 0x310u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x8u)))))
                {
                    c.loop();
                    goto L4_found2;
                }
            }
            i = add(i, 1);
        }
        i = 0;
        once6 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once6 != 0u) c.loop();
            once6 = 1u;
            {
                if ((((c.s32((o + 0x108u)) == c.s32((sp + static_cast<uint32_t>(i) * 12u))) && (c.s32((o + 0x210u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x4u)))) && (c.s32((o + 0x318u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x8u)))))
                {
                    c.loop();
                    goto L5_found3;
                }
            }
            i = add(i, 1);
        }
        case 1:;
        i = 0;
        once8 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once8 != 0u) c.loop();
            once8 = 1u;
            {
                if ((((c.s32((o + 0x104u)) == c.s32((sp + static_cast<uint32_t>(i) * 12u))) && (c.s32((o + 0x20Cu)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x4u)))) && (c.s32((o + 0x314u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x8u)))))
                {
                    c.loop();
                    goto L6_found4;
                }
            }
            i = add(i, 1);
        }
    }
    c.put32((o + 0x494u), (-1));
    c.put32((o + 0x4u), 3);
    c.put32((o + 0x8u), 10);
    c.put32((o + 0xCu), 0);
done:
    return c.leave();
}

// ---- src/cod/001e2008.c

// Slot1_payoutLine1
template <class Env>
bool f1E2008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9);
        c.call(0x306528u, 0x1E2088u, {I(1), I(1), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E4200u, 0x1E209Cu, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(1), I(1)}); // Slot1_selectMark
        c.call(0x1E3928u, 0x1E20ACu, {I(self), I(1), I(1)}); // Slot1_setMarkLayersAt464
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) == 0)
        {
            break;
        }
        c.call(0x2D1610u, 0x1E20FCu, {I(0x5FEE00u), I(50), I(0), I(0)}); // cSnd_BgmEventStart
        c.put32((self + 0x28u), 100);
        c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3CCu)), 100)));
        c.putQuad(sp, vf0);
        c.call(0x1E8E48u, 0x1E2130u, {I((self + 0x58u)), I(sp)}); // func_001E8E48
        c.call(0x2CB968u, 0x1E214Cu, {I(0x5FEE00u), I(2), I16(2), I(sp), I(0u), I(0)}); // cSnd_SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x4C8u), t1);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 2:;
        t3 = c.s32((self + 0x2Cu)) == 0;
        if (t3 == 0)
        {
            c.call(0x1FA8E0u, 0x1E2178u, {I(0x569B70u)}); // cCoreSave_isGoldFull
            t2 = static_cast<int32_t>(c.v0());
            t3 = t2 != 0;
        }
        if (((t3 != 0) || ((c.s64(0x747650u) & INT64_C(64424509440)) != INT64_C(0))))
        {
            c.call(0x2CBBA0u, 0x1E21ACu, {I(0x5FEE00u), I(c.s32((self + 0x4C8u)))}); // cSnd_SeStop
            c.call(0x1FA750u, 0x1E21C8u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I(0)}); // cCoreSave_addGold
            c.call(0x1E4200u, 0x1E21DCu, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(0), I(0)}); // Slot1_selectMark
            c.call(0x1E3928u, 0x1E21ECu, {I(self), I(0), I(0)}); // Slot1_setMarkLayersAt464
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
            break;
        }
        c.call(0x1FA750u, 0x1E2208u, {I(0x569B70u), I(c.s32((self + 0x28u))), I(0)}); // cCoreSave_addGold
        c.put32((self + 0x2Cu), (sub(c.s32((self + 0x2Cu)), 1)));
        break;
        case 3:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e2240.c

// func_001E2240
template <class Env>
bool f1E2240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t done_{};
    int32_t t{};
    uint32_t save{};
    int32_t f{};
    int32_t t1{};
    int32_t t2{};
    int32_t done__2{};
    int32_t t_2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    switch (c.s32((s1 + 0xCu)))
    {
        case 0:;
        c.put32((s1 + 0x490u), 9);
        c.put32((s1 + 0x10u), 120);
        c.put32((s1 + 0xCu), (add(c.s32((s1 + 0xCu)), 1)));
        break;
        case 1:;
        c.call(0x306528u, 0x1E22BCu, {I(1), I(2), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E4200u, 0x1E22D0u, {I(s1), I(static_cast<uint32_t>(c.u16((s1 + 0x494u)))), I(1), I(1)}); // Slot1_selectMark
        c.call(0x1E3C08u, 0x1E22E0u, {I(s1), I(1), I(1)}); // Slot1_setMarkLayers
        c.call(0x2D1610u, 0x1E22F8u, {I(0x5FEE00u), I(50), I(0), I(0)}); // cSnd_BgmEventStart
        c.put32((s1 + 0xCu), (add(c.s32((s1 + 0xCu)), 1)));
        break;
        case 2:;
        t = c.s32((s1 + 0x10u));
        if (t != 0)
        {
            c.put32((s1 + 0x10u), (sub(t, 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if (static_cast<int32_t>(static_cast<uint8_t>(done_)) == 0)
        {
            break;
        }
        save = c.u32(0x569B70u);
        f = static_cast<int32_t>(c.u32((save + 0x14u)));
        if ((f & 0x8000000) == 0)
        {
            c.put32((save + 0x14u), static_cast<uint32_t>((f | 0x8000000)));
            c.call(0x1E7908u, 0x1E235Cu, {I((s1 + 0x4D0u)), I(0x1001), I(1)}); // UiPanel_setMessAndShow
            c.put32((s1 + 0xCu), (add(c.s32((s1 + 0xCu)), 1)));
        }
        else
        {
            c.put32((s1 + 0xCu), 4);
        }
        c.call(0x1FC3E8u, 0x1E2378u, {I(0x569B70u), I(1)}); // cCoreSave_addCasinoTicket
        c.call(0x1FC3D0u, 0x1E2380u, {I(0x569B70u)}); // cCoreSave_getCasinoTicketNum
        t1 = static_cast<int32_t>(c.v0());
        c.put32((c.u32(0x3BD6E8u) + 0x1A10u), static_cast<int32_t>(static_cast<int16_t>(t1)));
        c.call(0x1E4200u, 0x1E23A8u, {I(s1), I(static_cast<uint32_t>(c.u16((s1 + 0x494u)))), I(0), I(0)}); // Slot1_selectMark
        c.call(0x1E3C08u, 0x1E23B8u, {I(s1), I(0), I(0)}); // Slot1_setMarkLayers
        break;
        case 3:;
        if ((c.s64(0x747640u) & INT64_C(64424509440)) != INT64_C(0))
        {
            c.put32((s1 + 0x10u), 30);
            c.call(0x1E7908u, 0x1E246Cu, {I((s1 + 0x4D0u)), I(0x1001), I(0)}); // UiPanel_setMessAndShow
            c.put32((s1 + 0xCu), (add(c.s32((s1 + 0xCu)), 1)));
        }
        break;
        case 4:;
        c.call(0x1FC3D0u, 0x1E23F8u, {I(0x569B70u)}); // cCoreSave_getCasinoTicketNum
        t2 = static_cast<int32_t>(c.v0());
        if (t2 >= 9)
        {
            t_2 = c.s32((s1 + 0x10u));
            if (t_2 != 0)
            {
                c.put32((s1 + 0x10u), (sub(t_2, 1)));
                done__2 = 0;
            }
            else
            {
                done__2 = 1;
            }
            if (static_cast<int32_t>(static_cast<uint8_t>(done__2)) == 0)
            {
                break;
            }
            c.call(0x1E7908u, 0x1E246Cu, {I((s1 + 0x4D0u)), I(0x1003), I(1)}); // UiPanel_setMessAndShow
            c.put32((s1 + 0xCu), (add(c.s32((s1 + 0xCu)), 1)));
        }
        else
        {
            c.put32((s1 + 0xCu), 6);
        }
        break;
        case 5:;
        if ((c.s64(0x747640u) & INT64_C(64424509440)) != INT64_C(0))
        {
            c.call(0x1E7908u, 0x1E246Cu, {I((s1 + 0x4D0u)), I(0x1003), I(0)}); // UiPanel_setMessAndShow
            c.put32((s1 + 0xCu), (add(c.s32((s1 + 0xCu)), 1)));
        }
        break;
        case 6:;
        c.put32((s1 + 0x4u), 0);
        c.put32((s1 + 0x8u), 0);
        c.put32((s1 + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e2008.c

// Slot1_payoutLine2
template <class Env>
bool f1E24A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9);
        c.call(0x306528u, 0x1E2520u, {I(1), I(2), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E4200u, 0x1E2534u, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(1), I(1)}); // Slot1_selectMark
        c.call(0x1E3A98u, 0x1E2544u, {I(self), I(1), I(1)}); // Slot1_setMarkLayersAt46C
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) == 0)
        {
            break;
        }
        c.call(0x2D1610u, 0x1E2594u, {I(0x5FEE00u), I(51), I(0), I(0)}); // cSnd_BgmEventStart
        c.put32((self + 0x28u), 100);
        c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3D0u)), 100)));
        c.putQuad(sp, vf0);
        c.call(0x1E8E48u, 0x1E25C8u, {I((self + 0x58u)), I(sp)}); // func_001E8E48
        c.call(0x2CB968u, 0x1E25E4u, {I(0x5FEE00u), I(2), I16(2), I(sp), I(0u), I(0)}); // cSnd_SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x4C8u), t1);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 2:;
        t3 = c.s32((self + 0x2Cu)) == 0;
        if (t3 == 0)
        {
            c.call(0x1FA8E0u, 0x1E2610u, {I(0x569B70u)}); // cCoreSave_isGoldFull
            t2 = static_cast<int32_t>(c.v0());
            t3 = t2 != 0;
        }
        if (((t3 != 0) || ((c.s64(0x747650u) & INT64_C(64424509440)) != INT64_C(0))))
        {
            c.call(0x2CBBA0u, 0x1E2644u, {I(0x5FEE00u), I(c.s32((self + 0x4C8u)))}); // cSnd_SeStop
            c.call(0x1FA750u, 0x1E2660u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I(0)}); // cCoreSave_addGold
            c.call(0x1E4200u, 0x1E2674u, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(0), I(0)}); // Slot1_selectMark
            c.call(0x1E3A98u, 0x1E2684u, {I(self), I(0), I(0)}); // Slot1_setMarkLayersAt46C
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
            break;
        }
        c.call(0x1FA750u, 0x1E26A0u, {I(0x569B70u), I(c.s32((self + 0x28u))), I(0)}); // cCoreSave_addGold
        c.put32((self + 0x2Cu), (sub(c.s32((self + 0x2Cu)), 1)));
        break;
        case 3:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0018f488.c

// Slot1_payoutLine3
template <class Env>
bool f1E26D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9);
        c.call(0x1E4200u, 0x1E2748u, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(1), I(1)}); // Slot1_selectMark
        c.call(0x1E3D78u, 0x1E2758u, {I(self), I(1), I(1)}); // func_001E3D78
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) == 0)
        {
            break;
        }
        c.put32((self + 0x28u), 10);
        c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3D4u)), 10)));
        c.putQuad(sp, vf0);
        c.call(0x1E8E48u, 0x1E27C0u, {I((self + 0x58u)), I(sp)}); // func_001E8E48
        c.call(0x2CB968u, 0x1E27E0u, {I(0x5FEE00u), I(2), I16(2), I(sp), I(0u), I(0)}); // cSnd_SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x4C8u), t1);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 2:;
        t3 = c.s32((self + 0x2Cu)) == 0;
        if (t3 == 0)
        {
            c.call(0x1FA8E0u, 0x1E280Cu, {I(0x569B70u)}); // cCoreSave_isGoldFull
            t2 = static_cast<int32_t>(c.v0());
            t3 = t2 != 0;
        }
        if (((t3 != 0) || ((c.s64(0x747650u) & INT64_C(64424509440)) != INT64_C(0))))
        {
            c.call(0x2CBBA0u, 0x1E2840u, {I(0x5FEE00u), I(c.s32((self + 0x4C8u)))}); // cSnd_SeStop
            c.call(0x1FA750u, 0x1E285Cu, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I(0)}); // cCoreSave_addGold
            c.call(0x1E4200u, 0x1E2870u, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(0), I(0)}); // Slot1_selectMark
            c.call(0x1E3D78u, 0x1E2880u, {I(self), I(0), I(0)}); // func_001E3D78
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
            break;
        }
        c.call(0x1FA750u, 0x1E289Cu, {I(0x569B70u), I(c.s32((self + 0x28u))), I(0)}); // cCoreSave_addGold
        c.put32((self + 0x2Cu), (sub(c.s32((self + 0x2Cu)), 1)));
        break;
        case 3:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e2008.c

// Slot1_payoutLine4
template <class Env>
bool f1E28D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9);
        c.call(0x1E4200u, 0x1E2940u, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(1), I(1)}); // Slot1_selectMark
        c.call(0x1E3D78u, 0x1E2950u, {I(self), I(1), I(1)}); // func_001E3D78
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) == 0)
        {
            break;
        }
        c.put32((self + 0x28u), 10);
        c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3D8u)), 10)));
        c.putQuad(sp, vf0);
        c.call(0x1E8E48u, 0x1E29B8u, {I((self + 0x58u)), I(sp)}); // func_001E8E48
        c.call(0x2CB968u, 0x1E29D8u, {I(0x5FEE00u), I(2), I16(2), I(sp), I(0u), I(0)}); // cSnd_SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x4C8u), t1);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 2:;
        t3 = c.s32((self + 0x2Cu)) == 0;
        if (t3 == 0)
        {
            c.call(0x1FA8E0u, 0x1E2A04u, {I(0x569B70u)}); // cCoreSave_isGoldFull
            t2 = static_cast<int32_t>(c.v0());
            t3 = t2 != 0;
        }
        if (((t3 != 0) || ((c.s64(0x747650u) & INT64_C(64424509440)) != INT64_C(0))))
        {
            c.call(0x2CBBA0u, 0x1E2A38u, {I(0x5FEE00u), I(c.s32((self + 0x4C8u)))}); // cSnd_SeStop
            c.call(0x1FA750u, 0x1E2A54u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I(0)}); // cCoreSave_addGold
            c.call(0x1E4200u, 0x1E2A68u, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(0), I(0)}); // Slot1_selectMark
            c.call(0x1E3D78u, 0x1E2A78u, {I(self), I(0), I(0)}); // func_001E3D78
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
            break;
        }
        c.call(0x1FA750u, 0x1E2A94u, {I(0x569B70u), I(c.s32((self + 0x28u))), I(0)}); // cCoreSave_addGold
        c.put32((self + 0x2Cu), (sub(c.s32((self + 0x2Cu)), 1)));
        break;
        case 3:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// Slot1_payoutLine5
template <class Env>
bool f1E2AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9);
        c.call(0x1E4200u, 0x1E2B38u, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(1), I(1)}); // Slot1_selectMark
        c.call(0x1E3D78u, 0x1E2B48u, {I(self), I(1), I(1)}); // func_001E3D78
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) == 0)
        {
            break;
        }
        c.put32((self + 0x28u), 10);
        c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3DCu)), 10)));
        c.putQuad(sp, vf0);
        c.call(0x1E8E48u, 0x1E2BB0u, {I((self + 0x58u)), I(sp)}); // func_001E8E48
        c.call(0x2CB968u, 0x1E2BD0u, {I(0x5FEE00u), I(2), I16(2), I(sp), I(0u), I(0)}); // cSnd_SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x4C8u), t1);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 2:;
        t3 = c.s32((self + 0x2Cu)) == 0;
        if (t3 == 0)
        {
            c.call(0x1FA8E0u, 0x1E2BFCu, {I(0x569B70u)}); // cCoreSave_isGoldFull
            t2 = static_cast<int32_t>(c.v0());
            t3 = t2 != 0;
        }
        if (((t3 != 0) || ((c.s64(0x747650u) & INT64_C(64424509440)) != INT64_C(0))))
        {
            c.call(0x2CBBA0u, 0x1E2C30u, {I(0x5FEE00u), I(c.s32((self + 0x4C8u)))}); // cSnd_SeStop
            c.call(0x1FA750u, 0x1E2C4Cu, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I(0)}); // cCoreSave_addGold
            c.call(0x1E4200u, 0x1E2C60u, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(0), I(0)}); // Slot1_selectMark
            c.call(0x1E3D78u, 0x1E2C70u, {I(self), I(0), I(0)}); // func_001E3D78
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
            break;
        }
        c.call(0x1FA750u, 0x1E2C8Cu, {I(0x569B70u), I(c.s32((self + 0x28u))), I(0)}); // cCoreSave_addGold
        c.put32((self + 0x2Cu), (sub(c.s32((self + 0x2Cu)), 1)));
        break;
        case 3:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// Slot1_payoutLine6
template <class Env>
bool f1E2CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9);
        c.call(0x1E4200u, 0x1E2D30u, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(1), I(1)}); // Slot1_selectMark
        c.call(0x1E3D78u, 0x1E2D40u, {I(self), I(1), I(1)}); // func_001E3D78
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) == 0)
        {
            break;
        }
        c.put32((self + 0x28u), 10);
        c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3E0u)), 10)));
        c.putQuad(sp, vf0);
        c.call(0x1E8E48u, 0x1E2DA8u, {I((self + 0x58u)), I(sp)}); // func_001E8E48
        c.call(0x2CB968u, 0x1E2DC8u, {I(0x5FEE00u), I(2), I16(2), I(sp), I(0u), I(0)}); // cSnd_SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x4C8u), t1);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 2:;
        t3 = c.s32((self + 0x2Cu)) == 0;
        if (t3 == 0)
        {
            c.call(0x1FA8E0u, 0x1E2DF4u, {I(0x569B70u)}); // cCoreSave_isGoldFull
            t2 = static_cast<int32_t>(c.v0());
            t3 = t2 != 0;
        }
        if (((t3 != 0) || ((c.s64(0x747650u) & INT64_C(64424509440)) != INT64_C(0))))
        {
            c.call(0x2CBBA0u, 0x1E2E28u, {I(0x5FEE00u), I(c.s32((self + 0x4C8u)))}); // cSnd_SeStop
            c.call(0x1FA750u, 0x1E2E44u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I(0)}); // cCoreSave_addGold
            c.call(0x1E4200u, 0x1E2E58u, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(0), I(0)}); // Slot1_selectMark
            c.call(0x1E3D78u, 0x1E2E68u, {I(self), I(0), I(0)}); // func_001E3D78
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
            break;
        }
        c.call(0x1FA750u, 0x1E2E84u, {I(0x569B70u), I(c.s32((self + 0x28u))), I(0)}); // cCoreSave_addGold
        c.put32((self + 0x2Cu), (sub(c.s32((self + 0x2Cu)), 1)));
        break;
        case 3:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e2eb8.c

// func_001E2EB8
template <class Env>
bool f1E2EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t v{};
    int32_t done_{};
    a0 = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((a0 + 0xCu)))
    {
        case 0:;
        v = static_cast<int64_t>(c.u32((a0 + 0x54u)));
        c.put16((a0 + 0x4C2u), 10);
        if (((v >> 8) & INT64_C(1)) == INT64_C(0))
        {
            c.call(0x1E4520u, 0x1E2F28u, {I(a0), I(1)}); // LayerScreen_hideLayers
            c.put32((a0 + 0x54u), c.s32((a0 + 0x54u)) | 256);
        }
        c.put32((a0 + 0xCu), add(c.s32((a0 + 0xCu)), 1));
        break;
        case 1:;
        c.call(0x1E4200u, 0x1E2F4Cu, {I(a0), I(static_cast<uint32_t>(c.u16((a0 + 0x494u)))), I(1), I(1)}); // Slot1_selectMark
        c.call(0x1E4438u, 0x1E2F5Cu, {I(a0), I(0), I(1)}); // MarkObj_setMarkFlag
        c.put32((a0 + 0x10u), 120);
        c.put32((a0 + 0xCu), add(c.s32((a0 + 0xCu)), 1));
        break;
        case 2:;
        if (c.s32((a0 + 0x10u)) != 0)
        {
            c.put32((a0 + 0x10u), sub(c.s32((a0 + 0x10u)), 1));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) != 0)
        {
            c.call(0x1E4200u, 0x1E2FA4u, {I(a0), I(static_cast<uint32_t>(c.u16((a0 + 0x494u)))), I(0), I(0)}); // Slot1_selectMark
            c.put32((a0 + 0xCu), add(c.s32((a0 + 0xCu)), 1));
        }
        break;
        case 3:;
        c.put32((a0 + 0x4u), 0);
        c.put32((a0 + 0x8u), 0);
        c.put32((a0 + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0013d698.c

// Slot1_introStage
template <class Env>
bool f1E2FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9);
        c.put16((self + 0x4C2u), 0);
        c.put32((self + 0x54u), (c.s32((self + 0x54u)) & (-257)));
        c.call(0x1E4520u, 0x1E3044u, {I(self), I(0)}); // LayerScreen_hideLayers
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        c.call(0x1E4200u, 0x1E3060u, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(1), I(1)}); // Slot1_selectMark
        c.call(0x1E3E40u, 0x1E3074u, {I(self), I16(c.u16((self + 0x494u))), I(1), I(1)}); // func_001E3E40
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 2:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) != 0)
        {
            c.call(0x1E3928u, 0x1E30B8u, {I(self), I(0), I(0)}); // Slot1_setMarkLayersAt464
            c.call(0x1E3A98u, 0x1E30C8u, {I(self), I(0), I(0)}); // Slot1_setMarkLayersAt46C
            c.call(0x1E3C08u, 0x1E30D8u, {I(self), I(0), I(0)}); // Slot1_setMarkLayers
            c.call(0x1E4200u, 0x1E30ECu, {I(self), I(static_cast<uint32_t>(c.u16((self + 0x494u)))), I(0), I(0)}); // Slot1_selectMark
            c.call(0x1E3E40u, 0x1E3100u, {I(self), I16(c.u16((self + 0x494u))), I(0), I(0)}); // func_001E3E40
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        }
        break;
        case 3:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001def48.c

// Slot2Part_stepWait
template <class Env>
bool f1E3128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        if (static_cast<int32_t>(c.u16((self + 0x4C2u))) != 0)
        {
            c.put16((self + 0x4C2u), static_cast<uint16_t>(c.u16((self + 0x4C2u)) - 1));
            if (static_cast<int32_t>(c.u16((self + 0x4C2u))) == 0)
            {
                c.put32((self + 0x54u), c.s32((self + 0x54u)) & (-257));
                c.call(0x1E4520u, 0x1E3188u, {I(self), I(0)}); // LayerScreen_hideLayers
            }
        }
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0013e380.c

// Slot1_endGameStep
template <class Env>
bool f1E31B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.call(0x143A90u, 0x1E31ECu, {I((c.u32(0x3BD6E8u) + 0x1AE0u))}); // func_00143A90
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        c.put32((self + 0x54u), c.u32((self + 0x54u)) | 1u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e3218.c

// Slot1_SetSlotLayer
template <class Env>
bool f1E3218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    dst = dst + (static_cast<uint32_t>(256) * 4u);
    i = 34;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = dst;
            dst = t1 + 4u;
            t2 = src;
            src = t2 + 4u;
            c.put32(t1, c.s32(t2));
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0012bfb8.c

// Scroll_showLayerBySelector
template <class Env>
bool f1E3240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t sel{};
    self = static_cast<uint32_t>(c.arg(0));
    sel = static_cast<int32_t>(c.arg(1));
    c.call(0x1E3298u, 0x1E325Cu, {I(self)}); // Slot1_hideBankLayerIds
    if (sel != 0)
    {
        c.call(0x2DB2B0u, 0x1E3270u, {I(c.s32((self + 0x400u))), I(1)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E3280u, {I(c.s32((self + 0x404u))), I(1)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/0017b8f0.c

// Slot1_hideBankLayerIds
template <class Env>
bool f1E3298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = (self + 0x400u);
    i = 34;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = id;
            id = t1 + 4u;
            c.call(0x2DB2B0u, 0x1E32C8u, {I(c.s32(t1)), I(0)}); // displayScrollLayer
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001dee20.c

// func_001E32E8
template <class Env>
bool f1E32E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t a0{};
    uint32_t dst1{};
    uint32_t dst2{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a0 = static_cast<int32_t>(self);
    c.call(0x138EB8u, 0x1E3320u, {I(0x463050u), I(0)}); // cCamManager_setSubScrCamera
    c.put32(static_cast<uint32_t>((add(a0, 1176))), static_cast<int32_t>(0x463CE0u));
    dst1 = 0x463EF0u;
    if (a1 != dst1)
    {
        c.putF(dst1, c.f32(a1));
        c.putF((dst1 + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((dst1 + 0x8u), c.f32((a1 + 0x8u)));
    }
    dst2 = static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(a0, 1176)))), 512)));
    if (dst2 != a2)
    {
        c.putF(dst2, c.f32(a2));
        c.putF((dst2 + 0x4u), c.f32((a2 + 0x4u)));
        c.putF((dst2 + 0x8u), c.f32((a2 + 0x8u)));
    }
done:
    return c.leave();
}

// func_001E3388
template <class Env>
bool f1E3388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138D40u, 0x1E33A0u, {I(0x463050u), I8(0u)}); // cCamManager_setPlCamera
done:
    return c.leave();
}

// ---- src/cod/001e33b0.c

// func_001E33B0
template <class Env>
bool f1E33B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t t1{};
    int16_t t2{};
    uint32_t w{};
    int32_t b{};
    uint8_t t3{};
    uint32_t w_2{};
    int32_t b_2{};
    uint32_t w_3{};
    int32_t b_3{};
    int16_t t4{};
    int16_t t5{};
    int32_t glyphH{};
    uint32_t w_4{};
    int32_t b_4{};
    uint8_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s64(0x747650u) & INT64_C(299067179532288)) != 0)
    {
        t1 = static_cast<int16_t>(c.s16((self + 0xB50u)) - 1);
        c.put16((self + 0xB50u), t1);
        if (static_cast<int32_t>(t1) < 0)
        {
            c.put16((self + 0xB50u), 1);
        }
    }
    else
    {
        if ((c.s64(0x747650u) & INT64_C(598134359064576)) != 0)
        {
            t2 = static_cast<int16_t>(c.s16((self + 0xB50u)) + 1);
            c.put16((self + 0xB50u), t2);
            if (static_cast<int32_t>(t2) >= 2)
            {
                c.put16((self + 0xB50u), 0);
            }
        }
    }
    switch (static_cast<int32_t>(c.s16((self + 0xB50u))))
    {
        case 0:;
        if ((c.s64(0x747650u) & INT64_C(3588806154387456)) != 0)
        {
            w = (self + 0x54u);
            b = 4;
            {
                if (static_cast<uint32_t>(b) >= 0x20u)
                {
                    t3 = 0u;
                    goto end1;
                }
                t3 = static_cast<uint8_t>(((static_cast<int64_t>(static_cast<uint32_t>(c.s32(w))) >> (static_cast<uint32_t>(b) & 63u)) & INT64_C(1)));
                goto end1;
            }
        end1:;
            if (t3 != 0)
            {
                w_2 = (self + 0x54u);
                b_2 = 4;
                {
                    if (static_cast<uint32_t>(b_2) < 0x20u)
                    {
                        c.put32(w_2, c.s32(w_2) & (~static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_2) & 63u))))));
                    }
                }
            }
            else
            {
                w_3 = (self + 0x54u);
                b_3 = 4;
                {
                    if (static_cast<uint32_t>(b_3) < 0x20u)
                    {
                        c.put32(w_3, c.s32(w_3) | static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_3) & 63u)))));
                    }
                }
            }
        }
        break;
        case 1:;
        if ((c.s64(0x747650u) & INT64_C(1196268785238016)) != 0)
        {
            t4 = static_cast<int16_t>(c.s16((self + 0xB52u)) - 1);
            c.put16((self + 0xB52u), t4);
            if (static_cast<int32_t>(t4) < 0)
            {
                c.put16((self + 0xB52u), 7);
            }
        }
        else
        {
            if ((c.s64(0x747650u) & INT64_C(2392537369149440)) != 0)
            {
                t5 = static_cast<int16_t>(c.s16((self + 0xB52u)) + 1);
                c.put16((self + 0xB52u), t5);
                if (static_cast<int32_t>(t5) >= 8)
                {
                    c.put16((self + 0xB52u), 0);
                }
            }
        }
        break;
    }
    glyphH = 16;
    c.copy(sp, 0x42B840u, 0x20u);
    w_4 = (self + 0x54u);
    b_4 = 4;
    {
        if (static_cast<uint32_t>(b_4) >= 0x20u)
        {
            t6 = 0u;
            goto end4;
        }
        t6 = static_cast<uint8_t>(((static_cast<int64_t>(static_cast<uint32_t>(c.s32(w_4))) >> (static_cast<uint32_t>(b_4) & 63u)) & INT64_C(1)));
        goto end4;
    }
end4:;
    c.call(0x2E0D60u, 0x1E35BCu, {I(8), I(glyphH), I(32), I(32), I(0), I(0), I(0x42B860u), I((static_cast<int32_t>(t6) != 0 ? 0x42B870u : 0x42B7F0u))}); // printf_2E0D60
    c.call(0x2E0D60u, 0x1E35F0u, {I(8), I(glyphH), I(32), I(48), I(0), I(0), I(0x42B878u), I(c.u32((sp + static_cast<uint32_t>(c.s16((self + 0xB52u))) * 4u)))}); // printf_2E0D60
    c.call(0x2E0D60u, 0x1E3620u, {I(8), I(glyphH), I(21), I((add((mul(static_cast<int32_t>(c.s16((self + 0xB50u))), glyphH)), 32))), I(0), I(0), I(0x42B888u)}); // printf_2E0D60
done:
    return c.leave();
}

// ---- src/cod/00140c88.c

// Slot1_showLayersForMode
template <class Env>
bool f1E3630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u16((self + 0x48Eu))))
    {
        case 0:;
        c.call(0x2DB2B0u, 0x1E3688u, {I(c.s32((self + 0x434u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3694u, {I(c.s32((self + 0x438u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36ECu, {I(c.s32((self + 0x43Cu))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36F8u, {I(c.s32((self + 0x440u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3704u, {I(c.s32((self + 0x444u))), I(0)}); // displayScrollLayer
        break;
        case 1:;
        c.call(0x2DB2B0u, 0x1E36ACu, {I(c.s32((self + 0x434u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36B8u, {I(c.s32((self + 0x438u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36ECu, {I(c.s32((self + 0x43Cu))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36F8u, {I(c.s32((self + 0x440u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3704u, {I(c.s32((self + 0x444u))), I(0)}); // displayScrollLayer
        break;
        case 2:;
        c.call(0x2DB2B0u, 0x1E36D0u, {I(c.s32((self + 0x434u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36DCu, {I(c.s32((self + 0x438u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36ECu, {I(c.s32((self + 0x43Cu))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36F8u, {I(c.s32((self + 0x440u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3704u, {I(c.s32((self + 0x444u))), I(0)}); // displayScrollLayer
        break;
        case 3:;
        c.call(0x2DB2B0u, 0x1E3714u, {I(c.s32((self + 0x434u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3720u, {I(c.s32((self + 0x438u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E372Cu, {I(c.s32((self + 0x43Cu))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3738u, {I(c.s32((self + 0x440u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3744u, {I(c.s32((self + 0x444u))), I(1)}); // displayScrollLayer
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0013ed28.c

// Slot1_setMark
template <class Env>
bool f1E3758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t mark{};
    int32_t show{};
    int32_t startLit{};
    self = static_cast<uint32_t>(c.arg(0));
    mark = static_cast<uint16_t>(c.arg(1));
    show = static_cast<int32_t>(c.arg(2));
    startLit = static_cast<int32_t>(c.arg(3));
    switch (static_cast<int32_t>(mark))
    {
        case 0:;
        c.put16((self + 0x49Cu), 0u);
        if (startLit != 0)
        {
            c.put16((self + 0x49Cu), 0x8000u);
        }
        if (show != 0)
        {
            c.call(0x2DB2B0u, 0x1E37C0u, {I(c.s32((self + 0x448u))), I(1)}); // displayScrollLayer
            c.put16((self + 0x49Cu), static_cast<uint16_t>((static_cast<int32_t>(c.u16((self + 0x49Cu))) | 0x4000)));
        }
        else
        {
            c.call(0x2DB2B0u, 0x1E3808u, {I(c.s32((self + 0x448u))), I(0)}); // displayScrollLayer
        }
        break;
        case 1:;
        c.put16((self + 0x49Eu), 0u);
        if (startLit != 0)
        {
            c.put16((self + 0x49Eu), 0x8000u);
        }
        if (show != 0)
        {
            c.call(0x2DB2B0u, 0x1E37F0u, {I(c.s32((self + 0x44Cu))), I(1)}); // displayScrollLayer
            c.put16((self + 0x49Eu), static_cast<uint16_t>((static_cast<int32_t>(c.u16((self + 0x49Eu))) | 0x4000)));
        }
        else
        {
            c.call(0x2DB2B0u, 0x1E3808u, {I(c.s32((self + 0x44Cu))), I(0)}); // displayScrollLayer
        }
        break;
        case 2:;
        c.put16((self + 0x4A0u), 0u);
        if (startLit != 0)
        {
            c.put16((self + 0x4A0u), 0x8000u);
        }
        if (show != 0)
        {
            c.call(0x2DB2B0u, 0x1E3830u, {I(c.s32((self + 0x450u))), I(1)}); // displayScrollLayer
            c.put16((self + 0x4A0u), static_cast<uint16_t>((static_cast<int32_t>(c.u16((self + 0x4A0u))) | 0x4000)));
        }
        else
        {
            c.call(0x2DB2B0u, 0x1E3848u, {I(c.s32((self + 0x450u))), I(0)}); // displayScrollLayer
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e3858.c

// Slot1_blinkMarkTick
template <class Env>
bool f1E3858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blink{};
    uint32_t index{};
    uint32_t layers{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t v{};
    uint16_t w{};
    uint32_t next{};
    self = static_cast<uint32_t>(c.arg(0));
    blink = (self + 0x49Cu);
    index = 0x3BE130u;
    layers = (self + 0x400u);
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = static_cast<uint32_t>(c.u16(blink));
            if ((v & 0x8000u) != 0)
            {
                next = (v + 1u);
                c.put16(blink, static_cast<uint16_t>(next));
                if ((next & 0x3FFFu) >= 0xBu)
                {
                    w = static_cast<uint16_t>((((~next) & 0x4000u) | 0x8000u));
                    c.put16(blink, w);
                    if ((static_cast<int32_t>(w) & 0x4000) != 0)
                    {
                        c.call(0x2DB2B0u, 0x1E38E0u, {I(c.s32((layers + static_cast<uint32_t>((shl(c.s32(index), 2)))))), I(1)}); // displayScrollLayer
                    }
                    else
                    {
                        c.call(0x2DB2B0u, 0x1E3900u, {I(c.s32((layers + static_cast<uint32_t>((shl(c.s32(index), 2)))))), I(0)}); // displayScrollLayer
                    }
                }
            }
            index = index + 4u;
            blink = blink + 2u;
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00166638.c

// Slot1_setMarkLayersAt464
template <class Env>
bool f1E3928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t show{};
    int32_t startLit{};
    self = static_cast<uint32_t>(c.arg(0));
    show = static_cast<int32_t>(c.arg(1));
    startLit = static_cast<int32_t>(c.arg(2));
    c.put16((self + 0x4A2u), 0u);
    if (startLit != 0)
    {
        c.put16((self + 0x4A2u), 0x8000u);
    }
    if (show != 0)
    {
        c.put16((self + 0x4A2u), static_cast<uint16_t>((static_cast<int32_t>(c.u16((self + 0x4A2u))) | 0x4000)));
        c.call(0x2DB2B0u, 0x1E3964u, {I(c.s32((self + 0x430u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3970u, {I(c.s32((self + 0x47Cu))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E397Cu, {I(c.s32((self + 0x464u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3988u, {I(c.s32((self + 0x468u))), I(1)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E399Cu, {I(c.s32((self + 0x430u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E39A8u, {I(c.s32((self + 0x47Cu))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E39B4u, {I(c.s32((self + 0x464u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E39C0u, {I(c.s32((self + 0x468u))), I(0)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// Slot1_blinkMarksAt4A2
template <class Env>
bool f1E39D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blink{};
    uint32_t v{};
    uint16_t w{};
    self = static_cast<uint32_t>(c.arg(0));
    blink = (self + 0x4A2u);
    v = static_cast<uint32_t>(c.u16(blink));
    if ((v & 0x8000u) != 0)
    {
        v = (v + 1u);
        c.put16(blink, static_cast<uint16_t>(v));
        if ((v & 0x3FFFu) >= 8u)
        {
            w = static_cast<uint16_t>((((~v) & 0x4000u) | 0x8000u));
            c.put16(blink, w);
            if ((static_cast<int32_t>(w) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E3A28u, {I(c.s32((self + 0x430u))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A34u, {I(c.s32((self + 0x47Cu))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A40u, {I(c.s32((self + 0x464u))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A4Cu, {I(c.s32((self + 0x468u))), I(0)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E3A60u, {I(c.s32((self + 0x430u))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A6Cu, {I(c.s32((self + 0x47Cu))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A78u, {I(c.s32((self + 0x464u))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A84u, {I(c.s32((self + 0x468u))), I(1)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001673d0.c

// Slot1_setMarkLayersAt46C
template <class Env>
bool f1E3A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t show{};
    int32_t startLit{};
    self = static_cast<uint32_t>(c.arg(0));
    show = static_cast<int32_t>(c.arg(1));
    startLit = static_cast<int32_t>(c.arg(2));
    c.put16((self + 0x4A4u), 0u);
    if (startLit != 0)
    {
        c.put16((self + 0x4A4u), 0x8000u);
    }
    if (show != 0)
    {
        c.put16((self + 0x4A4u), static_cast<uint16_t>((static_cast<int32_t>(c.u16((self + 0x4A4u))) | 0x4000)));
        c.call(0x2DB2B0u, 0x1E3AD4u, {I(c.s32((self + 0x430u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3AE0u, {I(c.s32((self + 0x47Cu))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3AECu, {I(c.s32((self + 0x46Cu))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3AF8u, {I(c.s32((self + 0x470u))), I(1)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E3B0Cu, {I(c.s32((self + 0x430u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3B18u, {I(c.s32((self + 0x47Cu))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3B24u, {I(c.s32((self + 0x46Cu))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3B30u, {I(c.s32((self + 0x470u))), I(0)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/00172490.c

// Slot1_blinkMarks
template <class Env>
bool f1E3B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blink{};
    uint32_t v{};
    uint16_t w{};
    self = static_cast<uint32_t>(c.arg(0));
    blink = (self + 0x4A4u);
    v = static_cast<uint32_t>(c.u16(blink));
    if ((v & 0x8000u) != 0)
    {
        v = (v + 1u);
        c.put16(blink, static_cast<uint16_t>(v));
        if ((v & 0x3FFFu) >= 8u)
        {
            w = static_cast<uint16_t>((((~v) & 0x4000u) | 0x8000u));
            c.put16(blink, w);
            if ((static_cast<int32_t>(w) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E3B98u, {I(c.s32((self + 0x430u))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BA4u, {I(c.s32((self + 0x47Cu))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BB0u, {I(c.s32((self + 0x46Cu))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BBCu, {I(c.s32((self + 0x470u))), I(0)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E3BD0u, {I(c.s32((self + 0x430u))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BDCu, {I(c.s32((self + 0x47Cu))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BE8u, {I(c.s32((self + 0x46Cu))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BF4u, {I(c.s32((self + 0x470u))), I(1)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001e3c08.c

// Slot1_setMarkLayers
template <class Env>
bool f1E3C08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t show{};
    int32_t startLit{};
    self = static_cast<uint32_t>(c.arg(0));
    show = static_cast<int32_t>(c.arg(1));
    startLit = static_cast<int32_t>(c.arg(2));
    c.put16((self + 0x4A6u), 0u);
    if (startLit != 0)
    {
        c.put16((self + 0x4A6u), 0x8000u);
    }
    if (show != 0)
    {
        c.put16((self + 0x4A6u), static_cast<uint16_t>((static_cast<int32_t>(c.u16((self + 0x4A6u))) | 0x4000)));
        c.call(0x2DB2B0u, 0x1E3C44u, {I(c.s32((self + 0x430u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3C50u, {I(c.s32((self + 0x47Cu))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3C5Cu, {I(c.s32((self + 0x474u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3C68u, {I(c.s32((self + 0x478u))), I(1)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E3C7Cu, {I(c.s32((self + 0x430u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3C88u, {I(c.s32((self + 0x47Cu))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3C94u, {I(c.s32((self + 0x474u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3CA0u, {I(c.s32((self + 0x478u))), I(0)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/001673d0.c

// Slot1_blinkMarksAt4A6
template <class Env>
bool f1E3CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blink{};
    uint32_t v{};
    uint16_t w{};
    self = static_cast<uint32_t>(c.arg(0));
    blink = (self + 0x4A6u);
    v = static_cast<uint32_t>(c.u16(blink));
    if ((v & 0x8000u) != 0)
    {
        v = (v + 1u);
        c.put16(blink, static_cast<uint16_t>(v));
        if ((v & 0x3FFFu) >= 8u)
        {
            w = static_cast<uint16_t>((((~v) & 0x4000u) | 0x8000u));
            c.put16(blink, w);
            if ((static_cast<int32_t>(w) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E3D08u, {I(c.s32((self + 0x430u))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D14u, {I(c.s32((self + 0x47Cu))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D20u, {I(c.s32((self + 0x474u))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D2Cu, {I(c.s32((self + 0x478u))), I(0)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E3D40u, {I(c.s32((self + 0x430u))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D4Cu, {I(c.s32((self + 0x47Cu))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D58u, {I(c.s32((self + 0x474u))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D64u, {I(c.s32((self + 0x478u))), I(1)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001e3d78.c

// func_001E3D78
template <class Env>
bool f1E3D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put16((a0 + 0x4A8u), 0);
    if (a2 != 0)
    {
        c.put16((a0 + 0x4A8u), 0x8000u);
    }
    if (a1 != 0)
    {
        c.put16((a0 + 0x4A8u), static_cast<uint16_t>((static_cast<int32_t>(c.u16((a0 + 0x4A8u))) | 0x4000)));
        c.call(0x2DB2B0u, 0x1E3DB0u, {I(c.s32((a0 + 0x430u))), I(1)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E3DC4u, {I(c.s32((a0 + 0x430u))), I(0)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/001450a0.c

// Slot1_updateMarkAt4A8
template <class Env>
bool f1E3DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint16_t next{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.u16((self + 0x4A8u)));
    if ((flag & 0x8000u) != 0)
    {
        flag = (flag + 1u);
        c.put16((self + 0x4A8u), static_cast<uint16_t>(flag));
        if ((flag & 0x3FFFu) >= 8u)
        {
            next = static_cast<uint16_t>((((~flag) & 0x4000u) | 0x8000u));
            c.put16((self + 0x4A8u), next);
            if ((static_cast<int32_t>(next) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E3E20u, {I(c.s32((self + 0x430u))), I(1)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E3E34u, {I(c.s32((self + 0x430u))), I(0)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001e3e40.c

// func_001E3E40
template <class Env>
bool f1E3E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint16_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t lay{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint16_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.copy(sp, 0x42B890u, 0x3Cu);
    if (static_cast<int32_t>(a1) < 5)
    {
        c.put16((a0 + 0x4AAu), static_cast<uint16_t>((shl(static_cast<int32_t>(a1), 11))));
        if (a3 != 0)
        {
            c.put16((a0 + 0x4AAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((a0 + 0x4AAu))) | 0x8000));
        }
        if (a2 != 0)
        {
            c.put16((a0 + 0x4AAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((a0 + 0x4AAu))) | 0x4000));
            lay = (a0 + 0x400u);
            c.call(0x2DB2B0u, 0x1E3F34u, {I(c.s32((lay + static_cast<uint32_t>((shl(c.s32((sp + a1 * 12u)), 2)))))), I(1)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E3F54u, {I(c.s32((lay + static_cast<uint32_t>((shl(c.s32(((sp + a1 * 12u) + 0x4u)), 2)))))), I(1)}); // displayScrollLayer
            lay = lay + (static_cast<uint32_t>(c.s32(((sp + a1 * 12u) + 0x8u))) * 4u);
            c.call(0x2DB2B0u, 0x1E3F74u, {I(c.s32(lay)), I(1)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E3F80u, {I(c.s32((a0 + 0x42Cu))), I(1)}); // displayScrollLayer
        }
        else
        {
            lay = (a0 + 0x400u);
            c.call(0x2DB2B0u, 0x1E3FACu, {I(c.s32((lay + static_cast<uint32_t>((shl(c.s32((sp + a1 * 12u)), 2)))))), I(0)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E3FCCu, {I(c.s32((lay + static_cast<uint32_t>((shl(c.s32(((sp + a1 * 12u) + 0x4u)), 2)))))), I(0)}); // displayScrollLayer
            lay = lay + (static_cast<uint32_t>(c.s32(((sp + a1 * 12u) + 0x8u))) * 4u);
            c.call(0x2DB2B0u, 0x1E3FECu, {I(c.s32(lay)), I(0)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E3FF8u, {I(c.s32((a0 + 0x42Cu))), I(0)}); // displayScrollLayer
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001e4010.c

// func_001E4010
template <class Env>
bool f1E4010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t lay{};
    uint32_t v{};
    uint32_t w{};
    int32_t i{};
    int32_t j{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.u16((self + 0x4AAu)));
    if ((v & 0x8000u) == 0u)
    {
        goto done;
    }
    v = (v + 1u);
    c.put16((self + 0x4AAu), static_cast<uint16_t>(v));
    if ((v & 0x3FFu) < 0x15u)
    {
        goto done;
    }
    w = (((~v) & 0x4000u) | (v & 0x3800u));
    w = w | 0x8000u;
    c.copy(sp, 0x42B890u, 0x3Cu);
    c.put16((self + 0x4AAu), static_cast<uint16_t>(w));
    i = static_cast<int32_t>(((w >> 11) & 7u));
    j = i;
    if ((w & 0x4000u) != 0)
    {
        lay = (self + 0x400u);
        c.call(0x2DB2B0u, 0x1E411Cu, {I(c.s32((lay + static_cast<uint32_t>((shl(c.s32((sp + static_cast<uint32_t>(i) * 12u)), 2)))))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E413Cu, {I(c.s32((lay + static_cast<uint32_t>((shl(c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x4u)), 2)))))), I(1)}); // displayScrollLayer
        lay = lay + (static_cast<uint32_t>(c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x8u))) * 4u);
        c.call(0x2DB2B0u, 0x1E415Cu, {I(c.s32(lay)), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E4168u, {I(c.s32((self + 0x42Cu))), I(1)}); // displayScrollLayer
    }
    else
    {
        lay = (self + 0x400u);
        c.call(0x2DB2B0u, 0x1E4198u, {I(c.s32((lay + static_cast<uint32_t>((shl(c.s32((sp + static_cast<uint32_t>(j) * 12u)), 2)))))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E41B8u, {I(c.s32((lay + static_cast<uint32_t>((shl(c.s32(((sp + static_cast<uint32_t>(j) * 12u) + 0x4u)), 2)))))), I(0)}); // displayScrollLayer
        lay = lay + (static_cast<uint32_t>(c.s32(((sp + static_cast<uint32_t>(j) * 12u) + 0x8u))) * 4u);
        c.call(0x2DB2B0u, 0x1E41D8u, {I(c.s32(lay)), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E41E4u, {I(c.s32((self + 0x42Cu))), I(0)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/001a4430.c

// Slot1_selectMark
template <class Env>
bool f1E4200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t sel{};
    int32_t showAll{};
    int32_t armFlag{};
    int32_t i{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    sel = static_cast<uint32_t>(c.arg(1));
    showAll = static_cast<int32_t>(c.arg(2));
    armFlag = static_cast<int32_t>(c.arg(3));
    sel = (sel & 0xFFFFu);
    c.copy(sp, 0x42B8D0u, 0x14u);
    if (sel < 5u)
    {
        c.put16((self + 0x4ACu), static_cast<uint16_t>((sel << 11)));
        if (armFlag != 0)
        {
            c.put16((self + 0x4ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x4ACu))) | 0x8000));
        }
        if (showAll != 0)
        {
            c.put16((self + 0x4ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x4ACu))) | 0x4000));
            i = 0;
            p = sp;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 5)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2DB2B0u, 0x1E42A8u, {I(c.s32(((self + static_cast<uint32_t>(c.s32(p)) * 4u) + 0x400u))), I(static_cast<int32_t>(static_cast<uint32_t>(i) == sel))}); // displayScrollLayer
                    p = p + 4u;
                }
                i = add(i, 1);
            }
        }
        else
        {
            p = sp;
            i = 4;
            once1 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2DB2B0u, 0x1E42E4u, {I(c.s32(((self + static_cast<uint32_t>(c.s32(p)) * 4u) + 0x400u))), I(0)}); // displayScrollLayer
                    p = p + 4u;
                }
                i = sub(i, 1);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0017f320.c

// Slot1_stepMarkSelector
template <class Env>
bool f1E4308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blink{};
    uint32_t v{};
    uint16_t w{};
    int32_t sel{};
    int32_t i{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    blink = (self + 0x4ACu);
    v = static_cast<uint32_t>(c.u16(blink));
    if ((v & 0x8000u) != 0)
    {
        v = (v + 1u);
        c.put16(blink, static_cast<uint16_t>(v));
        if ((v & 0x3FFu) >= 8u)
        {
            w = static_cast<uint16_t>(((((~v) & 0x4000u) | (v & 0x3800u)) | 0x8000u));
            c.copy(sp, 0x42B8D0u, 0x14u);
            sel = ((static_cast<int32_t>(w) >> 11) & 7);
            c.put16(blink, w);
            if ((static_cast<int32_t>(w) & 0x4000) != 0)
            {
                i = 0;
                p = sp;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < 5)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.call(0x2DB2B0u, 0x1E43D0u, {I(c.s32(((self + static_cast<uint32_t>(c.s32(p)) * 4u) + 0x400u))), I(static_cast<int32_t>(i == sel))}); // displayScrollLayer
                        p = p + 4u;
                    }
                    i = add(i, 1);
                }
            }
            else
            {
                p = sp;
                i = 4;
                once1 = 0u;
                for (;;)
                {
                    if (!(i >= 0)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.call(0x2DB2B0u, 0x1E4414u, {I(c.s32(((self + static_cast<uint32_t>(c.s32(p)) * 4u) + 0x400u))), I(0)}); // displayScrollLayer
                        p = p + 4u;
                    }
                    i = sub(i, 1);
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0013bcc0.c

// MarkObj_setMarkFlag
template <class Env>
bool f1E4438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t mark{};
    int32_t lit{};
    self = static_cast<uint32_t>(c.arg(0));
    mark = static_cast<uint16_t>(c.arg(1));
    lit = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(mark) < 3)
    {
        if (lit != 0)
        {
            c.put16((self + 0x4C0u), static_cast<uint16_t>(((shl(static_cast<int32_t>(mark), 11)) | 0x8000)));
        }
        else
        {
            c.put16((self + 0x4C0u), 0u);
            switch (static_cast<int32_t>(mark))
            {
                case 0:;
                c.call(0x2DB2B0u, 0x1E4488u, {I(c.s32((self + 0x480u))), I(0)}); // displayScrollLayer
                break;
                case 1:;
                c.call(0x2DB2B0u, 0x1E449Cu, {I(c.s32((self + 0x480u))), I(0)}); // displayScrollLayer
                break;
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001616a8.c

// Slot1_updateMarkAt4C0
template <class Env>
bool f1E44A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint16_t next{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.u16((self + 0x4C0u)));
    if ((flag & 0x8000u) != 0)
    {
        flag = (flag + 1u);
        c.put16((self + 0x4C0u), static_cast<uint16_t>(flag));
        if ((flag & 0x3FFFu) >= 8u)
        {
            next = static_cast<uint16_t>(((((~flag) & 0x4000u) | (flag & 0x800u)) | 0x8000u));
            c.put16((self + 0x4C0u), next);
            if ((static_cast<int32_t>(next) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E44FCu, {I(c.s32((self + 0x480u))), I(1)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E4510u, {I(c.s32((self + 0x480u))), I(0)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0014e5d0.c

// LayerScreen_hideLayers
template <class Env>
bool f1E4520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t sel{};
    self = static_cast<uint32_t>(c.arg(0));
    sel = static_cast<uint8_t>(c.arg(1));
    if (static_cast<int32_t>(sel) < 2)
    {
        if (c.u32((self + 0x4B0u)) == 0x0u)
        {
            goto done;
        }
        if (c.u32((self + 0x4B4u)) == 0x0u)
        {
            goto done;
        }
        c.call(0x2DB2B0u, 0x1E4564u, {I(c.s32((self + 0x454u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E4570u, {I(c.s32((self + 0x458u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E457Cu, {I(c.s32((self + 0x45Cu))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E4588u, {I(c.s32((self + 0x460u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E4594u, {I(c.s32((self + 0x484u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E45A0u, {I(c.s32((self + 0x488u))), I(0)}); // displayScrollLayer
        c.put32((self + 0x54u), c.s32((self + 0x54u)) & (-513));
        if (static_cast<int32_t>(sel) == 0)
        {
            goto done;
        }
        if (static_cast<int32_t>(sel) == 1)
        {
            c.putF(c.u32((c.u32((self + 0x4B0u)) + 0xF0u)), 0.0f);
            c.putF(c.u32((c.u32((self + 0x4B4u)) + 0xF0u)), 0.0f);
            c.call(0x2DB2B0u, 0x1E45E4u, {I(c.s32((self + 0x454u))), I(1)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E45F0u, {I(c.s32((self + 0x484u))), I(1)}); // displayScrollLayer
            c.put32((self + 0x54u), c.s32((self + 0x54u)) | 512);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001e2eb8.c

// func_001E4610
template <class Env>
bool f1E4610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t v{};
    uint32_t t1{};
    uint32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0x4B0u)) == 0)
    {
        goto done;
    }
    if (c.s32((a0 + 0x4B4u)) == 0)
    {
        goto done;
    }
    v = static_cast<int64_t>(c.u32((a0 + 0x54u)));
    if (((v >> 9) & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    t1 = static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x4B0u)), 240)))));
    c.putF(t1, fsub(c.f32(t1), 1.0f));
    t2 = static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x4B4u)), 240)))));
    c.putF(t2, fsub(c.f32(t2), 1.0f));
    if (flt(c.f32(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x4B0u)), 240)))))), (-1.3e+02f)))
    {
        c.put32(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x4B0u)), 240))))), 0);
        c.put32(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x4B4u)), 240))))), 0);
    }
    if ((flt(c.f32(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x4B0u)), 240)))))), (-5e+01f)) && flt((-6e+01f), c.f32(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x4B0u)), 240)))))))))
    {
        c.call(0x2DB2B0u, 0x1E46F4u, {I(c.s32((a0 + 0x458u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E4700u, {I(c.s32((a0 + 0x488u))), I(1)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E4710u, {I(c.s32((a0 + 0x458u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E471Cu, {I(c.s32((a0 + 0x488u))), I(0)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/Slot2.c

// Slot2
template <class Env>
bool f1E4730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.call(0x3A52F0u, 0x1E4760u, {I(p), I(0), I(0x54u)}); // func_003A52F0
    c.put32((p + 0x54u), 0);
    q_ = (p + 0x58u);
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1E8798u, 0x1E4774u, {I(q_)}); // InitStructSubfieldsAndFloat_1E8798
            q_ = q_ + static_cast<uint32_t>(232);
        }
        i = sub(i, 1);
    }
    c.call(0x1E7960u, 0x1E4788u, {I((p + 0x310u))}); // InitStructZeroedFields_1E7960
    c.call(0x1E7118u, 0x1E4790u, {I((p + 0x400u))}); // func_001E7118
    c.put16((p + 0x3D0u), 0xFFFFu);
    c.put16((p + 0xA80u), 0u);
    c.put32((p + 0x3DCu), 0);
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012f4c8.c

// Slot2_Initialize
template <class Env>
bool f1E47C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    uint32_t p0{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t p3{};
    uint32_t p4{};
    uint32_t p5{};
    uint16_t n{};
    int32_t last{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    p0 = static_cast<uint32_t>(c.arg(2));
    p1 = static_cast<uint32_t>(c.arg(3));
    p2 = static_cast<uint32_t>(c.arg(4));
    p3 = static_cast<uint32_t>(c.arg(5));
    p4 = static_cast<uint32_t>(c.arg(6));
    p5 = static_cast<uint32_t>(c.arg(7));
    n = c.u16(c.frame.entrySp);
    last = c.s32((c.frame.entrySp + 0x8u));
    if (p0 == 0x0u)
    {
        goto done;
    }
    if (p2 == 0x0u)
    {
        goto done;
    }
    if (p4 == 0x0u)
    {
        goto done;
    }
    if (p1 == 0x0u)
    {
        goto done;
    }
    if (p3 == 0x0u)
    {
        goto done;
    }
    if (p5 == 0x0u)
    {
        goto done;
    }
    if (last == 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(n) >= 22)
    {
        goto done;
    }
    c.call(0x1E87E0u, 0x1E4854u, {I((self + 0x58u)), I(p0), I(p1), I(static_cast<int32_t>(n))}); // func_001E87E0
    c.call(0x1E87E0u, 0x1E4868u, {I((self + 0x140u)), I(p2), I(p3), I(static_cast<int32_t>(n))}); // func_001E87E0
    c.call(0x1E87E0u, 0x1E487Cu, {I((self + 0x228u)), I(p4), I(p5), I(static_cast<int32_t>(n))}); // func_001E87E0
    c.call(0x1E79A8u, 0x1E4888u, {I((self + 0x310u)), I(last)}); // InitClearStructAndSet_1E79A8
    c.put16((self + 0x3D0u), id);
    c.call(0x1E67A8u, 0x1E4898u, {I(self), I(0)}); // Slot2_showMarkLayers
    c.put16((self + 0x3E0u), 0u);
    c.put16((self + 0x3E2u), 0u);
    c.put16((self + 0x3E4u), 0u);
    c.put16((self + 0x3E6u), 0u);
    c.put16((self + 0x3E8u), 0u);
    c.put8((self + 0x3D8u), 0u);
done:
    return c.leave();
}

// ---- src/cod/slot2_setactbtn.c

// Slot2_SetActBtn
template <class Env>
bool f1E48E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7858u, 0x1E4910u, {I(0x568288u), I(4), I(21), I(0), I(0x1E4920u), I(a0), I(0)}); // cActionButton_set
done:
    return c.leave();
}

// ---- src/cod/001e4920.c

// Slot2_actBtnHandler
template <class Env>
bool f1E4920(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C29F8u, 0x1E4940u, {I(0x5FEA60u), I(static_cast<int32_t>(c.u16((self + 0x3D0u))))}); // cSceAtManager_SetDisableById
    c.call(0x2C3920u, 0x1E495Cu, {I(c.u32(0x3C2F84u)), I(0x1E4970u), I(self), I((-1))}); // cScenario_taskExec
done:
    return c.leave();
}

// Slot2_update
template <class Env>
bool f1E4D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t vt{};
    uint32_t layer{};
    int32_t t{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    vt = 0x3BE140u;
    layer = (self + 0x400u);
    c.callAt(c.u32(((vt + static_cast<uint32_t>(c.s32((self + 0x4u))) * 8u) + 0x4u)), 0x1E4D88u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + static_cast<uint32_t>(c.s32((self + 0x4u))) * 8u))))))});
    c.call(0x1E6BE8u, 0x1E4D90u, {I(self)}); // Slot2_blinkMark
    c.call(0x1E6CD8u, 0x1E4D98u, {I(self)}); // Slot2_updateLineMark1
    c.call(0x1E6DA0u, 0x1E4DA0u, {I(self)}); // Slot2_updateLineMark2
    c.call(0x1E6E68u, 0x1E4DA8u, {I(self)}); // Slot2_updateLineMark3
    c.call(0x1E6FE8u, 0x1E4DB0u, {I(self)}); // Slot2_blinkMarkSet
    c.call(0x1E79E8u, 0x1E4DB8u, {I((self + 0x310u))}); // func_001E79E8
    c.call(0x1E8830u, 0x1E4DC0u, {I((self + 0x58u))}); // func_001E8830
    c.call(0x1E8830u, 0x1E4DC8u, {I((self + 0x140u))}); // func_001E8830
    c.call(0x1E8830u, 0x1E4DD0u, {I((self + 0x228u))}); // func_001E8830
    c.call(0x1FA710u, 0x1E4DDCu, {I(0x569B70u)}); // cCoreSave_getGold
    t1 = static_cast<int32_t>(c.v0());
    t = t1;
    c.call(0x2D6548u, 0x1E4DE8u, {I((self + 0x450u)), I(t)}); // CustomIDWork_SetNumber
    c.call(0x1E73C0u, 0x1E4DF0u, {I(layer)}); // func_001E73C0
    c.call(0x1E7440u, 0x1E4DF8u, {I(layer)}); // func_001E7440
    if ((c.s32(0x747A2Cu) & 512) != 0)
    {
        c.call(0x1E6938u, 0x1E4E14u, {I(self)}); // func_001E6938
    }
done:
    return c.leave();
}

// ---- src/cod/001e4e28.c

// Slot2_UpdateBet
template <class Env>
bool f1E4E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t v{};
    int32_t done_{};
    uint32_t layer{};
    uint32_t p0{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t o{};
    uint32_t g{};
    uint32_t g_2{};
    int64_t f{};
    int32_t t1{};
    uint32_t g_3{};
    uint32_t layer_2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        layer = (self + 0x400u);
        c.call(0x1E7848u, 0x1E4E74u, {I(layer), I(c.s32((self + 0x36Cu)))}); // func_001E7848
        c.call(0x1E7868u, 0x1E4E80u, {I(layer), I(c.s32((self + 0x370u)))}); // func_001E7868
        c.call(0x1E7888u, 0x1E4E8Cu, {I(layer), I(c.s32((self + 0x374u)))}); // func_001E7888
        c.call(0x1E78A8u, 0x1E4E98u, {I(layer), I(c.s32((self + 0x378u)))}); // func_001E78A8
        c.call(0x1E78C8u, 0x1E4EA4u, {I(layer), I(c.s32((self + 0x37Cu)))}); // func_001E78C8
        c.call(0x1E78E8u, 0x1E4EB0u, {I(layer), I(c.s32((self + 0x380u)))}); // func_001E78E8
        c.put16((self + 0x3D2u), 0u);
        c.call(0x1E6ED8u, 0x1E4EC4u, {I(self), I(0), I(0)}); // func_001E6ED8
        c.call(0x1E6A48u, 0x1E4ECCu, {I(self)}); // Slot2_showLayersForBetLv
        c.call(0x1E6B70u, 0x1E4EDCu, {I(self), I(0), I(0)}); // Slot2_setLineMark
        c.call(0x1E6C80u, 0x1E4EECu, {I(self), I(0), I(0)}); // func_001E6C80
        c.call(0x1E6D48u, 0x1E4EFCu, {I(self), I(0), I(0)}); // func_001E6D48
        c.call(0x1E6E10u, 0x1E4F0Cu, {I(self), I(0), I(0)}); // func_001E6E10
        p0 = (self + 0x58u);
        p1 = (self + 0x140u);
        p2 = (self + 0x228u);
        c.put32((p0 + 0x4u), 0);
        c.put32((p0 + 0x8u), 0);
        c.put32((p0 + 0xCu), 0);
        c.put32((p1 + 0x4u), 0);
        c.put32((p1 + 0x8u), 0);
        c.put32((p1 + 0xCu), 0);
        c.put32((p2 + 0x4u), 0);
        c.put32((p2 + 0x8u), 0);
        c.put32((p2 + 0xCu), 0);
        c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        case 1:;
        if ((c.s32(0x747A2Cu) & 512) != 0)
        {
            o = 0x747A2Cu;
            if ((c.s64((o - 0x3DCu)) & INT64_C(3504693313536)) != 0)
            {
                c.call(0x1FA750u, 0x1E4F84u, {I(0x569B70u), I(1000), I(0)}); // cCoreSave_addGold
            }
        }
        v = static_cast<int64_t>(c.u32((self + 0x118u)));
        if ((v & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        v = static_cast<int64_t>(c.u32((self + 0x200u)));
        if ((v & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        v = static_cast<int64_t>(c.u32((self + 0x2E8u)));
        if ((v & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        if (static_cast<int32_t>(c.u16((self + 0x3D2u))) == 0)
        {
            g = 0x7474A0u;
            if ((c.s64((g + 0x1A0u)) & INT64_C(536870912)) != 0)
            {
                c.call(0x2CB8A0u, 0x1E4FF8u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put32((self + 0x4u), 4);
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
                goto done;
            }
        }
        g_2 = 0x7474A0u;
        f = c.s64((g_2 + 0x1A0u));
        if ((f & INT64_C(17179869184)) != 0)
        {
            if (static_cast<int32_t>(c.u16((self + 0x3D2u))) >= 3)
            {
                goto done;
            }
            c.call(0x1FA710u, 0x1E5040u, {I(0x569B70u)}); // cCoreSave_getGold
            t1 = static_cast<int32_t>(c.v0());
            if (t1 < c.s32((self + 0x368u)))
            {
                goto done;
            }
            c.put16((self + 0x3D2u), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((self + 0x3D2u))), 1)));
            c.call(0x1FA870u, 0x1E5064u, {I(0x569B70u), I(c.s32((self + 0x368u)))}); // cCoreSave_subGold
            c.call(0x1E6A48u, 0x1E506Cu, {I(self)}); // Slot2_showLayersForBetLv
            c.call(0x2CB8A0u, 0x1E50DCu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        if ((f & INT64_C(536870912)) != 0)
        {
            if (static_cast<int32_t>(c.u16((self + 0x3D2u))) == 0)
            {
                goto done;
            }
            c.put16((self + 0x3D2u), static_cast<uint16_t>(sub(static_cast<int32_t>(c.u16((self + 0x3D2u))), 1)));
            c.call(0x1FA750u, 0x1E50B0u, {I(0x569B70u), I(c.s32((self + 0x368u))), I(0)}); // cCoreSave_addGold
            c.call(0x1E6A48u, 0x1E50B8u, {I(self)}); // Slot2_showLayersForBetLv
            c.call(0x2CB8A0u, 0x1E50DCu, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        if (((static_cast<int32_t>(c.u16((self + 0x3D2u))) != 0) && ((f & INT64_C(598134627500032)) != 0)))
        {
            c.put32((self + 0x4u), 1);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
            goto done;
        }
        g_3 = 0x7474A0u;
        if ((c.s64((g_3 + 0x1A0u)) & INT64_C(1099511627776)) == INT64_C(0))
        {
            goto done;
        }
        c.call(0x1E7660u, 0x1E513Cu, {I((self + 0x400u)), I(1)}); // CustomIDOwner_setColorMode
        c.put32((self + 0x10u), 15);
        c.call(0x2CB8A0u, 0x1E5168u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        break;
        case 2:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) != 0)
        {
            c.call(0x1E77B0u, 0x1E51A8u, {I((self + 0x400u)), I(1)}); // SetUiIdWorkDispRange
            c.put32((self + 0x10u), 10);
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        }
        break;
        case 3:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) != 0)
        {
            if ((c.s64(0x747640u) & INT64_C(3569117822976)) != 0)
            {
                layer_2 = (self + 0x400u);
                c.call(0x1E77B0u, 0x1E5208u, {I(layer_2), I(0)}); // SetUiIdWorkDispRange
                c.call(0x1E7660u, 0x1E5214u, {I(layer_2), I(2)}); // CustomIDOwner_setColorMode
                c.put32((self + 0x10u), 10);
                c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
            }
        }
        break;
        case 4:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) != 0)
        {
            c.put32((self + 0x8u), 1);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e5268.c

// Slot2_StartReels
template <class Env>
bool f1E5268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t reel{};
    uint32_t p{};
    int64_t done_{};
    int32_t t1{};
    int64_t done__2{};
    uint32_t p_2{};
    uint8_t t2{};
    uint32_t r{};
    int64_t done__3{};
    uint32_t p_3{};
    uint8_t t3{};
    uint32_t r_2{};
    int64_t done__4{};
    int64_t done__5{};
    int64_t done__6{};
    int64_t done__7{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        p = (self + 0x310u);
        c.put32((p + 0xCu), 0);
        c.put32((p + 0x8u), 0);
        c.put32((p + 0x4u), 2);
        c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        case 1:;
        done_ = static_cast<int64_t>(c.u32((self + 0x364u)));
        if ((done_ & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        c.putQuad(sp, vf0);
        reel = (self + 0x58u);
        c.call(0x1E8E48u, 0x1E52E8u, {I(reel), I(sp)}); // func_001E8E48
        c.call(0x2CB968u, 0x1E5308u, {I(0x5FEE00u), I(2), I16(1), I(sp), I(0u), I(0)}); // cSnd_SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x3ECu), t1);
        done__2 = static_cast<int64_t>(c.u32((self + 0x118u)));
        if ((done__2 & INT64_C(1)) == INT64_C(0))
        {
            goto L1_skip118;
        }
        c.put32((reel + 0x8u), 0);
        c.put32((reel + 0x4u), 2);
        c.put32((reel + 0xCu), 0);
        L1_skip118:;
        c.put32((self + 0x10u), 5);
        c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        goto done;
        case 2:;
        p_2 = (self + 0x10u);
        {
            if (c.s32(p_2) != 0)
            {
                c.put32(p_2, (sub(c.s32(p_2), 1)));
                t2 = 0u;
                goto end2;
            }
            t2 = 1u;
            goto end2;
        }
    end2:;
        if (static_cast<int32_t>(t2) == 0)
        {
            goto done;
        }
        r = (self + 0x140u);
        done__3 = static_cast<int64_t>(c.u32((self + 0x200u)));
        if ((done__3 & INT64_C(1)) == INT64_C(0))
        {
            goto L3_skip200;
        }
        c.put32((r + 0x8u), 0);
        c.put32((r + 0x4u), 2);
        c.put32((r + 0xCu), 0);
        L3_skip200:;
        c.put32((self + 0x10u), 5);
        c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        goto done;
        case 3:;
        p_3 = (self + 0x10u);
        {
            if (c.s32(p_3) != 0)
            {
                c.put32(p_3, (sub(c.s32(p_3), 1)));
                t3 = 0u;
                goto end4;
            }
            t3 = 1u;
            goto end4;
        }
    end4:;
        if (static_cast<int32_t>(t3) == 0)
        {
            goto done;
        }
        r_2 = (self + 0x228u);
        done__4 = static_cast<int64_t>(c.u32((self + 0x2E8u)));
        if ((done__4 & INT64_C(1)) == INT64_C(0))
        {
            goto L5_skip2E8;
        }
        c.put32((r_2 + 0x8u), 0);
        c.put32((r_2 + 0x4u), 2);
        c.put32((r_2 + 0xCu), 0);
        L5_skip2E8:;
        c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        goto done;
        case 4:;
        done__5 = static_cast<int64_t>(c.u32((self + 0x118u)));
        if (((done__5 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        done__6 = static_cast<int64_t>(c.u32((self + 0x200u)));
        if (((done__6 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        done__7 = static_cast<int64_t>(c.u32((self + 0x2E8u)));
        if (((done__7 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        c.put32((self + 0x8u), 0);
        c.put32((self + 0x4u), 2);
        c.put32((self + 0xCu), 0);
        goto done;
    }
done:
    return c.leave();
}

// ---- ours/1E5448.c

// Slot2_StopReels
template <class Env>
bool f1E5448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    int32_t t4{};
    uint32_t reel{};
    int32_t sym{};
    int32_t pattern{};
    int32_t row0{};
    int32_t row1{};
    int32_t row2{};
    int32_t row3{};
    int32_t row4{};
    uint32_t reel_2{};
    uint32_t self_3{};
    int32_t t5{};
    uint32_t reel_3{};
    int32_t sym_2{};
    int32_t pattern_2{};
    int32_t row0_2{};
    int32_t row1_2{};
    int32_t row2_2{};
    int32_t row3_2{};
    int32_t row4_2{};
    uint32_t reel_4{};
    uint32_t self_4{};
    int32_t t6{};
    uint32_t reel_5{};
    int32_t sym_3{};
    int32_t pattern_3{};
    int32_t row0_3{};
    int32_t row1_3{};
    int32_t row2_3{};
    int32_t row3_3{};
    int32_t row4_3{};
    uint32_t reel_6{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.put32(sp, c.s32((self + 0x384u)));
        c.put32((sp + 0x4u), c.s32((self + 0x388u)));
        c.put32((sp + 0x8u), c.s32((self + 0x38Cu)));
        c.put32((sp + 0xCu), c.s32((self + 0x390u)));
        c.put32((self + 0x3D4u), 9);
        c.copy((sp + 0x10u), 0x42B938u, 0x1Cu);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x31D050u, 0x1E553Cu, {}, {0.0f, toFloat(c.s32((sp + static_cast<uint32_t>(i) * 4u)))}); // frand
                t1 = c.f0();
                if (toInt(t1) == 0)
                {
                    if (i < 3)
                    {
                        c.put32((self + 0x3D4u), c.s32(((sp + static_cast<uint32_t>(i) * 4u) + 0x10u)));
                    }
                    else
                    {
                        c.call(0x31CFE0u, 0x1E556Cu, {}); // irand
                        t2 = static_cast<uint32_t>(c.v0());
                        c.put32((self + 0x3D4u), c.s32(((sp + (3u + (t2 & 3u)) * 4u) + 0x10u)));
                    }
                    c.call(0x31CFE0u, 0x1E558Cu, {}); // irand
                    t3 = static_cast<uint32_t>(c.v0());
                    c.put8((self + 0x3D8u), static_cast<uint8_t>((remainder(t3, 5u))));
                    break;
                }
            }
            i = add(i, 1);
        }
        c.put32((self + 0x10u), 60);
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        self_2 = self;
        {
            if (c.s32((self_2 + 0x10u)) != 0)
            {
                c.put32((self_2 + 0x10u), sub(c.s32((self_2 + 0x10u)), 1));
                t4 = 0;
                goto end2;
            }
            t4 = 1;
            goto end2;
        }
    end2:;
        if (!(t4 != 0))
        {
            break;
        }
        if (c.s32((self + 0x3D4u)) != 9)
        {
            reel = (self + 0x58u);
            sym = c.s32((self + 0x3D4u));
            pattern = static_cast<int32_t>(c.u8((self + 0x3D8u)));
            row0 = 1;
            row1 = 0;
            row2 = 2;
            row3 = 0;
            row4 = 2;
            {
                switch (pattern)
                {
                    case 0:;
                    c.put8((reel + 0xC8u), static_cast<uint8_t>(row0));
                    c.put32((reel + 0xC4u), sym);
                    break;
                    case 1:;
                    c.put8((reel + 0xC8u), static_cast<uint8_t>(row1));
                    c.put32((reel + 0xC4u), sym);
                    break;
                    case 2:;
                    c.put8((reel + 0xC8u), static_cast<uint8_t>(row2));
                    c.put32((reel + 0xC4u), sym);
                    break;
                    case 3:;
                    c.put8((reel + 0xC8u), static_cast<uint8_t>(row3));
                    c.put32((reel + 0xC4u), sym);
                    break;
                    case 4:;
                    c.put8((reel + 0xC8u), static_cast<uint8_t>(row4));
                    c.put32((reel + 0xC4u), sym);
                    break;
                }
            }
        }
        reel_2 = (self + 0x58u);
        {
            if (((c.u32((reel_2 + 0xC0u)) >> 1) & 1u) != 0)
            {
                c.put32((reel_2 + 0x4u), 4);
                c.put32((reel_2 + 0x8u), 0);
                c.put32((reel_2 + 0xCu), 0);
            }
        }
        c.put32((self + 0x10u), 60);
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
        case 2:;
        self_3 = self;
        {
            if (c.s32((self_3 + 0x10u)) != 0)
            {
                c.put32((self_3 + 0x10u), sub(c.s32((self_3 + 0x10u)), 1));
                t5 = 0;
                goto end5;
            }
            t5 = 1;
            goto end5;
        }
    end5:;
        if (!(t5 != 0))
        {
            break;
        }
        if (c.s32((self + 0x3D4u)) != 9)
        {
            reel_3 = (self + 0x140u);
            sym_2 = c.s32((self + 0x3D4u));
            pattern_2 = static_cast<int32_t>(c.u8((self + 0x3D8u)));
            row0_2 = 1;
            row1_2 = 0;
            row2_2 = 2;
            row3_2 = 1;
            row4_2 = 1;
            {
                switch (pattern_2)
                {
                    case 0:;
                    c.put8((reel_3 + 0xC8u), static_cast<uint8_t>(row0_2));
                    c.put32((reel_3 + 0xC4u), sym_2);
                    break;
                    case 1:;
                    c.put8((reel_3 + 0xC8u), static_cast<uint8_t>(row1_2));
                    c.put32((reel_3 + 0xC4u), sym_2);
                    break;
                    case 2:;
                    c.put8((reel_3 + 0xC8u), static_cast<uint8_t>(row2_2));
                    c.put32((reel_3 + 0xC4u), sym_2);
                    break;
                    case 3:;
                    c.put8((reel_3 + 0xC8u), static_cast<uint8_t>(row3_2));
                    c.put32((reel_3 + 0xC4u), sym_2);
                    break;
                    case 4:;
                    c.put8((reel_3 + 0xC8u), static_cast<uint8_t>(row4_2));
                    c.put32((reel_3 + 0xC4u), sym_2);
                    break;
                }
            }
        }
        reel_4 = (self + 0x140u);
        {
            if (((c.u32((reel_4 + 0xC0u)) >> 1) & 1u) != 0)
            {
                c.put32((reel_4 + 0x4u), 4);
                c.put32((reel_4 + 0x8u), 0);
                c.put32((reel_4 + 0xCu), 0);
            }
        }
        c.put32((self + 0x10u), 60);
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
        case 3:;
        self_4 = self;
        {
            if (c.s32((self_4 + 0x10u)) != 0)
            {
                c.put32((self_4 + 0x10u), sub(c.s32((self_4 + 0x10u)), 1));
                t6 = 0;
                goto end8;
            }
            t6 = 1;
            goto end8;
        }
    end8:;
        if (!(t6 != 0))
        {
            break;
        }
        if (c.s32((self + 0x3D4u)) != 9)
        {
            reel_5 = (self + 0x228u);
            sym_3 = c.s32((self + 0x3D4u));
            pattern_3 = static_cast<int32_t>(c.u8((self + 0x3D8u)));
            row0_3 = 1;
            row1_3 = 0;
            row2_3 = 2;
            row3_3 = 2;
            row4_3 = 0;
            {
                switch (pattern_3)
                {
                    case 0:;
                    c.put8((reel_5 + 0xC8u), static_cast<uint8_t>(row0_3));
                    c.put32((reel_5 + 0xC4u), sym_3);
                    break;
                    case 1:;
                    c.put8((reel_5 + 0xC8u), static_cast<uint8_t>(row1_3));
                    c.put32((reel_5 + 0xC4u), sym_3);
                    break;
                    case 2:;
                    c.put8((reel_5 + 0xC8u), static_cast<uint8_t>(row2_3));
                    c.put32((reel_5 + 0xC4u), sym_3);
                    break;
                    case 3:;
                    c.put8((reel_5 + 0xC8u), static_cast<uint8_t>(row3_3));
                    c.put32((reel_5 + 0xC4u), sym_3);
                    break;
                    case 4:;
                    c.put8((reel_5 + 0xC8u), static_cast<uint8_t>(row4_3));
                    c.put32((reel_5 + 0xC4u), sym_3);
                    break;
                }
            }
        }
        else
        {
            c.put32((self + 0x2F4u), c.s32((self + 0x218u)));
            c.put32((self + 0x2F8u), c.s32((self + 0x21Cu)));
            c.put32((self + 0x2FCu), c.s32((self + 0x220u)));
        }
        reel_6 = (self + 0x228u);
        {
            if (((c.u32((reel_6 + 0xC0u)) >> 1) & 1u) != 0)
            {
                c.put32((reel_6 + 0x4u), 4);
                c.put32((reel_6 + 0x8u), 0);
                c.put32((reel_6 + 0xCu), 0);
            }
        }
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
        case 4:;
        if ((((((c.u32((self + 0x118u)) >> 2) & 1u) != 0) && (((c.u32((self + 0x200u)) >> 2) & 1u) != 0)) && (((c.u32((self + 0x2E8u)) >> 2) & 1u) != 0)))
        {
            c.call(0x2CBBA0u, 0x1E5878u, {I(0x5FEE00u), I(c.s32((self + 0x3ECu)))}); // cSnd_SeStop
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 5:;
        c.put32((self + 0x4u), 3);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001abd40.c

// Slot2_UpdatePayout
template <class Env>
bool f1E58B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int16_t off{};
    uint32_t fn{};
    self = static_cast<uint32_t>(c.arg(0));
    i = c.s32((self + 0x8u));
    off = c.s16((0x3BE168u + static_cast<uint32_t>((mul(i, 8)))));
    fn = c.u32(((0x3BE168u + static_cast<uint32_t>((mul(i, 8)))) + 0x4u));
    c.callAt(fn, 0x1E58E8u, {I((add(static_cast<int32_t>(self), static_cast<int32_t>(off))))});
done:
    return c.leave();
}

// ---- src/cod/001e58f8.c

// Slot2_JudgeLines
template <class Env>
bool f1E58F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    [[maybe_unused]] uint32_t once4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.copy(sp, 0x42B9D8u, 0x6Cu);
    switch (static_cast<int32_t>(c.u16((self + 0x3D2u))))
    {
        case 3:;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if ((((c.s32((self + 0x100u)) == c.s32((sp + static_cast<uint32_t>(i) * 12u))) && (c.s32((self + 0x1ECu)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x4u)))) && (c.s32((self + 0x2D8u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x8u)))))
                {
                    switch (i)
                    {
                        case 0:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 1);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        case 1:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 2);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        case 2:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 3);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        default:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 4);
                        c.put32((self + 0xCu), 0);
                        goto done;
                    }
                }
            }
            i = add(i, 1);
        }
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                if ((((c.s32((self + 0x108u)) == c.s32((sp + static_cast<uint32_t>(i) * 12u))) && (c.s32((self + 0x1ECu)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x4u)))) && (c.s32((self + 0x2D0u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x8u)))))
                {
                    switch (i)
                    {
                        case 0:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 1);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        case 1:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 2);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        case 2:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 3);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        default:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 4);
                        c.put32((self + 0xCu), 0);
                        goto done;
                    }
                }
            }
            i = add(i, 1);
        }
        case 2:;
        i = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                if ((((c.s32((self + 0x100u)) == c.s32((sp + static_cast<uint32_t>(i) * 12u))) && (c.s32((self + 0x1E8u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x4u)))) && (c.s32((self + 0x2D0u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x8u)))))
                {
                    switch (i)
                    {
                        case 0:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 1);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        case 1:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 2);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        case 2:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 3);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        default:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 4);
                        c.put32((self + 0xCu), 0);
                        goto done;
                    }
                }
            }
            i = add(i, 1);
        }
        i = 0;
        once3 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                if ((((c.s32((self + 0x108u)) == c.s32((sp + static_cast<uint32_t>(i) * 12u))) && (c.s32((self + 0x1F0u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x4u)))) && (c.s32((self + 0x2D8u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x8u)))))
                {
                    switch (i)
                    {
                        case 0:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 1);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        case 1:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 2);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        case 2:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 3);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        default:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 4);
                        c.put32((self + 0xCu), 0);
                        goto done;
                    }
                }
            }
            i = add(i, 1);
        }
        case 1:;
        i = 0;
        once4 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once4 != 0u) c.loop();
            once4 = 1u;
            {
                if ((((c.s32((self + 0x104u)) == c.s32((sp + static_cast<uint32_t>(i) * 12u))) && (c.s32((self + 0x1ECu)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x4u)))) && (c.s32((self + 0x2D4u)) == c.s32(((sp + static_cast<uint32_t>(i) * 12u) + 0x8u)))))
                {
                    switch (i)
                    {
                        case 0:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 1);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        case 1:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 2);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        case 2:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 3);
                        c.put32((self + 0xCu), 0);
                        goto done;
                        default:;
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), 4);
                        c.put32((self + 0xCu), 0);
                        goto done;
                    }
                }
            }
            i = add(i, 1);
        }
        break;
    }
    c.put32((self + 0x4u), 3);
    c.put32((self + 0x8u), 5);
    c.put32((self + 0xCu), 0);
done:
    return c.leave();
}

// ---- src/cod/001e5d08.c

// Slot2_payoutLine1
template <class Env>
bool f1E5D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.call(0x306528u, 0x1E5D80u, {I(1), I(1), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E6ED8u, 0x1E5D90u, {I(self), I(1), I(1)}); // func_001E6ED8
        c.call(0x1E6B70u, 0x1E5DA0u, {I(self), I(1), I(1)}); // Slot2_setLineMark
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) == 0)
        {
            break;
        }
        c.call(0x2D1610u, 0x1E5DF0u, {I(0x5FEE00u), I(50), I(0), I(0)}); // cSnd_BgmEventStart
        c.put32((self + 0x28u), 100);
        c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x36Cu)), 100)));
        c.putQuad(sp, vf0);
        c.call(0x1E8E48u, 0x1E5E24u, {I((self + 0x58u)), I(sp)}); // func_001E8E48
        c.call(0x2CB968u, 0x1E5E40u, {I(0x5FEE00u), I(2), I16(2), I(sp), I(0u), I(0)}); // cSnd_SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x3F0u), t1);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 2:;
        t3 = c.s32((self + 0x2Cu)) == 0;
        if (t3 == 0)
        {
            c.call(0x1FA8E0u, 0x1E5E6Cu, {I(0x569B70u)}); // cCoreSave_isGoldFull
            t2 = static_cast<int32_t>(c.v0());
            t3 = t2 != 0;
        }
        if (((t3 != 0) || ((c.s64(0x747650u) & INT64_C(64424509440)) != INT64_C(0))))
        {
            c.call(0x2CBBA0u, 0x1E5EA0u, {I(0x5FEE00u), I(c.s32((self + 0x3F0u)))}); // cSnd_SeStop
            c.call(0x1FA750u, 0x1E5EBCu, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I(0)}); // cCoreSave_addGold
            c.call(0x1E6ED8u, 0x1E5ECCu, {I(self), I(0), I(0)}); // func_001E6ED8
            c.call(0x1E6B70u, 0x1E5EDCu, {I(self), I(0), I(0)}); // Slot2_setLineMark
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
            break;
        }
        c.call(0x1FA750u, 0x1E5EF8u, {I(0x569B70u), I(c.s32((self + 0x28u))), I(0)}); // cCoreSave_addGold
        c.put32((self + 0x2Cu), (sub(c.s32((self + 0x2Cu)), 1)));
        break;
        case 3:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e5f30.c

// Slot2_PayoutTicket
template <class Env>
bool f1E5F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    int32_t t{};
    uint32_t save{};
    int32_t f{};
    uint32_t g{};
    int32_t t1{};
    uint32_t g_2{};
    int32_t t2{};
    int32_t done__2{};
    int32_t t_2{};
    uint32_t g_3{};
    uint32_t g_4{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x10u), 120);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        c.call(0x306528u, 0x1E5F9Cu, {I(1), I(2), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E6ED8u, 0x1E5FACu, {I(self), I(1), I(1)}); // func_001E6ED8
        c.call(0x1E6D48u, 0x1E5FBCu, {I(self), I(1), I(1)}); // func_001E6D48
        c.call(0x2D1610u, 0x1E5FD4u, {I(0x5FEE00u), I(50), I(0), I(0)}); // cSnd_BgmEventStart
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 2:;
        t = c.s32((self + 0x10u));
        if (t != 0)
        {
            c.put32((self + 0x10u), (sub(t, 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if (static_cast<int32_t>(static_cast<uint8_t>(done_)) == 0)
        {
            break;
        }
        save = c.u32(0x569B70u);
        f = static_cast<int32_t>(c.u32((save + 0x14u)));
        if ((f & 0x8000000) == 0)
        {
            g = 0x7474A0u;
            c.put32((save + 0x14u), static_cast<uint32_t>((f | 0x8000000)));
            if (((c.s32((g + 0x56Cu)) == 0) || (static_cast<int32_t>(c.u16((g + 0x5B0u))) == 5)))
            {
                c.call(0x1E7908u, 0x1E605Cu, {I((self + 0x400u)), I(0x1001), I(1)}); // UiPanel_setMessAndShow
            }
            else
            {
                if (static_cast<int32_t>(c.u16((g + 0x5B0u))) == 6)
                {
                    c.call(0x1E7908u, 0x1E607Cu, {I((self + 0x400u)), I(0x1001), I(1)}); // UiPanel_setMessAndShow
                }
            }
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        }
        else
        {
            c.put32((self + 0xCu), 4);
        }
        c.call(0x1FC3E8u, 0x1E6098u, {I(0x569B70u), I(1)}); // cCoreSave_addCasinoTicket
        c.call(0x1FC3D0u, 0x1E60A0u, {I(0x569B70u)}); // cCoreSave_getCasinoTicketNum
        t1 = static_cast<int32_t>(c.v0());
        c.put32((c.u32(0x3BD6E8u) + 0x1A10u), static_cast<int32_t>(static_cast<int16_t>(t1)));
        c.call(0x1E6ED8u, 0x1E60C4u, {I(self), I(0), I(0)}); // func_001E6ED8
        c.call(0x1E6D48u, 0x1E60D4u, {I(self), I(0), I(0)}); // func_001E6D48
        break;
        case 3:;
        g_2 = 0x7474A0u;
        if ((c.s64((g_2 + 0x1A0u)) & INT64_C(64424509440)) != INT64_C(0))
        {
            c.put32((self + 0x10u), 30);
            if (((c.s32((g_2 + 0x56Cu)) == 0) || (static_cast<int32_t>(c.u16((g_2 + 0x5B0u))) == 5)))
            {
                c.call(0x1E7908u, 0x1E6218u, {I((self + 0x400u)), I(0x1001), I(0)}); // UiPanel_setMessAndShow
            }
            else
            {
                if (static_cast<int32_t>(c.u16((g_2 + 0x5B0u))) == 6)
                {
                    c.call(0x1E7908u, 0x1E623Cu, {I((self + 0x400u)), I(0x1001), I(0)}); // UiPanel_setMessAndShow
                }
            }
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        }
        break;
        case 4:;
        c.call(0x1FC3D0u, 0x1E6144u, {I(0x569B70u)}); // cCoreSave_getCasinoTicketNum
        t2 = static_cast<int32_t>(c.v0());
        if (t2 >= 9)
        {
            t_2 = c.s32((self + 0x10u));
            if (t_2 != 0)
            {
                c.put32((self + 0x10u), (sub(t_2, 1)));
                done__2 = 0;
            }
            else
            {
                done__2 = 1;
            }
            if (static_cast<int32_t>(static_cast<uint8_t>(done__2)) == 0)
            {
                break;
            }
            g_3 = 0x7474A0u;
            if (((c.s32((g_3 + 0x56Cu)) == 0) || (static_cast<int32_t>(c.u16((g_3 + 0x5B0u))) == 5)))
            {
                c.call(0x1E7908u, 0x1E61A8u, {I((self + 0x400u)), I(0x1002), I(1)}); // UiPanel_setMessAndShow
            }
            else
            {
                if (static_cast<int32_t>(c.u16((g_3 + 0x5B0u))) == 6)
                {
                    c.call(0x1E7908u, 0x1E623Cu, {I((self + 0x400u)), I(0x1003), I(1)}); // UiPanel_setMessAndShow
                }
            }
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        }
        else
        {
            c.put32((self + 0xCu), 6);
        }
        break;
        case 5:;
        g_4 = 0x7474A0u;
        if ((c.s64((g_4 + 0x1A0u)) & INT64_C(64424509440)) != INT64_C(0))
        {
            if (((c.s32((g_4 + 0x56Cu)) == 0) || (static_cast<int32_t>(c.u16((g_4 + 0x5B0u))) == 5)))
            {
                c.call(0x1E7908u, 0x1E6218u, {I((self + 0x400u)), I(0x1002), I(0)}); // UiPanel_setMessAndShow
            }
            else
            {
                if (static_cast<int32_t>(c.u16((g_4 + 0x5B0u))) == 6)
                {
                    c.call(0x1E7908u, 0x1E623Cu, {I((self + 0x400u)), I(0x1003), I(0)}); // UiPanel_setMessAndShow
                }
            }
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        }
        break;
        case 6:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e5d08.c

// Slot2_payoutLine2
template <class Env>
bool f1E6270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.call(0x306528u, 0x1E62E8u, {I(1), I(2), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E6ED8u, 0x1E62F8u, {I(self), I(1), I(1)}); // func_001E6ED8
        c.call(0x1E6C80u, 0x1E6308u, {I(self), I(1), I(1)}); // func_001E6C80
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) == 0)
        {
            break;
        }
        c.call(0x2D1610u, 0x1E6358u, {I(0x5FEE00u), I(51), I(0), I(0)}); // cSnd_BgmEventStart
        c.put32((self + 0x28u), 100);
        c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x370u)), 100)));
        c.putQuad(sp, vf0);
        c.call(0x1E8E48u, 0x1E638Cu, {I((self + 0x58u)), I(sp)}); // func_001E8E48
        c.call(0x2CB968u, 0x1E63A8u, {I(0x5FEE00u), I(2), I16(2), I(sp), I(0u), I(0)}); // cSnd_SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x3F0u), t1);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 2:;
        t3 = c.s32((self + 0x2Cu)) == 0;
        if (t3 == 0)
        {
            c.call(0x1FA8E0u, 0x1E63D4u, {I(0x569B70u)}); // cCoreSave_isGoldFull
            t2 = static_cast<int32_t>(c.v0());
            t3 = t2 != 0;
        }
        if (((t3 != 0) || ((c.s64(0x747650u) & INT64_C(64424509440)) != INT64_C(0))))
        {
            c.call(0x2CBBA0u, 0x1E6408u, {I(0x5FEE00u), I(c.s32((self + 0x3F0u)))}); // cSnd_SeStop
            c.call(0x1FA750u, 0x1E6424u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I(0)}); // cCoreSave_addGold
            c.call(0x1E6ED8u, 0x1E6434u, {I(self), I(0), I(0)}); // func_001E6ED8
            c.call(0x1E6C80u, 0x1E6444u, {I(self), I(0), I(0)}); // func_001E6C80
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
            break;
        }
        c.call(0x1FA750u, 0x1E6460u, {I(0x569B70u), I(c.s32((self + 0x28u))), I(0)}); // cCoreSave_addGold
        c.put32((self + 0x2Cu), (sub(c.s32((self + 0x2Cu)), 1)));
        break;
        case 3:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e6498.c

// Slot2_PayoutJackpotLine
template <class Env>
bool f1E6498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.call(0x1E6ED8u, 0x1E64FCu, {I(self), I(1), I(1)}); // func_001E6ED8
        c.call(0x1E6E10u, 0x1E650Cu, {I(self), I(1), I(1)}); // func_001E6E10
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0x10u)) != 0)
        {
            c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) == 0)
        {
            break;
        }
        if (c.s32((self + 0x3D4u)) == 2)
        {
            c.put32((self + 0x28u), 10);
            c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x374u)), 10)));
        }
        else
        {
            if (c.s32((self + 0x3D4u)) == 3)
            {
                c.put32((self + 0x28u), 10);
                c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x378u)), 10)));
            }
            else
            {
                if (c.s32((self + 0x3D4u)) == 4)
                {
                    c.put32((self + 0x28u), 10);
                    c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x37Cu)), 10)));
                }
                else
                {
                    if (c.s32((self + 0x3D4u)) == 5)
                    {
                        c.put32((self + 0x28u), 10);
                        c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x380u)), 10)));
                    }
                }
            }
        }
        c.putQuad(sp, vf0);
        c.call(0x1E8E48u, 0x1E65B4u, {I((self + 0x58u)), I(sp)}); // func_001E8E48
        c.call(0x2CB968u, 0x1E65D4u, {I(0x5FEE00u), I(2), I16(2), I(sp), I(0u), I(0)}); // cSnd_SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x3F0u), t1);
        c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
        break;
        case 2:;
        t3 = c.s32((self + 0x2Cu)) == 0;
        if (t3 == 0)
        {
            c.call(0x1FA8E0u, 0x1E6600u, {I(0x569B70u)}); // cCoreSave_isGoldFull
            t2 = static_cast<int32_t>(c.v0());
            t3 = t2 != 0;
        }
        if (((t3 != 0) || ((c.s64(0x747650u) & INT64_C(64424509440)) != INT64_C(0))))
        {
            c.call(0x2CBBA0u, 0x1E6634u, {I(0x5FEE00u), I(c.s32((self + 0x3F0u)))}); // cSnd_SeStop
            c.call(0x1FA750u, 0x1E6650u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I(0)}); // cCoreSave_addGold
            c.call(0x1E6ED8u, 0x1E6660u, {I(self), I(0), I(0)}); // func_001E6ED8
            c.call(0x1E6E10u, 0x1E6670u, {I(self), I(0), I(0)}); // func_001E6E10
            c.put32((self + 0xCu), (add(c.s32((self + 0xCu)), 1)));
            break;
        }
        c.call(0x1FA750u, 0x1E668Cu, {I(0x569B70u), I(c.s32((self + 0x28u))), I(0)}); // cCoreSave_addGold
        c.put32((self + 0x2Cu), (sub(c.s32((self + 0x2Cu)), 1)));
        break;
        case 3:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e66c0.c

// Slot2_PayoutNone
template <class Env>
bool f1E66C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0xCu), 1);
        break;
        case 1:;
        c.put32((self + 0xCu), 2);
        break;
        case 2:;
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e4920.c

// Slot2_endGameStep
template <class Env>
bool f1E6718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.call(0x143A90u, 0x1E6754u, {I((c.u32(0x3BD6E8u) + 0x1AE0u))}); // func_00143A90
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        c.put32((self + 0x54u), c.u32((self + 0x54u)) | 1u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e6780.c

// Slot2_SetSlotLayer
template <class Env>
bool f1E6780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    uint32_t dst{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    dst = (self + 0x3A0u);
    i = 11;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = dst;
            dst = t1 + 4u;
            t2 = src;
            src = t2 + 4u;
            c.put32(t1, c.s32(t2));
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001b9030.c

// Slot2_showMarkLayers
template <class Env>
bool f1E67A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t all{};
    self = static_cast<uint32_t>(c.arg(0));
    all = static_cast<int32_t>(c.arg(1));
    c.call(0x1E6820u, 0x1E67C4u, {I(self)}); // Slot2_hideLayerIds
    if (all != 0)
    {
        c.call(0x2DB2B0u, 0x1E67D8u, {I(c.s32((self + 0x3A0u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E67E4u, {I(c.s32((self + 0x3A8u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E67F0u, {I(c.s32((self + 0x3ACu))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E67FCu, {I(c.s32((self + 0x3B0u))), I(1)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E680Cu, {I(c.s32((self + 0x3A4u))), I(1)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/0013da98.c

// Slot2_hideLayerIds
template <class Env>
bool f1E6820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = (self + 0x3A0u);
    i = 11;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = id;
            id = t1 + 4u;
            c.call(0x2DB2B0u, 0x1E6850u, {I(c.s32(t1)), I(0)}); // displayScrollLayer
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001dee20.c

// func_001E6870
template <class Env>
bool f1E6870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t dst1{};
    uint32_t dst2{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x138EB8u, 0x1E68A8u, {I(0x463050u), I(0)}); // cCamManager_setSubScrCamera
    c.put32((self + 0x3DCu), static_cast<int32_t>(0x463CE0u));
    dst1 = 0x463EF0u;
    if (a1 != dst1)
    {
        c.putF(dst1, c.f32(a1));
        c.putF((dst1 + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((dst1 + 0x8u), c.f32((a1 + 0x8u)));
    }
    dst2 = static_cast<uint32_t>((add(c.s32((self + 0x3DCu)), 512)));
    if (dst2 != a2)
    {
        c.putF(dst2, c.f32(a2));
        c.putF((dst2 + 0x4u), c.f32((a2 + 0x4u)));
        c.putF((dst2 + 0x8u), c.f32((a2 + 0x8u)));
    }
done:
    return c.leave();
}

// func_001E6910
template <class Env>
bool f1E6910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x138D40u, 0x1E6928u, {I(0x463050u), I8(0u)}); // cCamManager_setPlCamera
done:
    return c.leave();
}

// ---- src/cod/00148bd8.c

// func_001E6938
template <class Env>
bool f1E6938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t dn{};
    int32_t up{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s64(0x747650u) & INT64_C(1196268785238016)) != 0)
    {
        dn = (sub(static_cast<int32_t>(c.u16((self + 0xA80u))), 1));
        c.put16((self + 0xA80u), static_cast<uint16_t>(dn));
        if (static_cast<int32_t>(static_cast<int16_t>(dn)) < 0)
        {
            c.put16((self + 0xA80u), 7u);
        }
    }
    else
    {
        if ((c.s64(0x747650u) & INT64_C(2392537369149440)) != 0)
        {
            up = (add(static_cast<int32_t>(c.u16((self + 0xA80u))), 1));
            c.put16((self + 0xA80u), static_cast<uint16_t>(up));
            if (static_cast<int32_t>(static_cast<int16_t>(up)) >= 8)
            {
                c.put16((self + 0xA80u), 0u);
            }
        }
    }
    c.copy(sp, 0x42BAC0u, 0x20u);
    c.call(0x2E0D60u, 0x1E6A38u, {I(8), I(16), I(32), I(32), I(0), I(0), I(0x42BAE0u), I(c.s32((sp + static_cast<uint32_t>(static_cast<int16_t>(c.u16((self + 0xA80u)))) * 4u)))}); // printf_2E0D60
done:
    return c.leave();
}

// ---- src/cod/0017f320.c

// Slot2_showLayersForBetLv
template <class Env>
bool f1E6A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u16((self + 0x3D2u))))
    {
        case 0:;
        c.call(0x2DB2B0u, 0x1E6AA0u, {I(c.s32((self + 0x3B4u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6AACu, {I(c.s32((self + 0x3B8u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B04u, {I(c.s32((self + 0x3C0u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B10u, {I(c.s32((self + 0x3BCu))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B1Cu, {I(c.s32((self + 0x3C4u))), I(0)}); // displayScrollLayer
        break;
        case 1:;
        c.call(0x2DB2B0u, 0x1E6AC4u, {I(c.s32((self + 0x3B4u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6AD0u, {I(c.s32((self + 0x3B8u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B04u, {I(c.s32((self + 0x3C0u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B10u, {I(c.s32((self + 0x3BCu))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B1Cu, {I(c.s32((self + 0x3C4u))), I(0)}); // displayScrollLayer
        break;
        case 2:;
        c.call(0x2DB2B0u, 0x1E6AE8u, {I(c.s32((self + 0x3B4u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6AF4u, {I(c.s32((self + 0x3B8u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B04u, {I(c.s32((self + 0x3C0u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B10u, {I(c.s32((self + 0x3BCu))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B1Cu, {I(c.s32((self + 0x3C4u))), I(0)}); // displayScrollLayer
        break;
        case 3:;
        c.call(0x2DB2B0u, 0x1E6B2Cu, {I(c.s32((self + 0x3B4u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B38u, {I(c.s32((self + 0x3B8u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B44u, {I(c.s32((self + 0x3C0u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B50u, {I(c.s32((self + 0x3BCu))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B5Cu, {I(c.s32((self + 0x3C4u))), I(1)}); // displayScrollLayer
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00133aa8.c

// Slot2_setLineMark
template <class Env>
bool f1E6B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    int32_t lit{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    lit = static_cast<int32_t>(c.arg(2));
    c.put16((self + 0x3E0u), 0u);
    if (lit != 0)
    {
        c.put16((self + 0x3E0u), 0x8000u);
    }
    if (on != 0)
    {
        c.put16((self + 0x3E0u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3E0u))) | 0x4000));
        c.call(0x2DB2B0u, 0x1E6BACu, {I(c.s32((self + 0x3C8u))), I(1)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6BB8u, {I(c.s32((self + 0x3CCu))), I(1)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E6BCCu, {I(c.s32((self + 0x3C8u))), I(0)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6BD8u, {I(c.s32((self + 0x3CCu))), I(0)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/001de7c8.c

// Slot2_blinkMark
template <class Env>
bool f1E6BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t next{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.u16((self + 0x3E0u)));
    if ((flag & 0x8000u) != 0)
    {
        flag = flag + 1u;
        c.put16((self + 0x3E0u), static_cast<uint16_t>(flag));
        if ((flag & 0x3FFFu) >= 8u)
        {
            next = static_cast<uint32_t>(static_cast<uint16_t>((((~flag) & 0x4000u) | 0x8000u)));
            c.put16((self + 0x3E0u), static_cast<uint16_t>(next));
            if ((next & 0x4000u) != 0)
            {
                c.call(0x2DB2B0u, 0x1E6C40u, {I(c.s32((self + 0x3C8u))), I(1)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E6C4Cu, {I(c.s32((self + 0x3CCu))), I(1)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E6C60u, {I(c.s32((self + 0x3C8u))), I(0)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E6C6Cu, {I(c.s32((self + 0x3CCu))), I(0)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001e3d78.c

// func_001E6C80
template <class Env>
bool f1E6C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    int32_t lit{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    lit = static_cast<int32_t>(c.arg(2));
    c.put16((self + 0x3E2u), 0u);
    if (lit != 0)
    {
        c.put16((self + 0x3E2u), 0x8000u);
    }
    if (on != 0)
    {
        c.put16((self + 0x3E2u), static_cast<uint16_t>((static_cast<int32_t>(c.u16((self + 0x3E2u))) | 0x4000)));
        c.call(0x2DB2B0u, 0x1E6CB8u, {I(c.s32((self + 0x3C8u))), I(1)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E6CCCu, {I(c.s32((self + 0x3C8u))), I(0)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/001a9588.c

// Slot2_updateLineMark1
template <class Env>
bool f1E6CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint16_t next{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.u16((self + 0x3E2u)));
    if ((flag & 0x8000u) != 0)
    {
        flag = (flag + 1u);
        c.put16((self + 0x3E2u), static_cast<uint16_t>(flag));
        if ((flag & 0x3FFFu) >= 8u)
        {
            next = static_cast<uint16_t>((((~flag) & 0x4000u) | 0x8000u));
            c.put16((self + 0x3E2u), next);
            if ((static_cast<int32_t>(next) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E6D28u, {I(c.s32((self + 0x3C8u))), I(1)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E6D3Cu, {I(c.s32((self + 0x3C8u))), I(0)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001e3d78.c

// func_001E6D48
template <class Env>
bool f1E6D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    int32_t lit{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    lit = static_cast<int32_t>(c.arg(2));
    c.put16((self + 0x3E4u), 0u);
    if (lit != 0)
    {
        c.put16((self + 0x3E4u), 0x8000u);
    }
    if (on != 0)
    {
        c.put16((self + 0x3E4u), static_cast<uint16_t>((static_cast<int32_t>(c.u16((self + 0x3E4u))) | 0x4000)));
        c.call(0x2DB2B0u, 0x1E6D80u, {I(c.s32((self + 0x3C8u))), I(1)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E6D94u, {I(c.s32((self + 0x3C8u))), I(0)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/001450a0.c

// Slot2_updateLineMark2
template <class Env>
bool f1E6DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint16_t next{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.u16((self + 0x3E4u)));
    if ((flag & 0x8000u) != 0)
    {
        flag = (flag + 1u);
        c.put16((self + 0x3E4u), static_cast<uint16_t>(flag));
        if ((flag & 0x3FFFu) >= 8u)
        {
            next = static_cast<uint16_t>((((~flag) & 0x4000u) | 0x8000u));
            c.put16((self + 0x3E4u), next);
            if ((static_cast<int32_t>(next) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E6DF0u, {I(c.s32((self + 0x3C8u))), I(1)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E6E04u, {I(c.s32((self + 0x3C8u))), I(0)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001e3d78.c

// func_001E6E10
template <class Env>
bool f1E6E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    int32_t lit{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    lit = static_cast<int32_t>(c.arg(2));
    c.put16((self + 0x3E6u), 0u);
    if (lit != 0)
    {
        c.put16((self + 0x3E6u), 0x8000u);
    }
    if (on != 0)
    {
        c.put16((self + 0x3E6u), static_cast<uint16_t>((static_cast<int32_t>(c.u16((self + 0x3E6u))) | 0x4000)));
        c.call(0x2DB2B0u, 0x1E6E48u, {I(c.s32((self + 0x3C8u))), I(1)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E6E5Cu, {I(c.s32((self + 0x3C8u))), I(0)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// ---- src/cod/001450a0.c

// Slot2_updateLineMark3
template <class Env>
bool f1E6E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint16_t next{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.u16((self + 0x3E6u)));
    if ((flag & 0x8000u) != 0)
    {
        flag = (flag + 1u);
        c.put16((self + 0x3E6u), static_cast<uint16_t>(flag));
        if ((flag & 0x3FFFu) >= 8u)
        {
            next = static_cast<uint16_t>((((~flag) & 0x4000u) | 0x8000u));
            c.put16((self + 0x3E6u), next);
            if ((static_cast<int32_t>(next) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E6EB8u, {I(c.s32((self + 0x3C8u))), I(1)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E6ECCu, {I(c.s32((self + 0x3C8u))), I(0)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001e6ed8.c

// func_001E6ED8
template <class Env>
bool f1E6ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t a1{};
    int32_t a2{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    s = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.copy(sp, 0x42BAF0u, 0x14u);
    c.put16((s + 0x3E8u), static_cast<uint16_t>((shl(static_cast<int32_t>(c.u8((s + 0x3D8u))), 11))));
    if (a2 != 0)
    {
        c.put16((s + 0x3E8u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((s + 0x3E8u))) | 0x8000));
    }
    if (a1 != 0)
    {
        c.put16((s + 0x3E8u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((s + 0x3E8u))) | 0x4000));
        j = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(j < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x2DB2B0u, 0x1E6F84u, {I(c.s32(((s + static_cast<uint32_t>(c.s32((sp + static_cast<uint32_t>(j) * 4u))) * 4u) + 0x3A0u))), I(static_cast<int32_t>(j == static_cast<int32_t>(c.u8((s + 0x3D8u)))))}); // displayScrollLayer
            }
            j = add(j, 1);
        }
        goto done;
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2DB2B0u, 0x1E6FC4u, {I(c.s32(((s + static_cast<uint32_t>(c.s32((sp + static_cast<uint32_t>(i) * 4u))) * 4u) + 0x3A0u))), I(0)}); // displayScrollLayer
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00137cb8.c

// Slot2_blinkMarkSet
template <class Env>
bool f1E6FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blink{};
    uint32_t v{};
    uint16_t w{};
    int32_t sel{};
    int32_t i{};
    uint32_t p{};
    uint32_t layers{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    blink = (self + 0x3E8u);
    v = static_cast<uint32_t>(c.u16(blink));
    if ((v & 0x8000u) != 0)
    {
        v = (v + 1u);
        c.put16(blink, static_cast<uint16_t>(v));
        if ((v & 0x3FFu) >= 8u)
        {
            w = static_cast<uint16_t>(((((~v) & 0x4000u) | (v & 0x3800u)) | 0x8000u));
            c.copy(sp, 0x42BAF0u, 0x14u);
            sel = ((static_cast<int32_t>(w) >> 11) & 7);
            c.put16(blink, w);
            if ((static_cast<int32_t>(w) & 0x4000) != 0)
            {
                layers = (self + 0x3A0u);
                i = 0;
                p = sp;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < 5)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.call(0x2DB2B0u, 0x1E70B0u, {I(c.s32((layers + static_cast<uint32_t>((shl(c.s32(p), 2)))))), I(static_cast<int32_t>(i == sel))}); // displayScrollLayer
                        p = p + 4u;
                    }
                    i = add(i, 1);
                }
            }
            else
            {
                layers = (self + 0x3A0u);
                p = sp;
                i = 4;
                once1 = 0u;
                for (;;)
                {
                    if (!(i >= 0)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.call(0x2DB2B0u, 0x1E70F4u, {I(c.s32((layers + static_cast<uint32_t>((shl(c.s32(p), 2)))))), I(0)}); // displayScrollLayer
                        p = p + 4u;
                    }
                    i = sub(i, 1);
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001e7118.c

// func_001E7118
template <class Env>
bool f1E7118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.call(0x2A9DC0u, 0x1E7140u, {I(p)}); // cIDBase
    q_ = (p + 0x50u);
    i = 9;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5D60u, 0x1E7154u, {I(q_)}); // CustomIDWork__ctor
            q_ = q_ + 124u;
        }
        i = sub(i, 1);
    }
    c.call(0x2A9DC0u, 0x1E716Cu, {I((p + 0x530u))}); // cIDBase
    q_ = (p + 0x580u);
    i = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2D5D60u, 0x1E7184u, {I(q_)}); // CustomIDWork__ctor
            q_ = q_ + 124u;
        }
        i = sub(i, 1);
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00124c30.c

// func_001E71B8
template <class Env>
bool f1E71B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a1{};
    int32_t r{};
    int32_t i{};
    uint32_t w{};
    uint32_t b{};
    uint32_t g{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x2ACFA8u, 0x1E7200u, {I(c.u32(0x3C2388u)), I(sp), I(0x42BB20u), I8((-1))}); // cIDManager_getLocalFileName
    c.call(0x200CB0u, 0x1E7230u, {I(0x583F20u), I(sp), I((self + 0x678u)), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.call(0x201160u, 0x1E7244u, {I(0x583F20u), I(r)}); // cDvd_CheckWait
        c.call(0x2ACCF8u, 0x1E7270u, {I(c.u32(c.u32(0x3C2384u))), I(17), I(c.u32((self + 0x678u)))}); // cIDManager_setIDData
        c.call(0x2A9EA0u, 0x1E7280u, {I(self), I(17), I(a1)}); // cIDBase_initialize
        c.call(0x2ABBE8u, 0x1E7288u, {I(self)}); // cIDBase_restartAnim
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 10)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                t3 = ((self + static_cast<uint32_t>(i) * 124u) + 0x50u);
                c.call(0x2AA410u, 0x1E7294u, {I(self), I(i)}); // cIDBase_getIDWork
                t2 = static_cast<uint32_t>(c.v0());
                c.call(0x2D5DA8u, 0x1E72A4u, {I(t3), I(t2)}); // CustomIDWork_Initialize
            }
            i = add(i, 1);
        }
        b = (self + 0x530u);
        c.call(0x2A9EA0u, 0x1E72C4u, {I(b), I(17), I(2)}); // cIDBase_initialize
        c.call(0x2ABBE8u, 0x1E72D0u, {I(b)}); // cIDBase_restartAnim
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < 2)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                t5 = ((self + static_cast<uint32_t>(i) * 124u) + 0x580u);
                c.call(0x2AA410u, 0x1E72DCu, {I(b), I(i)}); // cIDBase_getIDWork
                t4 = static_cast<uint32_t>(c.v0());
                c.call(0x2D5DA8u, 0x1E72ECu, {I(t5), I(t4)}); // CustomIDWork_Initialize
            }
            i = add(i, 1);
        }
        g = 0x7474A0u;
        if (static_cast<int32_t>(c.u16((g + 0x5B0u))) == 5)
        {
            c.call(0x2D6560u, 0x1E7318u, {I((self + 0x5FCu)), I(0x1001)}); // CustomIDWork_SetMessNo
        }
        else
        {
            c.call(0x2D6560u, 0x1E7328u, {I((self + 0x5FCu)), I(0x1001)}); // CustomIDWork_SetMessNo
        }
        c.call(0x2D6548u, 0x1E7334u, {I((self + 0x50u)), I(0)}); // CustomIDWork_SetNumber
        c.call(0x1E7600u, 0x1E733Cu, {I(self)}); // SlotUi_showEndMarks
    }
done:
    return c.leave();
}

// ---- src/cod/00138fc8.c

// SlotUi_release
template <class Env>
bool f1E7368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mgr{};
    uint32_t p{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1E7380u, {I((self + 0x530u))}); // cIDBase_release
    c.call(0x2AA078u, 0x1E7388u, {I(self)}); // cIDBase_release
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0x8Cu), 0x0u);
    c.put32((mgr + 0x88u), 0x0u);
    if (c.u32((self + 0x678u)) != 0x0u)
    {
        p = c.u32((self + 0x678u));
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x1E73B0u, {I(t1), I(c.u32((self + 0x678u)))}); // cHeap_free
    }
done:
    return c.leave();
}

// ---- src/cod/001e73c0.c

// func_001E73C0
template <class Env>
bool f1E73C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    q_ = (p + 0x580u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1E73ECu, {I(q_)}); // CustomIDWork_Main
            q_ = q_ + static_cast<uint32_t>(124);
        }
        i = sub(i, 1);
    }
    c.call(0x2AAA40u, 0x1E7404u, {I((p + 0x530u))}); // cIDBase_move
    q_ = (p + 0x50u);
    i = 9;
    once1 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2D5DE0u, 0x1E7414u, {I(q_)}); // CustomIDWork_Main
            q_ = q_ + static_cast<uint32_t>(124);
        }
        i = sub(i, 1);
    }
    c.call(0x2AAA40u, 0x1E7428u, {I(p)}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/001e7440.c

// func_001E7440
template <class Env>
bool f1E7440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x1E7458u, {I((self + 0x530u))}); // cIDBase_trans
    c.call(0x2AAC28u, 0x1E7460u, {I(self)}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/001dee20.c

// func_001E7470
template <class Env>
bool f1E7470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a2 != 0)
    {
        if (a1 == 10)
        {
            p = (a0 + 0x50u);
            i = 9;
            once0 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2D6490u, 0x1E74ACu, {I(p), I(1)}); // CustomIDWork_SetDisp
                    p = p + static_cast<uint32_t>(124);
                }
                i = sub(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1E74D4u, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 80))))), I(1)}); // CustomIDWork_SetDisp
        }
    }
    else
    {
        if (a1 == 10)
        {
            p = (a0 + 0x50u);
            i = 9;
            once1 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2D6490u, 0x1E74FCu, {I(p), I(0)}); // CustomIDWork_SetDisp
                    p = p + static_cast<uint32_t>(124);
                }
                i = sub(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1E7524u, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 80))))), I(0)}); // CustomIDWork_SetDisp
        }
    }
done:
    return c.leave();
}

// func_001E7538
template <class Env>
bool f1E7538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a2 != 0)
    {
        if (a1 == 2)
        {
            p = (a0 + 0x580u);
            i = 1;
            once0 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2D6490u, 0x1E7574u, {I(p), I(1)}); // CustomIDWork_SetDisp
                    p = p + static_cast<uint32_t>(124);
                }
                i = sub(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1E759Cu, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 1408))))), I(1)}); // CustomIDWork_SetDisp
        }
    }
    else
    {
        if (a1 == 2)
        {
            p = (a0 + 0x580u);
            i = 1;
            once1 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2D6490u, 0x1E75C4u, {I(p), I(0)}); // CustomIDWork_SetDisp
                    p = p + static_cast<uint32_t>(124);
                }
                i = sub(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1E75ECu, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 1408))))), I(0)}); // CustomIDWork_SetDisp
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0013e6e0.c

// SlotUi_showEndMarks
template <class Env>
bool f1E7600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1E7470u, 0x1E761Cu, {I(self), I(10), I(0)}); // func_001E7470
    c.call(0x1E7538u, 0x1E762Cu, {I(self), I(2), I(0)}); // func_001E7538
    c.call(0x1E7470u, 0x1E763Cu, {I(self), I(0), I(1)}); // func_001E7470
    c.call(0x1E7470u, 0x1E764Cu, {I(self), I(9), I(1)}); // func_001E7470
done:
    return c.leave();
}

// ---- src/cod/001a4528.c

// CustomIDOwner_setColorMode
template <class Env>
bool f1E7660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t self{};
    uint8_t mode{};
    int32_t b{};
    int32_t c_{};
    int32_t from{};
    int32_t to{};
    uint32_t t1{};
    int32_t d{};
    int32_t color{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        c.call(0x2D6948u, 0x1E76B0u, {I((self + 0xCCu))}); // CustomIDWork_ResetColorAnim
        c.call(0x1E7470u, 0x1E76C0u, {I(self), I(1), I(0)}); // func_001E7470
        break;
        case 1:;
        from = (((((((c_ & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128) & 0xFFFFFF);
        to = ((((((((b & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128) & 0xFFFFFF) | 0x48000000);
        t1 = (self + 0xCCu);
        c.put32(0xE0000000u, static_cast<uint32_t>(from));
        c.put32(0xE0000008u, static_cast<uint32_t>(to));
        c.call(0x2D68D8u, 0x1E7734u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(2u)}); // CustomIDWork_SetColorAnimNormal_2D68D8
        c.call(0x1E7470u, 0x1E7744u, {I(self), I(1), I(1)}); // func_001E7470
        break;
        case 2:;
        color = (((((((d & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128) & 0xFFFFFF);
        t2 = (self + 0xCCu);
        c.put32(0xE0000010u, static_cast<uint32_t>(color));
        c.call(0x2D6898u, 0x1E7790u, {I(t2), I(c.u32(0xE0000010u)), I16(2u)}); // CustomIDWork_SetColorAnimNormal_2D6898
        c.call(0x1E7470u, 0x1E77A0u, {I(self), I(1), I(1)}); // func_001E7470
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e2008.c

// SetUiIdWorkDispRange
template <class Env>
bool f1E77B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x1E7470u, 0x1E77D4u, {I(a0), I(2), I(a1)}); // func_001E7470
    c.call(0x1E7470u, 0x1E77E4u, {I(a0), I(3), I(a1)}); // func_001E7470
    c.call(0x1E7470u, 0x1E77F4u, {I(a0), I(4), I(a1)}); // func_001E7470
    c.call(0x1E7470u, 0x1E7804u, {I(a0), I(5), I(a1)}); // func_001E7470
    c.call(0x1E7470u, 0x1E7814u, {I(a0), I(6), I(a1)}); // func_001E7470
    c.call(0x1E7470u, 0x1E7824u, {I(a0), I(7), I(a1)}); // func_001E7470
    c.call(0x1E7470u, 0x1E7834u, {I(a0), I(8), I(a1)}); // func_001E7470
done:
    return c.leave();
}

// ---- src/cod/001e7848.c

// func_001E7848
template <class Env>
bool f1E7848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6548u, 0x1E7858u, {I((a0 + 0x1C4u))}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// func_001E7868
template <class Env>
bool f1E7868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6548u, 0x1E7878u, {I((a0 + 0x240u))}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// func_001E7888
template <class Env>
bool f1E7888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6548u, 0x1E7898u, {I((a0 + 0x2BCu))}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// func_001E78A8
template <class Env>
bool f1E78A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6548u, 0x1E78B8u, {I((a0 + 0x338u))}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// func_001E78C8
template <class Env>
bool f1E78C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6548u, 0x1E78D8u, {I((a0 + 0x3B4u))}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// func_001E78E8
template <class Env>
bool f1E78E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6548u, 0x1E78F8u, {I((a0 + 0x430u))}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// ---- src/cod/001b1860.c

// UiPanel_setMessAndShow
template <class Env>
bool f1E7908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t messNo{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    messNo = static_cast<int32_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    c.call(0x2D6560u, 0x1E7928u, {I((self + 0x5FCu)), I(messNo)}); // CustomIDWork_SetMessNo
    c.call(0x1E7538u, 0x1E7938u, {I(self), I(0), I(on)}); // func_001E7538
    c.call(0x1E7538u, 0x1E7948u, {I(self), I(1), I(on)}); // func_001E7538
done:
    return c.leave();
}

// ---- src/cod/001c25f0.c

// InitStructZeroedFields_1E7960
template <class Env>
bool f1E7960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x1E797Cu, {I(a0), I(0), I(84)}); // func_003A52F0
    c.put32((a0 + 0x54u), 0);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0x8u), 0);
    c.put32((a0 + 0xCu), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001398d0.c

// InitClearStructAndSet_1E79A8
template <class Env>
bool f1E79A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x3A52F0u, 0x1E79CCu, {I(a0), I(0), I(84)}); // func_003A52F0
    c.put32(a0, a1);
done:
    return c.leave();
}

// ---- src/cod/001e79e8.c

// func_001E79E8
template <class Env>
bool f1E79E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t s1{};
    uint32_t p{};
    int32_t done_{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (c.s32(s0) == 0)
    {
        goto done;
    }
    switch (c.s32((s0 + 0x4u)))
    {
        case 0:;
        c.putF((sp + 0xCu), 1.0f);
        s1 = c.u32(s0);
        c.put32((s0 + 0x54u), 0);
        p = (s1 + 0x340u);
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        if (p != sp)
        {
            c.putF((s1 + 0x340u), c.f32(sp));
            c.putF((p + 0x4u), c.f32((sp + 0x4u)));
            c.putF((p + 0x8u), c.f32((sp + 0x8u)));
        }
        c.call(0x31A0B8u, 0x1E7A7Cu, {I(s1), I(3u)}); // func_0031A0B8
        if ((((!feq(c.f32(sp), 0.0f)) || (!feq(c.f32((sp + 0x4u)), 0.0f))) || (!feq(c.f32((sp + 0x8u)), 0.0f))))
        {
            c.call(0x31A088u, 0x1E7AC0u, {I(s1), I(3u)}); // func_0031A088
        }
        c.put32((s0 + 0x4u), 1);
        c.put32((s0 + 0x8u), 0);
        c.put32((s0 + 0xCu), 0);
        break;
        case 1:;
        break;
        case 2:;
        s1 = c.u32(s0);
        p = (s1 + 0x340u);
        c.putF(sp, 0.08726645f);
        c.putF((sp + 0xCu), 1.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        if (p != sp)
        {
            c.putF((s1 + 0x340u), c.f32(sp));
            c.putF((p + 0x4u), c.f32((sp + 0x4u)));
            c.putF((p + 0x8u), c.f32((sp + 0x8u)));
        }
        c.call(0x31A0B8u, 0x1E7B20u, {I(s1), I(3u)}); // func_0031A0B8
        if ((((!feq(c.f32(sp), 0.0f)) || (!feq(c.f32((sp + 0x4u)), 0.0f))) || (!feq(c.f32((sp + 0x8u)), 0.0f))))
        {
            c.call(0x31A088u, 0x1E7B64u, {I(s1), I(3u)}); // func_0031A088
        }
        c.put32((s0 + 0x10u), 20);
        c.put32((s0 + 0x4u), 3);
        c.put32((s0 + 0x8u), 0);
        c.put32((s0 + 0xCu), 0);
        c.call(0x2CB968u, 0x1E7BA0u, {I(0x5FEE00u), I(2), I16(0), I(c.u32((c.u32(s0) + 0xF0u))), I(0u), I(0)}); // cSnd_SeCall
        case 3:;
        if (c.s32((s0 + 0x10u)) != 0)
        {
            c.put32((s0 + 0x10u), sub(c.s32((s0 + 0x10u)), 1));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) != 0)
        {
            s1 = c.u32(s0);
            p = (s1 + 0x340u);
            c.putF(sp, 0.0f);
            c.putF((sp + 0xCu), 1.0f);
            c.putF((sp + 0x4u), 0.0f);
            c.putF((sp + 0x8u), 0.0f);
            if (p != sp)
            {
                c.putF((s1 + 0x340u), c.f32(sp));
                c.putF((p + 0x4u), c.f32((sp + 0x4u)));
                c.putF((p + 0x8u), c.f32((sp + 0x8u)));
            }
            c.call(0x31A0B8u, 0x1E7C10u, {I(s1), I(3u)}); // func_0031A0B8
            if ((((!feq(c.f32(sp), 0.0f)) || (!feq(c.f32((sp + 0x4u)), 0.0f))) || (!feq(c.f32((sp + 0x8u)), 0.0f))))
            {
                c.call(0x31A088u, 0x1E7C54u, {I(s1), I(3u)}); // func_0031A088
            }
            c.putF((c.u32(s0) + 0x100u), 1.7453293f);
            c.put32((s0 + 0xCu), 0);
            c.put32((s0 + 0x8u), 0);
            c.put32((s0 + 0x4u), 4);
            c.put32((s0 + 0x54u), (c.s32((s0 + 0x54u)) | 1));
        }
        break;
        case 4:;
        s1 = c.u32(s0);
        p = (s1 + 0x340u);
        c.putF(sp, (-0.08726645f));
        c.putF((sp + 0xCu), 1.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        if (p != sp)
        {
            c.putF((s1 + 0x340u), c.f32(sp));
            c.putF((p + 0x4u), c.f32((sp + 0x4u)));
            c.putF((p + 0x8u), c.f32((sp + 0x8u)));
        }
        c.call(0x31A0B8u, 0x1E7CDCu, {I(s1), I(3u)}); // func_0031A0B8
        if ((((!feq(c.f32(sp), 0.0f)) || (!feq(c.f32((sp + 0x4u)), 0.0f))) || (!feq(c.f32((sp + 0x8u)), 0.0f))))
        {
            c.call(0x31A088u, 0x1E7D20u, {I(s1), I(3u)}); // func_0031A088
        }
        c.put32((s0 + 0x10u), 20);
        c.put32((s0 + 0x4u), 5);
        c.put32((s0 + 0x8u), 0);
        c.put32((s0 + 0xCu), 0);
        case 5:;
        if (c.s32((s0 + 0x10u)) != 0)
        {
            c.put32((s0 + 0x10u), sub(c.s32((s0 + 0x10u)), 1));
            done_ = 0;
        }
        else
        {
            done_ = 1;
        }
        if ((done_ & 255) != 0)
        {
            s1 = c.u32(s0);
            p = (s1 + 0x340u);
            c.putF(sp, 0.0f);
            c.putF((sp + 0xCu), 1.0f);
            c.putF((sp + 0x4u), 0.0f);
            c.putF((sp + 0x8u), 0.0f);
            if (p != sp)
            {
                c.putF((s1 + 0x340u), c.f32(sp));
                c.putF((p + 0x4u), c.f32((sp + 0x4u)));
                c.putF((p + 0x8u), c.f32((sp + 0x8u)));
            }
            c.call(0x31A0B8u, 0x1E7DA8u, {I(s1), I(3u)}); // func_0031A0B8
            if ((((!feq(c.f32(sp), 0.0f)) || (!feq(c.f32((sp + 0x4u)), 0.0f))) || (!feq(c.f32((sp + 0x8u)), 0.0f))))
            {
                c.call(0x31A088u, 0x1E7DECu, {I(s1), I(3u)}); // func_0031A088
            }
            c.putF((c.u32(s0) + 0x100u), 0.0f);
            c.put32((s0 + 0x4u), 0);
            c.put32((s0 + 0x8u), 0);
            c.put32((s0 + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001b87a8.c

// InitStructSubfieldsAndFloatB
template <class Env>
bool f1E7E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1E8DA8u, 0x1E7E2Cu, {I(a0)}); // InitStructAndSubfields_1E8DA8
    c.put32(static_cast<uint32_t>((add(a0, 192))), 0);
    c.putF(static_cast<uint32_t>((add(a0, 188))), 0.1342561f);
    c.put32(static_cast<uint32_t>((add(a0, 4))), 0);
    c.put32(static_cast<uint32_t>((add(a0, 8))), 0);
    c.put32(static_cast<uint32_t>((add(a0, 12))), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001e7e68.c

// func_001E7E68
template <class Env>
bool f1E7E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    uint16_t d{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<uint32_t>(c.arg(2));
    d = static_cast<uint16_t>(c.arg(3));
    if ((((b != 0x0u) && (c_ != 0x0u)) && (static_cast<int32_t>(d) < 22)))
    {
        c.call(0x1E8DF0u, 0x1E7E90u, {I(a), I(b), I(c_), I16(d)}); // func_001E8DF0
    }
done:
    return c.leave();
}

// ---- ours/1E7EA0.c

// func_001E7EA0
template <class Env>
bool f1E7EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float angle{};
    float left{};
    int32_t i{};
    int32_t place{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t t1{};
    float t2{};
    int32_t place_2{};
    int32_t t3{};
    uint32_t self_3{};
    int32_t from{};
    int32_t t4{};
    int32_t place_3{};
    int32_t i_2{};
    uint32_t self_4{};
    int32_t row{};
    int32_t t5{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_5{};
    int32_t row_2{};
    int32_t t6{};
    [[maybe_unused]] uint32_t once3{};
    int32_t place_4{};
    int32_t t7{};
    int32_t place_5{};
    int32_t t8{};
    uint32_t self_6{};
    int32_t row_3{};
    int32_t t9{};
    [[maybe_unused]] uint32_t once4{};
    int32_t place_6{};
    int32_t t10{};
    int32_t place_7{};
    int32_t t11{};
    [[maybe_unused]] uint32_t once5{};
    int32_t place_8{};
    int32_t t12{};
    uint32_t t13{};
    uint32_t list_{};
    int32_t sym{};
    int32_t t14{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t ended6{};
    [[maybe_unused]] uint32_t once6{};
    uint32_t list__2{};
    int32_t sym_2{};
    int32_t t15{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t ended7{};
    [[maybe_unused]] uint32_t once7{};
    int32_t t16{};
    int32_t place_9{};
    int32_t t17{};
    uint32_t t18{};
    uint32_t list__3{};
    int32_t sym_3{};
    int32_t t19{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t ended8{};
    [[maybe_unused]] uint32_t once8{};
    int32_t t20{};
    int32_t place_10{};
    int32_t t21{};
    int32_t place_11{};
    int32_t t22{};
    int32_t place_12{};
    int32_t t23{};
    float t24{};
    float t25{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    switch (c.s32((self + 0x4u)))
    {
        case 0:;
        c.put32((self + 0xC0u), 0u);
        c.call(0x1E8F78u, 0x1E7F14u, {I(self)}, {0.0f}); // cObj_setFloatAndVec
        c.putF((self + 0x100u), 0.0f);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 3)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0xC4u), 9);
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0xD0u), 9);
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0xDCu), 9);
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0xE8u), 9);
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0xF4u), 9);
            }
            i = add(i, 1);
        }
        c.put32((self + 0x10u), 30);
        c.put32((self + 0xC0u), c.u32((self + 0xC0u)) | 1u);
        c.put32((self + 0x4u), 1);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
        case 2:;
        self_2 = self;
        {
            if (c.s32((self_2 + 0x10u)) != 0)
            {
                c.put32((self_2 + 0x10u), sub(c.s32((self_2 + 0x10u)), 1));
                t1 = 0;
                goto end2;
            }
            t1 = 1;
            goto end2;
        }
    end2:;
        if (t1 != 0)
        {
            c.put32((self + 0xC0u), c.u32((self + 0xC0u)) | 2u);
            c.put32((self + 0x4u), 3);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        else
        {
            c.call(0x1E9028u, 0x1E7FCCu, {I(self)}, {0.008726646f, c.f32((self + 0xBCu))}); // TurnObj_addAngleClamped
        }
        break;
        case 4:;
        c.put32((self + 0xC0u), c.u32((self + 0xC0u)) & 0xFFFFFFFDu);
        c.call(0x1E9078u, 0x1E8028u, {I(self)}); // func_001E9078
        t2 = c.f0();
        place_2 = toInt((fdiv(t2, 17.142857f)));
        {
            t3 = ((add(place_2, 1)) < 21 ? (add(place_2, 1)) : (sub((add(place_2, 1)), 21)));
            goto end3;
        }
    end3:;
        self_3 = self;
        from = t3;
        {
            self_4 = self_3;
            row = 1;
            {
                t5 = static_cast<int32_t>(((c.s32(((self_4 + static_cast<uint32_t>(row) * 4u) + 0xC4u)) != 9) && (!(((c.u32((self_4 + 0xC0u)) >> 3) & 1u) != 0))));
                goto end5;
            }
        end5:;
            if (t5 != 0)
            {
                i_2 = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i_2 <= static_cast<int32_t>(c.u16((self_3 + 0x104u))))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        place_3 = (add(from, i_2));
                        once2 = 0u;
                        for (;;)
                        {
                            if (!(place_3 >= 21)) break;
                            if (once2 != 0u) c.loop();
                            once2 = 1u;
                            {
                                place_3 = sub(place_3, 21);
                            }
                        }
                        if (c.s32(((self_3 + static_cast<uint32_t>(place_3) * 4u) + 0x54u)) == c.s32((self_3 + 0xC8u)))
                        {
                            t4 = place_3;
                            c.loop();
                            goto end4;
                        }
                    }
                    i_2 = add(i_2, 1);
                }
                t4 = from;
                goto end4;
            }
            self_5 = self_3;
            row_2 = 2;
            {
                t6 = static_cast<int32_t>(((c.s32(((self_5 + static_cast<uint32_t>(row_2) * 4u) + 0xC4u)) != 9) && (!(((c.u32((self_5 + 0xC0u)) >> 3) & 1u) != 0))));
                goto end7;
            }
        end7:;
            if (t6 != 0)
            {
                i_2 = 0;
                place_3 = from;
                once3 = 0u;
                for (;;)
                {
                    if (!(i_2 <= static_cast<int32_t>(c.u16((self_3 + 0x104u))))) break;
                    {
                        place_4 = place_3;
                        {
                            t7 = ((sub(place_4, 1)) > (-1) ? (sub(place_4, 1)) : (add((sub(place_4, 1)), 21)));
                            goto end9;
                        }
                    end9:;
                        if (c.s32(((self_3 + static_cast<uint32_t>(t7) * 4u) + 0x54u)) == c.s32((self_3 + 0xCCu)))
                        {
                            t4 = place_3;
                            goto end4;
                        }
                    }
                    i_2 = add(i_2, 1);
                    place_5 = place_3;
                    {
                        t8 = ((add(place_5, 1)) < 21 ? (add(place_5, 1)) : (sub((add(place_5, 1)), 21)));
                        goto end10;
                    }
                end10:;
                    place_3 = t8;
                    c.loop();
                }
                t4 = from;
                goto end4;
            }
            self_6 = self_3;
            row_3 = 0;
            {
                t9 = static_cast<int32_t>(((c.s32(((self_6 + static_cast<uint32_t>(row_3) * 4u) + 0xC4u)) != 9) && (!(((c.u32((self_6 + 0xC0u)) >> 3) & 1u) != 0))));
                goto end11;
            }
        end11:;
            if (t9 != 0)
            {
                i_2 = 0;
                place_3 = from;
                once4 = 0u;
                for (;;)
                {
                    if (!(i_2 <= static_cast<int32_t>(c.u16((self_3 + 0x104u))))) break;
                    {
                        place_6 = place_3;
                        {
                            t10 = ((add(place_6, 1)) < 21 ? (add(place_6, 1)) : (sub((add(place_6, 1)), 21)));
                            goto end13;
                        }
                    end13:;
                        if (c.s32(((self_3 + static_cast<uint32_t>(t10) * 4u) + 0x54u)) == c.s32((self_3 + 0xC4u)))
                        {
                            t4 = place_3;
                            goto end4;
                        }
                    }
                    i_2 = add(i_2, 1);
                    place_7 = place_3;
                    {
                        t11 = ((add(place_7, 1)) < 21 ? (add(place_7, 1)) : (sub((add(place_7, 1)), 21)));
                        goto end14;
                    }
                end14:;
                    place_3 = t11;
                    c.loop();
                }
                t4 = from;
                goto end4;
            }
            place_3 = from;
            once5 = 0u;
            for (;;)
            {
                t13 = (self_3 + 0xD0u);
                place_8 = place_3;
                {
                    t12 = ((add(place_8, 1)) < 21 ? (add(place_8, 1)) : (sub((add(place_8, 1)), 21)));
                    goto end15;
                }
            end15:;
                list_ = t13;
                sym = c.s32(((self_3 + static_cast<uint32_t>(t12) * 4u) + 0x54u));
                {
                    i_3 = 0;
                    ended6 = 0u;
                    once6 = 0u;
                    for (;;)
                    {
                        if (!(i_3 < 3)) break;
                        {
                            if (c.s32((list_ + static_cast<uint32_t>(i_3) * 4u)) == sym)
                            {
                                t14 = 1;
                                goto end16;
                            }
                        }
                        i_3 = add(i_3, 1);
                        if (ended6 != 0u) c.loop();
                        ended6 = 1u;
                    }
                    t14 = 0;
                    goto end16;
                }
            end16:;
                t16 = t14 != 0;
                if (t16 == 0)
                {
                    list__2 = (self_3 + 0xDCu);
                    sym_2 = c.s32(((self_3 + static_cast<uint32_t>(place_3) * 4u) + 0x54u));
                    {
                        i_4 = 0;
                        ended7 = 0u;
                        once7 = 0u;
                        for (;;)
                        {
                            if (!(i_4 < 3)) break;
                            {
                                if (c.s32((list__2 + static_cast<uint32_t>(i_4) * 4u)) == sym_2)
                                {
                                    t15 = 1;
                                    goto end18;
                                }
                            }
                            i_4 = add(i_4, 1);
                            if (ended7 != 0u) c.loop();
                            ended7 = 1u;
                        }
                        t15 = 0;
                        goto end18;
                    }
                end18:;
                    t16 = t15 != 0;
                }
                t20 = (t16 != 0);
                if (t20 == 0)
                {
                    t18 = (self_3 + 0xE8u);
                    place_9 = place_3;
                    {
                        t17 = ((sub(place_9, 1)) > (-1) ? (sub(place_9, 1)) : (add((sub(place_9, 1)), 21)));
                        goto end20;
                    }
                end20:;
                    list__3 = t18;
                    sym_3 = c.s32(((self_3 + static_cast<uint32_t>(t17) * 4u) + 0x54u));
                    {
                        i_5 = 0;
                        ended8 = 0u;
                        once8 = 0u;
                        for (;;)
                        {
                            if (!(i_5 < 3)) break;
                            {
                                if (c.s32((list__3 + static_cast<uint32_t>(i_5) * 4u)) == sym_3)
                                {
                                    t19 = 1;
                                    goto end21;
                                }
                            }
                            i_5 = add(i_5, 1);
                            if (ended8 != 0u) c.loop();
                            ended8 = 1u;
                        }
                        t19 = 0;
                        goto end21;
                    }
                end21:;
                    t20 = t19 != 0;
                }
                if (!(t20 != 0)) break;
                c.loop();
                {
                    place_10 = place_3;
                    {
                        t21 = ((add(place_10, 1)) < 21 ? (add(place_10, 1)) : (sub((add(place_10, 1)), 21)));
                        goto end23;
                    }
                end23:;
                    place_3 = t21;
                }
            }
            t4 = place_3;
            goto end4;
        }
    end4:;
        place = t4;
        c.putF((self + 0x100u), (fmul(toFloat(place), 17.142857f)));
        place_11 = place;
        {
            t22 = ((add(place_11, 1)) < 21 ? (add(place_11, 1)) : (sub((add(place_11, 1)), 21)));
            goto end24;
        }
    end24:;
        c.put32((self + 0xF4u), c.s32(((self + static_cast<uint32_t>(t22) * 4u) + 0x54u)));
        c.put32((self + 0xF8u), c.s32(((self + static_cast<uint32_t>(place) * 4u) + 0x54u)));
        place_12 = place;
        {
            t23 = ((sub(place_12, 1)) > (-1) ? (sub(place_12, 1)) : (add((sub(place_12, 1)), 21)));
            goto end25;
        }
    end25:;
        c.put32((self + 0xFCu), c.s32(((self + static_cast<uint32_t>(t23) * 4u) + 0x54u)));
        c.put32((self + 0x4u), 5);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        case 5:;
        c.call(0x1E9078u, 0x1E86A0u, {I(self)}); // func_001E9078
        t24 = c.f0();
        angle = t24;
        left = (fsub(c.f32((self + 0x100u)), angle));
        if (!fle(0.0f, left))
        {
            left = (fsub((fadd(c.f32((self + 0x100u)), 3.6e+02f)), angle));
        }
        if (fle(left, (fmul(c.f32((self + 0xB8u)), 57.295776f))))
        {
            c.call(0x1E8F78u, 0x1E8710u, {I(self)}, {0.0f}); // cObj_setFloatAndVec
            c.call(0x1F7D48u, 0x1E8728u, {}, {(fmul(c.f32((self + 0x100u)), 0.017453292f))}); // Adjust_theta
            t25 = c.f0();
            c.putF((c.u32(self) + 0x100u), t25);
            c.call(0x150128u, 0x1E873Cu, {I(c.u32(self)), I(4)}); // cParts_setRotationOrder
            c.call(0x149EB8u, 0x1E8744u, {I(c.u32(self))}); // cModel_calcParts
            c.put32((self + 0xC0u), c.u32((self + 0xC0u)) | 4u);
            c.put32((self + 0x4u), 6);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
    c.call(0x1E8EB8u, 0x1E8768u, {I(self)}); // Ring_pickByAngle
done:
    return c.leave();
}

// ---- src/cod/001398d0.c

// InitStructSubfieldsAndFloat_1E8798
template <class Env>
bool f1E8798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1E8DA8u, 0x1E87ACu, {I(a0)}); // InitStructAndSubfields_1E8DA8
    c.put32(static_cast<uint32_t>((add(a0, 192))), 0);
    c.putF(static_cast<uint32_t>((add(a0, 188))), 0.1342561f);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001e87e0.c

// func_001E87E0
template <class Env>
bool f1E87E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a{};
    uint32_t b{};
    uint16_t c_{};
    self = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c_ = static_cast<uint16_t>(c.arg(3));
    if ((((a != 0x0u) && (b != 0x0u)) && (static_cast<int32_t>(c_) < 22)))
    {
        c.call(0x1E8DF0u, 0x1E8810u, {I(self), I(a), I(b), I16(c_)}); // func_001E8DF0
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
    }
done:
    return c.leave();
}

// ---- ours/1E8830.c

// func_001E8830
template <class Env>
bool f1E8830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float angle{};
    float left{};
    int32_t place{};
    uint32_t self_2{};
    int32_t t1{};
    float t2{};
    int32_t place_2{};
    int32_t t3{};
    uint32_t self_3{};
    int32_t place_3{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once0{};
    int32_t place_4{};
    int32_t t5{};
    int32_t place_5{};
    int32_t t6{};
    [[maybe_unused]] uint32_t once1{};
    int32_t place_6{};
    int32_t t7{};
    [[maybe_unused]] uint32_t once2{};
    int32_t place_7{};
    int32_t t8{};
    int32_t place_8{};
    int32_t t9{};
    [[maybe_unused]] uint32_t once3{};
    int32_t place_9{};
    int32_t t10{};
    uint32_t t11{};
    uint32_t list_{};
    int32_t sym{};
    int32_t t12{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended4{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t list__2{};
    int32_t sym_2{};
    int32_t t13{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t ended5{};
    [[maybe_unused]] uint32_t once5{};
    int32_t t14{};
    int32_t place_10{};
    int32_t t15{};
    uint32_t t16{};
    uint32_t list__3{};
    int32_t sym_3{};
    int32_t t17{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t ended6{};
    [[maybe_unused]] uint32_t once6{};
    int32_t t18{};
    int32_t place_11{};
    int32_t t19{};
    int32_t place_12{};
    int32_t t20{};
    int32_t place_13{};
    int32_t t21{};
    float t22{};
    float t23{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    switch (c.s32((self + 0x4u)))
    {
        case 0:;
        c.put32((self + 0xC0u), 0u);
        c.call(0x1E8F78u, 0x1E8888u, {I(self)}, {0.0f}); // cObj_setFloatAndVec
        c.put32((self + 0x10u), 30);
        c.put32((self + 0xC0u), c.u32((self + 0xC0u)) | 1u);
        c.put32((self + 0xC4u), 9);
        c.put8((self + 0xC8u), 0u);
        c.put32((self + 0xCCu), 9);
        c.put32((self + 0xD0u), 9);
        c.put32((self + 0xD4u), 9);
        c.put32((self + 0xD8u), 9);
        c.put32((self + 0xDCu), 9);
        c.put32((self + 0xE0u), 9);
        c.put32((self + 0x4u), 1);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
        break;
        case 2:;
        self_2 = self;
        {
            if (c.s32((self_2 + 0x10u)) != 0)
            {
                c.put32((self_2 + 0x10u), sub(c.s32((self_2 + 0x10u)), 1));
                t1 = 0;
                goto end1;
            }
            t1 = 1;
            goto end1;
        }
    end1:;
        if (t1 != 0)
        {
            c.put32((self + 0xC0u), c.u32((self + 0xC0u)) | 2u);
            c.put32((self + 0x4u), 3);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        else
        {
            c.call(0x1E9028u, 0x1E8920u, {I(self)}, {0.008726646f, c.f32((self + 0xBCu))}); // TurnObj_addAngleClamped
        }
        break;
        case 4:;
        c.put32((self + 0xC0u), c.u32((self + 0xC0u)) & 0xFFFFFFFDu);
        c.call(0x1E9078u, 0x1E8940u, {I(self)}); // func_001E9078
        t2 = c.f0();
        place_2 = toInt((fdiv(t2, 17.142857f)));
        {
            t3 = ((add(place_2, 1)) < 21 ? (add(place_2, 1)) : (sub((add(place_2, 1)), 21)));
            goto end2;
        }
    end2:;
        self_3 = self;
        place_3 = t3;
        {
            if (c.s32((self_3 + 0xC4u)) != 9)
            {
                switch (static_cast<int32_t>(c.u8((self_3 + 0xC8u))))
                {
                    case 0:;
                    once0 = 0u;
                    for (;;)
                    {
                        place_4 = place_3;
                        {
                            t5 = ((add(place_4, 1)) < 21 ? (add(place_4, 1)) : (sub((add(place_4, 1)), 21)));
                            goto end4;
                        }
                    end4:;
                        if (!(c.s32(((self_3 + static_cast<uint32_t>(t5) * 4u) + 0x54u)) != c.s32((self_3 + 0xC4u)))) break;
                        if (once0 != 0u) c.loop();
                        once0 = 1u;
                        {
                            place_5 = place_3;
                            {
                                t6 = ((add(place_5, 1)) < 21 ? (add(place_5, 1)) : (sub((add(place_5, 1)), 21)));
                                goto end5;
                            }
                        end5:;
                            place_3 = t6;
                        }
                    }
                    break;
                    case 1:;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(c.s32(((self_3 + static_cast<uint32_t>(place_3) * 4u) + 0x54u)) != c.s32((self_3 + 0xC4u)))) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            place_6 = place_3;
                            {
                                t7 = ((add(place_6, 1)) < 21 ? (add(place_6, 1)) : (sub((add(place_6, 1)), 21)));
                                goto end6;
                            }
                        end6:;
                            place_3 = t7;
                        }
                    }
                    break;
                    case 2:;
                    once2 = 0u;
                    for (;;)
                    {
                        place_7 = place_3;
                        {
                            t8 = ((sub(place_7, 1)) > (-1) ? (sub(place_7, 1)) : (add((sub(place_7, 1)), 21)));
                            goto end7;
                        }
                    end7:;
                        if (!(c.s32(((self_3 + static_cast<uint32_t>(t8) * 4u) + 0x54u)) != c.s32((self_3 + 0xC4u)))) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            place_8 = place_3;
                            {
                                t9 = ((add(place_8, 1)) < 21 ? (add(place_8, 1)) : (sub((add(place_8, 1)), 21)));
                                goto end8;
                            }
                        end8:;
                            place_3 = t9;
                        }
                    }
                    break;
                }
            }
            else
            {
                once3 = 0u;
                for (;;)
                {
                    t11 = (self_3 + 0xCCu);
                    place_9 = place_3;
                    {
                        t10 = ((add(place_9, 1)) < 21 ? (add(place_9, 1)) : (sub((add(place_9, 1)), 21)));
                        goto end9;
                    }
                end9:;
                    list_ = t11;
                    sym = c.s32(((self_3 + static_cast<uint32_t>(t10) * 4u) + 0x54u));
                    {
                        i = 0;
                        ended4 = 0u;
                        once4 = 0u;
                        for (;;)
                        {
                            if (!(i < 3)) break;
                            {
                                if (c.s32((list_ + static_cast<uint32_t>(i) * 4u)) == sym)
                                {
                                    t12 = 1;
                                    goto end10;
                                }
                            }
                            i = add(i, 1);
                            if (ended4 != 0u) c.loop();
                            ended4 = 1u;
                        }
                        t12 = 0;
                        goto end10;
                    }
                end10:;
                    t14 = t12 != 0;
                    if (t14 == 0)
                    {
                        list__2 = (self_3 + 0xCCu);
                        sym_2 = c.s32(((self_3 + static_cast<uint32_t>(place_3) * 4u) + 0x54u));
                        {
                            i_2 = 0;
                            ended5 = 0u;
                            once5 = 0u;
                            for (;;)
                            {
                                if (!(i_2 < 3)) break;
                                {
                                    if (c.s32((list__2 + static_cast<uint32_t>(i_2) * 4u)) == sym_2)
                                    {
                                        t13 = 1;
                                        goto end12;
                                    }
                                }
                                i_2 = add(i_2, 1);
                                if (ended5 != 0u) c.loop();
                                ended5 = 1u;
                            }
                            t13 = 0;
                            goto end12;
                        }
                    end12:;
                        t14 = t13 != 0;
                    }
                    t18 = (t14 != 0);
                    if (t18 == 0)
                    {
                        t16 = (self_3 + 0xCCu);
                        place_10 = place_3;
                        {
                            t15 = ((sub(place_10, 1)) > (-1) ? (sub(place_10, 1)) : (add((sub(place_10, 1)), 21)));
                            goto end14;
                        }
                    end14:;
                        list__3 = t16;
                        sym_3 = c.s32(((self_3 + static_cast<uint32_t>(t15) * 4u) + 0x54u));
                        {
                            i_3 = 0;
                            ended6 = 0u;
                            once6 = 0u;
                            for (;;)
                            {
                                if (!(i_3 < 3)) break;
                                {
                                    if (c.s32((list__3 + static_cast<uint32_t>(i_3) * 4u)) == sym_3)
                                    {
                                        t17 = 1;
                                        goto end15;
                                    }
                                }
                                i_3 = add(i_3, 1);
                                if (ended6 != 0u) c.loop();
                                ended6 = 1u;
                            }
                            t17 = 0;
                            goto end15;
                        }
                    end15:;
                        t18 = t17 != 0;
                    }
                    if (!(t18 != 0)) break;
                    c.loop();
                    {
                        place_11 = place_3;
                        {
                            t19 = ((add(place_11, 1)) < 21 ? (add(place_11, 1)) : (sub((add(place_11, 1)), 21)));
                            goto end17;
                        }
                    end17:;
                        place_3 = t19;
                    }
                }
            }
            t4 = place_3;
            goto end3;
        }
    end3:;
        place = t4;
        c.putF((self + 0xE4u), (fmul(toFloat(place), 17.142857f)));
        place_12 = place;
        {
            t20 = ((add(place_12, 1)) < 21 ? (add(place_12, 1)) : (sub((add(place_12, 1)), 21)));
            goto end18;
        }
    end18:;
        c.put32((self + 0xD8u), c.s32(((self + static_cast<uint32_t>(t20) * 4u) + 0x54u)));
        c.put32((self + 0xDCu), c.s32(((self + static_cast<uint32_t>(place) * 4u) + 0x54u)));
        place_13 = place;
        {
            t21 = ((sub(place_13, 1)) > (-1) ? (sub(place_13, 1)) : (add((sub(place_13, 1)), 21)));
            goto end19;
        }
    end19:;
        c.put32((self + 0xE0u), c.s32(((self + static_cast<uint32_t>(t21) * 4u) + 0x54u)));
        case 5:;
        c.call(0x1E9078u, 0x1E8CC8u, {I(self)}); // func_001E9078
        t22 = c.f0();
        angle = t22;
        left = (fsub(c.f32((self + 0xE4u)), angle));
        if (!fle(0.0f, left))
        {
            left = (fsub((fadd(c.f32((self + 0xE4u)), 3.6e+02f)), angle));
        }
        if (fle(left, (fmul(c.f32((self + 0xB8u)), 57.295776f))))
        {
            c.call(0x1E8F78u, 0x1E8D38u, {I(self)}, {0.0f}); // cObj_setFloatAndVec
            c.call(0x1F7D48u, 0x1E8D50u, {}, {(fmul(c.f32((self + 0xE4u)), 0.017453292f))}); // Adjust_theta
            t23 = c.f0();
            c.putF((c.u32(self) + 0x100u), t23);
            c.call(0x150128u, 0x1E8D64u, {I(c.u32(self)), I(4)}); // cParts_setRotationOrder
            c.call(0x149EB8u, 0x1E8D6Cu, {I(c.u32(self))}); // cModel_calcParts
            c.put32((self + 0xC0u), c.u32((self + 0xC0u)) | 4u);
            c.put32((self + 0x4u), 6);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
    c.call(0x1E8EB8u, 0x1E8D90u, {I(self)}); // Ring_pickByAngle
done:
    return c.leave();
}

// ---- src/cod/001c25f0.c

// InitStructAndSubfields_1E8DA8
template <class Env>
bool f1E8DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x1E8DC4u, {I(a0), I(0), I(84)}); // func_003A52F0
    c.call(0x1E8E88u, 0x1E8DCCu, {I(a0)}); // func_001E8E88
    c.call(0x1E8EB8u, 0x1E8DD4u, {I(a0)}); // Ring_pickByAngle
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001e66c0.c

// func_001E8DF0
template <class Env>
bool f1E8DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t src{};
    uint32_t tbl{};
    int32_t n{};
    uint32_t d{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    n = static_cast<int32_t>(c.arg(3));
    n = n & 0xFFFF;
    if (src == 0x0u)
    {
        goto done;
    }
    if (tbl == 0x0u)
    {
        goto done;
    }
    if (static_cast<uint32_t>(n) >= 0x16u)
    {
        goto done;
    }
    c.put16((a0 + 0xB4u), static_cast<int16_t>(n));
    c.put32(a0, src);
    n = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(n < static_cast<int32_t>(c.u16((a0 + 0xB4u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((a0 + static_cast<uint32_t>((mul(n, 4)))) + 0x54u), c.s32((tbl + static_cast<uint32_t>(n) * 4u)));
            n = add(n, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001347e8.c

// func_001E8E48
template <class Env>
bool f1E8E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t p{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    p = c.s32(static_cast<uint32_t>(a0));
    if (p != 0)
    {
        result = 0;
        goto done;
    }
    a0 = c.s32((static_cast<uint32_t>(p) + 0xF0u));
    if (a1 != a0)
    {
        c.putF(static_cast<uint32_t>(a1), c.f32(static_cast<uint32_t>(a0)));
        c.putF((static_cast<uint32_t>(a1) + 0x4u), c.f32((static_cast<uint32_t>(a0) + 0x4u)));
        c.putF((static_cast<uint32_t>(a1) + 0x8u), c.f32((static_cast<uint32_t>(a0) + 0x8u)));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001e3218.c

// func_001E8E88
template <class Env>
bool f1E8E88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t v{};
    [[maybe_unused]] uint32_t once0{};
    p = static_cast<uint32_t>(c.arg(0));
    v = 9;
    i = 20;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((p + static_cast<uint32_t>((add(i, 21))) * 4u), v);
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001e8eb8.c

// Ring_pickByAngle
template <class Env>
bool f1E8EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t idx{};
    float angle{};
    float t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1E9078u, 0x1E8ECCu, {I(self)}); // func_001E9078
    t1 = c.f0();
    angle = t1;
    c.call(0x31ED08u, 0x1E8EF4u, {}, {(fdiv(angle, (fdiv(3.6e+02f, toFloat(static_cast<int32_t>(c.u16((self + 0xB4u))))))))}); // fptoui
    t2 = static_cast<uint32_t>(c.v0());
    idx = t2;
    if (idx == static_cast<uint32_t>((sub(static_cast<int32_t>(c.u16((self + 0xB4u))), 1))))
    {
        c.put32((self + 0xA8u), c.s32((self + 0x54u)));
    }
    else
    {
        c.put32((self + 0xA8u), c.s32(((self + (idx + 1u) * 4u) + 0x54u)));
    }
    c.put32((self + 0xACu), c.s32(((self + idx * 4u) + 0x54u)));
    if (idx == 0u)
    {
        c.put32((self + 0xB0u), c.s32(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u16((self + 0xB4u))), 1))) * 4u) + 0x54u)));
    }
    else
    {
        c.put32((self + 0xB0u), c.s32(((self + (idx - 1u) * 4u) + 0x54u)));
    }
done:
    return c.leave();
}

// ---- src/cod/001cec68.c

// cObj_setFloatAndVec
template <class Env>
bool f1E8F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    uint32_t target{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    target = c.u32(self);
    if (target == 0x0u)
    {
        goto done;
    }
    c.putF((self + 0xB8u), x);
    c.putF((sp + 0xCu), 1.0f);
    c.putF(sp, x);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    d = (target + 0x340u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x31A0B8u, 0x1E8FD0u, {I(target), I(3u)}); // func_0031A0B8
    if ((((!feq(c.f32(sp), 0.0f)) || (!feq(c.f32((sp + 0x4u)), 0.0f))) || (!feq(c.f32((sp + 0x8u)), 0.0f))))
    {
        c.call(0x31A088u, 0x1E9014u, {I(target), I(3u)}); // func_0031A088
    }
done:
    return c.leave();
}

// ---- src/cod/001e9028.c

// TurnObj_addAngleClamped
template <class Env>
bool f1E9028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float step{};
    float limit{};
    self = static_cast<uint32_t>(c.arg(0));
    step = c.argF(0);
    limit = c.argF(1);
    c.putF((self + 0xB8u), fadd(c.f32((self + 0xB8u)), step));
    if (flt(0.0f, limit))
    {
        if (flt(limit, c.f32((self + 0xB8u))))
        {
            c.putF((self + 0xB8u), limit);
        }
    }
    else
    {
        if (flt(c.f32((self + 0xB8u)), limit))
        {
            c.putF((self + 0xB8u), limit);
        }
    }
    c.call(0x1E8F78u, 0x1E906Cu, {I(self)}, {c.f32((self + 0xB8u))}); // cObj_setFloatAndVec
done:
    return c.leave();
}

// ---- src/cod/00178980.c

// func_001E9078
template <class Env>
bool f1E9078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t p{};
    float f{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.s32(a0);
    if (p == 0)
    {
        result = 0.0f;
        goto done;
    }
    f = (fmul(c.f32(static_cast<uint32_t>((add(p, 256)))), 57.295776f));
    if (flt(f, 0.0f))
    {
        f = (fadd(f, 3.6e+02f));
    }
    f = (fadd(f, 0.01f));
    if (fle(3.6e+02f, f))
    {
        f = (fsub(f, 3.6e+02f));
    }
    result = f;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001e90f8.c

// DogRace
template <class Env>
bool f1E90F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t s{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.call(0x3A52F0u, 0x1E9128u, {I(p), I(0), I(0x54u)}); // func_003A52F0
    c.put32((p + 0x54u), 0);
    q_ = (p + 0x5Cu);
    j = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(j != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1EE768u, 0x1E913Cu, {I(q_)}); // ClearFields00And30_1EE768
            q_ = q_ + static_cast<uint32_t>(64);
        }
        j = sub(j, 1);
    }
    c.call(0x1ECA80u, 0x1E9150u, {I((p + 0x210u))}); // func_001ECA80
    c.call(0x1ED548u, 0x1E9158u, {I((p + 0x1840u))}); // func_001ED548
    c.call(0x1EDE38u, 0x1E9160u, {I((p + 0x1B90u))}); // func_001EDE38
    c.put32((p + 0x200u), 0);
    c.put16((p + 0x1B0u), 0xFFFFu);
    r = (p + 0x19Cu);
    s = (p + 0x1ECu);
    i = 9;
    once1 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((p + static_cast<uint32_t>(i) * 4u) + 0x1C4u), 0);
        }
        i = sub(i, 1);
    }
    i = 4;
    once2 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put32((r + static_cast<uint32_t>(i) * 4u), 0);
        }
        i = sub(i, 1);
    }
    i = 4;
    once3 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.put32((s + static_cast<uint32_t>(i) * 4u), 0);
        }
        i = sub(i, 1);
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/DogRace.c

// DogRace_Initialize
template <class Env>
bool f1E91F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tbl{};
    uint32_t str{};
    uint32_t t1{};
    uint32_t s{};
    int64_t acc_{};
    int32_t i{};
    int32_t t2{};
    uint32_t tbl_2{};
    uint32_t str_2{};
    uint32_t t3{};
    uint32_t s_2{};
    int64_t acc__2{};
    int32_t i_2{};
    int32_t t4{};
    uint32_t tbl_3{};
    uint32_t str_3{};
    uint32_t t5{};
    uint32_t s_3{};
    int64_t acc__3{};
    int32_t i_3{};
    int32_t t6{};
    uint32_t tbl_4{};
    uint32_t str_4{};
    uint32_t t7{};
    uint32_t s_4{};
    int64_t acc__4{};
    int32_t i_4{};
    int32_t t8{};
    uint32_t tbl_5{};
    uint32_t str_5{};
    uint32_t t9{};
    uint32_t s_5{};
    int64_t acc__5{};
    int32_t i_5{};
    int32_t t10{};
    uint32_t tbl_6{};
    uint32_t str_6{};
    uint32_t t11{};
    uint32_t s_6{};
    int64_t acc__6{};
    int32_t i_6{};
    int32_t t12{};
    uint32_t tbl_7{};
    uint32_t str_7{};
    uint32_t t13{};
    uint32_t s_7{};
    int64_t acc__7{};
    int32_t i_7{};
    int32_t t14{};
    uint32_t tbl_8{};
    uint32_t str_8{};
    uint32_t t15{};
    uint32_t s_8{};
    int64_t acc__8{};
    int32_t i_8{};
    int32_t t16{};
    uint32_t tbl_9{};
    uint32_t str_9{};
    uint32_t t17{};
    uint32_t s_9{};
    int64_t acc__9{};
    int32_t i_9{};
    int32_t t18{};
    uint32_t tbl_10{};
    uint32_t str_10{};
    uint32_t t19{};
    uint32_t s_10{};
    int64_t acc__10{};
    int32_t i_10{};
    int32_t t20{};
    uint32_t tbl_11{};
    uint32_t str_11{};
    uint32_t t21{};
    uint32_t s_11{};
    int64_t acc__11{};
    int32_t i_11{};
    int32_t t22{};
    uint32_t tbl_12{};
    uint32_t str_12{};
    uint32_t t23{};
    uint32_t s_12{};
    int64_t acc__12{};
    int32_t i_12{};
    int32_t t24{};
    uint32_t tbl_13{};
    uint32_t str_13{};
    uint32_t t25{};
    uint32_t s_13{};
    int64_t acc__13{};
    int32_t i_13{};
    int32_t t26{};
    uint32_t tbl_14{};
    uint32_t str_14{};
    uint32_t t27{};
    uint32_t s_14{};
    int64_t acc__14{};
    int32_t i_14{};
    int32_t t28{};
    uint32_t tbl_15{};
    uint32_t str_15{};
    uint32_t t29{};
    uint32_t s_15{};
    int64_t acc__15{};
    int32_t i_15{};
    int32_t t30{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB2B0u, 0x1E9250u, {I(1), I(0)}); // displayScrollLayer
    tbl = 0x754C38u;
    str = 0x42BBC0u;
    {
        acc_ = INT64_C(0);
        i = 0;
        if (static_cast<int32_t>(c.s8(str)) != 0)
        {
            s = str;
            for (;;)
            {
                {
                    acc_ = acc_ | (shl(static_cast<int64_t>(c.s8(s)), (static_cast<uint32_t>((mul(i, 8))) & 63u)));
                    i = add(i, 1);
                    s = s + 1u;
                    if (i >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E92A8u, {I(tbl), I(acc_)}); // cScrArray_SearchScroll
        t2 = static_cast<int32_t>(c.v0());
        t1 = static_cast<uint32_t>(t2);
        goto end1;
    }
end1:;
    c.put32((self + 0x1ECu), t1);
    tbl_2 = 0x754C38u;
    str_2 = 0x42BBC8u;
    {
        acc__2 = INT64_C(0);
        i_2 = 0;
        if (static_cast<int32_t>(c.s8(str_2)) != 0)
        {
            s_2 = str_2;
            for (;;)
            {
                {
                    acc__2 = acc__2 | (shl(static_cast<int64_t>(c.s8(s_2)), (static_cast<uint32_t>((mul(i_2, 8))) & 63u)));
                    i_2 = add(i_2, 1);
                    s_2 = s_2 + 1u;
                    if (i_2 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_2)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E9300u, {I(tbl_2), I(acc__2)}); // cScrArray_SearchScroll
        t4 = static_cast<int32_t>(c.v0());
        t3 = static_cast<uint32_t>(t4);
        goto end3;
    }
end3:;
    c.put32((self + 0x1F0u), t3);
    tbl_3 = 0x754C38u;
    str_3 = 0x42BBD0u;
    {
        acc__3 = INT64_C(0);
        i_3 = 0;
        if (static_cast<int32_t>(c.s8(str_3)) != 0)
        {
            s_3 = str_3;
            for (;;)
            {
                {
                    acc__3 = acc__3 | (shl(static_cast<int64_t>(c.s8(s_3)), (static_cast<uint32_t>((mul(i_3, 8))) & 63u)));
                    i_3 = add(i_3, 1);
                    s_3 = s_3 + 1u;
                    if (i_3 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_3)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E9358u, {I(tbl_3), I(acc__3)}); // cScrArray_SearchScroll
        t6 = static_cast<int32_t>(c.v0());
        t5 = static_cast<uint32_t>(t6);
        goto end5;
    }
end5:;
    c.put32((self + 0x1F4u), t5);
    tbl_4 = 0x754C38u;
    str_4 = 0x42BBD8u;
    {
        acc__4 = INT64_C(0);
        i_4 = 0;
        if (static_cast<int32_t>(c.s8(str_4)) != 0)
        {
            s_4 = str_4;
            for (;;)
            {
                {
                    acc__4 = acc__4 | (shl(static_cast<int64_t>(c.s8(s_4)), (static_cast<uint32_t>((mul(i_4, 8))) & 63u)));
                    i_4 = add(i_4, 1);
                    s_4 = s_4 + 1u;
                    if (i_4 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_4)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E93B0u, {I(tbl_4), I(acc__4)}); // cScrArray_SearchScroll
        t8 = static_cast<int32_t>(c.v0());
        t7 = static_cast<uint32_t>(t8);
        goto end7;
    }
end7:;
    c.put32((self + 0x1F8u), t7);
    tbl_5 = 0x754C38u;
    str_5 = 0x42BBE0u;
    {
        acc__5 = INT64_C(0);
        i_5 = 0;
        if (static_cast<int32_t>(c.s8(str_5)) != 0)
        {
            s_5 = str_5;
            for (;;)
            {
                {
                    acc__5 = acc__5 | (shl(static_cast<int64_t>(c.s8(s_5)), (static_cast<uint32_t>((mul(i_5, 8))) & 63u)));
                    i_5 = add(i_5, 1);
                    s_5 = s_5 + 1u;
                    if (i_5 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_5)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E9408u, {I(tbl_5), I(acc__5)}); // cScrArray_SearchScroll
        t10 = static_cast<int32_t>(c.v0());
        t9 = static_cast<uint32_t>(t10);
        goto end9;
    }
end9:;
    c.put32((self + 0x1FCu), t9);
    tbl_6 = 0x754C38u;
    str_6 = 0x42BBE8u;
    {
        acc__6 = INT64_C(0);
        i_6 = 0;
        if (static_cast<int32_t>(c.s8(str_6)) != 0)
        {
            s_6 = str_6;
            for (;;)
            {
                {
                    acc__6 = acc__6 | (shl(static_cast<int64_t>(c.s8(s_6)), (static_cast<uint32_t>((mul(i_6, 8))) & 63u)));
                    i_6 = add(i_6, 1);
                    s_6 = s_6 + 1u;
                    if (i_6 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_6)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E9460u, {I(tbl_6), I(acc__6)}); // cScrArray_SearchScroll
        t12 = static_cast<int32_t>(c.v0());
        t11 = static_cast<uint32_t>(t12);
        goto end11;
    }
end11:;
    c.put32((self + 0x1C4u), t11);
    tbl_7 = 0x754C38u;
    str_7 = 0x42BBF8u;
    {
        acc__7 = INT64_C(0);
        i_7 = 0;
        if (static_cast<int32_t>(c.s8(str_7)) != 0)
        {
            s_7 = str_7;
            for (;;)
            {
                {
                    acc__7 = acc__7 | (shl(static_cast<int64_t>(c.s8(s_7)), (static_cast<uint32_t>((mul(i_7, 8))) & 63u)));
                    i_7 = add(i_7, 1);
                    s_7 = s_7 + 1u;
                    if (i_7 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_7)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E94B8u, {I(tbl_7), I(acc__7)}); // cScrArray_SearchScroll
        t14 = static_cast<int32_t>(c.v0());
        t13 = static_cast<uint32_t>(t14);
        goto end13;
    }
end13:;
    c.put32((self + 0x1C8u), t13);
    tbl_8 = 0x754C38u;
    str_8 = 0x42BC08u;
    {
        acc__8 = INT64_C(0);
        i_8 = 0;
        if (static_cast<int32_t>(c.s8(str_8)) != 0)
        {
            s_8 = str_8;
            for (;;)
            {
                {
                    acc__8 = acc__8 | (shl(static_cast<int64_t>(c.s8(s_8)), (static_cast<uint32_t>((mul(i_8, 8))) & 63u)));
                    i_8 = add(i_8, 1);
                    s_8 = s_8 + 1u;
                    if (i_8 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_8)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E9510u, {I(tbl_8), I(acc__8)}); // cScrArray_SearchScroll
        t16 = static_cast<int32_t>(c.v0());
        t15 = static_cast<uint32_t>(t16);
        goto end15;
    }
end15:;
    c.put32((self + 0x1CCu), t15);
    tbl_9 = 0x754C38u;
    str_9 = 0x42BC18u;
    {
        acc__9 = INT64_C(0);
        i_9 = 0;
        if (static_cast<int32_t>(c.s8(str_9)) != 0)
        {
            s_9 = str_9;
            for (;;)
            {
                {
                    acc__9 = acc__9 | (shl(static_cast<int64_t>(c.s8(s_9)), (static_cast<uint32_t>((mul(i_9, 8))) & 63u)));
                    i_9 = add(i_9, 1);
                    s_9 = s_9 + 1u;
                    if (i_9 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_9)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E9568u, {I(tbl_9), I(acc__9)}); // cScrArray_SearchScroll
        t18 = static_cast<int32_t>(c.v0());
        t17 = static_cast<uint32_t>(t18);
        goto end17;
    }
end17:;
    c.put32((self + 0x1D0u), t17);
    tbl_10 = 0x754C38u;
    str_10 = 0x42BC28u;
    {
        acc__10 = INT64_C(0);
        i_10 = 0;
        if (static_cast<int32_t>(c.s8(str_10)) != 0)
        {
            s_10 = str_10;
            for (;;)
            {
                {
                    acc__10 = acc__10 | (shl(static_cast<int64_t>(c.s8(s_10)), (static_cast<uint32_t>((mul(i_10, 8))) & 63u)));
                    i_10 = add(i_10, 1);
                    s_10 = s_10 + 1u;
                    if (i_10 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_10)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E95C0u, {I(tbl_10), I(acc__10)}); // cScrArray_SearchScroll
        t20 = static_cast<int32_t>(c.v0());
        t19 = static_cast<uint32_t>(t20);
        goto end19;
    }
end19:;
    c.put32((self + 0x1D4u), t19);
    tbl_11 = 0x754C38u;
    str_11 = 0x42BC38u;
    {
        acc__11 = INT64_C(0);
        i_11 = 0;
        if (static_cast<int32_t>(c.s8(str_11)) != 0)
        {
            s_11 = str_11;
            for (;;)
            {
                {
                    acc__11 = acc__11 | (shl(static_cast<int64_t>(c.s8(s_11)), (static_cast<uint32_t>((mul(i_11, 8))) & 63u)));
                    i_11 = add(i_11, 1);
                    s_11 = s_11 + 1u;
                    if (i_11 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_11)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E9618u, {I(tbl_11), I(acc__11)}); // cScrArray_SearchScroll
        t22 = static_cast<int32_t>(c.v0());
        t21 = static_cast<uint32_t>(t22);
        goto end21;
    }
end21:;
    c.put32((self + 0x1D8u), t21);
    tbl_12 = 0x754C38u;
    str_12 = 0x42BC48u;
    {
        acc__12 = INT64_C(0);
        i_12 = 0;
        if (static_cast<int32_t>(c.s8(str_12)) != 0)
        {
            s_12 = str_12;
            for (;;)
            {
                {
                    acc__12 = acc__12 | (shl(static_cast<int64_t>(c.s8(s_12)), (static_cast<uint32_t>((mul(i_12, 8))) & 63u)));
                    i_12 = add(i_12, 1);
                    s_12 = s_12 + 1u;
                    if (i_12 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_12)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E9670u, {I(tbl_12), I(acc__12)}); // cScrArray_SearchScroll
        t24 = static_cast<int32_t>(c.v0());
        t23 = static_cast<uint32_t>(t24);
        goto end23;
    }
end23:;
    c.put32((self + 0x1DCu), t23);
    tbl_13 = 0x754C38u;
    str_13 = 0x42BC58u;
    {
        acc__13 = INT64_C(0);
        i_13 = 0;
        if (static_cast<int32_t>(c.s8(str_13)) != 0)
        {
            s_13 = str_13;
            for (;;)
            {
                {
                    acc__13 = acc__13 | (shl(static_cast<int64_t>(c.s8(s_13)), (static_cast<uint32_t>((mul(i_13, 8))) & 63u)));
                    i_13 = add(i_13, 1);
                    s_13 = s_13 + 1u;
                    if (i_13 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_13)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E96C8u, {I(tbl_13), I(acc__13)}); // cScrArray_SearchScroll
        t26 = static_cast<int32_t>(c.v0());
        t25 = static_cast<uint32_t>(t26);
        goto end25;
    }
end25:;
    c.put32((self + 0x1E0u), t25);
    tbl_14 = 0x754C38u;
    str_14 = 0x42BC68u;
    {
        acc__14 = INT64_C(0);
        i_14 = 0;
        if (static_cast<int32_t>(c.s8(str_14)) != 0)
        {
            s_14 = str_14;
            for (;;)
            {
                {
                    acc__14 = acc__14 | (shl(static_cast<int64_t>(c.s8(s_14)), (static_cast<uint32_t>((mul(i_14, 8))) & 63u)));
                    i_14 = add(i_14, 1);
                    s_14 = s_14 + 1u;
                    if (i_14 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_14)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E9720u, {I(tbl_14), I(acc__14)}); // cScrArray_SearchScroll
        t28 = static_cast<int32_t>(c.v0());
        t27 = static_cast<uint32_t>(t28);
        goto end27;
    }
end27:;
    c.put32((self + 0x1E4u), t27);
    tbl_15 = 0x754C38u;
    str_15 = 0x42BC78u;
    {
        acc__15 = INT64_C(0);
        i_15 = 0;
        if (static_cast<int32_t>(c.s8(str_15)) != 0)
        {
            s_15 = str_15;
            for (;;)
            {
                {
                    acc__15 = acc__15 | (shl(static_cast<int64_t>(c.s8(s_15)), (static_cast<uint32_t>((mul(i_15, 8))) & 63u)));
                    i_15 = add(i_15, 1);
                    s_15 = s_15 + 1u;
                    if (i_15 >= 8)
                    {
                        break;
                    }
                }
                if (!(static_cast<int32_t>(c.s8(s_15)) != 0)) break;
                c.loop();
            }
        }
        c.call(0x2C5420u, 0x1E9778u, {I(tbl_15), I(acc__15)}); // cScrArray_SearchScroll
        t30 = static_cast<int32_t>(c.v0());
        t29 = static_cast<uint32_t>(t30);
        goto end29;
    }
end29:;
    c.put32((self + 0x1E8u), t29);
done:
    return c.leave();
}

// ---- ours/1E97B0.c

// DogRace_Load
template <class Env>
bool f1E97B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t n{};
    int32_t job{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_2{};
    int32_t n_2{};
    uint32_t stats{};
    uint32_t t4{};
    float t5{};
    float t6{};
    int32_t t7{};
    int32_t t{};
    int32_t k{};
    int32_t a{};
    int32_t b{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t swap{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t data{};
    int32_t t17{};
    uint32_t eyeArg{};
    uint32_t atArg{};
    int32_t t18{};
    uint32_t t19{};
    uint32_t dog{};
    int32_t t20{};
    uint32_t t21{};
    uint32_t dog_2{};
    int32_t t22{};
    uint32_t t23{};
    uint32_t dog_3{};
    int32_t t24{};
    uint32_t t25{};
    uint32_t dog_4{};
    int32_t t26{};
    uint32_t t27{};
    uint32_t dog_5{};
    int32_t t28{};
    uint32_t t29{};
    uint32_t dog_6{};
    int32_t t30{};
    uint32_t t31{};
    uint32_t dog_7{};
    int32_t t32{};
    uint32_t t33{};
    uint32_t dog_8{};
    int32_t t34{};
    uint32_t t35{};
    uint32_t dog_9{};
    int32_t t36{};
    uint32_t t37{};
    uint32_t dog_10{};
    int32_t t38{};
    uint32_t t39{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB2B0u, 0x1E97F8u, {I(1), I(1)}); // displayScrollLayer
    c.put32((self + 0x54u), 0);
    c.put32((self + 0x4u), 0);
    c.put32((self + 0x8u), 0);
    c.put32((self + 0xCu), 0);
    c.put32((self + 0x1B4u), 0);
    c.put32((self + 0x1B8u), 0);
    c.call(0x1FA6C0u, 0x1E9818u, {I(0x569B70u)}); // cCoreSave_getClearNum
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 != 0;
    if (t3 == 0)
    {
        c.call(0x1FBFD0u, 0x1E982Cu, {I(0x569B70u), I(5u)}); // cCoreSave_ckClearStage
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        c.put32((self + 0x1BCu), 2000);
    }
    else
    {
        c.put32((self + 0x1BCu), 1000);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x19Cu), 0x0u);
        }
        i = add(i, 1);
    }
    n = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(n < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            self_2 = self;
            n_2 = n;
            stats = sp;
            {
                c.call(0x31CFE0u, 0x1E9888u, {}); // irand
                t4 = static_cast<uint32_t>(c.v0());
                c.copy(stats, ((0x3BE1A0u + static_cast<uint32_t>(n_2) * 180u) + (remainder(t4, 5u)) * 36u), 0x24u);
                t7 = c.s32((stats + 0x4u)) >= 16;
                if (t7 == 0)
                {
                    t6 = toFloat((mul(c.s32((stats + 0x4u)), 2)));
                    c.call(0x31D050u, 0x1E991Cu, {}, {0.0f, 1e+02f}); // frand
                    t5 = c.f0();
                    t7 = fle(t5, t6);
                }
                if ((t7 != 0))
                {
                    c.put32((stats + 0x4u), 30);
                }
                c.call(0x1EE780u, 0x1E9944u, {I(((self_2 + static_cast<uint32_t>(n_2) * 64u) + 0x5Cu)), I8(static_cast<uint8_t>(n_2)), I(stats)}); // func_001EE780
            }
        }
        n = add(n, 1);
    }
    k = 4;
    once2 = 0u;
    for (;;)
    {
        if (!(k >= 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put32((sp + static_cast<uint32_t>(k) * 4u), ((self + static_cast<uint32_t>(k) * 64u) + 0x5Cu));
        }
        k = sub(k, 1);
    }
    a = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(a < 4)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            b = (add(a, 1));
            once4 = 0u;
            for (;;)
            {
                if (!(b < 5)) break;
                if (once4 != 0u) c.loop();
                once4 = 1u;
                {
                    if (c.s32((c.u32((sp + static_cast<uint32_t>(a) * 4u)) + 0x38u)) < c.s32((c.u32((sp + static_cast<uint32_t>(b) * 4u)) + 0x38u)))
                    {
                        swap = c.u32((sp + static_cast<uint32_t>(a) * 4u));
                        c.put32((sp + static_cast<uint32_t>(a) * 4u), c.u32((sp + static_cast<uint32_t>(b) * 4u)));
                        c.put32((sp + static_cast<uint32_t>(b) * 4u), swap);
                    }
                }
                b = add(b, 1);
            }
        }
        a = add(a, 1);
    }
    c.copy((sp + 0x30u), 0x42BC88u, 0x28u);
    c.call(0x31CFE0u, 0x1E9A40u, {}); // irand
    t8 = static_cast<uint32_t>(c.v0());
    t = static_cast<int32_t>(((remainder(t8, static_cast<uint32_t>((sub(c.s32((sp + 0x34u)), c.s32((sp + 0x30u))))))) + static_cast<uint32_t>(c.s32((sp + 0x30u)))));
    c.put32((c.u32(sp) + 0x2Cu), t);
    if (t >= c.s32((sp + 0x38u)))
    {
        c.call(0x31CFE0u, 0x1E9A80u, {}); // irand
        t9 = static_cast<uint32_t>(c.v0());
        t = static_cast<int32_t>(static_cast<uint32_t>(t) + (remainder(t9, static_cast<uint32_t>((sub(c.s32((sp + 0x3Cu)), t))))));
    }
    else
    {
        c.call(0x31CFE0u, 0x1E9AA8u, {}); // irand
        t10 = static_cast<uint32_t>(c.v0());
        t = static_cast<int32_t>(((remainder(t10, static_cast<uint32_t>((sub(c.s32((sp + 0x3Cu)), c.s32((sp + 0x38u))))))) + static_cast<uint32_t>(c.s32((sp + 0x38u)))));
    }
    c.put32((c.u32((sp + 0x4u)) + 0x2Cu), t);
    if (t >= c.s32((sp + 0x40u)))
    {
        c.call(0x31CFE0u, 0x1E9AE8u, {}); // irand
        t11 = static_cast<uint32_t>(c.v0());
        t = static_cast<int32_t>(static_cast<uint32_t>(t) + (remainder(t11, static_cast<uint32_t>((sub(c.s32((sp + 0x44u)), t))))));
    }
    else
    {
        c.call(0x31CFE0u, 0x1E9B10u, {}); // irand
        t12 = static_cast<uint32_t>(c.v0());
        t = static_cast<int32_t>(((remainder(t12, static_cast<uint32_t>((sub(c.s32((sp + 0x44u)), c.s32((sp + 0x40u))))))) + static_cast<uint32_t>(c.s32((sp + 0x40u)))));
    }
    c.put32((c.u32((sp + 0x8u)) + 0x2Cu), t);
    if (t >= c.s32((sp + 0x48u)))
    {
        c.call(0x31CFE0u, 0x1E9B50u, {}); // irand
        t13 = static_cast<uint32_t>(c.v0());
        t = static_cast<int32_t>(static_cast<uint32_t>(t) + (remainder(t13, static_cast<uint32_t>((sub(c.s32((sp + 0x4Cu)), t))))));
    }
    else
    {
        c.call(0x31CFE0u, 0x1E9B78u, {}); // irand
        t14 = static_cast<uint32_t>(c.v0());
        t = static_cast<int32_t>(((remainder(t14, static_cast<uint32_t>((sub(c.s32((sp + 0x4Cu)), c.s32((sp + 0x48u))))))) + static_cast<uint32_t>(c.s32((sp + 0x48u)))));
    }
    c.put32((c.u32((sp + 0xCu)) + 0x2Cu), t);
    if (t >= c.s32((sp + 0x50u)))
    {
        c.call(0x31CFE0u, 0x1E9BB8u, {}); // irand
        t15 = static_cast<uint32_t>(c.v0());
        t = static_cast<int32_t>(static_cast<uint32_t>(t) + (remainder(t15, static_cast<uint32_t>((sub(c.s32((sp + 0x54u)), t))))));
    }
    else
    {
        c.call(0x31CFE0u, 0x1E9BE0u, {}); // irand
        t16 = static_cast<uint32_t>(c.v0());
        t = static_cast<int32_t>(((remainder(t16, static_cast<uint32_t>((sub(c.s32((sp + 0x54u)), c.s32((sp + 0x50u))))))) + static_cast<uint32_t>(c.s32((sp + 0x50u)))));
    }
    c.put32((c.u32((sp + 0x10u)) + 0x2Cu), t);
    c.call(0x1EBF50u, 0x1E9C20u, {I(self), I16(0u), I(0)}); // func_001EBF50
    c.call(0x1EBF50u, 0x1E9C30u, {I(self), I16(1u), I(0)}); // func_001EBF50
    c.call(0x1EBF50u, 0x1E9C40u, {I(self), I16(2u), I(0)}); // func_001EBF50
    c.call(0x1EBF50u, 0x1E9C50u, {I(self), I16(3u), I(0)}); // func_001EBF50
    c.call(0x1EBF50u, 0x1E9C60u, {I(self), I16(4u), I(0)}); // func_001EBF50
    data = (self + 0x2A0Cu);
    c.put32(data, 0x0u);
    c.call(0x2ACFA8u, 0x1E9C80u, {I(c.u32(0x3C2388u)), I(sp), I(0x42BCB0u), I8((-1))}); // cIDManager_getLocalFileName
    c.call(0x200CB0u, 0x1E9CA8u, {I(0x583F20u), I(sp), I(data), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t17 = static_cast<int32_t>(c.v0());
    job = t17;
    if (job == 0)
    {
        goto done;
    }
    c.call(0x201160u, 0x1E9CB8u, {I(0x583F20u), I(job)}); // cDvd_CheckWait
    c.call(0x2ACCF8u, 0x1E9CD4u, {I(c.u32(c.u32(0x3C2384u))), I(20), I(c.u32((self + 0x2A0Cu)))}); // cIDManager_setIDData
    c.call(0x1ECAF0u, 0x1E9CDCu, {I((self + 0x210u))}); // InitDogRaceResultIdWorks
    c.call(0x1ED5B8u, 0x1E9CE4u, {I((self + 0x1840u))}); // InitDogRaceUiIdWorks
    c.call(0x1EDEA8u, 0x1E9CECu, {I((self + 0x1B90u))}); // InitDogRaceListIdWorks
    eyeArg = (sp + 0x60u);
    vf4 = c.quad(0x568200u);
    c.putQuad((sp + 0x60u), vf4);
    atArg = (sp + 0x70u);
    vf4 = c.quad(0x568210u);
    c.putQuad((sp + 0x70u), vf4);
    c.call(0x1EB718u, 0x1E9D20u, {I(self), I(eyeArg), I(atArg)}); // func_001EB718
    c.call(0x1ED488u, 0x1E9D38u, {I((self + 0x210u)), I(c.s32((self + 0x1BCu)))}); // SetField_162C_1ED488
    c.call(0x1ED3C0u, 0x1E9D48u, {I((self + 0x210u)), I(0)}); // CustomID_setArrowDisp
    t19 = (self + 0x210u);
    c.call(0x1FA710u, 0x1E9D54u, {I(0x569B70u)}); // cCoreSave_getGold
    t18 = static_cast<int32_t>(c.v0());
    c.call(0x1ED490u, 0x1E9D60u, {I(t19), I(t18)}); // func_001ED490
    c.call(0x1ED178u, 0x1E9D6Cu, {I((self + 0x210u)), I8(0u)}); // func_001ED178
    t21 = (self + 0x210u);
    dog = (self + 0x5Cu);
    {
        t20 = c.s32((dog + 0x8u));
        goto end7;
    }
end7:;
    c.call(0x1ECFE8u, 0x1E9D7Cu, {I(t21), I16(0u), I(t20)}); // CustomIDWork_setSlotMessNo
    t23 = (self + 0x210u);
    dog_2 = (self + 0x9Cu);
    {
        t22 = c.s32((dog_2 + 0x8u));
        goto end8;
    }
end8:;
    c.call(0x1ECFE8u, 0x1E9D8Cu, {I(t23), I16(1u), I(t22)}); // CustomIDWork_setSlotMessNo
    t25 = (self + 0x210u);
    dog_3 = (self + 0xDCu);
    {
        t24 = c.s32((dog_3 + 0x8u));
        goto end9;
    }
end9:;
    c.call(0x1ECFE8u, 0x1E9D9Cu, {I(t25), I16(2u), I(t24)}); // CustomIDWork_setSlotMessNo
    t27 = (self + 0x210u);
    dog_4 = (self + 0x11Cu);
    {
        t26 = c.s32((dog_4 + 0x8u));
        goto end10;
    }
end10:;
    c.call(0x1ECFE8u, 0x1E9DACu, {I(t27), I16(3u), I(t26)}); // CustomIDWork_setSlotMessNo
    t29 = (self + 0x210u);
    dog_5 = (self + 0x15Cu);
    {
        t28 = c.s32((dog_5 + 0x8u));
        goto end11;
    }
end11:;
    c.call(0x1ECFE8u, 0x1E9DBCu, {I(t29), I16(4u), I(t28)}); // CustomIDWork_setSlotMessNo
    t31 = (self + 0x210u);
    dog_6 = (self + 0x5Cu);
    {
        t30 = c.s32((dog_6 + 0x2Cu));
        goto end12;
    }
end12:;
    c.call(0x1ED050u, 0x1E9DCCu, {I(t31), I16(0u), I(t30)}); // func_001ED050
    t33 = (self + 0x210u);
    dog_7 = (self + 0x9Cu);
    {
        t32 = c.s32((dog_7 + 0x2Cu));
        goto end13;
    }
end13:;
    c.call(0x1ED050u, 0x1E9DDCu, {I(t33), I16(1u), I(t32)}); // func_001ED050
    t35 = (self + 0x210u);
    dog_8 = (self + 0xDCu);
    {
        t34 = c.s32((dog_8 + 0x2Cu));
        goto end14;
    }
end14:;
    c.call(0x1ED050u, 0x1E9DECu, {I(t35), I16(2u), I(t34)}); // func_001ED050
    t37 = (self + 0x210u);
    dog_9 = (self + 0x11Cu);
    {
        t36 = c.s32((dog_9 + 0x2Cu));
        goto end15;
    }
end15:;
    c.call(0x1ED050u, 0x1E9DFCu, {I(t37), I16(3u), I(t36)}); // func_001ED050
    t39 = (self + 0x210u);
    dog_10 = (self + 0x15Cu);
    {
        t38 = c.s32((dog_10 + 0x2Cu));
        goto end16;
    }
end16:;
    c.call(0x1ED050u, 0x1E9E0Cu, {I(t39), I16(4u), I(t38)}); // func_001ED050
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001e9e40.c

// DogRace_Release
template <class Env>
bool f1E9E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    uint32_t mgr{};
    uint32_t node{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p_2{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    q_ = (p + 0x5Cu);
    i = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1EE9A0u, 0x1E9E6Cu, {I(q_)}); // ClearObjRef_1EE9A0
            q_ = q_ + static_cast<uint32_t>(64);
        }
        i = sub(i, 1);
    }
    c.call(0x1EDF60u, 0x1E9E80u, {I((p + 0x1B90u))}); // func_001EDF60
    c.call(0x1ED660u, 0x1E9E88u, {I((p + 0x1840u))}); // func_001ED660
    c.call(0x1ECBD0u, 0x1E9E90u, {I((p + 0x210u))}); // func_001ECBD0
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0xA4u), 0x0u);
    c.put32((mgr + 0xA0u), 0x0u);
    node = c.u32((p + 0x2A0Cu));
    if (node != 0x0u)
    {
        p_2 = node;
        {
            t1 = c.u32((p_2 - 0x20u));
            goto end2;
        }
    end2:;
        c.call(0x2A9680u, 0x1E9EB8u, {I(t1), I(node)}); // cHeap_free
    }
    c.call(0x1EB9F8u, 0x1E9EC0u, {I(p)}); // func_001EB9F8
done:
    return c.leave();
}

// ---- src/cod/001500c0.c

// DogRace_SetActBtn
template <class Env>
bool f1E9ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7858u, 0x1E9F08u, {I(0x568288u), I(4), I(24), I(0), I(0x1E9F18u), I(a0), I(0)}); // cActionButton_set
done:
    return c.leave();
}

// ---- src/cod/00166730.c

// ActBtnHandler_Variant2
template <class Env>
bool f1E9F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C29F8u, 0x1E9F38u, {I(0x5FEA60u), I(static_cast<int32_t>(c.u16((self + 0x1B0u))))}); // cSceAtManager_SetDisableById
    c.call(0x2C3920u, 0x1E9F54u, {I(c.u32(0x3C2F84u)), I(0x1E9F68u), I(self), I((-1))}); // cScenario_taskExec
done:
    return c.leave();
}

// ---- src/cod/0013da98.c

// Slot2_dispatchStep
template <class Env>
bool f1EA1A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int16_t off{};
    uint32_t fn{};
    self = static_cast<uint32_t>(c.arg(0));
    i = c.s32((self + 0x4u));
    off = c.s16((0x3BE528u + static_cast<uint32_t>((mul(i, 8)))));
    fn = c.u32(((0x3BE528u + static_cast<uint32_t>((mul(i, 8)))) + 0x4u));
    c.callAt(fn, 0x1EA1E0u, {I((add(static_cast<int32_t>(self), static_cast<int32_t>(off))))});
    c.call(0x1EC088u, 0x1EA1E8u, {I(self)}); // func_001EC088
done:
    return c.leave();
}

// ---- ours/1EA1F8.c

// func_001EA1F8
template <class Env>
bool f1EA1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t work{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dog{};
    uint32_t s_{};
    uint32_t d{};
    uint32_t s{};
    uint32_t s__2{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t dog_2{};
    int32_t show{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t dog_3{};
    int32_t show_2{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t t9{};
    int32_t t10{};
    uint32_t self_2{};
    int32_t stake{};
    int32_t t11{};
    uint32_t t12{};
    uint32_t self_3{};
    int32_t stake_2{};
    int32_t t13{};
    uint32_t t14{};
    uint32_t self_4{};
    int32_t stake_3{};
    int32_t t15{};
    uint32_t t16{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    work = 0x7474A0u;
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.put32((self + 0x1B4u), 0);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                dog = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                s_ = 0x5681E0u;
                vf4 = c.quad(s_);
                c.putQuad(sp, vf4);
                if (c.u32(dog) != 0x0u)
                {
                    d = c.u32((c.u32(dog) + 0xF0u));
                    s = sp;
                    {
                        if (d != s)
                        {
                            c.putF(d, c.f32(s));
                            c.putF((d + 0x4u), c.f32((s + 0x4u)));
                            c.putF((d + 0x8u), c.f32((s + 0x8u)));
                        }
                    }
                }
                s__2 = 0x5681F0u;
                vf4 = c.quad(s__2);
                c.putQuad(sp, vf4);
                if (c.u32(dog) != 0x0u)
                {
                    d_2 = (c.u32(dog) + 0x100u);
                    s_2 = sp;
                    {
                        if (d_2 != s_2)
                        {
                            c.putF(d_2, c.f32(s_2));
                            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                        }
                    }
                }
                if (c.u32(dog) != 0x0u)
                {
                    c.call(0x1B1F00u, 0x1EA2E8u, {I(c.u32(dog))}); // cOm71_SetMotionWait
                }
                dog_2 = dog;
                show = static_cast<int32_t>(i == c.s32((self + 0x1B4u)));
                {
                    if (c.u32(dog_2) != 0x0u)
                    {
                        if (show != 0)
                        {
                            t1 = c.u32(dog_2);
                            c.put32((t1 + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t1 + 0x250u))) & 0xFFFFFFFDu));
                        }
                        else
                        {
                            t2 = c.u32(dog_2);
                            c.put32((t2 + 0x250u), c.s32((t2 + 0x250u)) | 2);
                        }
                    }
                }
                if (c.u32(dog) != 0x0u)
                {
                    t3 = c.u32(dog);
                    c.put32((t3 + 0x600u), c.s32((t3 + 0x600u)) | 4);
                }
                t4 = c.u32(dog);
                c.put32((t4 + 0x600u), c.s32((t4 + 0x600u)) | 128);
            }
            i = add(i, 1);
        }
        c.call(0x307208u, 0x1EA70Cu, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0xFF000000u), I(0u), I(0xFu)}); // classFADE_start
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
        case 1:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        c.call(0x1EC8A8u, 0x1EA3A0u, {I(self)}); // cCoreSave_payGoldOnPress
        if ((c.s64((work + 0x1B0u)) & INT64_C(897201538596864)) != 0)
        {
            if ((c.s64((work + 0x1B0u)) & INT64_C(299067179532288)) != 0)
            {
                t5 = sub(c.s32((self + 0x1B4u)), 1);
                c.put32((self + 0x1B4u), t5);
                if (t5 < 0)
                {
                    c.put32((self + 0x1B4u), 4);
                }
            }
            else
            {
                t6 = add(c.s32((self + 0x1B4u)), 1);
                c.put32((self + 0x1B4u), t6);
                if (t6 >= 5)
                {
                    c.put32((self + 0x1B4u), 0);
                }
            }
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 5)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    dog_3 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                    show_2 = static_cast<int32_t>(i == c.s32((self + 0x1B4u)));
                    {
                        if (c.u32(dog_3) != 0x0u)
                        {
                            if (show_2 != 0)
                            {
                                t7 = c.u32(dog_3);
                                c.put32((t7 + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t7 + 0x250u))) & 0xFFFFFFFDu));
                            }
                            else
                            {
                                t8 = c.u32(dog_3);
                                c.put32((t8 + 0x250u), c.s32((t8 + 0x250u)) | 2);
                            }
                        }
                    }
                }
                i = add(i, 1);
            }
            c.call(0x1ECF30u, 0x1EA490u, {I((self + 0x210u)), I16(static_cast<uint16_t>(c.s32((self + 0x1B4u))))}); // CustomID_placeByIndexB
            c.call(0x2CB8A0u, 0x1EA740u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        else
        {
            if ((c.s64((work + 0x1A0u)) & INT64_C(268435456)) != 0)
            {
                c.call(0x1ED178u, 0x1EA4BCu, {I((self + 0x210u)), I8(1u)}); // func_001ED178
                c.call(0x2CB8A0u, 0x1EA4E0u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 2));
            }
            else
            {
                if ((c.s64((work + 0x1A0u)) & INT64_C(536870912)) != 0)
                {
                    c.call(0x307208u, 0x1EA520u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // classFADE_start
                    c.call(0x2CB8A0u, 0x1EA544u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                    c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
                }
            }
        }
        break;
        case 3:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.put32((self + 0x8u), 0);
            c.put32((self + 0x4u), 3);
            c.put32((self + 0xCu), 0);
        }
        break;
        case 4:;
        if ((c.s64((work + 0x1B0u)) & INT64_C(299067179532288)) != 0)
        {
            t10 = c.s32((self + 0x1B8u)) < c.s32((self + 0x1BCu));
            if (t10 != 0)
            {
                c.call(0x1FA710u, 0x1EA5BCu, {I(0x569B70u)}); // cCoreSave_getGold
                t9 = static_cast<int32_t>(c.v0());
                t10 = t9 >= 500;
            }
            if ((t10 != 0))
            {
                c.call(0x1FA870u, 0x1EA5D4u, {I(0x569B70u), I(500)}); // cCoreSave_subGold
                self_2 = self;
                stake = (add(c.s32((self + 0x1B8u)), 500));
                {
                    c.put32((self_2 + 0x1B8u), stake);
                    c.call(0x1ED3C0u, 0x1EA5F0u, {I((self_2 + 0x210u)), I(stake)}); // CustomID_setArrowDisp
                    t12 = (self_2 + 0x210u);
                    c.call(0x1FA710u, 0x1EA5F8u, {I(0x569B70u)}); // cCoreSave_getGold
                    t11 = static_cast<int32_t>(c.v0());
                    c.call(0x1ED490u, 0x1EA604u, {I(t12), I(t11)}); // func_001ED490
                }
                c.call(0x2CB8A0u, 0x1EA740u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            }
        }
        else
        {
            if ((c.s64((work + 0x1B0u)) & INT64_C(598134359064576)) != 0)
            {
                if (c.s32((self + 0x1B8u)) > 0)
                {
                    c.call(0x1FA750u, 0x1EA658u, {I(0x569B70u), I(500), I(0)}); // cCoreSave_addGold
                    self_3 = self;
                    stake_2 = (sub(c.s32((self + 0x1B8u)), 500));
                    {
                        c.put32((self_3 + 0x1B8u), stake_2);
                        c.call(0x1ED3C0u, 0x1EA670u, {I((self_3 + 0x210u)), I(stake_2)}); // CustomID_setArrowDisp
                        t14 = (self_3 + 0x210u);
                        c.call(0x1FA710u, 0x1EA678u, {I(0x569B70u)}); // cCoreSave_getGold
                        t13 = static_cast<int32_t>(c.v0());
                        c.call(0x1ED490u, 0x1EA684u, {I(t14), I(t13)}); // func_001ED490
                    }
                    c.call(0x2CB8A0u, 0x1EA740u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                }
            }
            else
            {
                if ((c.s64((work + 0x1A0u)) & INT64_C(268435456)) != 0)
                {
                    if (c.s32((self + 0x1B8u)) > 0)
                    {
                        c.call(0x2D1498u, 0x1EA6C8u, {I(0x5FEE00u)}, {2e+01f}); // cSnd_BattleBgmAllPause
                        c.call(0x2CB8A0u, 0x1EA6E8u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                        c.call(0x307208u, 0x1EA70Cu, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // classFADE_start
                        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
                    }
                    else
                    {
                        c.call(0x2CB8A0u, 0x1EA740u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                    }
                }
                else
                {
                    if ((c.s64((work + 0x1A0u)) & INT64_C(536870912)) != 0)
                    {
                        c.call(0x1FA750u, 0x1EA76Cu, {I(0x569B70u), I(c.s32((self + 0x1B8u))), I(0)}); // cCoreSave_addGold
                        self_4 = self;
                        stake_3 = 0;
                        {
                            c.put32((self_4 + 0x1B8u), stake_3);
                            c.call(0x1ED3C0u, 0x1EA77Cu, {I((self_4 + 0x210u)), I(stake_3)}); // CustomID_setArrowDisp
                            t16 = (self_4 + 0x210u);
                            c.call(0x1FA710u, 0x1EA784u, {I(0x569B70u)}); // cCoreSave_getGold
                            t15 = static_cast<int32_t>(c.v0());
                            c.call(0x1ED490u, 0x1EA790u, {I(t16), I(t15)}); // func_001ED490
                        }
                        c.call(0x2CB8A0u, 0x1EA7B4u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                        c.call(0x1ED178u, 0x1EA7C0u, {I((self + 0x210u)), I8(0u)}); // func_001ED178
                        c.put32((self + 0x8u), sub(c.s32((self + 0x8u)), 2));
                    }
                }
            }
        }
        break;
        case 5:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.put32((self + 0x8u), 0);
            c.put32((self + 0x4u), 1);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
    c.call(0x1ECBF0u, 0x1EA800u, {I((self + 0x210u))}); // func_001ECBF0
    c.call(0x1ECC48u, 0x1EA808u, {I((self + 0x210u))}); // func_001ECC48
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- edits/1EA830.cc

// func_001EA830
template <class Env>
bool f1EA830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flags{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t poly{};
    uint32_t s_{};
    uint32_t d{};
    uint32_t v{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t v_2{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d_3{};
    uint32_t v_3{};
    uint32_t d_4{};
    uint32_t s_2{};
    uint32_t d_5{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t u{};
    uint64_t t4{};
    uint64_t f{};
    int32_t t5{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t dog{};
    uint32_t pos{};
    uint32_t d_6{};
    uint32_t s_3{};
    uint32_t v_4{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t d_7{};
    uint32_t s_4{};
    int32_t left{};
    int32_t t6{};
    uint8_t t7{};
    int32_t left_2{};
    int32_t t8{};
    uint8_t t9{};
    int32_t all{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t dog_2{};
    uint32_t pos_2{};
    uint32_t d_8{};
    uint32_t s_5{};
    uint32_t v_5{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t d_9{};
    uint32_t s_6{};
    uint32_t dog_3{};
    uint32_t pos_3{};
    uint32_t d_10{};
    uint32_t s_7{};
    uint32_t v_6{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t d_11{};
    uint32_t s_8{};
    uint32_t dog_4{};
    uint32_t pos_4{};
    uint32_t d_12{};
    uint32_t s_9{};
    uint32_t v_7{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    uint32_t d_13{};
    uint32_t s_10{};
    uint32_t dog_5{};
    uint32_t pos_5{};
    uint32_t d_14{};
    uint32_t s_11{};
    uint32_t v_8{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    uint32_t d_15{};
    uint32_t s_12{};
    uint32_t dog_6{};
    uint32_t pos_6{};
    uint32_t d_16{};
    uint32_t s_13{};
    uint32_t v_9{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t d_17{};
    uint32_t s_14{};
    uint32_t dog_7{};
    uint32_t pos_7{};
    uint32_t d_18{};
    uint32_t s_15{};
    uint32_t v_10{};
    float x_8{};
    float y_8{};
    float z_8{};
    float w_8{};
    uint32_t d_19{};
    uint32_t s_16{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        flags = c.u32(0x747A80u);
        flags = flags & 0xFBFFFFFFu;
        flags = flags & 0xDFFFFFFFu;
        flags = flags & 0xEFFFFFFFu;
        flags = flags & 0xF7FFFFFFu;
        c.put32(0x747A80u, flags);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                poly = c.u32(((self + static_cast<uint32_t>((add(10, i))) * 4u) + 0x1C4u));
                if (poly != 0x0u)
                {
                    s_ = c.u32((poly + 0xF0u));
                    vf4 = c.quad(s_);
                    c.putQuad(sp, vf4);
                    d = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                    v = sp;
                    {
                        if (c.u32(d) != 0x0u)
                        {
                            d_2 = c.u32((c.u32(d) + 0xF0u));
                            s = v;
                            {
                                if (d_2 != s)
                                {
                                    c.putF(d_2, c.f32(s));
                                    c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
                                    c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
                                }
                            }
                        }
                    }
                }
                v_2 = (sp + 0x10u);
                x = 0.0f;
                y = 3.1415927f;
                z = 0.0f;
                w = 1.0f;
                {
                    c.putF(v_2, x);
                    c.putF((v_2 + 0x4u), y);
                    c.putF((v_2 + 0x8u), z);
                    c.putF((v_2 + 0xCu), w);
                }
                d_3 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                v_3 = (sp + 0x10u);
                {
                    if (c.u32(d_3) != 0x0u)
                    {
                        d_4 = (c.u32(d_3) + 0x100u);
                        s_2 = v_3;
                        {
                            if (d_4 != s_2)
                            {
                                c.putF(d_4, c.f32(s_2));
                                c.putF((d_4 + 0x4u), c.f32((s_2 + 0x4u)));
                                c.putF((d_4 + 0x8u), c.f32((s_2 + 0x8u)));
                            }
                        }
                    }
                }
                d_5 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                {
                    if (c.u32(d_5) != 0x0u)
                    {
                        t1 = c.u32(d_5);
                        c.put32((t1 + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t1 + 0x250u))) & 0xFFFFFFFDu));
                    }
                }
                t2 = c.u32(((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu));
                c.put32((t2 + 0x600u), c.s32((t2 + 0x600u)) & (-129));
                c.call(0x158288u, 0x1EA9D4u, {I(c.u32(((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu)))}, {1.0f}); // SetMotionStep
            }
            i = add(i, 1);
        }
        vf4 = c.quad(0x568220u);
        c.putQuad(sp, vf4);
        vf4 = c.quad(0x568230u);
        c.putQuad((sp + 0x10u), vf4);
        c.call(0x1EB718u, 0x1EAA10u, {I(self), I(sp), I((sp + 0x10u))}); // func_001EB718
        c.call(0x2CB968u, 0x1EAA34u, {I(0x5FEE00u), I(2), I16(1), I((c.u32((self + 0x200u)) + 0x210u)), I(0u), I(0)}); // cSnd_SeCall
        t3 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x2A00u), t3);
        c.call(0x307208u, 0x1EAA5Cu, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0xFF000000u), I(0u), I(0xFu)}); // classFADE_start
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
        case 1:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.call(0x2D1610u, 0x1EAA94u, {I(0x5FEE00u), I(35), I(0), I(0)}); // cSnd_BgmEventStart
            c.call(0x1ED7C8u, 0x1EAA9Cu, {I((self + 0x1840u))}); // Obj0000_Or_Field_0_Bit_1_Clear_Field_348_1ED7C8
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        u = (self + 0x1840u);
        {
            f = static_cast<uint64_t>(static_cast<uint32_t>(c.s32(u)));
            t4 = ((f & UINT64_C(0x1)) ^ UINT64_C(0x1));
            goto end8;
        }
    end8:;
        if (t4 != 0)
        {
            c.call(0x1EBE00u, 0x1EAAC8u, {I(self), I16(0u), I(1)}); // func_001EBE00
            c.call(0x1EBE00u, 0x1EAAD8u, {I(self), I16(1u), I(1)}); // func_001EBE00
            c.call(0x1EBE00u, 0x1EAAE8u, {I(self), I16(2u), I(1)}); // func_001EBE00
            c.call(0x1EBE00u, 0x1EAAF8u, {I(self), I16(3u), I(1)}); // func_001EBE00
            c.call(0x1EBE00u, 0x1EAB08u, {I(self), I16(4u), I(1)}); // func_001EBE00
            c.call(0x2CB968u, 0x1EAB2Cu, {I(0x5FEE00u), I(2), I16(2), I((c.u32((self + 0x200u)) + 0x210u)), I(0u), I(0)}); // cSnd_SeCall
            t5 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x2A04u), t5);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 3:;
        c.call(0x1EBC58u, 0x1EAB40u, {I(self)}); // func_001EBC58
        c.call(0x1EBA20u, 0x1EAB48u, {I(self)}); // func_001EBA20
        c.call(0x1EBB78u, 0x1EAB50u, {I(self)}); // DogRace_startDogs
        c.call(0x1EB7B8u, 0x1EAB58u, {I(self)}); // func_001EB7B8
        c.call(0x1EC820u, 0x1EAB60u, {I(self)}); // func_001EC820
        c.putQuad((sp + 0x40u), vf0);
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                dog = ((self + static_cast<uint32_t>(i_2) * 64u) + 0x5Cu);
                pos = (sp + 0x40u);
                {
                    if (c.u32(dog) != 0x0u)
                    {
                        d_6 = pos;
                        s_3 = c.u32((c.u32(dog) + 0xF0u));
                        {
                            if (d_6 != s_3)
                            {
                                c.putF(d_6, c.f32(s_3));
                                c.putF((d_6 + 0x4u), c.f32((s_3 + 0x4u)));
                                c.putF((d_6 + 0x8u), c.f32((s_3 + 0x8u)));
                            }
                        }
                    }
                    else
                    {
                        v_4 = (sp + 0x50u);
                        x_2 = 0.0f;
                        y_2 = 0.0f;
                        z_2 = 0.0f;
                        w_2 = 1.0f;
                        {
                            c.putF(v_4, x_2);
                            c.putF((v_4 + 0x4u), y_2);
                            c.putF((v_4 + 0x8u), z_2);
                            c.putF((v_4 + 0xCu), w_2);
                        }
                        d_7 = pos;
                        s_4 = (sp + 0x50u);
                        {
                            if (d_7 != s_4)
                            {
                                c.putF(d_7, c.f32(s_4));
                                c.putF((d_7 + 0x4u), c.f32((s_4 + 0x4u)));
                                c.putF((d_7 + 0x8u), c.f32((s_4 + 0x8u)));
                            }
                        }
                    }
                }
                if (fle(c.f32((sp + 0x48u)), c.f32(0x3BE198u)))
                {
                    c.call(0x1EDC28u, 0x1EAD74u, {I((self + 0x1840u)), I8(2u)}); // func_001EDC28
                    c.put32((self + 0x10u), 30);
                    c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
                    break;
                }
            }
            i_2 = add(i_2, 1);
        }
        break;
        case 4:;
        t6 = km_countdown(c, c.s32((self + 0x10u)), (self + 0x10u), c.s32(0x7476B0u));
        left = t6;
        if (left != 0)
        {
            c.put32((self + 0x10u), (sub(left, 1)));
        }
        t7 = static_cast<uint8_t>(left == 0);
        if (t7 != 0)
        {
            c.put32((self + 0x10u), 60);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 5:;
        t8 = km_countdown(c, c.s32((self + 0x10u)), (self + 0x10u), c.s32(0x7476B0u));
        left_2 = t8;
        if (left_2 != 0)
        {
            c.put32((self + 0x10u), (sub(left_2, 1)));
        }
        t9 = static_cast<uint8_t>(left_2 == 0);
        if (t9 != 0)
        {
            c.putQuad((sp + 0x60u), vf0);
            all = 1;
            i_3 = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(i_3 < 5)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    dog_2 = ((self + static_cast<uint32_t>(i_3) * 64u) + 0x5Cu);
                    pos_2 = (sp + 0x60u);
                    {
                        if (c.u32(dog_2) != 0x0u)
                        {
                            d_8 = pos_2;
                            s_5 = c.u32((c.u32(dog_2) + 0xF0u));
                            {
                                if (d_8 != s_5)
                                {
                                    c.putF(d_8, c.f32(s_5));
                                    c.putF((d_8 + 0x4u), c.f32((s_5 + 0x4u)));
                                    c.putF((d_8 + 0x8u), c.f32((s_5 + 0x8u)));
                                }
                            }
                        }
                        else
                        {
                            v_5 = (sp + 0x70u);
                            x_3 = 0.0f;
                            y_3 = 0.0f;
                            z_3 = 0.0f;
                            w_3 = 1.0f;
                            {
                                c.putF(v_5, x_3);
                                c.putF((v_5 + 0x4u), y_3);
                                c.putF((v_5 + 0x8u), z_3);
                                c.putF((v_5 + 0xCu), w_3);
                            }
                            d_9 = pos_2;
                            s_6 = (sp + 0x70u);
                            {
                                if (d_9 != s_6)
                                {
                                    c.putF(d_9, c.f32(s_6));
                                    c.putF((d_9 + 0x4u), c.f32((s_6 + 0x4u)));
                                    c.putF((d_9 + 0x8u), c.f32((s_6 + 0x8u)));
                                }
                            }
                        }
                    }
                    if (flt(c.f32(0x3BE198u), c.f32((sp + 0x68u))))
                    {
                        all = 0;
                    }
                }
                i_3 = add(i_3, 1);
            }
            if (all != 0)
            {
                c.call(0x307208u, 0x1EAD34u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // classFADE_start
                c.call(0x2CBBA0u, 0x1EAD48u, {I(0x5FEE00u), I(c.s32((self + 0x2A00u)))}); // cSnd_SeStop
                c.call(0x2CBBA0u, 0x1EAD54u, {I(0x5FEE00u), I(c.s32((self + 0x2A04u)))}); // cSnd_SeStop
                c.call(0x2CBBA0u, 0x1EAD60u, {I(0x5FEE00u), I(c.s32((self + 0x2A08u)))}); // cSnd_SeStop
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
            }
        }
        break;
        case 6:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.put32((self + 0x8u), 0);
            c.put32((self + 0x4u), 2);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
    c.putQuad(sp, vf0);
    switch (c.s32((self + 0x1B4u)))
    {
        case 0:;
        dog_3 = (self + 0x5Cu);
        pos_3 = sp;
        {
            if (c.u32(dog_3) != 0x0u)
            {
                d_10 = pos_3;
                s_7 = c.u32((c.u32(dog_3) + 0xF0u));
                {
                    if (d_10 != s_7)
                    {
                        c.putF(d_10, c.f32(s_7));
                        c.putF((d_10 + 0x4u), c.f32((s_7 + 0x4u)));
                        c.putF((d_10 + 0x8u), c.f32((s_7 + 0x8u)));
                    }
                }
            }
            else
            {
                v_6 = (sp + 0x90u);
                x_4 = 0.0f;
                y_4 = 0.0f;
                z_4 = 0.0f;
                w_4 = 1.0f;
                {
                    c.putF(v_6, x_4);
                    c.putF((v_6 + 0x4u), y_4);
                    c.putF((v_6 + 0x8u), z_4);
                    c.putF((v_6 + 0xCu), w_4);
                }
                d_11 = pos_3;
                s_8 = (sp + 0x90u);
                {
                    if (d_11 != s_8)
                    {
                        c.putF(d_11, c.f32(s_8));
                        c.putF((d_11 + 0x4u), c.f32((s_8 + 0x4u)));
                        c.putF((d_11 + 0x8u), c.f32((s_8 + 0x8u)));
                    }
                }
            }
        }
        c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), 0.6f));
        c.putF((sp + 0x8u), fadd(c.f32((sp + 0x8u)), 0.2f));
        break;
        case 1:;
        dog_4 = (self + 0x9Cu);
        pos_4 = sp;
        {
            if (c.u32(dog_4) != 0x0u)
            {
                d_12 = pos_4;
                s_9 = c.u32((c.u32(dog_4) + 0xF0u));
                {
                    if (d_12 != s_9)
                    {
                        c.putF(d_12, c.f32(s_9));
                        c.putF((d_12 + 0x4u), c.f32((s_9 + 0x4u)));
                        c.putF((d_12 + 0x8u), c.f32((s_9 + 0x8u)));
                    }
                }
            }
            else
            {
                v_7 = (sp + 0xA0u);
                x_5 = 0.0f;
                y_5 = 0.0f;
                z_5 = 0.0f;
                w_5 = 1.0f;
                {
                    c.putF(v_7, x_5);
                    c.putF((v_7 + 0x4u), y_5);
                    c.putF((v_7 + 0x8u), z_5);
                    c.putF((v_7 + 0xCu), w_5);
                }
                d_13 = pos_4;
                s_10 = (sp + 0xA0u);
                {
                    if (d_13 != s_10)
                    {
                        c.putF(d_13, c.f32(s_10));
                        c.putF((d_13 + 0x4u), c.f32((s_10 + 0x4u)));
                        c.putF((d_13 + 0x8u), c.f32((s_10 + 0x8u)));
                    }
                }
            }
        }
        c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), 0.5f));
        c.putF((sp + 0x8u), fadd(c.f32((sp + 0x8u)), 0.2f));
        break;
        case 2:;
        dog_5 = (self + 0xDCu);
        pos_5 = sp;
        {
            if (c.u32(dog_5) != 0x0u)
            {
                d_14 = pos_5;
                s_11 = c.u32((c.u32(dog_5) + 0xF0u));
                {
                    if (d_14 != s_11)
                    {
                        c.putF(d_14, c.f32(s_11));
                        c.putF((d_14 + 0x4u), c.f32((s_11 + 0x4u)));
                        c.putF((d_14 + 0x8u), c.f32((s_11 + 0x8u)));
                    }
                }
            }
            else
            {
                v_8 = (sp + 0xB0u);
                x_6 = 0.0f;
                y_6 = 0.0f;
                z_6 = 0.0f;
                w_6 = 1.0f;
                {
                    c.putF(v_8, x_6);
                    c.putF((v_8 + 0x4u), y_6);
                    c.putF((v_8 + 0x8u), z_6);
                    c.putF((v_8 + 0xCu), w_6);
                }
                d_15 = pos_5;
                s_12 = (sp + 0xB0u);
                {
                    if (d_15 != s_12)
                    {
                        c.putF(d_15, c.f32(s_12));
                        c.putF((d_15 + 0x4u), c.f32((s_12 + 0x4u)));
                        c.putF((d_15 + 0x8u), c.f32((s_12 + 0x8u)));
                    }
                }
            }
        }
        c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), 0.4f));
        c.putF((sp + 0x8u), fadd(c.f32((sp + 0x8u)), 0.2f));
        break;
        case 3:;
        dog_6 = (self + 0x11Cu);
        pos_6 = sp;
        {
            if (c.u32(dog_6) != 0x0u)
            {
                d_16 = pos_6;
                s_13 = c.u32((c.u32(dog_6) + 0xF0u));
                {
                    if (d_16 != s_13)
                    {
                        c.putF(d_16, c.f32(s_13));
                        c.putF((d_16 + 0x4u), c.f32((s_13 + 0x4u)));
                        c.putF((d_16 + 0x8u), c.f32((s_13 + 0x8u)));
                    }
                }
            }
            else
            {
                v_9 = (sp + 0xC0u);
                x_7 = 0.0f;
                y_7 = 0.0f;
                z_7 = 0.0f;
                w_7 = 1.0f;
                {
                    c.putF(v_9, x_7);
                    c.putF((v_9 + 0x4u), y_7);
                    c.putF((v_9 + 0x8u), z_7);
                    c.putF((v_9 + 0xCu), w_7);
                }
                d_17 = pos_6;
                s_14 = (sp + 0xC0u);
                {
                    if (d_17 != s_14)
                    {
                        c.putF(d_17, c.f32(s_14));
                        c.putF((d_17 + 0x4u), c.f32((s_14 + 0x4u)));
                        c.putF((d_17 + 0x8u), c.f32((s_14 + 0x8u)));
                    }
                }
            }
        }
        c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), 0.4f));
        c.putF((sp + 0x8u), fadd(c.f32((sp + 0x8u)), 0.2f));
        break;
        case 4:;
        dog_7 = (self + 0x15Cu);
        pos_7 = sp;
        {
            if (c.u32(dog_7) != 0x0u)
            {
                d_18 = pos_7;
                s_15 = c.u32((c.u32(dog_7) + 0xF0u));
                {
                    if (d_18 != s_15)
                    {
                        c.putF(d_18, c.f32(s_15));
                        c.putF((d_18 + 0x4u), c.f32((s_15 + 0x4u)));
                        c.putF((d_18 + 0x8u), c.f32((s_15 + 0x8u)));
                    }
                }
            }
            else
            {
                v_10 = (sp + 0xD0u);
                x_8 = 0.0f;
                y_8 = 0.0f;
                z_8 = 0.0f;
                w_8 = 1.0f;
                {
                    c.putF(v_10, x_8);
                    c.putF((v_10 + 0x4u), y_8);
                    c.putF((v_10 + 0x8u), z_8);
                    c.putF((v_10 + 0xCu), w_8);
                }
                d_19 = pos_7;
                s_16 = (sp + 0xD0u);
                {
                    if (d_19 != s_16)
                    {
                        c.putF(d_19, c.f32(s_16));
                        c.putF((d_19 + 0x4u), c.f32((s_16 + 0x4u)));
                        c.putF((d_19 + 0x8u), c.f32((s_16 + 0x8u)));
                    }
                }
            }
        }
        c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), 0.4f));
        c.putF((sp + 0x8u), fadd(c.f32((sp + 0x8u)), 0.2f));
        break;
    }
    if (flt((fsub(c.f32(0x3BE198u), 1e+01f)), c.f32((sp + 0x8u))))
    {
        c.call(0x1EDD90u, 0x1EAFDCu, {I((self + 0x1840u)), I(sp), I(static_cast<int32_t>(static_cast<uint8_t>(flt((fsub(c.f32(0x3BE198u), 1e+01f)), c.f32((sp + 0x8u))))))}); // ScreenMarker_moveToWorldPos
    }
    c.call(0x1EC540u, 0x1EAFE4u, {I(self)}); // func_001EC540
    c.call(0x1ED680u, 0x1EAFECu, {I((self + 0x1840u))}); // func_001ED680
    c.call(0x1ED6E0u, 0x1EAFF4u, {I((self + 0x1840u))}); // func_001ED6E0
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00126918.c

// Slot2_endGameFade
template <class Env>
bool f1EB648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.call(0x2D1768u, 0x1EB6A8u, {I(0x5FEE00u), I(37)}, {15.0f, 0.0f, (-1.0f)}); // cSnd_BgmEventFade
        c.call(0x2D1768u, 0x1EB6C0u, {I(0x5FEE00u), I(36)}, {15.0f, 0.0f, (-1.0f)}); // cSnd_BgmEventFade
        c.call(0x2DB2B0u, 0x1EB6CCu, {I(1), I(0)}); // displayScrollLayer
        c.call(0x143A90u, 0x1EB6DCu, {I((c.u32(0x3BD6E8u) + 0x1AE0u))}); // func_00143A90
        c.put32((self + 0x54u), c.u32((self + 0x54u)) | 1u);
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001e7848.c

// func_001EB718
template <class Env>
bool f1EB718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t eye{};
    uint32_t target{};
    uint32_t camEye{};
    uint32_t camTarget{};
    self = static_cast<uint32_t>(c.arg(0));
    eye = static_cast<uint32_t>(c.arg(1));
    target = static_cast<uint32_t>(c.arg(2));
    c.call(0x138EB8u, 0x1EB750u, {I(0x463050u), I(0)}); // cCamManager_setSubScrCamera
    c.put32((self + 0x200u), 0x463CE0u);
    camEye = 0x463EF0u;
    if (eye != camEye)
    {
        c.putF(camEye, c.f32(eye));
        c.putF((camEye + 0x4u), c.f32((eye + 0x4u)));
        c.putF((camEye + 0x8u), c.f32((eye + 0x8u)));
    }
    camTarget = (c.u32((self + 0x200u)) + 0x200u);
    if (camTarget != target)
    {
        c.putF(camTarget, c.f32(target));
        c.putF((camTarget + 0x4u), c.f32((target + 0x4u)));
        c.putF((camTarget + 0x8u), c.f32((target + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/001eb7b8.cc

// func_001EB7B8
template <class Env>
bool f1EB7B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t lead{};
    float z{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t d_{};
    uint32_t t1{};
    uint32_t dog{};
    uint32_t pos{};
    uint32_t d{};
    uint32_t s{};
    uint32_t v{};
    float x{};
    float y{};
    float z_2{};
    float w{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t dog_2{};
    uint32_t pos_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_3{};
    float w_2{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t t4{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    a_ = 0x568230u;
    b_ = 0x568220u;
    d_ = (sp + 0x10u);
    c.putQuad(d_, vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad((sp + 0x10u));
    c.putQuad(sp, vf4);
    if (flt((-35.0f), c.f32((c.u32((self + 0x200u)) + 0x208u))))
    {
        c.call(0x1EC388u, 0x1EB824u, {I(self), I8(0u)}); // func_001EC388
        t1 = static_cast<uint32_t>(c.v0());
        lead = t1;
        if (lead == 0x0u)
        {
            goto done;
        }
        c.putQuad((sp + 0x20u), vf0);
        dog = lead;
        pos = (sp + 0x20u);
        {
            if (c.u32(dog) != 0x0u)
            {
                d = pos;
                s = c.u32((c.u32(dog) + 0xF0u));
                {
                    if (d != s)
                    {
                        c.putF(d, c.f32(s));
                        c.putF((d + 0x4u), c.f32((s + 0x4u)));
                        c.putF((d + 0x8u), c.f32((s + 0x8u)));
                    }
                }
            }
            else
            {
                v = (sp + 0x30u);
                x = 0.0f;
                y = 0.0f;
                z_2 = 0.0f;
                w = 1.0f;
                {
                    c.putF(v, x);
                    c.putF((v + 0x4u), y);
                    c.putF((v + 0x8u), z_2);
                    c.putF((v + 0xCu), w);
                }
                d_2 = pos;
                s_2 = (sp + 0x30u);
                {
                    if (d_2 != s_2)
                    {
                        c.putF(d_2, c.f32(s_2));
                        c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                        c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                    }
                }
            }
        }
        if (flt(c.f32((sp + 0x28u)), c.f32((c.u32((self + 0x200u)) + 0x208u))))
        {
            t2 = c.u32((self + 0x200u));
            c.putF((t2 + 0x208u), fadd(c.f32((t2 + 0x208u)), (fmul((fsub(c.f32((sp + 0x28u)), c.f32((c.u32((self + 0x200u)) + 0x208u)))), 0.1f))));
            c.putF((c.u32((self + 0x200u)) + 0x218u), (fsub(c.f32((c.u32((self + 0x200u)) + 0x208u)), c.f32((sp + 0x8u)))));
        }
    }
    else
    {
        c.call(0x1EC388u, 0x1EB8ECu, {I(self), I8(0u)}); // func_001EC388
        t3 = static_cast<uint32_t>(c.v0());
        lead = t3;
        if (lead == 0x0u)
        {
            goto done;
        }
        c.putQuad((sp + 0x40u), vf0);
        dog_2 = lead;
        pos_2 = (sp + 0x40u);
        {
            if (c.u32(dog_2) != 0x0u)
            {
                d_3 = pos_2;
                s_3 = c.u32((c.u32(dog_2) + 0xF0u));
                {
                    if (d_3 != s_3)
                    {
                        c.putF(d_3, c.f32(s_3));
                        c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                        c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                    }
                }
            }
            else
            {
                v_2 = (sp + 0x50u);
                x_2 = 0.0f;
                y_2 = 0.0f;
                z_3 = 0.0f;
                w_2 = 1.0f;
                {
                    c.putF(v_2, x_2);
                    c.putF((v_2 + 0x4u), y_2);
                    c.putF((v_2 + 0x8u), z_3);
                    c.putF((v_2 + 0xCu), w_2);
                }
                d_4 = pos_2;
                s_4 = (sp + 0x50u);
                {
                    if (d_4 != s_4)
                    {
                        c.putF(d_4, c.f32(s_4));
                        c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                        c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                    }
                }
            }
        }
        z = (fsub(c.f32((sp + 0x48u)), 1.5f));
        if (flt(z, c.f32((c.u32((self + 0x200u)) + 0x208u))))
        {
            t4 = c.u32((self + 0x200u));
            c.putF((t4 + 0x208u), fadd(c.f32((t4 + 0x208u)), (fmul((fsub(z, c.f32((c.u32((self + 0x200u)) + 0x208u)))), 0.1f))));
        }
        t5 = c.u32((self + 0x200u));
        c.putF((t5 + 0x218u), fadd(c.f32((t5 + 0x218u)), (fmul((fsub(c.f32((c.u32((self + 0x200u)) + 0x208u)), c.f32((c.u32((self + 0x200u)) + 0x218u)))), 0.001f))));
        if (flt(c.f32((c.u32((self + 0x200u)) + 0x208u)), c.f32((c.u32((self + 0x200u)) + 0x218u))))
        {
            c.putF((c.u32((self + 0x200u)) + 0x218u), c.f32((c.u32((self + 0x200u)) + 0x208u)));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001e7848.c

// func_001EB9F8
template <class Env>
bool f1EB9F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x138D40u, 0x1EBA10u, {I(0x463050u), I8(0u)}); // cCamManager_setPlCamera
done:
    return c.leave();
}

// ---- src/cod/001eba20.c

// func_001EBA20
template <class Env>
bool f1EBA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dog{};
    uint32_t dog_2{};
    int32_t b{};
    uint8_t t1{};
    float z{};
    uint32_t dog_3{};
    uint32_t pos{};
    uint32_t d{};
    uint32_t s{};
    uint32_t v{};
    float x{};
    float y{};
    float z_2{};
    float w{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            dog = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
            dog_2 = dog;
            b = 2;
            {
                t1 = static_cast<uint8_t>(((static_cast<int64_t>(c.u32((dog_2 + 0x30u))) >> (static_cast<uint32_t>(b) & 63u)) & INT64_C(1)));
                goto end2;
            }
        end2:;
            if (static_cast<int32_t>(t1) == 0)
            {
                c.copy(sp, (dog + 0x8u), 0x24u);
                z = (fadd(c.f32((sp + 0xCu)), (-3e+01f)));
                c.putQuad((sp + 0x30u), vf0);
                dog_3 = dog;
                pos = (sp + 0x30u);
                {
                    if (c.u32(dog_3) != 0x0u)
                    {
                        d = pos;
                        s = c.u32((c.u32(dog_3) + 0xF0u));
                        {
                            if (d != s)
                            {
                                c.putF(d, c.f32(s));
                                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                                c.putF((d + 0x8u), c.f32((s + 0x8u)));
                            }
                        }
                    }
                    else
                    {
                        v = (sp + 0x40u);
                        x = 0.0f;
                        y = 0.0f;
                        z_2 = 0.0f;
                        w = 1.0f;
                        {
                            c.putF(v, x);
                            c.putF((v + 0x4u), y);
                            c.putF((v + 0x8u), z_2);
                            c.putF((v + 0xCu), w);
                        }
                        d_2 = pos;
                        s_2 = (sp + 0x40u);
                        {
                            if (d_2 != s_2)
                            {
                                c.putF(d_2, c.f32(s_2));
                                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                            }
                        }
                    }
                }
                if (fle(c.f32((sp + 0x38u)), z))
                {
                    c.call(0x158288u, 0x1EBB3Cu, {I(c.u32(dog))}, {c.f32((sp + 0x10u))}); // SetMotionStep
                    c.put32((dog + 0x30u), c.u32((dog + 0x30u)) | 4u);
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001ebc58.c

// func_001EBC58
template <class Env>
bool f1EBC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dog{};
    uint32_t dog_2{};
    int32_t b{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t dog_3{};
    uint32_t pos{};
    uint32_t d{};
    uint32_t s{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            dog = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
            c.copy(sp, (dog + 0x8u), 0x24u);
            t2 = !feq(c.f32((sp + 0x14u)), 0.0f);
            if (t2 != 0)
            {
                dog_2 = dog;
                b = 3;
                {
                    t1 = static_cast<uint8_t>(((static_cast<int64_t>(c.u32((dog_2 + 0x30u))) >> (static_cast<uint32_t>(b) & 63u)) & INT64_C(1)));
                    goto end2;
                }
            end2:;
                t2 = static_cast<int32_t>(t1) == 0;
            }
            if ((t2 != 0))
            {
                c.putQuad((sp + 0x30u), vf0);
                dog_3 = dog;
                pos = (sp + 0x30u);
                {
                    if (c.u32(dog_3) != 0x0u)
                    {
                        d = pos;
                        s = c.u32((c.u32(dog_3) + 0xF0u));
                        {
                            if (d != s)
                            {
                                c.putF(d, c.f32(s));
                                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                                c.putF((d + 0x8u), c.f32((s + 0x8u)));
                            }
                        }
                    }
                    else
                    {
                        v = (sp + 0x40u);
                        x = 0.0f;
                        y = 0.0f;
                        z = 0.0f;
                        w = 1.0f;
                        {
                            c.putF(v, x);
                            c.putF((v + 0x4u), y);
                            c.putF((v + 0x8u), z);
                            c.putF((v + 0xCu), w);
                        }
                        d_2 = pos;
                        s_2 = (sp + 0x40u);
                        {
                            if (d_2 != s_2)
                            {
                                c.putF(d_2, c.f32(s_2));
                                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                            }
                        }
                    }
                }
                c.copy((sp + 0x50u), (dog + 0x8u), 0x24u);
                if (flt(c.f32((sp + 0x38u)), c.f32((sp + 0x64u))))
                {
                    c.call(0x1B2050u, 0x1EBDC8u, {I(c.u32(dog))}); // cOm71_SetMotionKokeru
                    c.put32((dog + 0x30u), c.u32((dog + 0x30u)) | 8u);
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001ebe00.c

// func_001EBE00
template <class Env>
bool f1EBE00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t idx{};
    int32_t flag{};
    int32_t b1{};
    int32_t b2{};
    int32_t e{};
    uint32_t w{};
    int32_t b{};
    uint32_t w_2{};
    int32_t b_2{};
    uint32_t w_3{};
    int32_t b_3{};
    uint32_t w_4{};
    int32_t b_4{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint16_t>(c.arg(1));
    flag = static_cast<int32_t>(c.arg(2));
    if (static_cast<uint32_t>(idx) < 5u)
    {
        e = (add((mul(static_cast<int32_t>(idx), 2)), 1));
        b1 = (add(static_cast<int32_t>(idx), 1));
        b2 = (add(static_cast<int32_t>(idx), 6));
        if (flag != 0)
        {
            w = (self + 0x54u);
            b = b1;
            {
                if (static_cast<uint32_t>(b) < 0x20u)
                {
                    c.put32(w, c.s32(w) & (~static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b) & 63u))))));
                }
            }
            w_2 = (self + 0x54u);
            b_2 = b2;
            {
                if (static_cast<uint32_t>(b_2) < 0x20u)
                {
                    c.put32(w_2, c.s32(w_2) | static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_2) & 63u)))));
                }
            }
        }
        else
        {
            if (((c.u32(((self + static_cast<uint32_t>((mul(static_cast<int32_t>(idx), 2))) * 4u) + 0x1C4u)) != 0x0u) && (c.u32(((self + static_cast<uint32_t>(e) * 4u) + 0x1C4u)) != 0x0u)))
            {
                c.putF((c.u32(((self + static_cast<uint32_t>((mul(static_cast<int32_t>(idx), 2))) * 4u) + 0x1C4u)) + 0x104u), 1.5707964f);
                c.putF((c.u32(((self + static_cast<uint32_t>(e) * 4u) + 0x1C4u)) + 0x104u), (-1.5707964f));
                c.call(0x149EB8u, 0x1EBEDCu, {I(c.u32(((self + static_cast<uint32_t>((mul(static_cast<int32_t>(idx), 2))) * 4u) + 0x1C4u)))}); // cModel_calcParts
                c.call(0x149EB8u, 0x1EBEE4u, {I(c.u32(((self + static_cast<uint32_t>(e) * 4u) + 0x1C4u)))}); // cModel_calcParts
                w_3 = (self + 0x54u);
                b_3 = b1;
                {
                    if (static_cast<uint32_t>(b_3) < 0x20u)
                    {
                        c.put32(w_3, c.s32(w_3) | static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_3) & 63u)))));
                    }
                }
                w_4 = (self + 0x54u);
                b_4 = b2;
                {
                    if (static_cast<uint32_t>(b_4) < 0x20u)
                    {
                        c.put32(w_4, c.s32(w_4) & (~static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_4) & 63u))))));
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001ebf50.c

// func_001EBF50
template <class Env>
bool f1EBF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t idx{};
    int32_t flag{};
    int32_t b1{};
    int32_t b2{};
    int32_t e{};
    uint32_t w{};
    int32_t b{};
    uint32_t w_2{};
    int32_t b_2{};
    uint32_t w_3{};
    int32_t b_3{};
    uint32_t w_4{};
    int32_t b_4{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint16_t>(c.arg(1));
    flag = static_cast<int32_t>(c.arg(2));
    if (static_cast<uint32_t>(idx) < 5u)
    {
        e = (add((mul(static_cast<int32_t>(idx), 2)), 1));
        b1 = (add(static_cast<int32_t>(idx), 1));
        b2 = (add(static_cast<int32_t>(idx), 6));
        if (flag != 0)
        {
            w = (self + 0x54u);
            b = b1;
            {
                if (static_cast<uint32_t>(b) < 0x20u)
                {
                    c.put32(w, c.s32(w) | static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b) & 63u)))));
                }
            }
            w_2 = (self + 0x54u);
            b_2 = b2;
            {
                if (static_cast<uint32_t>(b_2) < 0x20u)
                {
                    c.put32(w_2, c.s32(w_2) | static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_2) & 63u)))));
                }
            }
        }
        else
        {
            if (((c.u32(((self + static_cast<uint32_t>((mul(static_cast<int32_t>(idx), 2))) * 4u) + 0x1C4u)) != 0x0u) && (c.u32(((self + static_cast<uint32_t>(e) * 4u) + 0x1C4u)) != 0x0u)))
            {
                c.putF((c.u32(((self + static_cast<uint32_t>((mul(static_cast<int32_t>(idx), 2))) * 4u) + 0x1C4u)) + 0x104u), 0.0f);
                c.putF((c.u32(((self + static_cast<uint32_t>(e) * 4u) + 0x1C4u)) + 0x104u), 0.0f);
                c.call(0x149EB8u, 0x1EC010u, {I(c.u32(((self + static_cast<uint32_t>((mul(static_cast<int32_t>(idx), 2))) * 4u) + 0x1C4u)))}); // cModel_calcParts
                c.call(0x149EB8u, 0x1EC018u, {I(c.u32(((self + static_cast<uint32_t>(e) * 4u) + 0x1C4u)))}); // cModel_calcParts
                w_3 = (self + 0x54u);
                b_3 = b1;
                {
                    if (static_cast<uint32_t>(b_3) < 0x20u)
                    {
                        c.put32(w_3, c.s32(w_3) & (~static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_3) & 63u))))));
                    }
                }
                w_4 = (self + 0x54u);
                b_4 = b2;
                {
                    if (static_cast<uint32_t>(b_4) < 0x20u)
                    {
                        c.put32(w_4, c.s32(w_4) & (~static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_4) & 63u))))));
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001ec088.c

// func_001EC088
template <class Env>
bool f1EC088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    float step{};
    float open{};
    [[maybe_unused]] uint32_t once0{};
    int32_t doorR{};
    int32_t doorL{};
    int32_t openBit{};
    int32_t reqBit{};
    uint32_t w{};
    int32_t b{};
    uint8_t t1{};
    uint32_t w_2{};
    int32_t b_2{};
    uint8_t t2{};
    uint8_t done_{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t w_3{};
    int32_t b_3{};
    uint32_t w_4{};
    int32_t b_4{};
    uint8_t done__2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t w_5{};
    int32_t b_5{};
    uint32_t w_6{};
    int32_t b_6{};
    self = static_cast<uint32_t>(c.arg(0));
    step = 0.31415927f;
    open = 1.5707964f;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            doorR = (mul(i, 2));
            doorL = (add((mul(i, 2)), 1));
            openBit = (add(i, 1));
            reqBit = (add(i, 6));
            w = (self + 0x54u);
            b = reqBit;
            {
                if (static_cast<uint32_t>(b) >= 0x20u)
                {
                    t1 = 0u;
                    goto end2;
                }
                t1 = static_cast<uint8_t>(((static_cast<int64_t>(static_cast<uint32_t>(c.s32(w))) >> (static_cast<uint32_t>(b) & 63u)) & INT64_C(1)));
                goto end2;
            }
        end2:;
            if (t1 != 0)
            {
                if (((c.u32(((self + static_cast<uint32_t>(doorR) * 4u) + 0x1C4u)) != 0x0u) && (c.u32(((self + static_cast<uint32_t>(doorL) * 4u) + 0x1C4u)) != 0x0u)))
                {
                    w_2 = (self + 0x54u);
                    b_2 = openBit;
                    {
                        if (static_cast<uint32_t>(b_2) >= 0x20u)
                        {
                            t2 = 0u;
                            goto end3;
                        }
                        t2 = static_cast<uint8_t>(((static_cast<int64_t>(static_cast<uint32_t>(c.s32(w_2))) >> (static_cast<uint32_t>(b_2) & 63u)) & INT64_C(1)));
                        goto end3;
                    }
                end3:;
                    if (!(t2 != 0))
                    {
                        done_ = 0u;
                        t3 = c.u32(((self + static_cast<uint32_t>(doorR) * 4u) + 0x1C4u));
                        c.putF((t3 + 0x104u), fadd(c.f32((t3 + 0x104u)), step));
                        if (fle(open, c.f32((c.u32(((self + static_cast<uint32_t>(doorR) * 4u) + 0x1C4u)) + 0x104u))))
                        {
                            c.putF((c.u32(((self + static_cast<uint32_t>(doorR) * 4u) + 0x1C4u)) + 0x104u), open);
                            done_ = static_cast<uint8_t>(done_ + 1);
                        }
                        c.call(0x149EB8u, 0x1EC1B0u, {I(c.u32(((self + static_cast<uint32_t>(doorR) * 4u) + 0x1C4u)))}); // cModel_calcParts
                        t4 = c.u32(((self + static_cast<uint32_t>(doorL) * 4u) + 0x1C4u));
                        c.putF((t4 + 0x104u), fsub(c.f32((t4 + 0x104u)), step));
                        if (fle(c.f32((c.u32(((self + static_cast<uint32_t>(doorL) * 4u) + 0x1C4u)) + 0x104u)), fneg(open)))
                        {
                            c.putF((c.u32(((self + static_cast<uint32_t>(doorL) * 4u) + 0x1C4u)) + 0x104u), fneg(open));
                            done_ = static_cast<uint8_t>(done_ + 1);
                        }
                        c.call(0x149EB8u, 0x1EC1F4u, {I(c.u32(((self + static_cast<uint32_t>(doorL) * 4u) + 0x1C4u)))}); // cModel_calcParts
                        if (static_cast<int32_t>(done_) == 2)
                        {
                            w_3 = (self + 0x54u);
                            b_3 = openBit;
                            {
                                if (static_cast<uint32_t>(b_3) < 0x20u)
                                {
                                    c.put32(w_3, c.s32(w_3) | static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_3) & 63u)))));
                                }
                            }
                            w_4 = (self + 0x54u);
                            b_4 = reqBit;
                            {
                                if (static_cast<uint32_t>(b_4) < 0x20u)
                                {
                                    c.put32(w_4, c.s32(w_4) & (~static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_4) & 63u))))));
                                }
                            }
                            c.call(0x2CB968u, 0x1EC264u, {I(0x5FEE00u), I(2), I16(0), I((c.u32(((self + static_cast<uint32_t>(doorR) * 4u) + 0x1C4u)) + 0x100u)), I(0u), I(0)}); // cSnd_SeCall
                        }
                    }
                    else
                    {
                        done__2 = 0u;
                        t5 = c.u32(((self + static_cast<uint32_t>(doorR) * 4u) + 0x1C4u));
                        c.putF((t5 + 0x104u), fsub(c.f32((t5 + 0x104u)), step));
                        if (fle(c.f32((c.u32(((self + static_cast<uint32_t>(doorR) * 4u) + 0x1C4u)) + 0x104u)), 0.0f))
                        {
                            c.putF((c.u32(((self + static_cast<uint32_t>(doorR) * 4u) + 0x1C4u)) + 0x104u), 0.0f);
                            done__2 = static_cast<uint8_t>(done__2 + 1);
                        }
                        c.call(0x149EB8u, 0x1EC2A8u, {I(c.u32(((self + static_cast<uint32_t>(doorR) * 4u) + 0x1C4u)))}); // cModel_calcParts
                        t6 = c.u32(((self + static_cast<uint32_t>(doorL) * 4u) + 0x1C4u));
                        c.putF((t6 + 0x104u), fadd(c.f32((t6 + 0x104u)), step));
                        if (fle(0.0f, c.f32((c.u32(((self + static_cast<uint32_t>(doorL) * 4u) + 0x1C4u)) + 0x104u))))
                        {
                            c.putF((c.u32(((self + static_cast<uint32_t>(doorL) * 4u) + 0x1C4u)) + 0x104u), 0.0f);
                            done__2 = static_cast<uint8_t>(done__2 + 1);
                        }
                        c.call(0x149EB8u, 0x1EC2E8u, {I(c.u32(((self + static_cast<uint32_t>(doorL) * 4u) + 0x1C4u)))}); // cModel_calcParts
                        if (static_cast<int32_t>(done__2) == 2)
                        {
                            w_5 = (self + 0x54u);
                            b_5 = openBit;
                            {
                                if (static_cast<uint32_t>(b_5) < 0x20u)
                                {
                                    c.put32(w_5, c.s32(w_5) & (~static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_5) & 63u))))));
                                }
                            }
                            w_6 = (self + 0x54u);
                            b_6 = reqBit;
                            {
                                if (static_cast<uint32_t>(b_6) < 0x20u)
                                {
                                    c.put32(w_6, c.s32(w_6) & (~static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_6) & 63u))))));
                                }
                            }
                        }
                    }
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- ours/1EC388.c

// func_001EC388
template <class Env>
bool f1EC388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t n{};
    int32_t i{};
    int32_t j{};
    int32_t k{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t1{};
    uint32_t dog{};
    uint32_t pos{};
    uint32_t origin{};
    uint32_t d{};
    uint32_t s{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t dog_2{};
    uint32_t pos_2{};
    uint32_t origin_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t t{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<uint8_t>(c.arg(1));
    if (static_cast<int32_t>(n) >= 5)
    {
        result = 0x0u;
        goto done;
    }
    i = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((sp + static_cast<uint32_t>(i) * 4u), ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu));
        }
        i = sub(i, 1);
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            j = (add(i, 1));
            once2 = 0u;
            for (;;)
            {
                if (!(j < 5)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    k = 1;
                    once3 = 0u;
                    for (;;)
                    {
                        if (!(k != (-1))) break;
                        if (once3 != 0u) c.loop();
                        once3 = 1u;
                        {
                            t1 = (sp + static_cast<uint32_t>((sub(1, k))) * 16u);
                            c.putQuad((t1 + 0x20u), vf0);
                        }
                        k = sub(k, 1);
                    }
                    dog = c.u32((sp + static_cast<uint32_t>(i) * 4u));
                    pos = (sp + 0x20u);
                    origin = (sp + 0x40u);
                    {
                        if (c.u32(dog) != 0x0u)
                        {
                            d = pos;
                            s = c.u32((c.u32(dog) + 0xF0u));
                            {
                                if (d != s)
                                {
                                    c.putF(d, c.f32(s));
                                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                                }
                            }
                        }
                        else
                        {
                            v = origin;
                            x = 0.0f;
                            y = 0.0f;
                            z = 0.0f;
                            w = 1.0f;
                            {
                                c.putF(v, x);
                                c.putF((v + 0x4u), y);
                                c.putF((v + 0x8u), z);
                                c.putF((v + 0xCu), w);
                            }
                            d_2 = pos;
                            s_2 = origin;
                            {
                                if (d_2 != s_2)
                                {
                                    c.putF(d_2, c.f32(s_2));
                                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                                }
                            }
                        }
                    }
                    dog_2 = c.u32((sp + static_cast<uint32_t>(j) * 4u));
                    pos_2 = (sp + 0x30u);
                    origin_2 = (sp + 0x40u);
                    {
                        if (c.u32(dog_2) != 0x0u)
                        {
                            d_3 = pos_2;
                            s_3 = c.u32((c.u32(dog_2) + 0xF0u));
                            {
                                if (d_3 != s_3)
                                {
                                    c.putF(d_3, c.f32(s_3));
                                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                                }
                            }
                        }
                        else
                        {
                            v_2 = origin_2;
                            x_2 = 0.0f;
                            y_2 = 0.0f;
                            z_2 = 0.0f;
                            w_2 = 1.0f;
                            {
                                c.putF(v_2, x_2);
                                c.putF((v_2 + 0x4u), y_2);
                                c.putF((v_2 + 0x8u), z_2);
                                c.putF((v_2 + 0xCu), w_2);
                            }
                            d_4 = pos_2;
                            s_4 = origin_2;
                            {
                                if (d_4 != s_4)
                                {
                                    c.putF(d_4, c.f32(s_4));
                                    c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                                    c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                                }
                            }
                        }
                    }
                    if (flt(c.f32((sp + 0x38u)), c.f32((sp + 0x28u))))
                    {
                        t = c.u32((sp + static_cast<uint32_t>(i) * 4u));
                        c.put32((sp + static_cast<uint32_t>(i) * 4u), c.u32((sp + static_cast<uint32_t>(j) * 4u)));
                        c.put32((sp + static_cast<uint32_t>(j) * 4u), t);
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    result = c.u32((sp + n * 4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/1EC540.c

// func_001EC540
template <class Env>
bool f1EC540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp - 0x70u;
    uint32_t self{};
    uint32_t next{};
    int32_t num{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t dog{};
    uint32_t dog_2{};
    uint32_t pos{};
    uint32_t d{};
    uint32_t s{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    float dist0{};
    float dist1{};
    int32_t k{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t t2{};
    uint32_t dog_3{};
    uint32_t pos_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t dog_4{};
    uint32_t pos_3{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t t{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    i = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((sp + static_cast<uint32_t>(i) * 4u), 0x0u);
        }
        i = sub(i, 1);
    }
    num = 0;
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            dog = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
            if ((c.u32((dog + 0x30u)) & 1u) != 0)
            {
                goto cont2;
            }
            c.putQuad((sp + 0x20u), vf0);
            dog_2 = dog;
            pos = (sp + 0x20u);
            {
                if (c.u32(dog_2) != 0x0u)
                {
                    d = pos;
                    s = c.u32((c.u32(dog_2) + 0xF0u));
                    {
                        if (d != s)
                        {
                            c.putF(d, c.f32(s));
                            c.putF((d + 0x4u), c.f32((s + 0x4u)));
                            c.putF((d + 0x8u), c.f32((s + 0x8u)));
                        }
                    }
                }
                else
                {
                    v = (sp + 0x40u);
                    x = 0.0f;
                    y = 0.0f;
                    z = 0.0f;
                    w = 1.0f;
                    {
                        c.putF(v, x);
                        c.putF((v + 0x4u), y);
                        c.putF((v + 0x8u), z);
                        c.putF((v + 0xCu), w);
                    }
                    d_2 = pos;
                    s_2 = (sp + 0x40u);
                    {
                        if (d_2 != s_2)
                        {
                            c.putF(d_2, c.f32(s_2));
                            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                        }
                    }
                }
            }
            if (fle(c.f32((sp + 0x28u)), (fadd(c.f32(0x3BE198u), 0.2f))))
            {
                t1 = num;
                num = add(t1, 1);
                c.put32((sp + static_cast<uint32_t>(t1) * 4u), dog);
                c.put32((dog + 0x30u), c.u32((dog + 0x30u)) | 9u);
            }
        }
        cont2:;
        i = add(i, 1);
    }
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i < (sub(num, 1)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            j = (add(i, 1));
            once3 = 0u;
            for (;;)
            {
                if (!(j < num)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    k = 0;
                    once4 = 0u;
                    for (;;)
                    {
                        if (!(k < 2)) break;
                        if (once4 != 0u) c.loop();
                        once4 = 1u;
                        {
                            t2 = (sp + static_cast<uint32_t>(k) * 16u);
                            c.putQuad((t2 + 0x20u), vf0);
                        }
                        k = add(k, 1);
                    }
                    dog_3 = c.u32((sp + static_cast<uint32_t>(i) * 4u));
                    pos_2 = (sp + 0x20u);
                    {
                        if (c.u32(dog_3) != 0x0u)
                        {
                            d_3 = pos_2;
                            s_3 = c.u32((c.u32(dog_3) + 0xF0u));
                            {
                                if (d_3 != s_3)
                                {
                                    c.putF(d_3, c.f32(s_3));
                                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                                }
                            }
                        }
                        else
                        {
                            v_2 = (sp + 0x50u);
                            x_2 = 0.0f;
                            y_2 = 0.0f;
                            z_2 = 0.0f;
                            w_2 = 1.0f;
                            {
                                c.putF(v_2, x_2);
                                c.putF((v_2 + 0x4u), y_2);
                                c.putF((v_2 + 0x8u), z_2);
                                c.putF((v_2 + 0xCu), w_2);
                            }
                            d_4 = pos_2;
                            s_4 = (sp + 0x50u);
                            {
                                if (d_4 != s_4)
                                {
                                    c.putF(d_4, c.f32(s_4));
                                    c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                                    c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                                }
                            }
                        }
                    }
                    dog_4 = c.u32((sp + static_cast<uint32_t>(j) * 4u));
                    pos_3 = (sp + 0x30u);
                    {
                        if (c.u32(dog_4) != 0x0u)
                        {
                            d_5 = pos_3;
                            s_5 = c.u32((c.u32(dog_4) + 0xF0u));
                            {
                                if (d_5 != s_5)
                                {
                                    c.putF(d_5, c.f32(s_5));
                                    c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                                    c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
                                }
                            }
                        }
                        else
                        {
                            v_3 = (sp + 0x60u);
                            x_3 = 0.0f;
                            y_3 = 0.0f;
                            z_3 = 0.0f;
                            w_3 = 1.0f;
                            {
                                c.putF(v_3, x_3);
                                c.putF((v_3 + 0x4u), y_3);
                                c.putF((v_3 + 0x8u), z_3);
                                c.putF((v_3 + 0xCu), w_3);
                            }
                            d_6 = pos_3;
                            s_6 = (sp + 0x60u);
                            {
                                if (d_6 != s_6)
                                {
                                    c.putF(d_6, c.f32(s_6));
                                    c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
                                    c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
                                }
                            }
                        }
                    }
                    dist0 = fabsF((fsub(c.f32(0x3BE198u), c.f32((sp + 0x28u)))));
                    dist1 = fabsF((fsub(c.f32(0x3BE198u), c.f32((sp + 0x38u)))));
                    if (flt(dist1, dist0))
                    {
                        t = c.u32((sp + static_cast<uint32_t>(i) * 4u));
                        c.put32((sp + static_cast<uint32_t>(i) * 4u), c.u32((sp + static_cast<uint32_t>(j) * 4u)));
                        c.put32((sp + static_cast<uint32_t>(j) * 4u), t);
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    next = sp;
    i = 0;
    once5 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x19Cu)) == 0x0u)
            {
                t3 = next;
                next = t3 + 4u;
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x19Cu), c.u32(t3));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001EC820
template <class Env>
bool f1EC820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t v{};
    uint32_t p{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x54u))));
    if (((v >> 11) & INT64_C(1)) == INT64_C(0))
    {
        c.call(0x1EC388u, 0x1EC84Cu, {I(self), I8(0u)}); // func_001EC388
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        if (p != 0x0u)
        {
            v = static_cast<int64_t>(c.u32((p + 0x30u)));
            if (((v >> 2) & INT64_C(1)) == INT64_C(0))
            {
                goto done;
            }
            c.call(0x2CB968u, 0x1EC888u, {I(0x5FEE00u), I(2), I16(3), I((c.u32((self + 0x200u)) + 0x210u)), I(0u), I(0)}); // cSnd_SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x2A08u), t2);
            c.put32((self + 0x54u), c.s32((self + 0x54u)) | 2048);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00159fc8.c

// cCoreSave_payGoldOnPress
template <class Env>
bool f1EC8A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A2Cu) & 512) != 0)
    {
        if ((c.s64(0x747650u) & INT64_C(3504693313536)) != INT64_C(0))
        {
            c.call(0x1FA750u, 0x1EC900u, {I(0x569B70u), I(1000), I(0)}); // cCoreSave_addGold
            t2 = (self + 0x210u);
            c.call(0x1FA710u, 0x1EC908u, {I(0x569B70u)}); // cCoreSave_getGold
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x1ED490u, 0x1EC914u, {I(t2), I(t1)}); // func_001ED490
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001ec928.c

// func_001EC928
template <class Env>
bool f1EC928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t owner{};
    int32_t code{};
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
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t v_5{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    uint32_t v_6{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    owner = static_cast<int32_t>(c.arg(0));
    code = static_cast<int32_t>(c.arg(1));
    if (((code != 0xFFFF) || (owner == 0)))
    {
        goto done;
    }
    v = 0x5681E0u;
    x = 0.45f;
    y = (-0.21f);
    z = 0.95f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = 0x5681F0u;
    x_2 = 0.0f;
    y_2 = (-0.20944f);
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    v_3 = 0x568200u;
    x_3 = 0.0f;
    y_3 = 0.0f;
    z_3 = 3.0f;
    w_3 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_3);
    }
    v_4 = 0x568210u;
    x_4 = 0.0f;
    y_4 = 0.0f;
    z_4 = 0.0f;
    w_4 = 1.0f;
    {
        c.putF(v_4, x_4);
        c.putF((v_4 + 0x4u), y_4);
        c.putF((v_4 + 0x8u), z_4);
        c.putF((v_4 + 0xCu), w_4);
    }
    v_5 = 0x568220u;
    x_5 = (-25.84f);
    y_5 = 1.59f;
    z_5 = (-9.72f);
    w_5 = 1.0f;
    {
        c.putF(v_5, x_5);
        c.putF((v_5 + 0x4u), y_5);
        c.putF((v_5 + 0x8u), z_5);
        c.putF((v_5 + 0xCu), w_5);
    }
    v_6 = 0x568230u;
    x_6 = (-33.13f);
    y_6 = 0.22f;
    z_6 = (-5.92f);
    w_6 = 1.0f;
    {
        c.putF(v_6, x_6);
        c.putF((v_6 + 0x4u), y_6);
        c.putF((v_6 + 0x8u), z_6);
        c.putF((v_6 + 0xCu), w_6);
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001ECA60
template <class Env>
bool f1ECA60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x1EC928u, 0x1ECA74u, {I(1), I(0xFFFF)}); // func_001EC928
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001eca80.c

// func_001ECA80
template <class Env>
bool f1ECA80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.put32(p, 0);
    c.call(0x2A9DC0u, 0x1ECAB4u, {I((p + 0x10u))}); // cIDBase
    q_ = (p + 0x60u);
    i = 44;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5D60u, 0x1ECAC4u, {I(q_)}); // CustomIDWork__ctor
            q_ = q_ + 124u;
        }
        i = sub(i, 1);
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ecaf0.c

// InitDogRaceResultIdWorks
template <class Env>
bool f1ECAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x1ECB24u, {I((self + 0x10u)), I(20), I(0)}); // cIDBase_initialize
    c.call(0x2ABBE8u, 0x1ECB30u, {I((self + 0x10u))}); // cIDBase_restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 45)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1ECB3Cu, {I((self + 0x10u)), I(i)}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1ECB4Cu, {I(t2), I(t1)}); // CustomIDWork_Initialize
        }
        i = add(i, 1);
    }
    c.call(0x2D6560u, 0x1ECB64u, {I((self + 0xE6Cu)), I(0x101A)}); // CustomIDWork_SetMessNo
    c.call(0x2D6560u, 0x1ECB70u, {I((self + 0x1534u)), I(0x101A)}); // CustomIDWork_SetMessNo
    c.call(0x2D6560u, 0x1ECB7Cu, {I((self + 0xEE8u)), I(0x101B)}); // CustomIDWork_SetMessNo
    c.call(0x2D6560u, 0x1ECB88u, {I((self + 0x15B0u)), I(0x101B)}); // CustomIDWork_SetMessNo
    c.call(0x2D6490u, 0x1ECB94u, {I((self + 0x440u)), I(0)}); // CustomIDWork_SetDisp
    c.call(0x1ECE30u, 0x1ECBA4u, {I(self), I(45), I(0)}); // CustomIDWork_setDispAllButEight
    c.call(0x1ED490u, 0x1ECBB0u, {I(self), I(0)}); // func_001ED490
done:
    return c.leave();
}

// ---- src/cod/001e7848.c

// func_001ECBD0
template <class Env>
bool f1ECBD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1ECBE0u, {I((a0 + 0x10u))}); // cIDBase_release
done:
    return c.leave();
}

// ---- src/cod/001ecbf0.c

// func_001ECBF0
template <class Env>
bool f1ECBF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    q_ = (p + 0x60u);
    i = 44;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1ECC1Cu, {I(q_)}); // CustomIDWork_Main
            q_ = q_ + static_cast<uint32_t>(124);
        }
        i = sub(i, 1);
    }
    c.call(0x2AAA40u, 0x1ECC30u, {I((p + 0x10u))}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/0012cf70.c

// func_001ECC48
template <class Env>
bool f1ECC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tex{};
    uint32_t r{};
    uint32_t z{};
    int32_t i{};
    int32_t t1{};
    uint32_t d{};
    float x{};
    float y{};
    float z_2{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    float x_2{};
    float y_2{};
    float z_3{};
    uint32_t d_4{};
    uint32_t s_2{};
    uint32_t t2{};
    uint32_t d_5{};
    float x_3{};
    float y_3{};
    float z_4{};
    uint32_t d_6{};
    float x_4{};
    float y_4{};
    float z_5{};
    uint32_t d_7{};
    float x_5{};
    float y_5{};
    float z_6{};
    uint32_t d_8{};
    float x_6{};
    float y_6{};
    float z_7{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((sp + 0x10u), 1);
    z = (sp + 0x60u);
    i = 3;
    for (;;)
    {
        {
            c.putQuad(z, vf0);
            z = z + static_cast<uint32_t>(16);
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    c.putQuad((sp + 0xA0u), vf0);
    c.putQuad((sp + 0xB0u), vf0);
    d = (sp + 0xC0u);
    x = (-1.0f);
    y = (-1.0f);
    z_2 = 0.0f;
    {
        c.putF(d, x);
        c.putF((d + 0x4u), y);
        c.putF((d + 0x8u), z_2);
        c.putF((d + 0xCu), 1.0f);
    }
    d_2 = (sp + 0xA0u);
    s = (sp + 0xC0u);
    {
        c.putF(d_2, c.f32(s));
        c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
        c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
    }
    d_3 = (sp + 0xC0u);
    x_2 = 513.0f;
    y_2 = 448.0f;
    z_3 = 0.0f;
    {
        c.putF(d_3, x_2);
        c.putF((d_3 + 0x4u), y_2);
        c.putF((d_3 + 0x8u), z_3);
        c.putF((d_3 + 0xCu), 1.0f);
    }
    d_4 = (sp + 0xB0u);
    s_2 = (sp + 0xC0u);
    {
        c.putF(d_4, c.f32(s_2));
        c.putF((d_4 + 0x4u), c.f32((s_2 + 0x4u)));
        c.putF((d_4 + 0x8u), c.f32((s_2 + 0x8u)));
    }
    c.call(0x2ACDC8u, 0x1ECD40u, {I(c.u32(0x3C2388u)), I(20), I(1u)}); // cIDManager_getTexAddr
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    d_5 = (sp + 0x60u);
    x_3 = c.f32((sp + 0xA0u));
    y_3 = c.f32((sp + 0xA4u));
    z_4 = 0.0f;
    {
        c.putF(d_5, x_3);
        c.putF((d_5 + 0x4u), y_3);
        c.putF((d_5 + 0x8u), z_4);
        c.putF((d_5 + 0xCu), 1.0f);
    }
    d_6 = (sp + 0x70u);
    x_4 = c.f32((sp + 0xB0u));
    y_4 = c.f32((sp + 0xA4u));
    z_5 = 0.0f;
    {
        c.putF(d_6, x_4);
        c.putF((d_6 + 0x4u), y_4);
        c.putF((d_6 + 0x8u), z_5);
        c.putF((d_6 + 0xCu), 1.0f);
    }
    d_7 = (sp + 0x80u);
    x_5 = c.f32((sp + 0xA0u));
    y_5 = c.f32((sp + 0xB4u));
    z_6 = 0.0f;
    {
        c.putF(d_7, x_5);
        c.putF((d_7 + 0x4u), y_5);
        c.putF((d_7 + 0x8u), z_6);
        c.putF((d_7 + 0xCu), 1.0f);
    }
    d_8 = (sp + 0x90u);
    x_6 = c.f32((sp + 0xB0u));
    y_6 = c.f32((sp + 0xB4u));
    z_7 = 0.0f;
    {
        c.putF(d_8, x_6);
        c.putF((d_8 + 0x4u), y_6);
        c.putF((d_8 + 0x8u), z_7);
        c.putF((d_8 + 0xCu), 1.0f);
    }
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((sp + 0x1Cu), 1.0f);
    c.putF((sp + 0x20u), 0.875f);
    c.put32(sp, 5);
    c.call(0x15BCF0u, 0x1ECDECu, {I((sp + 0x60u)), I(0x80808080u), I(1), I(tex), I(static_cast<uint32_t>(c.s32(0x3C11B0u))), I(0x1CF0), I((sp + 0x10u)), I(0)}, {}, 1); // Gp_draw_polyFT4
    t3 = static_cast<uint32_t>(c.v0());
    r = t3;
    if (r != 0x0u)
    {
        c.put64((r + 0x1A0u), UINT64_C(0x3001D));
    }
    c.call(0x2AAC28u, 0x1ECE0Cu, {I((self + 0x10u))}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/001946e0.c

// CustomIDWork_setDispAllButEight
template <class Env>
bool f1ECE30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t on{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    if (on != 0)
    {
        if (id == 45)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 45)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if (i != 8)
                    {
                        c.call(0x2D6490u, 0x1ECE78u, {I(((self + static_cast<uint32_t>((mul(i, 124)))) + 0x60u)), I(1)}); // CustomIDWork_SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (id != 8)
            {
                c.call(0x2D6490u, 0x1ECEACu, {I((self + static_cast<uint32_t>((add((mul(id, 124)), 96))))), I(1)}); // CustomIDWork_SetDisp
            }
        }
    }
    else
    {
        if (id == 45)
        {
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 45)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (i != 8)
                    {
                        c.call(0x2D6490u, 0x1ECEE0u, {I(((self + static_cast<uint32_t>((mul(i, 124)))) + 0x60u)), I(0)}); // CustomIDWork_SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (id != 8)
            {
                c.call(0x2D6490u, 0x1ECF14u, {I((self + static_cast<uint32_t>((add((mul(id, 124)), 96))))), I(0)}); // CustomIDWork_SetDisp
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00139910.c

// CustomID_placeByIndexB
template <class Env>
bool f1ECF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t idx{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint16_t>(c.arg(1));
    if (static_cast<int32_t>(idx) < 5)
    {
        c.copy(sp, 0x42BD40u, 0x14u);
        c.call(0x2D6658u, 0x1ECF94u, {I((self + 0x60u)), I(c.s32((sp + idx * 4u)))}); // CustomIDWork_SetLocalPosY
        c.copy((sp + 0x20u), 0x42BD58u, 0x14u);
        c.call(0x2D6658u, 0x1ECFD4u, {I((self + 0x11D0u)), I(c.s32(((sp + idx * 4u) + 0x20u)))}); // CustomIDWork_SetLocalPosY
    }
done:
    return c.leave();
}

// ---- src/cod/0013bcc0.c

// CustomIDWork_setSlotMessNo
template <class Env>
bool f1ECFE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t slot{};
    int32_t messNo{};
    int32_t off{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<uint16_t>(c.arg(1));
    messNo = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(slot) < 5)
    {
        off = (mul(static_cast<int32_t>(slot), 124));
        c.call(0x2D6560u, 0x1ED028u, {I((self + static_cast<uint32_t>((add(off, 1212))))), I(messNo)}); // CustomIDWork_SetMessNo
        c.call(0x2D6560u, 0x1ED038u, {I((self + static_cast<uint32_t>((add(off, 0x12C8))))), I(messNo)}); // CustomIDWork_SetMessNo
    }
done:
    return c.leave();
}

// ---- src/cod/001ece30.c

// func_001ED050
template <class Env>
bool f1ED050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t slot{};
    int32_t n{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<uint16_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(slot) < 5)
    {
        if (n >= 1000)
        {
            n = 999;
        }
        c.copy(sp, 0x42BD70u, 0x28u);
        c.call(0x2D6548u, 0x1ED120u, {I((self + static_cast<uint32_t>((add((mul(c.s32((sp + slot * 8u)), 124)), 96))))), I((quotient(n, 10)))}); // CustomIDWork_SetNumber
        c.call(0x2D6548u, 0x1ED150u, {I((self + static_cast<uint32_t>((add((mul(c.s32(((sp + slot * 8u) + 0x4u)), 124)), 96))))), I((sub(n, (mul((quotient(n, 10)), 10)))))}); // CustomIDWork_SetNumber
    }
done:
    return c.leave();
}

// func_001ED178
template <class Env>
bool f1ED178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    c.call(0x1ECE30u, 0x1ED19Cu, {I(self), I(45), I(0)}); // CustomIDWork_setDispAllButEight
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 29)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1ECE30u, 0x1ED1D0u, {I(self), I(i), I(1)}); // CustomIDWork_setDispAllButEight
            }
            i = add(i, 1);
        }
        c.call(0x1ECE30u, 0x1ED1ECu, {I(self), I(36), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED1FCu, {I(self), I(37), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED20Cu, {I(self), I(29), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED21Cu, {I(self), I(43), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED22Cu, {I(self), I(38), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED23Cu, {I(self), I(39), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED24Cu, {I(self), I(40), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED25Cu, {I(self), I(41), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED26Cu, {I(self), I(42), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ED4B0u, 0x1ED278u, {I(self), I(1)}); // func_001ED4B0
        c.call(0x1ED4E8u, 0x1ED284u, {I(self), I(0)}); // CustomIDOwner_setBob
        break;
        case 1:;
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < 29)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x1ECE30u, 0x1ED2A8u, {I(self), I(i), I(1)}); // CustomIDWork_setDispAllButEight
            }
            i = add(i, 1);
        }
        c.call(0x1ECE30u, 0x1ED2C4u, {I(self), I(36), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED2D4u, {I(self), I(37), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED2E4u, {I(self), I(30), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED2F4u, {I(self), I(44), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED304u, {I(self), I(31), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED314u, {I(self), I(32), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED324u, {I(self), I(33), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED334u, {I(self), I(34), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED344u, {I(self), I(35), I(0)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED354u, {I(self), I(38), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED364u, {I(self), I(39), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED374u, {I(self), I(40), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED384u, {I(self), I(41), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED394u, {I(self), I(42), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ED4B0u, 0x1ED3A0u, {I(self), I(0)}); // func_001ED4B0
        c.call(0x1ED4E8u, 0x1ED3ACu, {I(self), I(1)}); // CustomIDOwner_setBob
        break;
        case 2:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001b81a8.c

// CustomID_setArrowDisp
template <class Env>
bool f1ED3C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t limit{};
    int32_t n{};
    self = static_cast<uint32_t>(c.arg(0));
    limit = static_cast<int32_t>(c.arg(1));
    n = c.s32((self + 0x162Cu));
    if (n >= limit)
    {
        n = limit;
    }
    c.call(0x2D6548u, 0x1ED3F4u, {I((self + 0xFE0u)), I(n)}); // CustomIDWork_SetNumber
    if (n <= 0)
    {
        c.call(0x1ECE30u, 0x1ED40Cu, {I(self), I(34), I(1)}); // CustomIDWork_setDispAllButEight
        c.call(0x1ECE30u, 0x1ED41Cu, {I(self), I(35), I(0)}); // CustomIDWork_setDispAllButEight
    }
    else
    {
        if (limit >= c.s32((self + 0x162Cu)))
        {
            c.call(0x1ECE30u, 0x1ED43Cu, {I(self), I(34), I(0)}); // CustomIDWork_setDispAllButEight
            c.call(0x1ECE30u, 0x1ED44Cu, {I(self), I(35), I(1)}); // CustomIDWork_setDispAllButEight
        }
        else
        {
            c.call(0x1ECE30u, 0x1ED460u, {I(self), I(34), I(1)}); // CustomIDWork_setDispAllButEight
            c.call(0x1ECE30u, 0x1ED470u, {I(self), I(35), I(1)}); // CustomIDWork_setDispAllButEight
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// SetField_162C_1ED488
template <class Env>
bool f1ED488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x162Cu), a1);
done:
    return c.leave();
}

// ---- src/cod/001e7848.c

// func_001ED490
template <class Env>
bool f1ED490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1ED4A0u, {I((self + 0x124Cu)), I(number)}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// ---- src/cod/001ed4b0.c

// func_001ED4B0
template <class Env>
bool f1ED4B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t enabled{};
    self = static_cast<uint32_t>(c.arg(0));
    enabled = static_cast<int32_t>(c.arg(1));
    if (enabled != 0)
    {
        c.call(0x2D67B0u, 0x1ED4CCu, {I((self + 0x11D0u)), I(3), I16(0x10u)}); // CustomIDWork_SetMoveOffsetPosXSin
    }
    else
    {
        c.call(0x2D6870u, 0x1ED4DCu, {I((self + 0x11D0u))}); // CustomIDWork_ResetMoveOffsetPos
    }
done:
    return c.leave();
}

// ---- src/cod/0017c3a0.c

// CustomIDOwner_setBob
template <class Env>
bool f1ED4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t sel{};
    self = static_cast<uint32_t>(c.arg(0));
    sel = static_cast<int32_t>(c.arg(1));
    if (sel != 0)
    {
        c.call(0x2D6838u, 0x1ED50Cu, {I((self + 0x10D8u)), I((-3)), I16(0x10u)}); // CustomIDWork_SetMoveOffsetPosYSin
        c.call(0x2D6838u, 0x1ED51Cu, {I((self + 0x1154u)), I(3), I16(0x10u)}); // CustomIDWork_SetMoveOffsetPosYSin
    }
    else
    {
        c.call(0x2D6870u, 0x1ED52Cu, {I((self + 0x10D8u))}); // CustomIDWork_ResetMoveOffsetPos
        c.call(0x2D6870u, 0x1ED534u, {I((self + 0x1154u))}); // CustomIDWork_ResetMoveOffsetPos
    }
done:
    return c.leave();
}

// ---- src/cod/001ed548.c

// func_001ED548
template <class Env>
bool f1ED548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.put32(p, 0);
    c.call(0x2A9DC0u, 0x1ED57Cu, {I((p + 0x10u))}); // cIDBase
    q_ = (p + 0x60u);
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5D60u, 0x1ED58Cu, {I(q_)}); // CustomIDWork__ctor
            q_ = q_ + 124u;
        }
        i = sub(i, 1);
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ecaf0.c

// InitDogRaceUiIdWorks
template <class Env>
bool f1ED5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x1ED5ECu, {I((self + 0x10u)), I(20), I(2)}); // cIDBase_initialize
    c.call(0x2ABBE8u, 0x1ED5F8u, {I((self + 0x10u))}); // cIDBase_restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1ED604u, {I((self + 0x10u)), I(i)}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1ED614u, {I(t2), I(t1)}); // CustomIDWork_Initialize
        }
        i = add(i, 1);
    }
    c.call(0x1ED7E0u, 0x1ED628u, {I(self)}); // Panel_hideIcons
    c.call(0x1EDC28u, 0x1ED634u, {I(self), I8(0u)}); // func_001EDC28
    c.call(0x1ED700u, 0x1ED644u, {I(self), I(6), I(0)}); // func_001ED700
done:
    return c.leave();
}

// ---- src/cod/001ed660.c

// func_001ED660
template <class Env>
bool f1ED660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1ED670u, {I((a0 + 0x10u))}); // cIDBase_release
done:
    return c.leave();
}

// ---- src/cod/001ed680.c

// func_001ED680
template <class Env>
bool f1ED680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1ED848u, 0x1ED6A4u, {I(self)}); // func_001ED848
    p = (self + 0x60u);
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1ED6B4u, {I(p)}); // CustomIDWork_Main
            p = p + 124u;
        }
        i = sub(i, 1);
    }
    c.call(0x2AAA40u, 0x1ED6C8u, {I((self + 0x10u))}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/001ed660.c

// func_001ED6E0
template <class Env>
bool f1ED6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x1ED6F0u, {I((self + 0x10u))}); // cIDBase_trans
done:
    return c.leave();
}

// func_001ED700
template <class Env>
bool f1ED700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t show{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    show = static_cast<int32_t>(c.arg(2));
    if (show != 0)
    {
        if (n == 6)
        {
            p = (self + 0x60u);
            i = 5;
            once0 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2D6490u, 0x1ED73Cu, {I(p), I(1)}); // CustomIDWork_SetDisp
                    p = p + 124u;
                }
                i = sub(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1ED764u, {I(((self + static_cast<uint32_t>(n) * 124u) + 0x60u)), I(1)}); // CustomIDWork_SetDisp
        }
    }
    else
    {
        if (n == 6)
        {
            p = (self + 0x60u);
            i = 5;
            once1 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2D6490u, 0x1ED78Cu, {I(p), I(0)}); // CustomIDWork_SetDisp
                    p = p + 124u;
                }
                i = sub(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1ED7B4u, {I(((self + static_cast<uint32_t>(n) * 124u) + 0x60u)), I(0)}); // CustomIDWork_SetDisp
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Or_Field_0_Bit_1_Clear_Field_348_1ED7C8
template <class Env>
bool f1ED7C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x348u), 0);
    c.put32(self, c.s32(self) | 1);
done:
    return c.leave();
}

// ---- src/cod/0013e6e0.c

// Panel_hideIcons
template <class Env>
bool f1ED7E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6490u, 0x1ED7FCu, {I((self + 0x60u)), I(0)}); // CustomIDWork_SetDisp
    c.call(0x2D6490u, 0x1ED808u, {I((self + 0xDCu)), I(0)}); // CustomIDWork_SetDisp
    c.call(0x2D6490u, 0x1ED814u, {I((self + 0x158u)), I(0)}); // CustomIDWork_SetDisp
    c.call(0x2D6490u, 0x1ED820u, {I((self + 0x1D4u)), I(0)}); // CustomIDWork_SetDisp
    c.put32((self + 0x348u), 0);
    c.put32(self, c.s32(self) & (-2));
done:
    return c.leave();
}

// ---- src/cod/001edc28.c

// func_001EDC28
template <class Env>
bool f1EDC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    uint8_t step{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(step))
    {
        default:;
        case 0:;
        c.call(0x2D6948u, 0x1EDC70u, {I((self + 0x250u))}); // CustomIDWork_ResetColorAnim
        c.call(0x2D66D0u, 0x1EDC7Cu, {I((self + 0x250u)), I((-400))}); // CustomIDWork_SetOffsetPosX
        c.call(0x1ED700u, 0x1EDC8Cu, {I(self), I(4), I(0)}); // func_001ED700
        break;
        case 1:;
        c.call(0x2D6948u, 0x1EDCA0u, {I((self + 0x250u))}); // CustomIDWork_ResetColorAnim
        c.call(0x2D66D0u, 0x1EDCACu, {I((self + 0x250u)), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1ED700u, 0x1EDD50u, {I(self), I(4), I(1)}); // func_001ED700
        break;
        case 2:;
        c.putBits(sp, 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
        c.putBits(sp, 16u, 8u, 4u, static_cast<uint64_t>(0x80u));
        c.putBits(sp, 8u, 8u, 4u, static_cast<uint64_t>(0x80u));
        c.putBits(sp, 0u, 8u, 4u, static_cast<uint64_t>(0x80u));
        c.putBits((sp + 0x10u), 0u, 8u, 4u, static_cast<uint64_t>(0xD0u));
        c.putBits((sp + 0x10u), 8u, 8u, 4u, static_cast<uint64_t>(0xD0u));
        c.putBits((sp + 0x10u), 16u, 8u, 4u, static_cast<uint64_t>(0xD0u));
        c.putBits((sp + 0x10u), 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
        t1 = (self + 0x250u);
        c.put32(0xE0000000u, c.u32(sp));
        c.put32(0xE0000008u, c.u32((sp + 0x10u)));
        c.call(0x2D6910u, 0x1EDD2Cu, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(6u)}); // CustomIDWork_SetColorAnimSin
        c.call(0x2D6768u, 0x1EDD40u, {I((self + 0x250u)), I((-400)), I(0), I(12)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1ED700u, 0x1EDD50u, {I(self), I(4), I(1)}); // func_001ED700
        break;
        case 3:;
        c.call(0x2D6768u, 0x1EDD68u, {I((self + 0x250u)), I(0), I(400), I(8)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1ED700u, 0x1EDD78u, {I(self), I(4), I(1)}); // func_001ED700
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001496c0.c

// ScreenMarker_moveToWorldPos
template <class Env>
bool f1EDD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t world{};
    int32_t show{};
    uint32_t camera{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    world = static_cast<uint32_t>(c.arg(1));
    show = static_cast<int32_t>(c.arg(2));
    camera = c.u32(0x5CAFF0u);
    if (camera != 0x0u)
    {
        c.putQuad(sp, vf0);
        c.call(0x138470u, 0x1EDDD4u, {I((sp + 0x10u)), I(camera), I(world)}); // cCamera_getScreenPos
        d = sp;
        s = (sp + 0x10u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.call(0x2D6680u, 0x1EDE10u, {I((self + 0x2CCu)), I(toInt(c.f32(sp))), I(toInt(c.f32((sp + 0x4u))))}); // CustomIDWork_SetLocalPosXY
        c.call(0x1ED700u, 0x1EDE20u, {I(self), I(5), I(show)}); // func_001ED700
    }
done:
    return c.leave();
}

// ---- src/cod/001ede38.c

// func_001EDE38
template <class Env>
bool f1EDE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.put32(p, 0);
    c.call(0x2A9DC0u, 0x1EDE6Cu, {I((p + 0x10u))}); // cIDBase
    q_ = (p + 0x60u);
    i = 28;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5D60u, 0x1EDE7Cu, {I(q_)}); // CustomIDWork__ctor
            q_ = q_ + 124u;
        }
        i = sub(i, 1);
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ecaf0.c

// InitDogRaceListIdWorks
template <class Env>
bool f1EDEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x1EDEDCu, {I((self + 0x10u)), I(20), I(1)}); // cIDBase_initialize
    c.call(0x2ABBE8u, 0x1EDEE8u, {I((self + 0x10u))}); // cIDBase_restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 29)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1EDEF4u, {I((self + 0x10u)), I(i)}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1EDF04u, {I(t2), I(t1)}); // CustomIDWork_Initialize
        }
        i = add(i, 1);
    }
    c.call(0x1EE2A8u, 0x1EDF1Cu, {I(self), I(0)}); // func_001EE2A8
    c.call(0x1EE2C8u, 0x1EDF28u, {I(self), I(0)}); // func_001EE2C8
    c.call(0x2D6490u, 0x1EDF34u, {I((self + 0x60u)), I(0)}); // CustomIDWork_SetDisp
    c.call(0x1EE1C0u, 0x1EDF44u, {I(self), I(29), I(0)}); // SetCustomIDDispOneOrAll_1EE1C0
done:
    return c.leave();
}

// ---- src/cod/001ed660.c

// func_001EDF60
template <class Env>
bool f1EDF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1EDF70u, {I((a0 + 0x10u))}); // cIDBase_release
done:
    return c.leave();
}

// ---- src/cod/001edf80.c

// func_001EDF80
template <class Env>
bool f1EDF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    q_ = (p + 0x60u);
    i = 28;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1EDFACu, {I(q_)}); // CustomIDWork_Main
            q_ = q_ + static_cast<uint32_t>(124);
        }
        i = sub(i, 1);
    }
    c.call(0x2AAA40u, 0x1EDFC0u, {I((p + 0x10u))}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/001edfd8.c

// func_001EDFD8
template <class Env>
bool f1EDFD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tex{};
    uint32_t r{};
    uint32_t z{};
    int32_t i{};
    int32_t t1{};
    uint32_t d{};
    float x{};
    float y{};
    float z_2{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    float x_2{};
    float y_2{};
    float z_3{};
    uint32_t d_4{};
    uint32_t s_2{};
    uint32_t t2{};
    uint32_t d_5{};
    float x_3{};
    float y_3{};
    float z_4{};
    uint32_t d_6{};
    float x_4{};
    float y_4{};
    float z_5{};
    uint32_t d_7{};
    float x_5{};
    float y_5{};
    float z_6{};
    uint32_t d_8{};
    float x_6{};
    float y_6{};
    float z_7{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((sp + 0x10u), 1);
    z = (sp + 0x60u);
    i = 3;
    for (;;)
    {
        {
            c.putQuad(z, vf0);
            z = z + static_cast<uint32_t>(16);
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    c.putQuad((sp + 0xA0u), vf0);
    c.putQuad((sp + 0xB0u), vf0);
    d = (sp + 0xC0u);
    x = (-1.0f);
    y = (-1.0f);
    z_2 = 0.0f;
    {
        c.putF(d, x);
        c.putF((d + 0x4u), y);
        c.putF((d + 0x8u), z_2);
        c.putF((d + 0xCu), 1.0f);
    }
    d_2 = (sp + 0xA0u);
    s = (sp + 0xC0u);
    {
        c.putF(d_2, c.f32(s));
        c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
        c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
    }
    d_3 = (sp + 0xC0u);
    x_2 = 513.0f;
    y_2 = 448.0f;
    z_3 = 0.0f;
    {
        c.putF(d_3, x_2);
        c.putF((d_3 + 0x4u), y_2);
        c.putF((d_3 + 0x8u), z_3);
        c.putF((d_3 + 0xCu), 1.0f);
    }
    d_4 = (sp + 0xB0u);
    s_2 = (sp + 0xC0u);
    {
        c.putF(d_4, c.f32(s_2));
        c.putF((d_4 + 0x4u), c.f32((s_2 + 0x4u)));
        c.putF((d_4 + 0x8u), c.f32((s_2 + 0x8u)));
    }
    c.call(0x2ACDC8u, 0x1EE0D0u, {I(c.u32(0x3C2388u)), I(20), I(1u)}); // cIDManager_getTexAddr
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    d_5 = (sp + 0x60u);
    x_3 = c.f32((sp + 0xA0u));
    y_3 = c.f32((sp + 0xA4u));
    z_4 = 0.0f;
    {
        c.putF(d_5, x_3);
        c.putF((d_5 + 0x4u), y_3);
        c.putF((d_5 + 0x8u), z_4);
        c.putF((d_5 + 0xCu), 1.0f);
    }
    d_6 = (sp + 0x70u);
    x_4 = c.f32((sp + 0xB0u));
    y_4 = c.f32((sp + 0xA4u));
    z_5 = 0.0f;
    {
        c.putF(d_6, x_4);
        c.putF((d_6 + 0x4u), y_4);
        c.putF((d_6 + 0x8u), z_5);
        c.putF((d_6 + 0xCu), 1.0f);
    }
    d_7 = (sp + 0x80u);
    x_5 = c.f32((sp + 0xA0u));
    y_5 = c.f32((sp + 0xB4u));
    z_6 = 0.0f;
    {
        c.putF(d_7, x_5);
        c.putF((d_7 + 0x4u), y_5);
        c.putF((d_7 + 0x8u), z_6);
        c.putF((d_7 + 0xCu), 1.0f);
    }
    d_8 = (sp + 0x90u);
    x_6 = c.f32((sp + 0xB0u));
    y_6 = c.f32((sp + 0xB4u));
    z_7 = 0.0f;
    {
        c.putF(d_8, x_6);
        c.putF((d_8 + 0x4u), y_6);
        c.putF((d_8 + 0x8u), z_7);
        c.putF((d_8 + 0xCu), 1.0f);
    }
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((sp + 0x1Cu), 1.0f);
    c.putF((sp + 0x20u), 0.875f);
    c.put32(sp, 5);
    c.call(0x15BCF0u, 0x1EE17Cu, {I((sp + 0x60u)), I(0x80808080u), I(1), I(tex), I(static_cast<uint32_t>(c.s32(0x3C11B0u))), I(0x1CF0), I((sp + 0x10u)), I(0)}, {}, 1); // Gp_draw_polyFT4
    t3 = static_cast<uint32_t>(c.v0());
    r = t3;
    if (r != 0x0u)
    {
        c.put64((r + 0x1A0u), UINT64_C(0x3001D));
    }
    c.call(0x2AAC28u, 0x1EE19Cu, {I((self + 0x10u))}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/001ee1c0.c

// SetCustomIDDispOneOrAll_1EE1C0
template <class Env>
bool f1EE1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a2 != 0)
    {
        if (a1 == 29)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 29)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if (i != 0)
                    {
                        c.call(0x2D6490u, 0x1EE200u, {I(((a0 + static_cast<uint32_t>((mul(i, 124)))) + 0x60u)), I(1)}); // CustomIDWork_SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (a1 != 0)
            {
                c.call(0x2D6490u, 0x1EE234u, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 96))))), I(1)}); // CustomIDWork_SetDisp
            }
        }
    }
    else
    {
        if (a1 == 29)
        {
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 29)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (i != 0)
                    {
                        c.call(0x2D6490u, 0x1EE260u, {I(((a0 + static_cast<uint32_t>((mul(i, 124)))) + 0x60u)), I(0)}); // CustomIDWork_SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (a1 != 0)
            {
                c.call(0x2D6490u, 0x1EE294u, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 96))))), I(0)}); // CustomIDWork_SetDisp
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001ed660.c

// func_001EE2A8
template <class Env>
bool f1EE2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1EE2B8u, {I((self + 0x918u)), I(number)}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// func_001EE2C8
template <class Env>
bool f1EE2C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1EE2D8u, {I((self + 0xA10u)), I(number)}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// ---- src/cod/00111750.c

// func_001EE2E8
template <class Env>
bool f1EE2E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t s1{};
    int32_t mff{};
    int32_t m24{};
    int32_t hi{};
    int32_t m16{};
    int32_t m8{};
    int32_t b{};
    int32_t c_{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    int32_t mff_2{};
    int32_t m24_2{};
    int32_t hi_2{};
    int32_t m16_2{};
    int32_t m8_2{};
    int32_t b_2{};
    int32_t c__2{};
    int32_t x_2{};
    int32_t y_2{};
    uint32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    s1 = a0;
    c.call(0x1EE1C0u, 0x1EE324u, {I(s1), I(1), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE334u, {I(s1), I(2), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE344u, {I(s1), I(3), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE354u, {I(s1), I(4), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE364u, {I(s1), I(5), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE374u, {I(s1), I(6), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE384u, {I(s1), I(7), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE394u, {I(s1), I(8), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE3A4u, {I(s1), I(9), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE3B4u, {I(s1), I(10), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE3C4u, {I(s1), I(11), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE3D4u, {I(s1), I(12), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE3E4u, {I(s1), I(13), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE3F4u, {I(s1), I(14), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE404u, {I(s1), I(15), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE414u, {I(s1), I(16), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE424u, {I(s1), I(23), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE434u, {I(s1), I(24), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE444u, {I(s1), I(25), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE454u, {I(s1), I(26), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE464u, {I(s1), I(27), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE474u, {I(s1), I(17), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE484u, {I(s1), I(18), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE494u, {I(s1), I(19), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE4A4u, {I(s1), I(20), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    c.call(0x1EE1C0u, 0x1EE4B4u, {I(s1), I(28), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    if (a2 != 0)
    {
        mff = (-256);
        m24 = 0xFFFFFF;
        hi = INT32_MIN;
        m16 = (-16711681);
        m8 = (-65281);
        x = ((((((((b & m24) | hi) & m16) | 0x800000) & m8) | 0x8000) & mff) | 128);
        y = ((((((((c_ & mff) | 208) & m8) | 0xD000) & m16) | 0xD00000) & m24) | hi);
        t1 = (s1 + 0xA8Cu);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1EE52Cu, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(6u)}); // CustomIDWork_SetColorAnimSin
        c.call(0x1EE1C0u, 0x1EE53Cu, {I(s1), I(21), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    }
    else
    {
        mff_2 = (-256);
        m24_2 = 0xFFFFFF;
        hi_2 = INT32_MIN;
        m16_2 = (-16711681);
        m8_2 = (-65281);
        x_2 = ((((((((b_2 & m24_2) | hi_2) & m16_2) | 0x800000) & m8_2) | 0x8000) & mff_2) | 128);
        y_2 = ((((((((c__2 & mff_2) | 208) & m8_2) | 0xD000) & m16_2) | 0xD00000) & m24_2) | hi_2);
        t2 = (s1 + 0xB08u);
        c.put32(0xE0000010u, static_cast<uint32_t>(x_2));
        c.put32(0xE0000018u, static_cast<uint32_t>(y_2));
        c.call(0x2D6910u, 0x1EE5B4u, {I(t2), I(c.u32(0xE0000010u)), I(c.u32(0xE0000018u)), I16(6u)}); // CustomIDWork_SetColorAnimSin
        c.call(0x1EE1C0u, 0x1EE5C4u, {I(s1), I(22), I(a1)}); // SetCustomIDDispOneOrAll_1EE1C0
    }
done:
    return c.leave();
}

// ---- src/cod/0017d6b0.c

// CustomIDWork_setSlotMessAndPosY
template <class Env>
bool f1EE5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t msgSlot{};
    uint8_t ySlot{};
    int32_t messNo{};
    int32_t off{};
    self = static_cast<uint32_t>(c.arg(0));
    msgSlot = static_cast<uint8_t>(c.arg(1));
    ySlot = static_cast<uint8_t>(c.arg(2));
    messNo = static_cast<int32_t>(c.arg(3));
    if (((static_cast<int32_t>(msgSlot) < 5) && (static_cast<int32_t>(ySlot) < 5)))
    {
        off = (mul(static_cast<int32_t>(msgSlot), 124));
        c.call(0x2D6560u, 0x1EE648u, {I((self + static_cast<uint32_t>((add(off, 1584))))), I(messNo)}); // CustomIDWork_SetMessNo
        c.call(0x2D6560u, 0x1EE658u, {I((self + static_cast<uint32_t>((add(off, 2948))))), I(messNo)}); // CustomIDWork_SetMessNo
        c.copy(sp, 0x42BDC0u, 0x14u);
        c.call(0x2D6658u, 0x1EE6A4u, {I((self + static_cast<uint32_t>((add((mul(static_cast<int32_t>(ySlot), 124)), 840))))), I(c.s32((sp + msgSlot * 4u)))}); // CustomIDWork_SetLocalPosY
    }
done:
    return c.leave();
}

// ---- src/cod/00160e78.c

// func_001EE6C8
template <class Env>
bool f1EE6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint16_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint16_t>(c.arg(1));
    if (static_cast<int32_t>(a1) < 5)
    {
        c.copy(sp, 0x42BDD8u, 0x14u);
        c.call(0x2D6658u, 0x1EE720u, {I((a0 + 0xDF0u)), I(c.s32((sp + a1 * 4u)))}); // CustomIDWork_SetLocalPosY
    }
done:
    return c.leave();
}

// ---- src/cod/001ee730.c

// func_001EE730
template <class Env>
bool f1EE730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t enabled{};
    self = static_cast<uint32_t>(c.arg(0));
    enabled = static_cast<int32_t>(c.arg(1));
    if (enabled != 0)
    {
        c.call(0x2D67B0u, 0x1EE74Cu, {I((self + 0xDF0u)), I(3), I16(0x10u)}); // CustomIDWork_SetMoveOffsetPosXSin
    }
    else
    {
        c.call(0x2D6870u, 0x1EE75Cu, {I((self + 0xDF0u))}); // CustomIDWork_ResetMoveOffsetPos
    }
done:
    return c.leave();
}

// ---- src/cod/001ee768.c

// ClearFields00And30_1EE768
template <class Env>
bool f1EE768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32((static_cast<uint32_t>(a0) + 0x30u), 0);
    c.put32(static_cast<uint32_t>(a0), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ee780.c

// func_001EE780
template <class Env>
bool f1EE780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dog{};
    uint8_t n{};
    uint32_t stats{};
    uint32_t obj{};
    uint32_t vt{};
    uint32_t fp{};
    float r{};
    uint32_t rem{};
    uint32_t p{};
    uint32_t m{};
    uint32_t t1{};
    int32_t result{};
    float t2{};
    uint32_t t3{};
    float t4{};
    dog = static_cast<uint32_t>(c.arg(0));
    n = static_cast<uint8_t>(c.arg(1));
    stats = static_cast<uint32_t>(c.arg(2));
    c.call(0x30FA98u, 0x1EE7ACu, {I(881), I(0xFFFF)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    c.put32(dog, obj);
    if (obj == 0x0u)
    {
        result = 0;
        goto done;
    }
    vt = c.u32((obj + 0x214u));
    fp = c.u32((vt + 0x44u));
    c.callAt(fp, 0x1EE7D4u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x40u))))))});
    m = static_cast<uint32_t>(n);
    c.put8((dog + 0x4u), n);
    switch ((m & 0xFFu))
    {
        case 0u:;
        default:;
        p = c.u32(dog);
        if (p != 0x0u)
        {
            c.call(0x1B7DE8u, 0x1EE814u, {I(p), I(1)}); // cOmBase_setTexChange
        }
        break;
        case 1u:;
        p = c.u32(dog);
        if (p != 0x0u)
        {
            c.call(0x1B7DE8u, 0x1EE830u, {I(p), I(2)}); // cOmBase_setTexChange
        }
        break;
        case 2u:;
        p = c.u32(dog);
        if (p != 0x0u)
        {
            c.call(0x1B7DE8u, 0x1EE84Cu, {I(p), I(3)}); // cOmBase_setTexChange
        }
        break;
        case 3u:;
        p = c.u32(dog);
        if (p != 0x0u)
        {
            c.call(0x1B7DE8u, 0x1EE868u, {I(p), I(0)}); // cOmBase_setTexChange
        }
        break;
        case 4u:;
        break;
    }
    c.copy((dog + 0x8u), stats, 0x24u);
    c.call(0x31D050u, 0x1EE8BCu, {}, {c.f32((dog + 0x24u)), c.f32((dog + 0x28u))}); // frand
    t2 = c.f0();
    r = t2;
    c.putF((dog + 0x3Cu), r);
    c.putF((dog + 0x10u), (fmul(c.f32((dog + 0x10u)), r)));
    c.putF((dog + 0x18u), (fmul(c.f32((dog + 0x18u)), r)));
    c.call(0x31CFE0u, 0x1EE8DCu, {}); // irand
    t3 = static_cast<uint32_t>(c.v0());
    rem = (remainder(t3, 0x64u));
    if (c.u32((dog + 0x20u)) >= rem)
    {
        c.call(0x31D050u, 0x1EE918u, {}, {(-43.0f), (-25.0f)}); // frand
        t4 = c.f0();
        c.putF((dog + 0x1Cu), t4);
    }
    c.put32((dog + 0x2Cu), 11);
    c.put32((dog + 0x30u), 0u);
    c.put32((dog + 0x38u), (add((add((sub(toInt((fmul(c.f32((dog + 0x10u)), 1e+02f))), (mul(c.s32((dog + 0xCu)), 10)))), toInt((fmul(c.f32((dog + 0x14u)), 1e+01f))))), toInt((fmul(c.f32((dog + 0x18u)), 1e+02f))))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00138528.c

// ClearObjRef_1EE9A0
template <class Env>
bool f1EE9A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v1 = c.s32(a0);
    if (v1 != 0)
    {
        c.put8((static_cast<uint32_t>(v1) + 0x2F4u), 2);
        c.put32(a0, 0);
    }
    c.put8((a0 + 0x4u), 0);
    c.put32((a0 + 0x2Cu), 0);
    c.put32((a0 + 0x30u), 0);
done:
    return c.leave();
}

// ---- src/cod/00134650.c

// ColiseumBattle__ctor
template <class Env>
bool f1EE9C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x1EE9E4u, {I(self), I(0), I(0x54u)}); // func_003A52F0
    c.put32((self + 0x54u), 0u);
    c.call(0x1F2708u, 0x1EE9F0u, {I((self + 0x60u))}); // func_001F2708
    c.put32((self + 0xBACu), 0u);
    p = (self + 0xBD0u);
    i = 8;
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
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001dddb0.c

// ColiseumBattle_Initialize
template <class Env>
bool f1EEA38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t q_{};
    int32_t h{};
    int32_t n{};
    int32_t t{};
    uint32_t g{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FC530u, 0x1EEA60u, {I(0x569B70u)}); // cCoreSave_GetFightingRingEmListNo
    t1 = static_cast<int32_t>(c.v0());
    c.copy((self + 0xB60u), (0x3BE8B0u + static_cast<uint32_t>(t1) * 40u), 0x28u);
    c.put32((self + 0xB94u), 0);
    c.put32(0x568240u, c.s32(0x568240u) & (-3));
    c.put32(0x568240u, c.s32(0x568240u) & (-5));
    q_ = (self + 0xC64u);
    n = 29;
    once0 = 0u;
    for (;;)
    {
        if (!(n >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((q_ + static_cast<uint32_t>(n) * 4u), 0);
        }
        n = sub(n, 1);
    }
    c.put8(0x586AA5u, 1);
    c.call(0x2ACFA8u, 0x1EEB34u, {I(c.u32(0x3C2388u)), I(sp), I(0x42BE30u), I8((-1))}); // cIDManager_getLocalFileName
    c.call(0x200CB0u, 0x1EEB64u, {I(0x583F20u), I(sp), I((sp + 0x40u)), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t2 = static_cast<int32_t>(c.v0());
    h = t2;
    c.call(0x201160u, 0x1EEB74u, {I(0x583F20u), I(h)}); // cDvd_CheckWait
    c.call(0x2ACCF8u, 0x1EEB8Cu, {I(c.u32(c.u32(0x3C2384u))), I(21), I(c.u32((sp + 0x40u)))}); // cIDManager_setIDData
    c.call(0x1F27B0u, 0x1EEB94u, {I((self + 0x60u))}); // IdUi_initWorks
    c.call(0x1F2A88u, 0x1EEBA4u, {I((self + 0x60u)), I(static_cast<int32_t>(c.s32((self + 0xB6Cu)) != 0))}); // CustomID_showDisplays
    c.call(0x1F2B28u, 0x1EEBB4u, {I((self + 0x60u)), I16(c.s16((self + 0xB6Au))), I(1)}); // CustomID_setNumberAndShow
    if (c.s32((self + 0xB6Cu)) != 0)
    {
        c.call(0x1F2B80u, 0x1EEBECu, {I((self + 0x60u)), I(1), I((quotient(c.s32((self + 0xB6Cu)), 60))), I((remainder(c.s32((self + 0xB6Cu)), 60))), I(0), I(1)}); // IdNumbers_setAndTint
    }
    c.put32((self + 0x4u), 0);
    c.put32((self + 0x8u), 0);
    c.put32((self + 0xCu), 0);
    c.call(0x1EF8B8u, 0x1EEC00u, {I(self)}); // ColiseumBattle_CountLiveEnemies
    t3 = static_cast<int32_t>(c.v0());
    t = t3;
    c.put32((self + 0xB88u), 0);
    c.put32((self + 0xB8Cu), t);
    c.call(0x1EFA50u, 0x1EEC10u, {I(self)}); // ColiseumBattle_ApplyRingRules
    if (c.s32((self + 0xB6Cu)) != 0)
    {
        c.call(0x1EFD50u, 0x1EEC24u, {I(self)}); // ColiseumBattle_SetCountdown
    }
    c.call(0x1EFE70u, 0x1EEC30u, {I(self), I(1)}); // ColiseumBattle_PlCtrlOff
    g = 0x7474A0u;
    c.call(0x2D0AC0u, 0x1EEC48u, {I(static_cast<int32_t>(c.u16((g + 0x5B0u)))), I(c.s32((self + 0xB84u))), I(1)}); // SetBgmTbl
done:
    return c.leave();
}

// ---- src/cod/0017df88.c

// ColiseumBattle_ResetUi
template <class Env>
bool f1EEC68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mgr{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F28C0u, 0x1EEC78u, {I((self + 0x60u))}); // func_001F28C0
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0xACu), 0x0u);
    c.put32((mgr + 0xA8u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// ColiseumBattle_Main
template <class Env>
bool f1EEC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t i{};
    int16_t off{};
    uint32_t fn{};
    int64_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    i = c.s32((a0 + 0x4u));
    off = c.s16((0x3BE548u + static_cast<uint32_t>((mul(i, 8)))));
    fn = c.u32(((0x3BE548u + static_cast<uint32_t>((mul(i, 8)))) + 0x4u));
    c.callAt(fn, 0x1EECD0u, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off))))});
    v = static_cast<int64_t>(c.u32((a0 + 0x54u)));
    if (((v >> 2) & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    c.put16(0x5CAE40u, 15);
done:
    return c.leave();
}

// ---- edits/1EF180.c

// ColiseumBattle_StepResult
template <class Env>
bool f1EF180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t done_{};
    int32_t all{};
    int32_t i{};
    int32_t t1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int64_t t{};
    uint32_t p{};
    int32_t h{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    t1 = km_ring_steps(c, c.s32((self + 0x8u)), static_cast<uint64_t>(c.s64(0x747640u)), c.s32(0x7476B0u));
    if (t1 != 0)
    {
        switch (c.s32((self + 0x8u)))
        {
            case 0:;
            c.call(0x2CB968u, 0x1EF1ECu, {I(0x5FEE00u), I(0), I16(53), I((c.u32(0x5CAFF0u) + 0x210u)), I(0u), I(0)}); // cSnd_SeCall
            c.call(0x1F30B8u, 0x1EF1F8u, {I((self + 0x60u)), I(1)}); // CustomIDOwner_setShown
            c.put32((self + 0x10u), 60);
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
            break;
            case 1:;
            if (c.s32((self + 0x10u)) != 0)
            {
                done_ = 0;
                c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            }
            else
            {
                done_ = 1;
            }
            if ((done_ & 255) == 0)
            {
                break;
            }
            c.call(0x1FC4D0u, 0x1EF244u, {I(0x569B70u), I(static_cast<uint32_t>(c.s16((self + 0xB60u))))}); // cCoreSave_ckFightingRingClear
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == 0)
            {
                c.call(0x1FC468u, 0x1EF25Cu, {I(0x569B70u), I(static_cast<uint32_t>(c.s16((self + 0xB60u)))), I(1)}); // cCoreSave_SetFightingRingClearFlag
                if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x800000u) == 0u)
                {
                    all = 1;
                    i = 1;
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(i < 51)) break;
                        {
                            c.call(0x1FC4D0u, 0x1EF294u, {I(0x569B70u), I(static_cast<uint32_t>(i))}); // cCoreSave_ckFightingRingClear
                            t3 = static_cast<int32_t>(c.v0());
                            if (t3 == 0)
                            {
                                all = 0;
                                break;
                            }
                        }
                        i = add(i, 1);
                        c.loop();
                    }
                    if (all != 0)
                    {
                        c.put32((c.u32(0x569B70u) + 0x14u), (c.u32((c.u32(0x569B70u) + 0x14u)) | 0x800000u));
                    }
                }
                else
                {
                    c.call(0x1FC4D0u, 0x1EF2C4u, {I(0x569B70u), I(0x33u)}); // cCoreSave_ckFightingRingClear
                    t4 = static_cast<int32_t>(c.v0());
                    if (t4 != 0)
                    {
                        if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x400000u) == 0u)
                        {
                            c.put32((self + 0x54u), (c.u32((self + 0x54u)) | 0x10u));
                        }
                        c.put32((c.u32(0x569B70u) + 0x14u), (c.u32((c.u32(0x569B70u) + 0x14u)) | 0x400000u));
                        c.put32(0x747A28u, (c.s32(0x747A28u) | 0x400000));
                    }
                }
                c.call(0x1FA750u, 0x1EF320u, {I(0x569B70u), I(c.s32((self + 0xB70u))), I(0)}); // cCoreSave_addGold
            }
            c.put32((self + 0x10u), 60);
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
            break;
            case 2:;
            if (c.s32((self + 0x10u)) != 0)
            {
                done_ = 0;
                c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            }
            else
            {
                done_ = 1;
            }
            if ((done_ & 255) == 0)
            {
                break;
            }
            all = 0;
            c.call(0x1FA6C0u, 0x1EF368u, {I(0x569B70u)}); // cCoreSave_getClearNum
            t5 = static_cast<int32_t>(c.v0());
            if (t5 == 0)
            {
                if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x20000u) == 0u)
                {
                    i = 1;
                    all = 1;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(i < 41)) break;
                        {
                            c.call(0x1FC4D0u, 0x1EF39Cu, {I(0x569B70u), I(static_cast<uint32_t>(i))}); // cCoreSave_ckFightingRingClear
                            t6 = static_cast<int32_t>(c.v0());
                            if (t6 == 0)
                            {
                                all = 0;
                                break;
                            }
                        }
                        i = add(i, 1);
                        c.loop();
                    }
                }
            }
            if (all != 0)
            {
                c.put32((self + 0xBA4u), 0xC350);
                c.put32((c.u32(0x569B70u) + 0x14u), (c.u32((c.u32(0x569B70u) + 0x14u)) | 0x20000u));
                c.call(0x1F30B8u, 0x1EF3D4u, {I((self + 0x60u)), I(0)}); // CustomIDOwner_setShown
                c.put32((self + 0x10u), 30);
                c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
            }
            else
            {
                c.put32((self + 0x10u), 30);
                c.put32((self + 0x8u), 6);
            }
            break;
            case 3:;
            if (c.s32((self + 0x10u)) != 0)
            {
                done_ = 0;
                c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            }
            else
            {
                done_ = 1;
            }
            if ((done_ & 255) == 0)
            {
                break;
            }
            c.call(0x1F33F8u, 0x1EF428u, {I((self + 0x60u)), I(1), I(c.s32((self + 0xBA4u)))}); // DigitDisplay_setNumber
            c.put32((self + 0x10u), 30);
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
            break;
            case 4:;
            if (c.s32((self + 0x10u)) != 0)
            {
                done_ = 0;
                c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            }
            else
            {
                done_ = 1;
            }
            if ((done_ & 255) == 0)
            {
                break;
            }
            c.put32((self + 0xBA8u), (quotient(c.s32((self + 0xBA4u)), 1000)));
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
            break;
            case 5:;
            if (((c.s32((self + 0xBA8u)) == 0) || ((c.s64(0x747640u) & INT64_C(64424509440)) != INT64_C(0))))
            {
                c.call(0x1FA710u, 0x1EF4BCu, {I(0x569B70u)}); // cCoreSave_getGold
                t7 = static_cast<int32_t>(c.v0());
                c.call(0x1FA6F8u, 0x1EF4D4u, {I(0x569B70u), I((add(t7, (mul(c.s32((self + 0xBA8u)), 1000)))))}); // cCoreSave_setGold
                c.put32((self + 0x10u), 30);
                c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
                c.put32((self + 0xBA8u), 0);
            }
            else
            {
                c.call(0x2CB8A0u, 0x1EF510u, {I(0x5FEE00u), I(0), I16(357), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.call(0x1FA710u, 0x1EF520u, {I(0x569B70u)}); // cCoreSave_getGold
                t8 = static_cast<int32_t>(c.v0());
                c.call(0x1FA6F8u, 0x1EF52Cu, {I(0x569B70u), I((add(t8, 1000)))}); // cCoreSave_setGold
                c.put32((self + 0xBA8u), (sub(c.s32((self + 0xBA8u)), 1)));
            }
            c.call(0x1F33F8u, 0x1EF554u, {I((self + 0x60u)), I(1), I((mul(c.s32((self + 0xBA8u)), 1000)))}); // DigitDisplay_setNumber
            break;
            case 6:;
            if (c.s32((self + 0x10u)) != 0)
            {
                done_ = 0;
                c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            }
            else
            {
                done_ = 1;
            }
            if ((done_ & 255) == 0)
            {
                break;
            }
            c.call(0x1F33F8u, 0x1EF594u, {I((self + 0x60u)), I(0), I(0)}); // DigitDisplay_setNumber
            t = static_cast<int64_t>(c.u32((self + 0x54u)));
            if ((remainder((t >> 4), INT64_C(2))) != INT64_C(0))
            {
                c.call(0x1F30B8u, 0x1EF5B4u, {I((self + 0x60u)), I(0)}); // CustomIDOwner_setShown
                c.put32((self + 0x10u), 30);
                c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
            }
            else
            {
                c.put32((self + 0x10u), 30);
                c.put32((self + 0x8u), 9);
            }
            break;
            case 7:;
            if (c.s32((self + 0x10u)) != 0)
            {
                done_ = 0;
                c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            }
            else
            {
                done_ = 1;
            }
            if ((done_ & 255) == 0)
            {
                break;
            }
            c.call(0x1F3488u, 0x1EF608u, {I((self + 0x60u)), I(2)}); // CustomIDOwner_setPanelState
            c.put32((self + 0x10u), 90);
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
            break;
            case 8:;
            if (c.s32((self + 0x10u)) != 0)
            {
                done_ = 0;
                c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            }
            else
            {
                done_ = 1;
            }
            if ((done_ & 255) == 0)
            {
                break;
            }
            c.call(0x1F3488u, 0x1EF64Cu, {I((self + 0x60u)), I(0)}); // CustomIDOwner_setPanelState
            c.put32((self + 0x10u), 30);
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
            break;
            case 9:;
            if (c.s32((self + 0x10u)) != 0)
            {
                done_ = 0;
                c.put32((self + 0x10u), (sub(c.s32((self + 0x10u)), 1)));
            }
            else
            {
                done_ = 1;
            }
            if ((done_ & 255) == 0)
            {
                break;
            }
            c.call(0x1F33F8u, 0x1EF690u, {I((self + 0x60u)), I(0), I(0)}); // DigitDisplay_setNumber
            c.call(0x307208u, 0x1EF6B4u, {I(0x747470u), I(0), I(10), I(0), I(0), I(0xFF000000u), I(15)}); // classFADE_start
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
            break;
            case 10:;
            if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
            {
                p = c.u32(0x3C2F84u);
                h = static_cast<int32_t>(c.u16((p + 0x16u)));
                vf4 = c.quad(p);
                c.putQuad(sp, vf4);
                c.call(0x2C4548u, 0x1EF704u, {I(p), I(h), I(sp), I(0), I(0x80000000u), I(1)}, {c.f32((p + 0x10u))}); // cScenario_beginRoomJump_2C4548
            }
            break;
        }
    }
    c.call(0x1F0490u, 0x1EF710u, {I(self)}); // NoOp_1F0490
    c.call(0x1F28F0u, 0x1EF718u, {I((self + 0x60u))}); // func_001F28F0
    c.call(0x1F2990u, 0x1EF720u, {I((self + 0x60u))}); // func_001F2990
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/000000.c

// ColiseumBattle_StepIdle
template <class Env>
bool f1EF740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0017df88.c

// ColiseumBattle_StepEnter
template <class Env>
bool f1EF810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.call(0x1EEC68u, 0x1EF860u, {I(self)}); // ColiseumBattle_ResetUi
            c.call(0x1EFC48u, 0x1EF86Cu, {I(self), I8(0u)}); // ColiseumBattle_StartFade
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        }
        break;
        case 1:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.put32((self + 0x54u), (c.u32((self + 0x54u)) | 1u));
            c.call(0x1EFD00u, 0x1EF89Cu, {I(self)}); // ColiseumBattle_KillFade
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        }
        break;
        case 2:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001ef8b8.c

// ColiseumBattle_CountLiveEnemies
template <class Env>
bool f1EF8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t em{};
    int64_t ok{};
    int32_t k{};
    int32_t t{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t count{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(sp, 0);
    node = c.u32(0x5869F0u);
    once0 = 0u;
    for (;;)
    {
        if (!(node != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((node + 0x8u));
            if (em != 0x0u)
            {
                k = static_cast<int32_t>(c.u16((em + 0x2FEu)));
                ok = INT64_C(0);
                if (k >= 512)
                {
                    t = static_cast<int32_t>(k < 768);
                    ok = static_cast<int64_t>(t);
                }
                if ((ok & INT64_C(255)) != 0)
                {
                    ok = INT64_C(0);
                    if (k >= 672)
                    {
                        t = static_cast<int32_t>(k < 768);
                        ok = static_cast<int64_t>(t);
                    }
                    if (!((ok & INT64_C(255)) != 0))
                    {
                        c.call(0x28FB38u, 0x1EF938u, {I(em)}); // cEmBase_checkDeadFlag
                        t1 = static_cast<int32_t>(c.v0());
                        if (t1 != 1)
                        {
                            count = sp;
                            t2 = static_cast<int32_t>(static_cast<int32_t>(c.s16((em + 0x54Au))) > 0);
                            t = t2;
                            c.put32(sp, (add(t2, c.s32(count))));
                        }
                    }
                }
            }
            node = c.u32((node + 0x4u));
        }
    }
    result = c.s32(sp);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ColiseumBattle_DefeatAllEnemies
template <class Env>
bool f1EF978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    uint32_t em{};
    uint32_t vt{};
    int64_t ok{};
    int32_t k{};
    int32_t t{};
    uint32_t arena{};
    uint32_t arenaEnd{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    arena = 0x5864F0u;
    node = c.u32((arena + 0x500u));
    once0 = 0u;
    for (;;)
    {
        if (!(node != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((node + 0x8u));
            if (em != 0x0u)
            {
                k = static_cast<int32_t>(c.u16((em + 0x2FEu)));
                ok = INT64_C(0);
                if (k >= 512)
                {
                    t = static_cast<int32_t>(k < 768);
                    ok = static_cast<int64_t>(t);
                }
                if ((ok & INT64_C(255)) != 0)
                {
                    ok = INT64_C(0);
                    if (k >= 672)
                    {
                        t = static_cast<int32_t>(k < 768);
                        ok = static_cast<int64_t>(t);
                    }
                    if (!((ok & INT64_C(255)) != 0))
                    {
                        c.call(0x28FB38u, 0x1EFA00u, {I(em)}); // cEmBase_checkDeadFlag
                        t1 = static_cast<int32_t>(c.v0());
                        if (t1 != 1)
                        {
                            vt = c.u32((em + 0x214u));
                            c.callAt(c.u32((vt + 0xDCu)), 0x1EFA1Cu, {I((em + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0xD8u))))))});
                        }
                    }
                }
            }
            node = c.u32((node + 0x4u));
        }
    }
    arenaEnd = 0x5864F0u;
    c.put8((arenaEnd + 0x5B5u), 0);
done:
    return c.leave();
}

// ---- ours/1EFA50.c

// ColiseumBattle_ApplyRingRules
template <class Env>
bool f1EFA50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    uint32_t t1{};
    int32_t i{};
    int16_t max_{};
    int32_t hp{};
    float max__2{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x1EFA74u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    if (pl != 0x0u)
    {
        if (static_cast<int32_t>(c.s16((self + 0xB74u))) != (-1))
        {
            c.call(0x1FAD58u, 0x1EFA98u, {I(0x569B70u), I8(static_cast<uint8_t>(c.s16((self + 0xB74u))))}); // cCoreSave_setState154
            max_ = static_cast<int16_t>((add((mul(static_cast<int32_t>(c.s16((self + 0xB74u))), 20)), 100)));
            c.put16((pl + 0x548u), max_);
            c.put16((pl + 0x54Au), static_cast<int16_t>((static_cast<int32_t>(c.s16((self + 0xB76u))) < static_cast<int32_t>(max_) ? static_cast<int32_t>(c.s16((self + 0xB76u))) : static_cast<int32_t>(max_))));
        }
        else
        {
            hp = toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pl + 0x548u)))), (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0xB76u)))), 1e+02f)))));
            c.put16((pl + 0x54Au), static_cast<int16_t>((hp < static_cast<int32_t>(c.s16((pl + 0x548u))) ? hp : static_cast<int32_t>(c.s16((pl + 0x548u))))));
        }
        if (static_cast<int32_t>(c.s16((self + 0xB78u))) != (-1))
        {
            c.call(0x1FADC0u, 0x1EFB34u, {I(0x569B70u), I8(static_cast<uint8_t>(c.s16((self + 0xB78u))))}); // cCoreSave_setState155
            max__2 = toFloat((add((mul(static_cast<int32_t>(c.s16((self + 0xB78u))), 30)), 120)));
            c.call(0x2A9BF0u, 0x1EFB64u, {I(0x5CB000u)}, {max__2}); // cHeatSys_UpdateHeatMax
            c.call(0x2A9C58u, 0x1EFB84u, {I(0x5CB000u)}, {(fmul(max__2, (fdiv(c.f32((self + 0xB7Cu)), 1e+02f))))}); // cHeatSys_SetHeatGage
        }
        else
        {
            c.call(0x2A9C58u, 0x1EFBB4u, {I(0x5CB000u)}, {(fmul(c.f32(0x5CB000u), (fdiv(c.f32((self + 0xB7Cu)), 1e+02f))))}); // cHeatSys_SetHeatGage
        }
    }
    if (static_cast<int32_t>(c.s16((self + 0xB80u))) != (-1))
    {
        c.call(0x1FAE28u, 0x1EFBD0u, {I(0x569B70u), I8(static_cast<uint8_t>(c.s16((self + 0xB80u))))}); // cCoreSave_setReelItemNum
    }
    c.call(0x1FAB28u, 0x1EFBDCu, {I(0x569B70u)}); // cCoreSave_clearGodItem
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u8((self + 0xB82u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FAB50u, 0x1EFBF8u, {I(0x569B70u), I8(1u)}); // cCoreSave_addGodItem
        }
        i = add(i, 1);
    }
    c.call(0x1FA148u, 0x1EFC18u, {I(0x569B70u), I(static_cast<int32_t>(c.s16((self + 0xB68u))))}); // cCoreSave_setGameLevel
    c.call(0x1434A8u, 0x1EFC28u, {I((c.u32(0x3BD6E8u) + 0x460u))}); // cCockPlBar_initData
done:
    return c.leave();
}

// ---- src/cod/001ef8b8.c

// ColiseumBattle_StartFade
template <class Env>
bool f1EFC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    int64_t t{};
    uint32_t f{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    t = static_cast<int64_t>(c.u32((self + 0x54u)));
    if ((remainder((t >> 1), INT64_C(2))) != INT64_C(0))
    {
        c.call(0x3076E0u, 0x1EFC80u, {I(0x747470u)}); // classFADE_kill
        c.put32((self + 0x54u), static_cast<uint32_t>((static_cast<int32_t>(c.u32((self + 0x54u))) & (-3))));
    }
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        default:;
        c.call(0x307208u, 0x1EFCD8u, {I(0x747470u), I(0), I(10), I(0), I(0xFF000000u), I(0u), I(15)}); // classFADE_start
        break;
        case 1:;
        c.call(0x307208u, 0x1EFCD8u, {I(0x747470u), I(0), I(10), I(0), I(0u), I(0xFF000000u), I(15)}); // classFADE_start
        c.put32((self + 0x54u), c.u32((self + 0x54u)) + 1u);
        c.put32((self + 0x54u), c.u32((self + 0x54u)) - 1u);
        break;
    }
    f = c.u32((self + 0x54u));
    for (;;)
    {
        {
        }
        break;
    }
    c.put32((self + 0x54u), (f | 2u));
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// ColiseumBattle_KillFade
template <class Env>
bool f1EFD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t t{};
    self = static_cast<uint32_t>(c.arg(0));
    t = static_cast<int64_t>(c.u32((self + 0x54u)));
    if (((t >> 1) & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    c.call(0x3076E0u, 0x1EFD30u, {I(0x747470u)}); // classFADE_kill
    c.put32((self + 0x54u), static_cast<uint32_t>((static_cast<int32_t>(c.u32((self + 0x54u))) & (-3))));
done:
    return c.leave();
}

// ---- src/cod/001efd50.c

// ColiseumBattle_SetCountdown
template <class Env>
bool f1EFD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0xB98u), toFloat((mul(c.s32((self + 0xB6Cu)), 30))));
done:
    return c.leave();
}

// ---- src/cod/001efd70.c

// ColiseumBattle_UpdateCountdown
template <class Env>
bool f1EFD70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a1{};
    float d{};
    float t{};
    int32_t mins{};
    int32_t secs{};
    int32_t hund{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x292F50u, 0x1EFD94u, {I(0x5864F0u)}); // cEmManage_GetSpeedRate
    t1 = c.f0();
    d = (fsub(c.f32((self + 0xB98u)), t1));
    c.putF((self + 0xB98u), d);
    if (flt(d, 0.0f))
    {
        c.putF((self + 0xB98u), 0.0f);
    }
    t = c.f32((self + 0xB98u));
    mins = toInt((fdiv(t, 1.8e+03f)));
    t = (fsub(t, toFloat((mul(mins, 1800)))));
    secs = toInt((fdiv(t, 3e+01f)));
    t = (fsub(t, toFloat((mul(secs, 30)))));
    hund = toInt((fmul((fdiv(t, 3e+01f)), 1e+02f)));
    c.call(0x1F2B80u, 0x1EFE50u, {I((self + 0x60u)), I(a1), I(mins), I(secs), I(hund), I(1)}); // IdNumbers_setAndTint
done:
    return c.leave();
}

// ---- src/cod/001ef8b8.c

// ColiseumBattle_PlCtrlOff
template <class Env>
bool f1EFE70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t off{};
    uint32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    off = static_cast<int32_t>(c.arg(1));
    if (off != 0)
    {
        c.call(0x31AFA0u, 0x1EFE8Cu, {}); // KeyStop
        flags = (c.u32((self + 0x54u)) | 4u);
    }
    else
    {
        c.put32(0x747A78u, static_cast<int32_t>((static_cast<uint32_t>(c.s32(0x747A78u)) & 0xFDFFFFFFu)));
        flags = static_cast<uint32_t>((c.s32((self + 0x54u)) & (-5)));
    }
    c.put32((self + 0x54u), flags);
done:
    return c.leave();
}

// ---- ours/1EFED0.c

// func_001EFED0
template <class Env>
bool f1EFED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t dir{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    if (c.u32((self + 0xBC8u)) >= 6u)
    {
        goto done;
    }
    if (c.u32(((self + c.u32((self + 0xBC8u)) * 4u) + 0xBB0u)) != 0x0u)
    {
        c.call(0x306838u, 0x1EFF38u, {I(0), I(87), I(0x0u), I(pos), I((-1))}, {1.0f}); // SetEffectPos
        vf4 = c.quad(pos);
        c.putQuad(sp, vf4);
        c.call(0x2CB968u, 0x1EFF64u, {I(0x5FEE00u), I(2), I16(210), I(sp), I(0u), I(0)}); // cSnd_SeCall
        c.call(0x2CB968u, 0x1EFF80u, {I(0x5FEE00u), I(2), I16(211), I(sp), I(0u), I(0)}); // cSnd_SeCall
        c.call(0x1FD888u, 0x1EFF98u, {I(c.u32(((self + c.u32((self + 0xBC8u)) * 4u) + 0xBB0u))), I(pos)}); // cDamageUnit_SetDamageCollOffset
        c.call(0x1FD308u, 0x1EFFB0u, {I(c.u32(((self + c.u32((self + 0xBC8u)) * 4u) + 0xBB0u))), I(dir)}); // cDamageGive_SetDmgGiveHitVec
        c.call(0x1FD718u, 0x1EFFCCu, {I(c.u32(((self + c.u32((self + 0xBC8u)) * 4u) + 0xBB0u))), I(1), I(1)}); // cDamageUnit_SetDamageCollFlashActive
    }
    c.put32((self + 0xBC8u), c.u32((self + 0xBC8u)) + 1u);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001efff8.c

// GiveOwner_createGiveVolumes
template <class Env>
bool f1EFFF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t slot{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    slot = (self + 0xBB0u);
    for (;;)
    {
        {
            i = i + 1u;
            c.call(0x1FE0E8u, 0x1F0054u, {I(0x574380u), I(3), I(0x0u)}); // cDamageManage_CreateDamageGive
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(slot, t1);
            if (c.u32(slot) != 0x0u)
            {
                c.putF(sp, 0.0f);
                c.putF((sp + 0x4u), 0.0f);
                c.putF((sp + 0x8u), 0.0f);
                c.putF((sp + 0xCu), 1.0f);
                c.call(0x1FDAF0u, 0x1F0080u, {I(c.u32(slot)), I(0x747AC0u), I(sp)}, {1.0f}); // cDamageUnit_AddDamageCollSphere
                c.put16((c.u32(slot) + 0x46u), 85);
                c.put32((c.u32(slot) + 0x4Cu), 100);
                c.call(0x1FD668u, 0x1F009Cu, {I(c.u32(slot)), I(0)}); // cDamageUnit_SetDamageCollActive
                t2 = c.u32(slot);
                c.put32(t2, c.u32(t2) | 1u);
            }
            slot = slot + 4u;
        }
        if (!(i < 6u)) break;
        c.loop();
    }
done:
    return c.leave();
}
}

extern const Function kCode1E[190] = {
    {"func_001E0210", 0x1E0210u, &callEntry<&f1E0210<kamite::native::RealEnv>>, &g_held<&f1E0210<kamite::native::RealEnv>>},
    {"func_001E0310", 0x1E0310u, &callEntry<&f1E0310<kamite::native::RealEnv>>, &g_held<&f1E0310<kamite::native::RealEnv>>},
    {"func_001E0840", 0x1E0840u, &callEntry<&f1E0840<kamite::native::RealEnv>>, &g_held<&f1E0840<kamite::native::RealEnv>>},
    {"func_001E0CA8", 0x1E0CA8u, &callEntry<&f1E0CA8<kamite::native::RealEnv>>, &g_held<&f1E0CA8<kamite::native::RealEnv>>},
    {"func_001E1CD0", 0x1E1CD0u, &callEntry<&f1E1CD0<kamite::native::RealEnv>>, &g_held<&f1E1CD0<kamite::native::RealEnv>>},
    {"func_001E1D10", 0x1E1D10u, &loopEntry<&f1E1D10<kamite::native::RealEnv>>, &g_held<&f1E1D10<kamite::native::RealEnv>>},
    {"Slot1_payoutLine1", 0x1E2008u, &callEntry<&f1E2008<kamite::native::RealEnv>>, &g_held<&f1E2008<kamite::native::RealEnv>>},
    {"func_001E2240", 0x1E2240u, &callEntry<&f1E2240<kamite::native::RealEnv>>, &g_held<&f1E2240<kamite::native::RealEnv>>},
    {"Slot1_payoutLine2", 0x1E24A0u, &callEntry<&f1E24A0<kamite::native::RealEnv>>, &g_held<&f1E24A0<kamite::native::RealEnv>>},
    {"Slot1_payoutLine3", 0x1E26D8u, &callEntry<&f1E26D8<kamite::native::RealEnv>>, &g_held<&f1E26D8<kamite::native::RealEnv>>},
    {"Slot1_payoutLine4", 0x1E28D0u, &callEntry<&f1E28D0<kamite::native::RealEnv>>, &g_held<&f1E28D0<kamite::native::RealEnv>>},
    {"Slot1_payoutLine5", 0x1E2AC8u, &callEntry<&f1E2AC8<kamite::native::RealEnv>>, &g_held<&f1E2AC8<kamite::native::RealEnv>>},
    {"Slot1_payoutLine6", 0x1E2CC0u, &callEntry<&f1E2CC0<kamite::native::RealEnv>>, &g_held<&f1E2CC0<kamite::native::RealEnv>>},
    {"func_001E2EB8", 0x1E2EB8u, &callEntry<&f1E2EB8<kamite::native::RealEnv>>, &g_held<&f1E2EB8<kamite::native::RealEnv>>},
    {"Slot1_introStage", 0x1E2FD0u, &callEntry<&f1E2FD0<kamite::native::RealEnv>>, &g_held<&f1E2FD0<kamite::native::RealEnv>>},
    {"Slot2Part_stepWait", 0x1E3128u, &callEntry<&f1E3128<kamite::native::RealEnv>>, &g_held<&f1E3128<kamite::native::RealEnv>>},
    {"Slot1_endGameStep", 0x1E31B0u, &callEntry<&f1E31B0<kamite::native::RealEnv>>, &g_held<&f1E31B0<kamite::native::RealEnv>>},
    {"Slot1_SetSlotLayer", 0x1E3218u, &loopEntry<&f1E3218<kamite::native::RealEnv>>, &g_held<&f1E3218<kamite::native::RealEnv>>},
    {"Scroll_showLayerBySelector", 0x1E3240u, &callEntry<&f1E3240<kamite::native::RealEnv>>, &g_held<&f1E3240<kamite::native::RealEnv>>},
    {"Slot1_hideBankLayerIds", 0x1E3298u, &callEntry<&f1E3298<kamite::native::RealEnv>>, &g_held<&f1E3298<kamite::native::RealEnv>>},
    {"func_001E32E8", 0x1E32E8u, &callEntry<&f1E32E8<kamite::native::RealEnv>>, &g_held<&f1E32E8<kamite::native::RealEnv>>},
    {"func_001E3388", 0x1E3388u, &callEntry<&f1E3388<kamite::native::RealEnv>>, &g_held<&f1E3388<kamite::native::RealEnv>>},
    {"func_001E33B0", 0x1E33B0u, &callEntry<&f1E33B0<kamite::native::RealEnv>>, &g_held<&f1E33B0<kamite::native::RealEnv>>},
    {"Slot1_showLayersForMode", 0x1E3630u, &callEntry<&f1E3630<kamite::native::RealEnv>>, &g_held<&f1E3630<kamite::native::RealEnv>>},
    {"Slot1_setMark", 0x1E3758u, &callEntry<&f1E3758<kamite::native::RealEnv>>, &g_held<&f1E3758<kamite::native::RealEnv>>},
    {"Slot1_blinkMarkTick", 0x1E3858u, &callEntry<&f1E3858<kamite::native::RealEnv>>, &g_held<&f1E3858<kamite::native::RealEnv>>},
    {"Slot1_setMarkLayersAt464", 0x1E3928u, &callEntry<&f1E3928<kamite::native::RealEnv>>, &g_held<&f1E3928<kamite::native::RealEnv>>},
    {"Slot1_blinkMarksAt4A2", 0x1E39D0u, &callEntry<&f1E39D0<kamite::native::RealEnv>>, &g_held<&f1E39D0<kamite::native::RealEnv>>},
    {"Slot1_setMarkLayersAt46C", 0x1E3A98u, &callEntry<&f1E3A98<kamite::native::RealEnv>>, &g_held<&f1E3A98<kamite::native::RealEnv>>},
    {"Slot1_blinkMarks", 0x1E3B40u, &callEntry<&f1E3B40<kamite::native::RealEnv>>, &g_held<&f1E3B40<kamite::native::RealEnv>>},
    {"Slot1_setMarkLayers", 0x1E3C08u, &callEntry<&f1E3C08<kamite::native::RealEnv>>, &g_held<&f1E3C08<kamite::native::RealEnv>>},
    {"Slot1_blinkMarksAt4A6", 0x1E3CB0u, &callEntry<&f1E3CB0<kamite::native::RealEnv>>, &g_held<&f1E3CB0<kamite::native::RealEnv>>},
    {"func_001E3D78", 0x1E3D78u, &callEntry<&f1E3D78<kamite::native::RealEnv>>, &g_held<&f1E3D78<kamite::native::RealEnv>>},
    {"Slot1_updateMarkAt4A8", 0x1E3DD0u, &callEntry<&f1E3DD0<kamite::native::RealEnv>>, &g_held<&f1E3DD0<kamite::native::RealEnv>>},
    {"func_001E3E40", 0x1E3E40u, &callEntry<&f1E3E40<kamite::native::RealEnv>>, &g_held<&f1E3E40<kamite::native::RealEnv>>},
    {"func_001E4010", 0x1E4010u, &callEntry<&f1E4010<kamite::native::RealEnv>>, &g_held<&f1E4010<kamite::native::RealEnv>>},
    {"Slot1_selectMark", 0x1E4200u, &callEntry<&f1E4200<kamite::native::RealEnv>>, &g_held<&f1E4200<kamite::native::RealEnv>>},
    {"Slot1_stepMarkSelector", 0x1E4308u, &callEntry<&f1E4308<kamite::native::RealEnv>>, &g_held<&f1E4308<kamite::native::RealEnv>>},
    {"MarkObj_setMarkFlag", 0x1E4438u, &callEntry<&f1E4438<kamite::native::RealEnv>>, &g_held<&f1E4438<kamite::native::RealEnv>>},
    {"Slot1_updateMarkAt4C0", 0x1E44A8u, &callEntry<&f1E44A8<kamite::native::RealEnv>>, &g_held<&f1E44A8<kamite::native::RealEnv>>},
    {"LayerScreen_hideLayers", 0x1E4520u, &callEntry<&f1E4520<kamite::native::RealEnv>>, &g_held<&f1E4520<kamite::native::RealEnv>>},
    {"func_001E4610", 0x1E4610u, &callEntry<&f1E4610<kamite::native::RealEnv>>, &g_held<&f1E4610<kamite::native::RealEnv>>},
    {"Slot2", 0x1E4730u, &callEntry<&f1E4730<kamite::native::RealEnv>>, &g_held<&f1E4730<kamite::native::RealEnv>>},
    {"Slot2_Initialize", 0x1E47C0u, &callEntry<&f1E47C0<kamite::native::RealEnv>>, &g_held<&f1E47C0<kamite::native::RealEnv>>},
    {"Slot2_SetActBtn", 0x1E48E0u, &callEntry<&f1E48E0<kamite::native::RealEnv>>, &g_held<&f1E48E0<kamite::native::RealEnv>>},
    {"Slot2_actBtnHandler", 0x1E4920u, &callEntry<&f1E4920<kamite::native::RealEnv>>, &g_held<&f1E4920<kamite::native::RealEnv>>},
    {"Slot2_update", 0x1E4D48u, &callEntry<&f1E4D48<kamite::native::RealEnv>>, &g_held<&f1E4D48<kamite::native::RealEnv>>},
    {"Slot2_UpdateBet", 0x1E4E28u, &callEntry<&f1E4E28<kamite::native::RealEnv>>, &g_held<&f1E4E28<kamite::native::RealEnv>>},
    {"Slot2_StartReels", 0x1E5268u, &callEntry<&f1E5268<kamite::native::RealEnv>>, &g_held<&f1E5268<kamite::native::RealEnv>>},
    {"Slot2_StopReels", 0x1E5448u, &callEntry<&f1E5448<kamite::native::RealEnv>>, &g_held<&f1E5448<kamite::native::RealEnv>>},
    {"Slot2_UpdatePayout", 0x1E58B8u, &callEntry<&f1E58B8<kamite::native::RealEnv>>, &g_held<&f1E58B8<kamite::native::RealEnv>>},
    {"Slot2_JudgeLines", 0x1E58F8u, &loopEntry<&f1E58F8<kamite::native::RealEnv>>, &g_held<&f1E58F8<kamite::native::RealEnv>>},
    {"Slot2_payoutLine1", 0x1E5D08u, &callEntry<&f1E5D08<kamite::native::RealEnv>>, &g_held<&f1E5D08<kamite::native::RealEnv>>},
    {"Slot2_PayoutTicket", 0x1E5F30u, &callEntry<&f1E5F30<kamite::native::RealEnv>>, &g_held<&f1E5F30<kamite::native::RealEnv>>},
    {"Slot2_payoutLine2", 0x1E6270u, &callEntry<&f1E6270<kamite::native::RealEnv>>, &g_held<&f1E6270<kamite::native::RealEnv>>},
    {"Slot2_PayoutJackpotLine", 0x1E6498u, &callEntry<&f1E6498<kamite::native::RealEnv>>, &g_held<&f1E6498<kamite::native::RealEnv>>},
    {"Slot2_PayoutNone", 0x1E66C0u, &leafEntry<&f1E66C0<kamite::native::RealEnv>>, &g_held<&f1E66C0<kamite::native::RealEnv>>},
    {"Slot2_endGameStep", 0x1E6718u, &callEntry<&f1E6718<kamite::native::RealEnv>>, &g_held<&f1E6718<kamite::native::RealEnv>>},
    {"Slot2_SetSlotLayer", 0x1E6780u, &loopEntry<&f1E6780<kamite::native::RealEnv>>, &g_held<&f1E6780<kamite::native::RealEnv>>},
    {"Slot2_showMarkLayers", 0x1E67A8u, &callEntry<&f1E67A8<kamite::native::RealEnv>>, &g_held<&f1E67A8<kamite::native::RealEnv>>},
    {"Slot2_hideLayerIds", 0x1E6820u, &callEntry<&f1E6820<kamite::native::RealEnv>>, &g_held<&f1E6820<kamite::native::RealEnv>>},
    {"func_001E6870", 0x1E6870u, &callEntry<&f1E6870<kamite::native::RealEnv>>, &g_held<&f1E6870<kamite::native::RealEnv>>},
    {"func_001E6910", 0x1E6910u, &callEntry<&f1E6910<kamite::native::RealEnv>>, &g_held<&f1E6910<kamite::native::RealEnv>>},
    {"func_001E6938", 0x1E6938u, &callEntry<&f1E6938<kamite::native::RealEnv>>, &g_held<&f1E6938<kamite::native::RealEnv>>},
    {"Slot2_showLayersForBetLv", 0x1E6A48u, &callEntry<&f1E6A48<kamite::native::RealEnv>>, &g_held<&f1E6A48<kamite::native::RealEnv>>},
    {"Slot2_setLineMark", 0x1E6B70u, &callEntry<&f1E6B70<kamite::native::RealEnv>>, &g_held<&f1E6B70<kamite::native::RealEnv>>},
    {"Slot2_blinkMark", 0x1E6BE8u, &callEntry<&f1E6BE8<kamite::native::RealEnv>>, &g_held<&f1E6BE8<kamite::native::RealEnv>>},
    {"func_001E6C80", 0x1E6C80u, &callEntry<&f1E6C80<kamite::native::RealEnv>>, &g_held<&f1E6C80<kamite::native::RealEnv>>},
    {"Slot2_updateLineMark1", 0x1E6CD8u, &callEntry<&f1E6CD8<kamite::native::RealEnv>>, &g_held<&f1E6CD8<kamite::native::RealEnv>>},
    {"func_001E6D48", 0x1E6D48u, &callEntry<&f1E6D48<kamite::native::RealEnv>>, &g_held<&f1E6D48<kamite::native::RealEnv>>},
    {"Slot2_updateLineMark2", 0x1E6DA0u, &callEntry<&f1E6DA0<kamite::native::RealEnv>>, &g_held<&f1E6DA0<kamite::native::RealEnv>>},
    {"func_001E6E10", 0x1E6E10u, &callEntry<&f1E6E10<kamite::native::RealEnv>>, &g_held<&f1E6E10<kamite::native::RealEnv>>},
    {"Slot2_updateLineMark3", 0x1E6E68u, &callEntry<&f1E6E68<kamite::native::RealEnv>>, &g_held<&f1E6E68<kamite::native::RealEnv>>},
    {"func_001E6ED8", 0x1E6ED8u, &callEntry<&f1E6ED8<kamite::native::RealEnv>>, &g_held<&f1E6ED8<kamite::native::RealEnv>>},
    {"Slot2_blinkMarkSet", 0x1E6FE8u, &callEntry<&f1E6FE8<kamite::native::RealEnv>>, &g_held<&f1E6FE8<kamite::native::RealEnv>>},
    {"func_001E7118", 0x1E7118u, &callEntry<&f1E7118<kamite::native::RealEnv>>, &g_held<&f1E7118<kamite::native::RealEnv>>},
    {"func_001E71B8", 0x1E71B8u, &callEntry<&f1E71B8<kamite::native::RealEnv>>, &g_held<&f1E71B8<kamite::native::RealEnv>>},
    {"SlotUi_release", 0x1E7368u, &callEntry<&f1E7368<kamite::native::RealEnv>>, &g_held<&f1E7368<kamite::native::RealEnv>>},
    {"func_001E73C0", 0x1E73C0u, &callEntry<&f1E73C0<kamite::native::RealEnv>>, &g_held<&f1E73C0<kamite::native::RealEnv>>},
    {"func_001E7440", 0x1E7440u, &callEntry<&f1E7440<kamite::native::RealEnv>>, &g_held<&f1E7440<kamite::native::RealEnv>>},
    {"func_001E7470", 0x1E7470u, &callEntry<&f1E7470<kamite::native::RealEnv>>, &g_held<&f1E7470<kamite::native::RealEnv>>},
    {"func_001E7538", 0x1E7538u, &callEntry<&f1E7538<kamite::native::RealEnv>>, &g_held<&f1E7538<kamite::native::RealEnv>>},
    {"SlotUi_showEndMarks", 0x1E7600u, &callEntry<&f1E7600<kamite::native::RealEnv>>, &g_held<&f1E7600<kamite::native::RealEnv>>},
    {"CustomIDOwner_setColorMode", 0x1E7660u, &callEntry<&f1E7660<kamite::native::RealEnv>>, &g_held<&f1E7660<kamite::native::RealEnv>>},
    {"SetUiIdWorkDispRange", 0x1E77B0u, &callEntry<&f1E77B0<kamite::native::RealEnv>>, &g_held<&f1E77B0<kamite::native::RealEnv>>},
    {"func_001E7848", 0x1E7848u, &callEntry<&f1E7848<kamite::native::RealEnv>>, &g_held<&f1E7848<kamite::native::RealEnv>>},
    {"func_001E7868", 0x1E7868u, &callEntry<&f1E7868<kamite::native::RealEnv>>, &g_held<&f1E7868<kamite::native::RealEnv>>},
    {"func_001E7888", 0x1E7888u, &callEntry<&f1E7888<kamite::native::RealEnv>>, &g_held<&f1E7888<kamite::native::RealEnv>>},
    {"func_001E78A8", 0x1E78A8u, &callEntry<&f1E78A8<kamite::native::RealEnv>>, &g_held<&f1E78A8<kamite::native::RealEnv>>},
    {"func_001E78C8", 0x1E78C8u, &callEntry<&f1E78C8<kamite::native::RealEnv>>, &g_held<&f1E78C8<kamite::native::RealEnv>>},
    {"func_001E78E8", 0x1E78E8u, &callEntry<&f1E78E8<kamite::native::RealEnv>>, &g_held<&f1E78E8<kamite::native::RealEnv>>},
    {"UiPanel_setMessAndShow", 0x1E7908u, &callEntry<&f1E7908<kamite::native::RealEnv>>, &g_held<&f1E7908<kamite::native::RealEnv>>},
    {"InitStructZeroedFields_1E7960", 0x1E7960u, &callEntry<&f1E7960<kamite::native::RealEnv>>, &g_held<&f1E7960<kamite::native::RealEnv>>},
    {"InitClearStructAndSet_1E79A8", 0x1E79A8u, &callEntry<&f1E79A8<kamite::native::RealEnv>>, &g_held<&f1E79A8<kamite::native::RealEnv>>},
    {"func_001E79E8", 0x1E79E8u, &callEntry<&f1E79E8<kamite::native::RealEnv>>, &g_held<&f1E79E8<kamite::native::RealEnv>>},
    {"InitStructSubfieldsAndFloatB", 0x1E7E18u, &callEntry<&f1E7E18<kamite::native::RealEnv>>, &g_held<&f1E7E18<kamite::native::RealEnv>>},
    {"func_001E7E68", 0x1E7E68u, &callEntry<&f1E7E68<kamite::native::RealEnv>>, &g_held<&f1E7E68<kamite::native::RealEnv>>},
    {"func_001E7EA0", 0x1E7EA0u, &callEntry<&f1E7EA0<kamite::native::RealEnv>>, &g_held<&f1E7EA0<kamite::native::RealEnv>>},
    {"InitStructSubfieldsAndFloat_1E8798", 0x1E8798u, &callEntry<&f1E8798<kamite::native::RealEnv>>, &g_held<&f1E8798<kamite::native::RealEnv>>},
    {"func_001E87E0", 0x1E87E0u, &callEntry<&f1E87E0<kamite::native::RealEnv>>, &g_held<&f1E87E0<kamite::native::RealEnv>>},
    {"func_001E8830", 0x1E8830u, &callEntry<&f1E8830<kamite::native::RealEnv>>, &g_held<&f1E8830<kamite::native::RealEnv>>},
    {"InitStructAndSubfields_1E8DA8", 0x1E8DA8u, &callEntry<&f1E8DA8<kamite::native::RealEnv>>, &g_held<&f1E8DA8<kamite::native::RealEnv>>},
    {"func_001E8DF0", 0x1E8DF0u, &loopEntry<&f1E8DF0<kamite::native::RealEnv>>, &g_held<&f1E8DF0<kamite::native::RealEnv>>},
    {"func_001E8E48", 0x1E8E48u, &leafEntry<&f1E8E48<kamite::native::RealEnv>>, &g_held<&f1E8E48<kamite::native::RealEnv>>},
    {"func_001E8E88", 0x1E8E88u, &loopEntry<&f1E8E88<kamite::native::RealEnv>>, &g_held<&f1E8E88<kamite::native::RealEnv>>},
    {"Ring_pickByAngle", 0x1E8EB8u, &callEntry<&f1E8EB8<kamite::native::RealEnv>>, &g_held<&f1E8EB8<kamite::native::RealEnv>>},
    {"cObj_setFloatAndVec", 0x1E8F78u, &callEntry<&f1E8F78<kamite::native::RealEnv>>, &g_held<&f1E8F78<kamite::native::RealEnv>>},
    {"TurnObj_addAngleClamped", 0x1E9028u, &callEntry<&f1E9028<kamite::native::RealEnv>>, &g_held<&f1E9028<kamite::native::RealEnv>>},
    {"func_001E9078", 0x1E9078u, &leafEntry<&f1E9078<kamite::native::RealEnv>>, &g_held<&f1E9078<kamite::native::RealEnv>>},
    {"DogRace", 0x1E90F8u, &callEntry<&f1E90F8<kamite::native::RealEnv>>, &g_held<&f1E90F8<kamite::native::RealEnv>>},
    {"DogRace_Initialize", 0x1E91F8u, &callEntry<&f1E91F8<kamite::native::RealEnv>>, &g_held<&f1E91F8<kamite::native::RealEnv>>},
    {"DogRace_Load", 0x1E97B0u, &callEntry<&f1E97B0<kamite::native::RealEnv>>, &g_held<&f1E97B0<kamite::native::RealEnv>>},
    {"DogRace_Release", 0x1E9E40u, &callEntry<&f1E9E40<kamite::native::RealEnv>>, &g_held<&f1E9E40<kamite::native::RealEnv>>},
    {"DogRace_SetActBtn", 0x1E9ED8u, &callEntry<&f1E9ED8<kamite::native::RealEnv>>, &g_held<&f1E9ED8<kamite::native::RealEnv>>},
    {"ActBtnHandler_Variant2", 0x1E9F18u, &callEntry<&f1E9F18<kamite::native::RealEnv>>, &g_held<&f1E9F18<kamite::native::RealEnv>>},
    {"Slot2_dispatchStep", 0x1EA1A8u, &callEntry<&f1EA1A8<kamite::native::RealEnv>>, &g_held<&f1EA1A8<kamite::native::RealEnv>>},
    {"func_001EA1F8", 0x1EA1F8u, &callEntry<&f1EA1F8<kamite::native::RealEnv>>, &g_held<&f1EA1F8<kamite::native::RealEnv>>},
    {"func_001EA830", 0x1EA830u, &callEntry<&f1EA830<kamite::native::RealEnv>>, &g_held<&f1EA830<kamite::native::RealEnv>>},
    {"Slot2_endGameFade", 0x1EB648u, &callEntry<&f1EB648<kamite::native::RealEnv>>, &g_held<&f1EB648<kamite::native::RealEnv>>},
    {"func_001EB718", 0x1EB718u, &callEntry<&f1EB718<kamite::native::RealEnv>>, &g_held<&f1EB718<kamite::native::RealEnv>>},
    {"func_001EB7B8", 0x1EB7B8u, &callEntry<&f1EB7B8<kamite::native::RealEnv>>, &g_held<&f1EB7B8<kamite::native::RealEnv>>},
    {"func_001EB9F8", 0x1EB9F8u, &callEntry<&f1EB9F8<kamite::native::RealEnv>>, &g_held<&f1EB9F8<kamite::native::RealEnv>>},
    {"func_001EBA20", 0x1EBA20u, &callEntry<&f1EBA20<kamite::native::RealEnv>>, &g_held<&f1EBA20<kamite::native::RealEnv>>},
    {"func_001EBC58", 0x1EBC58u, &callEntry<&f1EBC58<kamite::native::RealEnv>>, &g_held<&f1EBC58<kamite::native::RealEnv>>},
    {"func_001EBE00", 0x1EBE00u, &callEntry<&f1EBE00<kamite::native::RealEnv>>, &g_held<&f1EBE00<kamite::native::RealEnv>>},
    {"func_001EBF50", 0x1EBF50u, &callEntry<&f1EBF50<kamite::native::RealEnv>>, &g_held<&f1EBF50<kamite::native::RealEnv>>},
    {"func_001EC088", 0x1EC088u, &callEntry<&f1EC088<kamite::native::RealEnv>>, &g_held<&f1EC088<kamite::native::RealEnv>>},
    {"func_001EC388", 0x1EC388u, &loopEntry<&f1EC388<kamite::native::RealEnv>>, &g_held<&f1EC388<kamite::native::RealEnv>>},
    {"func_001EC540", 0x1EC540u, &loopEntry<&f1EC540<kamite::native::RealEnv>>, &g_held<&f1EC540<kamite::native::RealEnv>>},
    {"func_001EC820", 0x1EC820u, &callEntry<&f1EC820<kamite::native::RealEnv>>, &g_held<&f1EC820<kamite::native::RealEnv>>},
    {"cCoreSave_payGoldOnPress", 0x1EC8A8u, &callEntry<&f1EC8A8<kamite::native::RealEnv>>, &g_held<&f1EC8A8<kamite::native::RealEnv>>},
    {"func_001EC928", 0x1EC928u, &leafEntry<&f1EC928<kamite::native::RealEnv>>, &g_held<&f1EC928<kamite::native::RealEnv>>},
    {"func_001ECA60", 0x1ECA60u, &callEntry<&f1ECA60<kamite::native::RealEnv>>, &g_held<&f1ECA60<kamite::native::RealEnv>>},
    {"func_001ECA80", 0x1ECA80u, &callEntry<&f1ECA80<kamite::native::RealEnv>>, &g_held<&f1ECA80<kamite::native::RealEnv>>},
    {"InitDogRaceResultIdWorks", 0x1ECAF0u, &callEntry<&f1ECAF0<kamite::native::RealEnv>>, &g_held<&f1ECAF0<kamite::native::RealEnv>>},
    {"func_001ECBD0", 0x1ECBD0u, &callEntry<&f1ECBD0<kamite::native::RealEnv>>, &g_held<&f1ECBD0<kamite::native::RealEnv>>},
    {"func_001ECBF0", 0x1ECBF0u, &callEntry<&f1ECBF0<kamite::native::RealEnv>>, &g_held<&f1ECBF0<kamite::native::RealEnv>>},
    {"func_001ECC48", 0x1ECC48u, &callEntry<&f1ECC48<kamite::native::RealEnv>>, &g_held<&f1ECC48<kamite::native::RealEnv>>},
    {"CustomIDWork_setDispAllButEight", 0x1ECE30u, &callEntry<&f1ECE30<kamite::native::RealEnv>>, &g_held<&f1ECE30<kamite::native::RealEnv>>},
    {"CustomID_placeByIndexB", 0x1ECF30u, &callEntry<&f1ECF30<kamite::native::RealEnv>>, &g_held<&f1ECF30<kamite::native::RealEnv>>},
    {"CustomIDWork_setSlotMessNo", 0x1ECFE8u, &callEntry<&f1ECFE8<kamite::native::RealEnv>>, &g_held<&f1ECFE8<kamite::native::RealEnv>>},
    {"func_001ED050", 0x1ED050u, &callEntry<&f1ED050<kamite::native::RealEnv>>, &g_held<&f1ED050<kamite::native::RealEnv>>},
    {"func_001ED178", 0x1ED178u, &callEntry<&f1ED178<kamite::native::RealEnv>>, &g_held<&f1ED178<kamite::native::RealEnv>>},
    {"CustomID_setArrowDisp", 0x1ED3C0u, &callEntry<&f1ED3C0<kamite::native::RealEnv>>, &g_held<&f1ED3C0<kamite::native::RealEnv>>},
    {"SetField_162C_1ED488", 0x1ED488u, &leafEntry<&f1ED488<kamite::native::RealEnv>>, &g_held<&f1ED488<kamite::native::RealEnv>>},
    {"func_001ED490", 0x1ED490u, &callEntry<&f1ED490<kamite::native::RealEnv>>, &g_held<&f1ED490<kamite::native::RealEnv>>},
    {"func_001ED4B0", 0x1ED4B0u, &callEntry<&f1ED4B0<kamite::native::RealEnv>>, &g_held<&f1ED4B0<kamite::native::RealEnv>>},
    {"CustomIDOwner_setBob", 0x1ED4E8u, &callEntry<&f1ED4E8<kamite::native::RealEnv>>, &g_held<&f1ED4E8<kamite::native::RealEnv>>},
    {"func_001ED548", 0x1ED548u, &callEntry<&f1ED548<kamite::native::RealEnv>>, &g_held<&f1ED548<kamite::native::RealEnv>>},
    {"InitDogRaceUiIdWorks", 0x1ED5B8u, &callEntry<&f1ED5B8<kamite::native::RealEnv>>, &g_held<&f1ED5B8<kamite::native::RealEnv>>},
    {"func_001ED660", 0x1ED660u, &callEntry<&f1ED660<kamite::native::RealEnv>>, &g_held<&f1ED660<kamite::native::RealEnv>>},
    {"func_001ED680", 0x1ED680u, &callEntry<&f1ED680<kamite::native::RealEnv>>, &g_held<&f1ED680<kamite::native::RealEnv>>},
    {"func_001ED6E0", 0x1ED6E0u, &callEntry<&f1ED6E0<kamite::native::RealEnv>>, &g_held<&f1ED6E0<kamite::native::RealEnv>>},
    {"func_001ED700", 0x1ED700u, &callEntry<&f1ED700<kamite::native::RealEnv>>, &g_held<&f1ED700<kamite::native::RealEnv>>},
    {"Obj0000_Or_Field_0_Bit_1_Clear_Field_348_1ED7C8", 0x1ED7C8u, &leafEntry<&f1ED7C8<kamite::native::RealEnv>>, &g_held<&f1ED7C8<kamite::native::RealEnv>>},
    {"Panel_hideIcons", 0x1ED7E0u, &callEntry<&f1ED7E0<kamite::native::RealEnv>>, &g_held<&f1ED7E0<kamite::native::RealEnv>>},
    {"func_001EDC28", 0x1EDC28u, &callEntry<&f1EDC28<kamite::native::RealEnv>>, &g_held<&f1EDC28<kamite::native::RealEnv>>},
    {"ScreenMarker_moveToWorldPos", 0x1EDD90u, &callEntry<&f1EDD90<kamite::native::RealEnv>>, &g_held<&f1EDD90<kamite::native::RealEnv>>},
    {"func_001EDE38", 0x1EDE38u, &callEntry<&f1EDE38<kamite::native::RealEnv>>, &g_held<&f1EDE38<kamite::native::RealEnv>>},
    {"InitDogRaceListIdWorks", 0x1EDEA8u, &callEntry<&f1EDEA8<kamite::native::RealEnv>>, &g_held<&f1EDEA8<kamite::native::RealEnv>>},
    {"func_001EDF60", 0x1EDF60u, &callEntry<&f1EDF60<kamite::native::RealEnv>>, &g_held<&f1EDF60<kamite::native::RealEnv>>},
    {"func_001EDF80", 0x1EDF80u, &callEntry<&f1EDF80<kamite::native::RealEnv>>, &g_held<&f1EDF80<kamite::native::RealEnv>>},
    {"func_001EDFD8", 0x1EDFD8u, &callEntry<&f1EDFD8<kamite::native::RealEnv>>, &g_held<&f1EDFD8<kamite::native::RealEnv>>},
    {"SetCustomIDDispOneOrAll_1EE1C0", 0x1EE1C0u, &callEntry<&f1EE1C0<kamite::native::RealEnv>>, &g_held<&f1EE1C0<kamite::native::RealEnv>>},
    {"func_001EE2A8", 0x1EE2A8u, &callEntry<&f1EE2A8<kamite::native::RealEnv>>, &g_held<&f1EE2A8<kamite::native::RealEnv>>},
    {"func_001EE2C8", 0x1EE2C8u, &callEntry<&f1EE2C8<kamite::native::RealEnv>>, &g_held<&f1EE2C8<kamite::native::RealEnv>>},
    {"func_001EE2E8", 0x1EE2E8u, &callEntry<&f1EE2E8<kamite::native::RealEnv>>, &g_held<&f1EE2E8<kamite::native::RealEnv>>},
    {"CustomIDWork_setSlotMessAndPosY", 0x1EE5F0u, &callEntry<&f1EE5F0<kamite::native::RealEnv>>, &g_held<&f1EE5F0<kamite::native::RealEnv>>},
    {"func_001EE6C8", 0x1EE6C8u, &callEntry<&f1EE6C8<kamite::native::RealEnv>>, &g_held<&f1EE6C8<kamite::native::RealEnv>>},
    {"func_001EE730", 0x1EE730u, &callEntry<&f1EE730<kamite::native::RealEnv>>, &g_held<&f1EE730<kamite::native::RealEnv>>},
    {"ClearFields00And30_1EE768", 0x1EE768u, &leafEntry<&f1EE768<kamite::native::RealEnv>>, &g_held<&f1EE768<kamite::native::RealEnv>>},
    {"func_001EE780", 0x1EE780u, &callEntry<&f1EE780<kamite::native::RealEnv>>, &g_held<&f1EE780<kamite::native::RealEnv>>},
    {"ClearObjRef_1EE9A0", 0x1EE9A0u, &leafEntry<&f1EE9A0<kamite::native::RealEnv>>, &g_held<&f1EE9A0<kamite::native::RealEnv>>},
    {"ColiseumBattle__ctor", 0x1EE9C8u, &callEntry<&f1EE9C8<kamite::native::RealEnv>>, &g_held<&f1EE9C8<kamite::native::RealEnv>>},
    {"ColiseumBattle_Initialize", 0x1EEA38u, &callEntry<&f1EEA38<kamite::native::RealEnv>>, &g_held<&f1EEA38<kamite::native::RealEnv>>},
    {"ColiseumBattle_ResetUi", 0x1EEC68u, &callEntry<&f1EEC68<kamite::native::RealEnv>>, &g_held<&f1EEC68<kamite::native::RealEnv>>},
    {"ColiseumBattle_Main", 0x1EEC98u, &callEntry<&f1EEC98<kamite::native::RealEnv>>, &g_held<&f1EEC98<kamite::native::RealEnv>>},
    {"ColiseumBattle_StepResult", 0x1EF180u, &callEntry<&f1EF180<kamite::native::RealEnv>>, &g_held<&f1EF180<kamite::native::RealEnv>>},
    {"ColiseumBattle_StepIdle", 0x1EF740u, &leafEntry<&f1EF740<kamite::native::RealEnv>>, &g_held<&f1EF740<kamite::native::RealEnv>>},
    {"ColiseumBattle_StepEnter", 0x1EF810u, &callEntry<&f1EF810<kamite::native::RealEnv>>, &g_held<&f1EF810<kamite::native::RealEnv>>},
    {"ColiseumBattle_CountLiveEnemies", 0x1EF8B8u, &callEntry<&f1EF8B8<kamite::native::RealEnv>>, &g_held<&f1EF8B8<kamite::native::RealEnv>>},
    {"ColiseumBattle_DefeatAllEnemies", 0x1EF978u, &callEntry<&f1EF978<kamite::native::RealEnv>>, &g_held<&f1EF978<kamite::native::RealEnv>>},
    {"ColiseumBattle_ApplyRingRules", 0x1EFA50u, &callEntry<&f1EFA50<kamite::native::RealEnv>>, &g_held<&f1EFA50<kamite::native::RealEnv>>},
    {"ColiseumBattle_StartFade", 0x1EFC48u, &callEntry<&f1EFC48<kamite::native::RealEnv>>, &g_held<&f1EFC48<kamite::native::RealEnv>>},
    {"ColiseumBattle_KillFade", 0x1EFD00u, &callEntry<&f1EFD00<kamite::native::RealEnv>>, &g_held<&f1EFD00<kamite::native::RealEnv>>},
    {"ColiseumBattle_SetCountdown", 0x1EFD50u, &leafEntry<&f1EFD50<kamite::native::RealEnv>>, &g_held<&f1EFD50<kamite::native::RealEnv>>},
    {"ColiseumBattle_UpdateCountdown", 0x1EFD70u, &callEntry<&f1EFD70<kamite::native::RealEnv>>, &g_held<&f1EFD70<kamite::native::RealEnv>>},
    {"ColiseumBattle_PlCtrlOff", 0x1EFE70u, &callEntry<&f1EFE70<kamite::native::RealEnv>>, &g_held<&f1EFE70<kamite::native::RealEnv>>},
    {"func_001EFED0", 0x1EFED0u, &callEntry<&f1EFED0<kamite::native::RealEnv>>, &g_held<&f1EFED0<kamite::native::RealEnv>>},
    {"GiveOwner_createGiveVolumes", 0x1EFFF8u, &callEntry<&f1EFFF8<kamite::native::RealEnv>>, &g_held<&f1EFFF8<kamite::native::RealEnv>>},
};
}
