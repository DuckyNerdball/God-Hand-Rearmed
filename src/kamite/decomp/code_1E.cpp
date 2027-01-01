// Written by tools/decomp (decomp.h): the decomp's C at 0x1E0000 to 0x1EFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/Slot1.cpp

// Slot1::move (func_001E0210)
template <class Env>
bool f1E0210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BE0B0u + static_cast<uint32_t>(c.s32((self + 0x4u))) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1E0250u, {I(t2)});
    c.call(0x1E3858u, 0x1E0258u, {I(self)}); // Slot1::moveButton
    c.call(0x1E39D0u, 0x1E0260u, {I(self)}); // Slot1::move777
    c.call(0x1E3B40u, 0x1E0268u, {I(self)}); // Slot1::moveBar
    c.call(0x1E3CB0u, 0x1E0270u, {I(self)}); // Slot1::moveTreasure
    c.call(0x1E3DD0u, 0x1E0278u, {I(self)}); // Slot1::movePrizeLight
    c.call(0x1E4010u, 0x1E0280u, {I(self)}); // Slot1::moveWindow
    c.call(0x1E4308u, 0x1E0288u, {I(self)}); // Slot1::moveLine
    c.call(0x1E44A8u, 0x1E0290u, {I(self)}); // Slot1::moveChance
    c.call(0x1E4610u, 0x1E0298u, {I(self)}); // Slot1::moveZfiver
    c.call(0x1E79E8u, 0x1E02A0u, {I((self + 0x370u))}); // SlotStick::move
    c.call(0x1E7EA0u, 0x1E02A8u, {I((self + 0x58u))}); // SlotReel1::move
    c.call(0x1E7EA0u, 0x1E02B0u, {I((self + 0x160u))}); // SlotReel1::move
    c.call(0x1E7EA0u, 0x1E02B8u, {I((self + 0x268u))}); // SlotReel1::move
    c.call(0x1FA710u, 0x1E02C4u, {I(0x569B70u)}); // cCoreSave::getGold
    t4 = static_cast<int32_t>(c.v0());
    self_2 = (self + 0x4D0u);
    {
        c.call(0x2D6548u, 0x1E02D0u, {I((self_2 + 0x50u)), I(t4)}); // CustomIDWork::SetNumber
    }
    c.call(0x1E73C0u, 0x1E02D8u, {I((self + 0x4D0u))}); // SlotId::move
    c.call(0x1E7440u, 0x1E02E0u, {I((self + 0x4D0u))}); // SlotId::trans
    if ((c.u32(0x747A2Cu) & 0x200u) != 0)
    {
        c.call(0x1E33B0u, 0x1E02FCu, {I(self)}); // Slot1::moveTestMenu
    }
done:
    return c.leave();
}

// Slot1::moveBet (func_001E0310)
template <class Env>
bool f1E0310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint8_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    uint32_t flag_2{};
    uint8_t t3{};
    int32_t t4{};
    uint32_t flag_3{};
    uint8_t t5{};
    int32_t t6{};
    int32_t t7{};
    uint8_t t8{};
    uint8_t t9{};
    uint8_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.call(0x1E7848u, 0x1E035Cu, {I((self + 0x4D0u)), I(c.s32((self + 0x3CCu)))}); // SlotId::setPayout777
        c.call(0x1E7868u, 0x1E0368u, {I((self + 0x4D0u)), I(c.s32((self + 0x3D0u)))}); // SlotId::setPayoutBar
        c.call(0x1E7888u, 0x1E0374u, {I((self + 0x4D0u)), I(c.s32((self + 0x3D4u)))}); // SlotId::setPayoutBelze
        c.call(0x1E78A8u, 0x1E0380u, {I((self + 0x4D0u)), I(c.s32((self + 0x3D8u)))}); // SlotId::setPayoutShannon
        c.call(0x1E78C8u, 0x1E038Cu, {I((self + 0x4D0u)), I(c.s32((self + 0x3DCu)))}); // SlotId::setPayoutElvis
        c.call(0x1E78E8u, 0x1E0398u, {I((self + 0x4D0u)), I(c.s32((self + 0x3E0u)))}); // SlotId::setPayoutZako
        c.put16((self + 0x48Eu), 0u);
        c.call(0x1E3758u, 0x1E03B0u, {I(self), I16(0u), I8(0u), I8(0u)}); // Slot1::setButton
        c.call(0x1E3758u, 0x1E03C4u, {I(self), I16(1u), I8(0u), I8(0u)}); // Slot1::setButton
        c.call(0x1E3758u, 0x1E03D8u, {I(self), I16(2u), I8(0u), I8(0u)}); // Slot1::setButton
        c.call(0x1E4200u, 0x1E03ECu, {I(self), I16(0u), I8(0u), I8(0u)}); // Slot1::setLine
        c.call(0x1E4200u, 0x1E0400u, {I(self), I16(1u), I8(0u), I8(0u)}); // Slot1::setLine
        c.call(0x1E4200u, 0x1E0414u, {I(self), I16(2u), I8(0u), I8(0u)}); // Slot1::setLine
        c.call(0x1E4200u, 0x1E0428u, {I(self), I16(3u), I8(0u), I8(0u)}); // Slot1::setLine
        c.call(0x1E4200u, 0x1E043Cu, {I(self), I16(4u), I8(0u), I8(0u)}); // Slot1::setLine
        c.call(0x1E3630u, 0x1E0444u, {I(self)}); // Slot1::dispBet
        c.call(0x1E3D78u, 0x1E0454u, {I(self), I8(0u), I8(0u)}); // Slot1::setPrize
        c.call(0x1E3E40u, 0x1E0468u, {I(self), I16(0u), I8(0u), I8(0u)}); // Slot1::setWindow
        c.call(0x1E3E40u, 0x1E047Cu, {I(self), I16(1u), I8(0u), I8(0u)}); // Slot1::setWindow
        c.call(0x1E3E40u, 0x1E0490u, {I(self), I16(2u), I8(0u), I8(0u)}); // Slot1::setWindow
        c.call(0x1E3E40u, 0x1E04A4u, {I(self), I16(3u), I8(0u), I8(0u)}); // Slot1::setWindow
        c.call(0x1E3E40u, 0x1E04B8u, {I(self), I16(4u), I8(0u), I8(0u)}); // Slot1::setWindow
        c.call(0x1E4438u, 0x1E04C8u, {I(self), I16(0u), I8(0u)}); // Slot1::setChance
        c.call(0x1E4438u, 0x1E04D8u, {I(self), I16(1u), I8(0u)}); // Slot1::setChance
        self_2 = (self + 0x58u);
        {
            c.put32((self_2 + 0x4u), 0);
            c.put32((self_2 + 0x8u), 0);
            c.put32((self_2 + 0xCu), 0);
        }
        self_3 = (self + 0x160u);
        {
            c.put32((self_3 + 0x4u), 0);
            c.put32((self_3 + 0x8u), 0);
            c.put32((self_3 + 0xCu), 0);
        }
        self_4 = (self + 0x268u);
        {
            c.put32((self_4 + 0x4u), 0);
            c.put32((self_4 + 0x8u), 0);
            c.put32((self_4 + 0xCu), 0);
        }
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        {
            t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((9 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((9 & 31)) & 31u))))) != 0u);
        }
        if (((t1 != 0) && ((c.u64(0x747650u) & UINT64_C(0x33000000000)) != 0)))
        {
            c.call(0x1FA750u, 0x1E0550u, {I(0x569B70u), I(1000), I8(0u)}); // cCoreSave::addGold
        }
        flag = c.u32((self + 0x118u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
        }
        t4 = t2 != 0;
        if (t4 != 0)
        {
            flag_2 = c.u32((self + 0x220u));
            {
                t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 0) & INT64_C(1)) != 0);
            }
            t4 = t3 != 0;
        }
        t6 = (t4 != 0);
        if (t6 != 0)
        {
            flag_3 = c.u32((self + 0x328u));
            {
                t5 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 0) & INT64_C(1)) != 0);
            }
            t6 = t5 != 0;
        }
        if ((t6 != 0))
        {
            if (((static_cast<int32_t>(c.u16((self + 0x48Eu))) == 0) && ((c.u64(0x747640u) & UINT64_C(0x200000000)) != 0)))
            {
                c.call(0x2CB8A0u, 0x1E05C8u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                {
                    c.put32((self + 0x4u), 4);
                    c.put32((self + 0x8u), 0);
                    c.put32((self + 0xCu), 0);
                }
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x400000000)) != 0)
                {
                    if (static_cast<int32_t>(c.u16((self + 0x48Eu))) < 3)
                    {
                        c.call(0x1FA710u, 0x1E0610u, {I(0x569B70u)}); // cCoreSave::getGold
                        t7 = static_cast<int32_t>(c.v0());
                        if (t7 >= c.s32((self + 0x3C8u)))
                        {
                            c.put16((self + 0x48Eu), static_cast<uint16_t>(c.u16((self + 0x48Eu)) + 1));
                            c.call(0x1FA870u, 0x1E0634u, {I(0x569B70u), I(c.s32((self + 0x3C8u)))}); // cCoreSave::subGold
                            c.call(0x1E3630u, 0x1E063Cu, {I(self)}); // Slot1::dispBet
                            c.call(0x2CB8A0u, 0x1E06B0u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        }
                    }
                }
                else
                {
                    if ((c.u64(0x747640u) & UINT64_C(0x200000000)) != 0)
                    {
                        if (static_cast<int32_t>(c.u16((self + 0x48Eu))) != 0)
                        {
                            c.put16((self + 0x48Eu), static_cast<uint16_t>(c.u16((self + 0x48Eu)) - 1));
                            c.call(0x1FA750u, 0x1E0684u, {I(0x569B70u), I(c.s32((self + 0x3C8u))), I8(0u)}); // cCoreSave::addGold
                            c.call(0x1E3630u, 0x1E068Cu, {I(self)}); // Slot1::dispBet
                            c.call(0x2CB8A0u, 0x1E06B0u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        }
                    }
                    else
                    {
                        if (((static_cast<int32_t>(c.u16((self + 0x48Eu))) != 0) && ((c.u64(0x747640u) & UINT64_C(0x2200802000000)) != 0)))
                        {
                            {
                                c.put32((self + 0x4u), 1);
                                c.put32((self + 0x8u), 0);
                                c.put32((self + 0xCu), 0);
                            }
                        }
                        else
                        {
                            if ((c.u64(0x747640u) & UINT64_C(0x10000000000)) != 0)
                            {
                                c.call(0x1E7660u, 0x1E0710u, {I((self + 0x4D0u)), I8(1u)}); // SlotId::setLight
                                c.put32((self + 0x10u), 15);
                                c.call(0x2CB8A0u, 0x1E073Cu, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
                            }
                        }
                    }
                }
            }
        }
        break;
        case 2:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t8 = 0u;
                goto end10;
            }
            t8 = 1u;
        }
    end10:;
        if (t8 != 0)
        {
            c.call(0x1E77B0u, 0x1E077Cu, {I((self + 0x4D0u)), I8(1u)}); // SlotId::setBonusDisp
            c.put32((self + 0x10u), 10);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 3:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t9 = 0u;
                goto end11;
            }
            t9 = 1u;
        }
    end11:;
        if (((t9 != 0) && ((c.u64(0x747640u) & UINT64_C(0x33F00000000)) != 0)))
        {
            c.call(0x1E77B0u, 0x1E07DCu, {I((self + 0x4D0u)), I8(0u)}); // SlotId::setBonusDisp
            c.call(0x1E7660u, 0x1E07E8u, {I((self + 0x4D0u)), I8(2u)}); // SlotId::setLight
            c.put32((self + 0x10u), 10);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 4:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t10 = 0u;
                goto end12;
            }
            t10 = 1u;
        }
    end12:;
        if (t10 != 0)
        {
            c.put32((self + 0x8u), 1);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::moveStart (func_001E0840)
template <class Env>
bool f1E0840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rates
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // patts
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t rate{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t flag_2{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t flag_3{};
    uint8_t t6{};
    uint32_t self_3{};
    uint8_t t7{};
    uint32_t pReel{};
    uint32_t flag_4{};
    uint8_t t8{};
    uint32_t self_4{};
    uint8_t t9{};
    uint32_t pReel_2{};
    uint32_t flag_5{};
    uint8_t t10{};
    uint32_t self_5{};
    uint32_t flag_6{};
    uint8_t t11{};
    uint32_t flag_7{};
    uint8_t t12{};
    int32_t t13{};
    uint32_t flag_8{};
    uint8_t t14{};
    int32_t t15{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.put32(o0, c.s32((self + 0x3E4u)));
        c.put32((o0 + 0x4u), c.s32((self + 0x3E8u)));
        c.put32((o0 + 0x8u), c.s32((self + 0x3ECu)));
        c.put32((o0 + 0xCu), c.s32((self + 0x3F0u)));
        c.put32(o1, 0u);
        c.put32((o1 + 0x4u), 8u);
        c.put32((o1 + 0x8u), 1u);
        c.put32((o1 + 0xCu), 2u);
        c.put32((o1 + 0x10u), 3u);
        c.put32((o1 + 0x14u), 4u);
        c.put32((o1 + 0x18u), 5u);
        if (static_cast<int32_t>(c.u32((self + 0x490u))) == 9)
        {
            i = 0u;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 4u)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    rate = c.s32((o0 + i * 4u));
                    flag = c.u32((self + 0x54u));
                    {
                        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 8) & INT64_C(1)) != 0);
                    }
                    if (t1 != 0)
                    {
                        rate = quotient(rate, 2);
                    }
                    c.call(0x31CFE0u, 0x1E0968u, {}); // irand
                    t2 = static_cast<uint32_t>(c.v0());
                    if ((remainder(t2, static_cast<uint32_t>(rate))) == 0u)
                    {
                        if ((((static_cast<int32_t>(c.u32((o1 + i * 4u))) == 0) || (static_cast<int32_t>(c.u32((o1 + i * 4u))) == 8)) || (static_cast<int32_t>(c.u32((o1 + i * 4u))) == 1)))
                        {
                            c.put32((self + 0x490u), c.u32((o1 + i * 4u)));
                            c.call(0x31BB08u, 0x1E09D4u, {I(0x5E8140u), I(0x3FF0000u), I(static_cast<uint32_t>((shl((shl(10, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))), 16))))}); // classPAD_WORK::Pad_act_set
                        }
                        else
                        {
                            c.call(0x31CFE0u, 0x1E09E4u, {}); // irand
                            t3 = static_cast<uint32_t>(c.v0());
                            c.put32((self + 0x490u), c.u32((o1 + ((t3 & 3u) + 3u) * 4u)));
                        }
                        break;
                    }
                }
                i = i + 1u;
            }
            switch (static_cast<int32_t>(c.u32((self + 0x490u))))
            {
                case 0:;
                c.put16((self + 0x15Cu), 2u);
                c.put16((self + 0x264u), c.u16((self + 0x15Cu)));
                c.put16((self + 0x36Cu), c.u16((self + 0x264u)));
                c.call(0x2DB2B0u, 0x1E0A68u, {I(static_cast<uint32_t>(c.s32((self + 0x464u)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0A74u, {I(static_cast<uint32_t>(c.s32((self + 0x46Cu)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0AE0u, {I(static_cast<uint32_t>(c.s32((self + 0x474u)))), I8(0u)}); // displayScrollLayer
                break;
                case 1:;
                c.put16((self + 0x15Cu), 2u);
                c.put16((self + 0x264u), c.u16((self + 0x15Cu)));
                c.put16((self + 0x36Cu), c.u16((self + 0x264u)));
                c.call(0x2DB2B0u, 0x1E0A98u, {I(static_cast<uint32_t>(c.s32((self + 0x46Cu)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0AA4u, {I(static_cast<uint32_t>(c.s32((self + 0x464u)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0AE0u, {I(static_cast<uint32_t>(c.s32((self + 0x474u)))), I8(0u)}); // displayScrollLayer
                break;
                case 8:;
                c.put16((self + 0x15Cu), 2u);
                c.put16((self + 0x264u), c.u16((self + 0x15Cu)));
                c.put16((self + 0x36Cu), c.u16((self + 0x264u)));
                c.call(0x2DB2B0u, 0x1E0AC8u, {I(static_cast<uint32_t>(c.s32((self + 0x474u)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0AD4u, {I(static_cast<uint32_t>(c.s32((self + 0x464u)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E0AE0u, {I(static_cast<uint32_t>(c.s32((self + 0x46Cu)))), I8(0u)}); // displayScrollLayer
                break;
                case 9:;
                break;
                default:;
                c.put16((self + 0x15Cu), 0x15u);
                c.put16((self + 0x264u), c.u16((self + 0x15Cu)));
                c.put16((self + 0x36Cu), c.u16((self + 0x264u)));
                break;
            }
        }
        self_2 = (self + 0x370u);
        {
            c.put32((self_2 + 0x4u), 2);
            c.put32((self_2 + 0x8u), 0);
            c.put32((self_2 + 0xCu), 0);
        }
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        flag_2 = c.u32((self + 0x3C4u));
        {
            t4 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 0) & INT64_C(1)) != 0);
        }
        if (t4 != 0)
        {
            {
                c.putQuad(o2, vf0);
            }
            c.call(0x1E8E48u, 0x1E0B30u, {I((self + 0x58u)), I(o2)}); // SlotReelBase::getPos
            c.call(0x2CB968u, 0x1E0B50u, {I(0x5FEE00u), I(2u), I16(1), I(o2), I(0u), I(0)}); // cSnd::SeCall
            t5 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x4C4u), t5);
            flag_3 = c.u32((self + 0x118u));
            {
                t6 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 0) & INT64_C(1)) != 0);
            }
            if (t6 != 0)
            {
                self_3 = (self + 0x58u);
                {
                    c.put32((self_3 + 0x4u), 2);
                    c.put32((self_3 + 0x8u), 0);
                    c.put32((self_3 + 0xCu), 0);
                }
            }
            c.put32((self + 0x10u), 5);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t7 = 0u;
                goto end8;
            }
            t7 = 1u;
        }
    end8:;
        if (t7 != 0)
        {
            pReel = (self + 0x160u);
            flag_4 = c.u32((self + 0x220u));
            {
                t8 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 0) & INT64_C(1)) != 0);
            }
            if (t8 != 0)
            {
                self_4 = pReel;
                {
                    c.put32((self_4 + 0x4u), 2);
                    c.put32((self_4 + 0x8u), 0);
                    c.put32((self_4 + 0xCu), 0);
                }
            }
            c.put32((self + 0x10u), 5);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 3:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t9 = 0u;
                goto end11;
            }
            t9 = 1u;
        }
    end11:;
        if (t9 != 0)
        {
            pReel_2 = (self + 0x268u);
            flag_5 = c.u32((self + 0x328u));
            {
                t10 = static_cast<uint8_t>(((static_cast<int64_t>(flag_5) >> 0) & INT64_C(1)) != 0);
            }
            if (t10 != 0)
            {
                self_5 = pReel_2;
                {
                    c.put32((self_5 + 0x4u), 2);
                    c.put32((self_5 + 0x8u), 0);
                    c.put32((self_5 + 0xCu), 0);
                }
            }
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 4:;
        flag_6 = c.u32((self + 0x118u));
        {
            t11 = static_cast<uint8_t>(((static_cast<int64_t>(flag_6) >> 1) & INT64_C(1)) != 0);
        }
        t13 = t11 != 0;
        if (t13 != 0)
        {
            flag_7 = c.u32((self + 0x220u));
            {
                t12 = static_cast<uint8_t>(((static_cast<int64_t>(flag_7) >> 1) & INT64_C(1)) != 0);
            }
            t13 = t12 != 0;
        }
        t15 = (t13 != 0);
        if (t15 != 0)
        {
            flag_8 = c.u32((self + 0x328u));
            {
                t14 = static_cast<uint8_t>(((static_cast<int64_t>(flag_8) >> 1) & INT64_C(1)) != 0);
            }
            t15 = t14 != 0;
        }
        if ((t15 != 0))
        {
            {
                c.put32((self + 0x4u), 2);
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
            }
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::moveRot (func_001E0CA8)
template <class Env>
bool f1E0CA8(Env &env, R5900Context *ctx)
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
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o29 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o30 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o31 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o32 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o33 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o34 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o35 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o36 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o37 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o38 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o39 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o40 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o41 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o42 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o43 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o44 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o45 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o46 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o47 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o48 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o49 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o50 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o51 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o52 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o53 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o54 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o55 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o56 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o57 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o58 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o59 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o60 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o61 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o62 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o63 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o64 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o65 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o66 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o67 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o68 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o69 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o70 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o71 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o72 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o73 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o74 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o75 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o76 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o77 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o78 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o79 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o80 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o81 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o82 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o83 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o84 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o85 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o86 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o87 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o88 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o89 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o90 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o91 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o92 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o93 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o94 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o95 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o96 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o97 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t flag_5{};
    uint8_t t3{};
    uint32_t flag_6{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t flag_7{};
    uint8_t t7{};
    uint32_t flag_8{};
    uint8_t t8{};
    int32_t t9{};
    uint32_t flag_9{};
    uint8_t t10{};
    uint32_t flag_10{};
    uint8_t t11{};
    int32_t t12{};
    uint32_t flag_11{};
    uint8_t t13{};
    uint32_t flag_12{};
    uint8_t t14{};
    int32_t t15{};
    uint32_t a{};
    uint32_t b{};
    uint8_t t16{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t t19{};
    uint8_t t20{};
    int32_t t21{};
    uint32_t t22{};
    uint8_t t23{};
    int32_t t24{};
    uint32_t t25{};
    uint8_t t26{};
    int32_t t27{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint8_t t28{};
    int32_t t29{};
    uint32_t a_3{};
    uint32_t b_3{};
    uint8_t t30{};
    uint32_t t31{};
    uint8_t t32{};
    uint32_t t33{};
    uint8_t t34{};
    int32_t t35{};
    uint32_t t36{};
    uint8_t t37{};
    int32_t t38{};
    uint32_t t39{};
    uint8_t t40{};
    int32_t t41{};
    uint32_t a_4{};
    uint32_t b_4{};
    uint8_t t42{};
    int32_t t43{};
    uint32_t a_5{};
    uint32_t b_5{};
    uint8_t t44{};
    uint32_t t45{};
    uint8_t t46{};
    uint32_t t47{};
    uint8_t t48{};
    int32_t t49{};
    uint32_t t50{};
    uint8_t t51{};
    int32_t t52{};
    uint32_t t53{};
    uint8_t t54{};
    int32_t t55{};
    uint32_t a_6{};
    uint32_t b_6{};
    uint8_t t56{};
    int32_t t57{};
    uint32_t a_7{};
    uint32_t b_7{};
    uint8_t t58{};
    uint32_t t59{};
    uint8_t t60{};
    uint32_t t61{};
    uint8_t t62{};
    int32_t t63{};
    uint32_t t64{};
    uint8_t t65{};
    int32_t t66{};
    uint32_t t67{};
    uint8_t t68{};
    int32_t t69{};
    uint32_t a_8{};
    uint32_t b_8{};
    uint8_t t70{};
    int32_t t71{};
    uint32_t a_9{};
    uint32_t b_9{};
    uint8_t t72{};
    uint32_t t73{};
    uint8_t t74{};
    uint32_t t75{};
    uint8_t t76{};
    int32_t t77{};
    uint32_t t78{};
    uint8_t t79{};
    int32_t t80{};
    uint32_t t81{};
    uint8_t t82{};
    int32_t t83{};
    uint32_t a_10{};
    uint32_t b_10{};
    uint8_t t84{};
    int32_t t85{};
    uint32_t patt{};
    uint8_t t86{};
    uint32_t t87{};
    uint8_t t88{};
    uint32_t t89{};
    uint8_t t90{};
    int32_t t91{};
    uint32_t patt_2{};
    uint8_t t92{};
    uint32_t t93{};
    uint8_t t94{};
    uint32_t t95{};
    uint8_t t96{};
    int32_t t97{};
    uint32_t patt_3{};
    uint8_t t98{};
    uint32_t t99{};
    uint8_t t100{};
    uint32_t t101{};
    uint8_t t102{};
    int32_t t103{};
    uint32_t patt_4{};
    uint8_t t104{};
    uint32_t t105{};
    uint8_t t106{};
    uint32_t t107{};
    uint8_t t108{};
    int32_t t109{};
    uint32_t patt_5{};
    uint8_t t110{};
    uint32_t t111{};
    uint8_t t112{};
    uint32_t t113{};
    uint8_t t114{};
    int32_t t115{};
    uint32_t patt_6{};
    uint8_t t116{};
    uint32_t t117{};
    uint8_t t118{};
    uint32_t t119{};
    uint8_t t120{};
    int32_t t121{};
    uint32_t patt_7{};
    uint8_t t122{};
    uint32_t t123{};
    uint8_t t124{};
    uint32_t t125{};
    uint8_t t126{};
    int32_t t127{};
    uint32_t pReel{};
    uint32_t flag_13{};
    uint8_t t128{};
    uint32_t self_2{};
    uint32_t flag_14{};
    uint32_t flag_15{};
    uint8_t t129{};
    int32_t t130{};
    uint32_t flag_16{};
    uint8_t t131{};
    uint32_t flag_17{};
    uint8_t t132{};
    int32_t t133{};
    uint32_t t134{};
    uint32_t flag_18{};
    uint8_t t135{};
    uint32_t flag_19{};
    uint8_t t136{};
    int32_t t137{};
    uint32_t flag_20{};
    uint8_t t138{};
    uint32_t flag_21{};
    uint8_t t139{};
    int32_t t140{};
    uint32_t flag_22{};
    uint8_t t141{};
    uint32_t flag_23{};
    uint8_t t142{};
    int32_t t143{};
    uint32_t a_11{};
    uint32_t b_11{};
    uint8_t t144{};
    uint32_t t145{};
    uint8_t t146{};
    uint32_t t147{};
    uint8_t t148{};
    int32_t t149{};
    uint32_t t150{};
    uint8_t t151{};
    int32_t t152{};
    uint32_t t153{};
    uint8_t t154{};
    int32_t t155{};
    uint32_t a_12{};
    uint32_t b_12{};
    uint8_t t156{};
    int32_t t157{};
    uint32_t a_13{};
    uint32_t b_13{};
    uint8_t t158{};
    uint32_t t159{};
    uint8_t t160{};
    uint32_t t161{};
    uint8_t t162{};
    int32_t t163{};
    uint32_t t164{};
    uint8_t t165{};
    int32_t t166{};
    uint32_t t167{};
    uint8_t t168{};
    int32_t t169{};
    uint32_t a_14{};
    uint32_t b_14{};
    uint8_t t170{};
    int32_t t171{};
    uint32_t a_15{};
    uint32_t b_15{};
    uint8_t t172{};
    uint32_t t173{};
    uint8_t t174{};
    uint32_t t175{};
    uint8_t t176{};
    int32_t t177{};
    uint32_t t178{};
    uint8_t t179{};
    int32_t t180{};
    uint32_t t181{};
    uint8_t t182{};
    int32_t t183{};
    uint32_t a_16{};
    uint32_t b_16{};
    uint8_t t184{};
    int32_t t185{};
    uint32_t a_17{};
    uint32_t b_17{};
    uint8_t t186{};
    uint32_t t187{};
    uint8_t t188{};
    uint32_t t189{};
    uint8_t t190{};
    int32_t t191{};
    uint32_t t192{};
    uint8_t t193{};
    int32_t t194{};
    uint32_t t195{};
    uint8_t t196{};
    int32_t t197{};
    uint32_t a_18{};
    uint32_t b_18{};
    uint8_t t198{};
    int32_t t199{};
    uint32_t a_19{};
    uint32_t b_19{};
    uint8_t t200{};
    uint32_t t201{};
    uint8_t t202{};
    uint32_t t203{};
    uint8_t t204{};
    int32_t t205{};
    uint32_t t206{};
    uint8_t t207{};
    int32_t t208{};
    uint32_t t209{};
    uint8_t t210{};
    int32_t t211{};
    uint32_t a_20{};
    uint32_t b_20{};
    uint8_t t212{};
    int32_t t213{};
    uint32_t patt_8{};
    uint8_t t214{};
    uint32_t t215{};
    uint8_t t216{};
    uint32_t t217{};
    uint8_t t218{};
    int32_t t219{};
    uint32_t patt_9{};
    uint8_t t220{};
    uint32_t t221{};
    uint8_t t222{};
    uint32_t t223{};
    uint8_t t224{};
    int32_t t225{};
    uint32_t patt_10{};
    uint8_t t226{};
    uint32_t t227{};
    uint8_t t228{};
    uint32_t t229{};
    uint8_t t230{};
    int32_t t231{};
    uint32_t patt_11{};
    uint8_t t232{};
    uint32_t t233{};
    uint8_t t234{};
    uint32_t t235{};
    uint8_t t236{};
    int32_t t237{};
    uint32_t patt_12{};
    uint8_t t238{};
    uint32_t t239{};
    uint8_t t240{};
    uint32_t t241{};
    uint8_t t242{};
    int32_t t243{};
    uint32_t pReel_2{};
    uint32_t flag_24{};
    uint8_t t244{};
    uint32_t self_3{};
    uint32_t flag_25{};
    uint32_t flag_26{};
    uint8_t t245{};
    int32_t t246{};
    uint32_t flag_27{};
    uint8_t t247{};
    uint32_t flag_28{};
    uint8_t t248{};
    int32_t t249{};
    uint32_t t250{};
    uint32_t flag_29{};
    uint8_t t251{};
    uint32_t flag_30{};
    uint8_t t252{};
    int32_t t253{};
    uint32_t flag_31{};
    uint8_t t254{};
    uint32_t flag_32{};
    uint8_t t255{};
    int32_t t256{};
    uint32_t flag_33{};
    uint8_t t257{};
    uint32_t flag_34{};
    uint8_t t258{};
    int32_t t259{};
    uint32_t a_21{};
    uint32_t b_21{};
    uint8_t t260{};
    uint32_t t261{};
    uint8_t t262{};
    uint32_t t263{};
    uint8_t t264{};
    int32_t t265{};
    uint32_t t266{};
    uint8_t t267{};
    int32_t t268{};
    uint32_t t269{};
    uint8_t t270{};
    int32_t t271{};
    uint32_t a_22{};
    uint32_t b_22{};
    uint8_t t272{};
    int32_t t273{};
    uint32_t a_23{};
    uint32_t b_23{};
    uint8_t t274{};
    uint32_t t275{};
    uint8_t t276{};
    uint32_t t277{};
    uint8_t t278{};
    int32_t t279{};
    uint32_t t280{};
    uint8_t t281{};
    int32_t t282{};
    uint32_t t283{};
    uint8_t t284{};
    int32_t t285{};
    uint32_t a_24{};
    uint32_t b_24{};
    uint8_t t286{};
    int32_t t287{};
    uint32_t a_25{};
    uint32_t b_25{};
    uint8_t t288{};
    uint32_t t289{};
    uint8_t t290{};
    uint32_t t291{};
    uint8_t t292{};
    int32_t t293{};
    uint32_t t294{};
    uint8_t t295{};
    int32_t t296{};
    uint32_t t297{};
    uint8_t t298{};
    int32_t t299{};
    uint32_t a_26{};
    uint32_t b_26{};
    uint8_t t300{};
    int32_t t301{};
    uint32_t a_27{};
    uint32_t b_27{};
    uint8_t t302{};
    uint32_t t303{};
    uint8_t t304{};
    uint32_t t305{};
    uint8_t t306{};
    int32_t t307{};
    uint32_t t308{};
    uint8_t t309{};
    int32_t t310{};
    uint32_t t311{};
    uint8_t t312{};
    int32_t t313{};
    uint32_t a_28{};
    uint32_t b_28{};
    uint8_t t314{};
    int32_t t315{};
    uint32_t a_29{};
    uint32_t b_29{};
    uint8_t t316{};
    uint32_t t317{};
    uint8_t t318{};
    uint32_t t319{};
    uint8_t t320{};
    int32_t t321{};
    uint32_t t322{};
    uint8_t t323{};
    int32_t t324{};
    uint32_t t325{};
    uint8_t t326{};
    int32_t t327{};
    uint32_t a_30{};
    uint32_t b_30{};
    uint8_t t328{};
    int32_t t329{};
    uint32_t patt_13{};
    uint8_t t330{};
    uint32_t t331{};
    uint8_t t332{};
    uint32_t t333{};
    uint8_t t334{};
    int32_t t335{};
    uint32_t patt_14{};
    uint8_t t336{};
    uint32_t t337{};
    uint8_t t338{};
    uint32_t t339{};
    uint8_t t340{};
    int32_t t341{};
    uint32_t patt_15{};
    uint8_t t342{};
    uint32_t t343{};
    uint8_t t344{};
    uint32_t t345{};
    uint8_t t346{};
    int32_t t347{};
    uint32_t patt_16{};
    uint8_t t348{};
    uint32_t t349{};
    uint8_t t350{};
    uint32_t t351{};
    uint8_t t352{};
    int32_t t353{};
    uint32_t patt_17{};
    uint8_t t354{};
    uint32_t t355{};
    uint8_t t356{};
    uint32_t t357{};
    uint8_t t358{};
    int32_t t359{};
    uint32_t patt_18{};
    uint8_t t360{};
    uint32_t t361{};
    uint8_t t362{};
    uint32_t t363{};
    uint8_t t364{};
    int32_t t365{};
    uint32_t patt_19{};
    uint8_t t366{};
    uint32_t t367{};
    uint8_t t368{};
    uint32_t t369{};
    uint8_t t370{};
    int32_t t371{};
    uint32_t pReel_3{};
    uint32_t flag_35{};
    uint8_t t372{};
    uint32_t self_4{};
    uint32_t flag_36{};
    uint32_t flag_37{};
    uint8_t t373{};
    uint32_t flag_38{};
    uint8_t t374{};
    int32_t t375{};
    uint32_t flag_39{};
    uint8_t t376{};
    int32_t t377{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        flag = (self + 0x54u);
        {
            c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 5)))));
        }
        flag_2 = (self + 0x54u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 6)))));
        }
        flag_3 = (self + 0x54u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 7)))));
        }
        c.call(0x1E3758u, 0x1E0D20u, {I(self), I16(0u), I8(1u), I8(1u)}); // Slot1::setButton
        c.call(0x1E3758u, 0x1E0D34u, {I(self), I16(1u), I8(1u), I8(1u)}); // Slot1::setButton
        c.call(0x1E3758u, 0x1E0D48u, {I(self), I16(2u), I8(1u), I8(1u)}); // Slot1::setButton
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        t2 = (c.u64(0x747640u) & UINT64_C(0x400000000)) != 0;
        if (t2 != 0)
        {
            flag_4 = c.u32((self + 0x118u));
            {
                t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 1) & INT64_C(1)) != 0);
            }
            t2 = t1 != 0;
        }
        if ((t2 != 0))
        {
            flag_5 = c.u32((self + 0x54u));
            {
                t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_5) >> 6) & INT64_C(1)) != 0);
            }
            t5 = !(t3 != 0);
            if (t5 != 0)
            {
                flag_6 = c.u32((self + 0x54u));
                {
                    t4 = static_cast<uint8_t>(((static_cast<int64_t>(flag_6) >> 7) & INT64_C(1)) != 0);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                c.call(0x31CFE0u, 0x1E0DB8u, {}); // irand
                t6 = static_cast<uint32_t>(c.v0());
                switch ((remainder(t6, 3u)))
                {
                    case 0u:;
                    default:;
                    c.put32((self + 0x11Cu), c.u32((self + 0x490u)));
                    break;
                    case 1u:;
                    c.put32((self + 0x11Cu), c.u32((self + 0x490u)));
                    c.put32((self + 0x124u), c.u32((self + 0x11Cu)));
                    break;
                    case 2u:;
                    c.put32((self + 0x11Cu), c.u32((self + 0x490u)));
                    c.put32((self + 0x120u), c.u32((self + 0x490u)));
                    c.put32((self + 0x124u), c.u32((self + 0x490u)));
                    break;
                }
            }
            else
            {
                flag_7 = c.u32((self + 0x54u));
                {
                    t7 = static_cast<uint8_t>(((static_cast<int64_t>(flag_7) >> 6) & INT64_C(1)) != 0);
                }
                t9 = t7 != 0;
                if (t9 != 0)
                {
                    flag_8 = c.u32((self + 0x54u));
                    {
                        t8 = static_cast<uint8_t>(((static_cast<int64_t>(flag_8) >> 7) & INT64_C(1)) != 0);
                    }
                    t9 = !(t8 != 0);
                }
                if ((t9 != 0))
                {
                    if (static_cast<int32_t>(c.u32((self + 0x254u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                    {
                        c.put32((self + 0x11Cu), c.u32((self + 0x490u)));
                    }
                    else
                    {
                        if (static_cast<int32_t>(c.u32((self + 0x258u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                        {
                            c.put32((self + 0x11Cu), c.u32((self + 0x490u)));
                            c.put32((self + 0x120u), c.u32((self + 0x490u)));
                            c.put32((self + 0x124u), c.u32((self + 0x490u)));
                        }
                        else
                        {
                            if (static_cast<int32_t>(c.u32((self + 0x25Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                            {
                                c.put32((self + 0x124u), c.u32((self + 0x490u)));
                            }
                        }
                    }
                }
                else
                {
                    flag_9 = c.u32((self + 0x54u));
                    {
                        t10 = static_cast<uint8_t>(((static_cast<int64_t>(flag_9) >> 6) & INT64_C(1)) != 0);
                    }
                    t12 = !(t10 != 0);
                    if (t12 != 0)
                    {
                        flag_10 = c.u32((self + 0x54u));
                        {
                            t11 = static_cast<uint8_t>(((static_cast<int64_t>(flag_10) >> 7) & INT64_C(1)) != 0);
                        }
                        t12 = t11 != 0;
                    }
                    if ((t12 != 0))
                    {
                        if (static_cast<int32_t>(c.u32((self + 0x35Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                        {
                            c.put32((self + 0x11Cu), c.u32((self + 0x490u)));
                            c.put32((self + 0x124u), c.u32((self + 0x11Cu)));
                        }
                        else
                        {
                            if (static_cast<int32_t>(c.u32((self + 0x360u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                            {
                                c.put32((self + 0x120u), c.u32((self + 0x490u)));
                            }
                            else
                            {
                                if (static_cast<int32_t>(c.u32((self + 0x364u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                {
                                    c.put32((self + 0x11Cu), c.u32((self + 0x490u)));
                                    c.put32((self + 0x124u), c.u32((self + 0x11Cu)));
                                }
                            }
                        }
                    }
                    else
                    {
                        flag_11 = c.u32((self + 0x54u));
                        {
                            t13 = static_cast<uint8_t>(((static_cast<int64_t>(flag_11) >> 6) & INT64_C(1)) != 0);
                        }
                        t15 = t13 != 0;
                        if (t15 != 0)
                        {
                            flag_12 = c.u32((self + 0x54u));
                            {
                                t14 = static_cast<uint8_t>(((static_cast<int64_t>(flag_12) >> 7) & INT64_C(1)) != 0);
                            }
                            t15 = t14 != 0;
                        }
                        if ((t15 != 0))
                        {
                            if (static_cast<int32_t>(c.u32((self + 0x490u))) == 9)
                            {
                                a = (self + 0x254u);
                                b = (self + 0x35Cu);
                                {
                                    t17 = a;
                                    c.put32(o0, 6u);
                                    {
                                        t18 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t17)) == static_cast<int32_t>(c.u32(o0)));
                                    }
                                    t21 = !(t18 != 0);
                                    if (t21 != 0)
                                    {
                                        t19 = a;
                                        c.put32(o1, 7u);
                                        {
                                            t20 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t19)) == static_cast<int32_t>(c.u32(o1)));
                                        }
                                        t21 = !(t20 != 0);
                                    }
                                    t24 = (t21 != 0);
                                    if (t24 != 0)
                                    {
                                        t22 = b;
                                        c.put32(o2, 6u);
                                        {
                                            t23 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t22)) == static_cast<int32_t>(c.u32(o2)));
                                        }
                                        t24 = !(t23 != 0);
                                    }
                                    t27 = (t24 != 0);
                                    if (t27 != 0)
                                    {
                                        t25 = b;
                                        c.put32(o3, 7u);
                                        {
                                            t26 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t25)) == static_cast<int32_t>(c.u32(o3)));
                                        }
                                        t27 = !(t26 != 0);
                                    }
                                    t29 = (t27 != 0);
                                    if (t29 != 0)
                                    {
                                        a_2 = a;
                                        b_2 = b;
                                        {
                                            t28 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_2)) == static_cast<int32_t>(c.u32(b_2)));
                                        }
                                        t29 = t28 != 0;
                                    }
                                    t16 = static_cast<uint8_t>((t29 != 0));
                                }
                                if (t16 != 0)
                                {
                                    c.put32((self + 0x128u), c.u32((self + 0x254u)));
                                }
                                a_3 = (self + 0x258u);
                                b_3 = (self + 0x364u);
                                {
                                    t31 = a_3;
                                    c.put32(o4, 6u);
                                    {
                                        t32 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t31)) == static_cast<int32_t>(c.u32(o4)));
                                    }
                                    t35 = !(t32 != 0);
                                    if (t35 != 0)
                                    {
                                        t33 = a_3;
                                        c.put32(o5, 7u);
                                        {
                                            t34 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t33)) == static_cast<int32_t>(c.u32(o5)));
                                        }
                                        t35 = !(t34 != 0);
                                    }
                                    t38 = (t35 != 0);
                                    if (t38 != 0)
                                    {
                                        t36 = b_3;
                                        c.put32(o6, 6u);
                                        {
                                            t37 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t36)) == static_cast<int32_t>(c.u32(o6)));
                                        }
                                        t38 = !(t37 != 0);
                                    }
                                    t41 = (t38 != 0);
                                    if (t41 != 0)
                                    {
                                        t39 = b_3;
                                        c.put32(o7, 7u);
                                        {
                                            t40 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t39)) == static_cast<int32_t>(c.u32(o7)));
                                        }
                                        t41 = !(t40 != 0);
                                    }
                                    t43 = (t41 != 0);
                                    if (t43 != 0)
                                    {
                                        a_4 = a_3;
                                        b_4 = b_3;
                                        {
                                            t42 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_4)) == static_cast<int32_t>(c.u32(b_4)));
                                        }
                                        t43 = t42 != 0;
                                    }
                                    t30 = static_cast<uint8_t>((t43 != 0));
                                }
                                if (t30 != 0)
                                {
                                    c.put32((self + 0x12Cu), c.u32((self + 0x258u)));
                                }
                                a_5 = (self + 0x258u);
                                b_5 = (self + 0x360u);
                                {
                                    t45 = a_5;
                                    c.put32(o8, 6u);
                                    {
                                        t46 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t45)) == static_cast<int32_t>(c.u32(o8)));
                                    }
                                    t49 = !(t46 != 0);
                                    if (t49 != 0)
                                    {
                                        t47 = a_5;
                                        c.put32(o9, 7u);
                                        {
                                            t48 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t47)) == static_cast<int32_t>(c.u32(o9)));
                                        }
                                        t49 = !(t48 != 0);
                                    }
                                    t52 = (t49 != 0);
                                    if (t52 != 0)
                                    {
                                        t50 = b_5;
                                        c.put32(o10, 6u);
                                        {
                                            t51 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t50)) == static_cast<int32_t>(c.u32(o10)));
                                        }
                                        t52 = !(t51 != 0);
                                    }
                                    t55 = (t52 != 0);
                                    if (t55 != 0)
                                    {
                                        t53 = b_5;
                                        c.put32(o11, 7u);
                                        {
                                            t54 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t53)) == static_cast<int32_t>(c.u32(o11)));
                                        }
                                        t55 = !(t54 != 0);
                                    }
                                    t57 = (t55 != 0);
                                    if (t57 != 0)
                                    {
                                        a_6 = a_5;
                                        b_6 = b_5;
                                        {
                                            t56 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_6)) == static_cast<int32_t>(c.u32(b_6)));
                                        }
                                        t57 = t56 != 0;
                                    }
                                    t44 = static_cast<uint8_t>((t57 != 0));
                                }
                                if (t44 != 0)
                                {
                                    c.put32((self + 0x134u), c.u32((self + 0x258u)));
                                }
                                a_7 = (self + 0x25Cu);
                                b_7 = (self + 0x364u);
                                {
                                    t59 = a_7;
                                    c.put32(o12, 6u);
                                    {
                                        t60 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t59)) == static_cast<int32_t>(c.u32(o12)));
                                    }
                                    t63 = !(t60 != 0);
                                    if (t63 != 0)
                                    {
                                        t61 = a_7;
                                        c.put32(o13, 7u);
                                        {
                                            t62 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t61)) == static_cast<int32_t>(c.u32(o13)));
                                        }
                                        t63 = !(t62 != 0);
                                    }
                                    t66 = (t63 != 0);
                                    if (t66 != 0)
                                    {
                                        t64 = b_7;
                                        c.put32(o14, 6u);
                                        {
                                            t65 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t64)) == static_cast<int32_t>(c.u32(o14)));
                                        }
                                        t66 = !(t65 != 0);
                                    }
                                    t69 = (t66 != 0);
                                    if (t69 != 0)
                                    {
                                        t67 = b_7;
                                        c.put32(o15, 7u);
                                        {
                                            t68 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t67)) == static_cast<int32_t>(c.u32(o15)));
                                        }
                                        t69 = !(t68 != 0);
                                    }
                                    t71 = (t69 != 0);
                                    if (t71 != 0)
                                    {
                                        a_8 = a_7;
                                        b_8 = b_7;
                                        {
                                            t70 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_8)) == static_cast<int32_t>(c.u32(b_8)));
                                        }
                                        t71 = t70 != 0;
                                    }
                                    t58 = static_cast<uint8_t>((t71 != 0));
                                }
                                if (t58 != 0)
                                {
                                    c.put32((self + 0x140u), c.u32((self + 0x25Cu)));
                                }
                                a_9 = (self + 0x258u);
                                b_9 = (self + 0x35Cu);
                                {
                                    t73 = a_9;
                                    c.put32(o16, 6u);
                                    {
                                        t74 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t73)) == static_cast<int32_t>(c.u32(o16)));
                                    }
                                    t77 = !(t74 != 0);
                                    if (t77 != 0)
                                    {
                                        t75 = a_9;
                                        c.put32(o17, 7u);
                                        {
                                            t76 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t75)) == static_cast<int32_t>(c.u32(o17)));
                                        }
                                        t77 = !(t76 != 0);
                                    }
                                    t80 = (t77 != 0);
                                    if (t80 != 0)
                                    {
                                        t78 = b_9;
                                        c.put32(o18, 6u);
                                        {
                                            t79 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t78)) == static_cast<int32_t>(c.u32(o18)));
                                        }
                                        t80 = !(t79 != 0);
                                    }
                                    t83 = (t80 != 0);
                                    if (t83 != 0)
                                    {
                                        t81 = b_9;
                                        c.put32(o19, 7u);
                                        {
                                            t82 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t81)) == static_cast<int32_t>(c.u32(o19)));
                                        }
                                        t83 = !(t82 != 0);
                                    }
                                    t85 = (t83 != 0);
                                    if (t85 != 0)
                                    {
                                        a_10 = a_9;
                                        b_10 = b_9;
                                        {
                                            t84 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_10)) == static_cast<int32_t>(c.u32(b_10)));
                                        }
                                        t85 = t84 != 0;
                                    }
                                    t72 = static_cast<uint8_t>((t85 != 0));
                                }
                                if (t72 != 0)
                                {
                                    c.put32((self + 0x144u), c.u32((self + 0x258u)));
                                }
                            }
                            else
                            {
                                if (((static_cast<int32_t>(c.u32((self + 0x254u))) == static_cast<int32_t>(c.u32((self + 0x490u)))) && (static_cast<int32_t>(c.u32((self + 0x35Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))))
                                {
                                    c.put32((self + 0x11Cu), c.u32((self + 0x490u)));
                                }
                                else
                                {
                                    if (static_cast<int32_t>(c.u32((self + 0x258u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                    {
                                        if (static_cast<int32_t>(c.u32((self + 0x35Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                        {
                                            c.put32((self + 0x124u), c.u32((self + 0x490u)));
                                        }
                                        else
                                        {
                                            if (static_cast<int32_t>(c.u32((self + 0x360u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                            {
                                                c.put32((self + 0x120u), c.u32((self + 0x490u)));
                                            }
                                            else
                                            {
                                                if (c.turn(static_cast<int32_t>(c.u32((self + 0x364u))) == static_cast<int32_t>(c.u32((self + 0x490u))), true))
                                                {
                                                    c.put32((self + 0x11Cu), c.u32((self + 0x490u)));
                                                }
                                                else
                                                {
                                                    patt = (self + 0x254u);
                                                    {
                                                        t87 = patt;
                                                        c.put32(o20, 6u);
                                                        {
                                                            t88 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t87)) == static_cast<int32_t>(c.u32(o20)));
                                                        }
                                                        t91 = !(t88 != 0);
                                                        if (t91 != 0)
                                                        {
                                                            t89 = patt;
                                                            c.put32(o21, 7u);
                                                            {
                                                                t90 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t89)) == static_cast<int32_t>(c.u32(o21)));
                                                            }
                                                            t91 = !(t90 != 0);
                                                        }
                                                        t86 = static_cast<uint8_t>((t91 != 0));
                                                    }
                                                    if (t86 != 0)
                                                    {
                                                        c.put32((self + 0x128u), c.u32((self + 0x254u)));
                                                    }
                                                    patt_2 = (self + 0x25Cu);
                                                    {
                                                        t93 = patt_2;
                                                        c.put32(o22, 6u);
                                                        {
                                                            t94 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t93)) == static_cast<int32_t>(c.u32(o22)));
                                                        }
                                                        t97 = !(t94 != 0);
                                                        if (t97 != 0)
                                                        {
                                                            t95 = patt_2;
                                                            c.put32(o23, 7u);
                                                            {
                                                                t96 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t95)) == static_cast<int32_t>(c.u32(o23)));
                                                            }
                                                            t97 = !(t96 != 0);
                                                        }
                                                        t92 = static_cast<uint8_t>((t97 != 0));
                                                    }
                                                    if (t92 != 0)
                                                    {
                                                        c.put32((self + 0x140u), c.u32((self + 0x25Cu)));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (((static_cast<int32_t>(c.u32((self + 0x25Cu))) == static_cast<int32_t>(c.u32((self + 0x490u)))) && (static_cast<int32_t>(c.u32((self + 0x364u))) == static_cast<int32_t>(c.u32((self + 0x490u))))))
                                        {
                                            c.put32((self + 0x124u), c.u32((self + 0x490u)));
                                        }
                                        else
                                        {
                                            patt_3 = (self + 0x254u);
                                            {
                                                t99 = patt_3;
                                                c.put32(o24, 6u);
                                                {
                                                    t100 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t99)) == static_cast<int32_t>(c.u32(o24)));
                                                }
                                                t103 = !(t100 != 0);
                                                if (t103 != 0)
                                                {
                                                    t101 = patt_3;
                                                    c.put32(o25, 7u);
                                                    {
                                                        t102 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t101)) == static_cast<int32_t>(c.u32(o25)));
                                                    }
                                                    t103 = !(t102 != 0);
                                                }
                                                t98 = static_cast<uint8_t>((t103 != 0));
                                            }
                                            if (t98 != 0)
                                            {
                                                c.put32((self + 0x128u), c.u32((self + 0x254u)));
                                            }
                                            patt_4 = (self + 0x258u);
                                            {
                                                t105 = patt_4;
                                                c.put32(o26, 6u);
                                                {
                                                    t106 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t105)) == static_cast<int32_t>(c.u32(o26)));
                                                }
                                                t109 = !(t106 != 0);
                                                if (t109 != 0)
                                                {
                                                    t107 = patt_4;
                                                    c.put32(o27, 7u);
                                                    {
                                                        t108 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t107)) == static_cast<int32_t>(c.u32(o27)));
                                                    }
                                                    t109 = !(t108 != 0);
                                                }
                                                t104 = static_cast<uint8_t>((t109 != 0));
                                            }
                                            if (t104 != 0)
                                            {
                                                c.put32((self + 0x12Cu), c.u32((self + 0x258u)));
                                            }
                                            patt_5 = (self + 0x258u);
                                            {
                                                t111 = patt_5;
                                                c.put32(o28, 6u);
                                                {
                                                    t112 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t111)) == static_cast<int32_t>(c.u32(o28)));
                                                }
                                                t115 = !(t112 != 0);
                                                if (t115 != 0)
                                                {
                                                    t113 = patt_5;
                                                    c.put32(o29, 7u);
                                                    {
                                                        t114 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t113)) == static_cast<int32_t>(c.u32(o29)));
                                                    }
                                                    t115 = !(t114 != 0);
                                                }
                                                t110 = static_cast<uint8_t>((t115 != 0));
                                            }
                                            if (t110 != 0)
                                            {
                                                c.put32((self + 0x134u), c.u32((self + 0x258u)));
                                            }
                                            patt_6 = (self + 0x258u);
                                            {
                                                t117 = patt_6;
                                                c.put32(o30, 6u);
                                                {
                                                    t118 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t117)) == static_cast<int32_t>(c.u32(o30)));
                                                }
                                                t121 = !(t118 != 0);
                                                if (t121 != 0)
                                                {
                                                    t119 = patt_6;
                                                    c.put32(o31, 7u);
                                                    {
                                                        t120 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t119)) == static_cast<int32_t>(c.u32(o31)));
                                                    }
                                                    t121 = !(t120 != 0);
                                                }
                                                t116 = static_cast<uint8_t>((t121 != 0));
                                            }
                                            if (t116 != 0)
                                            {
                                                c.put32((self + 0x140u), c.u32((self + 0x258u)));
                                            }
                                            patt_7 = (self + 0x25Cu);
                                            {
                                                t123 = patt_7;
                                                c.put32(o32, 6u);
                                                {
                                                    t124 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t123)) == static_cast<int32_t>(c.u32(o32)));
                                                }
                                                t127 = !(t124 != 0);
                                                if (t127 != 0)
                                                {
                                                    t125 = patt_7;
                                                    c.put32(o33, 7u);
                                                    {
                                                        t126 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t125)) == static_cast<int32_t>(c.u32(o33)));
                                                    }
                                                    t127 = !(t126 != 0);
                                                }
                                                t122 = static_cast<uint8_t>((t127 != 0));
                                            }
                                            if (t122 != 0)
                                            {
                                                c.put32((self + 0x144u), c.u32((self + 0x25Cu)));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            pReel = (self + 0x58u);
            flag_13 = c.u32((self + 0x118u));
            {
                t128 = static_cast<uint8_t>(((static_cast<int64_t>(flag_13) >> 1) & INT64_C(1)) != 0);
            }
            if (t128 != 0)
            {
                self_2 = pReel;
                {
                    c.put32((self_2 + 0x4u), 4);
                    c.put32((self_2 + 0x8u), 0);
                    c.put32((self_2 + 0xCu), 0);
                }
            }
            c.call(0x1E3758u, 0x1E124Cu, {I(self), I16(0u), I8(1u), I8(0u)}); // Slot1::setButton
            c.call(0x2CB8A0u, 0x1E1270u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            flag_14 = (self + 0x54u);
            {
                c.put32(flag_14, c.u32(flag_14) | static_cast<uint32_t>((shl(1, 5))));
            }
        }
        else
        {
            t130 = (c.u64(0x747640u) & UINT64_C(0x100000000)) != 0;
            if (t130 != 0)
            {
                flag_15 = c.u32((self + 0x220u));
                {
                    t129 = static_cast<uint8_t>(((static_cast<int64_t>(flag_15) >> 1) & INT64_C(1)) != 0);
                }
                t130 = t129 != 0;
            }
            if ((t130 != 0))
            {
                flag_16 = c.u32((self + 0x54u));
                {
                    t131 = static_cast<uint8_t>(((static_cast<int64_t>(flag_16) >> 5) & INT64_C(1)) != 0);
                }
                t133 = !(t131 != 0);
                if (t133 != 0)
                {
                    flag_17 = c.u32((self + 0x54u));
                    {
                        t132 = static_cast<uint8_t>(((static_cast<int64_t>(flag_17) >> 7) & INT64_C(1)) != 0);
                    }
                    t133 = !(t132 != 0);
                }
                if ((t133 != 0))
                {
                    c.call(0x31CFE0u, 0x1E12D4u, {}); // irand
                    t134 = static_cast<uint32_t>(c.v0());
                    switch ((remainder(t134, 3u)))
                    {
                        case 0u:;
                        default:;
                        c.put32((self + 0x224u), c.u32((self + 0x490u)));
                        break;
                        case 1u:;
                        c.put32((self + 0x224u), c.u32((self + 0x490u)));
                        c.put32((self + 0x22Cu), c.u32((self + 0x224u)));
                        break;
                        case 2u:;
                        c.put32((self + 0x224u), c.u32((self + 0x490u)));
                        c.put32((self + 0x228u), c.u32((self + 0x490u)));
                        c.put32((self + 0x22Cu), c.u32((self + 0x490u)));
                        break;
                    }
                }
                else
                {
                    flag_18 = c.u32((self + 0x54u));
                    {
                        t135 = static_cast<uint8_t>(((static_cast<int64_t>(flag_18) >> 5) & INT64_C(1)) != 0);
                    }
                    t137 = t135 != 0;
                    if (t137 != 0)
                    {
                        flag_19 = c.u32((self + 0x54u));
                        {
                            t136 = static_cast<uint8_t>(((static_cast<int64_t>(flag_19) >> 7) & INT64_C(1)) != 0);
                        }
                        t137 = !(t136 != 0);
                    }
                    if ((t137 != 0))
                    {
                        if (static_cast<int32_t>(c.u32((self + 0x14Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                        {
                            c.put32((self + 0x224u), c.u32((self + 0x490u)));
                            c.put32((self + 0x228u), c.u32((self + 0x224u)));
                        }
                        else
                        {
                            if (static_cast<int32_t>(c.u32((self + 0x150u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                            {
                                c.put32((self + 0x228u), c.u32((self + 0x490u)));
                            }
                            else
                            {
                                if (static_cast<int32_t>(c.u32((self + 0x154u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                {
                                    c.put32((self + 0x228u), c.u32((self + 0x490u)));
                                    c.put32((self + 0x22Cu), c.u32((self + 0x228u)));
                                }
                            }
                        }
                    }
                    else
                    {
                        flag_20 = c.u32((self + 0x54u));
                        {
                            t138 = static_cast<uint8_t>(((static_cast<int64_t>(flag_20) >> 5) & INT64_C(1)) != 0);
                        }
                        t140 = !(t138 != 0);
                        if (t140 != 0)
                        {
                            flag_21 = c.u32((self + 0x54u));
                            {
                                t139 = static_cast<uint8_t>(((static_cast<int64_t>(flag_21) >> 7) & INT64_C(1)) != 0);
                            }
                            t140 = t139 != 0;
                        }
                        if ((t140 != 0))
                        {
                            if (static_cast<int32_t>(c.u32((self + 0x35Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                            {
                                c.put32((self + 0x224u), c.u32((self + 0x490u)));
                                c.put32((self + 0x228u), c.u32((self + 0x224u)));
                            }
                            else
                            {
                                if (static_cast<int32_t>(c.u32((self + 0x360u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                {
                                    c.put32((self + 0x228u), c.u32((self + 0x490u)));
                                }
                                else
                                {
                                    if (static_cast<int32_t>(c.u32((self + 0x364u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                    {
                                        c.put32((self + 0x228u), c.u32((self + 0x490u)));
                                        c.put32((self + 0x22Cu), c.u32((self + 0x228u)));
                                    }
                                }
                            }
                        }
                        else
                        {
                            flag_22 = c.u32((self + 0x54u));
                            {
                                t141 = static_cast<uint8_t>(((static_cast<int64_t>(flag_22) >> 5) & INT64_C(1)) != 0);
                            }
                            t143 = t141 != 0;
                            if (t143 != 0)
                            {
                                flag_23 = c.u32((self + 0x54u));
                                {
                                    t142 = static_cast<uint8_t>(((static_cast<int64_t>(flag_23) >> 7) & INT64_C(1)) != 0);
                                }
                                t143 = t142 != 0;
                            }
                            if ((t143 != 0))
                            {
                                if (static_cast<int32_t>(c.u32((self + 0x490u))) == 9)
                                {
                                    a_11 = (self + 0x14Cu);
                                    b_11 = (self + 0x35Cu);
                                    {
                                        t145 = a_11;
                                        c.put32(o34, 6u);
                                        {
                                            t146 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t145)) == static_cast<int32_t>(c.u32(o34)));
                                        }
                                        t149 = !(t146 != 0);
                                        if (t149 != 0)
                                        {
                                            t147 = a_11;
                                            c.put32(o35, 7u);
                                            {
                                                t148 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t147)) == static_cast<int32_t>(c.u32(o35)));
                                            }
                                            t149 = !(t148 != 0);
                                        }
                                        t152 = (t149 != 0);
                                        if (t152 != 0)
                                        {
                                            t150 = b_11;
                                            c.put32(o36, 6u);
                                            {
                                                t151 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t150)) == static_cast<int32_t>(c.u32(o36)));
                                            }
                                            t152 = !(t151 != 0);
                                        }
                                        t155 = (t152 != 0);
                                        if (t155 != 0)
                                        {
                                            t153 = b_11;
                                            c.put32(o37, 7u);
                                            {
                                                t154 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t153)) == static_cast<int32_t>(c.u32(o37)));
                                            }
                                            t155 = !(t154 != 0);
                                        }
                                        t157 = (t155 != 0);
                                        if (t157 != 0)
                                        {
                                            a_12 = a_11;
                                            b_12 = b_11;
                                            {
                                                t156 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_12)) == static_cast<int32_t>(c.u32(b_12)));
                                            }
                                            t157 = t156 != 0;
                                        }
                                        t144 = static_cast<uint8_t>((t157 != 0));
                                    }
                                    if (t144 != 0)
                                    {
                                        c.put32((self + 0x230u), c.u32((self + 0x14Cu)));
                                    }
                                    a_13 = (self + 0x14Cu);
                                    b_13 = (self + 0x364u);
                                    {
                                        t159 = a_13;
                                        c.put32(o38, 6u);
                                        {
                                            t160 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t159)) == static_cast<int32_t>(c.u32(o38)));
                                        }
                                        t163 = !(t160 != 0);
                                        if (t163 != 0)
                                        {
                                            t161 = a_13;
                                            c.put32(o39, 7u);
                                            {
                                                t162 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t161)) == static_cast<int32_t>(c.u32(o39)));
                                            }
                                            t163 = !(t162 != 0);
                                        }
                                        t166 = (t163 != 0);
                                        if (t166 != 0)
                                        {
                                            t164 = b_13;
                                            c.put32(o40, 6u);
                                            {
                                                t165 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t164)) == static_cast<int32_t>(c.u32(o40)));
                                            }
                                            t166 = !(t165 != 0);
                                        }
                                        t169 = (t166 != 0);
                                        if (t169 != 0)
                                        {
                                            t167 = b_13;
                                            c.put32(o41, 7u);
                                            {
                                                t168 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t167)) == static_cast<int32_t>(c.u32(o41)));
                                            }
                                            t169 = !(t168 != 0);
                                        }
                                        t171 = (t169 != 0);
                                        if (t171 != 0)
                                        {
                                            a_14 = a_13;
                                            b_14 = b_13;
                                            {
                                                t170 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_14)) == static_cast<int32_t>(c.u32(b_14)));
                                            }
                                            t171 = t170 != 0;
                                        }
                                        t158 = static_cast<uint8_t>((t171 != 0));
                                    }
                                    if (t158 != 0)
                                    {
                                        c.put32((self + 0x23Cu), c.u32((self + 0x14Cu)));
                                    }
                                    a_15 = (self + 0x150u);
                                    b_15 = (self + 0x360u);
                                    {
                                        t173 = a_15;
                                        c.put32(o42, 6u);
                                        {
                                            t174 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t173)) == static_cast<int32_t>(c.u32(o42)));
                                        }
                                        t177 = !(t174 != 0);
                                        if (t177 != 0)
                                        {
                                            t175 = a_15;
                                            c.put32(o43, 7u);
                                            {
                                                t176 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t175)) == static_cast<int32_t>(c.u32(o43)));
                                            }
                                            t177 = !(t176 != 0);
                                        }
                                        t180 = (t177 != 0);
                                        if (t180 != 0)
                                        {
                                            t178 = b_15;
                                            c.put32(o44, 6u);
                                            {
                                                t179 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t178)) == static_cast<int32_t>(c.u32(o44)));
                                            }
                                            t180 = !(t179 != 0);
                                        }
                                        t183 = (t180 != 0);
                                        if (t183 != 0)
                                        {
                                            t181 = b_15;
                                            c.put32(o45, 7u);
                                            {
                                                t182 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t181)) == static_cast<int32_t>(c.u32(o45)));
                                            }
                                            t183 = !(t182 != 0);
                                        }
                                        t185 = (t183 != 0);
                                        if (t185 != 0)
                                        {
                                            a_16 = a_15;
                                            b_16 = b_15;
                                            {
                                                t184 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_16)) == static_cast<int32_t>(c.u32(b_16)));
                                            }
                                            t185 = t184 != 0;
                                        }
                                        t172 = static_cast<uint8_t>((t185 != 0));
                                    }
                                    if (t172 != 0)
                                    {
                                        c.put32((self + 0x240u), c.u32((self + 0x150u)));
                                    }
                                    a_17 = (self + 0x154u);
                                    b_17 = (self + 0x35Cu);
                                    {
                                        t187 = a_17;
                                        c.put32(o46, 6u);
                                        {
                                            t188 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t187)) == static_cast<int32_t>(c.u32(o46)));
                                        }
                                        t191 = !(t188 != 0);
                                        if (t191 != 0)
                                        {
                                            t189 = a_17;
                                            c.put32(o47, 7u);
                                            {
                                                t190 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t189)) == static_cast<int32_t>(c.u32(o47)));
                                            }
                                            t191 = !(t190 != 0);
                                        }
                                        t194 = (t191 != 0);
                                        if (t194 != 0)
                                        {
                                            t192 = b_17;
                                            c.put32(o48, 6u);
                                            {
                                                t193 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t192)) == static_cast<int32_t>(c.u32(o48)));
                                            }
                                            t194 = !(t193 != 0);
                                        }
                                        t197 = (t194 != 0);
                                        if (t197 != 0)
                                        {
                                            t195 = b_17;
                                            c.put32(o49, 7u);
                                            {
                                                t196 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t195)) == static_cast<int32_t>(c.u32(o49)));
                                            }
                                            t197 = !(t196 != 0);
                                        }
                                        t199 = (t197 != 0);
                                        if (t199 != 0)
                                        {
                                            a_18 = a_17;
                                            b_18 = b_17;
                                            {
                                                t198 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_18)) == static_cast<int32_t>(c.u32(b_18)));
                                            }
                                            t199 = t198 != 0;
                                        }
                                        t186 = static_cast<uint8_t>((t199 != 0));
                                    }
                                    if (t186 != 0)
                                    {
                                        c.put32((self + 0x244u), c.u32((self + 0x154u)));
                                    }
                                    a_19 = (self + 0x154u);
                                    b_19 = (self + 0x364u);
                                    {
                                        t201 = a_19;
                                        c.put32(o50, 6u);
                                        {
                                            t202 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t201)) == static_cast<int32_t>(c.u32(o50)));
                                        }
                                        t205 = !(t202 != 0);
                                        if (t205 != 0)
                                        {
                                            t203 = a_19;
                                            c.put32(o51, 7u);
                                            {
                                                t204 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t203)) == static_cast<int32_t>(c.u32(o51)));
                                            }
                                            t205 = !(t204 != 0);
                                        }
                                        t208 = (t205 != 0);
                                        if (t208 != 0)
                                        {
                                            t206 = b_19;
                                            c.put32(o52, 6u);
                                            {
                                                t207 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t206)) == static_cast<int32_t>(c.u32(o52)));
                                            }
                                            t208 = !(t207 != 0);
                                        }
                                        t211 = (t208 != 0);
                                        if (t211 != 0)
                                        {
                                            t209 = b_19;
                                            c.put32(o53, 7u);
                                            {
                                                t210 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t209)) == static_cast<int32_t>(c.u32(o53)));
                                            }
                                            t211 = !(t210 != 0);
                                        }
                                        t213 = (t211 != 0);
                                        if (t213 != 0)
                                        {
                                            a_20 = a_19;
                                            b_20 = b_19;
                                            {
                                                t212 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_20)) == static_cast<int32_t>(c.u32(b_20)));
                                            }
                                            t213 = t212 != 0;
                                        }
                                        t200 = static_cast<uint8_t>((t213 != 0));
                                    }
                                    if (t200 != 0)
                                    {
                                        c.put32((self + 0x248u), c.u32((self + 0x154u)));
                                    }
                                }
                                else
                                {
                                    if (static_cast<int32_t>(c.u32((self + 0x14Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                    {
                                        if (static_cast<int32_t>(c.u32((self + 0x35Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                        {
                                            c.put32((self + 0x224u), c.u32((self + 0x490u)));
                                        }
                                        else
                                        {
                                            if (static_cast<int32_t>(c.u32((self + 0x364u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                            {
                                                c.put32((self + 0x228u), c.u32((self + 0x490u)));
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (((static_cast<int32_t>(c.u32((self + 0x150u))) == static_cast<int32_t>(c.u32((self + 0x490u)))) && (static_cast<int32_t>(c.u32((self + 0x360u))) == static_cast<int32_t>(c.u32((self + 0x490u))))))
                                        {
                                            c.put32((self + 0x228u), c.u32((self + 0x490u)));
                                        }
                                        else
                                        {
                                            if (static_cast<int32_t>(c.u32((self + 0x154u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                            {
                                                if (static_cast<int32_t>(c.u32((self + 0x35Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                                {
                                                    c.put32((self + 0x228u), c.u32((self + 0x490u)));
                                                }
                                                else
                                                {
                                                    if (static_cast<int32_t>(c.u32((self + 0x364u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                                    {
                                                        c.put32((self + 0x22Cu), c.u32((self + 0x490u)));
                                                    }
                                                }
                                            }
                                            else
                                            {
                                                patt_8 = (self + 0x14Cu);
                                                {
                                                    t215 = patt_8;
                                                    c.put32(o54, 6u);
                                                    {
                                                        t216 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t215)) == static_cast<int32_t>(c.u32(o54)));
                                                    }
                                                    t219 = !(t216 != 0);
                                                    if (t219 != 0)
                                                    {
                                                        t217 = patt_8;
                                                        c.put32(o55, 7u);
                                                        {
                                                            t218 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t217)) == static_cast<int32_t>(c.u32(o55)));
                                                        }
                                                        t219 = !(t218 != 0);
                                                    }
                                                    t214 = static_cast<uint8_t>((t219 != 0));
                                                }
                                                if (t214 != 0)
                                                {
                                                    c.put32((self + 0x230u), c.u32((self + 0x14Cu)));
                                                }
                                                patt_9 = (self + 0x14Cu);
                                                {
                                                    t221 = patt_9;
                                                    c.put32(o56, 6u);
                                                    {
                                                        t222 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t221)) == static_cast<int32_t>(c.u32(o56)));
                                                    }
                                                    t225 = !(t222 != 0);
                                                    if (t225 != 0)
                                                    {
                                                        t223 = patt_9;
                                                        c.put32(o57, 7u);
                                                        {
                                                            t224 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t223)) == static_cast<int32_t>(c.u32(o57)));
                                                        }
                                                        t225 = !(t224 != 0);
                                                    }
                                                    t220 = static_cast<uint8_t>((t225 != 0));
                                                }
                                                if (t220 != 0)
                                                {
                                                    c.put32((self + 0x23Cu), c.u32((self + 0x14Cu)));
                                                }
                                                patt_10 = (self + 0x150u);
                                                {
                                                    t227 = patt_10;
                                                    c.put32(o58, 6u);
                                                    {
                                                        t228 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t227)) == static_cast<int32_t>(c.u32(o58)));
                                                    }
                                                    t231 = !(t228 != 0);
                                                    if (t231 != 0)
                                                    {
                                                        t229 = patt_10;
                                                        c.put32(o59, 7u);
                                                        {
                                                            t230 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t229)) == static_cast<int32_t>(c.u32(o59)));
                                                        }
                                                        t231 = !(t230 != 0);
                                                    }
                                                    t226 = static_cast<uint8_t>((t231 != 0));
                                                }
                                                if (t226 != 0)
                                                {
                                                    c.put32((self + 0x240u), c.u32((self + 0x150u)));
                                                }
                                                patt_11 = (self + 0x154u);
                                                {
                                                    t233 = patt_11;
                                                    c.put32(o60, 6u);
                                                    {
                                                        t234 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t233)) == static_cast<int32_t>(c.u32(o60)));
                                                    }
                                                    t237 = !(t234 != 0);
                                                    if (t237 != 0)
                                                    {
                                                        t235 = patt_11;
                                                        c.put32(o61, 7u);
                                                        {
                                                            t236 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t235)) == static_cast<int32_t>(c.u32(o61)));
                                                        }
                                                        t237 = !(t236 != 0);
                                                    }
                                                    t232 = static_cast<uint8_t>((t237 != 0));
                                                }
                                                if (t232 != 0)
                                                {
                                                    c.put32((self + 0x244u), c.u32((self + 0x154u)));
                                                }
                                                patt_12 = (self + 0x154u);
                                                {
                                                    t239 = patt_12;
                                                    c.put32(o62, 6u);
                                                    {
                                                        t240 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t239)) == static_cast<int32_t>(c.u32(o62)));
                                                    }
                                                    t243 = !(t240 != 0);
                                                    if (t243 != 0)
                                                    {
                                                        t241 = patt_12;
                                                        c.put32(o63, 7u);
                                                        {
                                                            t242 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t241)) == static_cast<int32_t>(c.u32(o63)));
                                                        }
                                                        t243 = !(t242 != 0);
                                                    }
                                                    t238 = static_cast<uint8_t>((t243 != 0));
                                                }
                                                if (t238 != 0)
                                                {
                                                    c.put32((self + 0x248u), c.u32((self + 0x154u)));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                pReel_2 = (self + 0x160u);
                flag_24 = c.u32((self + 0x220u));
                {
                    t244 = static_cast<uint8_t>(((static_cast<int64_t>(flag_24) >> 1) & INT64_C(1)) != 0);
                }
                if (t244 != 0)
                {
                    self_3 = pReel_2;
                    {
                        c.put32((self_3 + 0x4u), 4);
                        c.put32((self_3 + 0x8u), 0);
                        c.put32((self_3 + 0xCu), 0);
                    }
                }
                c.call(0x1E3758u, 0x1E1710u, {I(self), I16(1u), I8(1u), I8(0u)}); // Slot1::setButton
                c.call(0x2CB8A0u, 0x1E1734u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                flag_25 = (self + 0x54u);
                {
                    c.put32(flag_25, c.u32(flag_25) | static_cast<uint32_t>((shl(1, 6))));
                }
            }
            else
            {
                t246 = (c.u64(0x747640u) & UINT64_C(0x800000000)) != 0;
                if (t246 != 0)
                {
                    flag_26 = c.u32((self + 0x328u));
                    {
                        t245 = static_cast<uint8_t>(((static_cast<int64_t>(flag_26) >> 1) & INT64_C(1)) != 0);
                    }
                    t246 = t245 != 0;
                }
                if ((t246 != 0))
                {
                    flag_27 = c.u32((self + 0x54u));
                    {
                        t247 = static_cast<uint8_t>(((static_cast<int64_t>(flag_27) >> 5) & INT64_C(1)) != 0);
                    }
                    t249 = !(t247 != 0);
                    if (t249 != 0)
                    {
                        flag_28 = c.u32((self + 0x54u));
                        {
                            t248 = static_cast<uint8_t>(((static_cast<int64_t>(flag_28) >> 6) & INT64_C(1)) != 0);
                        }
                        t249 = !(t248 != 0);
                    }
                    if ((t249 != 0))
                    {
                        c.call(0x31CFE0u, 0x1E1798u, {}); // irand
                        t250 = static_cast<uint32_t>(c.v0());
                        switch ((remainder(t250, 3u)))
                        {
                            case 0u:;
                            default:;
                            c.put32((self + 0x32Cu), c.u32((self + 0x490u)));
                            break;
                            case 1u:;
                            c.put32((self + 0x32Cu), c.u32((self + 0x490u)));
                            c.put32((self + 0x334u), c.u32((self + 0x32Cu)));
                            break;
                            case 2u:;
                            c.put32((self + 0x32Cu), c.u32((self + 0x490u)));
                            c.put32((self + 0x330u), c.u32((self + 0x490u)));
                            c.put32((self + 0x334u), c.u32((self + 0x490u)));
                            break;
                        }
                    }
                    else
                    {
                        flag_29 = c.u32((self + 0x54u));
                        {
                            t251 = static_cast<uint8_t>(((static_cast<int64_t>(flag_29) >> 5) & INT64_C(1)) != 0);
                        }
                        t253 = !(t251 != 0);
                        if (t253 != 0)
                        {
                            flag_30 = c.u32((self + 0x54u));
                            {
                                t252 = static_cast<uint8_t>(((static_cast<int64_t>(flag_30) >> 6) & INT64_C(1)) != 0);
                            }
                            t253 = t252 != 0;
                        }
                        if ((t253 != 0))
                        {
                            if (static_cast<int32_t>(c.u32((self + 0x254u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                            {
                                c.put32((self + 0x32Cu), c.u32((self + 0x490u)));
                            }
                            else
                            {
                                if (static_cast<int32_t>(c.u32((self + 0x258u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                {
                                    c.put32((self + 0x32Cu), c.u32((self + 0x490u)));
                                    c.put32((self + 0x330u), c.u32((self + 0x490u)));
                                    c.put32((self + 0x334u), c.u32((self + 0x490u)));
                                }
                                else
                                {
                                    if (static_cast<int32_t>(c.u32((self + 0x25Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                    {
                                        c.put32((self + 0x334u), c.u32((self + 0x490u)));
                                    }
                                }
                            }
                        }
                        else
                        {
                            flag_31 = c.u32((self + 0x54u));
                            {
                                t254 = static_cast<uint8_t>(((static_cast<int64_t>(flag_31) >> 5) & INT64_C(1)) != 0);
                            }
                            t256 = t254 != 0;
                            if (t256 != 0)
                            {
                                flag_32 = c.u32((self + 0x54u));
                                {
                                    t255 = static_cast<uint8_t>(((static_cast<int64_t>(flag_32) >> 6) & INT64_C(1)) != 0);
                                }
                                t256 = !(t255 != 0);
                            }
                            if ((t256 != 0))
                            {
                                if (static_cast<int32_t>(c.u32((self + 0x14Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                {
                                    c.put32((self + 0x32Cu), c.u32((self + 0x490u)));
                                    c.put32((self + 0x334u), c.u32((self + 0x32Cu)));
                                }
                                else
                                {
                                    if (static_cast<int32_t>(c.u32((self + 0x150u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                    {
                                        c.put32((self + 0x32Cu), c.u32((self + 0x490u)));
                                        c.put32((self + 0x330u), c.u32((self + 0x490u)));
                                        c.put32((self + 0x334u), c.u32((self + 0x490u)));
                                    }
                                    else
                                    {
                                        if (static_cast<int32_t>(c.u32((self + 0x154u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                        {
                                            c.put32((self + 0x32Cu), c.u32((self + 0x490u)));
                                            c.put32((self + 0x334u), c.u32((self + 0x32Cu)));
                                        }
                                    }
                                }
                            }
                            else
                            {
                                flag_33 = c.u32((self + 0x54u));
                                {
                                    t257 = static_cast<uint8_t>(((static_cast<int64_t>(flag_33) >> 5) & INT64_C(1)) != 0);
                                }
                                t259 = t257 != 0;
                                if (t259 != 0)
                                {
                                    flag_34 = c.u32((self + 0x54u));
                                    {
                                        t258 = static_cast<uint8_t>(((static_cast<int64_t>(flag_34) >> 6) & INT64_C(1)) != 0);
                                    }
                                    t259 = t258 != 0;
                                }
                                if ((t259 != 0))
                                {
                                    if (static_cast<int32_t>(c.u32((self + 0x490u))) == 9)
                                    {
                                        a_21 = (self + 0x254u);
                                        b_21 = (self + 0x14Cu);
                                        {
                                            t261 = a_21;
                                            c.put32(o64, 6u);
                                            {
                                                t262 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t261)) == static_cast<int32_t>(c.u32(o64)));
                                            }
                                            t265 = !(t262 != 0);
                                            if (t265 != 0)
                                            {
                                                t263 = a_21;
                                                c.put32(o65, 7u);
                                                {
                                                    t264 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t263)) == static_cast<int32_t>(c.u32(o65)));
                                                }
                                                t265 = !(t264 != 0);
                                            }
                                            t268 = (t265 != 0);
                                            if (t268 != 0)
                                            {
                                                t266 = b_21;
                                                c.put32(o66, 6u);
                                                {
                                                    t267 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t266)) == static_cast<int32_t>(c.u32(o66)));
                                                }
                                                t268 = !(t267 != 0);
                                            }
                                            t271 = (t268 != 0);
                                            if (t271 != 0)
                                            {
                                                t269 = b_21;
                                                c.put32(o67, 7u);
                                                {
                                                    t270 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t269)) == static_cast<int32_t>(c.u32(o67)));
                                                }
                                                t271 = !(t270 != 0);
                                            }
                                            t273 = (t271 != 0);
                                            if (t273 != 0)
                                            {
                                                a_22 = a_21;
                                                b_22 = b_21;
                                                {
                                                    t272 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_22)) == static_cast<int32_t>(c.u32(b_22)));
                                                }
                                                t273 = t272 != 0;
                                            }
                                            t260 = static_cast<uint8_t>((t273 != 0));
                                        }
                                        if (t260 != 0)
                                        {
                                            c.put32((self + 0x338u), c.u32((self + 0x254u)));
                                        }
                                        a_23 = (self + 0x258u);
                                        b_23 = (self + 0x154u);
                                        {
                                            t275 = a_23;
                                            c.put32(o68, 6u);
                                            {
                                                t276 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t275)) == static_cast<int32_t>(c.u32(o68)));
                                            }
                                            t279 = !(t276 != 0);
                                            if (t279 != 0)
                                            {
                                                t277 = a_23;
                                                c.put32(o69, 7u);
                                                {
                                                    t278 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t277)) == static_cast<int32_t>(c.u32(o69)));
                                                }
                                                t279 = !(t278 != 0);
                                            }
                                            t282 = (t279 != 0);
                                            if (t282 != 0)
                                            {
                                                t280 = b_23;
                                                c.put32(o70, 6u);
                                                {
                                                    t281 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t280)) == static_cast<int32_t>(c.u32(o70)));
                                                }
                                                t282 = !(t281 != 0);
                                            }
                                            t285 = (t282 != 0);
                                            if (t285 != 0)
                                            {
                                                t283 = b_23;
                                                c.put32(o71, 7u);
                                                {
                                                    t284 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t283)) == static_cast<int32_t>(c.u32(o71)));
                                                }
                                                t285 = !(t284 != 0);
                                            }
                                            t287 = (t285 != 0);
                                            if (t287 != 0)
                                            {
                                                a_24 = a_23;
                                                b_24 = b_23;
                                                {
                                                    t286 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_24)) == static_cast<int32_t>(c.u32(b_24)));
                                                }
                                                t287 = t286 != 0;
                                            }
                                            t274 = static_cast<uint8_t>((t287 != 0));
                                        }
                                        if (t274 != 0)
                                        {
                                            c.put32((self + 0x33Cu), c.u32((self + 0x258u)));
                                        }
                                        a_25 = (self + 0x258u);
                                        b_25 = (self + 0x150u);
                                        {
                                            t289 = a_25;
                                            c.put32(o72, 6u);
                                            {
                                                t290 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t289)) == static_cast<int32_t>(c.u32(o72)));
                                            }
                                            t293 = !(t290 != 0);
                                            if (t293 != 0)
                                            {
                                                t291 = a_25;
                                                c.put32(o73, 7u);
                                                {
                                                    t292 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t291)) == static_cast<int32_t>(c.u32(o73)));
                                                }
                                                t293 = !(t292 != 0);
                                            }
                                            t296 = (t293 != 0);
                                            if (t296 != 0)
                                            {
                                                t294 = b_25;
                                                c.put32(o74, 6u);
                                                {
                                                    t295 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t294)) == static_cast<int32_t>(c.u32(o74)));
                                                }
                                                t296 = !(t295 != 0);
                                            }
                                            t299 = (t296 != 0);
                                            if (t299 != 0)
                                            {
                                                t297 = b_25;
                                                c.put32(o75, 7u);
                                                {
                                                    t298 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t297)) == static_cast<int32_t>(c.u32(o75)));
                                                }
                                                t299 = !(t298 != 0);
                                            }
                                            t301 = (t299 != 0);
                                            if (t301 != 0)
                                            {
                                                a_26 = a_25;
                                                b_26 = b_25;
                                                {
                                                    t300 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_26)) == static_cast<int32_t>(c.u32(b_26)));
                                                }
                                                t301 = t300 != 0;
                                            }
                                            t288 = static_cast<uint8_t>((t301 != 0));
                                        }
                                        if (t288 != 0)
                                        {
                                            c.put32((self + 0x344u), c.u32((self + 0x258u)));
                                        }
                                        a_27 = (self + 0x25Cu);
                                        b_27 = (self + 0x154u);
                                        {
                                            t303 = a_27;
                                            c.put32(o76, 6u);
                                            {
                                                t304 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t303)) == static_cast<int32_t>(c.u32(o76)));
                                            }
                                            t307 = !(t304 != 0);
                                            if (t307 != 0)
                                            {
                                                t305 = a_27;
                                                c.put32(o77, 7u);
                                                {
                                                    t306 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t305)) == static_cast<int32_t>(c.u32(o77)));
                                                }
                                                t307 = !(t306 != 0);
                                            }
                                            t310 = (t307 != 0);
                                            if (t310 != 0)
                                            {
                                                t308 = b_27;
                                                c.put32(o78, 6u);
                                                {
                                                    t309 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t308)) == static_cast<int32_t>(c.u32(o78)));
                                                }
                                                t310 = !(t309 != 0);
                                            }
                                            t313 = (t310 != 0);
                                            if (t313 != 0)
                                            {
                                                t311 = b_27;
                                                c.put32(o79, 7u);
                                                {
                                                    t312 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t311)) == static_cast<int32_t>(c.u32(o79)));
                                                }
                                                t313 = !(t312 != 0);
                                            }
                                            t315 = (t313 != 0);
                                            if (t315 != 0)
                                            {
                                                a_28 = a_27;
                                                b_28 = b_27;
                                                {
                                                    t314 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_28)) == static_cast<int32_t>(c.u32(b_28)));
                                                }
                                                t315 = t314 != 0;
                                            }
                                            t302 = static_cast<uint8_t>((t315 != 0));
                                        }
                                        if (t302 != 0)
                                        {
                                            c.put32((self + 0x350u), c.u32((self + 0x25Cu)));
                                        }
                                        a_29 = (self + 0x258u);
                                        b_29 = (self + 0x14Cu);
                                        {
                                            t317 = a_29;
                                            c.put32(o80, 6u);
                                            {
                                                t318 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t317)) == static_cast<int32_t>(c.u32(o80)));
                                            }
                                            t321 = !(t318 != 0);
                                            if (t321 != 0)
                                            {
                                                t319 = a_29;
                                                c.put32(o81, 7u);
                                                {
                                                    t320 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t319)) == static_cast<int32_t>(c.u32(o81)));
                                                }
                                                t321 = !(t320 != 0);
                                            }
                                            t324 = (t321 != 0);
                                            if (t324 != 0)
                                            {
                                                t322 = b_29;
                                                c.put32(o82, 6u);
                                                {
                                                    t323 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t322)) == static_cast<int32_t>(c.u32(o82)));
                                                }
                                                t324 = !(t323 != 0);
                                            }
                                            t327 = (t324 != 0);
                                            if (t327 != 0)
                                            {
                                                t325 = b_29;
                                                c.put32(o83, 7u);
                                                {
                                                    t326 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t325)) == static_cast<int32_t>(c.u32(o83)));
                                                }
                                                t327 = !(t326 != 0);
                                            }
                                            t329 = (t327 != 0);
                                            if (t329 != 0)
                                            {
                                                a_30 = a_29;
                                                b_30 = b_29;
                                                {
                                                    t328 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(a_30)) == static_cast<int32_t>(c.u32(b_30)));
                                                }
                                                t329 = t328 != 0;
                                            }
                                            t316 = static_cast<uint8_t>((t329 != 0));
                                        }
                                        if (t316 != 0)
                                        {
                                            c.put32((self + 0x354u), c.u32((self + 0x258u)));
                                        }
                                    }
                                    else
                                    {
                                        if (((static_cast<int32_t>(c.u32((self + 0x254u))) == static_cast<int32_t>(c.u32((self + 0x490u)))) && (static_cast<int32_t>(c.u32((self + 0x14Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))))
                                        {
                                            c.put32((self + 0x32Cu), c.u32((self + 0x490u)));
                                        }
                                        else
                                        {
                                            if (static_cast<int32_t>(c.u32((self + 0x258u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                            {
                                                if (static_cast<int32_t>(c.u32((self + 0x14Cu))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                                {
                                                    c.put32((self + 0x334u), c.u32((self + 0x490u)));
                                                }
                                                else
                                                {
                                                    if (static_cast<int32_t>(c.u32((self + 0x150u))) == static_cast<int32_t>(c.u32((self + 0x490u))))
                                                    {
                                                        c.put32((self + 0x330u), c.u32((self + 0x490u)));
                                                    }
                                                    else
                                                    {
                                                        if (c.turn(static_cast<int32_t>(c.u32((self + 0x154u))) == static_cast<int32_t>(c.u32((self + 0x490u))), true))
                                                        {
                                                            c.put32((self + 0x32Cu), c.u32((self + 0x490u)));
                                                        }
                                                        else
                                                        {
                                                            patt_13 = (self + 0x254u);
                                                            {
                                                                t331 = patt_13;
                                                                c.put32(o84, 6u);
                                                                {
                                                                    t332 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t331)) == static_cast<int32_t>(c.u32(o84)));
                                                                }
                                                                t335 = !(t332 != 0);
                                                                if (t335 != 0)
                                                                {
                                                                    t333 = patt_13;
                                                                    c.put32(o85, 7u);
                                                                    {
                                                                        t334 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t333)) == static_cast<int32_t>(c.u32(o85)));
                                                                    }
                                                                    t335 = !(t334 != 0);
                                                                }
                                                                t330 = static_cast<uint8_t>((t335 != 0));
                                                            }
                                                            if (t330 != 0)
                                                            {
                                                                c.put32((self + 0x338u), c.u32((self + 0x254u)));
                                                            }
                                                            patt_14 = (self + 0x25Cu);
                                                            {
                                                                t337 = patt_14;
                                                                c.put32(o86, 6u);
                                                                {
                                                                    t338 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t337)) == static_cast<int32_t>(c.u32(o86)));
                                                                }
                                                                t341 = !(t338 != 0);
                                                                if (t341 != 0)
                                                                {
                                                                    t339 = patt_14;
                                                                    c.put32(o87, 7u);
                                                                    {
                                                                        t340 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t339)) == static_cast<int32_t>(c.u32(o87)));
                                                                    }
                                                                    t341 = !(t340 != 0);
                                                                }
                                                                t336 = static_cast<uint8_t>((t341 != 0));
                                                            }
                                                            if (t336 != 0)
                                                            {
                                                                c.put32((self + 0x350u), c.u32((self + 0x25Cu)));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            else
                                            {
                                                if (((static_cast<int32_t>(c.u32((self + 0x25Cu))) == static_cast<int32_t>(c.u32((self + 0x490u)))) && (static_cast<int32_t>(c.u32((self + 0x154u))) == static_cast<int32_t>(c.u32((self + 0x490u))))))
                                                {
                                                    c.put32((self + 0x334u), c.u32((self + 0x490u)));
                                                }
                                                else
                                                {
                                                    patt_15 = (self + 0x254u);
                                                    {
                                                        t343 = patt_15;
                                                        c.put32(o88, 6u);
                                                        {
                                                            t344 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t343)) == static_cast<int32_t>(c.u32(o88)));
                                                        }
                                                        t347 = !(t344 != 0);
                                                        if (t347 != 0)
                                                        {
                                                            t345 = patt_15;
                                                            c.put32(o89, 7u);
                                                            {
                                                                t346 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t345)) == static_cast<int32_t>(c.u32(o89)));
                                                            }
                                                            t347 = !(t346 != 0);
                                                        }
                                                        t342 = static_cast<uint8_t>((t347 != 0));
                                                    }
                                                    if (t342 != 0)
                                                    {
                                                        c.put32((self + 0x338u), c.u32((self + 0x254u)));
                                                    }
                                                    patt_16 = (self + 0x258u);
                                                    {
                                                        t349 = patt_16;
                                                        c.put32(o90, 6u);
                                                        {
                                                            t350 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t349)) == static_cast<int32_t>(c.u32(o90)));
                                                        }
                                                        t353 = !(t350 != 0);
                                                        if (t353 != 0)
                                                        {
                                                            t351 = patt_16;
                                                            c.put32(o91, 7u);
                                                            {
                                                                t352 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t351)) == static_cast<int32_t>(c.u32(o91)));
                                                            }
                                                            t353 = !(t352 != 0);
                                                        }
                                                        t348 = static_cast<uint8_t>((t353 != 0));
                                                    }
                                                    if (t348 != 0)
                                                    {
                                                        c.put32((self + 0x33Cu), c.u32((self + 0x258u)));
                                                    }
                                                    patt_17 = (self + 0x258u);
                                                    {
                                                        t355 = patt_17;
                                                        c.put32(o92, 6u);
                                                        {
                                                            t356 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t355)) == static_cast<int32_t>(c.u32(o92)));
                                                        }
                                                        t359 = !(t356 != 0);
                                                        if (t359 != 0)
                                                        {
                                                            t357 = patt_17;
                                                            c.put32(o93, 7u);
                                                            {
                                                                t358 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t357)) == static_cast<int32_t>(c.u32(o93)));
                                                            }
                                                            t359 = !(t358 != 0);
                                                        }
                                                        t354 = static_cast<uint8_t>((t359 != 0));
                                                    }
                                                    if (t354 != 0)
                                                    {
                                                        c.put32((self + 0x344u), c.u32((self + 0x258u)));
                                                    }
                                                    patt_18 = (self + 0x258u);
                                                    {
                                                        t361 = patt_18;
                                                        c.put32(o94, 6u);
                                                        {
                                                            t362 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t361)) == static_cast<int32_t>(c.u32(o94)));
                                                        }
                                                        t365 = !(t362 != 0);
                                                        if (t365 != 0)
                                                        {
                                                            t363 = patt_18;
                                                            c.put32(o95, 7u);
                                                            {
                                                                t364 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t363)) == static_cast<int32_t>(c.u32(o95)));
                                                            }
                                                            t365 = !(t364 != 0);
                                                        }
                                                        t360 = static_cast<uint8_t>((t365 != 0));
                                                    }
                                                    if (t360 != 0)
                                                    {
                                                        c.put32((self + 0x350u), c.u32((self + 0x258u)));
                                                    }
                                                    patt_19 = (self + 0x25Cu);
                                                    {
                                                        t367 = patt_19;
                                                        c.put32(o96, 6u);
                                                        {
                                                            t368 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t367)) == static_cast<int32_t>(c.u32(o96)));
                                                        }
                                                        t371 = !(t368 != 0);
                                                        if (t371 != 0)
                                                        {
                                                            t369 = patt_19;
                                                            c.put32(o97, 7u);
                                                            {
                                                                t370 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(t369)) == static_cast<int32_t>(c.u32(o97)));
                                                            }
                                                            t371 = !(t370 != 0);
                                                        }
                                                        t366 = static_cast<uint8_t>((t371 != 0));
                                                    }
                                                    if (t366 != 0)
                                                    {
                                                        c.put32((self + 0x354u), c.u32((self + 0x25Cu)));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    pReel_3 = (self + 0x268u);
                    flag_35 = c.u32((self + 0x328u));
                    {
                        t372 = static_cast<uint8_t>(((static_cast<int64_t>(flag_35) >> 1) & INT64_C(1)) != 0);
                    }
                    if (t372 != 0)
                    {
                        self_4 = pReel_3;
                        {
                            c.put32((self_4 + 0x4u), 4);
                            c.put32((self_4 + 0x8u), 0);
                            c.put32((self_4 + 0xCu), 0);
                        }
                    }
                    c.call(0x1E3758u, 0x1E1C28u, {I(self), I16(2u), I8(1u), I8(0u)}); // Slot1::setButton
                    c.call(0x2CB8A0u, 0x1E1C4Cu, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    flag_36 = (self + 0x54u);
                    {
                        c.put32(flag_36, c.u32(flag_36) | static_cast<uint32_t>((shl(1, 7))));
                    }
                }
            }
        }
        flag_37 = c.u32((self + 0x118u));
        {
            t373 = static_cast<uint8_t>(((static_cast<int64_t>(flag_37) >> 2) & INT64_C(1)) != 0);
        }
        t375 = t373 != 0;
        if (t375 != 0)
        {
            flag_38 = c.u32((self + 0x220u));
            {
                t374 = static_cast<uint8_t>(((static_cast<int64_t>(flag_38) >> 2) & INT64_C(1)) != 0);
            }
            t375 = t374 != 0;
        }
        t377 = (t375 != 0);
        if (t377 != 0)
        {
            flag_39 = c.u32((self + 0x328u));
            {
                t376 = static_cast<uint8_t>(((static_cast<int64_t>(flag_39) >> 2) & INT64_C(1)) != 0);
            }
            t377 = t376 != 0;
        }
        if ((t377 != 0))
        {
            c.call(0x2CBBA0u, 0x1E1CA0u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x4C4u))))}); // cSnd::SeStop
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        {
            c.put32((self + 0x4u), 3);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::movePrize (func_001E1CD0)
template <class Env>
bool f1E1CD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BE0D8u + static_cast<uint32_t>(c.s32((self + 0x8u))) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1E1D00u, {I(t2)});
done:
    return c.leave();
}

// Slot1::movePrizeCheck (func_001E1D10)
template <class Env>
bool f1E1D10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // hit
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t subStep{};
    [[maybe_unused]] uint32_t once1{};
    int32_t subStep_2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t subStep_3{};
    [[maybe_unused]] uint32_t once3{};
    int32_t subStep_4{};
    [[maybe_unused]] uint32_t once4{};
    int32_t subStep_5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x6Cu);
    c.copy(o0, 0x42B758u, 0x6Cu);
    switch (static_cast<int32_t>(c.u16((self + 0x48Eu))))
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
                if ((((static_cast<int32_t>(c.u32((self + 0x100u))) == static_cast<int32_t>(c.u32((o0 + static_cast<uint32_t>(i) * 12u)))) && (static_cast<int32_t>(c.u32((self + 0x20Cu))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x4u))))) && (static_cast<int32_t>(c.u32((self + 0x318u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x8u))))))
                {
                    c.put32((self + 0x494u), 3);
                    subStep = (add(1, i));
                    {
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), subStep);
                        c.put32((self + 0xCu), 0);
                    }
                    c.loop();
                    goto done;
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
                if ((((static_cast<int32_t>(c.u32((self + 0x108u))) == static_cast<int32_t>(c.u32((o0 + static_cast<uint32_t>(i) * 12u)))) && (static_cast<int32_t>(c.u32((self + 0x20Cu))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x4u))))) && (static_cast<int32_t>(c.u32((self + 0x310u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x8u))))))
                {
                    c.put32((self + 0x494u), 4);
                    subStep_2 = (add(1, i));
                    {
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), subStep_2);
                        c.put32((self + 0xCu), 0);
                    }
                    c.loop();
                    goto done;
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
                if ((((static_cast<int32_t>(c.u32((self + 0x100u))) == static_cast<int32_t>(c.u32((o0 + static_cast<uint32_t>(i) * 12u)))) && (static_cast<int32_t>(c.u32((self + 0x208u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x4u))))) && (static_cast<int32_t>(c.u32((self + 0x310u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x8u))))))
                {
                    c.put32((self + 0x494u), 0);
                    subStep_3 = (add(1, i));
                    {
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), subStep_3);
                        c.put32((self + 0xCu), 0);
                    }
                    c.loop();
                    goto done;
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
                if ((((static_cast<int32_t>(c.u32((self + 0x108u))) == static_cast<int32_t>(c.u32((o0 + static_cast<uint32_t>(i) * 12u)))) && (static_cast<int32_t>(c.u32((self + 0x210u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x4u))))) && (static_cast<int32_t>(c.u32((self + 0x318u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x8u))))))
                {
                    c.put32((self + 0x494u), 2);
                    subStep_4 = (add(1, i));
                    {
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), subStep_4);
                        c.put32((self + 0xCu), 0);
                    }
                    c.loop();
                    goto done;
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
                if ((((static_cast<int32_t>(c.u32((self + 0x104u))) == static_cast<int32_t>(c.u32((o0 + static_cast<uint32_t>(i) * 12u)))) && (static_cast<int32_t>(c.u32((self + 0x20Cu))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x4u))))) && (static_cast<int32_t>(c.u32((self + 0x314u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x8u))))))
                {
                    c.put32((self + 0x494u), 1);
                    subStep_5 = (add(1, i));
                    {
                        c.put32((self + 0x4u), 3);
                        c.put32((self + 0x8u), subStep_5);
                        c.put32((self + 0xCu), 0);
                    }
                    c.loop();
                    goto done;
                }
            }
            i = add(i, 1);
        }
    }
    c.put32((self + 0x494u), (-1));
    {
        c.put32((self + 0x4u), 3);
        c.put32((self + 0x8u), 10);
        c.put32((self + 0xCu), 0);
    }
done:
    return c.leave();
}

// Slot1::movePrize777 (Slot1_payoutLine1)
template <class Env>
bool f1E2008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9u);
        c.call(0x306528u, 0x1E2088u, {I(1u), I(1u), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E4200u, 0x1E209Cu, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(1u), I8(1u)}); // Slot1::setLine
        c.call(0x1E3928u, 0x1E20ACu, {I(self), I8(1u), I8(1u)}); // Slot1::set777
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end1;
            }
            t1 = 1u;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x2D1610u, 0x1E20FCu, {I(0x5FEE00u), I(50), I(0), I(0)}); // cSnd::BgmEventStart
            c.put32((self + 0x28u), 100);
            c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3CCu)), 100)));
            {
                c.putQuad(o0, vf0);
            }
            c.call(0x1E8E48u, 0x1E2130u, {I((self + 0x58u)), I(o0)}); // SlotReelBase::getPos
            c.call(0x2CB968u, 0x1E214Cu, {I(0x5FEE00u), I(2u), I16(2), I(o0), I(0u), I(0)}); // cSnd::SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x4C8u), t2);
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 2:;
        t4 = c.s32((self + 0x2Cu)) == 0;
        if (t4 == 0)
        {
            c.call(0x1FA8E0u, 0x1E2178u, {I(0x569B70u)}); // cCoreSave::isGoldMax
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if (((t4 != 0) || ((c.u64(0x747650u) & UINT64_C(0xF00000000)) != 0)))
        {
            c.call(0x2CBBA0u, 0x1E21ACu, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x4C8u))))}); // cSnd::SeStop
            c.call(0x1FA750u, 0x1E21C8u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I8(0u)}); // cCoreSave::addGold
            c.call(0x1E4200u, 0x1E21DCu, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(0u), I8(0u)}); // Slot1::setLine
            c.call(0x1E3928u, 0x1E21ECu, {I(self), I8(0u), I8(0u)}); // Slot1::set777
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        else
        {
            c.call(0x1FA750u, 0x1E2208u, {I(0x569B70u), I(c.s32((self + 0x28u))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x2Cu), sub(c.s32((self + 0x2Cu)), 1));
        }
        break;
        case 3:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::movePrizeTreasure (func_001E2240)
template <class Env>
bool f1E2240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t self_2{};
    int16_t num{};
    int32_t t4{};
    uint8_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9u);
        c.put32((self + 0x10u), 120);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        c.call(0x306528u, 0x1E22BCu, {I(1u), I(2u), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E4200u, 0x1E22D0u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(1u), I8(1u)}); // Slot1::setLine
        c.call(0x1E3C08u, 0x1E22E0u, {I(self), I8(1u), I8(1u)}); // Slot1::setTreasure
        c.call(0x2D1610u, 0x1E22F8u, {I(0x5FEE00u), I(50), I(0), I(0)}); // cSnd::BgmEventStart
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 2:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end1;
            }
            t1 = 1u;
        }
    end1:;
        if (t1 != 0)
        {
            if (!((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x8000000u) != 0))
            {
                t2 = c.u32(0x569B70u);
                c.put32((t2 + 0x14u), c.u32((t2 + 0x14u)) | 0x8000000u);
                c.call(0x1E7908u, 0x1E235Cu, {I((self + 0x4D0u)), I(0x1001), I8(1u)}); // SlotId::setMess
                c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
            }
            else
            {
                c.put32((self + 0xCu), 4);
            }
            c.call(0x1FC3E8u, 0x1E2378u, {I(0x569B70u), I(1)}); // cCoreSave::addCasinoTicket
            c.call(0x1FC3D0u, 0x1E2380u, {I(0x569B70u)}); // cCoreSave::getCasinoTicketNum
            t3 = static_cast<int32_t>(c.v0());
            self_2 = (c.u32(0x3BD6E8u) + 0x1910u);
            num = static_cast<int16_t>(t3);
            {
                c.put32((self_2 + 0x100u), static_cast<int32_t>(num));
            }
            c.call(0x1E4200u, 0x1E23A8u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(0u), I8(0u)}); // Slot1::setLine
            c.call(0x1E3C08u, 0x1E23B8u, {I(self), I8(0u), I8(0u)}); // Slot1::setTreasure
        }
        break;
        case 3:;
        if ((c.u64(0x747640u) & UINT64_C(0xF00000000)) != 0)
        {
            c.put32((self + 0x10u), 30);
            c.call(0x1E7908u, 0x1E246Cu, {I((self + 0x4D0u)), I(0x1001), I8(0u)}); // SlotId::setMess
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 4:;
        c.call(0x1FC3D0u, 0x1E23F8u, {I(0x569B70u)}); // cCoreSave::getCasinoTicketNum
        t4 = static_cast<int32_t>(c.v0());
        if (t4 >= 9)
        {
            {
                if (c.s32((self + 0x10u)) != 0)
                {
                    c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                    t5 = 0u;
                    goto end3;
                }
                t5 = 1u;
            }
        end3:;
            if (t5 != 0)
            {
                c.call(0x1E7908u, 0x1E246Cu, {I((self + 0x4D0u)), I(0x1003), I8(1u)}); // SlotId::setMess
                c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
            }
        }
        else
        {
            c.put32((self + 0xCu), 6);
        }
        break;
        case 5:;
        if ((c.u64(0x747640u) & UINT64_C(0xF00000000)) != 0)
        {
            c.call(0x1E7908u, 0x1E246Cu, {I((self + 0x4D0u)), I(0x1003), I8(0u)}); // SlotId::setMess
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 6:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::movePrizeBar (Slot1_payoutLine2)
template <class Env>
bool f1E24A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9u);
        c.call(0x306528u, 0x1E2520u, {I(1u), I(2u), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E4200u, 0x1E2534u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(1u), I8(1u)}); // Slot1::setLine
        c.call(0x1E3A98u, 0x1E2544u, {I(self), I8(1u), I8(1u)}); // Slot1::setBar
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end1;
            }
            t1 = 1u;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x2D1610u, 0x1E2594u, {I(0x5FEE00u), I(51), I(0), I(0)}); // cSnd::BgmEventStart
            c.put32((self + 0x28u), 100);
            c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3D0u)), 100)));
            {
                c.putQuad(o0, vf0);
            }
            c.call(0x1E8E48u, 0x1E25C8u, {I((self + 0x58u)), I(o0)}); // SlotReelBase::getPos
            c.call(0x2CB968u, 0x1E25E4u, {I(0x5FEE00u), I(2u), I16(2), I(o0), I(0u), I(0)}); // cSnd::SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x4C8u), t2);
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 2:;
        t4 = c.s32((self + 0x2Cu)) == 0;
        if (t4 == 0)
        {
            c.call(0x1FA8E0u, 0x1E2610u, {I(0x569B70u)}); // cCoreSave::isGoldMax
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if (((t4 != 0) || ((c.u64(0x747650u) & UINT64_C(0xF00000000)) != 0)))
        {
            c.call(0x2CBBA0u, 0x1E2644u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x4C8u))))}); // cSnd::SeStop
            c.call(0x1FA750u, 0x1E2660u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I8(0u)}); // cCoreSave::addGold
            c.call(0x1E4200u, 0x1E2674u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(0u), I8(0u)}); // Slot1::setLine
            c.call(0x1E3A98u, 0x1E2684u, {I(self), I8(0u), I8(0u)}); // Slot1::setBar
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        else
        {
            c.call(0x1FA750u, 0x1E26A0u, {I(0x569B70u), I(c.s32((self + 0x28u))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x2Cu), sub(c.s32((self + 0x2Cu)), 1));
        }
        break;
        case 3:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::movePrizeBelze (Slot1_payoutLine3)
template <class Env>
bool f1E26D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9u);
        c.call(0x1E4200u, 0x1E2748u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(1u), I8(1u)}); // Slot1::setLine
        c.call(0x1E3D78u, 0x1E2758u, {I(self), I8(1u), I8(1u)}); // Slot1::setPrize
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end1;
            }
            t1 = 1u;
        }
    end1:;
        if (t1 != 0)
        {
            c.put32((self + 0x28u), 10);
            c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3D4u)), 10)));
            {
                c.putQuad(o0, vf0);
            }
            c.call(0x1E8E48u, 0x1E27C0u, {I((self + 0x58u)), I(o0)}); // SlotReelBase::getPos
            c.call(0x2CB968u, 0x1E27E0u, {I(0x5FEE00u), I(2u), I16(2), I(o0), I(0u), I(0)}); // cSnd::SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x4C8u), t2);
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 2:;
        t4 = c.s32((self + 0x2Cu)) == 0;
        if (t4 == 0)
        {
            c.call(0x1FA8E0u, 0x1E280Cu, {I(0x569B70u)}); // cCoreSave::isGoldMax
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if (((t4 != 0) || ((c.u64(0x747650u) & UINT64_C(0xF00000000)) != 0)))
        {
            c.call(0x2CBBA0u, 0x1E2840u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x4C8u))))}); // cSnd::SeStop
            c.call(0x1FA750u, 0x1E285Cu, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I8(0u)}); // cCoreSave::addGold
            c.call(0x1E4200u, 0x1E2870u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(0u), I8(0u)}); // Slot1::setLine
            c.call(0x1E3D78u, 0x1E2880u, {I(self), I8(0u), I8(0u)}); // Slot1::setPrize
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        else
        {
            c.call(0x1FA750u, 0x1E289Cu, {I(0x569B70u), I(c.s32((self + 0x28u))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x2Cu), sub(c.s32((self + 0x2Cu)), 1));
        }
        break;
        case 3:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::movePrizeShannon (Slot1_payoutLine4)
template <class Env>
bool f1E28D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9u);
        c.call(0x1E4200u, 0x1E2940u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(1u), I8(1u)}); // Slot1::setLine
        c.call(0x1E3D78u, 0x1E2950u, {I(self), I8(1u), I8(1u)}); // Slot1::setPrize
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end1;
            }
            t1 = 1u;
        }
    end1:;
        if (t1 != 0)
        {
            c.put32((self + 0x28u), 10);
            c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3D8u)), 10)));
            {
                c.putQuad(o0, vf0);
            }
            c.call(0x1E8E48u, 0x1E29B8u, {I((self + 0x58u)), I(o0)}); // SlotReelBase::getPos
            c.call(0x2CB968u, 0x1E29D8u, {I(0x5FEE00u), I(2u), I16(2), I(o0), I(0u), I(0)}); // cSnd::SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x4C8u), t2);
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 2:;
        t4 = c.s32((self + 0x2Cu)) == 0;
        if (t4 == 0)
        {
            c.call(0x1FA8E0u, 0x1E2A04u, {I(0x569B70u)}); // cCoreSave::isGoldMax
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if (((t4 != 0) || ((c.u64(0x747650u) & UINT64_C(0xF00000000)) != 0)))
        {
            c.call(0x2CBBA0u, 0x1E2A38u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x4C8u))))}); // cSnd::SeStop
            c.call(0x1FA750u, 0x1E2A54u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I8(0u)}); // cCoreSave::addGold
            c.call(0x1E4200u, 0x1E2A68u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(0u), I8(0u)}); // Slot1::setLine
            c.call(0x1E3D78u, 0x1E2A78u, {I(self), I8(0u), I8(0u)}); // Slot1::setPrize
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        else
        {
            c.call(0x1FA750u, 0x1E2A94u, {I(0x569B70u), I(c.s32((self + 0x28u))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x2Cu), sub(c.s32((self + 0x2Cu)), 1));
        }
        break;
        case 3:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::movePrizeElvis (Slot1_payoutLine5)
template <class Env>
bool f1E2AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9u);
        c.call(0x1E4200u, 0x1E2B38u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(1u), I8(1u)}); // Slot1::setLine
        c.call(0x1E3D78u, 0x1E2B48u, {I(self), I8(1u), I8(1u)}); // Slot1::setPrize
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end1;
            }
            t1 = 1u;
        }
    end1:;
        if (t1 != 0)
        {
            c.put32((self + 0x28u), 10);
            c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3DCu)), 10)));
            {
                c.putQuad(o0, vf0);
            }
            c.call(0x1E8E48u, 0x1E2BB0u, {I((self + 0x58u)), I(o0)}); // SlotReelBase::getPos
            c.call(0x2CB968u, 0x1E2BD0u, {I(0x5FEE00u), I(2u), I16(2), I(o0), I(0u), I(0)}); // cSnd::SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x4C8u), t2);
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 2:;
        t4 = c.s32((self + 0x2Cu)) == 0;
        if (t4 == 0)
        {
            c.call(0x1FA8E0u, 0x1E2BFCu, {I(0x569B70u)}); // cCoreSave::isGoldMax
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if (((t4 != 0) || ((c.u64(0x747650u) & UINT64_C(0xF00000000)) != 0)))
        {
            c.call(0x2CBBA0u, 0x1E2C30u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x4C8u))))}); // cSnd::SeStop
            c.call(0x1FA750u, 0x1E2C4Cu, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I8(0u)}); // cCoreSave::addGold
            c.call(0x1E4200u, 0x1E2C60u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(0u), I8(0u)}); // Slot1::setLine
            c.call(0x1E3D78u, 0x1E2C70u, {I(self), I8(0u), I8(0u)}); // Slot1::setPrize
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        else
        {
            c.call(0x1FA750u, 0x1E2C8Cu, {I(0x569B70u), I(c.s32((self + 0x28u))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x2Cu), sub(c.s32((self + 0x2Cu)), 1));
        }
        break;
        case 3:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::movePrizeZako (Slot1_payoutLine6)
template <class Env>
bool f1E2CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9u);
        c.call(0x1E4200u, 0x1E2D30u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(1u), I8(1u)}); // Slot1::setLine
        c.call(0x1E3D78u, 0x1E2D40u, {I(self), I8(1u), I8(1u)}); // Slot1::setPrize
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end1;
            }
            t1 = 1u;
        }
    end1:;
        if (t1 != 0)
        {
            c.put32((self + 0x28u), 10);
            c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x3E0u)), 10)));
            {
                c.putQuad(o0, vf0);
            }
            c.call(0x1E8E48u, 0x1E2DA8u, {I((self + 0x58u)), I(o0)}); // SlotReelBase::getPos
            c.call(0x2CB968u, 0x1E2DC8u, {I(0x5FEE00u), I(2u), I16(2), I(o0), I(0u), I(0)}); // cSnd::SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x4C8u), t2);
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 2:;
        t4 = c.s32((self + 0x2Cu)) == 0;
        if (t4 == 0)
        {
            c.call(0x1FA8E0u, 0x1E2DF4u, {I(0x569B70u)}); // cCoreSave::isGoldMax
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if (((t4 != 0) || ((c.u64(0x747650u) & UINT64_C(0xF00000000)) != 0)))
        {
            c.call(0x2CBBA0u, 0x1E2E28u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x4C8u))))}); // cSnd::SeStop
            c.call(0x1FA750u, 0x1E2E44u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I8(0u)}); // cCoreSave::addGold
            c.call(0x1E4200u, 0x1E2E58u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(0u), I8(0u)}); // Slot1::setLine
            c.call(0x1E3D78u, 0x1E2E68u, {I(self), I8(0u), I8(0u)}); // Slot1::setPrize
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        else
        {
            c.call(0x1FA750u, 0x1E2E84u, {I(0x569B70u), I(c.s32((self + 0x28u))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x2Cu), sub(c.s32((self + 0x2Cu)), 1));
        }
        break;
        case 3:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::movePrizeChance (func_001E2EB8)
template <class Env>
bool f1E2EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put16((self + 0x4C2u), 0xAu);
        flag = c.u32((self + 0x54u));
        {
            t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 8) & INT64_C(1)) != 0);
        }
        if (!(t1 != 0))
        {
            c.call(0x1E4520u, 0x1E2F28u, {I(self), I8(1u)}); // Slot1::setZfiver
            flag_2 = (self + 0x54u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 8))));
            }
        }
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        c.call(0x1E4200u, 0x1E2F4Cu, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(1u), I8(1u)}); // Slot1::setLine
        c.call(0x1E4438u, 0x1E2F5Cu, {I(self), I16(0u), I8(1u)}); // Slot1::setChance
        c.put32((self + 0x10u), 120);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 2:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t2 = 0u;
                goto end3;
            }
            t2 = 1u;
        }
    end3:;
        if (t2 != 0)
        {
            c.call(0x1E4200u, 0x1E2FA4u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(0u), I8(0u)}); // Slot1::setLine
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 3:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::movePrizeChanceEnd (Slot1_introStage)
template <class Env>
bool f1E2FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x490u), 9u);
        c.put16((self + 0x4C2u), 0u);
        flag = (self + 0x54u);
        {
            c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 8)))));
        }
        c.call(0x1E4520u, 0x1E3044u, {I(self), I8(0u)}); // Slot1::setZfiver
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        c.call(0x1E4200u, 0x1E3060u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(1u), I8(1u)}); // Slot1::setLine
        c.call(0x1E3E40u, 0x1E3074u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(1u), I8(1u)}); // Slot1::setWindow
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 2:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end2;
            }
            t1 = 1u;
        }
    end2:;
        if (t1 != 0)
        {
            c.call(0x1E3928u, 0x1E30B8u, {I(self), I8(0u), I8(0u)}); // Slot1::set777
            c.call(0x1E3A98u, 0x1E30C8u, {I(self), I8(0u), I8(0u)}); // Slot1::setBar
            c.call(0x1E3C08u, 0x1E30D8u, {I(self), I8(0u), I8(0u)}); // Slot1::setTreasure
            c.call(0x1E4200u, 0x1E30ECu, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(0u), I8(0u)}); // Slot1::setLine
            c.call(0x1E3E40u, 0x1E3100u, {I(self), I16(static_cast<uint16_t>(c.s32((self + 0x494u)))), I8(0u), I8(0u)}); // Slot1::setWindow
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 3:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::movePrizeNone (Slot2Part_stepWait)
template <class Env>
bool f1E3128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        if (static_cast<int32_t>(c.u16((self + 0x4C2u))) != 0)
        {
            c.put16((self + 0x4C2u), static_cast<uint16_t>(c.u16((self + 0x4C2u)) - 1));
            if (static_cast<int32_t>(c.u16((self + 0x4C2u))) == 0)
            {
                flag = (self + 0x54u);
                {
                    c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 8)))));
                }
                c.call(0x1E4520u, 0x1E3188u, {I(self), I8(0u)}); // Slot1::setZfiver
            }
        }
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::moveEnd (Slot1_endGameStep)
template <class Env>
bool f1E31B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.call(0x143A90u, 0x1E31ECu, {I((c.u32(0x3BD6E8u) + 0x1AE0u))}); // cCockPrintData::resetGold
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        flag = (self + 0x54u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::SetSlotLayer (Slot1_SetSlotLayer)
template <class Env>
bool f1E3218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 35)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x400u), c.s32((layer + static_cast<uint32_t>(i) * 4u)));
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// Slot1::setDisp (Scroll_showLayerBySelector)
template <class Env>
bool f1E3240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isPlay{};
    self = static_cast<uint32_t>(c.arg(0));
    isPlay = static_cast<int32_t>(c.arg(1));
    c.call(0x1E3298u, 0x1E325Cu, {I(self)}); // Slot1::clearDisp
    if (isPlay != 0)
    {
        c.call(0x2DB2B0u, 0x1E3270u, {I(static_cast<uint32_t>(c.s32((self + 0x400u)))), I8(1u)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E3280u, {I(static_cast<uint32_t>(c.s32((self + 0x404u)))), I8(1u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// Slot1::clearDisp (Slot1_hideBankLayerIds)
template <class Env>
bool f1E3298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 35)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2DB2B0u, 0x1E32C8u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x400u)))), I8(0u)}); // displayScrollLayer
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// Slot1::setCamera (func_001E32E8)
template <class Env>
bool f1E32E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t target{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    target = static_cast<uint32_t>(c.arg(2));
    c.call(0x138EB8u, 0x1E3320u, {I(0x463050u), I8(0u)}); // cCamManager::setSubScrCamera
    c.put32((self + 0x498u), 0x463CE0u);
    self_2 = (c.u32((self + 0x498u)) + 0x210u);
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
    self_3 = (c.u32((self + 0x498u)) + 0x200u);
    o_2 = target;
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

// Slot1::resetCamera (func_001E3388)
template <class Env>
bool f1E3388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138D40u, 0x1E33A0u, {I(0x463050u), I8(0u)}); // cCamManager::setPlCamera
done:
    return c.leave();
}

// Slot1::moveTestMenu (func_001E33B0)
template <class Env>
bool f1E33B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // names
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    int32_t h{};
    uint32_t flag_4{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u64(0x747650u) & UINT64_C(0x1100001000000)) != 0)
    {
        c.put16((self + 0xB50u), static_cast<int16_t>(c.s16((self + 0xB50u)) - 1));
        if (static_cast<int32_t>(c.s16((self + 0xB50u))) < 0)
        {
            c.put16((self + 0xB50u), 1);
        }
    }
    else
    {
        if ((c.u64(0x747650u) & UINT64_C(0x2200002000000)) != 0)
        {
            c.put16((self + 0xB50u), static_cast<int16_t>(c.s16((self + 0xB50u)) + 1));
            if (static_cast<int32_t>(c.s16((self + 0xB50u))) >= 2)
            {
                c.put16((self + 0xB50u), 0);
            }
        }
    }
    switch (static_cast<int32_t>(c.s16((self + 0xB50u))))
    {
        case 0:;
        if ((c.u64(0x747650u) & UINT64_C(0xCC0000C000000)) != 0)
        {
            flag = c.u32((self + 0x54u));
            {
                t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 4) & INT64_C(1)) != 0);
            }
            if (t1 != 0)
            {
                flag_2 = (self + 0x54u);
                {
                    c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 4)))));
                }
            }
            else
            {
                flag_3 = (self + 0x54u);
                {
                    c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 4))));
                }
            }
        }
        break;
        case 1:;
        if ((c.u64(0x747650u) & UINT64_C(0x4400008000000)) != 0)
        {
            c.put16((self + 0xB52u), static_cast<int16_t>(c.s16((self + 0xB52u)) - 1));
            if (static_cast<int32_t>(c.s16((self + 0xB52u))) < 0)
            {
                c.put16((self + 0xB52u), 7);
            }
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x8800004000000)) != 0)
            {
                c.put16((self + 0xB52u), static_cast<int16_t>(c.s16((self + 0xB52u)) + 1));
                if (static_cast<int32_t>(c.s16((self + 0xB52u))) >= 8)
                {
                    c.put16((self + 0xB52u), 0);
                }
            }
        }
        break;
    }
    h = 16;
    c.put32(o0, 0x42B7F0u);
    c.put32((o0 + 0x4u), 0x42B7F8u);
    c.put32((o0 + 0x8u), 0x42B800u);
    c.put32((o0 + 0xCu), 0x42B810u);
    c.put32((o0 + 0x10u), 0x42B818u);
    c.put32((o0 + 0x14u), 0x42B820u);
    c.put32((o0 + 0x18u), 0x42B828u);
    c.put32((o0 + 0x1Cu), 0x42B830u);
    flag_4 = c.u32((self + 0x54u));
    {
        t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 4) & INT64_C(1)) != 0);
    }
    c.call(0x2E0D60u, 0x1E35BCu, {I(8), I(16), I(32), I(32), I(0), I(0), I(0x42B860u), I(((t2 != 0) ? 0x42B870u : 0x42B7F0u))}); // printf
    c.call(0x2E0D60u, 0x1E35F0u, {I(8), I(16), I(32), I(48), I(0), I(0), I(0x42B878u), I(c.u32((o0 + static_cast<uint32_t>(c.s16((self + 0xB52u))) * 4u)))}); // printf
    c.call(0x2E0D60u, 0x1E3620u, {I(8), I(16), I(21), I((add((mul(static_cast<int32_t>(c.s16((self + 0xB50u))), h)), 32))), I(0), I(0), I(0x42B888u)}); // printf
done:
    return c.leave();
}

// Slot1::dispBet (Slot1_showLayersForMode)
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
        c.call(0x2DB2B0u, 0x1E3688u, {I(static_cast<uint32_t>(c.s32((self + 0x434u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3694u, {I(static_cast<uint32_t>(c.s32((self + 0x438u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36ECu, {I(static_cast<uint32_t>(c.s32((self + 0x43Cu)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36F8u, {I(static_cast<uint32_t>(c.s32((self + 0x440u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3704u, {I(static_cast<uint32_t>(c.s32((self + 0x444u)))), I8(0u)}); // displayScrollLayer
        break;
        case 1:;
        c.call(0x2DB2B0u, 0x1E36ACu, {I(static_cast<uint32_t>(c.s32((self + 0x434u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36B8u, {I(static_cast<uint32_t>(c.s32((self + 0x438u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36ECu, {I(static_cast<uint32_t>(c.s32((self + 0x43Cu)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36F8u, {I(static_cast<uint32_t>(c.s32((self + 0x440u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3704u, {I(static_cast<uint32_t>(c.s32((self + 0x444u)))), I8(0u)}); // displayScrollLayer
        break;
        case 2:;
        c.call(0x2DB2B0u, 0x1E36D0u, {I(static_cast<uint32_t>(c.s32((self + 0x434u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36DCu, {I(static_cast<uint32_t>(c.s32((self + 0x438u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36ECu, {I(static_cast<uint32_t>(c.s32((self + 0x43Cu)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E36F8u, {I(static_cast<uint32_t>(c.s32((self + 0x440u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3704u, {I(static_cast<uint32_t>(c.s32((self + 0x444u)))), I8(0u)}); // displayScrollLayer
        break;
        case 3:;
        c.call(0x2DB2B0u, 0x1E3714u, {I(static_cast<uint32_t>(c.s32((self + 0x434u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3720u, {I(static_cast<uint32_t>(c.s32((self + 0x438u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E372Cu, {I(static_cast<uint32_t>(c.s32((self + 0x43Cu)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3738u, {I(static_cast<uint32_t>(c.s32((self + 0x440u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3744u, {I(static_cast<uint32_t>(c.s32((self + 0x444u)))), I8(1u)}); // displayScrollLayer
        break;
    }
done:
    return c.leave();
}

// Slot1::setButton (Slot1_setMark)
template <class Env>
bool f1E3758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    isBlink = static_cast<uint8_t>(c.arg(3));
    switch (static_cast<int32_t>(no))
    {
        case 0:;
        c.put16((self + 0x49Cu), 0u);
        if (isBlink != 0)
        {
            c.put16((self + 0x49Cu), 0x8000u);
        }
        if (isDisp != 0)
        {
            c.call(0x2DB2B0u, 0x1E37C0u, {I(static_cast<uint32_t>(c.s32((self + 0x448u)))), I8(1u)}); // displayScrollLayer
            c.put16((self + 0x49Cu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x49Cu))) | 0x4000));
        }
        else
        {
            c.call(0x2DB2B0u, 0x1E3808u, {I(static_cast<uint32_t>(c.s32((self + 0x448u)))), I8(0u)}); // displayScrollLayer
        }
        break;
        case 1:;
        c.put16((self + 0x49Eu), 0u);
        if (isBlink != 0)
        {
            c.put16((self + 0x49Eu), 0x8000u);
        }
        if (isDisp != 0)
        {
            c.call(0x2DB2B0u, 0x1E37F0u, {I(static_cast<uint32_t>(c.s32((self + 0x44Cu)))), I8(1u)}); // displayScrollLayer
            c.put16((self + 0x49Eu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x49Eu))) | 0x4000));
        }
        else
        {
            c.call(0x2DB2B0u, 0x1E3808u, {I(static_cast<uint32_t>(c.s32((self + 0x44Cu)))), I8(0u)}); // displayScrollLayer
        }
        break;
        case 2:;
        c.put16((self + 0x4A0u), 0u);
        if (isBlink != 0)
        {
            c.put16((self + 0x4A0u), 0x8000u);
        }
        if (isDisp != 0)
        {
            c.call(0x2DB2B0u, 0x1E3830u, {I(static_cast<uint32_t>(c.s32((self + 0x450u)))), I8(1u)}); // displayScrollLayer
            c.put16((self + 0x4A0u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x4A0u))) | 0x4000));
        }
        else
        {
            c.call(0x2DB2B0u, 0x1E3848u, {I(static_cast<uint32_t>(c.s32((self + 0x450u)))), I8(0u)}); // displayScrollLayer
        }
        break;
    }
done:
    return c.leave();
}

// Slot1::moveButton (Slot1_blinkMarkTick)
template <class Env>
bool f1E3858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint16_t blink{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((static_cast<int32_t>(c.u16(((self + static_cast<uint32_t>(i) * 2u) + 0x49Cu))) & 0x8000) != 0)
            {
                t1 = (self + static_cast<uint32_t>(i) * 2u);
                c.put16((t1 + 0x49Cu), static_cast<uint16_t>(c.u16((t1 + 0x49Cu)) + 1));
                if ((static_cast<int32_t>(c.u16(((self + static_cast<uint32_t>(i) * 2u) + 0x49Cu))) & 0x3FFF) > 10)
                {
                    blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16(((self + static_cast<uint32_t>(i) * 2u) + 0x49Cu)))) & 0x4000));
                    blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
                    c.put16(((self + static_cast<uint32_t>(i) * 2u) + 0x49Cu), blink);
                    if ((static_cast<int32_t>(c.u16(((self + static_cast<uint32_t>(i) * 2u) + 0x49Cu))) & 0x4000) != 0)
                    {
                        c.call(0x2DB2B0u, 0x1E38E0u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((0x3BE130u + static_cast<uint32_t>(i) * 4u))) * 4u) + 0x400u)))), I8(1u)}); // displayScrollLayer
                    }
                    else
                    {
                        c.call(0x2DB2B0u, 0x1E3900u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((0x3BE130u + static_cast<uint32_t>(i) * 4u))) * 4u) + 0x400u)))), I8(0u)}); // displayScrollLayer
                    }
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// Slot1::set777 (Slot1_setMarkLayersAt464)
template <class Env>
bool f1E3928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    isBlink = static_cast<uint8_t>(c.arg(2));
    c.put16((self + 0x4A2u), 0u);
    if (isBlink != 0)
    {
        c.put16((self + 0x4A2u), 0x8000u);
    }
    if (isDisp != 0)
    {
        c.put16((self + 0x4A2u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x4A2u))) | 0x4000));
        c.call(0x2DB2B0u, 0x1E3964u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3970u, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E397Cu, {I(static_cast<uint32_t>(c.s32((self + 0x464u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3988u, {I(static_cast<uint32_t>(c.s32((self + 0x468u)))), I8(1u)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E399Cu, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E39A8u, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E39B4u, {I(static_cast<uint32_t>(c.s32((self + 0x464u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E39C0u, {I(static_cast<uint32_t>(c.s32((self + 0x468u)))), I8(0u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// Slot1::move777 (Slot1_blinkMarksAt4A2)
template <class Env>
bool f1E39D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t blink{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x4A2u))) & 0x8000) != 0)
    {
        c.put16((self + 0x4A2u), static_cast<uint16_t>(c.u16((self + 0x4A2u)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x4A2u))) & 0x3FFF) >= 8)
        {
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x4A2u)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x4A2u), blink);
            if ((static_cast<int32_t>(c.u16((self + 0x4A2u))) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E3A28u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A34u, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A40u, {I(static_cast<uint32_t>(c.s32((self + 0x464u)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A4Cu, {I(static_cast<uint32_t>(c.s32((self + 0x468u)))), I8(0u)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E3A60u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A6Cu, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A78u, {I(static_cast<uint32_t>(c.s32((self + 0x464u)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3A84u, {I(static_cast<uint32_t>(c.s32((self + 0x468u)))), I8(1u)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// Slot1::setBar (Slot1_setMarkLayersAt46C)
template <class Env>
bool f1E3A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    isBlink = static_cast<uint8_t>(c.arg(2));
    c.put16((self + 0x4A4u), 0u);
    if (isBlink != 0)
    {
        c.put16((self + 0x4A4u), 0x8000u);
    }
    if (isDisp != 0)
    {
        c.put16((self + 0x4A4u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x4A4u))) | 0x4000));
        c.call(0x2DB2B0u, 0x1E3AD4u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3AE0u, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3AECu, {I(static_cast<uint32_t>(c.s32((self + 0x46Cu)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3AF8u, {I(static_cast<uint32_t>(c.s32((self + 0x470u)))), I8(1u)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E3B0Cu, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3B18u, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3B24u, {I(static_cast<uint32_t>(c.s32((self + 0x46Cu)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3B30u, {I(static_cast<uint32_t>(c.s32((self + 0x470u)))), I8(0u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// Slot1::moveBar (Slot1_blinkMarks)
template <class Env>
bool f1E3B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t blink{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x4A4u))) & 0x8000) != 0)
    {
        c.put16((self + 0x4A4u), static_cast<uint16_t>(c.u16((self + 0x4A4u)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x4A4u))) & 0x3FFF) >= 8)
        {
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x4A4u)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x4A4u), blink);
            if ((static_cast<int32_t>(c.u16((self + 0x4A4u))) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E3B98u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BA4u, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BB0u, {I(static_cast<uint32_t>(c.s32((self + 0x46Cu)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BBCu, {I(static_cast<uint32_t>(c.s32((self + 0x470u)))), I8(0u)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E3BD0u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BDCu, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BE8u, {I(static_cast<uint32_t>(c.s32((self + 0x46Cu)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3BF4u, {I(static_cast<uint32_t>(c.s32((self + 0x470u)))), I8(1u)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// Slot1::setTreasure (Slot1_setMarkLayers)
template <class Env>
bool f1E3C08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    isBlink = static_cast<uint8_t>(c.arg(2));
    c.put16((self + 0x4A6u), 0u);
    if (isBlink != 0)
    {
        c.put16((self + 0x4A6u), 0x8000u);
    }
    if (isDisp != 0)
    {
        c.put16((self + 0x4A6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x4A6u))) | 0x4000));
        c.call(0x2DB2B0u, 0x1E3C44u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3C50u, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3C5Cu, {I(static_cast<uint32_t>(c.s32((self + 0x474u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3C68u, {I(static_cast<uint32_t>(c.s32((self + 0x478u)))), I8(1u)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E3C7Cu, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3C88u, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3C94u, {I(static_cast<uint32_t>(c.s32((self + 0x474u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E3CA0u, {I(static_cast<uint32_t>(c.s32((self + 0x478u)))), I8(0u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// Slot1::moveTreasure (Slot1_blinkMarksAt4A6)
template <class Env>
bool f1E3CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t blink{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x4A6u))) & 0x8000) != 0)
    {
        c.put16((self + 0x4A6u), static_cast<uint16_t>(c.u16((self + 0x4A6u)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x4A6u))) & 0x3FFF) >= 8)
        {
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x4A6u)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x4A6u), blink);
            if ((static_cast<int32_t>(c.u16((self + 0x4A6u))) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E3D08u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D14u, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D20u, {I(static_cast<uint32_t>(c.s32((self + 0x474u)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D2Cu, {I(static_cast<uint32_t>(c.s32((self + 0x478u)))), I8(0u)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E3D40u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D4Cu, {I(static_cast<uint32_t>(c.s32((self + 0x47Cu)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D58u, {I(static_cast<uint32_t>(c.s32((self + 0x474u)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E3D64u, {I(static_cast<uint32_t>(c.s32((self + 0x478u)))), I8(1u)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// Slot1::setPrize (func_001E3D78)
template <class Env>
bool f1E3D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    isBlink = static_cast<uint8_t>(c.arg(2));
    c.put16((self + 0x4A8u), 0u);
    if (isBlink != 0)
    {
        c.put16((self + 0x4A8u), 0x8000u);
    }
    if (isDisp != 0)
    {
        c.put16((self + 0x4A8u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x4A8u))) | 0x4000));
        c.call(0x2DB2B0u, 0x1E3DB0u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(1u)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E3DC4u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(0u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// Slot1::movePrizeLight (Slot1_updateMarkAt4A8)
template <class Env>
bool f1E3DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t blink{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x4A8u))) & 0x8000) != 0)
    {
        c.put16((self + 0x4A8u), static_cast<uint16_t>(c.u16((self + 0x4A8u)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x4A8u))) & 0x3FFF) >= 8)
        {
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x4A8u)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x4A8u), blink);
            if ((static_cast<int32_t>(c.u16((self + 0x4A8u))) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E3E20u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(1u)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E3E34u, {I(static_cast<uint32_t>(c.s32((self + 0x430u)))), I8(0u)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// Slot1::setWindow (func_001E3E40)
template <class Env>
bool f1E3E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // windows
    uint32_t self{};
    uint16_t line{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    isBlink = static_cast<uint8_t>(c.arg(3));
    c.put32(o0, 2);
    c.put32((o0 + 0x4u), 3);
    c.put32((o0 + 0x8u), 4);
    c.put32((o0 + 0xCu), 5);
    c.put32((o0 + 0x10u), 6);
    c.put32((o0 + 0x14u), 7);
    c.put32((o0 + 0x18u), 8);
    c.put32((o0 + 0x1Cu), 9);
    c.put32((o0 + 0x20u), 10);
    c.put32((o0 + 0x24u), 2);
    c.put32((o0 + 0x28u), 6);
    c.put32((o0 + 0x2Cu), 10);
    c.put32((o0 + 0x30u), 8);
    c.put32((o0 + 0x34u), 6);
    c.put32((o0 + 0x38u), 4);
    if (static_cast<int32_t>(line) < 5)
    {
        c.put16((self + 0x4AAu), static_cast<uint16_t>((shl(static_cast<int32_t>(line), 11))));
        if (isBlink != 0)
        {
            c.put16((self + 0x4AAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x4AAu))) | 0x8000));
        }
        if (isDisp != 0)
        {
            c.put16((self + 0x4AAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x4AAu))) | 0x4000));
            c.call(0x2DB2B0u, 0x1E3F34u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + line * 12u))) * 4u) + 0x400u)))), I8(1u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E3F54u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32(((o0 + line * 12u) + 0x4u))) * 4u) + 0x400u)))), I8(1u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E3F74u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32(((o0 + line * 12u) + 0x8u))) * 4u) + 0x400u)))), I8(1u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E3F80u, {I(static_cast<uint32_t>(c.s32((self + 0x42Cu)))), I8(1u)}); // displayScrollLayer
        }
        else
        {
            c.call(0x2DB2B0u, 0x1E3FACu, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + line * 12u))) * 4u) + 0x400u)))), I8(0u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E3FCCu, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32(((o0 + line * 12u) + 0x4u))) * 4u) + 0x400u)))), I8(0u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E3FECu, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32(((o0 + line * 12u) + 0x8u))) * 4u) + 0x400u)))), I8(0u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E3FF8u, {I(static_cast<uint32_t>(c.s32((self + 0x42Cu)))), I8(0u)}); // displayScrollLayer
        }
    }
done:
    return c.leave();
}

// Slot1::moveWindow (func_001E4010)
template <class Env>
bool f1E4010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // windows
    uint32_t self{};
    uint16_t blink{};
    uint16_t line{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x4AAu))) & 0x8000) != 0)
    {
        c.put16((self + 0x4AAu), static_cast<uint16_t>(c.u16((self + 0x4AAu)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x4AAu))) & 1023) > 20)
        {
            c.put32(o0, 2);
            c.put32((o0 + 0x4u), 3);
            c.put32((o0 + 0x8u), 4);
            c.put32((o0 + 0xCu), 5);
            c.put32((o0 + 0x10u), 6);
            c.put32((o0 + 0x14u), 7);
            c.put32((o0 + 0x18u), 8);
            c.put32((o0 + 0x1Cu), 9);
            c.put32((o0 + 0x20u), 10);
            c.put32((o0 + 0x24u), 2);
            c.put32((o0 + 0x28u), 6);
            c.put32((o0 + 0x2Cu), 10);
            c.put32((o0 + 0x30u), 8);
            c.put32((o0 + 0x34u), 6);
            c.put32((o0 + 0x38u), 4);
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x4AAu)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | (static_cast<int32_t>(c.u16((self + 0x4AAu))) & 0x3800));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x4AAu), blink);
            line = static_cast<uint16_t>(((static_cast<int32_t>(c.u16((self + 0x4AAu))) >> 11) & 7));
            if ((static_cast<int32_t>(c.u16((self + 0x4AAu))) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E411Cu, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + line * 12u))) * 4u) + 0x400u)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E413Cu, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32(((o0 + line * 12u) + 0x4u))) * 4u) + 0x400u)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E415Cu, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32(((o0 + line * 12u) + 0x8u))) * 4u) + 0x400u)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E4168u, {I(static_cast<uint32_t>(c.s32((self + 0x42Cu)))), I8(1u)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E4198u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + line * 12u))) * 4u) + 0x400u)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E41B8u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32(((o0 + line * 12u) + 0x4u))) * 4u) + 0x400u)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E41D8u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32(((o0 + line * 12u) + 0x8u))) * 4u) + 0x400u)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E41E4u, {I(static_cast<uint32_t>(c.s32((self + 0x42Cu)))), I8(0u)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// Slot1::setLine (Slot1_selectMark)
template <class Env>
bool f1E4200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // layers
    uint32_t self{};
    uint16_t line{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    isBlink = static_cast<uint8_t>(c.arg(3));
    c.put32(o0, 14);
    c.put32((o0 + 0x4u), 13);
    c.put32((o0 + 0x8u), 15);
    c.put32((o0 + 0xCu), 16);
    c.put32((o0 + 0x10u), 17);
    if (static_cast<int32_t>(line) < 5)
    {
        c.put16((self + 0x4ACu), static_cast<uint16_t>((shl(static_cast<int32_t>(line), 11))));
        if (isBlink != 0)
        {
            c.put16((self + 0x4ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x4ACu))) | 0x8000));
        }
        if (isDisp != 0)
        {
            c.put16((self + 0x4ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x4ACu))) | 0x4000));
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 5)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2DB2B0u, 0x1E42A8u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + static_cast<uint32_t>(i) * 4u))) * 4u) + 0x400u)))), I8(static_cast<uint8_t>(i == static_cast<int32_t>(line)))}); // displayScrollLayer
                }
                i = add(i, 1);
            }
        }
        else
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 5)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2DB2B0u, 0x1E42E4u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + static_cast<uint32_t>(i_2) * 4u))) * 4u) + 0x400u)))), I8(0u)}); // displayScrollLayer
                }
                i_2 = add(i_2, 1);
            }
        }
    }
done:
    return c.leave();
}

// Slot1::moveLine (Slot1_stepMarkSelector)
template <class Env>
bool f1E4308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // layers
    uint32_t self{};
    uint16_t blink{};
    uint16_t line{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x4ACu))) & 0x8000) != 0)
    {
        c.put16((self + 0x4ACu), static_cast<uint16_t>(c.u16((self + 0x4ACu)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x4ACu))) & 1023) >= 8)
        {
            c.put32(o0, 14);
            c.put32((o0 + 0x4u), 13);
            c.put32((o0 + 0x8u), 15);
            c.put32((o0 + 0xCu), 16);
            c.put32((o0 + 0x10u), 17);
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x4ACu)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | (static_cast<int32_t>(c.u16((self + 0x4ACu))) & 0x3800));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x4ACu), blink);
            line = static_cast<uint16_t>(((static_cast<int32_t>(c.u16((self + 0x4ACu))) >> 11) & 7));
            if ((static_cast<int32_t>(c.u16((self + 0x4ACu))) & 0x4000) != 0)
            {
                i = 0;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < 5)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.call(0x2DB2B0u, 0x1E43D0u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + static_cast<uint32_t>(i) * 4u))) * 4u) + 0x400u)))), I8(static_cast<uint8_t>(i == static_cast<int32_t>(line)))}); // displayScrollLayer
                    }
                    i = add(i, 1);
                }
            }
            else
            {
                i_2 = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i_2 < 5)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.call(0x2DB2B0u, 0x1E4414u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + static_cast<uint32_t>(i_2) * 4u))) * 4u) + 0x400u)))), I8(0u)}); // displayScrollLayer
                    }
                    i_2 = add(i_2, 1);
                }
            }
        }
    }
done:
    return c.leave();
}

// Slot1::setChance (MarkObj_setMarkFlag)
template <class Env>
bool f1E4438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(no) < 3)
    {
        if (isDisp != 0)
        {
            c.put16((self + 0x4C0u), static_cast<uint16_t>(((shl(static_cast<int32_t>(no), 11)) | 0x8000)));
        }
        else
        {
            c.put16((self + 0x4C0u), 0u);
            switch (static_cast<int32_t>(no))
            {
                case 0:;
                c.call(0x2DB2B0u, 0x1E4488u, {I(static_cast<uint32_t>(c.s32((self + 0x480u)))), I8(0u)}); // displayScrollLayer
                break;
                case 1:;
                c.call(0x2DB2B0u, 0x1E449Cu, {I(static_cast<uint32_t>(c.s32((self + 0x480u)))), I8(0u)}); // displayScrollLayer
                break;
            }
        }
    }
done:
    return c.leave();
}

// Slot1::moveChance (Slot1_updateMarkAt4C0)
template <class Env>
bool f1E44A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t blink{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x4C0u))) & 0x8000) != 0)
    {
        c.put16((self + 0x4C0u), static_cast<uint16_t>(c.u16((self + 0x4C0u)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x4C0u))) & 0x3FFF) >= 8)
        {
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x4C0u)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | (static_cast<int32_t>(c.u16((self + 0x4C0u))) & 2048));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x4C0u), blink);
            if ((static_cast<int32_t>(c.u16((self + 0x4C0u))) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E44FCu, {I(static_cast<uint32_t>(c.s32((self + 0x480u)))), I8(1u)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E4510u, {I(static_cast<uint32_t>(c.s32((self + 0x480u)))), I8(0u)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// Slot1::setZfiver (LayerScreen_hideLayers)
template <class Env>
bool f1E4520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    if ((((static_cast<int32_t>(type) < 2) && (c.u32((self + 0x4B0u)) != 0)) && (c.u32((self + 0x4B4u)) != 0)))
    {
        c.call(0x2DB2B0u, 0x1E4564u, {I(static_cast<uint32_t>(c.s32((self + 0x454u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E4570u, {I(static_cast<uint32_t>(c.s32((self + 0x458u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E457Cu, {I(static_cast<uint32_t>(c.s32((self + 0x45Cu)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E4588u, {I(static_cast<uint32_t>(c.s32((self + 0x460u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E4594u, {I(static_cast<uint32_t>(c.s32((self + 0x484u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E45A0u, {I(static_cast<uint32_t>(c.s32((self + 0x488u)))), I8(0u)}); // displayScrollLayer
        flag = (self + 0x54u);
        {
            c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 9)))));
        }
        switch (static_cast<int32_t>(type))
        {
            case 0:;
            break;
            case 1:;
            c.putF(c.u32((c.u32((self + 0x4B0u)) + 0xF0u)), 0.0f);
            c.putF(c.u32((c.u32((self + 0x4B4u)) + 0xF0u)), 0.0f);
            c.call(0x2DB2B0u, 0x1E45E4u, {I(static_cast<uint32_t>(c.s32((self + 0x454u)))), I8(1u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E45F0u, {I(static_cast<uint32_t>(c.s32((self + 0x484u)))), I8(1u)}); // displayScrollLayer
            flag_2 = (self + 0x54u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 9))));
            }
            break;
        }
    }
done:
    return c.leave();
}

// Slot1::moveZfiver (func_001E4610)
template <class Env>
bool f1E4610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    t2 = ((c.u32((self + 0x4B0u)) != 0) && (c.u32((self + 0x4B4u)) != 0));
    if (t2 != 0)
    {
        flag = c.u32((self + 0x54u));
        {
            t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 9) & INT64_C(1)) != 0);
        }
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        t3 = c.u32((c.u32((self + 0x4B0u)) + 0xF0u));
        c.putF(t3, fsub(c.f32(t3), 1.0f));
        t4 = c.u32((c.u32((self + 0x4B4u)) + 0xF0u));
        c.putF(t4, fsub(c.f32(t4), 1.0f));
        if (flt(c.f32(c.u32((c.u32((self + 0x4B0u)) + 0xF0u))), (-1.3e+02f)))
        {
            c.putF(c.u32((c.u32((self + 0x4B0u)) + 0xF0u)), 0.0f);
            c.putF(c.u32((c.u32((self + 0x4B4u)) + 0xF0u)), 0.0f);
        }
        if ((flt(c.f32(c.u32((c.u32((self + 0x4B0u)) + 0xF0u))), (-5e+01f)) && flt((-6e+01f), c.f32(c.u32((c.u32((self + 0x4B0u)) + 0xF0u))))))
        {
            c.call(0x2DB2B0u, 0x1E46F4u, {I(static_cast<uint32_t>(c.s32((self + 0x458u)))), I8(1u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E4700u, {I(static_cast<uint32_t>(c.s32((self + 0x488u)))), I8(1u)}); // displayScrollLayer
        }
        else
        {
            c.call(0x2DB2B0u, 0x1E4710u, {I(static_cast<uint32_t>(c.s32((self + 0x458u)))), I8(0u)}); // displayScrollLayer
            c.call(0x2DB2B0u, 0x1E471Cu, {I(static_cast<uint32_t>(c.s32((self + 0x488u)))), I8(0u)}); // displayScrollLayer
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/Slot2.cpp

// Slot2::Slot2 (Slot2)
template <class Env>
bool f1E4730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        {
            c.call(0x3A52F0u, 0x1E4760u, {I(self), I(0), I(0x54u)}); // memset
        }
    }
    c.put32((self + 0x54u), 0u);
    t1 = (self + 0x58u);
    t2 = 2;
    for (;;)
    {
        c.call(0x1E8798u, 0x1E4774u, {I(t1)}); // SlotReel2::SlotReel2
        t1 += 232u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.call(0x1E7960u, 0x1E4788u, {I((self + 0x310u))}); // SlotStick::SlotStick
    c.call(0x1E7118u, 0x1E4790u, {I((self + 0x400u))}); // SlotId::SlotId
    c.put16((self + 0x3D0u), 0xFFFFu);
    c.put16((self + 0xA80u), 0);
    c.put32((self + 0x3DCu), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// Slot2::Initialize (Slot2_Initialize)
template <class Env>
bool f1E47C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t atNo{};
    uint32_t reelL{};
    uint32_t pPattL{};
    uint32_t reelS{};
    uint32_t pPattS{};
    uint32_t reelR{};
    uint32_t pPattR{};
    uint16_t pattNum{};
    uint32_t stick{};
    self = static_cast<uint32_t>(c.arg(0));
    atNo = static_cast<uint16_t>(c.arg(1));
    reelL = static_cast<uint32_t>(c.arg(2));
    pPattL = static_cast<uint32_t>(c.arg(3));
    reelS = static_cast<uint32_t>(c.arg(4));
    pPattS = static_cast<uint32_t>(c.arg(5));
    reelR = static_cast<uint32_t>(c.arg(6));
    pPattR = static_cast<uint32_t>(c.arg(7));
    pattNum = c.u16(c.frame.entrySp);
    stick = c.u32((c.frame.entrySp + 0x8u));
    if (((((((((reelL != 0) && (reelS != 0)) && (reelR != 0)) && (pPattL != 0)) && (pPattS != 0)) && (pPattR != 0)) && (stick != 0)) && (static_cast<int32_t>(pattNum) <= 21)))
    {
        c.call(0x1E87E0u, 0x1E4854u, {I((self + 0x58u)), I(reelL), I(pPattL), I16(pattNum)}); // SlotReel2::initialize
        c.call(0x1E87E0u, 0x1E4868u, {I((self + 0x140u)), I(reelS), I(pPattS), I16(pattNum)}); // SlotReel2::initialize
        c.call(0x1E87E0u, 0x1E487Cu, {I((self + 0x228u)), I(reelR), I(pPattR), I16(pattNum)}); // SlotReel2::initialize
        c.call(0x1E79A8u, 0x1E4888u, {I((self + 0x310u)), I(stick)}); // SlotStick::initialize
        c.put16((self + 0x3D0u), atNo);
        c.call(0x1E67A8u, 0x1E4898u, {I(self), I(0)}); // Slot2::setDisp
        c.put16((self + 0x3E0u), 0u);
        c.put16((self + 0x3E2u), 0u);
        c.put16((self + 0x3E4u), 0u);
        c.put16((self + 0x3E6u), 0u);
        c.put16((self + 0x3E8u), 0u);
        c.put8((self + 0x3D8u), 0u);
    }
done:
    return c.leave();
}

// Slot2::SetActBtn (Slot2_SetActBtn)
template <class Env>
bool f1E48E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7858u, 0x1E4910u, {I(0x568288u), I(4u), I(0x15u), I(0u), I(0x1E4920u), I(self), I(0u)}); // cActionButton::set
done:
    return c.leave();
}

// Slot2::startTask (Slot2_actBtnHandler)
template <class Env>
bool f1E4920(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pSlot{};
    int32_t result{};
    int32_t t1{};
    pSlot = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C29F8u, 0x1E4940u, {I(0x5FEA60u), I16(c.u16((pSlot + 0x3D0u)))}); // cSceAtManager::SetDisable
    c.call(0x2C3920u, 0x1E495Cu, {I(c.u32(0x3C2F84u)), I(0x1E4970u), I(pSlot), I((-1))}); // cScenario::taskExec
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// Slot2::move (Slot2_update)
template <class Env>
bool f1E4D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BE140u + static_cast<uint32_t>(c.s32((self + 0x4u))) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1E4D88u, {I(t2)});
    c.call(0x1E6BE8u, 0x1E4D90u, {I(self)}); // Slot2::move777
    c.call(0x1E6CD8u, 0x1E4D98u, {I(self)}); // Slot2::moveBar
    c.call(0x1E6DA0u, 0x1E4DA0u, {I(self)}); // Slot2::moveTreasure
    c.call(0x1E6E68u, 0x1E4DA8u, {I(self)}); // Slot2::movePrizeLight
    c.call(0x1E6FE8u, 0x1E4DB0u, {I(self)}); // Slot2::moveLine
    c.call(0x1E79E8u, 0x1E4DB8u, {I((self + 0x310u))}); // SlotStick::move
    c.call(0x1E8830u, 0x1E4DC0u, {I((self + 0x58u))}); // SlotReel2::move
    c.call(0x1E8830u, 0x1E4DC8u, {I((self + 0x140u))}); // SlotReel2::move
    c.call(0x1E8830u, 0x1E4DD0u, {I((self + 0x228u))}); // SlotReel2::move
    c.call(0x1FA710u, 0x1E4DDCu, {I(0x569B70u)}); // cCoreSave::getGold
    t4 = static_cast<int32_t>(c.v0());
    self_2 = (self + 0x400u);
    {
        c.call(0x2D6548u, 0x1E4DE8u, {I((self_2 + 0x50u)), I(t4)}); // CustomIDWork::SetNumber
    }
    c.call(0x1E73C0u, 0x1E4DF0u, {I((self + 0x400u))}); // SlotId::move
    c.call(0x1E7440u, 0x1E4DF8u, {I((self + 0x400u))}); // SlotId::trans
    if ((c.u32(0x747A2Cu) & 0x200u) != 0)
    {
        c.call(0x1E6938u, 0x1E4E14u, {I(self)}); // Slot2::moveTestMenu
    }
done:
    return c.leave();
}

// Slot2::moveBet (Slot2_UpdateBet)
template <class Env>
bool f1E4E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint8_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    uint32_t flag_2{};
    uint8_t t3{};
    int32_t t4{};
    uint32_t flag_3{};
    uint8_t t5{};
    int32_t t6{};
    int32_t t7{};
    uint8_t t8{};
    uint8_t t9{};
    uint8_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.call(0x1E7848u, 0x1E4E74u, {I((self + 0x400u)), I(c.s32((self + 0x36Cu)))}); // SlotId::setPayout777
        c.call(0x1E7868u, 0x1E4E80u, {I((self + 0x400u)), I(c.s32((self + 0x370u)))}); // SlotId::setPayoutBar
        c.call(0x1E7888u, 0x1E4E8Cu, {I((self + 0x400u)), I(c.s32((self + 0x374u)))}); // SlotId::setPayoutBelze
        c.call(0x1E78A8u, 0x1E4E98u, {I((self + 0x400u)), I(c.s32((self + 0x378u)))}); // SlotId::setPayoutShannon
        c.call(0x1E78C8u, 0x1E4EA4u, {I((self + 0x400u)), I(c.s32((self + 0x37Cu)))}); // SlotId::setPayoutElvis
        c.call(0x1E78E8u, 0x1E4EB0u, {I((self + 0x400u)), I(c.s32((self + 0x380u)))}); // SlotId::setPayoutZako
        c.put16((self + 0x3D2u), 0u);
        c.call(0x1E6ED8u, 0x1E4EC4u, {I(self), I8(0u), I8(0u)}); // Slot2::setLine
        c.call(0x1E6A48u, 0x1E4ECCu, {I(self)}); // Slot2::dispBet
        c.call(0x1E6B70u, 0x1E4EDCu, {I(self), I8(0u), I8(0u)}); // Slot2::set777
        c.call(0x1E6C80u, 0x1E4EECu, {I(self), I8(0u), I8(0u)}); // Slot2::setBar
        c.call(0x1E6D48u, 0x1E4EFCu, {I(self), I8(0u), I8(0u)}); // Slot2::setTreasure
        c.call(0x1E6E10u, 0x1E4F0Cu, {I(self), I8(0u), I8(0u)}); // Slot2::setPrize
        self_2 = (self + 0x58u);
        {
            c.put32((self_2 + 0x4u), 0);
            c.put32((self_2 + 0x8u), 0);
            c.put32((self_2 + 0xCu), 0);
        }
        self_3 = (self + 0x140u);
        {
            c.put32((self_3 + 0x4u), 0);
            c.put32((self_3 + 0x8u), 0);
            c.put32((self_3 + 0xCu), 0);
        }
        self_4 = (self + 0x228u);
        {
            c.put32((self_4 + 0x4u), 0);
            c.put32((self_4 + 0x8u), 0);
            c.put32((self_4 + 0xCu), 0);
        }
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        {
            t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((9 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((9 & 31)) & 31u))))) != 0u);
        }
        if (((t1 != 0) && ((c.u64(0x747650u) & UINT64_C(0x33000000000)) != 0)))
        {
            c.call(0x1FA750u, 0x1E4F84u, {I(0x569B70u), I(1000), I8(0u)}); // cCoreSave::addGold
        }
        flag = c.u32((self + 0x118u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
        }
        t4 = t2 != 0;
        if (t4 != 0)
        {
            flag_2 = c.u32((self + 0x200u));
            {
                t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 0) & INT64_C(1)) != 0);
            }
            t4 = t3 != 0;
        }
        t6 = (t4 != 0);
        if (t6 != 0)
        {
            flag_3 = c.u32((self + 0x2E8u));
            {
                t5 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 0) & INT64_C(1)) != 0);
            }
            t6 = t5 != 0;
        }
        if ((t6 != 0))
        {
            if (((static_cast<int32_t>(c.u16((self + 0x3D2u))) == 0) && ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)))
            {
                c.call(0x2CB8A0u, 0x1E4FF8u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                {
                    c.put32((self + 0x4u), 4);
                    c.put32((self + 0x8u), 0);
                    c.put32((self + 0xCu), 0);
                }
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x400000000)) != 0)
                {
                    if (static_cast<int32_t>(c.u16((self + 0x3D2u))) < 3)
                    {
                        c.call(0x1FA710u, 0x1E5040u, {I(0x569B70u)}); // cCoreSave::getGold
                        t7 = static_cast<int32_t>(c.v0());
                        if (t7 >= c.s32((self + 0x368u)))
                        {
                            c.put16((self + 0x3D2u), static_cast<uint16_t>(c.u16((self + 0x3D2u)) + 1));
                            c.call(0x1FA870u, 0x1E5064u, {I(0x569B70u), I(c.s32((self + 0x368u)))}); // cCoreSave::subGold
                            c.call(0x1E6A48u, 0x1E506Cu, {I(self)}); // Slot2::dispBet
                            c.call(0x2CB8A0u, 0x1E50DCu, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        }
                    }
                }
                else
                {
                    if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
                    {
                        if (static_cast<int32_t>(c.u16((self + 0x3D2u))) != 0)
                        {
                            c.put16((self + 0x3D2u), static_cast<uint16_t>(c.u16((self + 0x3D2u)) - 1));
                            c.call(0x1FA750u, 0x1E50B0u, {I(0x569B70u), I(c.s32((self + 0x368u))), I8(0u)}); // cCoreSave::addGold
                            c.call(0x1E6A48u, 0x1E50B8u, {I(self)}); // Slot2::dispBet
                            c.call(0x2CB8A0u, 0x1E50DCu, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        }
                    }
                    else
                    {
                        if (((static_cast<int32_t>(c.u16((self + 0x3D2u))) != 0) && ((c.u64(0x747640u) & UINT64_C(0x2200012000000)) != 0)))
                        {
                            {
                                c.put32((self + 0x4u), 1);
                                c.put32((self + 0x8u), 0);
                                c.put32((self + 0xCu), 0);
                            }
                        }
                        else
                        {
                            if ((c.u64(0x747640u) & UINT64_C(0x10000000000)) != 0)
                            {
                                c.call(0x1E7660u, 0x1E513Cu, {I((self + 0x400u)), I8(1u)}); // SlotId::setLight
                                c.put32((self + 0x10u), 15);
                                c.call(0x2CB8A0u, 0x1E5168u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
                            }
                        }
                    }
                }
            }
        }
        break;
        case 2:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t8 = 0u;
                goto end10;
            }
            t8 = 1u;
        }
    end10:;
        if (t8 != 0)
        {
            c.call(0x1E77B0u, 0x1E51A8u, {I((self + 0x400u)), I8(1u)}); // SlotId::setBonusDisp
            c.put32((self + 0x10u), 10);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 3:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t9 = 0u;
                goto end11;
            }
            t9 = 1u;
        }
    end11:;
        if (((t9 != 0) && ((c.u64(0x747640u) & UINT64_C(0x33F00000000)) != 0)))
        {
            c.call(0x1E77B0u, 0x1E5208u, {I((self + 0x400u)), I8(0u)}); // SlotId::setBonusDisp
            c.call(0x1E7660u, 0x1E5214u, {I((self + 0x400u)), I8(2u)}); // SlotId::setLight
            c.put32((self + 0x10u), 10);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 4:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t10 = 0u;
                goto end12;
            }
            t10 = 1u;
        }
    end12:;
        if (t10 != 0)
        {
            c.put32((self + 0x8u), 1);
        }
        break;
    }
done:
    return c.leave();
}

// Slot2::moveStart (Slot2_StartReels)
template <class Env>
bool f1E5268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t self_2{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t flag_2{};
    uint8_t t3{};
    uint32_t self_3{};
    uint8_t t4{};
    uint32_t pReel{};
    uint32_t flag_3{};
    uint8_t t5{};
    uint32_t self_4{};
    uint8_t t6{};
    uint32_t pReel_2{};
    uint32_t flag_4{};
    uint8_t t7{};
    uint32_t self_5{};
    uint32_t flag_5{};
    uint8_t t8{};
    uint32_t flag_6{};
    uint8_t t9{};
    int32_t t10{};
    uint32_t flag_7{};
    uint8_t t11{};
    int32_t t12{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        self_2 = (self + 0x310u);
        {
            c.put32((self_2 + 0x4u), 2);
            c.put32((self_2 + 0x8u), 0);
            c.put32((self_2 + 0xCu), 0);
        }
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        flag = c.u32((self + 0x364u));
        {
            t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
        }
        if (t1 != 0)
        {
            {
                c.putQuad(o0, vf0);
            }
            c.call(0x1E8E48u, 0x1E52E8u, {I((self + 0x58u)), I(o0)}); // SlotReelBase::getPos
            c.call(0x2CB968u, 0x1E5308u, {I(0x5FEE00u), I(2u), I16(1), I(o0), I(0u), I(0)}); // cSnd::SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x3ECu), t2);
            flag_2 = c.u32((self + 0x118u));
            {
                t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 0) & INT64_C(1)) != 0);
            }
            if (t3 != 0)
            {
                self_3 = (self + 0x58u);
                {
                    c.put32((self_3 + 0x4u), 2);
                    c.put32((self_3 + 0x8u), 0);
                    c.put32((self_3 + 0xCu), 0);
                }
            }
            c.put32((self + 0x10u), 5);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t4 = 0u;
                goto end6;
            }
            t4 = 1u;
        }
    end6:;
        if (t4 != 0)
        {
            pReel = (self + 0x140u);
            flag_3 = c.u32((self + 0x200u));
            {
                t5 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 0) & INT64_C(1)) != 0);
            }
            if (t5 != 0)
            {
                self_4 = pReel;
                {
                    c.put32((self_4 + 0x4u), 2);
                    c.put32((self_4 + 0x8u), 0);
                    c.put32((self_4 + 0xCu), 0);
                }
            }
            c.put32((self + 0x10u), 5);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 3:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t6 = 0u;
                goto end9;
            }
            t6 = 1u;
        }
    end9:;
        if (t6 != 0)
        {
            pReel_2 = (self + 0x228u);
            flag_4 = c.u32((self + 0x2E8u));
            {
                t7 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 0) & INT64_C(1)) != 0);
            }
            if (t7 != 0)
            {
                self_5 = pReel_2;
                {
                    c.put32((self_5 + 0x4u), 2);
                    c.put32((self_5 + 0x8u), 0);
                    c.put32((self_5 + 0xCu), 0);
                }
            }
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 4:;
        flag_5 = c.u32((self + 0x118u));
        {
            t8 = static_cast<uint8_t>(((static_cast<int64_t>(flag_5) >> 1) & INT64_C(1)) != 0);
        }
        t10 = t8 != 0;
        if (t10 != 0)
        {
            flag_6 = c.u32((self + 0x200u));
            {
                t9 = static_cast<uint8_t>(((static_cast<int64_t>(flag_6) >> 1) & INT64_C(1)) != 0);
            }
            t10 = t9 != 0;
        }
        t12 = (t10 != 0);
        if (t12 != 0)
        {
            flag_7 = c.u32((self + 0x2E8u));
            {
                t11 = static_cast<uint8_t>(((static_cast<int64_t>(flag_7) >> 1) & INT64_C(1)) != 0);
            }
            t12 = t11 != 0;
        }
        if ((t12 != 0))
        {
            {
                c.put32((self + 0x4u), 2);
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
            }
        }
        break;
    }
done:
    return c.leave();
}

// Slot2::moveRot (Slot2_StopReels)
template <class Env>
bool f1E5448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rates
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // patts
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint8_t t4{};
    uint8_t t5{};
    uint32_t self_2{};
    uint32_t patt{};
    uint32_t self_3{};
    uint32_t patt_2{};
    uint32_t self_4{};
    uint32_t patt_3{};
    uint32_t self_5{};
    uint32_t patt_4{};
    uint32_t self_6{};
    uint32_t patt_5{};
    uint32_t pReel{};
    uint32_t flag{};
    uint8_t t6{};
    uint32_t self_7{};
    uint8_t t7{};
    uint8_t t8{};
    uint32_t self_8{};
    uint32_t patt_6{};
    uint32_t self_9{};
    uint32_t patt_7{};
    uint32_t self_10{};
    uint32_t patt_8{};
    uint32_t self_11{};
    uint32_t patt_9{};
    uint32_t self_12{};
    uint32_t patt_10{};
    uint32_t pReel_2{};
    uint32_t flag_2{};
    uint8_t t9{};
    uint32_t self_13{};
    uint8_t t10{};
    uint8_t t11{};
    uint32_t self_14{};
    uint32_t patt_11{};
    uint32_t self_15{};
    uint32_t patt_12{};
    uint32_t self_16{};
    uint32_t patt_13{};
    uint32_t self_17{};
    uint32_t patt_14{};
    uint32_t self_18{};
    uint32_t patt_15{};
    uint32_t pReel_3{};
    uint32_t flag_3{};
    uint8_t t12{};
    uint32_t self_19{};
    uint32_t flag_4{};
    uint8_t t13{};
    uint32_t flag_5{};
    uint8_t t14{};
    int32_t t15{};
    uint32_t flag_6{};
    uint8_t t16{};
    int32_t t17{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.put32(o0, c.s32((self + 0x384u)));
        c.put32((o0 + 0x4u), c.s32((self + 0x388u)));
        c.put32((o0 + 0x8u), c.s32((self + 0x38Cu)));
        c.put32((o0 + 0xCu), c.s32((self + 0x390u)));
        c.put32(o1, 0u);
        c.put32((o1 + 0x4u), 8u);
        c.put32((o1 + 0x8u), 1u);
        c.put32((o1 + 0xCu), 2u);
        c.put32((o1 + 0x10u), 3u);
        c.put32((o1 + 0x14u), 4u);
        c.put32((o1 + 0x18u), 5u);
        c.put32((self + 0x3D4u), 9u);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(static_cast<uint32_t>(i) < 4u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x31D050u, 0x1E553Cu, {}, {0.0f, toFloat(c.s32((o0 + static_cast<uint32_t>(i) * 4u)))}); // frand
                t1 = c.f0();
                if (toInt(t1) == 0)
                {
                    if (i < 3)
                    {
                        c.put32((self + 0x3D4u), c.u32((o1 + static_cast<uint32_t>(i) * 4u)));
                    }
                    else
                    {
                        c.call(0x31CFE0u, 0x1E556Cu, {}); // irand
                        t2 = static_cast<uint32_t>(c.v0());
                        c.put32((self + 0x3D4u), c.u32((o1 + ((t2 & 3u) + 3u) * 4u)));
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
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t4 = 0u;
                goto end2;
            }
            t4 = 1u;
        }
    end2:;
        if (t4 != 0)
        {
            {
                t5 = static_cast<uint8_t>(static_cast<int32_t>(c.u32((self + 0x3D4u))) != 9);
            }
            if (t5 != 0)
            {
                switch (static_cast<int32_t>(c.u8((self + 0x3D8u))))
                {
                    case 0:;
                    self_2 = (self + 0x58u);
                    patt = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_2 + 0xC8u), 1u);
                        c.put32((self_2 + 0xC4u), patt);
                    }
                    break;
                    case 1:;
                    self_3 = (self + 0x58u);
                    patt_2 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_3 + 0xC8u), 0u);
                        c.put32((self_3 + 0xC4u), patt_2);
                    }
                    break;
                    case 2:;
                    self_4 = (self + 0x58u);
                    patt_3 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_4 + 0xC8u), 2u);
                        c.put32((self_4 + 0xC4u), patt_3);
                    }
                    break;
                    case 3:;
                    self_5 = (self + 0x58u);
                    patt_4 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_5 + 0xC8u), 0u);
                        c.put32((self_5 + 0xC4u), patt_4);
                    }
                    break;
                    case 4:;
                    self_6 = (self + 0x58u);
                    patt_5 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_6 + 0xC8u), 2u);
                        c.put32((self_6 + 0xC4u), patt_5);
                    }
                    break;
                }
            }
            pReel = (self + 0x58u);
            flag = c.u32((self + 0x118u));
            {
                t6 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
            }
            if (t6 != 0)
            {
                self_7 = pReel;
                {
                    c.put32((self_7 + 0x4u), 4);
                    c.put32((self_7 + 0x8u), 0);
                    c.put32((self_7 + 0xCu), 0);
                }
            }
            c.put32((self + 0x10u), 60);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t7 = 0u;
                goto end11;
            }
            t7 = 1u;
        }
    end11:;
        if (t7 != 0)
        {
            {
                t8 = static_cast<uint8_t>(static_cast<int32_t>(c.u32((self + 0x3D4u))) != 9);
            }
            if (t8 != 0)
            {
                switch (static_cast<int32_t>(c.u8((self + 0x3D8u))))
                {
                    case 0:;
                    self_8 = (self + 0x140u);
                    patt_6 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_8 + 0xC8u), 1u);
                        c.put32((self_8 + 0xC4u), patt_6);
                    }
                    break;
                    case 1:;
                    self_9 = (self + 0x140u);
                    patt_7 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_9 + 0xC8u), 0u);
                        c.put32((self_9 + 0xC4u), patt_7);
                    }
                    break;
                    case 2:;
                    self_10 = (self + 0x140u);
                    patt_8 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_10 + 0xC8u), 2u);
                        c.put32((self_10 + 0xC4u), patt_8);
                    }
                    break;
                    case 3:;
                    self_11 = (self + 0x140u);
                    patt_9 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_11 + 0xC8u), 1u);
                        c.put32((self_11 + 0xC4u), patt_9);
                    }
                    break;
                    case 4:;
                    self_12 = (self + 0x140u);
                    patt_10 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_12 + 0xC8u), 1u);
                        c.put32((self_12 + 0xC4u), patt_10);
                    }
                    break;
                }
            }
            pReel_2 = (self + 0x140u);
            flag_2 = c.u32((self + 0x200u));
            {
                t9 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 1) & INT64_C(1)) != 0);
            }
            if (t9 != 0)
            {
                self_13 = pReel_2;
                {
                    c.put32((self_13 + 0x4u), 4);
                    c.put32((self_13 + 0x8u), 0);
                    c.put32((self_13 + 0xCu), 0);
                }
            }
            c.put32((self + 0x10u), 60);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 3:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t10 = 0u;
                goto end20;
            }
            t10 = 1u;
        }
    end20:;
        if (t10 != 0)
        {
            {
                t11 = static_cast<uint8_t>(static_cast<int32_t>(c.u32((self + 0x3D4u))) != 9);
            }
            if (t11 != 0)
            {
                switch (static_cast<int32_t>(c.u8((self + 0x3D8u))))
                {
                    case 0:;
                    self_14 = (self + 0x228u);
                    patt_11 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_14 + 0xC8u), 1u);
                        c.put32((self_14 + 0xC4u), patt_11);
                    }
                    break;
                    case 1:;
                    self_15 = (self + 0x228u);
                    patt_12 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_15 + 0xC8u), 0u);
                        c.put32((self_15 + 0xC4u), patt_12);
                    }
                    break;
                    case 2:;
                    self_16 = (self + 0x228u);
                    patt_13 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_16 + 0xC8u), 2u);
                        c.put32((self_16 + 0xC4u), patt_13);
                    }
                    break;
                    case 3:;
                    self_17 = (self + 0x228u);
                    patt_14 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_17 + 0xC8u), 2u);
                        c.put32((self_17 + 0xC4u), patt_14);
                    }
                    break;
                    case 4:;
                    self_18 = (self + 0x228u);
                    patt_15 = c.u32((self + 0x3D4u));
                    {
                        c.put8((self_18 + 0xC8u), 0u);
                        c.put32((self_18 + 0xC4u), patt_15);
                    }
                    break;
                }
            }
            else
            {
                c.put32((self + 0x2F4u), c.u32((self + 0x218u)));
                c.put32((self + 0x2F8u), c.u32((self + 0x21Cu)));
                c.put32((self + 0x2FCu), c.u32((self + 0x220u)));
            }
            pReel_3 = (self + 0x228u);
            flag_3 = c.u32((self + 0x2E8u));
            {
                t12 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 1) & INT64_C(1)) != 0);
            }
            if (t12 != 0)
            {
                self_19 = pReel_3;
                {
                    c.put32((self_19 + 0x4u), 4);
                    c.put32((self_19 + 0x8u), 0);
                    c.put32((self_19 + 0xCu), 0);
                }
            }
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 4:;
        flag_4 = c.u32((self + 0x118u));
        {
            t13 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 2) & INT64_C(1)) != 0);
        }
        t15 = t13 != 0;
        if (t15 != 0)
        {
            flag_5 = c.u32((self + 0x200u));
            {
                t14 = static_cast<uint8_t>(((static_cast<int64_t>(flag_5) >> 2) & INT64_C(1)) != 0);
            }
            t15 = t14 != 0;
        }
        t17 = (t15 != 0);
        if (t17 != 0)
        {
            flag_6 = c.u32((self + 0x2E8u));
            {
                t16 = static_cast<uint8_t>(((static_cast<int64_t>(flag_6) >> 2) & INT64_C(1)) != 0);
            }
            t17 = t16 != 0;
        }
        if ((t17 != 0))
        {
            c.call(0x2CBBA0u, 0x1E5878u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x3ECu))))}); // cSnd::SeStop
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 5:;
        {
            c.put32((self + 0x4u), 3);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot2::movePrize (Slot2_UpdatePayout)
template <class Env>
bool f1E58B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BE168u + static_cast<uint32_t>(c.s32((self + 0x8u))) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1E58E8u, {I(t2)});
done:
    return c.leave();
}

// Slot2::movePrizeCheck (Slot2_JudgeLines)
template <class Env>
bool f1E58F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // hit
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    [[maybe_unused]] uint32_t once4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x6Cu);
    c.copy(o0, 0x42B9D8u, 0x6Cu);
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
                if ((((static_cast<int32_t>(c.u32((self + 0x100u))) == static_cast<int32_t>(c.u32((o0 + static_cast<uint32_t>(i) * 12u)))) && (static_cast<int32_t>(c.u32((self + 0x1ECu))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x4u))))) && (static_cast<int32_t>(c.u32((self + 0x2D8u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x8u))))))
                {
                    switch (i)
                    {
                        case 0:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 1);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        case 1:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 2);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        case 2:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 3);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        default:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 4);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                    }
                    goto done;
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
                if ((((static_cast<int32_t>(c.u32((self + 0x108u))) == static_cast<int32_t>(c.u32((o0 + static_cast<uint32_t>(i) * 12u)))) && (static_cast<int32_t>(c.u32((self + 0x1ECu))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x4u))))) && (static_cast<int32_t>(c.u32((self + 0x2D0u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x8u))))))
                {
                    switch (i)
                    {
                        case 0:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 1);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        case 1:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 2);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        case 2:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 3);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        default:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 4);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                    }
                    goto done;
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
                if ((((static_cast<int32_t>(c.u32((self + 0x100u))) == static_cast<int32_t>(c.u32((o0 + static_cast<uint32_t>(i) * 12u)))) && (static_cast<int32_t>(c.u32((self + 0x1E8u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x4u))))) && (static_cast<int32_t>(c.u32((self + 0x2D0u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x8u))))))
                {
                    switch (i)
                    {
                        case 0:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 1);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        case 1:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 2);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        case 2:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 3);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        default:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 4);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                    }
                    goto done;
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
                if ((((static_cast<int32_t>(c.u32((self + 0x108u))) == static_cast<int32_t>(c.u32((o0 + static_cast<uint32_t>(i) * 12u)))) && (static_cast<int32_t>(c.u32((self + 0x1F0u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x4u))))) && (static_cast<int32_t>(c.u32((self + 0x2D8u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x8u))))))
                {
                    switch (i)
                    {
                        case 0:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 1);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        case 1:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 2);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        case 2:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 3);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        default:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 4);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                    }
                    goto done;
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
                if ((((static_cast<int32_t>(c.u32((self + 0x104u))) == static_cast<int32_t>(c.u32((o0 + static_cast<uint32_t>(i) * 12u)))) && (static_cast<int32_t>(c.u32((self + 0x1ECu))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x4u))))) && (static_cast<int32_t>(c.u32((self + 0x2D4u))) == static_cast<int32_t>(c.u32(((o0 + static_cast<uint32_t>(i) * 12u) + 0x8u))))))
                {
                    switch (i)
                    {
                        case 0:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 1);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        case 1:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 2);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        case 2:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 3);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                        default:;
                        {
                            c.put32((self + 0x4u), 3);
                            c.put32((self + 0x8u), 4);
                            c.put32((self + 0xCu), 0);
                        }
                        break;
                    }
                    goto done;
                }
            }
            i = add(i, 1);
        }
    }
    {
        c.put32((self + 0x4u), 3);
        c.put32((self + 0x8u), 5);
        c.put32((self + 0xCu), 0);
    }
done:
    return c.leave();
}

// Slot2::movePrize777 (Slot2_payoutLine1)
template <class Env>
bool f1E5D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.call(0x306528u, 0x1E5D80u, {I(1u), I(1u), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E6ED8u, 0x1E5D90u, {I(self), I8(1u), I8(1u)}); // Slot2::setLine
        c.call(0x1E6B70u, 0x1E5DA0u, {I(self), I8(1u), I8(1u)}); // Slot2::set777
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end1;
            }
            t1 = 1u;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x2D1610u, 0x1E5DF0u, {I(0x5FEE00u), I(50), I(0), I(0)}); // cSnd::BgmEventStart
            c.put32((self + 0x28u), 100);
            c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x36Cu)), 100)));
            {
                c.putQuad(o0, vf0);
            }
            c.call(0x1E8E48u, 0x1E5E24u, {I((self + 0x58u)), I(o0)}); // SlotReelBase::getPos
            c.call(0x2CB968u, 0x1E5E40u, {I(0x5FEE00u), I(2u), I16(2), I(o0), I(0u), I(0)}); // cSnd::SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x3F0u), t2);
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 2:;
        t4 = c.s32((self + 0x2Cu)) == 0;
        if (t4 == 0)
        {
            c.call(0x1FA8E0u, 0x1E5E6Cu, {I(0x569B70u)}); // cCoreSave::isGoldMax
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if (((t4 != 0) || ((c.u64(0x747650u) & UINT64_C(0xF00000000)) != 0)))
        {
            c.call(0x2CBBA0u, 0x1E5EA0u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x3F0u))))}); // cSnd::SeStop
            c.call(0x1FA750u, 0x1E5EBCu, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I8(0u)}); // cCoreSave::addGold
            c.call(0x1E6ED8u, 0x1E5ECCu, {I(self), I8(0u), I8(0u)}); // Slot2::setLine
            c.call(0x1E6B70u, 0x1E5EDCu, {I(self), I8(0u), I8(0u)}); // Slot2::set777
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        else
        {
            c.call(0x1FA750u, 0x1E5EF8u, {I(0x569B70u), I(c.s32((self + 0x28u))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x2Cu), sub(c.s32((self + 0x2Cu)), 1));
        }
        break;
        case 3:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot2::movePrizeTreasure (Slot2_PayoutTicket)
template <class Env>
bool f1E5F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t self_2{};
    int16_t num{};
    int32_t t4{};
    uint8_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.put32((self + 0x10u), 120);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        c.call(0x306528u, 0x1E5F9Cu, {I(1u), I(2u), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E6ED8u, 0x1E5FACu, {I(self), I8(1u), I8(1u)}); // Slot2::setLine
        c.call(0x1E6D48u, 0x1E5FBCu, {I(self), I8(1u), I8(1u)}); // Slot2::setTreasure
        c.call(0x2D1610u, 0x1E5FD4u, {I(0x5FEE00u), I(50), I(0), I(0)}); // cSnd::BgmEventStart
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 2:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end1;
            }
            t1 = 1u;
        }
    end1:;
        if (t1 != 0)
        {
            if (!((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x8000000u) != 0))
            {
                t2 = c.u32(0x569B70u);
                c.put32((t2 + 0x14u), c.u32((t2 + 0x14u)) | 0x8000000u);
                if (((c.s32(0x747A0Cu) == 0) || (static_cast<int32_t>(c.u16(0x747A50u)) == 5)))
                {
                    c.call(0x1E7908u, 0x1E605Cu, {I((self + 0x400u)), I(0x1001), I8(1u)}); // SlotId::setMess
                }
                else
                {
                    if (static_cast<int32_t>(c.u16(0x747A50u)) == 6)
                    {
                        c.call(0x1E7908u, 0x1E607Cu, {I((self + 0x400u)), I(0x1001), I8(1u)}); // SlotId::setMess
                    }
                }
                c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
            }
            else
            {
                c.put32((self + 0xCu), 4);
            }
            c.call(0x1FC3E8u, 0x1E6098u, {I(0x569B70u), I(1)}); // cCoreSave::addCasinoTicket
            c.call(0x1FC3D0u, 0x1E60A0u, {I(0x569B70u)}); // cCoreSave::getCasinoTicketNum
            t3 = static_cast<int32_t>(c.v0());
            self_2 = (c.u32(0x3BD6E8u) + 0x1910u);
            num = static_cast<int16_t>(t3);
            {
                c.put32((self_2 + 0x100u), static_cast<int32_t>(num));
            }
            c.call(0x1E6ED8u, 0x1E60C4u, {I(self), I8(0u), I8(0u)}); // Slot2::setLine
            c.call(0x1E6D48u, 0x1E60D4u, {I(self), I8(0u), I8(0u)}); // Slot2::setTreasure
        }
        break;
        case 3:;
        if ((c.u64(0x747640u) & UINT64_C(0xF00000000)) != 0)
        {
            c.put32((self + 0x10u), 30);
            if (((c.s32(0x747A0Cu) == 0) || (static_cast<int32_t>(c.u16(0x747A50u)) == 5)))
            {
                c.call(0x1E7908u, 0x1E6218u, {I((self + 0x400u)), I(0x1001), I8(0u)}); // SlotId::setMess
            }
            else
            {
                if (static_cast<int32_t>(c.u16(0x747A50u)) == 6)
                {
                    c.call(0x1E7908u, 0x1E623Cu, {I((self + 0x400u)), I(0x1001), I8(0u)}); // SlotId::setMess
                }
            }
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 4:;
        c.call(0x1FC3D0u, 0x1E6144u, {I(0x569B70u)}); // cCoreSave::getCasinoTicketNum
        t4 = static_cast<int32_t>(c.v0());
        if (t4 >= 9)
        {
            {
                if (c.s32((self + 0x10u)) != 0)
                {
                    c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                    t5 = 0u;
                    goto end3;
                }
                t5 = 1u;
            }
        end3:;
            if (t5 != 0)
            {
                if (((c.s32(0x747A0Cu) == 0) || (static_cast<int32_t>(c.u16(0x747A50u)) == 5)))
                {
                    c.call(0x1E7908u, 0x1E61A8u, {I((self + 0x400u)), I(0x1002), I8(1u)}); // SlotId::setMess
                }
                else
                {
                    if (static_cast<int32_t>(c.u16(0x747A50u)) == 6)
                    {
                        c.call(0x1E7908u, 0x1E623Cu, {I((self + 0x400u)), I(0x1003), I8(1u)}); // SlotId::setMess
                    }
                }
                c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
            }
        }
        else
        {
            c.put32((self + 0xCu), 6);
        }
        break;
        case 5:;
        if ((c.u64(0x747640u) & UINT64_C(0xF00000000)) != 0)
        {
            if (((c.s32(0x747A0Cu) == 0) || (static_cast<int32_t>(c.u16(0x747A50u)) == 5)))
            {
                c.call(0x1E7908u, 0x1E6218u, {I((self + 0x400u)), I(0x1002), I8(0u)}); // SlotId::setMess
            }
            else
            {
                if (static_cast<int32_t>(c.u16(0x747A50u)) == 6)
                {
                    c.call(0x1E7908u, 0x1E623Cu, {I((self + 0x400u)), I(0x1003), I8(0u)}); // SlotId::setMess
                }
            }
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 6:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot2::movePrizeBar (Slot2_payoutLine2)
template <class Env>
bool f1E6270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.call(0x306528u, 0x1E62E8u, {I(1u), I(2u), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x1E6ED8u, 0x1E62F8u, {I(self), I8(1u), I8(1u)}); // Slot2::setLine
        c.call(0x1E6C80u, 0x1E6308u, {I(self), I8(1u), I8(1u)}); // Slot2::setBar
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end1;
            }
            t1 = 1u;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x2D1610u, 0x1E6358u, {I(0x5FEE00u), I(51), I(0), I(0)}); // cSnd::BgmEventStart
            c.put32((self + 0x28u), 100);
            c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x370u)), 100)));
            {
                c.putQuad(o0, vf0);
            }
            c.call(0x1E8E48u, 0x1E638Cu, {I((self + 0x58u)), I(o0)}); // SlotReelBase::getPos
            c.call(0x2CB968u, 0x1E63A8u, {I(0x5FEE00u), I(2u), I16(2), I(o0), I(0u), I(0)}); // cSnd::SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x3F0u), t2);
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 2:;
        t4 = c.s32((self + 0x2Cu)) == 0;
        if (t4 == 0)
        {
            c.call(0x1FA8E0u, 0x1E63D4u, {I(0x569B70u)}); // cCoreSave::isGoldMax
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if (((t4 != 0) || ((c.u64(0x747650u) & UINT64_C(0xF00000000)) != 0)))
        {
            c.call(0x2CBBA0u, 0x1E6408u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x3F0u))))}); // cSnd::SeStop
            c.call(0x1FA750u, 0x1E6424u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I8(0u)}); // cCoreSave::addGold
            c.call(0x1E6ED8u, 0x1E6434u, {I(self), I8(0u), I8(0u)}); // Slot2::setLine
            c.call(0x1E6C80u, 0x1E6444u, {I(self), I8(0u), I8(0u)}); // Slot2::setBar
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        else
        {
            c.call(0x1FA750u, 0x1E6460u, {I(0x569B70u), I(c.s32((self + 0x28u))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x2Cu), sub(c.s32((self + 0x2Cu)), 1));
        }
        break;
        case 3:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot2::movePrizeSmall (Slot2_PayoutJackpotLine)
template <class Env>
bool f1E6498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xCu)))
    {
        case 0:;
        c.call(0x1E6ED8u, 0x1E64FCu, {I(self), I8(1u), I8(1u)}); // Slot2::setLine
        c.call(0x1E6E10u, 0x1E650Cu, {I(self), I8(1u), I8(1u)}); // Slot2::setPrize
        c.put32((self + 0x10u), 60);
        c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end1;
            }
            t1 = 1u;
        }
    end1:;
        if (t1 != 0)
        {
            if (static_cast<int32_t>(c.u32((self + 0x3D4u))) == 2)
            {
                c.put32((self + 0x28u), 10);
                c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x374u)), 10)));
            }
            else
            {
                if (static_cast<int32_t>(c.u32((self + 0x3D4u))) == 3)
                {
                    c.put32((self + 0x28u), 10);
                    c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x378u)), 10)));
                }
                else
                {
                    if (static_cast<int32_t>(c.u32((self + 0x3D4u))) == 4)
                    {
                        c.put32((self + 0x28u), 10);
                        c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x37Cu)), 10)));
                    }
                    else
                    {
                        if (static_cast<int32_t>(c.u32((self + 0x3D4u))) == 5)
                        {
                            c.put32((self + 0x28u), 10);
                            c.put32((self + 0x2Cu), (quotient(c.s32((self + 0x380u)), 10)));
                        }
                    }
                }
            }
            {
                c.putQuad(o0, vf0);
            }
            c.call(0x1E8E48u, 0x1E65B4u, {I((self + 0x58u)), I(o0)}); // SlotReelBase::getPos
            c.call(0x2CB968u, 0x1E65D4u, {I(0x5FEE00u), I(2u), I16(2), I(o0), I(0u), I(0)}); // cSnd::SeCall
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x3F0u), t2);
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        break;
        case 2:;
        t4 = c.s32((self + 0x2Cu)) == 0;
        if (t4 == 0)
        {
            c.call(0x1FA8E0u, 0x1E6600u, {I(0x569B70u)}); // cCoreSave::isGoldMax
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if (((t4 != 0) || ((c.u64(0x747650u) & UINT64_C(0xF00000000)) != 0)))
        {
            c.call(0x2CBBA0u, 0x1E6634u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x3F0u))))}); // cSnd::SeStop
            c.call(0x1FA750u, 0x1E6650u, {I(0x569B70u), I((mul(c.s32((self + 0x28u)), c.s32((self + 0x2Cu))))), I8(0u)}); // cCoreSave::addGold
            c.call(0x1E6ED8u, 0x1E6660u, {I(self), I8(0u), I8(0u)}); // Slot2::setLine
            c.call(0x1E6E10u, 0x1E6670u, {I(self), I8(0u), I8(0u)}); // Slot2::setPrize
            c.put32((self + 0xCu), add(c.s32((self + 0xCu)), 1));
        }
        else
        {
            c.call(0x1FA750u, 0x1E668Cu, {I(0x569B70u), I(c.s32((self + 0x28u))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x2Cu), sub(c.s32((self + 0x2Cu)), 1));
        }
        break;
        case 3:;
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot2::movePrizeNone (Slot2_PayoutNone)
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
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// Slot2::moveEnd (Slot2_endGameStep)
template <class Env>
bool f1E6718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.call(0x143A90u, 0x1E6754u, {I((c.u32(0x3BD6E8u) + 0x1AE0u))}); // cCockPrintData::resetGold
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        case 1:;
        flag = (self + 0x54u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        break;
    }
done:
    return c.leave();
}

// Slot2::SetSlotLayer (Slot2_SetSlotLayer)
template <class Env>
bool f1E6780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 12)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x3A0u), c.s32((layer + static_cast<uint32_t>(i) * 4u)));
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// Slot2::setDisp (Slot2_showMarkLayers)
template <class Env>
bool f1E67A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isPlay{};
    self = static_cast<uint32_t>(c.arg(0));
    isPlay = static_cast<int32_t>(c.arg(1));
    c.call(0x1E6820u, 0x1E67C4u, {I(self)}); // Slot2::clearDisp
    if (isPlay != 0)
    {
        c.call(0x2DB2B0u, 0x1E67D8u, {I(static_cast<uint32_t>(c.s32((self + 0x3A0u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E67E4u, {I(static_cast<uint32_t>(c.s32((self + 0x3A8u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E67F0u, {I(static_cast<uint32_t>(c.s32((self + 0x3ACu)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E67FCu, {I(static_cast<uint32_t>(c.s32((self + 0x3B0u)))), I8(1u)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E680Cu, {I(static_cast<uint32_t>(c.s32((self + 0x3A4u)))), I8(1u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// Slot2::clearDisp (Slot2_hideLayerIds)
template <class Env>
bool f1E6820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 12)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2DB2B0u, 0x1E6850u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x3A0u)))), I8(0u)}); // displayScrollLayer
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// Slot2::setCamera (func_001E6870)
template <class Env>
bool f1E6870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t target{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    target = static_cast<uint32_t>(c.arg(2));
    c.call(0x138EB8u, 0x1E68A8u, {I(0x463050u), I8(0u)}); // cCamManager::setSubScrCamera
    c.put32((self + 0x3DCu), 0x463CE0u);
    self_2 = (c.u32((self + 0x3DCu)) + 0x210u);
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
    self_3 = (c.u32((self + 0x3DCu)) + 0x200u);
    o_2 = target;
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

// Slot2::resetCamera (func_001E6910)
template <class Env>
bool f1E6910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138D40u, 0x1E6928u, {I(0x463050u), I8(0u)}); // cCamManager::setPlCamera
done:
    return c.leave();
}

// Slot2::moveTestMenu (func_001E6938)
template <class Env>
bool f1E6938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // names
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u64(0x747650u) & UINT64_C(0x4400008000000)) != 0)
    {
        c.put16((self + 0xA80u), static_cast<int16_t>(c.s16((self + 0xA80u)) - 1));
        if (static_cast<int32_t>(c.s16((self + 0xA80u))) < 0)
        {
            c.put16((self + 0xA80u), 7);
        }
    }
    else
    {
        if ((c.u64(0x747650u) & UINT64_C(0x8800004000000)) != 0)
        {
            c.put16((self + 0xA80u), static_cast<int16_t>(c.s16((self + 0xA80u)) + 1));
            if (static_cast<int32_t>(c.s16((self + 0xA80u))) >= 8)
            {
                c.put16((self + 0xA80u), 0);
            }
        }
    }
    c.put32(o0, 0x42BA70u);
    c.put32((o0 + 0x4u), 0x42BA78u);
    c.put32((o0 + 0x8u), 0x42BA80u);
    c.put32((o0 + 0xCu), 0x42BA90u);
    c.put32((o0 + 0x10u), 0x42BA98u);
    c.put32((o0 + 0x14u), 0x42BAA0u);
    c.put32((o0 + 0x18u), 0x42BAA8u);
    c.put32((o0 + 0x1Cu), 0x42BAB0u);
    c.call(0x2E0D60u, 0x1E6A38u, {I(8), I(16), I(32), I(32), I(0), I(0), I(0x42BAE0u), I(c.u32((o0 + static_cast<uint32_t>(c.s16((self + 0xA80u))) * 4u)))}); // printf
done:
    return c.leave();
}

// Slot2::dispBet (Slot2_showLayersForBetLv)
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
        c.call(0x2DB2B0u, 0x1E6AA0u, {I(static_cast<uint32_t>(c.s32((self + 0x3B4u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6AACu, {I(static_cast<uint32_t>(c.s32((self + 0x3B8u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B04u, {I(static_cast<uint32_t>(c.s32((self + 0x3C0u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B10u, {I(static_cast<uint32_t>(c.s32((self + 0x3BCu)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B1Cu, {I(static_cast<uint32_t>(c.s32((self + 0x3C4u)))), I8(0u)}); // displayScrollLayer
        break;
        case 1:;
        c.call(0x2DB2B0u, 0x1E6AC4u, {I(static_cast<uint32_t>(c.s32((self + 0x3B4u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6AD0u, {I(static_cast<uint32_t>(c.s32((self + 0x3B8u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B04u, {I(static_cast<uint32_t>(c.s32((self + 0x3C0u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B10u, {I(static_cast<uint32_t>(c.s32((self + 0x3BCu)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B1Cu, {I(static_cast<uint32_t>(c.s32((self + 0x3C4u)))), I8(0u)}); // displayScrollLayer
        break;
        case 2:;
        c.call(0x2DB2B0u, 0x1E6AE8u, {I(static_cast<uint32_t>(c.s32((self + 0x3B4u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6AF4u, {I(static_cast<uint32_t>(c.s32((self + 0x3B8u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B04u, {I(static_cast<uint32_t>(c.s32((self + 0x3C0u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B10u, {I(static_cast<uint32_t>(c.s32((self + 0x3BCu)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B1Cu, {I(static_cast<uint32_t>(c.s32((self + 0x3C4u)))), I8(0u)}); // displayScrollLayer
        break;
        case 3:;
        c.call(0x2DB2B0u, 0x1E6B2Cu, {I(static_cast<uint32_t>(c.s32((self + 0x3B4u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B38u, {I(static_cast<uint32_t>(c.s32((self + 0x3B8u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B44u, {I(static_cast<uint32_t>(c.s32((self + 0x3C0u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B50u, {I(static_cast<uint32_t>(c.s32((self + 0x3BCu)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6B5Cu, {I(static_cast<uint32_t>(c.s32((self + 0x3C4u)))), I8(1u)}); // displayScrollLayer
        break;
    }
done:
    return c.leave();
}

// Slot2::set777 (Slot2_setLineMark)
template <class Env>
bool f1E6B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    isBlink = static_cast<uint8_t>(c.arg(2));
    c.put16((self + 0x3E0u), 0u);
    if (isBlink != 0)
    {
        c.put16((self + 0x3E0u), 0x8000u);
    }
    if (isDisp != 0)
    {
        c.put16((self + 0x3E0u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3E0u))) | 0x4000));
        c.call(0x2DB2B0u, 0x1E6BACu, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(1u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6BB8u, {I(static_cast<uint32_t>(c.s32((self + 0x3CCu)))), I8(1u)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E6BCCu, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(0u)}); // displayScrollLayer
        c.call(0x2DB2B0u, 0x1E6BD8u, {I(static_cast<uint32_t>(c.s32((self + 0x3CCu)))), I8(0u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// Slot2::move777 (Slot2_blinkMark)
template <class Env>
bool f1E6BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t blink{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x3E0u))) & 0x8000) != 0)
    {
        c.put16((self + 0x3E0u), static_cast<uint16_t>(c.u16((self + 0x3E0u)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x3E0u))) & 0x3FFF) >= 8)
        {
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x3E0u)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x3E0u), blink);
            if ((static_cast<int32_t>(c.u16((self + 0x3E0u))) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E6C40u, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(1u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E6C4Cu, {I(static_cast<uint32_t>(c.s32((self + 0x3CCu)))), I8(1u)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E6C60u, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(0u)}); // displayScrollLayer
                c.call(0x2DB2B0u, 0x1E6C6Cu, {I(static_cast<uint32_t>(c.s32((self + 0x3CCu)))), I8(0u)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// Slot2::setBar (func_001E6C80)
template <class Env>
bool f1E6C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    isBlink = static_cast<uint8_t>(c.arg(2));
    c.put16((self + 0x3E2u), 0u);
    if (isBlink != 0)
    {
        c.put16((self + 0x3E2u), 0x8000u);
    }
    if (isDisp != 0)
    {
        c.put16((self + 0x3E2u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3E2u))) | 0x4000));
        c.call(0x2DB2B0u, 0x1E6CB8u, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(1u)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E6CCCu, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(0u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// Slot2::moveBar (Slot2_updateLineMark1)
template <class Env>
bool f1E6CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t blink{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x3E2u))) & 0x8000) != 0)
    {
        c.put16((self + 0x3E2u), static_cast<uint16_t>(c.u16((self + 0x3E2u)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x3E2u))) & 0x3FFF) >= 8)
        {
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x3E2u)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x3E2u), blink);
            if ((static_cast<int32_t>(c.u16((self + 0x3E2u))) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E6D28u, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(1u)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E6D3Cu, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(0u)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// Slot2::setTreasure (func_001E6D48)
template <class Env>
bool f1E6D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    isBlink = static_cast<uint8_t>(c.arg(2));
    c.put16((self + 0x3E4u), 0u);
    if (isBlink != 0)
    {
        c.put16((self + 0x3E4u), 0x8000u);
    }
    if (isDisp != 0)
    {
        c.put16((self + 0x3E4u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3E4u))) | 0x4000));
        c.call(0x2DB2B0u, 0x1E6D80u, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(1u)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E6D94u, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(0u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// Slot2::moveTreasure (Slot2_updateLineMark2)
template <class Env>
bool f1E6DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t blink{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x3E4u))) & 0x8000) != 0)
    {
        c.put16((self + 0x3E4u), static_cast<uint16_t>(c.u16((self + 0x3E4u)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x3E4u))) & 0x3FFF) >= 8)
        {
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x3E4u)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x3E4u), blink);
            if ((static_cast<int32_t>(c.u16((self + 0x3E4u))) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E6DF0u, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(1u)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E6E04u, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(0u)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// Slot2::setPrize (func_001E6E10)
template <class Env>
bool f1E6E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    isBlink = static_cast<uint8_t>(c.arg(2));
    c.put16((self + 0x3E6u), 0u);
    if (isBlink != 0)
    {
        c.put16((self + 0x3E6u), 0x8000u);
    }
    if (isDisp != 0)
    {
        c.put16((self + 0x3E6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3E6u))) | 0x4000));
        c.call(0x2DB2B0u, 0x1E6E48u, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(1u)}); // displayScrollLayer
    }
    else
    {
        c.call(0x2DB2B0u, 0x1E6E5Cu, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(0u)}); // displayScrollLayer
    }
done:
    return c.leave();
}

// Slot2::movePrizeLight (Slot2_updateLineMark3)
template <class Env>
bool f1E6E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t blink{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x3E6u))) & 0x8000) != 0)
    {
        c.put16((self + 0x3E6u), static_cast<uint16_t>(c.u16((self + 0x3E6u)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x3E6u))) & 0x3FFF) >= 8)
        {
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x3E6u)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x3E6u), blink);
            if ((static_cast<int32_t>(c.u16((self + 0x3E6u))) & 0x4000) != 0)
            {
                c.call(0x2DB2B0u, 0x1E6EB8u, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(1u)}); // displayScrollLayer
            }
            else
            {
                c.call(0x2DB2B0u, 0x1E6ECCu, {I(static_cast<uint32_t>(c.s32((self + 0x3C8u)))), I8(0u)}); // displayScrollLayer
            }
        }
    }
done:
    return c.leave();
}

// Slot2::setLine (func_001E6ED8)
template <class Env>
bool f1E6ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // layers
    uint32_t self{};
    uint8_t isDisp{};
    uint8_t isBlink{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    isBlink = static_cast<uint8_t>(c.arg(2));
    c.put32(o0, 5);
    c.put32((o0 + 0x4u), 6);
    c.put32((o0 + 0x8u), 8);
    c.put32((o0 + 0xCu), 7);
    c.put32((o0 + 0x10u), 9);
    c.put16((self + 0x3E8u), static_cast<uint16_t>((shl(static_cast<int32_t>(c.u8((self + 0x3D8u))), 11))));
    if (isBlink != 0)
    {
        c.put16((self + 0x3E8u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3E8u))) | 0x8000));
    }
    if (isDisp != 0)
    {
        c.put16((self + 0x3E8u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3E8u))) | 0x4000));
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x2DB2B0u, 0x1E6F84u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + static_cast<uint32_t>(i) * 4u))) * 4u) + 0x3A0u)))), I8(static_cast<uint8_t>(i == static_cast<int32_t>(c.u8((self + 0x3D8u)))))}); // displayScrollLayer
            }
            i = add(i, 1);
        }
    }
    else
    {
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x2DB2B0u, 0x1E6FC4u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + static_cast<uint32_t>(i_2) * 4u))) * 4u) + 0x3A0u)))), I8(0u)}); // displayScrollLayer
            }
            i_2 = add(i_2, 1);
        }
    }
done:
    return c.leave();
}

// Slot2::moveLine (Slot2_blinkMarkSet)
template <class Env>
bool f1E6FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // layers
    uint32_t self{};
    uint16_t blink{};
    uint16_t line{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x3E8u))) & 0x8000) != 0)
    {
        c.put16((self + 0x3E8u), static_cast<uint16_t>(c.u16((self + 0x3E8u)) + 1));
        if ((static_cast<int32_t>(c.u16((self + 0x3E8u))) & 1023) >= 8)
        {
            c.put32(o0, 5);
            c.put32((o0 + 0x4u), 6);
            c.put32((o0 + 0x8u), 8);
            c.put32((o0 + 0xCu), 7);
            c.put32((o0 + 0x10u), 9);
            blink = static_cast<uint16_t>(((~static_cast<int32_t>(c.u16((self + 0x3E8u)))) & 0x4000));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | (static_cast<int32_t>(c.u16((self + 0x3E8u))) & 0x3800));
            blink = static_cast<uint16_t>(static_cast<int32_t>(blink) | 0x8000);
            c.put16((self + 0x3E8u), blink);
            line = static_cast<uint16_t>(((static_cast<int32_t>(c.u16((self + 0x3E8u))) >> 11) & 7));
            if ((static_cast<int32_t>(c.u16((self + 0x3E8u))) & 0x4000) != 0)
            {
                i = 0;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < 5)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.call(0x2DB2B0u, 0x1E70B0u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + static_cast<uint32_t>(i) * 4u))) * 4u) + 0x3A0u)))), I8(static_cast<uint8_t>(i == static_cast<int32_t>(line)))}); // displayScrollLayer
                    }
                    i = add(i, 1);
                }
            }
            else
            {
                i_2 = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i_2 < 5)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.call(0x2DB2B0u, 0x1E70F4u, {I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s32((o0 + static_cast<uint32_t>(i_2) * 4u))) * 4u) + 0x3A0u)))), I8(0u)}); // displayScrollLayer
                    }
                    i_2 = add(i_2, 1);
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/slot_id.cpp

// SlotId::SlotId (func_001E7118)
template <class Env>
bool f1E7118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9DC0u, 0x1E7140u, {I(self)}); // cIDBase::cIDBase
    t1 = (self + 0x50u);
    t2 = 9;
    for (;;)
    {
        c.call(0x2D5D60u, 0x1E7154u, {I(t1)}); // CustomIDWork::CustomIDWork
        t1 += 124u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.call(0x2A9DC0u, 0x1E716Cu, {I((self + 0x530u))}); // cIDBase::cIDBase
    t3 = (self + 0x580u);
    t4 = 1;
    for (;;)
    {
        c.call(0x2D5D60u, 0x1E7184u, {I(t3)}); // CustomIDWork::CustomIDWork
        t3 += 124u;
        if (--t4 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// SlotId::initialize (func_001E71B8)
template <class Env>
bool f1E71B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    uint32_t self{};
    uint32_t no{};
    int32_t i{};
    uint32_t id{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x40u);
    c.call(0x2ACFA8u, 0x1E7200u, {I(c.u32(0x3C2388u)), I(o0), I(0x42BB20u), I8((-1))}); // cIDManager::getLocalFileName
    c.call(0x200CB0u, 0x1E7230u, {I(0x583F20u), I(o0), I((self + 0x678u)), I(0x754220u), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t1 = static_cast<uint32_t>(c.v0());
    id = t1;
    if (static_cast<int32_t>(id) == 0)
    {
        goto done;
    }
    c.call(0x201160u, 0x1E7244u, {I(0x583F20u), I(id)}); // cDvd::CheckWait
    c.call(0x2ACCF8u, 0x1E7270u, {I(c.u32(c.u32(0x3C2384u))), I(0x11u), I(c.u32((self + 0x678u)))}); // cIDManager::setIDData
    c.call(0x2A9EA0u, 0x1E7280u, {I(self), I(0x11u), I(no)}); // cIDBase::initialize
    c.call(0x2ABBE8u, 0x1E7288u, {I(self)}); // cIDBase::restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t3 = ((self + static_cast<uint32_t>(i) * 124u) + 0x50u);
            c.call(0x2AA410u, 0x1E7294u, {I(self), I(i)}); // cIDBase::getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1E72A4u, {I(t3), I(t2)}); // CustomIDWork::Initialize
        }
        i = add(i, 1);
    }
    c.call(0x2A9EA0u, 0x1E72C4u, {I((self + 0x530u)), I(0x11u), I(2u)}); // cIDBase::initialize
    c.call(0x2ABBE8u, 0x1E72D0u, {I((self + 0x530u))}); // cIDBase::restartAnim
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t5 = ((self + static_cast<uint32_t>(i) * 124u) + 0x580u);
            c.call(0x2AA410u, 0x1E72DCu, {I((self + 0x530u)), I(i)}); // cIDBase::getIDWork
            t4 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1E72ECu, {I(t5), I(t4)}); // CustomIDWork::Initialize
        }
        i = add(i, 1);
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) == 5)
    {
        c.call(0x2D6560u, 0x1E7318u, {I((self + 0x5FCu)), I(0x1001)}); // CustomIDWork::SetMessNo
    }
    else
    {
        c.call(0x2D6560u, 0x1E7328u, {I((self + 0x5FCu)), I(0x1001)}); // CustomIDWork::SetMessNo
    }
    c.call(0x2D6548u, 0x1E7334u, {I((self + 0x50u)), I(0)}); // CustomIDWork::SetNumber
    c.call(0x1E7600u, 0x1E733Cu, {I(self)}); // SlotId::reset
done:
    return c.leave();
}

// SlotId::release (SlotUi_release)
template <class Env>
bool f1E7368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1E7380u, {I((self + 0x530u))}); // cIDBase::release
    c.call(0x2AA078u, 0x1E7388u, {I(self)}); // cIDBase::release
    self_2 = c.u32(c.u32(0x3C2384u));
    {
        c.put32(((self_2 + 0x11u * 8u) + 0x4u), 0x0u);
        c.put32((self_2 + 0x11u * 8u), 0x0u);
    }
    if (c.u32((self + 0x678u)) != 0)
    {
        p = c.u32((self + 0x678u));
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x1E73B0u, {I(t1), I(c.u32((self + 0x678u)))}); // cHeap::free
    }
done:
    return c.leave();
}

// SlotId::move (func_001E73C0)
template <class Env>
bool f1E73C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1E73ECu, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x580u))}); // CustomIDWork::Main
        }
        i = add(i, 1);
    }
    c.call(0x2AAA40u, 0x1E7404u, {I((self + 0x530u))}); // cIDBase::move
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2D5DE0u, 0x1E7414u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x50u))}); // CustomIDWork::Main
        }
        i = add(i, 1);
    }
    c.call(0x2AAA40u, 0x1E7428u, {I(self)}); // cIDBase::move
done:
    return c.leave();
}

// SlotId::trans (func_001E7440)
template <class Env>
bool f1E7440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x1E7458u, {I((self + 0x530u))}); // cIDBase::trans
    c.call(0x2AAC28u, 0x1E7460u, {I(self)}); // cIDBase::trans
done:
    return c.leave();
}

// SlotId::setDisp (func_001E7470)
template <class Env>
bool f1E7470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t isDisp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (isDisp != 0)
    {
        if (no == 10)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 10)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2D6490u, 0x1E74ACu, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x50u)), I8(1u)}); // CustomIDWork::SetDisp
                }
                i = add(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1E74D4u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x50u)), I8(1u)}); // CustomIDWork::SetDisp
        }
    }
    else
    {
        if (no == 10)
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 10)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2D6490u, 0x1E74FCu, {I(((self + static_cast<uint32_t>(i_2) * 124u) + 0x50u)), I8(0u)}); // CustomIDWork::SetDisp
                }
                i_2 = add(i_2, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1E7524u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x50u)), I8(0u)}); // CustomIDWork::SetDisp
        }
    }
done:
    return c.leave();
}

// SlotId::setMessDisp (func_001E7538)
template <class Env>
bool f1E7538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t isDisp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (isDisp != 0)
    {
        if (no == 2)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 2)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2D6490u, 0x1E7574u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x580u)), I8(1u)}); // CustomIDWork::SetDisp
                }
                i = add(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1E759Cu, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x580u)), I8(1u)}); // CustomIDWork::SetDisp
        }
    }
    else
    {
        if (no == 2)
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 2)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2D6490u, 0x1E75C4u, {I(((self + static_cast<uint32_t>(i_2) * 124u) + 0x580u)), I8(0u)}); // CustomIDWork::SetDisp
                }
                i_2 = add(i_2, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1E75ECu, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x580u)), I8(0u)}); // CustomIDWork::SetDisp
        }
    }
done:
    return c.leave();
}

// SlotId::reset (SlotUi_showEndMarks)
template <class Env>
bool f1E7600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1E7470u, 0x1E761Cu, {I(self), I(10), I8(0u)}); // SlotId::setDisp
    c.call(0x1E7538u, 0x1E762Cu, {I(self), I(2), I8(0u)}); // SlotId::setMessDisp
    c.call(0x1E7470u, 0x1E763Cu, {I(self), I(0), I8(1u)}); // SlotId::setDisp
    c.call(0x1E7470u, 0x1E764Cu, {I(self), I(9), I8(1u)}); // SlotId::setDisp
done:
    return c.leave();
}

// SlotId::setLight (CustomIDOwner_setColorMode)
template <class Env>
bool f1E7660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // to
    uint32_t self{};
    uint8_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(type))
    {
        case 0:;
        c.call(0x2D6948u, 0x1E76B0u, {I((self + 0xCCu))}); // CustomIDWork::ResetColorAnim
        c.call(0x1E7470u, 0x1E76C0u, {I(self), I(1), I8(0u)}); // SlotId::setDisp
        break;
        case 1:;
        c.unset(o0, 0x4u);
        c.unset(o1, 0x4u);
        c.put8((o0 + 0x2u), 0x80u);
        c.put8((o0 + 0x1u), c.u8((o0 + 0x2u)));
        c.put8(o0, c.u8((o0 + 0x1u)));
        c.put8((o0 + 0x3u), 0u);
        c.put8((o1 + 0x2u), 0x80u);
        c.put8((o1 + 0x1u), c.u8((o1 + 0x2u)));
        c.put8(o1, c.u8((o1 + 0x1u)));
        c.put8((o1 + 0x3u), 0x48u);
        c.call(0x2D68D8u, 0x1E7734u, {I((self + 0xCCu)), I(c.u32(o0)), I(c.u32(o1)), I16(2u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x1E7470u, 0x1E7744u, {I(self), I(1), I8(1u)}); // SlotId::setDisp
        break;
        case 2:;
        c.unset(o2, 0x4u);
        c.put8((o2 + 0x2u), 0x80u);
        c.put8((o2 + 0x1u), c.u8((o2 + 0x2u)));
        c.put8(o2, c.u8((o2 + 0x1u)));
        c.put8((o2 + 0x3u), 0u);
        c.call(0x2D6898u, 0x1E7790u, {I((self + 0xCCu)), I(c.u32(o2)), I16(2u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x1E7470u, 0x1E77A0u, {I(self), I(1), I8(1u)}); // SlotId::setDisp
        break;
    }
done:
    return c.leave();
}

// SlotId::setBonusDisp (SetUiIdWorkDispRange)
template <class Env>
bool f1E77B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    c.call(0x1E7470u, 0x1E77D4u, {I(self), I(2), I8(isDisp)}); // SlotId::setDisp
    c.call(0x1E7470u, 0x1E77E4u, {I(self), I(3), I8(isDisp)}); // SlotId::setDisp
    c.call(0x1E7470u, 0x1E77F4u, {I(self), I(4), I8(isDisp)}); // SlotId::setDisp
    c.call(0x1E7470u, 0x1E7804u, {I(self), I(5), I8(isDisp)}); // SlotId::setDisp
    c.call(0x1E7470u, 0x1E7814u, {I(self), I(6), I8(isDisp)}); // SlotId::setDisp
    c.call(0x1E7470u, 0x1E7824u, {I(self), I(7), I8(isDisp)}); // SlotId::setDisp
    c.call(0x1E7470u, 0x1E7834u, {I(self), I(8), I8(isDisp)}); // SlotId::setDisp
done:
    return c.leave();
}

// SlotId::setPayout777 (func_001E7848)
template <class Env>
bool f1E7848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1E7858u, {I((self + 0x1C4u)), I(number)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// SlotId::setPayoutBar (func_001E7868)
template <class Env>
bool f1E7868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1E7878u, {I((self + 0x240u)), I(number)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// SlotId::setPayoutBelze (func_001E7888)
template <class Env>
bool f1E7888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1E7898u, {I((self + 0x2BCu)), I(number)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// SlotId::setPayoutShannon (func_001E78A8)
template <class Env>
bool f1E78A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1E78B8u, {I((self + 0x338u)), I(number)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// SlotId::setPayoutElvis (func_001E78C8)
template <class Env>
bool f1E78C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1E78D8u, {I((self + 0x3B4u)), I(number)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// SlotId::setPayoutZako (func_001E78E8)
template <class Env>
bool f1E78E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1E78F8u, {I((self + 0x430u)), I(number)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// SlotId::setMess (UiPanel_setMessAndShow)
template <class Env>
bool f1E7908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    c.call(0x2D6560u, 0x1E7928u, {I((self + 0x5FCu)), I(no)}); // CustomIDWork::SetMessNo
    c.call(0x1E7538u, 0x1E7938u, {I(self), I(0), I8(isDisp)}); // SlotId::setMessDisp
    c.call(0x1E7538u, 0x1E7948u, {I(self), I(1), I8(isDisp)}); // SlotId::setMessDisp
done:
    return c.leave();
}

// SlotStick::SlotStick (InitStructZeroedFields_1E7960)
template <class Env>
bool f1E7960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.call(0x3A52F0u, 0x1E797Cu, {I(self), I(0), I(0x54u)}); // memset
    }
    c.put32((self + 0x54u), 0u);
    {
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
    }
done:
    c.returnI(self);
    return c.leave();
}

// SlotStick::initialize (InitClearStructAndSet_1E79A8)
template <class Env>
bool f1E79A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t pObj_2{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    pObj_2 = pObj;
    {
        c.call(0x3A52F0u, 0x1E79CCu, {I(self), I(0), I(0x54u)}); // memset
        c.put32(self, pObj_2);
    }
done:
    return c.leave();
}

// SlotStick::move (func_001E79E8)
template <class Env>
bool f1E79E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t t1{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t self_6{};
    uint32_t self_7{};
    uint32_t t4{};
    uint32_t flag{};
    float vx{};
    uint32_t self_8{};
    uint32_t self_9{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t self_10{};
    uint32_t self_11{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    switch (c.s32((self + 0x4u)))
    {
        case 0:;
        c.put32((self + 0x54u), 0u);
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
        self_2 = c.u32(self);
        {
            self_3 = (self_2 + 0x340u);
            {
                if (self_3 != o0)
                {
                    c.putF(self_3, c.f32(o0));
                    c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t1 = self_3;
            }
            c.call(0x31A0B8u, 0x1E7A7Cu, {I(self_2), I(3u)}); // objScroll::offFlag
            if ((((!feq(c.f32(o0), 0.0f)) || (!feq(c.f32((o0 + 0x4u)), 0.0f))) || (!feq(c.f32((o0 + 0x8u)), 0.0f))))
            {
                c.call(0x31A088u, 0x1E7AC0u, {I(self_2), I(3u)}); // objScroll::onFlag
            }
        }
        {
            c.put32((self + 0x4u), 1);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
        case 1:;
        break;
        case 2:;
        {
            c.putF(o1, 0.08726645f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 0.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        self_4 = c.u32(self);
        {
            self_5 = (self_4 + 0x340u);
            {
                if (self_5 != o1)
                {
                    c.putF(self_5, c.f32(o1));
                    c.putF((self_5 + 0x4u), c.f32((o1 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o1 + 0x8u)));
                }
                t2 = self_5;
            }
            c.call(0x31A0B8u, 0x1E7B20u, {I(self_4), I(3u)}); // objScroll::offFlag
            if ((((!feq(c.f32(o1), 0.0f)) || (!feq(c.f32((o1 + 0x4u)), 0.0f))) || (!feq(c.f32((o1 + 0x8u)), 0.0f))))
            {
                c.call(0x31A088u, 0x1E7B64u, {I(self_4), I(3u)}); // objScroll::onFlag
            }
        }
        c.put32((self + 0x10u), 20);
        {
            c.put32((self + 0x4u), 3);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        c.call(0x2CB968u, 0x1E7BA0u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32((c.u32(self) + 0xF0u))), I(0u), I(0)}); // cSnd::SeCall
        case 3:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t3 = 0u;
                goto end9;
            }
            t3 = 1u;
        }
    end9:;
        if (t3 != 0)
        {
            {
                c.putF(o2, 0.0f);
                c.putF((o2 + 0x4u), 0.0f);
                c.putF((o2 + 0x8u), 0.0f);
                c.putF((o2 + 0xCu), 1.0f);
            }
            self_6 = c.u32(self);
            {
                self_7 = (self_6 + 0x340u);
                {
                    if (self_7 != o2)
                    {
                        c.putF(self_7, c.f32(o2));
                        c.putF((self_7 + 0x4u), c.f32((o2 + 0x4u)));
                        c.putF((self_7 + 0x8u), c.f32((o2 + 0x8u)));
                    }
                    t4 = self_7;
                }
                c.call(0x31A0B8u, 0x1E7C10u, {I(self_6), I(3u)}); // objScroll::offFlag
                if ((((!feq(c.f32(o2), 0.0f)) || (!feq(c.f32((o2 + 0x4u)), 0.0f))) || (!feq(c.f32((o2 + 0x8u)), 0.0f))))
                {
                    c.call(0x31A088u, 0x1E7C54u, {I(self_6), I(3u)}); // objScroll::onFlag
                }
            }
            c.putF((c.u32(self) + 0x100u), 1.7453293f);
            flag = (self + 0x54u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
            }
            {
                c.put32((self + 0x4u), 4);
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
            }
        }
        break;
        case 4:;
        vx = (-0.08726645f);
        {
            c.putF(o3, vx);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        self_8 = c.u32(self);
        {
            self_9 = (self_8 + 0x340u);
            {
                if (self_9 != o3)
                {
                    c.putF(self_9, c.f32(o3));
                    c.putF((self_9 + 0x4u), c.f32((o3 + 0x4u)));
                    c.putF((self_9 + 0x8u), c.f32((o3 + 0x8u)));
                }
                t5 = self_9;
            }
            c.call(0x31A0B8u, 0x1E7CDCu, {I(self_8), I(3u)}); // objScroll::offFlag
            if ((((!feq(c.f32(o3), 0.0f)) || (!feq(c.f32((o3 + 0x4u)), 0.0f))) || (!feq(c.f32((o3 + 0x8u)), 0.0f))))
            {
                c.call(0x31A088u, 0x1E7D20u, {I(self_8), I(3u)}); // objScroll::onFlag
            }
        }
        c.put32((self + 0x10u), 20);
        {
            c.put32((self + 0x4u), 5);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        case 5:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t6 = 0u;
                goto end19;
            }
            t6 = 1u;
        }
    end19:;
        if (t6 != 0)
        {
            {
                c.putF(o4, 0.0f);
                c.putF((o4 + 0x4u), 0.0f);
                c.putF((o4 + 0x8u), 0.0f);
                c.putF((o4 + 0xCu), 1.0f);
            }
            self_10 = c.u32(self);
            {
                self_11 = (self_10 + 0x340u);
                {
                    if (self_11 != o4)
                    {
                        c.putF(self_11, c.f32(o4));
                        c.putF((self_11 + 0x4u), c.f32((o4 + 0x4u)));
                        c.putF((self_11 + 0x8u), c.f32((o4 + 0x8u)));
                    }
                    t7 = self_11;
                }
                c.call(0x31A0B8u, 0x1E7DA8u, {I(self_10), I(3u)}); // objScroll::offFlag
                if ((((!feq(c.f32(o4), 0.0f)) || (!feq(c.f32((o4 + 0x4u)), 0.0f))) || (!feq(c.f32((o4 + 0x8u)), 0.0f))))
                {
                    c.call(0x31A088u, 0x1E7DECu, {I(self_10), I(3u)}); // objScroll::onFlag
                }
            }
            c.putF((c.u32(self) + 0x100u), 0.0f);
            {
                c.put32((self + 0x4u), 0);
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
            }
        }
        break;
    }
done:
    return c.leave();
}

// ---- ntb/src/slot_reel.cpp

// SlotReel1::SlotReel1 (InitStructSubfieldsAndFloatB)
template <class Env>
bool f1E7E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1E8DA8u, 0x1E7E2Cu, {I(self)}); // SlotReelBase::SlotReelBase
    c.putF((self + 0xBCu), 0.1342561f);
    c.put32((self + 0xC0u), 0u);
    {
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
    }
done:
    c.returnI(self);
    return c.leave();
}

// SlotReel1::initialize (func_001E7E68)
template <class Env>
bool f1E7E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t pPatt{};
    uint16_t pattNum{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    pPatt = static_cast<uint32_t>(c.arg(2));
    pattNum = static_cast<uint16_t>(c.arg(3));
    if ((((pObj != 0) && (pPatt != 0)) && (static_cast<int32_t>(pattNum) <= 21)))
    {
        c.call(0x1E8DF0u, 0x1E7E90u, {I(self), I(pObj), I(pPatt), I16(pattNum)}); // SlotReelBase::initialize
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

// ---- ntb/src/slot_reel.cpp

// SlotReel2::SlotReel2 (InitStructSubfieldsAndFloat_1E8798)
template <class Env>
bool f1E8798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1E8DA8u, 0x1E87ACu, {I(self)}); // SlotReelBase::SlotReelBase
    c.putF((self + 0xBCu), 0.1342561f);
    c.put32((self + 0xC0u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// SlotReel2::initialize (func_001E87E0)
template <class Env>
bool f1E87E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t pPatt{};
    uint16_t pattNum{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    pPatt = static_cast<uint32_t>(c.arg(2));
    pattNum = static_cast<uint16_t>(c.arg(3));
    if ((((pObj != 0) && (pPatt != 0)) && (static_cast<int32_t>(pattNum) <= 21)))
    {
        c.call(0x1E8DF0u, 0x1E8810u, {I(self), I(pObj), I(pPatt), I16(pattNum)}); // SlotReelBase::initialize
        {
            c.put32((self + 0x4u), 0);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
    }
done:
    return c.leave();
}

// SlotReel2::move (func_001E8830)
template <class Env>
bool f1E8830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    int32_t no{};
    float t2{};
    int32_t no_2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no_3{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once1{};
    int32_t no_4{};
    uint8_t t5{};
    [[maybe_unused]] uint32_t once2{};
    int32_t no_5{};
    int32_t t6{};
    [[maybe_unused]] uint32_t once3{};
    int32_t no_6{};
    int32_t t7{};
    int32_t t8{};
    int32_t ret{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended4{};
    [[maybe_unused]] uint32_t once4{};
    int32_t no_7{};
    int32_t t9{};
    int32_t t10{};
    int32_t ret_2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t ended5{};
    [[maybe_unused]] uint32_t once5{};
    int32_t t11{};
    int32_t no_8{};
    int32_t t12{};
    int32_t t13{};
    int32_t ret_3{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t ended6{};
    [[maybe_unused]] uint32_t once6{};
    int32_t t14{};
    int32_t no_9{};
    int32_t t15{};
    int32_t no_10{};
    int32_t t16{};
    uint32_t angle{};
    float t17{};
    float now{};
    float t18{};
    float t19{};
    uint32_t flag_4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    switch (c.s32((self + 0x4u)))
    {
        case 0:;
        c.put32((self + 0xC0u), 0u);
        c.call(0x1E8F78u, 0x1E8888u, {I(self)}, {0.0f}); // SlotReelBase::setSpeed
        c.put32((self + 0xC4u), 9u);
        c.put8((self + 0xC8u), 0u);
        c.put32((self + 0xCCu), 9u);
        c.put32((self + 0xD0u), 9u);
        c.put32((self + 0xD4u), 9u);
        c.put32((self + 0xD8u), 9u);
        c.put32((self + 0xDCu), 9u);
        c.put32((self + 0xE0u), 9u);
        flag = (self + 0xC0u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        c.put32((self + 0x10u), 30);
        {
            c.put32((self + 0x4u), 1);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
        case 1:;
        break;
        case 2:;
        {
            if (c.s32((self + 0x10u)) != 0)
            {
                c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                t1 = 0u;
                goto end3;
            }
            t1 = 1u;
        }
    end3:;
        if (t1 != 0)
        {
            flag_2 = (self + 0xC0u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 1))));
            }
            {
                c.put32((self + 0x4u), 3);
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
            }
        }
        else
        {
            c.call(0x1E9028u, 0x1E8920u, {I(self)}, {0.008726646f, c.f32((self + 0xBCu))}); // SlotReelBase::addSpeed
        }
        break;
        case 3:;
        break;
        case 4:;
        flag_3 = (self + 0xC0u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 1)))));
        }
        c.call(0x1E9078u, 0x1E8940u, {I(self)}); // SlotReelBase::getAngle
        t2 = c.f0();
        no_2 = toInt((fdiv(t2, 17.142857f)));
        {
            no_2 = add(no_2, 1);
            if (no_2 >= 21)
            {
                no_2 = sub(no_2, 21);
            }
            t3 = no_2;
        }
        no = t3;
        if (static_cast<int32_t>(c.u32((self + 0xC4u))) != 9)
        {
            switch (static_cast<int32_t>(c.u8((self + 0xC8u))))
            {
                case 0:;
                once0 = 0u;
                for (;;)
                {
                    no_3 = no;
                    {
                        no_3 = add(no_3, 1);
                        if (no_3 >= 21)
                        {
                            no_3 = sub(no_3, 21);
                        }
                        t4 = no_3;
                    }
                    if (!(static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>(t4) * 4u) + 0x54u))) != static_cast<int32_t>(c.u32((self + 0xC4u))))) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        no = add(no, 1);
                        if (no >= 21)
                        {
                            no = sub(no, 21);
                        }
                    }
                }
                break;
                case 1:;
                once1 = 0u;
                for (;;)
                {
                    no_4 = no;
                    {
                        t5 = static_cast<uint8_t>(static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>(no_4) * 4u) + 0x54u))) == static_cast<int32_t>(c.u32((self + 0xC4u))));
                    }
                    if (!(!(t5 != 0))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        no = add(no, 1);
                        if (no >= 21)
                        {
                            no = sub(no, 21);
                        }
                    }
                }
                break;
                case 2:;
                once2 = 0u;
                for (;;)
                {
                    no_5 = no;
                    {
                        no_5 = sub(no_5, 1);
                        if (no_5 < 0)
                        {
                            no_5 = add(no_5, 21);
                        }
                        t6 = no_5;
                    }
                    if (!(static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>(t6) * 4u) + 0x54u))) != static_cast<int32_t>(c.u32((self + 0xC4u))))) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                        no = add(no, 1);
                        if (no >= 21)
                        {
                            no = sub(no, 21);
                        }
                    }
                }
                break;
            }
            c.putF((self + 0xE4u), (fmul(toFloat(no), 17.142857f)));
        }
        else
        {
            once3 = 0u;
            for (;;)
            {
                no_6 = no;
                {
                    no_6 = add(no_6, 1);
                    if (no_6 >= 21)
                    {
                        no_6 = sub(no_6, 21);
                    }
                    t7 = no_6;
                }
                {
                    ret = 0;
                    i = 0;
                    ended4 = 0u;
                    once4 = 0u;
                    for (;;)
                    {
                        if (!(i < 3)) break;
                        {
                            if (static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0xCCu))) == static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>(t7) * 4u) + 0x54u))))
                            {
                                ret = 1;
                                break;
                            }
                        }
                        i = add(i, 1);
                        if (ended4 != 0u) c.loop();
                        ended4 = 1u;
                    }
                    t8 = ret;
                }
                t11 = t8 != 0;
                if (t11 == 0)
                {
                    no_7 = no;
                    {
                        no_7 = add(no_7, 0);
                        if (no_7 >= 21)
                        {
                            no_7 = sub(no_7, 21);
                        }
                        t9 = no_7;
                    }
                    {
                        ret_2 = 0;
                        i_2 = 0;
                        ended5 = 0u;
                        once5 = 0u;
                        for (;;)
                        {
                            if (!(i_2 < 3)) break;
                            {
                                if (static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0xCCu))) == static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>(t9) * 4u) + 0x54u))))
                                {
                                    ret_2 = 1;
                                    break;
                                }
                            }
                            i_2 = add(i_2, 1);
                            if (ended5 != 0u) c.loop();
                            ended5 = 1u;
                        }
                        t10 = ret_2;
                    }
                    t11 = t10 != 0;
                }
                t14 = (t11 != 0);
                if (t14 == 0)
                {
                    no_8 = no;
                    {
                        no_8 = sub(no_8, 1);
                        if (no_8 < 0)
                        {
                            no_8 = add(no_8, 21);
                        }
                        t12 = no_8;
                    }
                    {
                        ret_3 = 0;
                        i_3 = 0;
                        ended6 = 0u;
                        once6 = 0u;
                        for (;;)
                        {
                            if (!(i_3 < 3)) break;
                            {
                                if (static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0xCCu))) == static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>(t12) * 4u) + 0x54u))))
                                {
                                    ret_3 = 1;
                                    break;
                                }
                            }
                            i_3 = add(i_3, 1);
                            if (ended6 != 0u) c.loop();
                            ended6 = 1u;
                        }
                        t13 = ret_3;
                    }
                    t14 = t13 != 0;
                }
                if (!((t14 != 0))) break;
                c.loop();
                {
                    no = add(no, 1);
                    if (no >= 21)
                    {
                        no = sub(no, 21);
                    }
                }
            }
            c.putF((self + 0xE4u), (fmul(toFloat(no), 17.142857f)));
        }
        no_9 = no;
        {
            no_9 = add(no_9, 1);
            if (no_9 >= 21)
            {
                no_9 = sub(no_9, 21);
            }
            t15 = no_9;
        }
        c.put32((self + 0xD8u), c.u32(((self + static_cast<uint32_t>(t15) * 4u) + 0x54u)));
        c.put32((self + 0xDCu), c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x54u)));
        no_10 = no;
        {
            no_10 = sub(no_10, 1);
            if (no_10 < 0)
            {
                no_10 = add(no_10, 21);
            }
            t16 = no_10;
        }
        c.put32((self + 0xE0u), c.u32(((self + static_cast<uint32_t>(t16) * 4u) + 0x54u)));
        case 5:;
        angle = (self + 0xE4u);
        {
            c.call(0x1E9078u, 0x1E8CC8u, {I(self)}); // SlotReelBase::getAngle
            t18 = c.f0();
            now = t18;
            if (fle(0.0f, (fsub(c.f32(angle), now))))
            {
                t17 = (fsub(c.f32(angle), now));
                goto end22;
            }
            t17 = (fsub((fadd(c.f32(angle), 3.6e+02f)), now));
        }
    end22:;
        if (fle(t17, (fmul(c.f32((self + 0xB8u)), 57.295776f))))
        {
            c.call(0x1E8F78u, 0x1E8D38u, {I(self)}, {0.0f}); // SlotReelBase::setSpeed
            c.call(0x1F7D48u, 0x1E8D50u, {}, {(fmul(c.f32((self + 0xE4u)), 0.017453292f))}); // Adjust_theta
            t19 = c.f0();
            c.putF((c.u32(self) + 0x100u), t19);
            c.call(0x150128u, 0x1E8D64u, {I(c.u32(self)), I8(4u)}); // cParts::setRotationOrder
            c.call(0x149EB8u, 0x1E8D6Cu, {I(c.u32(self))}); // cModel::calcParts
            flag_4 = (self + 0xC0u);
            {
                c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 2))));
            }
            {
                c.put32((self + 0x4u), 6);
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
            }
        }
        break;
        case 6:;
        break;
    }
    c.call(0x1E8EB8u, 0x1E8D90u, {I(self)}); // SlotReelBase::updatePatt
done:
    return c.leave();
}

// SlotReelBase::SlotReelBase (InitStructAndSubfields_1E8DA8)
template <class Env>
bool f1E8DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.call(0x3A52F0u, 0x1E8DC4u, {I(self), I(0), I(0x54u)}); // memset
    }
    c.call(0x1E8E88u, 0x1E8DCCu, {I(self)}); // SlotReelBase::clearPatt
    c.call(0x1E8EB8u, 0x1E8DD4u, {I(self)}); // SlotReelBase::updatePatt
done:
    c.returnI(self);
    return c.leave();
}

// SlotReelBase::initialize (func_001E8DF0)
template <class Env>
bool f1E8DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t pPatt{};
    uint16_t pattNum{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    pPatt = static_cast<uint32_t>(c.arg(2));
    pattNum = static_cast<uint16_t>(c.arg(3));
    if ((((pObj != 0) && (pPatt != 0)) && (static_cast<int32_t>(pattNum) <= 21)))
    {
        c.put16((self + 0xB4u), pattNum);
        c.put32(self, pObj);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<int32_t>(c.u16((self + 0xB4u))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x54u), c.u32((pPatt + static_cast<uint32_t>(i) * 4u)));
            }
            i = add(i, 1);
        }
    }
done:
    return c.leave();
}

// SlotReelBase::getPos (func_001E8E48)
template <class Env>
bool f1E8E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint8_t result{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        result = 0u;
        goto done;
    }
    self_2 = pos;
    o = c.u32((c.u32(self) + 0xF0u));
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// SlotReelBase::clearPatt (func_001E8E88)
template <class Env>
bool f1E8E88(Env &env, R5900Context *ctx)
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
        if (!(i < 21)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x54u), 9u);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// SlotReelBase::updatePatt (Ring_pickByAngle)
template <class Env>
bool f1E8EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    float t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1E9078u, 0x1E8ECCu, {I(self)}); // SlotReelBase::getAngle
    t1 = c.f0();
    c.call(0x31ED08u, 0x1E8EF4u, {}, {(fdiv(t1, (fdiv(3.6e+02f, toFloat(static_cast<int32_t>(c.u16((self + 0xB4u))))))))}); // fptoui
    t2 = static_cast<uint32_t>(c.v0());
    no = static_cast<int32_t>(t2);
    if (no == (sub(static_cast<int32_t>(c.u16((self + 0xB4u))), 1)))
    {
        c.put32((self + 0xA8u), c.u32((self + 0x54u)));
    }
    else
    {
        c.put32((self + 0xA8u), c.u32(((self + static_cast<uint32_t>((add(no, 1))) * 4u) + 0x54u)));
    }
    c.put32((self + 0xACu), c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x54u)));
    if (no == 0)
    {
        c.put32((self + 0xB0u), c.u32(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u16((self + 0xB4u))), 1))) * 4u) + 0x54u)));
    }
    else
    {
        c.put32((self + 0xB0u), c.u32(((self + static_cast<uint32_t>((sub(no, 1))) * 4u) + 0x54u)));
    }
done:
    return c.leave();
}

// SlotReelBase::setSpeed (cObj_setFloatAndVec)
template <class Env>
bool f1E8F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    float speed{};
    float vx{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = c.argF(0);
    if (c.u32(self) != 0)
    {
        c.putF((self + 0xB8u), speed);
        vx = speed;
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
        self_2 = c.u32(self);
        {
            self_3 = (self_2 + 0x340u);
            {
                if (self_3 != o0)
                {
                    c.putF(self_3, c.f32(o0));
                    c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t1 = self_3;
            }
            c.call(0x31A0B8u, 0x1E8FD0u, {I(self_2), I(3u)}); // objScroll::offFlag
            if ((((!feq(c.f32(o0), 0.0f)) || (!feq(c.f32((o0 + 0x4u)), 0.0f))) || (!feq(c.f32((o0 + 0x8u)), 0.0f))))
            {
                c.call(0x31A088u, 0x1E9014u, {I(self_2), I(3u)}); // objScroll::onFlag
            }
        }
    }
done:
    return c.leave();
}

// SlotReelBase::addSpeed (TurnObj_addAngleClamped)
template <class Env>
bool f1E9028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float add_{};
    float max_{};
    self = static_cast<uint32_t>(c.arg(0));
    add_ = c.argF(0);
    max_ = c.argF(1);
    c.putF((self + 0xB8u), fadd(c.f32((self + 0xB8u)), add_));
    if (flt(0.0f, max_))
    {
        if (flt(max_, c.f32((self + 0xB8u))))
        {
            c.putF((self + 0xB8u), max_);
        }
    }
    else
    {
        if (flt(c.f32((self + 0xB8u)), max_))
        {
            c.putF((self + 0xB8u), max_);
        }
    }
    c.call(0x1E8F78u, 0x1E906Cu, {I(self)}, {c.f32((self + 0xB8u))}); // SlotReelBase::setSpeed
done:
    return c.leave();
}

// SlotReelBase::getAngle (func_001E9078)
template <class Env>
bool f1E9078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    float angle{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        result = 0.0f;
        goto done;
    }
    angle = (fmul(c.f32((c.u32(self) + 0x100u)), 57.295776f));
    if (flt(angle, 0.0f))
    {
        angle = fadd(angle, 3.6e+02f);
    }
    angle = fadd(angle, 0.01f);
    if (fle(3.6e+02f, angle))
    {
        angle = fsub(angle, 3.6e+02f);
    }
    result = angle;
done:
    c.returnF(result);
    return c.leave();
}

// ---- ntb/src/DogRace.cpp

// DogRace::DogRace (DogRace)
template <class Env>
bool f1E90F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.call(0x3A52F0u, 0x1E9128u, {I(self), I(0), I(0x54u)}); // memset
    }
    c.put32((self + 0x54u), 0u);
    t1 = (self + 0x5Cu);
    t2 = 4;
    for (;;)
    {
        c.call(0x1EE768u, 0x1E913Cu, {I(t1)}); // DogRaceDog::DogRaceDog
        t1 += 64u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.call(0x1ECA80u, 0x1E9150u, {I((self + 0x210u))}); // DogRaceBetId::DogRaceBetId
    c.call(0x1ED548u, 0x1E9158u, {I((self + 0x1840u))}); // DogRaceStartId::DogRaceStartId
    c.call(0x1EDE38u, 0x1E9160u, {I((self + 0x1B90u))}); // DogRaceResultId::DogRaceResultId
    c.put32((self + 0x200u), 0x0u);
    c.put16((self + 0x1B0u), 0xFFFFu);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x1C4u), 0x0u);
        }
        i = add(i, 1);
    }
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x19Cu), 0x0u);
        }
        i = add(i, 1);
    }
    i = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x1ECu), 0x0u);
        }
        i = add(i, 1);
    }
done:
    c.returnI(self);
    return c.leave();
}

// DogRace::Initialize (DogRace_Initialize)
template <class Env>
bool f1E91F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t name{};
    uint64_t t2{};
    uint64_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t name_2{};
    uint64_t t5{};
    uint64_t id_2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t name_3{};
    uint64_t t8{};
    uint64_t id_3{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t name_4{};
    uint64_t t11{};
    uint64_t id_4{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t name_5{};
    uint64_t t14{};
    uint64_t id_5{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t name_6{};
    uint64_t t17{};
    uint64_t id_6{};
    int32_t i_6{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t name_7{};
    uint64_t t20{};
    uint64_t id_7{};
    int32_t i_7{};
    [[maybe_unused]] uint32_t once6{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t name_8{};
    uint64_t t23{};
    uint64_t id_8{};
    int32_t i_8{};
    [[maybe_unused]] uint32_t once7{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t name_9{};
    uint64_t t26{};
    uint64_t id_9{};
    int32_t i_9{};
    [[maybe_unused]] uint32_t once8{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t name_10{};
    uint64_t t29{};
    uint64_t id_10{};
    int32_t i_10{};
    [[maybe_unused]] uint32_t once9{};
    uint32_t t30{};
    uint32_t t31{};
    uint32_t name_11{};
    uint64_t t32{};
    uint64_t id_11{};
    int32_t i_11{};
    [[maybe_unused]] uint32_t once10{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t name_12{};
    uint64_t t35{};
    uint64_t id_12{};
    int32_t i_12{};
    [[maybe_unused]] uint32_t once11{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t name_13{};
    uint64_t t38{};
    uint64_t id_13{};
    int32_t i_13{};
    [[maybe_unused]] uint32_t once12{};
    uint32_t t39{};
    uint32_t t40{};
    uint32_t name_14{};
    uint64_t t41{};
    uint64_t id_14{};
    int32_t i_14{};
    [[maybe_unused]] uint32_t once13{};
    uint32_t t42{};
    uint32_t t43{};
    uint32_t name_15{};
    uint64_t t44{};
    uint64_t id_15{};
    int32_t i_15{};
    [[maybe_unused]] uint32_t once14{};
    uint32_t t45{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB2B0u, 0x1E9250u, {I(1u), I8(0u)}); // displayScrollLayer
    {
        name = 0x42BBC0u;
        {
            id = UINT64_C(0x0);
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(((i < 8) && (c.s8((name + static_cast<uint32_t>(i))) != 0)))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    id = id | (static_cast<uint64_t>(c.s8((name + static_cast<uint32_t>(i)))) << (static_cast<uint32_t>((mul(i, 8))) & 63u));
                }
                i = add(i, 1);
            }
            t2 = id;
        }
        c.call(0x2C5420u, 0x1E92A8u, {I(0x754C38u), I(t2)}); // cScrArray::SearchScroll
        t3 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1ECu), t3);
    {
        name_2 = 0x42BBC8u;
        {
            id_2 = UINT64_C(0x0);
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(((i_2 < 8) && (c.s8((name_2 + static_cast<uint32_t>(i_2))) != 0)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    id_2 = id_2 | (static_cast<uint64_t>(c.s8((name_2 + static_cast<uint32_t>(i_2)))) << (static_cast<uint32_t>((mul(i_2, 8))) & 63u));
                }
                i_2 = add(i_2, 1);
            }
            t5 = id_2;
        }
        c.call(0x2C5420u, 0x1E9300u, {I(0x754C38u), I(t5)}); // cScrArray::SearchScroll
        t6 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1F0u), t6);
    {
        name_3 = 0x42BBD0u;
        {
            id_3 = UINT64_C(0x0);
            i_3 = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(((i_3 < 8) && (c.s8((name_3 + static_cast<uint32_t>(i_3))) != 0)))) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    id_3 = id_3 | (static_cast<uint64_t>(c.s8((name_3 + static_cast<uint32_t>(i_3)))) << (static_cast<uint32_t>((mul(i_3, 8))) & 63u));
                }
                i_3 = add(i_3, 1);
            }
            t8 = id_3;
        }
        c.call(0x2C5420u, 0x1E9358u, {I(0x754C38u), I(t8)}); // cScrArray::SearchScroll
        t9 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1F4u), t9);
    {
        name_4 = 0x42BBD8u;
        {
            id_4 = UINT64_C(0x0);
            i_4 = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(((i_4 < 8) && (c.s8((name_4 + static_cast<uint32_t>(i_4))) != 0)))) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    id_4 = id_4 | (static_cast<uint64_t>(c.s8((name_4 + static_cast<uint32_t>(i_4)))) << (static_cast<uint32_t>((mul(i_4, 8))) & 63u));
                }
                i_4 = add(i_4, 1);
            }
            t11 = id_4;
        }
        c.call(0x2C5420u, 0x1E93B0u, {I(0x754C38u), I(t11)}); // cScrArray::SearchScroll
        t12 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1F8u), t12);
    {
        name_5 = 0x42BBE0u;
        {
            id_5 = UINT64_C(0x0);
            i_5 = 0;
            once4 = 0u;
            for (;;)
            {
                if (!(((i_5 < 8) && (c.s8((name_5 + static_cast<uint32_t>(i_5))) != 0)))) break;
                if (once4 != 0u) c.loop();
                once4 = 1u;
                {
                    id_5 = id_5 | (static_cast<uint64_t>(c.s8((name_5 + static_cast<uint32_t>(i_5)))) << (static_cast<uint32_t>((mul(i_5, 8))) & 63u));
                }
                i_5 = add(i_5, 1);
            }
            t14 = id_5;
        }
        c.call(0x2C5420u, 0x1E9408u, {I(0x754C38u), I(t14)}); // cScrArray::SearchScroll
        t15 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1FCu), t15);
    {
        name_6 = 0x42BBE8u;
        {
            id_6 = UINT64_C(0x0);
            i_6 = 0;
            once5 = 0u;
            for (;;)
            {
                if (!(((i_6 < 8) && (c.s8((name_6 + static_cast<uint32_t>(i_6))) != 0)))) break;
                if (once5 != 0u) c.loop();
                once5 = 1u;
                {
                    id_6 = id_6 | (static_cast<uint64_t>(c.s8((name_6 + static_cast<uint32_t>(i_6)))) << (static_cast<uint32_t>((mul(i_6, 8))) & 63u));
                }
                i_6 = add(i_6, 1);
            }
            t17 = id_6;
        }
        c.call(0x2C5420u, 0x1E9460u, {I(0x754C38u), I(t17)}); // cScrArray::SearchScroll
        t18 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1C4u), t18);
    {
        name_7 = 0x42BBF8u;
        {
            id_7 = UINT64_C(0x0);
            i_7 = 0;
            once6 = 0u;
            for (;;)
            {
                if (!(((i_7 < 8) && (c.s8((name_7 + static_cast<uint32_t>(i_7))) != 0)))) break;
                if (once6 != 0u) c.loop();
                once6 = 1u;
                {
                    id_7 = id_7 | (static_cast<uint64_t>(c.s8((name_7 + static_cast<uint32_t>(i_7)))) << (static_cast<uint32_t>((mul(i_7, 8))) & 63u));
                }
                i_7 = add(i_7, 1);
            }
            t20 = id_7;
        }
        c.call(0x2C5420u, 0x1E94B8u, {I(0x754C38u), I(t20)}); // cScrArray::SearchScroll
        t21 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1C8u), t21);
    {
        name_8 = 0x42BC08u;
        {
            id_8 = UINT64_C(0x0);
            i_8 = 0;
            once7 = 0u;
            for (;;)
            {
                if (!(((i_8 < 8) && (c.s8((name_8 + static_cast<uint32_t>(i_8))) != 0)))) break;
                if (once7 != 0u) c.loop();
                once7 = 1u;
                {
                    id_8 = id_8 | (static_cast<uint64_t>(c.s8((name_8 + static_cast<uint32_t>(i_8)))) << (static_cast<uint32_t>((mul(i_8, 8))) & 63u));
                }
                i_8 = add(i_8, 1);
            }
            t23 = id_8;
        }
        c.call(0x2C5420u, 0x1E9510u, {I(0x754C38u), I(t23)}); // cScrArray::SearchScroll
        t24 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1CCu), t24);
    {
        name_9 = 0x42BC18u;
        {
            id_9 = UINT64_C(0x0);
            i_9 = 0;
            once8 = 0u;
            for (;;)
            {
                if (!(((i_9 < 8) && (c.s8((name_9 + static_cast<uint32_t>(i_9))) != 0)))) break;
                if (once8 != 0u) c.loop();
                once8 = 1u;
                {
                    id_9 = id_9 | (static_cast<uint64_t>(c.s8((name_9 + static_cast<uint32_t>(i_9)))) << (static_cast<uint32_t>((mul(i_9, 8))) & 63u));
                }
                i_9 = add(i_9, 1);
            }
            t26 = id_9;
        }
        c.call(0x2C5420u, 0x1E9568u, {I(0x754C38u), I(t26)}); // cScrArray::SearchScroll
        t27 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1D0u), t27);
    {
        name_10 = 0x42BC28u;
        {
            id_10 = UINT64_C(0x0);
            i_10 = 0;
            once9 = 0u;
            for (;;)
            {
                if (!(((i_10 < 8) && (c.s8((name_10 + static_cast<uint32_t>(i_10))) != 0)))) break;
                if (once9 != 0u) c.loop();
                once9 = 1u;
                {
                    id_10 = id_10 | (static_cast<uint64_t>(c.s8((name_10 + static_cast<uint32_t>(i_10)))) << (static_cast<uint32_t>((mul(i_10, 8))) & 63u));
                }
                i_10 = add(i_10, 1);
            }
            t29 = id_10;
        }
        c.call(0x2C5420u, 0x1E95C0u, {I(0x754C38u), I(t29)}); // cScrArray::SearchScroll
        t30 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1D4u), t30);
    {
        name_11 = 0x42BC38u;
        {
            id_11 = UINT64_C(0x0);
            i_11 = 0;
            once10 = 0u;
            for (;;)
            {
                if (!(((i_11 < 8) && (c.s8((name_11 + static_cast<uint32_t>(i_11))) != 0)))) break;
                if (once10 != 0u) c.loop();
                once10 = 1u;
                {
                    id_11 = id_11 | (static_cast<uint64_t>(c.s8((name_11 + static_cast<uint32_t>(i_11)))) << (static_cast<uint32_t>((mul(i_11, 8))) & 63u));
                }
                i_11 = add(i_11, 1);
            }
            t32 = id_11;
        }
        c.call(0x2C5420u, 0x1E9618u, {I(0x754C38u), I(t32)}); // cScrArray::SearchScroll
        t33 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1D8u), t33);
    {
        name_12 = 0x42BC48u;
        {
            id_12 = UINT64_C(0x0);
            i_12 = 0;
            once11 = 0u;
            for (;;)
            {
                if (!(((i_12 < 8) && (c.s8((name_12 + static_cast<uint32_t>(i_12))) != 0)))) break;
                if (once11 != 0u) c.loop();
                once11 = 1u;
                {
                    id_12 = id_12 | (static_cast<uint64_t>(c.s8((name_12 + static_cast<uint32_t>(i_12)))) << (static_cast<uint32_t>((mul(i_12, 8))) & 63u));
                }
                i_12 = add(i_12, 1);
            }
            t35 = id_12;
        }
        c.call(0x2C5420u, 0x1E9670u, {I(0x754C38u), I(t35)}); // cScrArray::SearchScroll
        t36 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1DCu), t36);
    {
        name_13 = 0x42BC58u;
        {
            id_13 = UINT64_C(0x0);
            i_13 = 0;
            once12 = 0u;
            for (;;)
            {
                if (!(((i_13 < 8) && (c.s8((name_13 + static_cast<uint32_t>(i_13))) != 0)))) break;
                if (once12 != 0u) c.loop();
                once12 = 1u;
                {
                    id_13 = id_13 | (static_cast<uint64_t>(c.s8((name_13 + static_cast<uint32_t>(i_13)))) << (static_cast<uint32_t>((mul(i_13, 8))) & 63u));
                }
                i_13 = add(i_13, 1);
            }
            t38 = id_13;
        }
        c.call(0x2C5420u, 0x1E96C8u, {I(0x754C38u), I(t38)}); // cScrArray::SearchScroll
        t39 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1E0u), t39);
    {
        name_14 = 0x42BC68u;
        {
            id_14 = UINT64_C(0x0);
            i_14 = 0;
            once13 = 0u;
            for (;;)
            {
                if (!(((i_14 < 8) && (c.s8((name_14 + static_cast<uint32_t>(i_14))) != 0)))) break;
                if (once13 != 0u) c.loop();
                once13 = 1u;
                {
                    id_14 = id_14 | (static_cast<uint64_t>(c.s8((name_14 + static_cast<uint32_t>(i_14)))) << (static_cast<uint32_t>((mul(i_14, 8))) & 63u));
                }
                i_14 = add(i_14, 1);
            }
            t41 = id_14;
        }
        c.call(0x2C5420u, 0x1E9720u, {I(0x754C38u), I(t41)}); // cScrArray::SearchScroll
        t42 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1E4u), t42);
    {
        name_15 = 0x42BC78u;
        {
            id_15 = UINT64_C(0x0);
            i_15 = 0;
            once14 = 0u;
            for (;;)
            {
                if (!(((i_15 < 8) && (c.s8((name_15 + static_cast<uint32_t>(i_15))) != 0)))) break;
                if (once14 != 0u) c.loop();
                once14 = 1u;
                {
                    id_15 = id_15 | (static_cast<uint64_t>(c.s8((name_15 + static_cast<uint32_t>(i_15)))) << (static_cast<uint32_t>((mul(i_15, 8))) & 63u));
                }
                i_15 = add(i_15, 1);
            }
            t44 = id_15;
        }
        c.call(0x2C5420u, 0x1E9778u, {I(0x754C38u), I(t44)}); // cScrArray::SearchScroll
        t45 = static_cast<uint32_t>(c.v0());
    }
    c.put32((self + 0x1E8u), t45);
done:
    return c.leave();
}

// DogRace::init (DogRace_Load)
template <class Env>
bool f1E97B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // pDog
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // oddsRange
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // path
    [[maybe_unused]] const uint32_t o4 = sp + 0x60u; // a class value handed over
    [[maybe_unused]] const uint32_t o5 = sp + 0x70u; // a class value handed over
    uint32_t self{};
    uint16_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t4{};
    float t5{};
    float t6{};
    int32_t t7{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    int32_t j{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t pTemp{};
    int32_t odds{};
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
    uint32_t id{};
    uint32_t t18{};
    int32_t t19{};
    uint32_t self_2{};
    int32_t t20{};
    uint32_t self_3{};
    int32_t t21{};
    uint32_t self_4{};
    int32_t t22{};
    uint32_t self_5{};
    int32_t t23{};
    uint32_t self_6{};
    int32_t t24{};
    uint32_t self_7{};
    int32_t t25{};
    uint32_t self_8{};
    int32_t t26{};
    uint32_t self_9{};
    int32_t t27{};
    uint32_t self_10{};
    int32_t t28{};
    uint32_t self_11{};
    int32_t t29{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB2B0u, 0x1E97F8u, {I(1u), I8(1u)}); // displayScrollLayer
    c.put32((self + 0x54u), 0u);
    {
        c.put32((self + 0x4u), 0);
        c.put32((self + 0x8u), 0);
        c.put32((self + 0xCu), 0);
    }
    c.put32((self + 0x1B4u), 0);
    c.put32((self + 0x1B8u), 0);
    c.call(0x1FA6C0u, 0x1E9818u, {I(0x569B70u)}); // cCoreSave::getClearNum
    t1 = static_cast<uint16_t>(c.v0());
    t3 = static_cast<int32_t>(t1) != 0;
    if (t3 == 0)
    {
        c.call(0x1FBFD0u, 0x1E982Cu, {I(0x569B70u), I16(5u)}); // cCoreSave::ckClearStage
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
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.unset(o0, 0x24u);
            c.call(0x31CFE0u, 0x1E9888u, {}); // irand
            t4 = static_cast<uint32_t>(c.v0());
            c.copy(o0, ((0x3BE1A0u + static_cast<uint32_t>(i_2) * 180u) + (remainder(t4, 5u)) * 36u), 0x24u);
            t7 = c.s32((o0 + 0x4u)) >= 16;
            if (t7 == 0)
            {
                t6 = toFloat((mul(c.s32((o0 + 0x4u)), 2)));
                c.call(0x31D050u, 0x1E991Cu, {}, {0.0f, 1e+02f}); // frand
                t5 = c.f0();
                t7 = fle(t5, t6);
            }
            if ((t7 != 0))
            {
                c.put32((o0 + 0x4u), 30);
            }
            c.call(0x1EE780u, 0x1E9944u, {I(((self + static_cast<uint32_t>(i_2) * 64u) + 0x5Cu)), I8(static_cast<uint8_t>(i_2)), I(o0)}); // DogRaceDog::initialize
        }
        i_2 = add(i_2, 1);
    }
    c.unset(o1, 0x14u);
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put32((o1 + static_cast<uint32_t>(i_3) * 4u), ((self + static_cast<uint32_t>(i_3) * 64u) + 0x5Cu));
        }
        i_3 = add(i_3, 1);
    }
    i_4 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i_4 < 4)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            j = (add(i_4, 1));
            once4 = 0u;
            for (;;)
            {
                if (!(j < 5)) break;
                if (once4 != 0u) c.loop();
                once4 = 1u;
                {
                    if (c.s32((c.u32((o1 + static_cast<uint32_t>(i_4) * 4u)) + 0x38u)) < c.s32((c.u32((o1 + static_cast<uint32_t>(j) * 4u)) + 0x38u)))
                    {
                        pTemp = c.u32((o1 + static_cast<uint32_t>(i_4) * 4u));
                        c.put32((o1 + static_cast<uint32_t>(i_4) * 4u), c.u32((o1 + static_cast<uint32_t>(j) * 4u)));
                        c.put32((o1 + static_cast<uint32_t>(j) * 4u), pTemp);
                    }
                }
                j = add(j, 1);
            }
        }
        i_4 = add(i_4, 1);
    }
    c.put32(o2, 20);
    c.put32((o2 + 0x4u), 50);
    c.put32((o2 + 0x8u), 30);
    c.put32((o2 + 0xCu), 80);
    c.put32((o2 + 0x10u), 50);
    c.put32((o2 + 0x14u), 100);
    c.put32((o2 + 0x18u), 80);
    c.put32((o2 + 0x1Cu), 150);
    c.put32((o2 + 0x20u), 100);
    c.put32((o2 + 0x24u), 200);
    c.call(0x31CFE0u, 0x1E9A40u, {}); // irand
    t8 = static_cast<uint32_t>(c.v0());
    odds = static_cast<int32_t>(((remainder(t8, static_cast<uint32_t>((sub(c.s32((o2 + 0x4u)), c.s32(o2)))))) + static_cast<uint32_t>(c.s32(o2))));
    c.put32((c.u32(o1) + 0x2Cu), odds);
    if (odds >= c.s32((o2 + 0x8u)))
    {
        c.call(0x31CFE0u, 0x1E9A80u, {}); // irand
        t9 = static_cast<uint32_t>(c.v0());
        odds = static_cast<int32_t>((static_cast<uint32_t>(odds) + (remainder(t9, static_cast<uint32_t>((sub(c.s32((o2 + 0xCu)), odds)))))));
    }
    else
    {
        c.call(0x31CFE0u, 0x1E9AA8u, {}); // irand
        t10 = static_cast<uint32_t>(c.v0());
        odds = static_cast<int32_t>(((remainder(t10, static_cast<uint32_t>((sub(c.s32((o2 + 0xCu)), c.s32((o2 + 0x8u))))))) + static_cast<uint32_t>(c.s32((o2 + 0x8u)))));
    }
    c.put32((c.u32((o1 + 0x4u)) + 0x2Cu), odds);
    if (odds >= c.s32((o2 + 0x10u)))
    {
        c.call(0x31CFE0u, 0x1E9AE8u, {}); // irand
        t11 = static_cast<uint32_t>(c.v0());
        odds = static_cast<int32_t>((static_cast<uint32_t>(odds) + (remainder(t11, static_cast<uint32_t>((sub(c.s32((o2 + 0x14u)), odds)))))));
    }
    else
    {
        c.call(0x31CFE0u, 0x1E9B10u, {}); // irand
        t12 = static_cast<uint32_t>(c.v0());
        odds = static_cast<int32_t>(((remainder(t12, static_cast<uint32_t>((sub(c.s32((o2 + 0x14u)), c.s32((o2 + 0x10u))))))) + static_cast<uint32_t>(c.s32((o2 + 0x10u)))));
    }
    c.put32((c.u32((o1 + 0x8u)) + 0x2Cu), odds);
    if (odds >= c.s32((o2 + 0x18u)))
    {
        c.call(0x31CFE0u, 0x1E9B50u, {}); // irand
        t13 = static_cast<uint32_t>(c.v0());
        odds = static_cast<int32_t>((static_cast<uint32_t>(odds) + (remainder(t13, static_cast<uint32_t>((sub(c.s32((o2 + 0x1Cu)), odds)))))));
    }
    else
    {
        c.call(0x31CFE0u, 0x1E9B78u, {}); // irand
        t14 = static_cast<uint32_t>(c.v0());
        odds = static_cast<int32_t>(((remainder(t14, static_cast<uint32_t>((sub(c.s32((o2 + 0x1Cu)), c.s32((o2 + 0x18u))))))) + static_cast<uint32_t>(c.s32((o2 + 0x18u)))));
    }
    c.put32((c.u32((o1 + 0xCu)) + 0x2Cu), odds);
    if (odds >= c.s32((o2 + 0x20u)))
    {
        c.call(0x31CFE0u, 0x1E9BB8u, {}); // irand
        t15 = static_cast<uint32_t>(c.v0());
        odds = static_cast<int32_t>((static_cast<uint32_t>(odds) + (remainder(t15, static_cast<uint32_t>((sub(c.s32((o2 + 0x24u)), odds)))))));
    }
    else
    {
        c.call(0x31CFE0u, 0x1E9BE0u, {}); // irand
        t16 = static_cast<uint32_t>(c.v0());
        odds = static_cast<int32_t>(((remainder(t16, static_cast<uint32_t>((sub(c.s32((o2 + 0x24u)), c.s32((o2 + 0x20u))))))) + static_cast<uint32_t>(c.s32((o2 + 0x20u)))));
    }
    c.put32((c.u32((o1 + 0x10u)) + 0x2Cu), odds);
    c.call(0x1EBF50u, 0x1E9C20u, {I(self), I16(0u), I8(0u)}); // DogRace::closeDoor
    c.call(0x1EBF50u, 0x1E9C30u, {I(self), I16(1u), I8(0u)}); // DogRace::closeDoor
    c.call(0x1EBF50u, 0x1E9C40u, {I(self), I16(2u), I8(0u)}); // DogRace::closeDoor
    c.call(0x1EBF50u, 0x1E9C50u, {I(self), I16(3u), I8(0u)}); // DogRace::closeDoor
    c.call(0x1EBF50u, 0x1E9C60u, {I(self), I16(4u), I8(0u)}); // DogRace::closeDoor
    c.put32((self + 0x2A0Cu), 0x0u);
    c.unset(o3, 0x40u);
    c.call(0x2ACFA8u, 0x1E9C80u, {I(c.u32(0x3C2388u)), I(o3), I(0x42BCB0u), I8((-1))}); // cIDManager::getLocalFileName
    c.call(0x200CB0u, 0x1E9CA8u, {I(0x583F20u), I(o3), I((self + 0x2A0Cu)), I(0x754220u), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t18 = static_cast<uint32_t>(c.v0());
    id = t18;
    if (static_cast<int32_t>(id) == 0)
    {
        goto done;
    }
    c.call(0x201160u, 0x1E9CB8u, {I(0x583F20u), I(id)}); // cDvd::CheckWait
    c.call(0x2ACCF8u, 0x1E9CD4u, {I(c.u32(c.u32(0x3C2384u))), I(0x14u), I(c.u32((self + 0x2A0Cu)))}); // cIDManager::setIDData
    c.call(0x1ECAF0u, 0x1E9CDCu, {I((self + 0x210u))}); // DogRaceBetId::initialize
    c.call(0x1ED5B8u, 0x1E9CE4u, {I((self + 0x1840u))}); // DogRaceStartId::initialize
    c.call(0x1EDEA8u, 0x1E9CECu, {I((self + 0x1B90u))}); // DogRaceResultId::initialize
    {
        vf4 = c.quad(0x568200u);
        c.putQuad(o4, vf4);
    }
    {
        vf4 = c.quad(0x568210u);
        c.putQuad(o5, vf4);
    }
    c.call(0x1EB718u, 0x1E9D20u, {I(self), I(o4), I(o5)}); // DogRace::setCamera
    c.call(0x1ED488u, 0x1E9D38u, {I((self + 0x210u)), I(c.s32((self + 0x1BCu)))}); // DogRaceBetId::setBetMax
    c.call(0x1ED3C0u, 0x1E9D48u, {I((self + 0x210u)), I(0)}); // DogRaceBetId::setBet
    c.call(0x1FA710u, 0x1E9D54u, {I(0x569B70u)}); // cCoreSave::getGold
    t19 = static_cast<int32_t>(c.v0());
    c.call(0x1ED490u, 0x1E9D60u, {I((self + 0x210u)), I(t19)}); // DogRaceBetId::setGold
    c.call(0x1ED178u, 0x1E9D6Cu, {I((self + 0x210u)), I8(0u)}); // DogRaceBetId::setPage
    self_2 = (self + 0x5Cu);
    {
        t20 = c.s32((self_2 + 0x8u));
    }
    c.call(0x1ECFE8u, 0x1E9D7Cu, {I((self + 0x210u)), I16(0u), I(t20)}); // DogRaceBetId::setName
    self_3 = (self + 0x9Cu);
    {
        t21 = c.s32((self_3 + 0x8u));
    }
    c.call(0x1ECFE8u, 0x1E9D8Cu, {I((self + 0x210u)), I16(1u), I(t21)}); // DogRaceBetId::setName
    self_4 = (self + 0xDCu);
    {
        t22 = c.s32((self_4 + 0x8u));
    }
    c.call(0x1ECFE8u, 0x1E9D9Cu, {I((self + 0x210u)), I16(2u), I(t22)}); // DogRaceBetId::setName
    self_5 = (self + 0x11Cu);
    {
        t23 = c.s32((self_5 + 0x8u));
    }
    c.call(0x1ECFE8u, 0x1E9DACu, {I((self + 0x210u)), I16(3u), I(t23)}); // DogRaceBetId::setName
    self_6 = (self + 0x15Cu);
    {
        t24 = c.s32((self_6 + 0x8u));
    }
    c.call(0x1ECFE8u, 0x1E9DBCu, {I((self + 0x210u)), I16(4u), I(t24)}); // DogRaceBetId::setName
    self_7 = (self + 0x5Cu);
    {
        t25 = c.s32((self_7 + 0x2Cu));
    }
    c.call(0x1ED050u, 0x1E9DCCu, {I((self + 0x210u)), I16(0u), I(t25)}); // DogRaceBetId::setOdds
    self_8 = (self + 0x9Cu);
    {
        t26 = c.s32((self_8 + 0x2Cu));
    }
    c.call(0x1ED050u, 0x1E9DDCu, {I((self + 0x210u)), I16(1u), I(t26)}); // DogRaceBetId::setOdds
    self_9 = (self + 0xDCu);
    {
        t27 = c.s32((self_9 + 0x2Cu));
    }
    c.call(0x1ED050u, 0x1E9DECu, {I((self + 0x210u)), I16(2u), I(t27)}); // DogRaceBetId::setOdds
    self_10 = (self + 0x11Cu);
    {
        t28 = c.s32((self_10 + 0x2Cu));
    }
    c.call(0x1ED050u, 0x1E9DFCu, {I((self + 0x210u)), I16(3u), I(t28)}); // DogRaceBetId::setOdds
    self_11 = (self + 0x15Cu);
    {
        t29 = c.s32((self_11 + 0x2Cu));
    }
    c.call(0x1ED050u, 0x1E9E0Cu, {I((self + 0x210u)), I16(4u), I(t29)}); // DogRaceBetId::setOdds
done:
    c.setVf(4, vf4);
    return c.leave();
}

// DogRace::release (DogRace_Release)
template <class Env>
bool f1E9E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1EE9A0u, 0x1E9E6Cu, {I(((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu))}); // DogRaceDog::release
        }
        i = add(i, 1);
    }
    c.call(0x1EDF60u, 0x1E9E80u, {I((self + 0x1B90u))}); // DogRaceResultId::release
    c.call(0x1ED660u, 0x1E9E88u, {I((self + 0x1840u))}); // DogRaceStartId::release
    c.call(0x1ECBD0u, 0x1E9E90u, {I((self + 0x210u))}); // DogRaceBetId::release
    self_2 = c.u32(c.u32(0x3C2384u));
    {
        c.put32(((self_2 + 0x14u * 8u) + 0x4u), 0x0u);
        c.put32((self_2 + 0x14u * 8u), 0x0u);
    }
    if (c.u32((self + 0x2A0Cu)) != 0)
    {
        p = c.u32((self + 0x2A0Cu));
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x1E9EB8u, {I(t1), I(c.u32((self + 0x2A0Cu)))}); // cHeap::free
    }
    c.call(0x1EB9F8u, 0x1E9EC0u, {I(self)}); // DogRace::resetCamera
done:
    return c.leave();
}

// DogRace::SetActBtn (DogRace_SetActBtn)
template <class Env>
bool f1E9ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7858u, 0x1E9F08u, {I(0x568288u), I(4u), I(0x18u), I(0u), I(0x1E9F18u), I(self), I(0u)}); // cActionButton::set
done:
    return c.leave();
}

// DogRace::startTask (ActBtnHandler_Variant2)
template <class Env>
bool f1E9F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pRace{};
    int32_t result{};
    int32_t t1{};
    pRace = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C29F8u, 0x1E9F38u, {I(0x5FEA60u), I16(c.u16((pRace + 0x1B0u)))}); // cSceAtManager::SetDisable
    c.call(0x2C3920u, 0x1E9F54u, {I(c.u32(0x3C2F84u)), I(0x1E9F68u), I(pRace), I((-1))}); // cScenario::taskExec
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// DogRace::move (Slot2_dispatchStep)
template <class Env>
bool f1EA1A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BE528u + static_cast<uint32_t>(c.s32((self + 0x4u))) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1EA1E0u, {I(t2)});
    c.call(0x1EC088u, 0x1EA1E8u, {I(self)}); // DogRace::moveDoor
done:
    return c.leave();
}

// DogRace::moveBet (func_001EA1F8)
template <class Env>
bool f1EA1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a class value handed over
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_7{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint8_t t9{};
    uint8_t t10{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_8{};
    uint8_t isDisp{};
    uint32_t t11{};
    uint32_t t12{};
    uint8_t t13{};
    int32_t t14{};
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    uint8_t t19{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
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
                t1 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                {
                    vf4 = c.quad(0x5681E0u);
                    c.putQuad(o0, vf4);
                }
                {
                    if (c.u32(t1) != 0)
                    {
                        self_2 = c.u32((c.u32(t1) + 0xF0u));
                        {
                            if (self_2 != o0)
                            {
                                c.putF(self_2, c.f32(o0));
                                c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                                c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
                            }
                            t2 = self_2;
                        }
                    }
                }
                t3 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                {
                    vf4 = c.quad(0x5681F0u);
                    c.putQuad(o1, vf4);
                }
                {
                    if (c.u32(t3) != 0)
                    {
                        self_3 = (c.u32(t3) + 0x100u);
                        {
                            if (self_3 != o1)
                            {
                                c.putF(self_3, c.f32(o1));
                                c.putF((self_3 + 0x4u), c.f32((o1 + 0x4u)));
                                c.putF((self_3 + 0x8u), c.f32((o1 + 0x8u)));
                            }
                            t4 = self_3;
                        }
                    }
                }
                self_4 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                {
                    if (c.u32(self_4) != 0)
                    {
                        c.call(0x1B1F00u, 0x1EA2E8u, {I(c.u32(self_4))}); // cOm71::SetMotionWait
                    }
                }
                if (i == c.s32((self + 0x1B4u)))
                {
                    self_5 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                    {
                        if (c.u32(self_5) != 0)
                        {
                            if (1u != 0)
                            {
                                t5 = c.u32(self_5);
                                c.put32((t5 + 0x250u), c.u32((t5 + 0x250u)) & 0xFFFFFFFDu);
                            }
                            else
                            {
                                t6 = c.u32(self_5);
                                c.put32((t6 + 0x250u), c.u32((t6 + 0x250u)) | 2u);
                            }
                        }
                    }
                }
                else
                {
                    self_6 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                    {
                        if (c.u32(self_6) != 0)
                        {
                            if (0u != 0)
                            {
                                t7 = c.u32(self_6);
                                c.put32((t7 + 0x250u), c.u32((t7 + 0x250u)) & 0xFFFFFFFDu);
                            }
                            else
                            {
                                t8 = c.u32(self_6);
                                c.put32((t8 + 0x250u), c.u32((t8 + 0x250u)) | 2u);
                            }
                        }
                    }
                }
                self_7 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                {
                    if (c.u32(self_7) != 0)
                    {
                        flag = (c.u32(self_7) + 0x600u);
                        {
                            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 2))));
                        }
                    }
                }
                flag_2 = (c.u32(((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu)) + 0x600u);
                {
                    c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 7))));
                }
            }
            i = add(i, 1);
        }
        c.call(0x307208u, 0x1EA70Cu, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0xFF000000u), I(0u), I(0xFu)}); // classFADE::start
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
        case 1:;
        {
            t9 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t9 != 0)
        {
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        c.call(0x1EC8A8u, 0x1EA3A0u, {I(self)}); // DogRace::moveTestKey
        {
            t10 = static_cast<uint8_t>((c.u32((0x747A2Cu + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
        }
        if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
        {
            if ((c.u64(0x747650u) & UINT64_C(0x1100001000000)) != 0)
            {
                c.put32((self + 0x1B4u), sub(c.s32((self + 0x1B4u)), 1));
                if (c.s32((self + 0x1B4u)) < 0)
                {
                    c.put32((self + 0x1B4u), 4);
                }
            }
            else
            {
                if ((c.u64(0x747650u) & UINT64_C(0x2200002000000)) != 0)
                {
                    c.put32((self + 0x1B4u), add(c.s32((self + 0x1B4u)), 1));
                    if (c.s32((self + 0x1B4u)) >= 5)
                    {
                        c.put32((self + 0x1B4u), 0);
                    }
                }
            }
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 5)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    self_8 = ((self + static_cast<uint32_t>(i_2) * 64u) + 0x5Cu);
                    isDisp = static_cast<uint8_t>(i_2 == c.s32((self + 0x1B4u)));
                    {
                        if (c.u32(self_8) != 0)
                        {
                            if (isDisp != 0)
                            {
                                t11 = c.u32(self_8);
                                c.put32((t11 + 0x250u), c.u32((t11 + 0x250u)) & 0xFFFFFFFDu);
                            }
                            else
                            {
                                t12 = c.u32(self_8);
                                c.put32((t12 + 0x250u), c.u32((t12 + 0x250u)) | 2u);
                            }
                        }
                    }
                }
                i_2 = add(i_2, 1);
            }
            c.call(0x1ECF30u, 0x1EA490u, {I((self + 0x210u)), I16(static_cast<uint16_t>(c.s32((self + 0x1B4u))))}); // DogRaceBetId::setSelect
            c.call(0x2CB8A0u, 0x1EA740u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
            {
                c.call(0x1ED178u, 0x1EA4BCu, {I((self + 0x210u)), I8(1u)}); // DogRaceBetId::setPage
                c.call(0x2CB8A0u, 0x1EA4E0u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 2));
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
                {
                    c.call(0x307208u, 0x1EA520u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // classFADE::start
                    c.call(0x2CB8A0u, 0x1EA544u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
                }
            }
        }
        break;
        case 3:;
        {
            t13 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t13 != 0)
        {
            {
                c.put32((self + 0x4u), 3);
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
            }
        }
        break;
        case 4:;
        if ((c.u64(0x747650u) & UINT64_C(0x1100001000000)) != 0)
        {
            t15 = c.s32((self + 0x1B8u)) < c.s32((self + 0x1BCu));
            if (t15 != 0)
            {
                c.call(0x1FA710u, 0x1EA5BCu, {I(0x569B70u)}); // cCoreSave::getGold
                t14 = static_cast<int32_t>(c.v0());
                t15 = t14 >= 500;
            }
            if ((t15 != 0))
            {
                c.call(0x1FA870u, 0x1EA5D4u, {I(0x569B70u), I(500)}); // cCoreSave::subGold
                c.put32((self + 0x1B8u), add(c.s32((self + 0x1B8u)), 500));
                c.call(0x1ED3C0u, 0x1EA5F0u, {I((self + 0x210u)), I(c.s32((self + 0x1B8u)))}); // DogRaceBetId::setBet
                c.call(0x1FA710u, 0x1EA5F8u, {I(0x569B70u)}); // cCoreSave::getGold
                t16 = static_cast<int32_t>(c.v0());
                c.call(0x1ED490u, 0x1EA604u, {I((self + 0x210u)), I(t16)}); // DogRaceBetId::setGold
                c.call(0x2CB8A0u, 0x1EA740u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            }
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x2200002000000)) != 0)
            {
                if (c.s32((self + 0x1B8u)) > 0)
                {
                    c.call(0x1FA750u, 0x1EA658u, {I(0x569B70u), I(500), I8(0u)}); // cCoreSave::addGold
                    c.put32((self + 0x1B8u), sub(c.s32((self + 0x1B8u)), 500));
                    c.call(0x1ED3C0u, 0x1EA670u, {I((self + 0x210u)), I(c.s32((self + 0x1B8u)))}); // DogRaceBetId::setBet
                    c.call(0x1FA710u, 0x1EA678u, {I(0x569B70u)}); // cCoreSave::getGold
                    t17 = static_cast<int32_t>(c.v0());
                    c.call(0x1ED490u, 0x1EA684u, {I((self + 0x210u)), I(t17)}); // DogRaceBetId::setGold
                    c.call(0x2CB8A0u, 0x1EA740u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                {
                    if (c.s32((self + 0x1B8u)) > 0)
                    {
                        c.call(0x2D1498u, 0x1EA6C8u, {I(0x5FEE00u)}, {2e+01f}); // cSnd::BattleBgmAllPause
                        c.call(0x2CB8A0u, 0x1EA6E8u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        c.call(0x307208u, 0x1EA70Cu, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // classFADE::start
                        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
                    }
                    else
                    {
                        c.call(0x2CB8A0u, 0x1EA740u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    }
                }
                else
                {
                    if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
                    {
                        c.call(0x1FA750u, 0x1EA76Cu, {I(0x569B70u), I(c.s32((self + 0x1B8u))), I8(0u)}); // cCoreSave::addGold
                        c.put32((self + 0x1B8u), 0);
                        c.call(0x1ED3C0u, 0x1EA77Cu, {I((self + 0x210u)), I(0)}); // DogRaceBetId::setBet
                        c.call(0x1FA710u, 0x1EA784u, {I(0x569B70u)}); // cCoreSave::getGold
                        t18 = static_cast<int32_t>(c.v0());
                        c.call(0x1ED490u, 0x1EA790u, {I((self + 0x210u)), I(t18)}); // DogRaceBetId::setGold
                        c.call(0x2CB8A0u, 0x1EA7B4u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        c.call(0x1ED178u, 0x1EA7C0u, {I((self + 0x210u)), I8(0u)}); // DogRaceBetId::setPage
                        c.put32((self + 0x8u), sub(c.s32((self + 0x8u)), 2));
                    }
                }
            }
        }
        break;
        case 5:;
        {
            t19 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t19 != 0)
        {
            {
                c.put32((self + 0x4u), 1);
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
            }
        }
        break;
    }
    c.call(0x1ECBF0u, 0x1EA800u, {I((self + 0x210u))}); // DogRaceBetId::move
    c.call(0x1ECC48u, 0x1EA808u, {I((self + 0x210u))}); // DogRaceBetId::trans
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- ntb/edits/1EA830/DogRace.cpp

// DogRace::moveRace (func_001EA830)
template <class Env>
bool f1EA830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a class value handed over
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_3{};
    uint32_t t8{};
    uint32_t self_4{};
    uint32_t mask{};
    uint32_t t9{};
    uint32_t flag{};
    int32_t t10{};
    uint8_t t11{};
    uint32_t self_5{};
    uint8_t t12{};
    uint32_t flag_2{};
    uint8_t t13{};
    int32_t t14{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_6{};
    uint32_t o_2{};
    uint32_t t15{};
    uint32_t t16{};
    int32_t left{};
    int32_t t17{};
    uint8_t t18{};
    int32_t left_2{};
    int32_t t19{};
    uint8_t t20{};
    int32_t isAll{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_7{};
    uint32_t o_3{};
    uint32_t t21{};
    uint32_t t22{};
    uint8_t t23{};
    uint32_t self_8{};
    uint32_t o_4{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t self_9{};
    uint32_t o_5{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t self_10{};
    uint32_t o_6{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t self_11{};
    uint32_t o_7{};
    uint32_t t30{};
    uint32_t t31{};
    uint32_t self_12{};
    uint32_t o_8{};
    uint32_t t32{};
    uint32_t t33{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        {
            t1 = (0x747A80u + (5u >> 5) * 4u);
            c.put32(t1, c.u32(t1) & (~(0x80000000u >> ((5u & 0x1Fu) & 31u))));
        }
        {
            t2 = (0x747A80u + (2u >> 5) * 4u);
            c.put32(t2, c.u32(t2) & (~(0x80000000u >> ((2u & 0x1Fu) & 31u))));
        }
        {
            t3 = (0x747A80u + (3u >> 5) * 4u);
            c.put32(t3, c.u32(t3) & (~(0x80000000u >> ((3u & 0x1Fu) & 31u))));
        }
        {
            t4 = (0x747A80u + (4u >> 5) * 4u);
            c.put32(t4, c.u32(t4) & (~(0x80000000u >> ((4u & 0x1Fu) & 31u))));
        }
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x1ECu)) != 0)
                {
                    t5 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                    o = c.u32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x1ECu)) + 0xF0u));
                    {
                        vf4 = c.quad(o);
                        c.putQuad(o0, vf4);
                    }
                    {
                        if (c.u32(t5) != 0)
                        {
                            self_2 = c.u32((c.u32(t5) + 0xF0u));
                            {
                                if (self_2 != o0)
                                {
                                    c.putF(self_2, c.f32(o0));
                                    c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                                    c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
                                }
                                t6 = self_2;
                            }
                        }
                    }
                }
                t7 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                {
                    c.putF(o1, 0.0f);
                    c.putF((o1 + 0x4u), 3.1415927f);
                    c.putF((o1 + 0x8u), 0.0f);
                    c.putF((o1 + 0xCu), 1.0f);
                }
                {
                    if (c.u32(t7) != 0)
                    {
                        self_3 = (c.u32(t7) + 0x100u);
                        {
                            if (self_3 != o1)
                            {
                                c.putF(self_3, c.f32(o1));
                                c.putF((self_3 + 0x4u), c.f32((o1 + 0x4u)));
                                c.putF((self_3 + 0x8u), c.f32((o1 + 0x8u)));
                            }
                            t8 = self_3;
                        }
                    }
                }
                self_4 = ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu);
                {
                    if (c.u32(self_4) != 0)
                    {
                        mask = 0xFFFFFFFDu;
                        t9 = c.u32(self_4);
                        c.put32((t9 + 0x250u), c.u32((t9 + 0x250u)) & mask);
                    }
                }
                flag = (c.u32(((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu)) + 0x600u);
                {
                    c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 7)))));
                }
                c.call(0x158288u, 0x1EA9D4u, {I(c.u32(((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu)))}, {1.0f}); // SetMotionStep
            }
            i = add(i, 1);
        }
        {
            vf4 = c.quad(0x568220u);
            c.putQuad(o2, vf4);
        }
        {
            vf4 = c.quad(0x568230u);
            c.putQuad(o3, vf4);
        }
        c.call(0x1EB718u, 0x1EAA10u, {I(self), I(o2), I(o3)}); // DogRace::setCamera
        c.call(0x2CB968u, 0x1EAA34u, {I(0x5FEE00u), I(2u), I16(1), I((c.u32((self + 0x200u)) + 0x210u)), I(0u), I(0)}); // cSnd::SeCall
        t10 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x2A00u), t10);
        c.call(0x307208u, 0x1EAA5Cu, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0xFF000000u), I(0u), I(0xFu)}); // classFADE::start
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
        case 1:;
        {
            t11 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t11 != 0)
        {
            c.call(0x2D1610u, 0x1EAA94u, {I(0x5FEE00u), I(35), I(0), I(0)}); // cSnd::BgmEventStart
            c.call(0x1ED7C8u, 0x1EAA9Cu, {I((self + 0x1840u))}); // DogRaceStartId::startCount
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        self_5 = (self + 0x1840u);
        {
            flag_2 = c.u32(self_5);
            {
                t13 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 0) & INT64_C(1)) != 0);
            }
            t12 = static_cast<uint8_t>(t13 ^ 1);
        }
        if (t12 != 0)
        {
            c.call(0x1EBE00u, 0x1EAAC8u, {I(self), I16(0u), I8(1u)}); // DogRace::openDoor
            c.call(0x1EBE00u, 0x1EAAD8u, {I(self), I16(1u), I8(1u)}); // DogRace::openDoor
            c.call(0x1EBE00u, 0x1EAAE8u, {I(self), I16(2u), I8(1u)}); // DogRace::openDoor
            c.call(0x1EBE00u, 0x1EAAF8u, {I(self), I16(3u), I8(1u)}); // DogRace::openDoor
            c.call(0x1EBE00u, 0x1EAB08u, {I(self), I16(4u), I8(1u)}); // DogRace::openDoor
            c.call(0x2CB968u, 0x1EAB2Cu, {I(0x5FEE00u), I(2u), I16(2), I((c.u32((self + 0x200u)) + 0x210u)), I(0u), I(0)}); // cSnd::SeCall
            t14 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x2A04u), t14);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 3:;
        c.call(0x1EBC58u, 0x1EAB40u, {I(self)}); // DogRace::moveFall
        c.call(0x1EBA20u, 0x1EAB48u, {I(self)}); // DogRace::moveSpurt
        c.call(0x1EBB78u, 0x1EAB50u, {I(self)}); // DogRace::moveStart
        c.call(0x1EB7B8u, 0x1EAB58u, {I(self)}); // DogRace::moveCamera
        c.call(0x1EC820u, 0x1EAB60u, {I(self)}); // DogRace::checkSpurtSe
        {
            c.putQuad(o4, vf0);
        }
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                self_6 = ((self + static_cast<uint32_t>(i_2) * 64u) + 0x5Cu);
                {
                    if (c.u32(self_6) != 0)
                    {
                        o_2 = c.u32((c.u32(self_6) + 0xF0u));
                        {
                            if (o4 != o_2)
                            {
                                c.putF(o4, c.f32(o_2));
                                c.putF((o4 + 0x4u), c.f32((o_2 + 0x4u)));
                                c.putF((o4 + 0x8u), c.f32((o_2 + 0x8u)));
                            }
                            t15 = o4;
                        }
                    }
                    else
                    {
                        {
                            c.putF(o5, 0.0f);
                            c.putF((o5 + 0x4u), 0.0f);
                            c.putF((o5 + 0x8u), 0.0f);
                            c.putF((o5 + 0xCu), 1.0f);
                        }
                        {
                            if (o4 != o5)
                            {
                                c.putF(o4, c.f32(o5));
                                c.putF((o4 + 0x4u), c.f32((o5 + 0x4u)));
                                c.putF((o4 + 0x8u), c.f32((o5 + 0x8u)));
                            }
                            t16 = o4;
                        }
                    }
                }
                if (fle(c.f32((o4 + 0x8u)), c.f32(0x3BE198u)))
                {
                    c.call(0x1EDC28u, 0x1EAD74u, {I((self + 0x1840u)), I8(2u)}); // DogRaceStartId::setGoal
                    c.put32((self + 0x10u), 30);
                    c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
                    break;
                }
            }
            i_2 = add(i_2, 1);
        }
        break;
        case 4:;
        t17 = km_countdown(c, c.s32((self + 0x10u)), (self + 0x10u), c.s32(0x7476B0u));
        left = t17;
        if (left != 0)
        {
            c.put32((self + 0x10u), (sub(left, 1)));
        }
        t18 = static_cast<uint8_t>(left == 0);
        if (t18 != 0)
        {
            c.put32((self + 0x10u), 60);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 5:;
        t19 = km_countdown(c, c.s32((self + 0x10u)), (self + 0x10u), c.s32(0x7476B0u));
        left_2 = t19;
        if (left_2 != 0)
        {
            c.put32((self + 0x10u), (sub(left_2, 1)));
        }
        t20 = static_cast<uint8_t>(left_2 == 0);
        if (t20 != 0)
        {
            {
                c.putQuad(o6, vf0);
            }
            isAll = 1;
            i_3 = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(i_3 < 5)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    self_7 = ((self + static_cast<uint32_t>(i_3) * 64u) + 0x5Cu);
                    {
                        if (c.u32(self_7) != 0)
                        {
                            o_3 = c.u32((c.u32(self_7) + 0xF0u));
                            {
                                if (o6 != o_3)
                                {
                                    c.putF(o6, c.f32(o_3));
                                    c.putF((o6 + 0x4u), c.f32((o_3 + 0x4u)));
                                    c.putF((o6 + 0x8u), c.f32((o_3 + 0x8u)));
                                }
                                t21 = o6;
                            }
                        }
                        else
                        {
                            {
                                c.putF(o7, 0.0f);
                                c.putF((o7 + 0x4u), 0.0f);
                                c.putF((o7 + 0x8u), 0.0f);
                                c.putF((o7 + 0xCu), 1.0f);
                            }
                            {
                                if (o6 != o7)
                                {
                                    c.putF(o6, c.f32(o7));
                                    c.putF((o6 + 0x4u), c.f32((o7 + 0x4u)));
                                    c.putF((o6 + 0x8u), c.f32((o7 + 0x8u)));
                                }
                                t22 = o6;
                            }
                        }
                    }
                    if (flt(c.f32(0x3BE198u), c.f32((o6 + 0x8u))))
                    {
                        isAll = 0;
                    }
                }
                i_3 = add(i_3, 1);
            }
            if (isAll != 0)
            {
                c.call(0x307208u, 0x1EAD34u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // classFADE::start
                c.call(0x2CBBA0u, 0x1EAD48u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x2A00u))))}); // cSnd::SeStop
                c.call(0x2CBBA0u, 0x1EAD54u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x2A04u))))}); // cSnd::SeStop
                c.call(0x2CBBA0u, 0x1EAD60u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0x2A08u))))}); // cSnd::SeStop
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
            }
        }
        break;
        case 6:;
        {
            t23 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t23 != 0)
        {
            {
                c.put32((self + 0x4u), 2);
                c.put32((self + 0x8u), 0);
                c.put32((self + 0xCu), 0);
            }
        }
        break;
    }
    {
        c.putQuad(o8, vf0);
    }
    switch (c.s32((self + 0x1B4u)))
    {
        case 0:;
        self_8 = (self + 0x5Cu);
        {
            if (c.u32(self_8) != 0)
            {
                o_4 = c.u32((c.u32(self_8) + 0xF0u));
                {
                    if (o8 != o_4)
                    {
                        c.putF(o8, c.f32(o_4));
                        c.putF((o8 + 0x4u), c.f32((o_4 + 0x4u)));
                        c.putF((o8 + 0x8u), c.f32((o_4 + 0x8u)));
                    }
                    t24 = o8;
                }
            }
            else
            {
                {
                    c.putF(o9, 0.0f);
                    c.putF((o9 + 0x4u), 0.0f);
                    c.putF((o9 + 0x8u), 0.0f);
                    c.putF((o9 + 0xCu), 1.0f);
                }
                {
                    if (o8 != o9)
                    {
                        c.putF(o8, c.f32(o9));
                        c.putF((o8 + 0x4u), c.f32((o9 + 0x4u)));
                        c.putF((o8 + 0x8u), c.f32((o9 + 0x8u)));
                    }
                    t25 = o8;
                }
            }
        }
        c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), 0.6f));
        c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), 0.2f));
        break;
        case 1:;
        self_9 = (self + 0x9Cu);
        {
            if (c.u32(self_9) != 0)
            {
                o_5 = c.u32((c.u32(self_9) + 0xF0u));
                {
                    if (o8 != o_5)
                    {
                        c.putF(o8, c.f32(o_5));
                        c.putF((o8 + 0x4u), c.f32((o_5 + 0x4u)));
                        c.putF((o8 + 0x8u), c.f32((o_5 + 0x8u)));
                    }
                    t26 = o8;
                }
            }
            else
            {
                {
                    c.putF(o10, 0.0f);
                    c.putF((o10 + 0x4u), 0.0f);
                    c.putF((o10 + 0x8u), 0.0f);
                    c.putF((o10 + 0xCu), 1.0f);
                }
                {
                    if (o8 != o10)
                    {
                        c.putF(o8, c.f32(o10));
                        c.putF((o8 + 0x4u), c.f32((o10 + 0x4u)));
                        c.putF((o8 + 0x8u), c.f32((o10 + 0x8u)));
                    }
                    t27 = o8;
                }
            }
        }
        c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), 0.5f));
        c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), 0.2f));
        break;
        case 2:;
        self_10 = (self + 0xDCu);
        {
            if (c.u32(self_10) != 0)
            {
                o_6 = c.u32((c.u32(self_10) + 0xF0u));
                {
                    if (o8 != o_6)
                    {
                        c.putF(o8, c.f32(o_6));
                        c.putF((o8 + 0x4u), c.f32((o_6 + 0x4u)));
                        c.putF((o8 + 0x8u), c.f32((o_6 + 0x8u)));
                    }
                    t28 = o8;
                }
            }
            else
            {
                {
                    c.putF(o11, 0.0f);
                    c.putF((o11 + 0x4u), 0.0f);
                    c.putF((o11 + 0x8u), 0.0f);
                    c.putF((o11 + 0xCu), 1.0f);
                }
                {
                    if (o8 != o11)
                    {
                        c.putF(o8, c.f32(o11));
                        c.putF((o8 + 0x4u), c.f32((o11 + 0x4u)));
                        c.putF((o8 + 0x8u), c.f32((o11 + 0x8u)));
                    }
                    t29 = o8;
                }
            }
        }
        c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), 0.4f));
        c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), 0.2f));
        break;
        case 3:;
        self_11 = (self + 0x11Cu);
        {
            if (c.u32(self_11) != 0)
            {
                o_7 = c.u32((c.u32(self_11) + 0xF0u));
                {
                    if (o8 != o_7)
                    {
                        c.putF(o8, c.f32(o_7));
                        c.putF((o8 + 0x4u), c.f32((o_7 + 0x4u)));
                        c.putF((o8 + 0x8u), c.f32((o_7 + 0x8u)));
                    }
                    t30 = o8;
                }
            }
            else
            {
                {
                    c.putF(o12, 0.0f);
                    c.putF((o12 + 0x4u), 0.0f);
                    c.putF((o12 + 0x8u), 0.0f);
                    c.putF((o12 + 0xCu), 1.0f);
                }
                {
                    if (o8 != o12)
                    {
                        c.putF(o8, c.f32(o12));
                        c.putF((o8 + 0x4u), c.f32((o12 + 0x4u)));
                        c.putF((o8 + 0x8u), c.f32((o12 + 0x8u)));
                    }
                    t31 = o8;
                }
            }
        }
        c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), 0.4f));
        c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), 0.2f));
        break;
        case 4:;
        self_12 = (self + 0x15Cu);
        {
            if (c.u32(self_12) != 0)
            {
                o_8 = c.u32((c.u32(self_12) + 0xF0u));
                {
                    if (o8 != o_8)
                    {
                        c.putF(o8, c.f32(o_8));
                        c.putF((o8 + 0x4u), c.f32((o_8 + 0x4u)));
                        c.putF((o8 + 0x8u), c.f32((o_8 + 0x8u)));
                    }
                    t32 = o8;
                }
            }
            else
            {
                {
                    c.putF(o13, 0.0f);
                    c.putF((o13 + 0x4u), 0.0f);
                    c.putF((o13 + 0x8u), 0.0f);
                    c.putF((o13 + 0xCu), 1.0f);
                }
                {
                    if (o8 != o13)
                    {
                        c.putF(o8, c.f32(o13));
                        c.putF((o8 + 0x4u), c.f32((o13 + 0x4u)));
                        c.putF((o8 + 0x8u), c.f32((o13 + 0x8u)));
                    }
                    t33 = o8;
                }
            }
        }
        c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), 0.4f));
        c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), 0.2f));
        break;
    }
    if (flt((fsub(c.f32(0x3BE198u), 1e+01f)), c.f32((o8 + 0x8u))))
    {
        c.call(0x1EDD90u, 0x1EAFDCu, {I((self + 0x1840u)), I(o8), I8(static_cast<uint8_t>(flt((fsub(c.f32(0x3BE198u), 1e+01f)), c.f32((o8 + 0x8u)))))}); // DogRaceStartId::setMark
    }
    c.call(0x1EC540u, 0x1EAFE4u, {I(self)}); // DogRace::checkGoal
    c.call(0x1ED680u, 0x1EAFECu, {I((self + 0x1840u))}); // DogRaceStartId::move
    c.call(0x1ED6E0u, 0x1EAFF4u, {I((self + 0x1840u))}); // DogRaceStartId::trans
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- ntb/src/DogRace.cpp

// DogRace::moveEnd (Slot2_endGameFade)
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
        c.call(0x2D1768u, 0x1EB6A8u, {I(0x5FEE00u), I(37)}, {15.0f, 0.0f, (-1.0f)}); // cSnd::BgmEventFade
        c.call(0x2D1768u, 0x1EB6C0u, {I(0x5FEE00u), I(36)}, {15.0f, 0.0f, (-1.0f)}); // cSnd::BgmEventFade
        c.call(0x2DB2B0u, 0x1EB6CCu, {I(1u), I8(0u)}); // displayScrollLayer
        c.call(0x143A90u, 0x1EB6DCu, {I((c.u32(0x3BD6E8u) + 0x1AE0u))}); // cCockPrintData::resetGold
        c.put32((self + 0x54u), c.u32((self + 0x54u)) | 1u);
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
    }
done:
    return c.leave();
}

// DogRace::setCamera (func_001EB718)
template <class Env>
bool f1EB718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t target{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    target = static_cast<uint32_t>(c.arg(2));
    c.call(0x138EB8u, 0x1EB750u, {I(0x463050u), I8(0u)}); // cCamManager::setSubScrCamera
    c.put32((self + 0x200u), 0x463CE0u);
    self_2 = (c.u32((self + 0x200u)) + 0x210u);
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
    self_3 = (c.u32((self + 0x200u)) + 0x200u);
    o_2 = target;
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

// DogRace::moveCamera (func_001EB7B8)
template <class Env>
bool f1EB7B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pDog{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t pDog_2{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t6{};
    uint32_t t7{};
    float z{};
    uint32_t t8{};
    uint32_t t9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(0x568230u);
        vf5 = c.quad(0x568220u);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o1, vf4);
        {
            vf4 = c.quad(o1);
            c.putQuad(o0, vf4);
        }
    }
    if (flt((-35.0f), c.f32((c.u32((self + 0x200u)) + 0x208u))))
    {
        c.call(0x1EC388u, 0x1EB824u, {I(self), I8(0u)}); // DogRace::getRank
        t1 = static_cast<uint32_t>(c.v0());
        pDog = t1;
        if (pDog != 0)
        {
            {
                c.putQuad(o2, vf0);
            }
            self_2 = pDog;
            {
                if (c.u32(self_2) != 0)
                {
                    o = c.u32((c.u32(self_2) + 0xF0u));
                    {
                        if (o2 != o)
                        {
                            c.putF(o2, c.f32(o));
                            c.putF((o2 + 0x4u), c.f32((o + 0x4u)));
                            c.putF((o2 + 0x8u), c.f32((o + 0x8u)));
                        }
                        t2 = o2;
                    }
                }
                else
                {
                    {
                        c.putF(o3, 0.0f);
                        c.putF((o3 + 0x4u), 0.0f);
                        c.putF((o3 + 0x8u), 0.0f);
                        c.putF((o3 + 0xCu), 1.0f);
                    }
                    {
                        if (o2 != o3)
                        {
                            c.putF(o2, c.f32(o3));
                            c.putF((o2 + 0x4u), c.f32((o3 + 0x4u)));
                            c.putF((o2 + 0x8u), c.f32((o3 + 0x8u)));
                        }
                        t3 = o2;
                    }
                }
            }
            if (flt(c.f32((o2 + 0x8u)), c.f32((c.u32((self + 0x200u)) + 0x208u))))
            {
                t4 = c.u32((self + 0x200u));
                c.putF((t4 + 0x208u), fadd(c.f32((t4 + 0x208u)), (fmul((fsub(c.f32((o2 + 0x8u)), c.f32((c.u32((self + 0x200u)) + 0x208u)))), 0.1f))));
                c.putF((c.u32((self + 0x200u)) + 0x218u), (fsub(c.f32((c.u32((self + 0x200u)) + 0x208u)), c.f32((o0 + 0x8u)))));
            }
        }
    }
    else
    {
        c.call(0x1EC388u, 0x1EB8ECu, {I(self), I8(0u)}); // DogRace::getRank
        t5 = static_cast<uint32_t>(c.v0());
        pDog_2 = t5;
        if (pDog_2 != 0)
        {
            {
                c.putQuad(o4, vf0);
            }
            self_3 = pDog_2;
            {
                if (c.u32(self_3) != 0)
                {
                    o_2 = c.u32((c.u32(self_3) + 0xF0u));
                    {
                        if (o4 != o_2)
                        {
                            c.putF(o4, c.f32(o_2));
                            c.putF((o4 + 0x4u), c.f32((o_2 + 0x4u)));
                            c.putF((o4 + 0x8u), c.f32((o_2 + 0x8u)));
                        }
                        t6 = o4;
                    }
                }
                else
                {
                    {
                        c.putF(o5, 0.0f);
                        c.putF((o5 + 0x4u), 0.0f);
                        c.putF((o5 + 0x8u), 0.0f);
                        c.putF((o5 + 0xCu), 1.0f);
                    }
                    {
                        if (o4 != o5)
                        {
                            c.putF(o4, c.f32(o5));
                            c.putF((o4 + 0x4u), c.f32((o5 + 0x4u)));
                            c.putF((o4 + 0x8u), c.f32((o5 + 0x8u)));
                        }
                        t7 = o4;
                    }
                }
            }
            z = (fsub(c.f32((o4 + 0x8u)), 1.5f));
            if (flt(z, c.f32((c.u32((self + 0x200u)) + 0x208u))))
            {
                t8 = c.u32((self + 0x200u));
                c.putF((t8 + 0x208u), fadd(c.f32((t8 + 0x208u)), (fmul((fsub(z, c.f32((c.u32((self + 0x200u)) + 0x208u)))), 0.1f))));
            }
            t9 = c.u32((self + 0x200u));
            c.putF((t9 + 0x218u), fadd(c.f32((t9 + 0x218u)), (fmul((fsub(c.f32((c.u32((self + 0x200u)) + 0x208u)), c.f32((c.u32((self + 0x200u)) + 0x218u)))), 0.001f))));
            if (flt(c.f32((c.u32((self + 0x200u)) + 0x208u)), c.f32((c.u32((self + 0x200u)) + 0x218u))))
            {
                c.putF((c.u32((self + 0x200u)) + 0x218u), c.f32((c.u32((self + 0x200u)) + 0x208u)));
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// DogRace::resetCamera (func_001EB9F8)
template <class Env>
bool f1EB9F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138D40u, 0x1EBA10u, {I(0x463050u), I8(0u)}); // cCamManager::setPlCamera
done:
    return c.leave();
}

// DogRace::moveSpurt (func_001EBA20)
template <class Env>
bool f1EBA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // a temporary
    uint32_t self{};
    uint32_t pDog{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    float spurtPos{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t flag_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pDog = (self + 0x5Cu);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            flag = c.u32((pDog + 0x30u));
            {
                t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
            }
            if (!(t1 != 0))
            {
                c.unset(o0, 0x24u);
                self_2 = pDog;
                {
                    c.copy(o0, (self_2 + 0x8u), 0x24u);
                }
                spurtPos = (fadd(c.f32((o0 + 0xCu)), (-3e+01f)));
                {
                    c.putQuad(o1, vf0);
                }
                self_3 = pDog;
                {
                    if (c.u32(self_3) != 0)
                    {
                        o = c.u32((c.u32(self_3) + 0xF0u));
                        {
                            if (o1 != o)
                            {
                                c.putF(o1, c.f32(o));
                                c.putF((o1 + 0x4u), c.f32((o + 0x4u)));
                                c.putF((o1 + 0x8u), c.f32((o + 0x8u)));
                            }
                            t2 = o1;
                        }
                    }
                    else
                    {
                        {
                            c.putF(o2, 0.0f);
                            c.putF((o2 + 0x4u), 0.0f);
                            c.putF((o2 + 0x8u), 0.0f);
                            c.putF((o2 + 0xCu), 1.0f);
                        }
                        {
                            if (o1 != o2)
                            {
                                c.putF(o1, c.f32(o2));
                                c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
                                c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
                            }
                            t3 = o1;
                        }
                    }
                }
                if (fle(c.f32((o1 + 0x8u)), spurtPos))
                {
                    c.call(0x158288u, 0x1EBB3Cu, {I(c.u32(pDog))}, {c.f32((o0 + 0x10u))}); // SetMotionStep
                    flag_2 = (pDog + 0x30u);
                    {
                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
                    }
                }
            }
        }
        i = add(i, 1);
        pDog = pDog + 64u;
    }
done:
    return c.leave();
}

// DogRace::moveFall (func_001EBC58)
template <class Env>
bool f1EBC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // param
    uint32_t self{};
    uint32_t pDog{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t flag_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pDog = (self + 0x5Cu);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.unset(o0, 0x24u);
            self_2 = pDog;
            {
                c.copy(o0, (self_2 + 0x8u), 0x24u);
            }
            t2 = !feq(c.f32((o0 + 0x14u)), 0.0f);
            if (t2 != 0)
            {
                flag = c.u32((pDog + 0x30u));
                {
                    t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 3) & INT64_C(1)) != 0);
                }
                t2 = !(t1 != 0);
            }
            if ((t2 != 0))
            {
                {
                    c.putQuad(o1, vf0);
                }
                self_3 = pDog;
                {
                    if (c.u32(self_3) != 0)
                    {
                        o = c.u32((c.u32(self_3) + 0xF0u));
                        {
                            if (o1 != o)
                            {
                                c.putF(o1, c.f32(o));
                                c.putF((o1 + 0x4u), c.f32((o + 0x4u)));
                                c.putF((o1 + 0x8u), c.f32((o + 0x8u)));
                            }
                            t3 = o1;
                        }
                    }
                    else
                    {
                        {
                            c.putF(o2, 0.0f);
                            c.putF((o2 + 0x4u), 0.0f);
                            c.putF((o2 + 0x8u), 0.0f);
                            c.putF((o2 + 0xCu), 1.0f);
                        }
                        {
                            if (o1 != o2)
                            {
                                c.putF(o1, c.f32(o2));
                                c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
                                c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
                            }
                            t4 = o1;
                        }
                    }
                }
                c.unset(o3, 0x24u);
                self_4 = pDog;
                {
                    c.copy(o3, (self_4 + 0x8u), 0x24u);
                }
                if (flt(c.f32((o1 + 0x8u)), c.f32((o3 + 0x14u))))
                {
                    c.call(0x1B2050u, 0x1EBDC8u, {I(c.u32(pDog))}); // cOm71::SetMotionKokeru
                    flag_2 = (pDog + 0x30u);
                    {
                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
                    }
                }
            }
        }
        i = add(i, 1);
        pDog = pDog + 64u;
    }
done:
    return c.leave();
}

// DogRace::openDoor (func_001EBE00)
template <class Env>
bool f1EBE00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint8_t isMove{};
    int32_t right{};
    int32_t left{};
    uint32_t open{};
    uint32_t move{};
    uint32_t no_2{};
    uint32_t no_3{};
    uint32_t no_4{};
    uint32_t no_5{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    isMove = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(no) < 5)
    {
        right = (mul(static_cast<int32_t>(no), 2));
        left = (add((mul(static_cast<int32_t>(no), 2)), 1));
        open = static_cast<uint32_t>((add(static_cast<int32_t>(no), 1)));
        move = static_cast<uint32_t>((add(static_cast<int32_t>(no), 6)));
        if (isMove != 0)
        {
            no_2 = open;
            {
                if (no_2 < 0x20u)
                {
                    c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) & (~(UINT64_C(0x1) << (no_2 & 63u)))));
                }
            }
            no_3 = move;
            {
                if (no_3 < 0x20u)
                {
                    c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) | (UINT64_C(0x1) << (no_3 & 63u))));
                }
            }
        }
        else
        {
            if (((c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)) != 0) && (c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)) != 0)))
            {
                c.putF((c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)) + 0x104u), 1.5707964f);
                c.putF((c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)) + 0x104u), (-1.5707964f));
                c.call(0x149EB8u, 0x1EBEDCu, {I(c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)))}); // cModel::calcParts
                c.call(0x149EB8u, 0x1EBEE4u, {I(c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)))}); // cModel::calcParts
                no_4 = open;
                {
                    if (no_4 < 0x20u)
                    {
                        c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) | (UINT64_C(0x1) << (no_4 & 63u))));
                    }
                }
                no_5 = move;
                {
                    if (no_5 < 0x20u)
                    {
                        c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) & (~(UINT64_C(0x1) << (no_5 & 63u)))));
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// DogRace::closeDoor (func_001EBF50)
template <class Env>
bool f1EBF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint8_t isMove{};
    int32_t right{};
    int32_t left{};
    uint32_t open{};
    uint32_t move{};
    uint32_t no_2{};
    uint32_t no_3{};
    uint32_t no_4{};
    uint32_t no_5{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    isMove = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(no) < 5)
    {
        right = (mul(static_cast<int32_t>(no), 2));
        left = (add((mul(static_cast<int32_t>(no), 2)), 1));
        open = static_cast<uint32_t>((add(static_cast<int32_t>(no), 1)));
        move = static_cast<uint32_t>((add(static_cast<int32_t>(no), 6)));
        if (isMove != 0)
        {
            no_2 = open;
            {
                if (no_2 < 0x20u)
                {
                    c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) | (UINT64_C(0x1) << (no_2 & 63u))));
                }
            }
            no_3 = move;
            {
                if (no_3 < 0x20u)
                {
                    c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) | (UINT64_C(0x1) << (no_3 & 63u))));
                }
            }
        }
        else
        {
            if (((c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)) != 0) && (c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)) != 0)))
            {
                c.putF((c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)) + 0x104u), 0.0f);
                c.putF((c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)) + 0x104u), 0.0f);
                c.call(0x149EB8u, 0x1EC010u, {I(c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)))}); // cModel::calcParts
                c.call(0x149EB8u, 0x1EC018u, {I(c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)))}); // cModel::calcParts
                no_4 = open;
                {
                    if (no_4 < 0x20u)
                    {
                        c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) & (~(UINT64_C(0x1) << (no_4 & 63u)))));
                    }
                }
                no_5 = move;
                {
                    if (no_5 < 0x20u)
                    {
                        c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) & (~(UINT64_C(0x1) << (no_5 & 63u)))));
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// DogRace::moveDoor (func_001EC088)
template <class Env>
bool f1EC088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float speed{};
    float angle{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t right{};
    int32_t left{};
    uint32_t open{};
    uint32_t move{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    uint8_t endNum{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t no_3{};
    uint32_t no_4{};
    uint8_t endNum_2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t no_5{};
    uint32_t no_6{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = 0.31415927f;
    angle = 1.5707964f;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            right = (mul(i, 2));
            left = (add((mul(i, 2)), 1));
            open = static_cast<uint32_t>((add(i, 1)));
            move = static_cast<uint32_t>((add(i, 6)));
            no = move;
            {
                if (no >= 0x20u)
                {
                    t1 = 0u;
                    goto end2;
                }
                t1 = static_cast<uint8_t>(((static_cast<int64_t>(c.u32((self + 0x54u))) >> (no & 63u)) & INT64_C(1)) != 0);
            }
        end2:;
            if ((((t1 != 0) && (c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)) != 0)) && (c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)) != 0)))
            {
                no_2 = open;
                {
                    if (no_2 >= 0x20u)
                    {
                        t2 = 0u;
                        goto end3;
                    }
                    t2 = static_cast<uint8_t>(((static_cast<int64_t>(c.u32((self + 0x54u))) >> (no_2 & 63u)) & INT64_C(1)) != 0);
                }
            end3:;
                if (!(t2 != 0))
                {
                    endNum = 0u;
                    t3 = c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u));
                    c.putF((t3 + 0x104u), fadd(c.f32((t3 + 0x104u)), speed));
                    if (fle(angle, c.f32((c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)) + 0x104u))))
                    {
                        c.putF((c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)) + 0x104u), angle);
                        endNum = static_cast<uint8_t>(endNum + 1);
                    }
                    c.call(0x149EB8u, 0x1EC1B0u, {I(c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)))}); // cModel::calcParts
                    t4 = c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u));
                    c.putF((t4 + 0x104u), fsub(c.f32((t4 + 0x104u)), speed));
                    if (fle(c.f32((c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)) + 0x104u)), fneg(angle)))
                    {
                        c.putF((c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)) + 0x104u), fneg(angle));
                        endNum = static_cast<uint8_t>(endNum + 1);
                    }
                    c.call(0x149EB8u, 0x1EC1F4u, {I(c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)))}); // cModel::calcParts
                    if (static_cast<int32_t>(endNum) == 2)
                    {
                        no_3 = open;
                        {
                            if (no_3 < 0x20u)
                            {
                                c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) | (UINT64_C(0x1) << (no_3 & 63u))));
                            }
                        }
                        no_4 = move;
                        {
                            if (no_4 < 0x20u)
                            {
                                c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) & (~(UINT64_C(0x1) << (no_4 & 63u)))));
                            }
                        }
                        c.call(0x2CB968u, 0x1EC264u, {I(0x5FEE00u), I(2u), I16(0), I((c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)) + 0x100u)), I(0u), I(0)}); // cSnd::SeCall
                    }
                }
                else
                {
                    endNum_2 = 0u;
                    t5 = c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u));
                    c.putF((t5 + 0x104u), fsub(c.f32((t5 + 0x104u)), speed));
                    if (fle(c.f32((c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)) + 0x104u)), 0.0f))
                    {
                        c.putF((c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)) + 0x104u), 0.0f);
                        endNum_2 = static_cast<uint8_t>(endNum_2 + 1);
                    }
                    c.call(0x149EB8u, 0x1EC2A8u, {I(c.u32(((self + static_cast<uint32_t>(right) * 4u) + 0x1C4u)))}); // cModel::calcParts
                    t6 = c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u));
                    c.putF((t6 + 0x104u), fadd(c.f32((t6 + 0x104u)), speed));
                    if (fle(0.0f, c.f32((c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)) + 0x104u))))
                    {
                        c.putF((c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)) + 0x104u), 0.0f);
                        endNum_2 = static_cast<uint8_t>(endNum_2 + 1);
                    }
                    c.call(0x149EB8u, 0x1EC2E8u, {I(c.u32(((self + static_cast<uint32_t>(left) * 4u) + 0x1C4u)))}); // cModel::calcParts
                    if (static_cast<int32_t>(endNum_2) == 2)
                    {
                        no_5 = open;
                        {
                            if (no_5 < 0x20u)
                            {
                                c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) & (~(UINT64_C(0x1) << (no_5 & 63u)))));
                            }
                        }
                        no_6 = move;
                        {
                            if (no_6 < 0x20u)
                            {
                                c.put32((self + 0x54u), static_cast<uint32_t>(static_cast<uint64_t>(c.u32((self + 0x54u))) & (~(UINT64_C(0x1) << (no_6 & 63u)))));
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

// DogRace::getRank (func_001EC388)
template <class Env>
bool f1EC388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pDog
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // a temporary
    uint32_t self{};
    uint8_t rank{};
    uint32_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t j{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t pos{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t pTemp{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    rank = static_cast<uint8_t>(c.arg(1));
    if (static_cast<int32_t>(rank) >= 5)
    {
        result = 0x0u;
        goto done;
    }
    c.unset(o0, 0x14u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((o0 + static_cast<uint32_t>(i) * 4u), ((self + static_cast<uint32_t>(i) * 64u) + 0x5Cu));
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 4)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            j = (add(i_2, 1));
            once2 = 0u;
            for (;;)
            {
                if (!(j < 5)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    c.unset(o1, 0x20u);
                    t1 = o1;
                    t2 = 1;
                    for (;;)
                    {
                        {
                            c.putQuad(t1, vf0);
                        }
                        t1 += 16u;
                        if (--t2 == -1) break;
                        c.loop();
                    }
                    self_2 = c.u32((o0 + static_cast<uint32_t>(i_2) * 4u));
                    {
                        if (c.u32(self_2) != 0)
                        {
                            o = c.u32((c.u32(self_2) + 0xF0u));
                            {
                                if (o1 != o)
                                {
                                    c.putF(o1, c.f32(o));
                                    c.putF((o1 + 0x4u), c.f32((o + 0x4u)));
                                    c.putF((o1 + 0x8u), c.f32((o + 0x8u)));
                                }
                                t3 = o1;
                            }
                        }
                        else
                        {
                            {
                                c.putF(o2, 0.0f);
                                c.putF((o2 + 0x4u), 0.0f);
                                c.putF((o2 + 0x8u), 0.0f);
                                c.putF((o2 + 0xCu), 1.0f);
                            }
                            {
                                if (o1 != o2)
                                {
                                    c.putF(o1, c.f32(o2));
                                    c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
                                    c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
                                }
                                t4 = o1;
                            }
                        }
                    }
                    self_3 = c.u32((o0 + static_cast<uint32_t>(j) * 4u));
                    pos = (o1 + 0x10u);
                    {
                        if (c.u32(self_3) != 0)
                        {
                            self_4 = pos;
                            o_2 = c.u32((c.u32(self_3) + 0xF0u));
                            {
                                if (self_4 != o_2)
                                {
                                    c.putF(self_4, c.f32(o_2));
                                    c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
                                    c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
                                }
                                t5 = self_4;
                            }
                        }
                        else
                        {
                            t6 = pos;
                            {
                                c.putF(o3, 0.0f);
                                c.putF((o3 + 0x4u), 0.0f);
                                c.putF((o3 + 0x8u), 0.0f);
                                c.putF((o3 + 0xCu), 1.0f);
                            }
                            {
                                if (t6 != o3)
                                {
                                    c.putF(t6, c.f32(o3));
                                    c.putF((t6 + 0x4u), c.f32((o3 + 0x4u)));
                                    c.putF((t6 + 0x8u), c.f32((o3 + 0x8u)));
                                }
                                t7 = t6;
                            }
                        }
                    }
                    if (flt(c.f32((o1 + 0x18u)), c.f32((o1 + 0x8u))))
                    {
                        pTemp = c.u32((o0 + static_cast<uint32_t>(i_2) * 4u));
                        c.put32((o0 + static_cast<uint32_t>(i_2) * 4u), c.u32((o0 + static_cast<uint32_t>(j) * 4u)));
                        c.put32((o0 + static_cast<uint32_t>(j) * 4u), pTemp);
                    }
                }
                j = add(j, 1);
            }
        }
        i_2 = add(i_2, 1);
    }
    result = c.u32((o0 + rank * 4u));
done:
    c.returnI(result);
    return c.leave();
}

// DogRace::checkGoal (func_001EC540)
template <class Env>
bool f1EC540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pDog
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o4 = sp + 0x18u; // dist
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t ppGoal{};
    int32_t num{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pNow{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t j{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_4{};
    uint32_t pos{};
    uint32_t self_5{};
    uint32_t o_3{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    float x{};
    float t12{};
    float r{};
    float t13{};
    float x_2{};
    float t14{};
    float r_2{};
    float t15{};
    uint32_t pTemp{};
    int32_t no{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once5{};
    int32_t t16{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x14u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((o0 + static_cast<uint32_t>(i) * 4u), 0x0u);
        }
        i = add(i, 1);
    }
    ppGoal = (self + 0x19Cu);
    num = 0;
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            pNow = ((self + static_cast<uint32_t>(i_2) * 64u) + 0x5Cu);
            flag = c.u32((pNow + 0x30u));
            {
                t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
            }
            if (!(t1 != 0))
            {
                {
                    c.putQuad(o1, vf0);
                }
                self_2 = pNow;
                {
                    if (c.u32(self_2) != 0)
                    {
                        o = c.u32((c.u32(self_2) + 0xF0u));
                        {
                            if (o1 != o)
                            {
                                c.putF(o1, c.f32(o));
                                c.putF((o1 + 0x4u), c.f32((o + 0x4u)));
                                c.putF((o1 + 0x8u), c.f32((o + 0x8u)));
                            }
                            t2 = o1;
                        }
                    }
                    else
                    {
                        {
                            c.putF(o2, 0.0f);
                            c.putF((o2 + 0x4u), 0.0f);
                            c.putF((o2 + 0x8u), 0.0f);
                            c.putF((o2 + 0xCu), 1.0f);
                        }
                        {
                            if (o1 != o2)
                            {
                                c.putF(o1, c.f32(o2));
                                c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
                                c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
                            }
                            t3 = o1;
                        }
                    }
                }
                if (fle(c.f32((o1 + 0x8u)), (fadd(c.f32(0x3BE198u), 0.2f))))
                {
                    t4 = num;
                    num = add(t4, 1);
                    c.put32((o0 + static_cast<uint32_t>(t4) * 4u), pNow);
                    flag_2 = (pNow + 0x30u);
                    {
                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 0))));
                    }
                    flag_3 = (pNow + 0x30u);
                    {
                        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 3))));
                    }
                }
            }
        }
        i_2 = add(i_2, 1);
    }
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < (sub(num, 1)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            j = (add(i_3, 1));
            once3 = 0u;
            for (;;)
            {
                if (!(j < num)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    if (((c.u32((o0 + static_cast<uint32_t>(i_3) * 4u)) != 0) && (c.u32((o0 + static_cast<uint32_t>(j) * 4u)) != 0)))
                    {
                        c.unset(o3, 0x20u);
                        t5 = o3;
                        t6 = 1;
                        for (;;)
                        {
                            {
                                c.putQuad(t5, vf0);
                            }
                            t5 += 16u;
                            if (--t6 == -1) break;
                            c.loop();
                        }
                        c.unset(o4, 0x8u);
                        self_3 = c.u32((o0 + static_cast<uint32_t>(i_3) * 4u));
                        {
                            if (c.u32(self_3) != 0)
                            {
                                o_2 = c.u32((c.u32(self_3) + 0xF0u));
                                {
                                    if (o3 != o_2)
                                    {
                                        c.putF(o3, c.f32(o_2));
                                        c.putF((o3 + 0x4u), c.f32((o_2 + 0x4u)));
                                        c.putF((o3 + 0x8u), c.f32((o_2 + 0x8u)));
                                    }
                                    t7 = o3;
                                }
                            }
                            else
                            {
                                {
                                    c.putF(o5, 0.0f);
                                    c.putF((o5 + 0x4u), 0.0f);
                                    c.putF((o5 + 0x8u), 0.0f);
                                    c.putF((o5 + 0xCu), 1.0f);
                                }
                                {
                                    if (o3 != o5)
                                    {
                                        c.putF(o3, c.f32(o5));
                                        c.putF((o3 + 0x4u), c.f32((o5 + 0x4u)));
                                        c.putF((o3 + 0x8u), c.f32((o5 + 0x8u)));
                                    }
                                    t8 = o3;
                                }
                            }
                        }
                        self_4 = c.u32((o0 + static_cast<uint32_t>(j) * 4u));
                        pos = (o3 + 0x10u);
                        {
                            if (c.u32(self_4) != 0)
                            {
                                self_5 = pos;
                                o_3 = c.u32((c.u32(self_4) + 0xF0u));
                                {
                                    if (self_5 != o_3)
                                    {
                                        c.putF(self_5, c.f32(o_3));
                                        c.putF((self_5 + 0x4u), c.f32((o_3 + 0x4u)));
                                        c.putF((self_5 + 0x8u), c.f32((o_3 + 0x8u)));
                                    }
                                    t9 = self_5;
                                }
                            }
                            else
                            {
                                t10 = pos;
                                {
                                    c.putF(o6, 0.0f);
                                    c.putF((o6 + 0x4u), 0.0f);
                                    c.putF((o6 + 0x8u), 0.0f);
                                    c.putF((o6 + 0xCu), 1.0f);
                                }
                                {
                                    if (t10 != o6)
                                    {
                                        c.putF(t10, c.f32(o6));
                                        c.putF((t10 + 0x4u), c.f32((o6 + 0x4u)));
                                        c.putF((t10 + 0x8u), c.f32((o6 + 0x8u)));
                                    }
                                    t11 = t10;
                                }
                            }
                        }
                        x = (fsub(c.f32(0x3BE198u), c.f32((o3 + 0x8u))));
                        {
                            t13 = fabsF(x);
                            r = t13;
                            t12 = r;
                        }
                        c.putF(o4, t12);
                        x_2 = (fsub(c.f32(0x3BE198u), c.f32((o3 + 0x18u))));
                        {
                            t15 = fabsF(x_2);
                            r_2 = t15;
                            t14 = r_2;
                        }
                        c.putF((o4 + 0x4u), t14);
                        if (flt(c.f32((o4 + 0x4u)), c.f32(o4)))
                        {
                            pTemp = c.u32((o0 + static_cast<uint32_t>(i_3) * 4u));
                            c.put32((o0 + static_cast<uint32_t>(i_3) * 4u), c.u32((o0 + static_cast<uint32_t>(j) * 4u)));
                            c.put32((o0 + static_cast<uint32_t>(j) * 4u), pTemp);
                        }
                    }
                }
                j = add(j, 1);
            }
        }
        i_3 = add(i_3, 1);
    }
    no = 0;
    i_4 = 0;
    once5 = 0u;
    for (;;)
    {
        if (!(i_4 < 5)) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            if (c.u32((ppGoal + static_cast<uint32_t>(i_4) * 4u)) == 0x0u)
            {
                t16 = no;
                no = add(t16, 1);
                c.put32((ppGoal + static_cast<uint32_t>(i_4) * 4u), c.u32((o0 + static_cast<uint32_t>(t16) * 4u)));
            }
        }
        i_4 = add(i_4, 1);
    }
done:
    return c.leave();
}

// DogRace::checkSpurtSe (func_001EC820)
template <class Env>
bool f1EC820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t pDog{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint8_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x54u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 11) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        c.call(0x1EC388u, 0x1EC84Cu, {I(self), I8(0u)}); // DogRace::getRank
        t2 = static_cast<uint32_t>(c.v0());
        pDog = t2;
        t4 = pDog != 0;
        if (t4 != 0)
        {
            flag_2 = c.u32((pDog + 0x30u));
            {
                t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 2) & INT64_C(1)) != 0);
            }
            t4 = t3 != 0;
        }
        if ((t4 != 0))
        {
            c.call(0x2CB968u, 0x1EC888u, {I(0x5FEE00u), I(2u), I16(3), I((c.u32((self + 0x200u)) + 0x210u)), I(0u), I(0)}); // cSnd::SeCall
            t5 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x2A08u), t5);
            c.put32((self + 0x54u), c.u32((self + 0x54u)) | 0x800u);
        }
    }
done:
    return c.leave();
}

// DogRace::moveTestKey (cCoreSave_payGoldOnPress)
template <class Env>
bool f1EC8A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((9 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((9 & 31)) & 31u))))) != 0u);
    }
    if (((t1 != 0) && ((c.u64(0x747650u) & UINT64_C(0x33000000000)) != 0)))
    {
        c.call(0x1FA750u, 0x1EC900u, {I(0x569B70u), I(1000), I8(0u)}); // cCoreSave::addGold
        c.call(0x1FA710u, 0x1EC908u, {I(0x569B70u)}); // cCoreSave::getGold
        t2 = static_cast<int32_t>(c.v0());
        c.call(0x1ED490u, 0x1EC914u, {I((self + 0x210u)), I(t2)}); // DogRaceBetId::setGold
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

// ---- ntb/src/DogRaceId.cpp

// DogRaceBetId::DogRaceBetId (func_001ECA80)
template <class Env>
bool f1ECA80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.call(0x2A9DC0u, 0x1ECAB4u, {I((self + 0x10u))}); // cIDBase::cIDBase
    t1 = (self + 0x60u);
    t2 = 44;
    for (;;)
    {
        c.call(0x2D5D60u, 0x1ECAC4u, {I(t1)}); // CustomIDWork::CustomIDWork
        t1 += 124u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// DogRaceBetId::initialize (InitDogRaceResultIdWorks)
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
    c.call(0x2A9EA0u, 0x1ECB24u, {I((self + 0x10u)), I(0x14u), I(0u)}); // cIDBase::initialize
    c.call(0x2ABBE8u, 0x1ECB30u, {I((self + 0x10u))}); // cIDBase::restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 45)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1ECB3Cu, {I((self + 0x10u)), I(i)}); // cIDBase::getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1ECB4Cu, {I(t2), I(t1)}); // CustomIDWork::Initialize
        }
        i = add(i, 1);
    }
    c.call(0x2D6560u, 0x1ECB64u, {I((self + 0xE6Cu)), I(0x101A)}); // CustomIDWork::SetMessNo
    c.call(0x2D6560u, 0x1ECB70u, {I((self + 0x1534u)), I(0x101A)}); // CustomIDWork::SetMessNo
    c.call(0x2D6560u, 0x1ECB7Cu, {I((self + 0xEE8u)), I(0x101B)}); // CustomIDWork::SetMessNo
    c.call(0x2D6560u, 0x1ECB88u, {I((self + 0x15B0u)), I(0x101B)}); // CustomIDWork::SetMessNo
    c.call(0x2D6490u, 0x1ECB94u, {I((self + 0x440u)), I8(0u)}); // CustomIDWork::SetDisp
    c.call(0x1ECE30u, 0x1ECBA4u, {I(self), I(45), I8(0u)}); // DogRaceBetId::setDisp
    c.call(0x1ED490u, 0x1ECBB0u, {I(self), I(0)}); // DogRaceBetId::setGold
done:
    return c.leave();
}

// DogRaceBetId::release (func_001ECBD0)
template <class Env>
bool f1ECBD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1ECBE0u, {I((self + 0x10u))}); // cIDBase::release
done:
    return c.leave();
}

// DogRaceBetId::move (func_001ECBF0)
template <class Env>
bool f1ECBF0(Env &env, R5900Context *ctx)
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
        if (!(i < 45)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1ECC1Cu, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u))}); // CustomIDWork::Main
        }
        i = add(i, 1);
    }
    c.call(0x2AAA40u, 0x1ECC30u, {I((self + 0x10u))}); // cIDBase::move
done:
    return c.leave();
}

// DogRaceBetId::trans (func_001ECC48)
template <class Env>
bool f1ECC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // info
    [[maybe_unused]] const uint32_t o1 = sp + 0x60u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0xA0u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0xB0u; // to
    [[maybe_unused]] const uint32_t o4 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xC0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    float vx{};
    float vy{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t pTex{};
    uint32_t t5{};
    uint32_t t6{};
    float vx_2{};
    float vy_2{};
    uint32_t self_2{};
    float vx_3{};
    float vy_3{};
    uint32_t self_3{};
    float vx_4{};
    float vy_4{};
    uint32_t self_4{};
    float vx_5{};
    float vy_5{};
    uint32_t p{};
    uint32_t t7{};
    uint32_t t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x48u);
    {
        c.put32(o0, 0u);
    }
    c.put32(o0, 1u);
    c.unset(o1, 0x40u);
    t1 = o1;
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
    {
        c.putQuad(o2, vf0);
    }
    {
        c.putQuad(o3, vf0);
    }
    vx = (-1.0f);
    vy = (-1.0f);
    {
        c.putF(o4, vx);
        c.putF((o4 + 0x4u), vy);
        c.putF((o4 + 0x8u), 0.0f);
        c.putF((o4 + 0xCu), 1.0f);
    }
    {
        if (o2 != o4)
        {
            c.putF(o2, c.f32(o4));
            c.putF((o2 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t3 = o2;
    }
    {
        c.putF(o5, 513.0f);
        c.putF((o5 + 0x4u), 448.0f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    {
        if (o3 != o5)
        {
            c.putF(o3, c.f32(o5));
            c.putF((o3 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t4 = o3;
    }
    c.call(0x2ACDC8u, 0x1ECD40u, {I(c.u32(0x3C2388u)), I(0x14u), I(1u)}); // cIDManager::getTexAddr
    t6 = static_cast<uint32_t>(c.v0());
    pTex = t6;
    vx_2 = c.f32(o2);
    vy_2 = c.f32((o2 + 0x4u));
    {
        c.putF(o1, vx_2);
        c.putF((o1 + 0x4u), vy_2);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    self_2 = (o1 + 0x10u);
    vx_3 = c.f32(o3);
    vy_3 = c.f32((o2 + 0x4u));
    {
        c.putF(self_2, vx_3);
        c.putF((self_2 + 0x4u), vy_3);
        c.putF((self_2 + 0x8u), 0.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (o1 + 0x20u);
    vx_4 = c.f32(o2);
    vy_4 = c.f32((o3 + 0x4u));
    {
        c.putF(self_3, vx_4);
        c.putF((self_3 + 0x4u), vy_4);
        c.putF((self_3 + 0x8u), 0.0f);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    self_4 = (o1 + 0x30u);
    vx_5 = c.f32(o3);
    vy_5 = c.f32((o3 + 0x4u));
    {
        c.putF(self_4, vx_5);
        c.putF((self_4 + 0x4u), vy_5);
        c.putF((self_4 + 0x8u), 0.0f);
        c.putF((self_4 + 0xCu), 1.0f);
    }
    c.putF((o0 + 0x4u), 0.0f);
    c.putF((o0 + 0x8u), 0.0f);
    c.putF((o0 + 0xCu), 1.0f);
    c.putF((o0 + 0x10u), 0.875f);
    c.put32(sp, 5u);
    c.call(0x15BCF0u, 0x1ECDECu, {I(o1), I(0x80808080u), I(1u), I(pTex), I(c.u32(0x3C11B0u)), I(0x1CF0u), I(o0), I(0u)}, {}, 1); // Gp_draw_polyFT4
    t8 = static_cast<uint32_t>(c.v0());
    p = t8;
    if (p != 0)
    {
        c.put64((p + 0x1A0u), UINT64_C(0x3001D));
    }
    c.call(0x2AAC28u, 0x1ECE0Cu, {I((self + 0x10u))}); // cIDBase::trans
done:
    return c.leave();
}

// DogRaceBetId::setDisp (CustomIDWork_setDispAllButEight)
template <class Env>
bool f1ECE30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t isDisp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (isDisp != 0)
    {
        if (no == 45)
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
                        c.call(0x2D6490u, 0x1ECE78u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (no != 8)
            {
                c.call(0x2D6490u, 0x1ECEACu, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
            }
        }
    }
    else
    {
        if (no == 45)
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 45)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (i_2 != 8)
                    {
                        c.call(0x2D6490u, 0x1ECEE0u, {I(((self + static_cast<uint32_t>(i_2) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
                    }
                }
                i_2 = add(i_2, 1);
            }
        }
        else
        {
            if (no != 8)
            {
                c.call(0x2D6490u, 0x1ECF14u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
            }
        }
    }
done:
    return c.leave();
}

// DogRaceBetId::setSelect (CustomID_placeByIndexB)
template <class Env>
bool f1ECF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // lineY
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // cursorY
    uint32_t self{};
    uint16_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    if (static_cast<int32_t>(no) < 5)
    {
        c.put32(o0, 158);
        c.put32((o0 + 0x4u), 194);
        c.put32((o0 + 0x8u), 232);
        c.put32((o0 + 0xCu), 271);
        c.put32((o0 + 0x10u), 308);
        c.call(0x2D6658u, 0x1ECF94u, {I((self + 0x60u)), I(c.s32((o0 + no * 4u)))}); // CustomIDWork::SetLocalPosY
        c.put32(o1, 159);
        c.put32((o1 + 0x4u), 194);
        c.put32((o1 + 0x8u), 236);
        c.put32((o1 + 0xCu), 273);
        c.put32((o1 + 0x10u), 311);
        c.call(0x2D6658u, 0x1ECFD4u, {I((self + 0x11D0u)), I(c.s32((o1 + no * 4u)))}); // CustomIDWork::SetLocalPosY
    }
done:
    return c.leave();
}

// DogRaceBetId::setName (CustomIDWork_setSlotMessNo)
template <class Env>
bool f1ECFE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    int32_t mess{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    mess = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(no) < 5)
    {
        c.call(0x2D6560u, 0x1ED028u, {I(((self + static_cast<uint32_t>((add(9, static_cast<int32_t>(no)))) * 124u) + 0x60u)), I(mess)}); // CustomIDWork::SetMessNo
        c.call(0x2D6560u, 0x1ED038u, {I(((self + static_cast<uint32_t>((add(38, static_cast<int32_t>(no)))) * 124u) + 0x60u)), I(mess)}); // CustomIDWork::SetMessNo
    }
done:
    return c.leave();
}

// DogRaceBetId::setOdds (func_001ED050)
template <class Env>
bool f1ED050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // works
    uint32_t self{};
    uint16_t no{};
    int32_t odds{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    odds = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(no) < 5)
    {
        odds = ((odds < 1000) ? odds : 999);
        c.put32(o0, 14);
        c.put32((o0 + 0x4u), 15);
        c.put32((o0 + 0x8u), 17);
        c.put32((o0 + 0xCu), 18);
        c.put32((o0 + 0x10u), 20);
        c.put32((o0 + 0x14u), 21);
        c.put32((o0 + 0x18u), 23);
        c.put32((o0 + 0x1Cu), 24);
        c.put32((o0 + 0x20u), 26);
        c.put32((o0 + 0x24u), 27);
        c.call(0x2D6548u, 0x1ED120u, {I(((self + static_cast<uint32_t>(c.s32((o0 + no * 8u))) * 124u) + 0x60u)), I((quotient(odds, 10)))}); // CustomIDWork::SetNumber
        c.call(0x2D6548u, 0x1ED150u, {I(((self + static_cast<uint32_t>(c.s32(((o0 + no * 8u) + 0x4u))) * 124u) + 0x60u)), I((sub(odds, (mul((quotient(odds, 10)), 10)))))}); // CustomIDWork::SetNumber
    }
done:
    return c.leave();
}

// DogRaceBetId::setPage (func_001ED178)
template <class Env>
bool f1ED178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t page{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    page = static_cast<uint8_t>(c.arg(1));
    c.call(0x1ECE30u, 0x1ED19Cu, {I(self), I(45), I8(0u)}); // DogRaceBetId::setDisp
    switch (static_cast<int32_t>(page))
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
                c.call(0x1ECE30u, 0x1ED1D0u, {I(self), I(i), I8(1u)}); // DogRaceBetId::setDisp
            }
            i = add(i, 1);
        }
        c.call(0x1ECE30u, 0x1ED1ECu, {I(self), I(36), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED1FCu, {I(self), I(37), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED20Cu, {I(self), I(29), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED21Cu, {I(self), I(43), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED22Cu, {I(self), I(38), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED23Cu, {I(self), I(39), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED24Cu, {I(self), I(40), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED25Cu, {I(self), I(41), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED26Cu, {I(self), I(42), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ED4B0u, 0x1ED278u, {I(self), I8(1u)}); // DogRaceBetId::setCursorMove
        c.call(0x1ED4E8u, 0x1ED284u, {I(self), I8(0u)}); // DogRaceBetId::setArrowMove
        break;
        case 1:;
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 29)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x1ECE30u, 0x1ED2A8u, {I(self), I(i_2), I8(1u)}); // DogRaceBetId::setDisp
            }
            i_2 = add(i_2, 1);
        }
        c.call(0x1ECE30u, 0x1ED2C4u, {I(self), I(36), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED2D4u, {I(self), I(37), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED2E4u, {I(self), I(30), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED2F4u, {I(self), I(44), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED304u, {I(self), I(31), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED314u, {I(self), I(32), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED324u, {I(self), I(33), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED334u, {I(self), I(34), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED344u, {I(self), I(35), I8(0u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED354u, {I(self), I(38), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED364u, {I(self), I(39), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED374u, {I(self), I(40), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED384u, {I(self), I(41), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED394u, {I(self), I(42), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ED4B0u, 0x1ED3A0u, {I(self), I8(0u)}); // DogRaceBetId::setCursorMove
        c.call(0x1ED4E8u, 0x1ED3ACu, {I(self), I8(1u)}); // DogRaceBetId::setArrowMove
        break;
        case 2:;
        break;
    }
done:
    return c.leave();
}

// DogRaceBetId::setBet (CustomID_setArrowDisp)
template <class Env>
bool f1ED3C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    int32_t bet{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    bet = ((c.s32((self + 0x162Cu)) < gold) ? c.s32((self + 0x162Cu)) : gold);
    c.call(0x2D6548u, 0x1ED3F4u, {I((self + 0xFE0u)), I(bet)}); // CustomIDWork::SetNumber
    if (bet <= 0)
    {
        c.call(0x1ECE30u, 0x1ED40Cu, {I(self), I(34), I8(1u)}); // DogRaceBetId::setDisp
        c.call(0x1ECE30u, 0x1ED41Cu, {I(self), I(35), I8(0u)}); // DogRaceBetId::setDisp
    }
    else
    {
        if (gold >= c.s32((self + 0x162Cu)))
        {
            c.call(0x1ECE30u, 0x1ED43Cu, {I(self), I(34), I8(0u)}); // DogRaceBetId::setDisp
            c.call(0x1ECE30u, 0x1ED44Cu, {I(self), I(35), I8(1u)}); // DogRaceBetId::setDisp
        }
        else
        {
            c.call(0x1ECE30u, 0x1ED460u, {I(self), I(34), I8(1u)}); // DogRaceBetId::setDisp
            c.call(0x1ECE30u, 0x1ED470u, {I(self), I(35), I8(1u)}); // DogRaceBetId::setDisp
        }
    }
done:
    return c.leave();
}

// DogRaceBetId::setBetMax (SetField_162C_1ED488)
template <class Env>
bool f1ED488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x162Cu), gold);
done:
    return c.leave();
}

// DogRaceBetId::setGold (func_001ED490)
template <class Env>
bool f1ED490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1ED4A0u, {I((self + 0x124Cu)), I(gold)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// DogRaceBetId::setCursorMove (func_001ED4B0)
template <class Env>
bool f1ED4B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isMove{};
    self = static_cast<uint32_t>(c.arg(0));
    isMove = static_cast<uint8_t>(c.arg(1));
    if (isMove != 0)
    {
        c.call(0x2D67B0u, 0x1ED4CCu, {I((self + 0x11D0u)), I(3), I16(0x10u)}); // CustomIDWork::SetMoveOffsetPosXSin
    }
    else
    {
        c.call(0x2D6870u, 0x1ED4DCu, {I((self + 0x11D0u))}); // CustomIDWork::ResetMoveOffsetPos
    }
done:
    return c.leave();
}

// DogRaceBetId::setArrowMove (CustomIDOwner_setBob)
template <class Env>
bool f1ED4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isMove{};
    self = static_cast<uint32_t>(c.arg(0));
    isMove = static_cast<uint8_t>(c.arg(1));
    if (isMove != 0)
    {
        c.call(0x2D6838u, 0x1ED50Cu, {I((self + 0x10D8u)), I((-3)), I16(0x10u)}); // CustomIDWork::SetMoveOffsetPosYSin
        c.call(0x2D6838u, 0x1ED51Cu, {I((self + 0x1154u)), I(3), I16(0x10u)}); // CustomIDWork::SetMoveOffsetPosYSin
    }
    else
    {
        c.call(0x2D6870u, 0x1ED52Cu, {I((self + 0x10D8u))}); // CustomIDWork::ResetMoveOffsetPos
        c.call(0x2D6870u, 0x1ED534u, {I((self + 0x1154u))}); // CustomIDWork::ResetMoveOffsetPos
    }
done:
    return c.leave();
}

// DogRaceStartId::DogRaceStartId (func_001ED548)
template <class Env>
bool f1ED548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0u);
    c.call(0x2A9DC0u, 0x1ED57Cu, {I((self + 0x10u))}); // cIDBase::cIDBase
    t1 = (self + 0x60u);
    t2 = 5;
    for (;;)
    {
        c.call(0x2D5D60u, 0x1ED58Cu, {I(t1)}); // CustomIDWork::CustomIDWork
        t1 += 124u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// DogRaceStartId::initialize (InitDogRaceUiIdWorks)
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
    c.call(0x2A9EA0u, 0x1ED5ECu, {I((self + 0x10u)), I(0x14u), I(2u)}); // cIDBase::initialize
    c.call(0x2ABBE8u, 0x1ED5F8u, {I((self + 0x10u))}); // cIDBase::restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1ED604u, {I((self + 0x10u)), I(i)}); // cIDBase::getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1ED614u, {I(t2), I(t1)}); // CustomIDWork::Initialize
        }
        i = add(i, 1);
    }
    c.call(0x1ED7E0u, 0x1ED628u, {I(self)}); // DogRaceStartId::resetCount
    c.call(0x1EDC28u, 0x1ED634u, {I(self), I8(0u)}); // DogRaceStartId::setGoal
    c.call(0x1ED700u, 0x1ED644u, {I(self), I(6), I8(0u)}); // DogRaceStartId::setDisp
done:
    return c.leave();
}

// DogRaceStartId::release (func_001ED660)
template <class Env>
bool f1ED660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1ED670u, {I((self + 0x10u))}); // cIDBase::release
done:
    return c.leave();
}

// DogRaceStartId::move (func_001ED680)
template <class Env>
bool f1ED680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1ED848u, 0x1ED6A4u, {I(self)}); // DogRaceStartId::moveCount
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1ED6B4u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u))}); // CustomIDWork::Main
        }
        i = add(i, 1);
    }
    c.call(0x2AAA40u, 0x1ED6C8u, {I((self + 0x10u))}); // cIDBase::move
done:
    return c.leave();
}

// DogRaceStartId::trans (func_001ED6E0)
template <class Env>
bool f1ED6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x1ED6F0u, {I((self + 0x10u))}); // cIDBase::trans
done:
    return c.leave();
}

// DogRaceStartId::setDisp (func_001ED700)
template <class Env>
bool f1ED700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t isDisp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (isDisp != 0)
    {
        if (no == 6)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 6)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2D6490u, 0x1ED73Cu, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
                }
                i = add(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1ED764u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
        }
    }
    else
    {
        if (no == 6)
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 6)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2D6490u, 0x1ED78Cu, {I(((self + static_cast<uint32_t>(i_2) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
                }
                i_2 = add(i_2, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1ED7B4u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
        }
    }
done:
    return c.leave();
}

// DogRaceStartId::startCount (Obj0000_Or_Field_0_Bit_1_Clear_Field_348_1ED7C8)
template <class Env>
bool f1ED7C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x348u), 0);
    c.put32(self, c.u32(self) | 1u);
done:
    return c.leave();
}

// DogRaceStartId::resetCount (Panel_hideIcons)
template <class Env>
bool f1ED7E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6490u, 0x1ED7FCu, {I((self + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
    c.call(0x2D6490u, 0x1ED808u, {I((self + 0xDCu)), I8(0u)}); // CustomIDWork::SetDisp
    c.call(0x2D6490u, 0x1ED814u, {I((self + 0x158u)), I8(0u)}); // CustomIDWork::SetDisp
    c.call(0x2D6490u, 0x1ED820u, {I((self + 0x1D4u)), I8(0u)}); // CustomIDWork::SetDisp
    c.put32((self + 0x348u), 0);
    {
        c.put32(self, c.u32(self) & static_cast<uint32_t>((~(shl(1, 0)))));
    }
done:
    return c.leave();
}

// DogRaceStartId::setGoal (func_001EDC28)
template <class Env>
bool f1EDC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(type))
    {
        case 0:;
        default:;
        c.call(0x2D6948u, 0x1EDC70u, {I((self + 0x250u))}); // CustomIDWork::ResetColorAnim
        c.call(0x2D66D0u, 0x1EDC7Cu, {I((self + 0x250u)), I((-400))}); // CustomIDWork::SetOffsetPosX
        c.call(0x1ED700u, 0x1EDC8Cu, {I(self), I(4), I8(0u)}); // DogRaceStartId::setDisp
        break;
        case 1:;
        c.call(0x2D6948u, 0x1EDCA0u, {I((self + 0x250u))}); // CustomIDWork::ResetColorAnim
        c.call(0x2D66D0u, 0x1EDCACu, {I((self + 0x250u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1ED700u, 0x1EDD50u, {I(self), I(4), I8(1u)}); // DogRaceStartId::setDisp
        break;
        case 2:;
        c.put8((o0 + 0x3u), 0x80u);
        c.put8((o0 + 0x2u), 0x80u);
        c.put8((o0 + 0x1u), 0x80u);
        c.put8(o0, 0x80u);
        c.put8(o1, 0xD0u);
        c.put8((o1 + 0x1u), 0xD0u);
        c.put8((o1 + 0x2u), 0xD0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1EDD2Cu, {I((self + 0x250u)), I(c.u32(o0)), I(c.u32(o1)), I16(6u)}); // CustomIDWork::SetColorAnimSin
        c.call(0x2D6768u, 0x1EDD40u, {I((self + 0x250u)), I((-400)), I(0), I16(0xCu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1ED700u, 0x1EDD50u, {I(self), I(4), I8(1u)}); // DogRaceStartId::setDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1EDD68u, {I((self + 0x250u)), I(0), I(400), I16(8u)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1ED700u, 0x1EDD78u, {I(self), I(4), I8(1u)}); // DogRaceStartId::setDisp
        break;
    }
done:
    return c.leave();
}

// DogRaceStartId::setMark (ScreenMarker_moveToWorldPos)
template <class Env>
bool f1EDD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // screen
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    uint8_t isDisp{};
    uint32_t t1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (c.u32(0x5CAFF0u) != 0)
    {
        {
            c.putQuad(o0, vf0);
        }
        c.unset(o1, 0x10u);
        c.call(0x138470u, 0x1EDDD4u, {I(o1), I(c.u32(0x5CAFF0u)), I(pos)}); // cCamera::getScreenPos
        {
            if (o0 != o1)
            {
                c.putF(o0, c.f32(o1));
                c.putF((o0 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t1 = o0;
        }
        c.call(0x2D6680u, 0x1EDE10u, {I((self + 0x2CCu)), I(toInt(c.f32(o0))), I(toInt(c.f32((o0 + 0x4u))))}); // CustomIDWork::SetLocalPosXY
        c.call(0x1ED700u, 0x1EDE20u, {I(self), I(5), I8(isDisp)}); // DogRaceStartId::setDisp
    }
done:
    return c.leave();
}

// ---- ntb/src/DogRaceResultId.cpp

// DogRaceResultId::DogRaceResultId (func_001EDE38)
template <class Env>
bool f1EDE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.call(0x2A9DC0u, 0x1EDE6Cu, {I((self + 0x10u))}); // cIDBase::cIDBase
    t1 = (self + 0x60u);
    t2 = 28;
    for (;;)
    {
        c.call(0x2D5D60u, 0x1EDE7Cu, {I(t1)}); // CustomIDWork::CustomIDWork
        t1 += 124u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// DogRaceResultId::initialize (InitDogRaceListIdWorks)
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
    c.call(0x2A9EA0u, 0x1EDEDCu, {I((self + 0x10u)), I(0x14u), I(1u)}); // cIDBase::initialize
    c.call(0x2ABBE8u, 0x1EDEE8u, {I((self + 0x10u))}); // cIDBase::restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 29)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1EDEF4u, {I((self + 0x10u)), I(i)}); // cIDBase::getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1EDF04u, {I(t2), I(t1)}); // CustomIDWork::Initialize
        }
        i = add(i, 1);
    }
    c.call(0x1EE2A8u, 0x1EDF1Cu, {I(self), I(0)}); // DogRaceResultId::setWinGold
    c.call(0x1EE2C8u, 0x1EDF28u, {I(self), I(0)}); // DogRaceResultId::setGold
    c.call(0x2D6490u, 0x1EDF34u, {I((self + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
    c.call(0x1EE1C0u, 0x1EDF44u, {I(self), I(29), I8(0u)}); // DogRaceResultId::setDisp
done:
    return c.leave();
}

// DogRaceResultId::release (func_001EDF60)
template <class Env>
bool f1EDF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1EDF70u, {I((self + 0x10u))}); // cIDBase::release
done:
    return c.leave();
}

// DogRaceResultId::move (func_001EDF80)
template <class Env>
bool f1EDF80(Env &env, R5900Context *ctx)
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
        if (!(i < 29)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1EDFACu, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u))}); // CustomIDWork::Main
        }
        i = add(i, 1);
    }
    c.call(0x2AAA40u, 0x1EDFC0u, {I((self + 0x10u))}); // cIDBase::move
done:
    return c.leave();
}

// DogRaceResultId::trans (func_001EDFD8)
template <class Env>
bool f1EDFD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // info
    [[maybe_unused]] const uint32_t o1 = sp + 0x60u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0xA0u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0xB0u; // to
    [[maybe_unused]] const uint32_t o4 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xC0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    float vx{};
    float vy{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t pTex{};
    uint32_t t5{};
    uint32_t t6{};
    float vx_2{};
    float vy_2{};
    uint32_t self_2{};
    float vx_3{};
    float vy_3{};
    uint32_t self_3{};
    float vx_4{};
    float vy_4{};
    uint32_t self_4{};
    float vx_5{};
    float vy_5{};
    uint32_t p{};
    uint32_t t7{};
    uint32_t t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x48u);
    {
        c.put32(o0, 0u);
    }
    c.put32(o0, 1u);
    c.unset(o1, 0x40u);
    t1 = o1;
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
    {
        c.putQuad(o2, vf0);
    }
    {
        c.putQuad(o3, vf0);
    }
    vx = (-1.0f);
    vy = (-1.0f);
    {
        c.putF(o4, vx);
        c.putF((o4 + 0x4u), vy);
        c.putF((o4 + 0x8u), 0.0f);
        c.putF((o4 + 0xCu), 1.0f);
    }
    {
        if (o2 != o4)
        {
            c.putF(o2, c.f32(o4));
            c.putF((o2 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t3 = o2;
    }
    {
        c.putF(o5, 513.0f);
        c.putF((o5 + 0x4u), 448.0f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    {
        if (o3 != o5)
        {
            c.putF(o3, c.f32(o5));
            c.putF((o3 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t4 = o3;
    }
    c.call(0x2ACDC8u, 0x1EE0D0u, {I(c.u32(0x3C2388u)), I(0x14u), I(1u)}); // cIDManager::getTexAddr
    t6 = static_cast<uint32_t>(c.v0());
    pTex = t6;
    vx_2 = c.f32(o2);
    vy_2 = c.f32((o2 + 0x4u));
    {
        c.putF(o1, vx_2);
        c.putF((o1 + 0x4u), vy_2);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    self_2 = (o1 + 0x10u);
    vx_3 = c.f32(o3);
    vy_3 = c.f32((o2 + 0x4u));
    {
        c.putF(self_2, vx_3);
        c.putF((self_2 + 0x4u), vy_3);
        c.putF((self_2 + 0x8u), 0.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (o1 + 0x20u);
    vx_4 = c.f32(o2);
    vy_4 = c.f32((o3 + 0x4u));
    {
        c.putF(self_3, vx_4);
        c.putF((self_3 + 0x4u), vy_4);
        c.putF((self_3 + 0x8u), 0.0f);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    self_4 = (o1 + 0x30u);
    vx_5 = c.f32(o3);
    vy_5 = c.f32((o3 + 0x4u));
    {
        c.putF(self_4, vx_5);
        c.putF((self_4 + 0x4u), vy_5);
        c.putF((self_4 + 0x8u), 0.0f);
        c.putF((self_4 + 0xCu), 1.0f);
    }
    c.putF((o0 + 0x4u), 0.0f);
    c.putF((o0 + 0x8u), 0.0f);
    c.putF((o0 + 0xCu), 1.0f);
    c.putF((o0 + 0x10u), 0.875f);
    c.put32(sp, 5u);
    c.call(0x15BCF0u, 0x1EE17Cu, {I(o1), I(0x80808080u), I(1u), I(pTex), I(c.u32(0x3C11B0u)), I(0x1CF0u), I(o0), I(0u)}, {}, 1); // Gp_draw_polyFT4
    t8 = static_cast<uint32_t>(c.v0());
    p = t8;
    if (p != 0)
    {
        c.put64((p + 0x1A0u), UINT64_C(0x3001D));
    }
    c.call(0x2AAC28u, 0x1EE19Cu, {I((self + 0x10u))}); // cIDBase::trans
done:
    return c.leave();
}

// DogRaceResultId::setDisp (SetCustomIDDispOneOrAll_1EE1C0)
template <class Env>
bool f1EE1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t isDisp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (isDisp != 0)
    {
        if (no == 29)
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
                        c.call(0x2D6490u, 0x1EE200u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (no != 0)
            {
                c.call(0x2D6490u, 0x1EE234u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
            }
        }
    }
    else
    {
        if (no == 29)
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 29)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (i_2 != 0)
                    {
                        c.call(0x2D6490u, 0x1EE260u, {I(((self + static_cast<uint32_t>(i_2) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
                    }
                }
                i_2 = add(i_2, 1);
            }
        }
        else
        {
            if (no != 0)
            {
                c.call(0x2D6490u, 0x1EE294u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
            }
        }
    }
done:
    return c.leave();
}

// DogRaceResultId::setWinGold (func_001EE2A8)
template <class Env>
bool f1EE2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1EE2B8u, {I((self + 0x918u)), I(gold)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// DogRaceResultId::setGold (func_001EE2C8)
template <class Env>
bool f1EE2C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1EE2D8u, {I((self + 0xA10u)), I(gold)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// DogRaceResultId::setResult (func_001EE2E8)
template <class Env>
bool f1EE2E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isDisp{};
    uint8_t isWin{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    isWin = static_cast<uint8_t>(c.arg(2));
    c.call(0x1EE1C0u, 0x1EE324u, {I(self), I(1), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE334u, {I(self), I(2), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE344u, {I(self), I(3), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE354u, {I(self), I(4), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE364u, {I(self), I(5), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE374u, {I(self), I(6), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE384u, {I(self), I(7), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE394u, {I(self), I(8), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE3A4u, {I(self), I(9), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE3B4u, {I(self), I(10), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE3C4u, {I(self), I(11), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE3D4u, {I(self), I(12), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE3E4u, {I(self), I(13), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE3F4u, {I(self), I(14), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE404u, {I(self), I(15), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE414u, {I(self), I(16), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE424u, {I(self), I(23), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE434u, {I(self), I(24), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE444u, {I(self), I(25), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE454u, {I(self), I(26), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE464u, {I(self), I(27), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE474u, {I(self), I(17), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE484u, {I(self), I(18), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE494u, {I(self), I(19), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE4A4u, {I(self), I(20), I8(isDisp)}); // DogRaceResultId::setDisp
    c.call(0x1EE1C0u, 0x1EE4B4u, {I(self), I(28), I8(isDisp)}); // DogRaceResultId::setDisp
    if (isWin != 0)
    {
        c.put8((o0 + 0x3u), 0x80u);
        c.put8((o0 + 0x2u), 0x80u);
        c.put8((o0 + 0x1u), 0x80u);
        c.put8(o0, 0x80u);
        c.put8(o1, 0xD0u);
        c.put8((o1 + 0x1u), 0xD0u);
        c.put8((o1 + 0x2u), 0xD0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1EE52Cu, {I((self + 0xA8Cu)), I(c.u32(o0)), I(c.u32(o1)), I16(6u)}); // CustomIDWork::SetColorAnimSin
        c.call(0x1EE1C0u, 0x1EE53Cu, {I(self), I(21), I8(isDisp)}); // DogRaceResultId::setDisp
    }
    else
    {
        c.put8((o2 + 0x3u), 0x80u);
        c.put8((o2 + 0x2u), 0x80u);
        c.put8((o2 + 0x1u), 0x80u);
        c.put8(o2, 0x80u);
        c.put8(o3, 0xD0u);
        c.put8((o3 + 0x1u), 0xD0u);
        c.put8((o3 + 0x2u), 0xD0u);
        c.put8((o3 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1EE5B4u, {I((self + 0xB08u)), I(c.u32(o2)), I(c.u32(o3)), I16(6u)}); // CustomIDWork::SetColorAnimSin
        c.call(0x1EE1C0u, 0x1EE5C4u, {I(self), I(22), I8(isDisp)}); // DogRaceResultId::setDisp
    }
done:
    return c.leave();
}

// DogRaceResultId::setRank (CustomIDWork_setSlotMessAndPosY)
template <class Env>
bool f1EE5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // posY
    uint32_t self{};
    uint8_t rank{};
    uint8_t no{};
    int32_t mess{};
    self = static_cast<uint32_t>(c.arg(0));
    rank = static_cast<uint8_t>(c.arg(1));
    no = static_cast<uint8_t>(c.arg(2));
    mess = static_cast<int32_t>(c.arg(3));
    if (((static_cast<int32_t>(rank) < 5) && (static_cast<int32_t>(no) < 5)))
    {
        c.call(0x2D6560u, 0x1EE648u, {I(((self + static_cast<uint32_t>((add(12, static_cast<int32_t>(rank)))) * 124u) + 0x60u)), I(mess)}); // CustomIDWork::SetMessNo
        c.call(0x2D6560u, 0x1EE658u, {I(((self + static_cast<uint32_t>((add(23, static_cast<int32_t>(rank)))) * 124u) + 0x60u)), I(mess)}); // CustomIDWork::SetMessNo
        c.put32(o0, 0);
        c.put32((o0 + 0x4u), 37);
        c.put32((o0 + 0x8u), 75);
        c.put32((o0 + 0xCu), 113);
        c.put32((o0 + 0x10u), 150);
        c.call(0x2D6658u, 0x1EE6A4u, {I(((self + static_cast<uint32_t>((add(6, static_cast<int32_t>(no)))) * 124u) + 0x60u)), I(c.s32((o0 + rank * 4u)))}); // CustomIDWork::SetLocalPosY
    }
done:
    return c.leave();
}

// DogRaceResultId::setCursor (func_001EE6C8)
template <class Env>
bool f1EE6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // posY
    uint32_t self{};
    uint16_t rank{};
    self = static_cast<uint32_t>(c.arg(0));
    rank = static_cast<uint16_t>(c.arg(1));
    if (static_cast<int32_t>(rank) < 5)
    {
        c.put32(o0, 2);
        c.put32((o0 + 0x4u), 40);
        c.put32((o0 + 0x8u), 76);
        c.put32((o0 + 0xCu), 115);
        c.put32((o0 + 0x10u), 153);
        c.call(0x2D6658u, 0x1EE720u, {I((self + 0xDF0u)), I(c.s32((o0 + rank * 4u)))}); // CustomIDWork::SetLocalPosY
    }
done:
    return c.leave();
}

// DogRaceResultId::setCursorMove (func_001EE730)
template <class Env>
bool f1EE730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isMove{};
    self = static_cast<uint32_t>(c.arg(0));
    isMove = static_cast<uint8_t>(c.arg(1));
    if (isMove != 0)
    {
        c.call(0x2D67B0u, 0x1EE74Cu, {I((self + 0xDF0u)), I(3), I16(0x10u)}); // CustomIDWork::SetMoveOffsetPosXSin
    }
    else
    {
        c.call(0x2D6870u, 0x1EE75Cu, {I((self + 0xDF0u))}); // CustomIDWork::ResetMoveOffsetPos
    }
done:
    return c.leave();
}

// ---- ntb/src/DogRaceDog.cpp

// DogRaceDog::DogRaceDog (ClearFields00And30_1EE768)
template <class Env>
bool f1EE768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x30u), 0u);
    c.put32(self, 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// DogRaceDog::initialize (func_001EE780)
template <class Env>
bool f1EE780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    uint32_t param{};
    uint32_t t1{};
    uint8_t result{};
    uint32_t t2{};
    uint32_t t3{};
    float t4{};
    uint32_t t5{};
    float t6{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    param = static_cast<uint32_t>(c.arg(2));
    c.call(0x30FA98u, 0x1EE7ACu, {I(0x371u), I(0xFFFFu)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(self, t1);
    if (c.u32(self) == 0x0u)
    {
        result = 0u;
        goto done;
    }
    t2 = c.u32(self);
    t3 = c.u32((t2 + 0x214u)); // the table of cOm71
    c.callAt(c.u32((t3 + 0x44u)), 0x1EE7D4u, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x40u))))}); // Initialize__5cOm71
    c.put8((self + 0x4u), no);
    switch (static_cast<int32_t>(c.u8((self + 0x4u))))
    {
        case 0:;
        default:;
        if (c.u32(self) != 0)
        {
            c.call(0x1B7DE8u, 0x1EE814u, {I(c.u32(self)), I(1u)}); // cOmBase::setTexChange
        }
        break;
        case 1:;
        if (c.u32(self) != 0)
        {
            c.call(0x1B7DE8u, 0x1EE830u, {I(c.u32(self)), I(2u)}); // cOmBase::setTexChange
        }
        break;
        case 2:;
        if (c.u32(self) != 0)
        {
            c.call(0x1B7DE8u, 0x1EE84Cu, {I(c.u32(self)), I(3u)}); // cOmBase::setTexChange
        }
        break;
        case 3:;
        if (c.u32(self) != 0)
        {
            c.call(0x1B7DE8u, 0x1EE868u, {I(c.u32(self)), I(0u)}); // cOmBase::setTexChange
        }
        break;
        case 4:;
        break;
    }
    c.copy((self + 0x8u), param, 0x24u);
    c.call(0x31D050u, 0x1EE8BCu, {}, {c.f32((self + 0x24u)), c.f32((self + 0x28u))}); // frand
    t4 = c.f0();
    c.putF((self + 0x3Cu), t4);
    c.putF((self + 0x10u), fmul(c.f32((self + 0x10u)), c.f32((self + 0x3Cu))));
    c.putF((self + 0x18u), fmul(c.f32((self + 0x18u)), c.f32((self + 0x3Cu))));
    c.call(0x31CFE0u, 0x1EE8DCu, {}); // irand
    t5 = static_cast<uint32_t>(c.v0());
    if ((remainder(t5, 0x64u)) <= c.u32((self + 0x20u)))
    {
        c.call(0x31D050u, 0x1EE918u, {}, {(-43.0f), (-25.0f)}); // frand
        t6 = c.f0();
        c.putF((self + 0x1Cu), t6);
    }
    c.put32((self + 0x30u), 0u);
    c.put32((self + 0x2Cu), 11);
    c.put32((self + 0x38u), (add((add((sub(toInt((fmul(c.f32((self + 0x10u)), 1e+02f))), (mul(c.s32((self + 0xCu)), 10)))), toInt((fmul(c.f32((self + 0x14u)), 1e+01f))))), toInt((fmul(c.f32((self + 0x18u)), 1e+02f))))));
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// DogRaceDog::release (ClearObjRef_1EE9A0)
template <class Env>
bool f1EE9A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0x2F4u), 2u);
        c.put32(self, 0x0u);
    }
    c.put8((self + 0x4u), 0u);
    c.put32((self + 0x2Cu), 0);
    c.put32((self + 0x30u), 0u);
done:
    return c.leave();
}

// ---- ntb/src/ColiseumBattle.cpp

// ColiseumBattle::ColiseumBattle (ColiseumBattle__ctor)
template <class Env>
bool f1EE9C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.call(0x3A52F0u, 0x1EE9E4u, {I(self), I(0), I(0x54u)}); // memset
    }
    c.put32((self + 0x54u), 0u);
    c.call(0x1F2708u, 0x1EE9F0u, {I((self + 0x60u))}); // ColiseumBattleId::ColiseumBattleId
    c.put32((self + 0xBACu), 0u);
    t1 = (self + 0xBD0u);
    t2 = 8;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// ColiseumBattle::Initialize (ColiseumBattle_Initialize)
template <class Env>
bool f1EEA38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pFile
    uint32_t self{};
    int32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    c.call(0x1FC530u, 0x1EEA60u, {I(0x569B70u)}); // cCoreSave::GetFightingRingEmListNo
    t1 = static_cast<int32_t>(c.v0());
    c.copy((self + 0xB60u), (0x3BE8B0u + static_cast<uint32_t>(t1) * 40u), 0x28u);
    c.put32((self + 0xB94u), 0);
    {
        c.put32(0x568240u, c.u32(0x568240u) & static_cast<uint32_t>((~(shl(1, 1)))));
    }
    {
        c.put32(0x568240u, c.u32(0x568240u) & static_cast<uint32_t>((~(shl(1, 2)))));
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 30)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0xC64u), 0x0u);
        }
        i = add(i, 1);
    }
    c.put8(0x586AA5u, 1u);
    c.call(0x2ACFA8u, 0x1EEB34u, {I(c.u32(0x3C2388u)), I(o0), I(0x42BE30u), I8((-1))}); // cIDManager::getLocalFileName
    c.unset(o1, 0x4u);
    c.call(0x200CB0u, 0x1EEB64u, {I(0x583F20u), I(o0), I(o1), I(0x754220u), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x201160u, 0x1EEB74u, {I(0x583F20u), I(t2)}); // cDvd::CheckWait
    c.call(0x2ACCF8u, 0x1EEB8Cu, {I(c.u32(c.u32(0x3C2384u))), I(0x15u), I(c.u32(o1))}); // cIDManager::setIDData
    c.call(0x1F27B0u, 0x1EEB94u, {I((self + 0x60u))}); // ColiseumBattleId::Initialize
    c.call(0x1F2A88u, 0x1EEBA4u, {I((self + 0x60u)), I(static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0xB6Cu)) != 0)))}); // ColiseumBattleId::InitDisp
    c.call(0x1F2B28u, 0x1EEBB4u, {I((self + 0x60u)), I(static_cast<int32_t>(c.s16((self + 0xB6Au)))), I(1)}); // ColiseumBattleId::SetEmNum
    if (c.s32((self + 0xB6Cu)) != 0)
    {
        c.call(0x1F2B80u, 0x1EEBECu, {I((self + 0x60u)), I(1), I((quotient(c.s32((self + 0xB6Cu)), 60))), I((remainder(c.s32((self + 0xB6Cu)), 60))), I(0), I(1)}); // ColiseumBattleId::SetTime
    }
    c.put32((self + 0x4u), 0);
    c.put32((self + 0x8u), 0);
    c.put32((self + 0xCu), 0);
    c.call(0x1EF8B8u, 0x1EEC00u, {I(self)}); // ColiseumBattle::GetEmNum
    t3 = static_cast<int32_t>(c.v0());
    c.put32((self + 0xB8Cu), t3);
    c.put32((self + 0xB88u), 0);
    c.call(0x1EFA50u, 0x1EEC10u, {I(self)}); // ColiseumBattle::InitPlayer
    if (c.s32((self + 0xB6Cu)) != 0)
    {
        c.call(0x1EFD50u, 0x1EEC24u, {I(self)}); // ColiseumBattle::InitTime
    }
    c.call(0x1EFE70u, 0x1EEC30u, {I(self), I8(1u)}); // ColiseumBattle::PlCtrlOff
    c.call(0x2D0AC0u, 0x1EEC48u, {I16(c.u16(0x747A50u)), I(c.s32((self + 0xB84u))), I(1u)}); // SetBgmTbl
done:
    return c.leave();
}

// ColiseumBattle::Release (ColiseumBattle_ResetUi)
template <class Env>
bool f1EEC68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F28C0u, 0x1EEC78u, {I((self + 0x60u))}); // ColiseumBattleId::Release
    self_2 = c.u32(c.u32(0x3C2384u));
    {
        c.put32(((self_2 + 0x15u * 8u) + 0x4u), 0x0u);
        c.put32((self_2 + 0x15u * 8u), 0x0u);
    }
done:
    return c.leave();
}

// ColiseumBattle::Main (ColiseumBattle_Main)
template <class Env>
bool f1EEC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t flag{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BE548u + static_cast<uint32_t>(c.s32((self + 0x4u))) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1EECD0u, {I(t2)});
    flag = c.u32((self + 0x54u));
    {
        t4 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
    }
    if (t4 != 0)
    {
        c.put16(0x5CAE40u, 15);
    }
done:
    return c.leave();
}

// ---- ntb/edits/1EF180/ColiseumBattle.cpp

// ColiseumBattle::MoveClear (ColiseumBattle_StepResult)
template <class Env>
bool f1EF180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t isAll{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t6{};
    uint32_t t7{};
    int32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint8_t t11{};
    int32_t isBonus{};
    uint16_t t12{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t13{};
    uint32_t t14{};
    uint8_t t15{};
    uint8_t t16{};
    int32_t t17{};
    int32_t t18{};
    uint8_t t19{};
    uint32_t flag{};
    uint8_t t20{};
    uint8_t t21{};
    uint8_t t22{};
    uint8_t t23{};
    uint8_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t o{};
    uint32_t t28{};
    uint16_t t29{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    t1 = km_ring_steps(c, c.s32((self + 0x8u)), c.u64(0x747640u), c.s32(0x7476B0u));
    if (t1 != 0)
    {
        switch (c.s32((self + 0x8u)))
        {
            case 0:;
            self_2 = (c.u32(0x5CAFF0u) + 0x210u);
            c.call(0x2CB968u, 0x1EF1ECu, {I(0x5FEE00u), I(0u), I16(53), I(self_2), I(0u), I(0)}); // cSnd::SeCall
            c.call(0x1F30B8u, 0x1EF1F8u, {I((self + 0x60u)), I(1)}); // ColiseumBattleId::SetClear
            c.put32((self + 0x10u), 60);
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
            break;
            case 1:;
            {
                if (c.s32((self + 0x10u)) != 0)
                {
                    c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                    t4 = 0u;
                    goto end3;
                }
                t4 = 1u;
            }
        end3:;
            if (t4 != 0)
            {
                c.call(0x1FC4D0u, 0x1EF244u, {I(0x569B70u), I(static_cast<uint32_t>(c.s16((self + 0xB60u))))}); // cCoreSave::CkFightingRingClearFlag
                t5 = static_cast<int32_t>(c.v0());
                if (t5 == 0)
                {
                    c.call(0x1FC468u, 0x1EF25Cu, {I(0x569B70u), I(static_cast<uint32_t>(c.s16((self + 0xB60u)))), I8(1u)}); // cCoreSave::SetFightingRingClearFlag
                    if (!((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x800000u) != 0))
                    {
                        isAll = 1;
                        i = 1;
                        once0 = 0u;
                        for (;;)
                        {
                            if (!(i < 51)) break;
                            {
                                c.call(0x1FC4D0u, 0x1EF294u, {I(0x569B70u), I(static_cast<uint32_t>(i))}); // cCoreSave::CkFightingRingClearFlag
                                t6 = static_cast<int32_t>(c.v0());
                                if (t6 == 0)
                                {
                                    isAll = 0;
                                    break;
                                }
                            }
                            i = add(i, 1);
                            c.loop();
                        }
                        if (isAll != 0)
                        {
                            t7 = c.u32(0x569B70u);
                            c.put32((t7 + 0x14u), c.u32((t7 + 0x14u)) | 0x800000u);
                        }
                    }
                    else
                    {
                        c.call(0x1FC4D0u, 0x1EF2C4u, {I(0x569B70u), I(0x33u)}); // cCoreSave::CkFightingRingClearFlag
                        t8 = static_cast<int32_t>(c.v0());
                        if (t8 != 0)
                        {
                            if (!((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x400000u) != 0))
                            {
                                c.put32((self + 0x54u), c.u32((self + 0x54u)) | 0x10u);
                            }
                            t9 = c.u32(0x569B70u);
                            c.put32((t9 + 0x14u), c.u32((t9 + 0x14u)) | 0x400000u);
                            {
                                t10 = (0x747A24u + static_cast<uint32_t>((54 >> 5)) * 4u);
                                c.put32(t10, c.u32(t10) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((54 & 31)) & 31u)))));
                            }
                        }
                    }
                    c.call(0x1FA750u, 0x1EF320u, {I(0x569B70u), I(c.s32((self + 0xB70u))), I8(0u)}); // cCoreSave::addGold
                }
                c.put32((self + 0x10u), 60);
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
            }
            break;
            case 2:;
            {
                if (c.s32((self + 0x10u)) != 0)
                {
                    c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                    t11 = 0u;
                    goto end6;
                }
                t11 = 1u;
            }
        end6:;
            if (t11 != 0)
            {
                isBonus = 0;
                c.call(0x1FA6C0u, 0x1EF368u, {I(0x569B70u)}); // cCoreSave::getClearNum
                t12 = static_cast<uint16_t>(c.v0());
                if (((static_cast<int32_t>(t12) == 0) && (!((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x20000u) != 0))))
                {
                    isBonus = 1;
                    i_2 = 1;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(i_2 < 41)) break;
                        {
                            c.call(0x1FC4D0u, 0x1EF39Cu, {I(0x569B70u), I(static_cast<uint32_t>(i_2))}); // cCoreSave::CkFightingRingClearFlag
                            t13 = static_cast<int32_t>(c.v0());
                            if (t13 == 0)
                            {
                                isBonus = 0;
                                break;
                            }
                        }
                        i_2 = add(i_2, 1);
                        c.loop();
                    }
                }
                if (isBonus != 0)
                {
                    c.put32((self + 0xBA4u), 0xC350);
                    t14 = c.u32(0x569B70u);
                    c.put32((t14 + 0x14u), c.u32((t14 + 0x14u)) | 0x20000u);
                    c.call(0x1F30B8u, 0x1EF3D4u, {I((self + 0x60u)), I(0)}); // ColiseumBattleId::SetClear
                    c.put32((self + 0x10u), 30);
                    c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
                }
                else
                {
                    c.put32((self + 0x10u), 30);
                    c.put32((self + 0x8u), 6);
                }
            }
            break;
            case 3:;
            {
                if (c.s32((self + 0x10u)) != 0)
                {
                    c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                    t15 = 0u;
                    goto end8;
                }
                t15 = 1u;
            }
        end8:;
            if (t15 != 0)
            {
                c.call(0x1F33F8u, 0x1EF428u, {I((self + 0x60u)), I(1), I(c.s32((self + 0xBA4u)))}); // ColiseumBattleId::SetBonus
                c.put32((self + 0x10u), 30);
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
            }
            break;
            case 4:;
            {
                if (c.s32((self + 0x10u)) != 0)
                {
                    c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                    t16 = 0u;
                    goto end9;
                }
                t16 = 1u;
            }
        end9:;
            if (t16 != 0)
            {
                c.put32((self + 0xBA8u), (quotient(c.s32((self + 0xBA4u)), 1000)));
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
            }
            break;
            case 5:;
            if (((c.s32((self + 0xBA8u)) == 0) || ((c.u64(0x747640u) & UINT64_C(0xF00000000)) != 0)))
            {
                c.call(0x1FA710u, 0x1EF4BCu, {I(0x569B70u)}); // cCoreSave::getGold
                t17 = static_cast<int32_t>(c.v0());
                c.call(0x1FA6F8u, 0x1EF4D4u, {I(0x569B70u), I((add(t17, (mul(c.s32((self + 0xBA8u)), 1000)))))}); // cCoreSave::setGold
                c.put32((self + 0xBA8u), 0);
                c.put32((self + 0x10u), 30);
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
            }
            else
            {
                c.call(0x2CB8A0u, 0x1EF510u, {I(0x5FEE00u), I(0u), I16(357), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                c.call(0x1FA710u, 0x1EF520u, {I(0x569B70u)}); // cCoreSave::getGold
                t18 = static_cast<int32_t>(c.v0());
                c.call(0x1FA6F8u, 0x1EF52Cu, {I(0x569B70u), I((add(t18, 1000)))}); // cCoreSave::setGold
                c.put32((self + 0xBA8u), sub(c.s32((self + 0xBA8u)), 1));
            }
            c.call(0x1F33F8u, 0x1EF554u, {I((self + 0x60u)), I(1), I((mul(c.s32((self + 0xBA8u)), 1000)))}); // ColiseumBattleId::SetBonus
            break;
            case 6:;
            {
                if (c.s32((self + 0x10u)) != 0)
                {
                    c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                    t19 = 0u;
                    goto end10;
                }
                t19 = 1u;
            }
        end10:;
            if (t19 != 0)
            {
                c.call(0x1F33F8u, 0x1EF594u, {I((self + 0x60u)), I(0), I(0)}); // ColiseumBattleId::SetBonus
                flag = c.u32((self + 0x54u));
                {
                    t20 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 4) & INT64_C(1)) != 0);
                }
                if (t20 != 0)
                {
                    c.call(0x1F30B8u, 0x1EF5B4u, {I((self + 0x60u)), I(0)}); // ColiseumBattleId::SetClear
                    c.put32((self + 0x10u), 30);
                    c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
                }
                else
                {
                    c.put32((self + 0x10u), 30);
                    c.put32((self + 0x8u), 9);
                }
            }
            break;
            case 7:;
            {
                if (c.s32((self + 0x10u)) != 0)
                {
                    c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                    t21 = 0u;
                    goto end12;
                }
                t21 = 1u;
            }
        end12:;
            if (t21 != 0)
            {
                c.call(0x1F3488u, 0x1EF608u, {I((self + 0x60u)), I16(2u)}); // ColiseumBattleId::SetMess
                c.put32((self + 0x10u), 90);
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
            }
            break;
            case 8:;
            {
                if (c.s32((self + 0x10u)) != 0)
                {
                    c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                    t22 = 0u;
                    goto end13;
                }
                t22 = 1u;
            }
        end13:;
            if (t22 != 0)
            {
                c.call(0x1F3488u, 0x1EF64Cu, {I((self + 0x60u)), I16(0u)}); // ColiseumBattleId::SetMess
                c.put32((self + 0x10u), 30);
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
            }
            break;
            case 9:;
            {
                if (c.s32((self + 0x10u)) != 0)
                {
                    c.put32((self + 0x10u), sub(c.s32((self + 0x10u)), 1));
                    t23 = 0u;
                    goto end14;
                }
                t23 = 1u;
            }
        end14:;
            if (t23 != 0)
            {
                c.call(0x1F33F8u, 0x1EF690u, {I((self + 0x60u)), I(0), I(0)}); // ColiseumBattleId::SetBonus
                c.call(0x307208u, 0x1EF6B4u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // classFADE::start
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
            }
            break;
            case 10:;
            {
                t24 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
            }
            if (t24 != 0)
            {
                t29 = c.u16((c.u32(0x3C2F84u) + 0x16u));
                o = c.u32(0x3C2F84u);
                {
                    vf4 = c.quad(o);
                    c.putQuad(o0, vf4);
                }
                c.call(0x2C4548u, 0x1EF704u, {I(c.u32(0x3C2F84u)), I16(t29), I(o0), I8(0u), I(0x80000000u), I8(1u)}, {c.f32((c.u32(0x3C2F84u) + 0x10u))}); // cScenario::beginRoomJump
            }
            break;
        }
    }
    c.call(0x1F0490u, 0x1EF710u, {I(self)}); // ColiseumBattle::MoveCommon
    c.call(0x1F28F0u, 0x1EF718u, {I((self + 0x60u))}); // ColiseumBattleId::Move
    c.call(0x1F2990u, 0x1EF720u, {I((self + 0x60u))}); // ColiseumBattleId::Trans
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- ntb/src/ColiseumBattle.cpp

// ColiseumBattle::MoveState2 (ColiseumBattle_StepIdle)
template <class Env>
bool f1EF740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::MoveEnd (ColiseumBattle_StepEnter)
template <class Env>
bool f1EF810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        {
            t1 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t1 != 0)
        {
            c.call(0x1EEC68u, 0x1EF860u, {I(self)}); // ColiseumBattle::Release
            c.call(0x1EFC48u, 0x1EF86Cu, {I(self), I8(0u)}); // ColiseumBattle::StartFade
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 1:;
        {
            t2 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t2 != 0)
        {
            c.put32((self + 0x54u), c.u32((self + 0x54u)) | 1u);
            c.call(0x1EFD00u, 0x1EF89Cu, {I(self)}); // ColiseumBattle::EndFade
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::GetEmNum (ColiseumBattle_CountLiveEnemies)
template <class Env>
bool f1EF8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t id{};
    uint8_t t1{};
    int32_t id_2{};
    uint8_t t2{};
    uint8_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    num = 0;
    pNode = c.u32(0x5869F0u);
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            if (pEm == 0x0u)
            {
                goto cont1;
            }
            id = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            {
                t1 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
            }
            if (!(t1 != 0))
            {
                goto cont1;
            }
            id_2 = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            {
                t2 = static_cast<uint8_t>(((id_2 >= 672) && (id_2 < 768)));
            }
            if (t2 != 0)
            {
                goto cont1;
            }
            c.call(0x28FB38u, 0x1EF938u, {I(pEm)}); // cEmBase::checkDeadFlag
            t3 = static_cast<uint8_t>(c.v0());
            if (static_cast<int32_t>(t3) == 1)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((pEm + 0x54Au))) > 0)
            {
                num = add(num, 1);
            }
        }
        cont1:;
        pNode = c.u32((pNode + 0x4u));
    }
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// ColiseumBattle::StartEm (ColiseumBattle_DefeatAllEnemies)
template <class Env>
bool f1EF978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t id{};
    uint8_t t1{};
    int32_t id_2{};
    uint8_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pNode = c.u32(0x5869F0u);
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            if (pEm == 0x0u)
            {
                goto cont1;
            }
            id = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            {
                t1 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
            }
            if (!(t1 != 0))
            {
                goto cont1;
            }
            id_2 = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
            {
                t2 = static_cast<uint8_t>(((id_2 >= 672) && (id_2 < 768)));
            }
            if (t2 != 0)
            {
                goto cont1;
            }
            c.call(0x28FB38u, 0x1EFA00u, {I(pEm)}); // cEmBase::checkDeadFlag
            t3 = static_cast<uint8_t>(c.v0());
            if (static_cast<int32_t>(t3) == 1)
            {
                goto cont1;
            }
            t4 = c.u32((pEm + 0x214u)); // the table of cEmBase
            c.callAt(c.u32((t4 + 0xDCu)), 0x1EFA1Cu, {I(pEm + static_cast<uint32_t>(c.s16((t4 + 0xD8u))))}); // StartAction__7cEmBase
        }
        cont1:;
        pNode = c.u32((pNode + 0x4u));
    }
    c.put8(0x586AA5u, 0u);
done:
    return c.leave();
}

// ColiseumBattle::InitPlayer (ColiseumBattle_ApplyRingRules)
template <class Env>
bool f1EFA50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    int32_t hpMax{};
    int32_t hp{};
    int32_t hp_2{};
    float gageMax{};
    float rate{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x1EFA74u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    if (pPl != 0)
    {
        if (static_cast<int32_t>(c.s16((self + 0xB74u))) != (-1))
        {
            c.call(0x1FAD58u, 0x1EFA98u, {I(0x569B70u), I8(static_cast<uint8_t>(c.s16((self + 0xB74u))))}); // cCoreSave::setVitalItem
            hpMax = (add((mul(static_cast<int32_t>(c.s16((self + 0xB74u))), 20)), 100));
            c.put16((pPl + 0x548u), static_cast<int16_t>(hpMax));
            hp = static_cast<int32_t>(c.s16((self + 0xB76u)));
            if (hp >= static_cast<int32_t>(c.s16((pPl + 0x548u))))
            {
                c.put16((pPl + 0x54Au), static_cast<int16_t>(hpMax));
            }
            else
            {
                c.put16((pPl + 0x54Au), static_cast<int16_t>(hp));
            }
        }
        else
        {
            hp_2 = toInt((fmul(toFloat(static_cast<int32_t>(c.s16((pPl + 0x548u)))), (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0xB76u)))), 1e+02f)))));
            if (hp_2 >= static_cast<int32_t>(c.s16((pPl + 0x548u))))
            {
                c.put16((pPl + 0x54Au), c.s16((pPl + 0x548u)));
            }
            else
            {
                c.put16((pPl + 0x54Au), static_cast<int16_t>(hp_2));
            }
        }
        if (static_cast<int32_t>(c.s16((self + 0xB78u))) != (-1))
        {
            c.call(0x1FADC0u, 0x1EFB34u, {I(0x569B70u), I8(static_cast<uint8_t>(c.s16((self + 0xB78u))))}); // cCoreSave::setTensionItem
            gageMax = toFloat((add((mul(static_cast<int32_t>(c.s16((self + 0xB78u))), 30)), 120)));
            c.call(0x2A9BF0u, 0x1EFB64u, {I(0x5CB000u)}, {gageMax}); // cHeatSys::SetHeatGageMax
            c.call(0x2A9C58u, 0x1EFB84u, {I(0x5CB000u)}, {(fmul(gageMax, (fdiv(c.f32((self + 0xB7Cu)), 1e+02f))))}); // cHeatSys::SetHeatGage
        }
        else
        {
            rate = (fdiv(c.f32((self + 0xB7Cu)), 1e+02f));
            c.call(0x2A9C58u, 0x1EFBB4u, {I(0x5CB000u)}, {(fmul(c.f32(0x5CB000u), rate))}); // cHeatSys::SetHeatGage
        }
    }
    if (static_cast<int32_t>(c.s16((self + 0xB80u))) != (-1))
    {
        c.call(0x1FAE28u, 0x1EFBD0u, {I(0x569B70u), I8(static_cast<uint8_t>(c.s16((self + 0xB80u))))}); // cCoreSave::setReelItem
    }
    c.call(0x1FAB28u, 0x1EFBDCu, {I(0x569B70u)}); // cCoreSave::clearGodItem
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u8((self + 0xB82u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FAB50u, 0x1EFBF8u, {I(0x569B70u), I8(1u)}); // cCoreSave::addGodItem
        }
        i = add(i, 1);
    }
    c.call(0x1FA148u, 0x1EFC18u, {I(0x569B70u), I(static_cast<int32_t>(c.s16((self + 0xB68u))))}); // cCoreSave::setGameLevel
    c.call(0x1434A8u, 0x1EFC28u, {I((c.u32(0x3BD6E8u) + 0x460u))}); // cCockPlBar::initData
done:
    return c.leave();
}

// ColiseumBattle::StartFade (ColiseumBattle_StartFade)
template <class Env>
bool f1EFC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    flag = c.u32((self + 0x54u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (t1 != 0)
    {
        c.call(0x3076E0u, 0x1EFC80u, {I(0x747470u)}); // classFADE::kill
        flag_2 = (self + 0x54u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 1)))));
        }
    }
    switch (static_cast<int32_t>(type))
    {
        case 0:;
        default:;
        c.call(0x307208u, 0x1EFCD8u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0xFF000000u), I(0u), I(0xFu)}); // classFADE::start
        c.put32((self + 0x54u), c.u32((self + 0x54u)) | 2u);
        break;
        case 1:;
        c.call(0x307208u, 0x1EFCD8u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // classFADE::start
        c.put32((self + 0x54u), c.u32((self + 0x54u)) | 2u);
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::EndFade (ColiseumBattle_KillFade)
template <class Env>
bool f1EFD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x54u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (t1 != 0)
    {
        c.call(0x3076E0u, 0x1EFD30u, {I(0x747470u)}); // classFADE::kill
        flag_2 = (self + 0x54u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 1)))));
        }
    }
done:
    return c.leave();
}

// ColiseumBattle::InitTime (ColiseumBattle_SetCountdown)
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

// ColiseumBattle::MoveTime (ColiseumBattle_UpdateCountdown)
template <class Env>
bool f1EFD70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isDisp{};
    float t1{};
    float t{};
    int32_t min_{};
    int32_t sec{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<int32_t>(c.arg(1));
    c.call(0x292F50u, 0x1EFD94u, {I(0x5864F0u)}); // cEmManage::GetSpeedRate
    t1 = c.f0();
    c.putF((self + 0xB98u), fsub(c.f32((self + 0xB98u)), t1));
    if (flt(c.f32((self + 0xB98u)), 0.0f))
    {
        c.putF((self + 0xB98u), 0.0f);
    }
    t = c.f32((self + 0xB98u));
    min_ = toInt((fdiv(t, 1.8e+03f)));
    t = fsub(t, toFloat((mul(min_, 1800))));
    sec = toInt((fdiv(t, 3e+01f)));
    t = fsub(t, toFloat((mul(sec, 30))));
    c.call(0x1F2B80u, 0x1EFE50u, {I((self + 0x60u)), I(isDisp), I(min_), I(sec), I(toInt((fmul((fdiv(t, 3e+01f)), 1e+02f)))), I(1)}); // ColiseumBattleId::SetTime
done:
    return c.leave();
}

// ColiseumBattle::PlCtrlOff (ColiseumBattle_PlCtrlOff)
template <class Env>
bool f1EFE70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t off{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    off = static_cast<uint8_t>(c.arg(1));
    if (off != 0)
    {
        c.call(0x31AFA0u, 0x1EFE8Cu, {}); // KeyStop
        c.put32((self + 0x54u), c.u32((self + 0x54u)) | 4u);
    }
    else
    {
        {
            c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 25)))));
        }
        flag = (self + 0x54u);
        {
            c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
    }
done:
    return c.leave();
}

// ColiseumBattle::SetFenceHit (func_001EFED0)
template <class Env>
bool f1EFED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // se
    uint32_t self{};
    uint32_t pos{};
    uint32_t dir{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t t2{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    if (c.u32((self + 0xBC8u)) < 6u)
    {
        if (c.u32(((self + c.u32((self + 0xBC8u)) * 4u) + 0xBB0u)) != 0)
        {
            c.call(0x306838u, 0x1EFF38u, {I(0u), I(0x57u), I(0x0u), I(pos), I((-1))}, {1.0f}); // SetEffectPos
            o = pos;
            {
                vf4 = c.quad(o);
                c.putQuad(o0, vf4);
            }
            c.call(0x2CB968u, 0x1EFF64u, {I(0x5FEE00u), I(2u), I16(210), I(o0), I(0u), I(0)}); // cSnd::SeCall
            c.call(0x2CB968u, 0x1EFF80u, {I(0x5FEE00u), I(2u), I16(211), I(o0), I(0u), I(0)}); // cSnd::SeCall
            c.call(0x1FD888u, 0x1EFF98u, {I(c.u32(((self + c.u32((self + 0xBC8u)) * 4u) + 0xBB0u))), I(pos)}); // cDamageUnit::SetDamageCollOffset
            c.call(0x1FD308u, 0x1EFFB0u, {I(c.u32(((self + c.u32((self + 0xBC8u)) * 4u) + 0xBB0u))), I(dir)}); // cDamageGive::SetDmgGiveHitVec
            c.call(0x1FD718u, 0x1EFFCCu, {I(c.u32(((self + c.u32((self + 0xBC8u)) * 4u) + 0xBB0u))), I8(1u), I16(1)}); // cDamageUnit::SetDamageCollFlashActive
        }
        c.put32((self + 0xBC8u), c.u32((self + 0xBC8u)) + 1u);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ColiseumBattle::InitFence (GiveOwner_createGiveVolumes)
template <class Env>
bool f1EFFF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FE0E8u, 0x1F0054u, {I(0x574380u), I(3u), I(0x0u)}); // cDamageManage::CreateDamageGive
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0xBB0u), t1);
            if (c.u32(((self + i * 4u) + 0xBB0u)) != 0)
            {
                t2 = c.u32(((self + i * 4u) + 0xBB0u));
                {
                    c.putF(o0, 0.0f);
                    c.putF((o0 + 0x4u), 0.0f);
                    c.putF((o0 + 0x8u), 0.0f);
                    c.putF((o0 + 0xCu), 1.0f);
                }
                c.call(0x1FDAF0u, 0x1F0080u, {I(t2), I(0x747AC0u), I(o0)}, {1.0f}); // cDamageUnit::AddDamageCollSphere
                c.put16((c.u32(((self + i * 4u) + 0xBB0u)) + 0x46u), 85);
                c.put32((c.u32(((self + i * 4u) + 0xBB0u)) + 0x4Cu), 100);
                c.call(0x1FD668u, 0x1F009Cu, {I(c.u32(((self + i * 4u) + 0xBB0u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
                flag = c.u32(((self + i * 4u) + 0xBB0u));
                {
                    c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
                }
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}
}

extern const Function kCode1E[190] = {
    {"func_001E0210", 0x1E0210u, &callEntry<&f1E0210<kamite::native::RealEnv>>},
    {"func_001E0310", 0x1E0310u, &callEntry<&f1E0310<kamite::native::RealEnv>>},
    {"func_001E0840", 0x1E0840u, &callEntry<&f1E0840<kamite::native::RealEnv>>},
    {"func_001E0CA8", 0x1E0CA8u, &callEntry<&f1E0CA8<kamite::native::RealEnv>>},
    {"func_001E1CD0", 0x1E1CD0u, &callEntry<&f1E1CD0<kamite::native::RealEnv>>},
    {"func_001E1D10", 0x1E1D10u, &loopEntry<&f1E1D10<kamite::native::RealEnv>>},
    {"Slot1_payoutLine1", 0x1E2008u, &callEntry<&f1E2008<kamite::native::RealEnv>>},
    {"func_001E2240", 0x1E2240u, &callEntry<&f1E2240<kamite::native::RealEnv>>},
    {"Slot1_payoutLine2", 0x1E24A0u, &callEntry<&f1E24A0<kamite::native::RealEnv>>},
    {"Slot1_payoutLine3", 0x1E26D8u, &callEntry<&f1E26D8<kamite::native::RealEnv>>},
    {"Slot1_payoutLine4", 0x1E28D0u, &callEntry<&f1E28D0<kamite::native::RealEnv>>},
    {"Slot1_payoutLine5", 0x1E2AC8u, &callEntry<&f1E2AC8<kamite::native::RealEnv>>},
    {"Slot1_payoutLine6", 0x1E2CC0u, &callEntry<&f1E2CC0<kamite::native::RealEnv>>},
    {"func_001E2EB8", 0x1E2EB8u, &callEntry<&f1E2EB8<kamite::native::RealEnv>>},
    {"Slot1_introStage", 0x1E2FD0u, &callEntry<&f1E2FD0<kamite::native::RealEnv>>},
    {"Slot2Part_stepWait", 0x1E3128u, &callEntry<&f1E3128<kamite::native::RealEnv>>},
    {"Slot1_endGameStep", 0x1E31B0u, &callEntry<&f1E31B0<kamite::native::RealEnv>>},
    {"Slot1_SetSlotLayer", 0x1E3218u, &loopEntry<&f1E3218<kamite::native::RealEnv>>},
    {"Scroll_showLayerBySelector", 0x1E3240u, &callEntry<&f1E3240<kamite::native::RealEnv>>},
    {"Slot1_hideBankLayerIds", 0x1E3298u, &callEntry<&f1E3298<kamite::native::RealEnv>>},
    {"func_001E32E8", 0x1E32E8u, &callEntry<&f1E32E8<kamite::native::RealEnv>>},
    {"func_001E3388", 0x1E3388u, &callEntry<&f1E3388<kamite::native::RealEnv>>},
    {"func_001E33B0", 0x1E33B0u, &callEntry<&f1E33B0<kamite::native::RealEnv>>},
    {"Slot1_showLayersForMode", 0x1E3630u, &callEntry<&f1E3630<kamite::native::RealEnv>>},
    {"Slot1_setMark", 0x1E3758u, &callEntry<&f1E3758<kamite::native::RealEnv>>},
    {"Slot1_blinkMarkTick", 0x1E3858u, &callEntry<&f1E3858<kamite::native::RealEnv>>},
    {"Slot1_setMarkLayersAt464", 0x1E3928u, &callEntry<&f1E3928<kamite::native::RealEnv>>},
    {"Slot1_blinkMarksAt4A2", 0x1E39D0u, &callEntry<&f1E39D0<kamite::native::RealEnv>>},
    {"Slot1_setMarkLayersAt46C", 0x1E3A98u, &callEntry<&f1E3A98<kamite::native::RealEnv>>},
    {"Slot1_blinkMarks", 0x1E3B40u, &callEntry<&f1E3B40<kamite::native::RealEnv>>},
    {"Slot1_setMarkLayers", 0x1E3C08u, &callEntry<&f1E3C08<kamite::native::RealEnv>>},
    {"Slot1_blinkMarksAt4A6", 0x1E3CB0u, &callEntry<&f1E3CB0<kamite::native::RealEnv>>},
    {"func_001E3D78", 0x1E3D78u, &callEntry<&f1E3D78<kamite::native::RealEnv>>},
    {"Slot1_updateMarkAt4A8", 0x1E3DD0u, &callEntry<&f1E3DD0<kamite::native::RealEnv>>},
    {"func_001E3E40", 0x1E3E40u, &callEntry<&f1E3E40<kamite::native::RealEnv>>},
    {"func_001E4010", 0x1E4010u, &callEntry<&f1E4010<kamite::native::RealEnv>>},
    {"Slot1_selectMark", 0x1E4200u, &callEntry<&f1E4200<kamite::native::RealEnv>>},
    {"Slot1_stepMarkSelector", 0x1E4308u, &callEntry<&f1E4308<kamite::native::RealEnv>>},
    {"MarkObj_setMarkFlag", 0x1E4438u, &callEntry<&f1E4438<kamite::native::RealEnv>>},
    {"Slot1_updateMarkAt4C0", 0x1E44A8u, &callEntry<&f1E44A8<kamite::native::RealEnv>>},
    {"LayerScreen_hideLayers", 0x1E4520u, &callEntry<&f1E4520<kamite::native::RealEnv>>},
    {"func_001E4610", 0x1E4610u, &callEntry<&f1E4610<kamite::native::RealEnv>>},
    {"Slot2", 0x1E4730u, &callEntry<&f1E4730<kamite::native::RealEnv>>},
    {"Slot2_Initialize", 0x1E47C0u, &callEntry<&f1E47C0<kamite::native::RealEnv>>},
    {"Slot2_SetActBtn", 0x1E48E0u, &callEntry<&f1E48E0<kamite::native::RealEnv>>},
    {"Slot2_actBtnHandler", 0x1E4920u, &callEntry<&f1E4920<kamite::native::RealEnv>>},
    {"Slot2_update", 0x1E4D48u, &callEntry<&f1E4D48<kamite::native::RealEnv>>},
    {"Slot2_UpdateBet", 0x1E4E28u, &callEntry<&f1E4E28<kamite::native::RealEnv>>},
    {"Slot2_StartReels", 0x1E5268u, &callEntry<&f1E5268<kamite::native::RealEnv>>},
    {"Slot2_StopReels", 0x1E5448u, &callEntry<&f1E5448<kamite::native::RealEnv>>},
    {"Slot2_UpdatePayout", 0x1E58B8u, &callEntry<&f1E58B8<kamite::native::RealEnv>>},
    {"Slot2_JudgeLines", 0x1E58F8u, &loopEntry<&f1E58F8<kamite::native::RealEnv>>},
    {"Slot2_payoutLine1", 0x1E5D08u, &callEntry<&f1E5D08<kamite::native::RealEnv>>},
    {"Slot2_PayoutTicket", 0x1E5F30u, &callEntry<&f1E5F30<kamite::native::RealEnv>>},
    {"Slot2_payoutLine2", 0x1E6270u, &callEntry<&f1E6270<kamite::native::RealEnv>>},
    {"Slot2_PayoutJackpotLine", 0x1E6498u, &callEntry<&f1E6498<kamite::native::RealEnv>>},
    {"Slot2_PayoutNone", 0x1E66C0u, &leafEntry<&f1E66C0<kamite::native::RealEnv>>},
    {"Slot2_endGameStep", 0x1E6718u, &callEntry<&f1E6718<kamite::native::RealEnv>>},
    {"Slot2_SetSlotLayer", 0x1E6780u, &loopEntry<&f1E6780<kamite::native::RealEnv>>},
    {"Slot2_showMarkLayers", 0x1E67A8u, &callEntry<&f1E67A8<kamite::native::RealEnv>>},
    {"Slot2_hideLayerIds", 0x1E6820u, &callEntry<&f1E6820<kamite::native::RealEnv>>},
    {"func_001E6870", 0x1E6870u, &callEntry<&f1E6870<kamite::native::RealEnv>>},
    {"func_001E6910", 0x1E6910u, &callEntry<&f1E6910<kamite::native::RealEnv>>},
    {"func_001E6938", 0x1E6938u, &callEntry<&f1E6938<kamite::native::RealEnv>>},
    {"Slot2_showLayersForBetLv", 0x1E6A48u, &callEntry<&f1E6A48<kamite::native::RealEnv>>},
    {"Slot2_setLineMark", 0x1E6B70u, &callEntry<&f1E6B70<kamite::native::RealEnv>>},
    {"Slot2_blinkMark", 0x1E6BE8u, &callEntry<&f1E6BE8<kamite::native::RealEnv>>},
    {"func_001E6C80", 0x1E6C80u, &callEntry<&f1E6C80<kamite::native::RealEnv>>},
    {"Slot2_updateLineMark1", 0x1E6CD8u, &callEntry<&f1E6CD8<kamite::native::RealEnv>>},
    {"func_001E6D48", 0x1E6D48u, &callEntry<&f1E6D48<kamite::native::RealEnv>>},
    {"Slot2_updateLineMark2", 0x1E6DA0u, &callEntry<&f1E6DA0<kamite::native::RealEnv>>},
    {"func_001E6E10", 0x1E6E10u, &callEntry<&f1E6E10<kamite::native::RealEnv>>},
    {"Slot2_updateLineMark3", 0x1E6E68u, &callEntry<&f1E6E68<kamite::native::RealEnv>>},
    {"func_001E6ED8", 0x1E6ED8u, &callEntry<&f1E6ED8<kamite::native::RealEnv>>},
    {"Slot2_blinkMarkSet", 0x1E6FE8u, &callEntry<&f1E6FE8<kamite::native::RealEnv>>},
    {"func_001E7118", 0x1E7118u, &callEntry<&f1E7118<kamite::native::RealEnv>>},
    {"func_001E71B8", 0x1E71B8u, &callEntry<&f1E71B8<kamite::native::RealEnv>>},
    {"SlotUi_release", 0x1E7368u, &callEntry<&f1E7368<kamite::native::RealEnv>>},
    {"func_001E73C0", 0x1E73C0u, &callEntry<&f1E73C0<kamite::native::RealEnv>>},
    {"func_001E7440", 0x1E7440u, &callEntry<&f1E7440<kamite::native::RealEnv>>},
    {"func_001E7470", 0x1E7470u, &callEntry<&f1E7470<kamite::native::RealEnv>>},
    {"func_001E7538", 0x1E7538u, &callEntry<&f1E7538<kamite::native::RealEnv>>},
    {"SlotUi_showEndMarks", 0x1E7600u, &callEntry<&f1E7600<kamite::native::RealEnv>>},
    {"CustomIDOwner_setColorMode", 0x1E7660u, &callEntry<&f1E7660<kamite::native::RealEnv>>},
    {"SetUiIdWorkDispRange", 0x1E77B0u, &callEntry<&f1E77B0<kamite::native::RealEnv>>},
    {"func_001E7848", 0x1E7848u, &callEntry<&f1E7848<kamite::native::RealEnv>>},
    {"func_001E7868", 0x1E7868u, &callEntry<&f1E7868<kamite::native::RealEnv>>},
    {"func_001E7888", 0x1E7888u, &callEntry<&f1E7888<kamite::native::RealEnv>>},
    {"func_001E78A8", 0x1E78A8u, &callEntry<&f1E78A8<kamite::native::RealEnv>>},
    {"func_001E78C8", 0x1E78C8u, &callEntry<&f1E78C8<kamite::native::RealEnv>>},
    {"func_001E78E8", 0x1E78E8u, &callEntry<&f1E78E8<kamite::native::RealEnv>>},
    {"UiPanel_setMessAndShow", 0x1E7908u, &callEntry<&f1E7908<kamite::native::RealEnv>>},
    {"InitStructZeroedFields_1E7960", 0x1E7960u, &callEntry<&f1E7960<kamite::native::RealEnv>>},
    {"InitClearStructAndSet_1E79A8", 0x1E79A8u, &callEntry<&f1E79A8<kamite::native::RealEnv>>},
    {"func_001E79E8", 0x1E79E8u, &callEntry<&f1E79E8<kamite::native::RealEnv>>},
    {"InitStructSubfieldsAndFloatB", 0x1E7E18u, &callEntry<&f1E7E18<kamite::native::RealEnv>>},
    {"func_001E7E68", 0x1E7E68u, &callEntry<&f1E7E68<kamite::native::RealEnv>>},
    {"func_001E7EA0", 0x1E7EA0u, &callEntry<&f1E7EA0<kamite::native::RealEnv>>},
    {"InitStructSubfieldsAndFloat_1E8798", 0x1E8798u, &callEntry<&f1E8798<kamite::native::RealEnv>>},
    {"func_001E87E0", 0x1E87E0u, &callEntry<&f1E87E0<kamite::native::RealEnv>>},
    {"func_001E8830", 0x1E8830u, &callEntry<&f1E8830<kamite::native::RealEnv>>},
    {"InitStructAndSubfields_1E8DA8", 0x1E8DA8u, &callEntry<&f1E8DA8<kamite::native::RealEnv>>},
    {"func_001E8DF0", 0x1E8DF0u, &loopEntry<&f1E8DF0<kamite::native::RealEnv>>},
    {"func_001E8E48", 0x1E8E48u, &leafEntry<&f1E8E48<kamite::native::RealEnv>>},
    {"func_001E8E88", 0x1E8E88u, &loopEntry<&f1E8E88<kamite::native::RealEnv>>},
    {"Ring_pickByAngle", 0x1E8EB8u, &callEntry<&f1E8EB8<kamite::native::RealEnv>>},
    {"cObj_setFloatAndVec", 0x1E8F78u, &callEntry<&f1E8F78<kamite::native::RealEnv>>},
    {"TurnObj_addAngleClamped", 0x1E9028u, &callEntry<&f1E9028<kamite::native::RealEnv>>},
    {"func_001E9078", 0x1E9078u, &leafEntry<&f1E9078<kamite::native::RealEnv>>},
    {"DogRace", 0x1E90F8u, &callEntry<&f1E90F8<kamite::native::RealEnv>>},
    {"DogRace_Initialize", 0x1E91F8u, &callEntry<&f1E91F8<kamite::native::RealEnv>>},
    {"DogRace_Load", 0x1E97B0u, &callEntry<&f1E97B0<kamite::native::RealEnv>>},
    {"DogRace_Release", 0x1E9E40u, &callEntry<&f1E9E40<kamite::native::RealEnv>>},
    {"DogRace_SetActBtn", 0x1E9ED8u, &callEntry<&f1E9ED8<kamite::native::RealEnv>>},
    {"ActBtnHandler_Variant2", 0x1E9F18u, &callEntry<&f1E9F18<kamite::native::RealEnv>>},
    {"Slot2_dispatchStep", 0x1EA1A8u, &callEntry<&f1EA1A8<kamite::native::RealEnv>>},
    {"func_001EA1F8", 0x1EA1F8u, &callEntry<&f1EA1F8<kamite::native::RealEnv>>},
    {"func_001EA830", 0x1EA830u, &callEntry<&f1EA830<kamite::native::RealEnv>>},
    {"Slot2_endGameFade", 0x1EB648u, &callEntry<&f1EB648<kamite::native::RealEnv>>},
    {"func_001EB718", 0x1EB718u, &callEntry<&f1EB718<kamite::native::RealEnv>>},
    {"func_001EB7B8", 0x1EB7B8u, &callEntry<&f1EB7B8<kamite::native::RealEnv>>},
    {"func_001EB9F8", 0x1EB9F8u, &callEntry<&f1EB9F8<kamite::native::RealEnv>>},
    {"func_001EBA20", 0x1EBA20u, &callEntry<&f1EBA20<kamite::native::RealEnv>>},
    {"func_001EBC58", 0x1EBC58u, &callEntry<&f1EBC58<kamite::native::RealEnv>>},
    {"func_001EBE00", 0x1EBE00u, &callEntry<&f1EBE00<kamite::native::RealEnv>>},
    {"func_001EBF50", 0x1EBF50u, &callEntry<&f1EBF50<kamite::native::RealEnv>>},
    {"func_001EC088", 0x1EC088u, &callEntry<&f1EC088<kamite::native::RealEnv>>},
    {"func_001EC388", 0x1EC388u, &loopEntry<&f1EC388<kamite::native::RealEnv>>},
    {"func_001EC540", 0x1EC540u, &loopEntry<&f1EC540<kamite::native::RealEnv>>},
    {"func_001EC820", 0x1EC820u, &callEntry<&f1EC820<kamite::native::RealEnv>>},
    {"cCoreSave_payGoldOnPress", 0x1EC8A8u, &callEntry<&f1EC8A8<kamite::native::RealEnv>>},
    {"func_001EC928", 0x1EC928u, &leafEntry<&f1EC928<kamite::native::RealEnv>>},
    {"func_001ECA60", 0x1ECA60u, &callEntry<&f1ECA60<kamite::native::RealEnv>>},
    {"func_001ECA80", 0x1ECA80u, &callEntry<&f1ECA80<kamite::native::RealEnv>>},
    {"InitDogRaceResultIdWorks", 0x1ECAF0u, &callEntry<&f1ECAF0<kamite::native::RealEnv>>},
    {"func_001ECBD0", 0x1ECBD0u, &callEntry<&f1ECBD0<kamite::native::RealEnv>>},
    {"func_001ECBF0", 0x1ECBF0u, &callEntry<&f1ECBF0<kamite::native::RealEnv>>},
    {"func_001ECC48", 0x1ECC48u, &callEntry<&f1ECC48<kamite::native::RealEnv>>},
    {"CustomIDWork_setDispAllButEight", 0x1ECE30u, &callEntry<&f1ECE30<kamite::native::RealEnv>>},
    {"CustomID_placeByIndexB", 0x1ECF30u, &callEntry<&f1ECF30<kamite::native::RealEnv>>},
    {"CustomIDWork_setSlotMessNo", 0x1ECFE8u, &callEntry<&f1ECFE8<kamite::native::RealEnv>>},
    {"func_001ED050", 0x1ED050u, &callEntry<&f1ED050<kamite::native::RealEnv>>},
    {"func_001ED178", 0x1ED178u, &callEntry<&f1ED178<kamite::native::RealEnv>>},
    {"CustomID_setArrowDisp", 0x1ED3C0u, &callEntry<&f1ED3C0<kamite::native::RealEnv>>},
    {"SetField_162C_1ED488", 0x1ED488u, &leafEntry<&f1ED488<kamite::native::RealEnv>>},
    {"func_001ED490", 0x1ED490u, &callEntry<&f1ED490<kamite::native::RealEnv>>},
    {"func_001ED4B0", 0x1ED4B0u, &callEntry<&f1ED4B0<kamite::native::RealEnv>>},
    {"CustomIDOwner_setBob", 0x1ED4E8u, &callEntry<&f1ED4E8<kamite::native::RealEnv>>},
    {"func_001ED548", 0x1ED548u, &callEntry<&f1ED548<kamite::native::RealEnv>>},
    {"InitDogRaceUiIdWorks", 0x1ED5B8u, &callEntry<&f1ED5B8<kamite::native::RealEnv>>},
    {"func_001ED660", 0x1ED660u, &callEntry<&f1ED660<kamite::native::RealEnv>>},
    {"func_001ED680", 0x1ED680u, &callEntry<&f1ED680<kamite::native::RealEnv>>},
    {"func_001ED6E0", 0x1ED6E0u, &callEntry<&f1ED6E0<kamite::native::RealEnv>>},
    {"func_001ED700", 0x1ED700u, &callEntry<&f1ED700<kamite::native::RealEnv>>},
    {"Obj0000_Or_Field_0_Bit_1_Clear_Field_348_1ED7C8", 0x1ED7C8u, &leafEntry<&f1ED7C8<kamite::native::RealEnv>>},
    {"Panel_hideIcons", 0x1ED7E0u, &callEntry<&f1ED7E0<kamite::native::RealEnv>>},
    {"func_001EDC28", 0x1EDC28u, &callEntry<&f1EDC28<kamite::native::RealEnv>>},
    {"ScreenMarker_moveToWorldPos", 0x1EDD90u, &callEntry<&f1EDD90<kamite::native::RealEnv>>},
    {"func_001EDE38", 0x1EDE38u, &callEntry<&f1EDE38<kamite::native::RealEnv>>},
    {"InitDogRaceListIdWorks", 0x1EDEA8u, &callEntry<&f1EDEA8<kamite::native::RealEnv>>},
    {"func_001EDF60", 0x1EDF60u, &callEntry<&f1EDF60<kamite::native::RealEnv>>},
    {"func_001EDF80", 0x1EDF80u, &callEntry<&f1EDF80<kamite::native::RealEnv>>},
    {"func_001EDFD8", 0x1EDFD8u, &callEntry<&f1EDFD8<kamite::native::RealEnv>>},
    {"SetCustomIDDispOneOrAll_1EE1C0", 0x1EE1C0u, &callEntry<&f1EE1C0<kamite::native::RealEnv>>},
    {"func_001EE2A8", 0x1EE2A8u, &callEntry<&f1EE2A8<kamite::native::RealEnv>>},
    {"func_001EE2C8", 0x1EE2C8u, &callEntry<&f1EE2C8<kamite::native::RealEnv>>},
    {"func_001EE2E8", 0x1EE2E8u, &callEntry<&f1EE2E8<kamite::native::RealEnv>>},
    {"CustomIDWork_setSlotMessAndPosY", 0x1EE5F0u, &callEntry<&f1EE5F0<kamite::native::RealEnv>>},
    {"func_001EE6C8", 0x1EE6C8u, &callEntry<&f1EE6C8<kamite::native::RealEnv>>},
    {"func_001EE730", 0x1EE730u, &callEntry<&f1EE730<kamite::native::RealEnv>>},
    {"ClearFields00And30_1EE768", 0x1EE768u, &leafEntry<&f1EE768<kamite::native::RealEnv>>},
    {"func_001EE780", 0x1EE780u, &callEntry<&f1EE780<kamite::native::RealEnv>>},
    {"ClearObjRef_1EE9A0", 0x1EE9A0u, &leafEntry<&f1EE9A0<kamite::native::RealEnv>>},
    {"ColiseumBattle__ctor", 0x1EE9C8u, &callEntry<&f1EE9C8<kamite::native::RealEnv>>},
    {"ColiseumBattle_Initialize", 0x1EEA38u, &callEntry<&f1EEA38<kamite::native::RealEnv>>},
    {"ColiseumBattle_ResetUi", 0x1EEC68u, &callEntry<&f1EEC68<kamite::native::RealEnv>>},
    {"ColiseumBattle_Main", 0x1EEC98u, &callEntry<&f1EEC98<kamite::native::RealEnv>>},
    {"ColiseumBattle_StepResult", 0x1EF180u, &callEntry<&f1EF180<kamite::native::RealEnv>>},
    {"ColiseumBattle_StepIdle", 0x1EF740u, &leafEntry<&f1EF740<kamite::native::RealEnv>>},
    {"ColiseumBattle_StepEnter", 0x1EF810u, &callEntry<&f1EF810<kamite::native::RealEnv>>},
    {"ColiseumBattle_CountLiveEnemies", 0x1EF8B8u, &callEntry<&f1EF8B8<kamite::native::RealEnv>>},
    {"ColiseumBattle_DefeatAllEnemies", 0x1EF978u, &callEntry<&f1EF978<kamite::native::RealEnv>>},
    {"ColiseumBattle_ApplyRingRules", 0x1EFA50u, &callEntry<&f1EFA50<kamite::native::RealEnv>>},
    {"ColiseumBattle_StartFade", 0x1EFC48u, &callEntry<&f1EFC48<kamite::native::RealEnv>>},
    {"ColiseumBattle_KillFade", 0x1EFD00u, &callEntry<&f1EFD00<kamite::native::RealEnv>>},
    {"ColiseumBattle_SetCountdown", 0x1EFD50u, &leafEntry<&f1EFD50<kamite::native::RealEnv>>},
    {"ColiseumBattle_UpdateCountdown", 0x1EFD70u, &callEntry<&f1EFD70<kamite::native::RealEnv>>},
    {"ColiseumBattle_PlCtrlOff", 0x1EFE70u, &callEntry<&f1EFE70<kamite::native::RealEnv>>},
    {"func_001EFED0", 0x1EFED0u, &callEntry<&f1EFED0<kamite::native::RealEnv>>},
    {"GiveOwner_createGiveVolumes", 0x1EFFF8u, &callEntry<&f1EFFF8<kamite::native::RealEnv>>},
};
}
