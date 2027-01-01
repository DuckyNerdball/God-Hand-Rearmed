// Written by tools/decomp (decomp.h): the decomp's C at 0x160000 to 0x16FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00160020.c

// cSubScr_SubScrOn
template <class Env>
bool f160020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    uint8_t sel{};
    uint8_t arg{};
    uint64_t f{};
    uint64_t g{};
    uint64_t bit{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    sel = static_cast<uint8_t>(c.arg(2));
    arg = static_cast<uint8_t>(c.arg(3));
    f = static_cast<uint64_t>(c.s32(0x747A84u));
    if ((f & UINT64_C(0x20000000)) != 0)
    {
        goto done;
    }
    if ((f & UINT64_C(0x10000000)) != 0)
    {
        goto done;
    }
    bit = ((f >> 6) & UINT64_C(0x1));
    if (bit != UINT64_C(0x0))
    {
        goto done;
    }
    g = static_cast<uint64_t>(c.s32(0x747A24u));
    bit = ((g >> 3) & UINT64_C(0x1));
    if (bit != UINT64_C(0x0))
    {
        goto done;
    }
    if ((f & UINT64_C(0x200000)) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x50u))) != 0)
    {
        goto done;
    }
    c.put8((self + 0xEDCu), arg);
    c.put32((self + 0xEE0u), static_cast<uint32_t>(c.s32(0x747A78u)));
    c.put32((self + 0xEE4u), c.u32(0x747A80u));
    c.put32((self + 0x48u), kind);
    c.put8((self + 0xF15u), 0u);
    switch (kind)
    {
        case 1:;
        c.put8((self + 0x374u), sel);
        break;
        case 2:;
        c.put8((self + 0x684u), sel);
        break;
        case 3:;
        c.put8((self + 0x794u), sel);
        break;
        case 4:;
        c.put8((self + 0x8E4u), 0u);
        break;
        case 5:;
        c.put8((self + 0xA24u), 0u);
        break;
        case 7:;
        c.put8((self + 0xCA4u), 0u);
        break;
        case 8:;
        c.put8((self + 0xC04u), 0u);
        break;
        case 6:;
        c.put8((self + 0xB44u), 0u);
        break;
        case 0:;
        default:;
        c.put8((self + 0x794u), 0u);
        break;
    }
    c.put16((self + 0x50u), 1);
    c.call(0x2DB6B0u, 0x16013Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.putF((t1 + 0x54Cu), 5.0f);
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x40000000);
    c.put32(0x747A78u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x747A78u)) | 0x80000000u));
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x20000000);
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x10000000);
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x8000000);
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x40000);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x2000000u);
    c.put32(0x747A84u, c.s32(0x747A84u) | 0x8000000);
    c.put32(((self + c.u8((self + 0xF15u)) * 4u) + 0xEE8u), kind);
    c.put8((self + 0xF15u), static_cast<uint8_t>(c.u8((self + 0xF15u)) + 1));
done:
    return c.leave();
}

// ---- ntb/src/cSubScr.cpp

// func_001601D8
template <class Env>
bool f1601D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t pScr{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    uint8_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint8_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    int32_t id{};
    uint8_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint8_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    uint8_t t30{};
    uint32_t t31{};
    uint8_t t32{};
    uint8_t t33{};
    uint32_t t34{};
    uint8_t t35{};
    uint8_t t36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    uint8_t t40{};
    uint32_t t41{};
    uint8_t t42{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + (0u >> 5) * 4u)) & (0x80000000u >> ((0u & 0x1Fu) & 31u))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x161288u, 0x160204u, {I(self)}); // getScreen__7cSubScr
    t2 = static_cast<uint32_t>(c.v0());
    pScr = t2;
    if (((pScr != 0) && (c.u8((pScr + 0x58u)) != 0)))
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.s16((self + 0x50u))))
    {
        case 0:;
        break;
        case 1:;
        {
            t3 = (0x747A78u + (1u >> 5) * 4u);
            c.put32(t3, c.u32(t3) | (0x80000000u >> ((1u & 0x1Fu) & 31u)));
        }
        {
            t4 = (0x747A78u + (0u >> 5) * 4u);
            c.put32(t4, c.u32(t4) | (0x80000000u >> ((0u & 0x1Fu) & 31u)));
        }
        {
            t5 = (0x747A78u + (2u >> 5) * 4u);
            c.put32(t5, c.u32(t5) | (0x80000000u >> ((2u & 0x1Fu) & 31u)));
        }
        {
            t6 = (0x747A78u + (3u >> 5) * 4u);
            c.put32(t6, c.u32(t6) | (0x80000000u >> ((3u & 0x1Fu) & 31u)));
        }
        {
            t7 = (0x747A78u + (4u >> 5) * 4u);
            c.put32(t7, c.u32(t7) | (0x80000000u >> ((4u & 0x1Fu) & 31u)));
        }
        {
            t8 = (0x747A78u + (0xDu >> 5) * 4u);
            c.put32(t8, c.u32(t8) | (0x80000000u >> ((0xDu & 0x1Fu) & 31u)));
        }
        {
            t9 = (0x747A84u + (4u >> 5) * 4u);
            c.put32(t9, c.u32(t9) | (0x80000000u >> ((4u & 0x1Fu) & 31u)));
        }
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                p = c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x4u));
                if (p != 0)
                {
                    c.put8((p + 0x5Au), 0);
                    c.put8((p + 0x5Bu), 0);
                    c.put8((p + 0x5Cu), 0);
                    c.put8((p + 0x5Du), 0);
                }
            }
            i = add(i, 1);
        }
        if ((static_cast<int32_t>(c.u8((self + 0xEDCu))) & 1) != 0)
        {
            c.put8((self + 0xED4u), 0u);
            c.put16((self + 0x50u), 2);
        }
        else
        {
            if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 0)
            {
                c.call(0x307208u, 0x160308u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // start__9classFADEUiUiUiUiUiUi
                c.put8((self + 0xED4u), static_cast<uint8_t>(c.u8((self + 0xED4u)) + 1));
            }
            {
                t10 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
            }
            if (t10 != 0)
            {
                c.put8((self + 0xED4u), 0u);
                c.put16((self + 0x50u), 2);
            }
        }
        break;
        case 2:;
        if (pScr != 0)
        {
            if (((c.s32((self + 0x48u)) == 1) || (c.s32((self + 0x48u)) == 7)))
            {
                c.call(0x2DB6B0u, 0x160360u, {}); // Getplayer__Fv
                t11 = static_cast<uint32_t>(c.v0());
                c.call(0x10B888u, 0x16036Cu, {I(t11), I(1u)}); // SubscreenMode__4pl00Ui
                {
                    t12 = (0x747A78u + (0u >> 5) * 4u);
                    c.put32(t12, c.u32(t12) & (~(0x80000000u >> ((0u & 0x1Fu) & 31u))));
                }
            }
            t13 = c.u32((pScr + 0x70u)); // the table of cSubScrBase
            c.callAt(c.u32((t13 + 0x14u)), 0x160398u, {I(pScr + static_cast<uint32_t>(c.s16((t13 + 0x10u))))}); // open__11cSubScrBase
            t14 = c.u32((pScr + 0x70u)); // the table of cSubScrBase
            c.callAt(c.u32((t14 + 0x24u)), 0x1603ACu, {I(pScr + static_cast<uint32_t>(c.s16((t14 + 0x20u))))}); // move__11cSubScrBase
        }
        c.put16((self + 0x50u), static_cast<int16_t>(c.s16((self + 0x50u)) + 1));
        break;
        case 3:;
        c.put16((self + 0x50u), static_cast<int16_t>(c.s16((self + 0x50u)) + 1));
        break;
        case 4:;
        if ((((static_cast<int32_t>(c.u8((self + 0xEDCu))) & 2) != 0) && (!((static_cast<int32_t>(c.u8((self + 0xEDCu))) & 128) != 0))))
        {
            c.put8((self + 0xED4u), 0u);
            c.put16((self + 0x50u), 5);
        }
        else
        {
            if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 0)
            {
                c.call(0x307208u, 0x160414u, {I(0x747470u), I(0u), I(8u), I(0u), I(0xFF000000u), I(0u), I(0xFu)}); // start__9classFADEUiUiUiUiUiUi
                c.put8((self + 0xED4u), static_cast<uint8_t>(c.u8((self + 0xED4u)) + 1));
            }
            if (static_cast<int32_t>(c.u8(0x74748Cu)) == 0)
            {
                c.put16((self + 0x50u), 5);
                c.put8((self + 0xED4u), 0u);
                c.put8((self + 0xEDCu), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0xEDCu))) & (-129)));
            }
        }
        break;
        case 5:;
        {
            t15 = static_cast<uint8_t>((c.u32((0x747A78u + (0x2Bu >> 5) * 4u)) & (0x80000000u >> ((0x2Bu & 0x1Fu) & 31u))) != 0u);
        }
        if (t15 != 0)
        {
            break;
        }
        if (pScr != 0)
        {
            t16 = c.u32((pScr + 0x70u)); // the table of cSubScrBase
            c.callAt(c.u32((t16 + 0x2Cu)), 0x16047Cu, {I(pScr + static_cast<uint32_t>(c.s16((t16 + 0x28u))))}); // control__11cSubScrBase
            t17 = c.u32((pScr + 0x70u)); // the table of cSubScrBase
            c.callAt(c.u32((t17 + 0x24u)), 0x160490u, {I(pScr + static_cast<uint32_t>(c.s16((t17 + 0x20u))))}); // move__11cSubScrBase
            id = c.s32((pScr + 0x60u));
            if (id == (-1))
            {
                c.put16((self + 0x50u), 8);
            }
            else
            {
                if (id == 14)
                {
                    c.put32((self + 0x4Cu), id);
                    c.put16((self + 0x50u), 17);
                }
                else
                {
                    if (id == 12)
                    {
                        c.put32((self + 0x4Cu), id);
                        c.put16((self + 0x50u), 10);
                    }
                    else
                    {
                        if (id == 13)
                        {
                            c.put16((self + 0x50u), 14);
                            c.put32((self + 0x4Cu), id);
                        }
                        else
                        {
                            if (id == 10)
                            {
                                if (static_cast<int32_t>(c.u8((self + 0xF15u))) == 1)
                                {
                                    c.put16((self + 0x50u), 8);
                                }
                                else
                                {
                                    c.put8((self + 0xF15u), static_cast<uint8_t>(c.u8((self + 0xF15u)) - 1));
                                    c.put16((self + 0x50u), 6);
                                    c.put32((self + 0x4Cu), c.s32(((self + c.u8((self + 0xF15u)) * 4u) + 0xEE8u)));
                                    c.put32(((self + c.u8((self + 0xF15u)) * 4u) + 0xEE8u), (-1));
                                    if (static_cast<int32_t>(c.u8((self + 0xF15u))) >= 3)
                                    {
                                        if (c.s32(((self + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((self + 0xF15u))), 1))) * 4u) + 0xEE8u)) == 3)
                                        {
                                            c.put8((self + 0xC04u), 1u);
                                        }
                                    }
                                    else
                                    {
                                        if (c.s32((self + 0x4Cu)) == 3)
                                        {
                                            c.put8((self + 0x794u), 2u);
                                        }
                                    }
                                }
                            }
                            else
                            {
                                if (id != c.s32((self + 0x48u)))
                                {
                                    c.put16((self + 0x50u), 6);
                                    c.put32(((self + c.u8((self + 0xF15u)) * 4u) + 0xEE8u), c.s32((self + 0x48u)));
                                    c.put8(((self + c.u8((self + 0xF15u))) + 0xF0Cu), c.u8((pScr + 0x64u)));
                                    c.put8((self + 0xF15u), static_cast<uint8_t>(c.u8((self + 0xF15u)) + 1));
                                    c.put32((self + 0x4Cu), c.s32((pScr + 0x60u)));
                                    switch (c.s32((self + 0x4Cu)))
                                    {
                                        case 8:;
                                        c.put8((self + 0xC04u), 1u);
                                        break;
                                        case 1:;
                                        if (c.s32((self + 0x48u)) == 7)
                                        {
                                            c.put8((self + 0x374u), 1u);
                                        }
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
        case 6:;
        c.put8((self + 0xEDCu), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0xEDCu))) | 128));
        if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 0)
        {
            c.call(0x307208u, 0x160628u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // start__9classFADEUiUiUiUiUiUi
            c.put8((self + 0xED4u), static_cast<uint8_t>(c.u8((self + 0xED4u)) + 1));
        }
        {
            t18 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t18 != 0)
        {
            c.put8((self + 0xED4u), 0u);
            c.put16((self + 0x50u), 7);
        }
        break;
        case 7:;
        if (c.s32((self + 0x4Cu)) == 11)
        {
            {
                t19 = (0x747A24u + (0x10u >> 5) * 4u);
                c.put32(t19, c.u32(t19) | (0x80000000u >> ((0x10u & 0x1Fu) & 31u)));
            }
        }
        if (pScr != 0)
        {
            switch (c.s32((self + 0x48u)))
            {
                case 1:;
                case 7:;
                c.call(0x2DB6B0u, 0x1606B8u, {}); // Getplayer__Fv
                t20 = static_cast<uint32_t>(c.v0());
                c.call(0x10B888u, 0x1606C4u, {I(t20), I(0u)}); // SubscreenMode__4pl00Ui
                c.put16((self + 0x50u), 20);
                break;
                case 11:;
                {
                    t21 = (0x747A24u + (0x10u >> 5) * 4u);
                    c.put32(t21, c.u32(t21) | (0x80000000u >> ((0x10u & 0x1Fu) & 31u)));
                }
                break;
                default:;
                c.put16((self + 0x50u), 2);
                break;
            }
            t22 = c.u32((pScr + 0x70u)); // the table of cSubScrBase
            c.callAt(c.u32((t22 + 0x1Cu)), 0x1606F8u, {I(pScr + static_cast<uint32_t>(c.s16((t22 + 0x18u))))}); // close__11cSubScrBase
        }
        c.put32((self + 0x48u), c.s32((self + 0x4Cu)));
        break;
        case 20:;
        c.call(0x2DB6B0u, 0x16070Cu, {}); // Getplayer__Fv
        t23 = static_cast<uint32_t>(c.v0());
        if (static_cast<int32_t>(c.u8((t23 + 0x2F6u))) < 2)
        {
            c.put16((self + 0x50u), 2);
            {
                t24 = (0x747A78u + (0u >> 5) * 4u);
                c.put32(t24, c.u32(t24) | (0x80000000u >> ((0u & 0x1Fu) & 31u)));
            }
        }
        break;
        case 8:;
        if ((static_cast<int32_t>(c.u8((self + 0xEDCu))) & 32) != 0)
        {
            c.put8((self + 0xED4u), 0u);
            c.put16((self + 0x50u), 9);
        }
        else
        {
            if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 0)
            {
                c.call(0x307208u, 0x16077Cu, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // start__9classFADEUiUiUiUiUiUi
                c.put8((self + 0xED4u), static_cast<uint8_t>(c.u8((self + 0xED4u)) + 1));
            }
            {
                t25 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
            }
            if (t25 != 0)
            {
                c.put8((self + 0xED4u), 0u);
                c.put16((self + 0x50u), 9);
            }
        }
        break;
        case 9:;
        if (pScr != 0)
        {
            if (((c.s32((self + 0x48u)) == 1) || (c.s32((self + 0x48u)) == 7)))
            {
                c.call(0x2DB6B0u, 0x1607CCu, {}); // Getplayer__Fv
                t26 = static_cast<uint32_t>(c.v0());
                c.call(0x10B888u, 0x1607D8u, {I(t26), I(0u)}); // SubscreenMode__4pl00Ui
            }
            t27 = c.u32((pScr + 0x70u)); // the table of cSubScrBase
            c.callAt(c.u32((t27 + 0x1Cu)), 0x1607ECu, {I(pScr + static_cast<uint32_t>(c.s16((t27 + 0x18u))))}); // close__11cSubScrBase
        }
        c.put32((self + 0x48u), (-1));
        c.put32(0x747A80u, c.u32((self + 0xEE4u)));
        c.put16((self + 0x50u), 21);
        break;
        case 21:;
        if ((static_cast<int32_t>(c.u8((self + 0xEDCu))) & 16) != 0)
        {
            c.put16((self + 0x50u), 0);
            {
                t28 = (0x747A84u + (4u >> 5) * 4u);
                c.put32(t28, c.u32(t28) & (~(0x80000000u >> ((4u & 0x1Fu) & 31u))));
            }
            c.put32(0x747A78u, c.u32((self + 0xEE0u)));
            c.put8((self + 0xED4u), 0u);
        }
        else
        {
            if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 0)
            {
                c.call(0x307208u, 0x160848u, {I(0x747470u), I(0u), I(8u), I(0u), I(0xFF000000u), I(0u), I(0xFu)}); // start__9classFADEUiUiUiUiUiUi
                c.put8((self + 0xED4u), static_cast<uint8_t>(c.u8((self + 0xED4u)) + 1));
            }
            if (static_cast<int32_t>(c.u8(0x74748Cu)) != 0)
            {
                c.put16((self + 0x50u), 0);
                {
                    t29 = (0x747A84u + (4u >> 5) * 4u);
                    c.put32(t29, c.u32(t29) & (~(0x80000000u >> ((4u & 0x1Fu) & 31u))));
                }
                c.put32(0x747A78u, c.u32((self + 0xEE0u)));
                c.put8((self + 0xED4u), 0u);
            }
        }
        break;
        case 10:;
        if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 0)
        {
            c.call(0x307208u, 0x1608C0u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // start__9classFADEUiUiUiUiUiUi
            c.put8((self + 0xED4u), static_cast<uint8_t>(c.u8((self + 0xED4u)) + 1));
        }
        {
            t30 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t30 != 0)
        {
            if (pScr != 0)
            {
                t31 = c.u32((pScr + 0x70u)); // the table of cSubScrBase
                c.callAt(c.u32((t31 + 0x1Cu)), 0x160900u, {I(pScr + static_cast<uint32_t>(c.s16((t31 + 0x18u))))}); // close__11cSubScrBase
            }
            c.put32((self + 0x48u), c.s32((self + 0x4Cu)));
            c.put8((self + 0xED4u), 0u);
            c.put16((self + 0x50u), 12);
        }
        break;
        case 12:;
        c.call(0x160E78u, 0x160914u, {I(self)}); // moveSave__7cSubScr
        t32 = static_cast<uint8_t>(c.v0());
        if (t32 != 0)
        {
            c.put16((self + 0x50u), 13);
        }
        break;
        case 13:;
        c.put32((self + 0x48u), 3);
        c.put8((self + 0x794u), 3u);
        c.put16((self + 0x50u), 2);
        break;
        case 14:;
        if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 0)
        {
            c.call(0x307208u, 0x160968u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // start__9classFADEUiUiUiUiUiUi
            c.put8((self + 0xED4u), static_cast<uint8_t>(c.u8((self + 0xED4u)) + 1));
        }
        {
            t33 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t33 != 0)
        {
            if (pScr != 0)
            {
                t34 = c.u32((pScr + 0x70u)); // the table of cSubScrBase
                c.callAt(c.u32((t34 + 0x1Cu)), 0x1609A8u, {I(pScr + static_cast<uint32_t>(c.s16((t34 + 0x18u))))}); // close__11cSubScrBase
            }
            c.put32((self + 0x48u), c.s32((self + 0x4Cu)));
            c.put8((self + 0xED4u), 0u);
            c.put16((self + 0x50u), 15);
        }
        break;
        case 15:;
        c.call(0x160F38u, 0x1609C8u, {I(self)}); // moveLoad__7cSubScr
        t35 = static_cast<uint8_t>(c.v0());
        if (t35 != 0)
        {
            c.put16((self + 0x50u), 16);
        }
        break;
        case 16:;
        {
            t36 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A24u)) >> 6) & UINT64_C(0x1)) != 0);
        }
        if (t36 != 0)
        {
            c.call(0x15FF10u, 0x1609F8u, {I(self)}); // forceClose__7cSubScr
            c.call(0x160020u, 0x160B40u, {I(self), I(3), I8(3u), I8(0x11u)}); // SubScrOn__7cSubScr9eSubScrIdUcUc
        }
        else
        {
            c.put32((self + 0x48u), 4);
        }
        c.put16((self + 0x50u), 2);
        break;
        case 17:;
        if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 0)
        {
            c.call(0x307208u, 0x160A40u, {I(0x747470u), I(0u), I(8u), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // start__9classFADEUiUiUiUiUiUi
            c.put32((self + 0xF18u), c.u32(0x747AACu));
            c.put8((self + 0xED4u), static_cast<uint8_t>(c.u8((self + 0xED4u)) + 1));
        }
        {
            t37 = (0x747A78u + (0x11u >> 5) * 4u);
            c.put32(t37, c.u32(t37) | (0x80000000u >> ((0x11u & 0x1Fu) & 31u)));
        }
        c.call(0x30E5C0u, 0x160A7Cu, {I(1u), I8(0u), I8(0u), I8(0u)}); // Set_bg_mode__FUiUcUcUc
        if (static_cast<int32_t>(c.u8(0x74748Cu)) != 0)
        {
            break;
        }
        if (pScr != 0)
        {
            t38 = c.u32((pScr + 0x70u)); // the table of cSubScrBase
            c.callAt(c.u32((t38 + 0x1Cu)), 0x160AA8u, {I(pScr + static_cast<uint32_t>(c.s16((t38 + 0x18u))))}); // close__11cSubScrBase
        }
        c.put32((self + 0x48u), c.s32((self + 0x4Cu)));
        c.put8((self + 0xED4u), 0u);
        c.put16((self + 0x50u), 18);
        case 18:;
        {
            t39 = (0x747A78u + (0x11u >> 5) * 4u);
            c.put32(t39, c.u32(t39) | (0x80000000u >> ((0x11u & 0x1Fu) & 31u)));
        }
        c.call(0x30E5C0u, 0x160AE0u, {I(1u), I8(0u), I8(0u), I8(0u)}); // Set_bg_mode__FUiUcUcUc
        c.call(0x160FF0u, 0x160AE8u, {I(self)}); // moveMovie__7cSubScr
        t40 = static_cast<uint8_t>(c.v0());
        if (t40 != 0)
        {
            c.put16((self + 0x50u), 19);
        }
        break;
        case 19:;
        c.call(0x30E5C0u, 0x160B0Cu, {I(1u), I8(c.u8((self + 0xF18u))), I8(c.u8((self + 0xF19u))), I8(c.u8((self + 0xF1Au)))}); // Set_bg_mode__FUiUcUcUc
        {
            t41 = (0x747A78u + (0x11u >> 5) * 4u);
            c.put32(t41, c.u32(t41) & (~(0x80000000u >> ((0x11u & 0x1Fu) & 31u))));
        }
        c.call(0x15FF10u, 0x160B28u, {I(self)}); // forceClose__7cSubScr
        c.call(0x160020u, 0x160B40u, {I(self), I(6), I8(0u), I8(0u)}); // SubScrOn__7cSubScr9eSubScrIdUcUc
        c.put16((self + 0x50u), 2);
        break;
    }
    c.call(0x160C48u, 0x160B50u, {I(self)}); // moveFade__7cSubScr
    {
        t42 = static_cast<uint8_t>((c.u32((0x747A24u + (0xEu >> 5) * 4u)) & (0x80000000u >> ((0xEu & 0x1Fu) & 31u))) != 0u);
    }
    if (t42 != 0)
    {
        c.call(0x2C7850u, 0x160B78u, {I(c.u32(0x3C2FB0u)), I(6u), I(5u)}); // clearZ__14cScrSpriteDraw7eOtTypeUi
    }
done:
    return c.leave();
}

// ---- src/cod/00160b90.c

// func_00160B90
template <class Env>
bool f160B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t base{};
    uint32_t screen{};
    int16_t t{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    base = 0x747A2Cu;
    if (c.s32(base) < 0)
    {
        goto done;
    }
    if ((c.s32((base + 0x50u)) & 0x100000) != 0)
    {
        goto done;
    }
    c.call(0x160D50u, 0x160BCCu, {I(self)}); // func_00160D50
    c.call(0x161288u, 0x160BD4u, {I(self)}); // Obj0000_Call_func_0015FD18_Field_48_161288
    t1 = static_cast<uint32_t>(c.v0());
    screen = t1;
    if (screen == 0x0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((screen + 0x59u))) != 0)
    {
        goto done;
    }
    t = static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((self + 0x50u))), 4)));
    switch (static_cast<int32_t>(t))
    {
        case 0:;
        case 1:;
        case 2:;
        case 4:;
        case 6:;
        case 10:;
        case 13:;
        c.callAt(c.u32((c.u32((screen + 0x70u)) + 0x34u)), 0x160C34u, {I((screen + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((screen + 0x70u)) + 0x30u))))))});
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00160c48.c

// FadeOverlay_tick
template <class Env>
bool f160C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t{};
    int32_t t_2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 1)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 2)
    {
        t = c.s32((self + 0xED8u));
        c.put32((self + 0xED0u), ((c.u32((self + 0xED0u)) & 0xFFFFFFu) | static_cast<uint32_t>((shl(toInt((fmul((fmul(toFloat(t), 0.25f)), 128.0f))), 24)))));
        if (t == 4)
        {
            c.put8((self + 0xED4u), 0u);
        }
    }
    if (static_cast<int32_t>(c.u8((self + 0xED4u))) == 3)
    {
        t_2 = c.s32((self + 0xED8u));
        c.put32((self + 0xED0u), ((c.u32((self + 0xED0u)) & 0xFFFFFFu) | static_cast<uint32_t>((shl(toInt((fmul((fsub(1.0f, (fmul(toFloat(t_2), 0.25f)))), 128.0f))), 24)))));
        if (t_2 == 4)
        {
            c.put8((self + 0xED4u), 1u);
        }
    }
    c.put32((self + 0xED8u), (add(c.s32((self + 0xED8u)), 1)));
done:
    return c.leave();
}

// ---- src/cod/00160d50.c

// func_00160D50
template <class Env>
bool f160D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t self{};
    uint32_t q_{};
    uint32_t p0{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t p3{};
    uint32_t r{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    __m128 vf0 = c.vf(0);
    arg = static_cast<uint32_t>(c.arg(0));
    self = arg;
    c.put32(sp, 1);
    q_ = (sp + 0x50u);
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(q_, vf0);
            q_ = q_ + static_cast<uint32_t>(16);
        }
        i = sub(i, 1);
    }
    p0 = (sp + 0x50u);
    p1 = (sp + 0x60u);
    p2 = (sp + 0x70u);
    p3 = (sp + 0x80u);
    c.putF((sp + 0x50u), (-1.0f));
    c.putF((p0 + 0x4u), (-1.0f));
    c.putF((sp + 0x58u), 0.0f);
    c.putF((p0 + 0xCu), 1.0f);
    c.putF((sp + 0x60u), 513.0f);
    c.putF((p1 + 0x4u), (-1.0f));
    c.putF((sp + 0x68u), 0.0f);
    c.putF((p1 + 0xCu), 1.0f);
    c.putF((sp + 0x70u), (-1.0f));
    c.putF((p2 + 0x4u), 449.0f);
    c.putF((sp + 0x78u), 0.0f);
    c.putF((p2 + 0xCu), 1.0f);
    c.putF((sp + 0x80u), 513.0f);
    c.putF((p3 + 0x4u), 449.0f);
    c.putF((sp + 0x88u), 0.0f);
    c.putF((p3 + 0xCu), 1.0f);
    c.call(0x15B880u, 0x160E24u, {I((sp + 0x50u)), I(c.s32((self + 0xED0u))), I(1), I(sp), I(6), I(5)}); // Gp_draw_poly4
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    if (r != 0x0u)
    {
        c.put64((r + 0x40u), UINT64_C(0x3001D));
    }
    c.call(0x2C54E8u, 0x160E44u, {I(c.u32(0x3C2FB0u))}); // cScrSpriteDraw_drawInit
    c.put32((c.u32(0x3C2FB0u) + 0x28u), 7);
    c.put32((c.u32(0x3C2FB0u) + 0x2Cu), 1);
done:
    return c.leave();
}

// ---- src/cod/00160e78.c

// func_00160E78
template <class Env>
bool f160E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t g{};
    uint64_t fx{};
    uint64_t bit{};
    int32_t st{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    g = 0x747A2Cu;
    if ((c.u32((g + 0x8u)) & 0x800u) != 0u)
    {
        result = 1;
        goto done;
    }
    fx = static_cast<uint64_t>(c.s32((g + 0xCu)));
    if (static_cast<int64_t>(fx) < INT64_C(0))
    {
        result = 1;
        goto done;
    }
    bit = ((fx >> 6) & UINT64_C(0x1));
    if (bit != 0)
    {
        result = 1;
        goto done;
    }
    st = static_cast<int32_t>(c.s16((p + 0x52u)));
    if (st == 0)
    {
        goto L1_zero;
    }
    if (st == 1)
    {
        goto L2_chk;
    }
    goto L3_clr;
    L1_zero:;
    c.call(0x2BF1A0u, 0x160EE4u, {I(c.u32(0x3C2648u)), I(0)}); // cSaveLoad_openSave
    c.put16((p + 0x52u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((p + 0x52u))), 1))));
    L2_chk:;
    if ((c.s32(0x747A88u) & 0x40000000) != 0)
    {
        result = 0;
        goto done;
    }
    L3_clr:;
    c.put32(0x747A24u, (c.s32(0x747A24u) & (-3)));
    c.put16((p + 0x52u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013eba0.c

// func_00160F38
template <class Env>
bool f160F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t g{};
    uint64_t fx{};
    uint64_t bit{};
    int32_t st{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    g = 0x747A2Cu;
    if ((c.u32((g + 0x8u)) & 0x800u) != 0u)
    {
        result = 1;
        goto done;
    }
    fx = static_cast<uint64_t>(c.s32((g + 0xCu)));
    if (static_cast<int64_t>(fx) < INT64_C(0))
    {
        result = 1;
        goto done;
    }
    bit = ((fx >> 6) & UINT64_C(0x1));
    if (bit != 0)
    {
        result = 1;
        goto done;
    }
    st = static_cast<int32_t>(c.s16((p + 0x52u)));
    if (st == 0)
    {
        goto L1_zero;
    }
    if (st == 1)
    {
        goto L2_chk;
    }
    goto L3_clr;
    L1_zero:;
    c.call(0x2BF268u, 0x160FA0u, {I(c.u32(0x3C2648u))}); // cSaveLoad_openLoad
    c.put16((p + 0x52u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((p + 0x52u))), 1))));
    L2_chk:;
    if ((c.s32(0x747A88u) & 0x40000000) != 0)
    {
        result = 0;
        goto done;
    }
    L3_clr:;
    c.put32(0x747A24u, c.s32(0x747A24u) & (-3));
    c.put16((p + 0x52u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00160ff0.c

// func_00160FF0
template <class Env>
bool f160FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t hp{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s16((self + 0x52u))))
    {
        case 0:;
        id = (add(static_cast<int32_t>(c.s8((self + 0xB9Cu))), 2));
        hp = 0x566E40u;
        c.call(0x31AFA0u, 0x161060u, {}); // KeyStop
        c.call(0x2D1498u, 0x161074u, {I(0x5FEE00u)}, {1.0f}); // cSnd_BattleBgmAllPause
        c.put32(0x747A80u, c.s32(0x747A80u) | 0x4000000);
        c.put32(0x747A80u, c.s32(0x747A80u) | 0x2000000);
        c.put32(0x747A80u, c.s32(0x747A80u) | 0x40000000);
        c.put32(0x747A80u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x747A80u)) | 0x80000000u));
        c.put32(0x747A80u, c.s32(0x747A80u) | 0x200000);
        c.put32(0x747A80u, c.s32(0x747A80u) | 0x20000000);
        c.put32(0x747A80u, c.s32(0x747A80u) | 0x10000000);
        c.put32(0x747A80u, c.s32(0x747A80u) | 0x8000000);
        c.put32(0x747A78u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x747A78u)) | 0x80000000u));
        c.put32(0x747A78u, c.s32(0x747A78u) | 0x40000000);
        c.put32(0x747A78u, c.s32(0x747A78u) | 0x20000000);
        c.put32(0x747A78u, c.s32(0x747A78u) | 0x10000000);
        c.put32(0x747A78u, c.s32(0x747A78u) | 0x80000);
        c.put32(0x747A78u, c.s32(0x747A78u) | 0x40000);
        c.call(0x2B4BE8u, 0x1610F8u, {I(0x5E79D0u), I(id), I(0)}); // cMovie_Start
        t1 = static_cast<int32_t>(c.v0());
        c.put32(hp, t1);
        c.put32(0x566E44u, 5);
        c.put32(0x747A80u, c.s32(0x747A80u) | 0x2000000);
        c.put16((self + 0x52u), static_cast<int16_t>(c.s16((self + 0x52u)) + 1));
        case 1:;
        t2 = sub(c.s32(0x566E44u), 1);
        c.put32(0x566E44u, t2);
        if (t2 > 0)
        {
            result = 0;
            goto done;
        }
        c.call(0x2B4D38u, 0x161148u, {I(0x5E79D0u), I(static_cast<uint32_t>(c.s32(0x566E40u)))}); // cMovie_haltActive
        c.put16((self + 0x52u), static_cast<int16_t>(c.s16((self + 0x52u)) + 1));
        case 2:;
        c.call(0x2B4EC8u, 0x16116Cu, {I(0x5E79D0u), I(static_cast<uint32_t>(c.s32(0x566E40u)))}); // cMovie_GetStatus
        t3 = static_cast<int32_t>(c.v0());
        if (t3 != 0)
        {
            result = 0;
            goto done;
        }
        c.call(0x2B4D68u, 0x161184u, {I(0x5E79D0u), I(static_cast<uint32_t>(c.s32(0x566E40u)))}); // cMovie_Stop
        c.call(0x2D14F8u, 0x161198u, {I(0x5FEE00u)}, {2e+01f}); // cSnd_BgmFlaggedNodeKick
        c.put32(0x747A80u, c.s32(0x747A80u) & (-67108865));
        c.put32(0x747A80u, c.s32(0x747A80u) & (-33554433));
        c.put32(0x747A80u, c.s32(0x747A80u) & (-1073741825));
        c.put32(0x747A80u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x747A80u)) & 0x7FFFFFFFu));
        c.put32(0x747A80u, c.s32(0x747A80u) & (-2097153));
        c.put32(0x747A80u, c.s32(0x747A80u) & (-536870913));
        c.put32(0x747A80u, c.s32(0x747A80u) & (-268435457));
        c.put32(0x747A80u, c.s32(0x747A80u) & (-134217729));
        c.put32(0x747A78u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x747A78u)) & 0x7FFFFFFFu));
        c.put32(0x747A78u, c.s32(0x747A78u) & (-1073741825));
        c.put32(0x747A78u, c.s32(0x747A78u) & (-536870913));
        c.put32(0x747A78u, c.s32(0x747A78u) & (-268435457));
        c.put32(0x747A78u, c.s32(0x747A78u) & (-524289));
        c.put32(0x747A78u, c.s32(0x747A78u) & (-262145));
        c.put32(0x747A78u, c.s32(0x747A78u) & (-33554433));
        c.call(0x307208u, 0x161260u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0xFF000000u), I(0xFF000000u), I(0u)}); // classFADE_start
        c.put16((self + 0x52u), 0);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0015fd18.c

// Obj0000_Call_func_0015FD18_Field_48_161288
template <class Env>
bool f161288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x15FD18u, 0x161298u, {I(self), I(c.s32((self + 0x48u)))}); // func_0015FD18
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_0015FF10_001612A8_1612A8
template <class Env>
bool f1612A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x15FF10u, 0x1612B8u, {I(self)}); // func_0015FF10
done:
    return c.leave();
}

// ---- src/cod/001612c8.c

// func_001612C8
template <class Env>
bool f1612C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t o{};
    uint32_t o_2{};
    uint32_t o_3{};
    uint32_t o_4{};
    uint32_t o_5{};
    uint32_t o_6{};
    uint32_t o_7{};
    uint32_t o_8{};
    uint32_t o_9{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    p = static_cast<uint32_t>(c.arg(0));
    o = (p + 0x60u);
    {
        c.put32((o + 0x70u), 0x41F190u);
        c.call(0x2A9DC0u, 0x16130Cu, {I(o)}); // cIDBase
        c.put32((o + 0x70u), 0x41F6C8u);
    }
    c.call(0x2A9DC0u, 0x161320u, {I((p + 0x160u))}); // cIDBase
    c.call(0x2A9DC0u, 0x161328u, {I((p + 0x1E0u))}); // cIDBase
    c.call(0x2A9DC0u, 0x161330u, {I((p + 0x290u))}); // cIDBase
    o_2 = (p + 0x310u);
    {
        c.put32((o_2 + 0x70u), 0x41F190u);
        c.call(0x2A9DC0u, 0x16133Cu, {I(o_2)}); // cIDBase
        c.put32((o_2 + 0x70u), 0x41FF30u);
    }
    c.call(0x2A9DC0u, 0x161350u, {I((p + 0x480u))}); // cIDBase
    c.putQuad((p + 0x580u), vf0);
    c.call(0x2A9DC0u, 0x161360u, {I((p + 0x5A0u))}); // cIDBase
    o_3 = (p + 0x620u);
    {
        c.put32((o_3 + 0x70u), 0x41F190u);
        c.call(0x2A9DC0u, 0x161370u, {I(o_3)}); // cIDBase
        c.put32((o_3 + 0x70u), 0x41F388u);
    }
    o_4 = (p + 0x730u);
    {
        c.put32((o_4 + 0x70u), 0x41F190u);
        c.call(0x2A9DC0u, 0x161388u, {I(o_4)}); // cIDBase
        c.put32((o_4 + 0x70u), 0x41F5E0u);
    }
    c.putQuad((p + 0x830u), vf0);
    c.putQuad((p + 0x840u), vf0);
    c.call(0x2BE968u, 0x1613A8u, {I((p + 0x868u))}); // cRoomJump
    o_5 = (p + 0x880u);
    {
        c.put32((o_5 + 0x70u), 0x41F190u);
        c.call(0x2A9DC0u, 0x1613C0u, {I(o_5)}); // cIDBase
        c.put32((o_5 + 0x70u), 0x41FB20u);
    }
    c.call(0x2A9DC0u, 0x1613D8u, {I((p + 0x960u))}); // cIDBase
    o_6 = (p + 0x9C0u);
    {
        c.put32((o_6 + 0x70u), 0x41F190u);
        c.call(0x2A9DC0u, 0x1613E4u, {I(o_6)}); // cIDBase
        c.put32((o_6 + 0x70u), 0x41FBE8u);
    }
    c.call(0x2A9DC0u, 0x1613F8u, {I((p + 0xA80u))}); // cIDBase
    o_7 = (p + 0xAE0u);
    {
        c.put32((o_7 + 0x70u), 0x41F190u);
        c.call(0x2A9DC0u, 0x161404u, {I(o_7)}); // cIDBase
        c.put32((o_7 + 0x70u), 0x41F200u);
    }
    o_8 = (p + 0xBA0u);
    {
        c.put32((o_8 + 0x70u), 0x41F190u);
        c.call(0x2A9DC0u, 0x16141Cu, {I(o_8)}); // cIDBase
        c.put32((o_8 + 0x70u), 0x41FC60u);
    }
    o_9 = (p + 0xC40u);
    {
        c.put32((o_9 + 0x70u), 0x41F190u);
        c.call(0x2A9DC0u, 0x161434u, {I(o_9)}); // cIDBase
        c.put32((o_9 + 0x70u), 0x41FDF8u);
    }
    c.call(0x2A9DC0u, 0x161448u, {I((p + 0xD10u))}); // cIDBase
    c.putQuad((p + 0xE30u), vf0);
    c.call(0x2A9DC0u, 0x161454u, {I((p + 0xE50u))}); // cIDBase
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150608.c

// func_00161480
template <class Env>
bool f161480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x1612C8u, 0x1614A4u, {I(0x566E50u)}); // func_001612C8
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001614B0
template <class Env>
bool f1614B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x161480u, 0x1614C4u, {I(1), I(0xFFFF)}); // func_00161480
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00138528.c

// ClearFields_1614D0
template <class Env>
bool f1614D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x58u), 0);
    c.put8((a0 + 0x59u), 0);
    c.put32((a0 + 0x50u), 0);
    c.put8((a0 + 0x64u), 0);
    c.put8((a0 + 0x5Au), 0);
    c.put8((a0 + 0x5Bu), 0);
    c.put8((a0 + 0x5Cu), 0);
    c.put32((a0 + 0x60u), (-1));
    c.put8((a0 + 0x5Du), 0);
done:
    return c.leave();
}

// ---- src/cod/0014ea28.c

// func_00161500
template <class Env>
bool f161500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    int32_t r{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    if (c.u32((self + 0x50u)) == 0x0u)
    {
        c.call(0x2ACFA8u, 0x161538u, {I(c.u32(0x3C2388u)), I(sp), I(name), I8((-1))}); // cIDManager_getLocalFileName
        c.call(0x200CB0u, 0x161568u, {I(0x583F20u), I(sp), I((self + 0x50u)), I(0x754230u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        c.put32((self + 0x54u), r);
        c.call(0x201160u, 0x161578u, {I(0x583F20u), I(r)}); // cDvd_CheckWait
    }
    result = c.u32((self + 0x50u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00126770.c

// func_00161590
template <class Env>
bool f161590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A94F0u, 0x1615ACu, {I(0x754230u)}); // func_002A94F0
    c.put8((a0 + 0x64u), 0);
    c.put32((a0 + 0x60u), (-1));
    c.put32((a0 + 0x50u), 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_Fields_68_6C_From_D_007474A0_1615D0
template <class Env>
bool f1615D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x68u), static_cast<uint32_t>(c.s32(0x747A78u)));
    c.put32((self + 0x6Cu), c.u32(0x747A80u));
done:
    return c.leave();
}

// Obj0000_Set_D_007474A0_Fields_5D8_5E0
template <class Env>
bool f1615F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(0x747A78u, static_cast<int32_t>(c.u32((self + 0x68u))));
    c.put32(0x747A80u, c.u32((self + 0x6Cu)));
done:
    return c.leave();
}

// NoOp_161610
template <class Env>
bool f161610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_161618
template <class Env>
bool f161618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_161620
template <class Env>
bool f161620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00133900.c

// GetOrInit_00460D38_161628
template <class Env>
bool f161628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D38u) == 0)
    {
        c.call(0x31EEC8u, 0x161654u, {I(0x460D38u), I(0x41F1D0u)}); // func_0031EEC8
    }
    result = 0x460D38u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00161688.c

// func_00161688
template <class Env>
bool f161688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1614D0u, 0x161698u, {I(a0)}); // ClearFields_1614D0
done:
    return c.leave();
}

// ---- src/cod/001616a8.c

// IdDispObj_constructKind9
template <class Env>
bool f1616A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1615D0u, 0x1616C4u, {I(self)}); // Obj0000_Set_Fields_68_6C_From_D_007474A0_1615D0
    c.call(0x161500u, 0x1616D4u, {I(self), I(0x41F1F0u)}); // func_00161500
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        c.call(0x2ACCF8u, 0x1616F0u, {I(c.u32(c.u32(0x3C2384u))), I(9), I(c.u32((self + 0x50u)))}); // cIDManager_setIDData
        c.call(0x2A9EA0u, 0x161700u, {I(self), I(9), I(0)}); // cIDBase_initialize
        c.call(0x2ABA78u, 0x161708u, {I(self)}); // cIDBase_resetAnim
        c.put8((self + 0x1Cu), 1u);
        c.put32((self + 0x60u), 6);
        c.put8((self + 0x5Au), 0);
        c.put8((self + 0x5Bu), 0);
        c.put8((self + 0x5Cu), 0u);
        c.put8((self + 0x5Du), 0u);
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 15)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x161740u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x80u), t2);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.put8((self + 0xBCu), 0u);
done:
    return c.leave();
}

// ---- src/cod/00147bb0.c

// ResetObjFields4C48_161780
template <class Env>
bool f161780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t mgr{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1615F0u, 0x161794u, {I(a0)}); // Obj0000_Set_D_007474A0_Fields_5D8_5E0
    c.call(0x2AA078u, 0x16179Cu, {I(a0)}); // cIDBase_release
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0x4Cu), 0x0u);
    c.put32((mgr + 0x48u), 0x0u);
    c.call(0x161590u, 0x1617B8u, {I(a0)}); // func_00161590
done:
    return c.leave();
}

// ---- src/cod/001617c8.c

// func_001617C8
template <class Env>
bool f1617C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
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
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    o = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = c.u32(((o + i * 4u) + 0x80u));
            c.put32((t1 + 0x2Cu), c.s32((t1 + 0x2Cu)) | 0x8000000);
            t2 = c.u32(((o + (i + 8u) * 4u) + 0x80u));
            c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) | 0x8000000);
        }
        i = i + 1u;
    }
    t3 = c.u32(((o + static_cast<uint32_t>(c.s8((o + 0xBCu))) * 4u) + 0x80u));
    c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) & (-134217729));
    t4 = c.u32(((o + static_cast<uint32_t>((add(static_cast<int32_t>(c.s8((o + 0xBCu))), 8))) * 4u) + 0x80u));
    c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) & (-134217729));
    if ((c.s32(0x747A28u) & 0x400000) != 0)
    {
        t5 = c.u32((o + 0xB0u));
        c.put32((t5 + 0x2Cu), c.s32((t5 + 0x2Cu)) | 0x8000000);
        t6 = c.u32((o + 0xB4u));
        c.put32((t6 + 0x2Cu), c.s32((t6 + 0x2Cu)) | 0x8000000);
        t7 = c.u32((o + 0xB8u));
        c.put32((t7 + 0x2Cu), c.s32((t7 + 0x2Cu)) | 0x8000000);
        t8 = c.u32((o + 0x90u));
        c.put32((t8 + 0x2Cu), c.s32((t8 + 0x2Cu)) & (-134217729));
        t9 = c.u32((o + 0x94u));
        c.put32((t9 + 0x2Cu), c.s32((t9 + 0x2Cu)) & (-134217729));
        t10 = c.u32((o + 0x98u));
        c.put32((t10 + 0x2Cu), c.s32((t10 + 0x2Cu)) & (-134217729));
        t11 = c.u32((o + 0x9Cu));
        c.put32((t11 + 0x2Cu), c.s32((t11 + 0x2Cu)) & (-134217729));
    }
    else
    {
        t12 = c.u32((o + 0xB0u));
        c.put32((t12 + 0x2Cu), c.s32((t12 + 0x2Cu)) & (-134217729));
        t13 = c.u32((o + 0xB4u));
        c.put32((t13 + 0x2Cu), c.s32((t13 + 0x2Cu)) & (-134217729));
        t14 = c.u32((o + 0xB8u));
        c.put32((t14 + 0x2Cu), c.s32((t14 + 0x2Cu)) & (-134217729));
        t15 = c.u32((o + 0x90u));
        c.put32((t15 + 0x2Cu), c.s32((t15 + 0x2Cu)) | 0x8000000);
        t16 = c.u32((o + 0x94u));
        c.put32((t16 + 0x2Cu), c.s32((t16 + 0x2Cu)) | 0x8000000);
        t17 = c.u32((o + 0x98u));
        c.put32((t17 + 0x2Cu), c.s32((t17 + 0x2Cu)) | 0x8000000);
        t18 = c.u32((o + 0x9Cu));
        c.put32((t18 + 0x2Cu), c.s32((t18 + 0x2Cu)) | 0x8000000);
    }
    c.call(0x2AAA40u, 0x161960u, {I(o)}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_002AAC28_00161970_161970
template <class Env>
bool f161970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x161980u, {I(self)}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/00161990.c

// func_00161990
template <class Env>
bool f161990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s64(0x747650u) & INT64_C(281474993487872)) != 0)
    {
        c.call(0x2CB8A0u, 0x1619F0u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put8((self + 0xBCu), static_cast<int8_t>(c.s8((self + 0xBCu)) - 1));
    }
    else
    {
        if ((c.s64(0x747650u) & INT64_C(562949986975744)) != 0)
        {
            c.call(0x2CB8A0u, 0x161A38u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0xBCu), static_cast<int8_t>(c.s8((self + 0xBCu)) + 1));
        }
    }
    if ((c.s32(0x747A28u) & 0x400000) != 0)
    {
        c.put8((self + 0xBCu), static_cast<int8_t>((static_cast<int32_t>(c.s8((self + 0xBCu))) < 0 ? 3 : (static_cast<int32_t>(c.s8((self + 0xBCu))) < 4 ? static_cast<int32_t>(c.u8((self + 0xBCu))) : 0))));
    }
    else
    {
        c.put8((self + 0xBCu), static_cast<int8_t>((static_cast<int32_t>(c.s8((self + 0xBCu))) < 0 ? 0 : (static_cast<int32_t>(c.s8((self + 0xBCu))) > 0 ? 0 : static_cast<int32_t>(c.u8((self + 0xBCu)))))));
    }
    if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
    {
        c.call(0x2CB8A0u, 0x161AD8u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put32((self + 0x60u), 14);
    }
    else
    {
        if ((c.s64(0x747640u) & INT64_C(536870912)) != 0)
        {
            c.call(0x2CB8A0u, 0x161B14u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.call(0x161B30u, 0x161B1Cu, {I(self)}); // func_00161B30
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00161b30.c

// func_00161B30
template <class Env>
bool f161B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t v0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((static_cast<uint32_t>(a0) + 0x64u))))
    {
        default:;
        v0 = (-1);
        break;
        case 0:;
        v0 = 10;
        c.put32((static_cast<uint32_t>(a0) + 0x60u), v0);
        break;
        case 1:;
        v0 = (-1);
        c.put32((static_cast<uint32_t>(a0) + 0x60u), v0);
        break;
    }
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e8d8.c

// cSubScrBonus__tf
template <class Env>
bool f161B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7856F8u) == 0)
    {
        c.call(0x161628u, 0x161B84u, {}); // GetOrInit_00460D38_161628
        c.call(0x31EEA8u, 0x161B9Cu, {I(0x7856F8u), I(0x41F240u), I(0x460D38u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7856F8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001614D0_00161BB0_161BB0
template <class Env>
bool f161BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1614D0u, 0x161BC0u, {}); // ClearFields_1614D0
done:
    return c.leave();
}

// ---- src/cod/0015a040.c

// IdDispObj_construct
template <class Env>
bool f161BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1615D0u, 0x161BECu, {I(self)}); // Obj0000_Set_Fields_68_6C_From_D_007474A0_1615D0
    c.call(0x161500u, 0x161BFCu, {I(self), I(0x41F378u)}); // func_00161500
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        c.call(0x2ACCF8u, 0x161C18u, {I(c.u32(c.u32(0x3C2384u))), I(6), I(c.u32((self + 0x50u)))}); // cIDManager_setIDData
        c.call(0x2A9EA0u, 0x161C28u, {I(self), I(6), I(0)}); // cIDBase_initialize
        c.call(0x2ABA78u, 0x161C30u, {I(self)}); // cIDBase_resetAnim
        c.put8((self + 0x1Cu), 1u);
        c.call(0x2A9F30u, 0x161C48u, {I(self), I(6), I(1)}); // cIDBase_setPackedMessData
        c.put8((self + 0x5Au), 0);
        c.put32((self + 0x60u), 2);
        c.put8((self + 0x5Bu), 0);
        c.put8((self + 0x5Cu), 0u);
        c.put8((self + 0x5Du), 0u);
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 27)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x161C78u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x80u), t2);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.put8((self + 0xECu), 0u);
    c.put8((self + 0xEDu), 0u);
    c.put8((self + 0xEEu), 0u);
    c.put8((self + 0xEFu), 0u);
done:
    return c.leave();
}

// ---- src/cod/00147bb0.c

// ResetObjFields3430_161CC0
template <class Env>
bool f161CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t mgr{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1615F0u, 0x161CD4u, {I(a0)}); // Obj0000_Set_D_007474A0_Fields_5D8_5E0
    c.call(0x2AA078u, 0x161CDCu, {I(a0)}); // cIDBase_release
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0x34u), 0x0u);
    c.put32((mgr + 0x30u), 0x0u);
    c.call(0x161590u, 0x161CF8u, {I(a0)}); // func_00161590
done:
    return c.leave();
}

// ---- ntb/src/cSubScrGodReel.cpp

// func_00161D08
template <class Env>
bool f161D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint8_t used{};
    uint32_t j{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t2{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t i_3{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t flag{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t flag_2{};
    uint32_t t9{};
    uint32_t flag_3{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t flag_4{};
    uint32_t t12{};
    uint16_t command{};
    int32_t t13{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((c.u32((self + 0x80u)) + 0x38u), c.f32((0x41F3F8u + static_cast<uint32_t>(c.s8((self + 0xEDu))) * 4u)));
    if (static_cast<int32_t>(c.s8((self + 0xECu))) != (-1))
    {
        c.putF((c.u32((self + 0x80u)) + 0x3Cu), c.f32((0x41F3E0u + static_cast<uint32_t>(c.s8((self + 0xECu))) * 4u)));
    }
    c.putF((c.u32((self + 0x84u)) + 0x3Cu), c.f32((0x41F400u + static_cast<uint32_t>(c.s8((self + 0xEEu))) * 4u)));
    c.put16((c.u32((self + 0xD8u)) + 0x90u), 0x20BBu);
    c.put16((c.u32((self + 0xDCu)) + 0x90u), 0x20BBu);
    c.put8((self + 0xF0u), 0);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x1Cu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FB928u, 0x161DECu, {I(0x569B70u), I(c.s32((0x3BD938u + i * 4u)))}); // ckGodReel__9cCoreSave10eCommandNo
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                used = 0u;
                j = 0u;
                once1 = 0u;
                for (;;)
                {
                    if (!(j < 0xAu)) break;
                    {
                        c.call(0x1FC198u, 0x161E10u, {I(0x569B70u), I8(static_cast<uint8_t>(j))}); // getReelCommand__9cCoreSaveUc
                        t2 = static_cast<int32_t>(c.v0());
                        if (t2 == c.s32((0x3BD938u + i * 4u)))
                        {
                            used = 1u;
                            break;
                        }
                    }
                    j = j + 1u;
                    c.loop();
                }
                if (!(used != 0))
                {
                    c.put8(((self + static_cast<uint32_t>(c.s8((self + 0xF0u)))) + 0xF1u), static_cast<int8_t>(i));
                    c.put8((self + 0xF0u), static_cast<int8_t>(c.s8((self + 0xF0u)) + 1));
                }
            }
        }
        i = i + 1u;
    }
    i_2 = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < 0xAu)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x1FC198u, 0x161E80u, {I(0x569B70u), I8(static_cast<uint8_t>(i_2))}); // getReelCommand__9cCoreSaveUc
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 31)
            {
                c.put8((c.u32(((self + (2u + i_2) * 4u) + 0x80u)) + 0x8Bu), 6u);
                c.call(0x1FC198u, 0x161E9Cu, {I(0x569B70u), I8(static_cast<uint8_t>(i_2))}); // getReelCommand__9cCoreSaveUc
                t4 = static_cast<int32_t>(c.v0());
                c.put16((c.u32(((self + (2u + i_2) * 4u) + 0x80u)) + 0x90u), static_cast<uint16_t>((add(t4, 0x30D1))));
            }
            else
            {
                c.put8((c.u32(((self + (2u + i_2) * 4u) + 0x80u)) + 0x8Bu), 7u);
                c.put16((c.u32(((self + (2u + i_2) * 4u) + 0x80u)) + 0x90u), 0x30C1u);
            }
        }
        i_2 = i_2 + 1u;
    }
    i_3 = 0u;
    once3 = 0u;
    for (;;)
    {
        if (!(i_3 < 6u)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            if ((i_3 + static_cast<uint32_t>(c.s8((self + 0xEFu)))) >= static_cast<uint32_t>(c.s8((self + 0xF0u))))
            {
                c.put8((c.u32(((self + (0xCu + i_3) * 4u) + 0x80u)) + 0x8Bu), 7u);
                c.put16((c.u32(((self + (0xCu + i_3) * 4u) + 0x80u)) + 0x90u), 0x30C1u);
            }
            else
            {
                c.put16((c.u32(((self + (0xCu + i_3) * 4u) + 0x80u)) + 0x90u), static_cast<uint16_t>((add(c.s32((0x3BD938u + static_cast<uint32_t>(c.s8(((self + (i_3 + static_cast<uint32_t>(c.s8((self + 0xEFu))))) + 0xF1u))) * 4u)), 0x30D1))));
                c.put8((c.u32(((self + (0xCu + i_3) * 4u) + 0x80u)) + 0x8Bu), 6u);
            }
        }
        i_3 = i_3 + 1u;
    }
    if (static_cast<int32_t>(c.s8((self + 0xECu))) == (-1))
    {
        t5 = c.u32((self + 0xD0u));
        c.put32((t5 + 0x2Cu), c.u32((t5 + 0x2Cu)) & 0xF7FFFFFFu);
        t6 = c.u32((self + 0x80u));
        c.put32((t6 + 0x2Cu), c.u32((t6 + 0x2Cu)) | 0x8000000u);
        flag = (c.u32((self + 0x80u)) + 0x2Cu);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
        }
        t7 = c.u32((self + 0x84u));
        c.put32((t7 + 0x2Cu), c.u32((t7 + 0x2Cu)) | 0x8000000u);
    }
    else
    {
        t8 = c.u32((self + 0xD0u));
        c.put32((t8 + 0x2Cu), c.u32((t8 + 0x2Cu)) | 0x8000000u);
        flag_2 = (c.u32((self + 0x80u)) + 0x2Cu);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 3)))));
        }
        switch (static_cast<int32_t>(c.s8((self + 0x5Au))))
        {
            case 0:;
            t9 = c.u32((self + 0x80u));
            c.put32((t9 + 0x2Cu), c.u32((t9 + 0x2Cu)) & 0xF7FFFFFFu);
            flag_3 = (c.u32((self + 0xD4u)) + 0x2Cu);
            {
                c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            t10 = c.u32((self + 0x84u));
            c.put32((t10 + 0x2Cu), c.u32((t10 + 0x2Cu)) | 0x8000000u);
            break;
            case 1:;
            t11 = c.u32((self + 0x80u));
            c.put32((t11 + 0x2Cu), c.u32((t11 + 0x2Cu)) | 0x8000000u);
            flag_4 = (c.u32((self + 0xD4u)) + 0x2Cu);
            {
                c.put32(flag_4, c.u32(flag_4) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            t12 = c.u32((self + 0x84u));
            c.put32((t12 + 0x2Cu), c.u32((t12 + 0x2Cu)) & 0xF7FFFFFFu);
            if (static_cast<int32_t>(c.u8((c.u32(((self + static_cast<uint32_t>((add(12, static_cast<int32_t>(c.s8((self + 0xEEu)))))) * 4u) + 0x80u)) + 0x8Bu))) == 6)
            {
                c.put16((c.u32((self + 0xD8u)) + 0x90u), 0x20BBu);
                c.put16((c.u32((self + 0xDCu)) + 0x90u), 0x20BBu);
            }
            else
            {
                c.put16((c.u32((self + 0xD8u)) + 0x90u), 0x20BCu);
                c.put16((c.u32((self + 0xDCu)) + 0x90u), 0x20BCu);
            }
            break;
        }
    }
    if (static_cast<int32_t>(c.s8((self + 0xF0u))) > 6)
    {
        c.putF((c.u32((self + 0xE0u)) + 0x44u), (fdiv(6.0f, toFloat(static_cast<int32_t>(c.s8((self + 0xF0u)))))));
        c.putF((c.u32((self + 0xE0u)) + 0x3Cu), (fadd(c.f32((c.u32((c.u32((self + 0xE0u)) + 0x1Cu)) + 0xCu)), (fmul((fmul(c.f32((c.u32((c.u32((self + 0xE0u)) + 0x1Cu)) + 0x18u)), (fsub(1.0f, c.f32((c.u32((self + 0xE0u)) + 0x44u)))))), (fdiv(toFloat(static_cast<int32_t>(c.s8((self + 0xEFu)))), (fsub(toFloat(static_cast<int32_t>(c.s8((self + 0xF0u)))), 6.0f)))))))));
    }
    else
    {
        c.putF((c.u32((self + 0xE0u)) + 0x44u), 1.0f);
        c.putF((c.u32((self + 0xE0u)) + 0x3Cu), c.f32((c.u32((c.u32((self + 0xE0u)) + 0x1Cu)) + 0xCu)));
    }
    if (static_cast<int32_t>(c.s8((self + 0xECu))) == (-1))
    {
        c.put16((c.u32((self + 0xE4u)) + 0x90u), 0x2000u);
        c.put16((c.u32((self + 0xE8u)) + 0x90u), 0x2000u);
    }
    else
    {
        c.call(0x1FC198u, 0x16217Cu, {I(0x569B70u), I8(static_cast<uint8_t>((add(static_cast<int32_t>(c.s8((self + 0xECu))), (mul(static_cast<int32_t>(c.s8((self + 0xEDu))), 5))))))}); // getReelCommand__9cCoreSaveUc
        t13 = static_cast<int32_t>(c.v0());
        command = static_cast<uint16_t>(t13);
        switch (static_cast<int32_t>(c.s8((self + 0x5Au))))
        {
            case 0:;
            if (static_cast<int32_t>(command) != 31)
            {
                c.put16((c.u32((self + 0xE4u)) + 0x90u), static_cast<uint16_t>((add(static_cast<int32_t>(command), 0x2085))));
                c.put16((c.u32((self + 0xE8u)) + 0x90u), static_cast<uint16_t>((add(static_cast<int32_t>(command), 0x2085))));
            }
            else
            {
                c.put16((c.u32((self + 0xE4u)) + 0x90u), 0x2000u);
                c.put16((c.u32((self + 0xE8u)) + 0x90u), 0x2000u);
            }
            break;
            case 1:;
            if (((static_cast<int32_t>(c.s8((self + 0xF0u))) != 0) && ((add(static_cast<int32_t>(c.s8((self + 0xEEu))), static_cast<int32_t>(c.s8((self + 0xEFu))))) < static_cast<int32_t>(c.s8((self + 0xF0u))))))
            {
                c.put16((c.u32((self + 0xE4u)) + 0x90u), static_cast<uint16_t>((add(c.s32((0x3BD938u + static_cast<uint32_t>(c.s8(((self + static_cast<uint32_t>((add(static_cast<int32_t>(c.s8((self + 0xEEu))), static_cast<int32_t>(c.s8((self + 0xEFu))))))) + 0xF1u))) * 4u)), 0x2085))));
                c.put16((c.u32((self + 0xE8u)) + 0x90u), static_cast<uint16_t>((add(c.s32((0x3BD938u + static_cast<uint32_t>(c.s8(((self + static_cast<uint32_t>((add(static_cast<int32_t>(c.s8((self + 0xEEu))), static_cast<int32_t>(c.s8((self + 0xEFu))))))) + 0xF1u))) * 4u)), 0x2085))));
            }
            else
            {
                c.put16((c.u32((self + 0xE4u)) + 0x90u), 0x2000u);
                c.put16((c.u32((self + 0xE8u)) + 0x90u), 0x2000u);
            }
            break;
        }
    }
    c.call(0x2AAA40u, 0x162244u, {I(self)}); // move__7cIDBase
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_002AAC28_00162278_162278
template <class Env>
bool f162278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x162288u, {I(self)}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/00161b30.c

// func_00162720
template <class Env>
bool f162720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t v0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((static_cast<uint32_t>(a0) + 0x64u))))
    {
        default:;
        v0 = (-1);
        break;
        case 0:;
        v0 = 10;
        c.put32((static_cast<uint32_t>(a0) + 0x60u), v0);
        break;
        case 1:;
        v0 = (-1);
        c.put32((static_cast<uint32_t>(a0) + 0x60u), v0);
        break;
    }
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e8d8.c

// cSubScrGodReel__tf
template <class Env>
bool f162750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785708u) == 0)
    {
        c.call(0x161628u, 0x162774u, {}); // GetOrInit_00460D38_161628
        c.call(0x31EEA8u, 0x16278Cu, {I(0x785708u), I(0x41F3C8u), I(0x460D38u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785708u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_001627A0
template <class Env>
bool f1627A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1614D0u, 0x1627B4u, {I(self)}); // ClearFields_1614D0
    c.put8((self + 0x5Au), 0);
    c.put8((self + 0x5Bu), 0);
    c.put8((self + 0x5Cu), 0);
    c.put8((self + 0x5Du), 0);
done:
    return c.leave();
}

// ---- src/cod/001627d8.c

// func_001627D8
template <class Env>
bool f1627D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint64_t t{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    int32_t t4{};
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
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1615D0u, 0x1627FCu, {I(self)}); // Obj0000_Set_Fields_68_6C_From_D_007474A0_1615D0
    c.put16((self + 0x134u), 0u);
    c.put16((self + 0x136u), 0);
    c.call(0x161500u, 0x162814u, {I(self), I(0x41F430u)}); // func_00161500
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        c.call(0x2ACCF8u, 0x162830u, {I(c.u32(c.u32(0x3C2384u))), I(7), I(c.u32((self + 0x50u)))}); // cIDManager_setIDData
        c.call(0x2A9EA0u, 0x162840u, {I(self), I(7), I(0)}); // cIDBase_initialize
        c.call(0x2ABBE8u, 0x162848u, {I(self)}); // cIDBase_restartAnim
        c.call(0x2A9F30u, 0x162858u, {I(self), I(7), I(1)}); // cIDBase_setPackedMessData
        c.put32((self + 0x60u), 3);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 28)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x16287Cu, {I(self), I(i)}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x80u), t2);
        }
        i = add(i, 1);
    }
    i = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 9)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t3 = c.u32(((self + static_cast<uint32_t>((add(i, 8))) * 4u) + 0x80u));
            c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) | 0x8000000);
            c.call(0x1FBFD0u, 0x1628C0u, {I(0x569B70u), I(static_cast<uint32_t>(static_cast<uint16_t>(i)))}); // cCoreSave_ckClearStage
            t4 = static_cast<int32_t>(c.v0());
            if (t4 == 0)
            {
                goto cont2;
            }
            switch (i)
            {
                case 1:;
                t5 = c.u32((self + 0x84u));
                c.put32((t5 + 0x2Cu), c.s32((t5 + 0x2Cu)) & (-134217729));
                t6 = c.u32((self + 0xA4u));
                c.put32((t6 + 0x2Cu), c.s32((t6 + 0x2Cu)) & (-134217729));
                break;
                case 2:;
                t7 = c.u32((self + 0x88u));
                c.put32((t7 + 0x2Cu), c.s32((t7 + 0x2Cu)) & (-134217729));
                t8 = c.u32((self + 0xA8u));
                c.put32((t8 + 0x2Cu), c.s32((t8 + 0x2Cu)) & (-134217729));
                break;
                case 3:;
                t9 = c.u32((self + 0x8Cu));
                c.put32((t9 + 0x2Cu), c.s32((t9 + 0x2Cu)) & (-134217729));
                t10 = c.u32((self + 0xACu));
                c.put32((t10 + 0x2Cu), c.s32((t10 + 0x2Cu)) & (-134217729));
                break;
                case 4:;
                t11 = c.u32((self + 0x90u));
                c.put32((t11 + 0x2Cu), c.s32((t11 + 0x2Cu)) & (-134217729));
                t12 = c.u32((self + 0xB0u));
                c.put32((t12 + 0x2Cu), c.s32((t12 + 0x2Cu)) & (-134217729));
                break;
                case 5:;
                t13 = c.u32((self + 0x94u));
                c.put32((t13 + 0x2Cu), c.s32((t13 + 0x2Cu)) & (-134217729));
                t14 = c.u32((self + 0xB4u));
                c.put32((t14 + 0x2Cu), c.s32((t14 + 0x2Cu)) & (-134217729));
                t15 = c.u32((self + 0x98u));
                c.put32((t15 + 0x2Cu), c.s32((t15 + 0x2Cu)) & (-134217729));
                break;
                case 6:;
                t16 = c.u32((self + 0x9Cu));
                c.put32((t16 + 0x2Cu), c.s32((t16 + 0x2Cu)) & (-134217729));
                t17 = c.u32((self + 0xB8u));
                c.put32((t17 + 0x2Cu), c.s32((t17 + 0x2Cu)) & (-134217729));
                break;
                case 7:;
                t18 = c.u32((self + 0xA0u));
                c.put32((t18 + 0x2Cu), c.s32((t18 + 0x2Cu)) & (-134217729));
                t19 = c.u32((self + 0xBCu));
                c.put32((t19 + 0x2Cu), c.s32((t19 + 0x2Cu)) & (-134217729));
                break;
                case 8:;
                t20 = c.u32((self + 0xC0u));
                c.put32((t20 + 0x2Cu), c.s32((t20 + 0x2Cu)) & (-134217729));
                break;
            }
        }
        cont2:;
        i = add(i, 1);
    }
    switch (static_cast<int32_t>(c.u8((self + 0x64u))))
    {
        case 0:;
        c.put16((self + 0x130u), 0);
        c.call(0x162B18u, 0x162A58u, {I(self)}); // func_00162B18
        break;
        case 1:;
        c.put16((self + 0x130u), 0);
        c.call(0x162C98u, 0x162A6Cu, {I(self)}); // func_00162C98
        break;
        case 2:;
        t = static_cast<uint64_t>(c.s32(0x747A24u));
        if (((t >> 6) & UINT64_C(0x1)) == UINT64_C(0x1))
        {
            c.put16((self + 0x130u), 1);
            c.call(0x1434A8u, 0x162A9Cu, {I((c.u32(0x3BD6E8u) + 0x460u))}); // cCockPlBar_initData
        }
        else
        {
            c.put16((self + 0x130u), 0);
        }
        c.call(0x1630E8u, 0x162AB0u, {I(self)}); // func_001630E8
        break;
        case 3:;
        t = static_cast<uint64_t>(c.s32(0x747A24u));
        if (((t >> 6) & UINT64_C(0x1)) == UINT64_C(0x1))
        {
            c.put16((self + 0x130u), 1);
            c.call(0x1434A8u, 0x162AE0u, {I((c.u32(0x3BD6E8u) + 0x460u))}); // cCockPlBar_initData
        }
        else
        {
            c.put16((self + 0x130u), 0);
        }
        c.call(0x1630E8u, 0x162AF4u, {I(self)}); // func_001630E8
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00162b18.c

// func_00162B18
template <class Env>
bool f162B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t v1val{};
    uint8_t t0_{};
    uint32_t a2{};
    uint32_t g{};
    uint32_t g_2{};
    uint32_t hi{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8(static_cast<uint32_t>((add(c.s32(0x3C2F84u), 20))))) != 0)
    {
        g = 0x7474A0u;
        t0_ = c.u8((g + 0x5B7u));
        v1val = c.u8((g + 0x5B6u));
    }
    else
    {
        g_2 = 0x7474A0u;
        t0_ = c.u8((g_2 + 0x5B1u));
        v1val = c.u8((g_2 + 0x5B0u));
    }
    if (static_cast<int32_t>(t0_) != 0)
    {
        hi = static_cast<uint32_t>((add((shl(static_cast<int32_t>(t0_), 4)), 0x2013)));
        a2 = (hi + static_cast<uint32_t>(v1val));
    }
    else
    {
        a2 = 0x20A3u;
    }
    a2 = (a2 < 0x20A4u ? a2 : 0x20A3u);
    c.put16(static_cast<uint32_t>((add(c.s32((a0 + 0xE4u)), 144))), static_cast<uint16_t>(a2));
    c.put16(static_cast<uint32_t>((add(c.s32((a0 + 0xE8u)), 144))), static_cast<uint16_t>(a2));
    switch (static_cast<int32_t>(t0_))
    {
        case 0:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 254.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 289.0f);
        break;
        case 1:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 102.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 266.0f);
        break;
        case 2:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 167.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 195.0f);
        break;
        case 3:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 134.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 92.0f);
        break;
        case 4:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 235.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 126.0f);
        break;
        case 5:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 3.2e+02f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 1.9e+02f);
        break;
        case 6:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 3.2e+02f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 88.0f);
        break;
        case 7:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 408.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 88.0f);
        break;
        case 8:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 455.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 47.0f);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00162c98.c

// func_00162C98
template <class Env>
bool f162C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t i{};
    uint16_t h{};
    int32_t t1{};
    uint16_t h_2{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once1{};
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
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1645E0u, 0x162CC0u, {I(self)}); // func_001645E0
    if ((c.s32(c.u32(0x586B28u)) & 1) != 0)
    {
        h = c.u16((c.u32(0x586B28u) + 0x8u));
        {
            if ((static_cast<int32_t>(h) >> 8) != 0)
            {
                t1 = (add((shl((static_cast<int32_t>(h) >> 8), 4)), (add((static_cast<int32_t>(h) & 255), 0x2013))));
                goto end1;
            }
            t1 = 0x20A3;
            goto end1;
        }
    end1:;
        id = t1;
    }
    else
    {
        h_2 = c.u16(0x583EECu);
        {
            if ((static_cast<int32_t>(h_2) >> 8) != 0)
            {
                t2 = (add((shl((static_cast<int32_t>(h_2) >> 8), 4)), (add((static_cast<int32_t>(h_2) & 255), 0x2013))));
                goto end2;
            }
            t2 = 0x20A3;
            goto end2;
        }
    end2:;
        id = t2;
    }
    if (static_cast<uint32_t>(id) >= 0x20A4u)
    {
        id = 0x20A3;
    }
    c.put16((c.u32(0x3C23A4u) + 0xBEEu), static_cast<uint16_t>(id));
    c.put16((c.u32((self + 0xE4u)) + 0x90u), 0x2022u);
    c.put16((c.u32((self + 0xE8u)) + 0x90u), 0x2022u);
    c.put8((self + 0xF0u), 1);
    once0 = 0u;
    for (;;)
    {
        t4 = static_cast<int32_t>(c.s8((self + 0xF0u))) < 8;
        if (t4 != 0)
        {
            c.call(0x1FBFD0u, 0x162D84u, {I(0x569B70u), I(static_cast<uint32_t>(static_cast<uint16_t>(c.s8((self + 0xF0u)))))}); // cCoreSave_ckClearStage
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if (!(t4 != 0)) break;
        c.loop();
        {
            c.put8((self + 0xF0u), static_cast<int8_t>((add(static_cast<int32_t>(c.s8((self + 0xF0u))), 1))));
        }
    }
    c.put8((self + 0xF0u), static_cast<int8_t>((sub(static_cast<int32_t>(c.s8((self + 0xF0u))), 1))));
    i = 1u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 9u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t5 = c.u32(((self + (i + 8u) * 4u) + 0x80u));
            c.put32((t5 + 0x2Cu), c.s32((t5 + 0x2Cu)) | 0x8000000);
            if (i >= static_cast<uint32_t>(c.s8((self + 0xF0u))))
            {
                goto cont3;
            }
            switch ((i - 1u))
            {
                case 0u:;
                t6 = c.u32((self + 0x84u));
                c.put32((t6 + 0x2Cu), c.s32((t6 + 0x2Cu)) & (-134217729));
                t7 = c.u32((self + 0xA4u));
                c.put32((t7 + 0x2Cu), c.s32((t7 + 0x2Cu)) & (-134217729));
                break;
                case 1u:;
                t8 = c.u32((self + 0x88u));
                c.put32((t8 + 0x2Cu), c.s32((t8 + 0x2Cu)) & (-134217729));
                t9 = c.u32((self + 0xA8u));
                c.put32((t9 + 0x2Cu), c.s32((t9 + 0x2Cu)) & (-134217729));
                break;
                case 2u:;
                t10 = c.u32((self + 0x8Cu));
                c.put32((t10 + 0x2Cu), c.s32((t10 + 0x2Cu)) & (-134217729));
                t11 = c.u32((self + 0xACu));
                c.put32((t11 + 0x2Cu), c.s32((t11 + 0x2Cu)) & (-134217729));
                break;
                case 3u:;
                t12 = c.u32((self + 0x90u));
                c.put32((t12 + 0x2Cu), c.s32((t12 + 0x2Cu)) & (-134217729));
                t13 = c.u32((self + 0xB0u));
                c.put32((t13 + 0x2Cu), c.s32((t13 + 0x2Cu)) & (-134217729));
                break;
                case 4u:;
                t14 = c.u32((self + 0x94u));
                c.put32((t14 + 0x2Cu), c.s32((t14 + 0x2Cu)) & (-134217729));
                t15 = c.u32((self + 0xB4u));
                c.put32((t15 + 0x2Cu), c.s32((t15 + 0x2Cu)) & (-134217729));
                t16 = c.u32((self + 0x98u));
                c.put32((t16 + 0x2Cu), c.s32((t16 + 0x2Cu)) & (-134217729));
                break;
                case 5u:;
                t17 = c.u32((self + 0x9Cu));
                c.put32((t17 + 0x2Cu), c.s32((t17 + 0x2Cu)) & (-134217729));
                t18 = c.u32((self + 0xB8u));
                c.put32((t18 + 0x2Cu), c.s32((t18 + 0x2Cu)) & (-134217729));
                break;
                case 6u:;
                t19 = c.u32((self + 0xA0u));
                c.put32((t19 + 0x2Cu), c.s32((t19 + 0x2Cu)) & (-134217729));
                t20 = c.u32((self + 0xBCu));
                c.put32((t20 + 0x2Cu), c.s32((t20 + 0x2Cu)) & (-134217729));
                break;
                case 7u:;
                t21 = c.u32((self + 0xC0u));
                c.put32((t21 + 0x2Cu), c.s32((t21 + 0x2Cu)) & (-134217729));
                break;
            }
        }
        cont3:;
        i = i + 1u;
    }
    c.call(0x1646B0u, 0x162F24u, {I(0x567D70u), I(0x567D80u), I(0x567E80u), I(16)}); // Set_Field_0_4_8_1646B0
    switch (static_cast<int32_t>(c.s8((self + 0xF0u))))
    {
        case 0:;
        c.call(0x1646B0u, 0x162F60u, {I(0x567D70u), I(0x567D80u), I(0x567E80u), I(16)}); // Set_Field_0_4_8_1646B0
        c.putF((self + 0x120u), c.f32(0x3BD9ACu));
        c.putF((self + 0x124u), c.f32(0x3BD9ACu));
        break;
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        c.call(0x1646B0u, 0x162F8Cu, {I(0x567D70u), I(0x567D80u), I(0x567E80u), I(16)}); // Set_Field_0_4_8_1646B0
        c.putF((self + 0x120u), c.f32((0x3BD9A8u + static_cast<uint32_t>(c.s8((self + 0xF0u))) * 4u)));
        c.putF((self + 0x124u), c.f32((0x3BD9A8u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s8((self + 0xF0u))), 1))) * 4u)));
        break;
        case 5:;
        c.call(0x1646B0u, 0x162FBCu, {I(0x567D70u), I(0x567D80u), I(0x567E80u), I(16)}); // Set_Field_0_4_8_1646B0
        c.putF((self + 0x120u), c.f32((0x3BD9A8u + static_cast<uint32_t>(c.s8((self + 0xF0u))) * 4u)));
        c.putF((self + 0x124u), c.f32((0x3BD9A8u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s8((self + 0xF0u))), 2))) * 4u)));
        break;
        case 6:;
        case 7:;
        c.call(0x1646B0u, 0x163004u, {I(0x567D70u), I(0x567D80u), I(0x567E80u), I(16)}); // Set_Field_0_4_8_1646B0
        c.putF((self + 0x120u), c.f32((0x3BD9A8u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s8((self + 0xF0u))), 1))) * 4u)));
        c.putF((self + 0x124u), c.f32((0x3BD9A8u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s8((self + 0xF0u))), 2))) * 4u)));
        break;
        case 8:;
        c.call(0x1646B0u, 0x163044u, {I(0x567D70u), I(0x567D80u), I(0x567E80u), I(16)}); // Set_Field_0_4_8_1646B0
        c.putF((self + 0x120u), c.f32((0x3BD9A8u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s8((self + 0xF0u))), 1))) * 4u)));
        c.putF((self + 0x124u), c.f32((0x3BD9A8u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s8((self + 0xF0u))), 1))) * 4u)));
        break;
    }
    c.putQuad(sp, vf0);
    c.call(0x1646C0u, 0x163080u, {I((sp + 0x10u)), I(0x567D70u)}, {c.f32((self + 0x120u))}); // func_001646C0
    if ((1 != 0))
    {
        c.putF(sp, c.f32((sp + 0x10u)));
        c.putF((sp + 0x4u), c.f32((sp + 0x14u)));
        c.putF((sp + 0x8u), c.f32((sp + 0x18u)));
    }
    c.putF((c.u32((self + 0x80u)) + 0x38u), c.f32(sp));
    c.putF((c.u32((self + 0x80u)) + 0x3Cu), (fsub(c.f32((sp + 0x4u)), 16.0f)));
done:
    return c.leave();
}

// ---- src/cod/001630e8.c

// func_001630E8
template <class Env>
bool f1630E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t v{};
    uint32_t hi{};
    uint32_t t{};
    uint32_t u{};
    int32_t ofs{};
    uint32_t p_2{};
    float a{};
    float b{};
    uint32_t r1_{};
    uint32_t r2_{};
    uint32_t p_3{};
    float a_2{};
    float b_2{};
    uint32_t r1__2{};
    uint32_t r2__2{};
    uint32_t p_4{};
    float a_3{};
    float b_3{};
    uint32_t r1__3{};
    uint32_t r2__3{};
    uint32_t p_5{};
    float a_4{};
    float b_4{};
    uint32_t r1__4{};
    uint32_t r2__4{};
    uint32_t p_6{};
    float a_5{};
    float b_5{};
    uint32_t r1__5{};
    uint32_t r2__5{};
    uint32_t p_7{};
    float a_6{};
    float b_6{};
    uint32_t r1__6{};
    uint32_t r2__6{};
    uint32_t p_8{};
    float a_7{};
    float b_7{};
    uint32_t r1__7{};
    uint32_t r2__7{};
    uint32_t p_9{};
    float a_8{};
    float b_8{};
    uint32_t r1__8{};
    uint32_t r2__8{};
    uint32_t p_10{};
    float a_9{};
    float b_9{};
    uint32_t r1__9{};
    uint32_t r2__9{};
    p = static_cast<uint32_t>(c.arg(0));
    ofs = 28;
    q_ = (0x583EC0u + static_cast<uint32_t>(ofs));
    if (q_ == 0x0u)
    {
        goto done;
    }
    if ((c.s32(c.u32(0x586B28u)) & 1) != 0)
    {
        v = static_cast<uint32_t>(c.u16((c.u32(0x586B28u) + 0x8u)));
        hi = (v >> 8);
        if (hi != 0u)
        {
            u = ((hi << 4) + 0x2013u);
            t = (u + (v & 0xFFu));
        }
        else
        {
            t = 0x20A3u;
        }
    }
    else
    {
        v = static_cast<uint32_t>(c.u16((q_ + 0x10u)));
        hi = (v >> 8);
        if (hi != 0u)
        {
            u = ((hi << 4) + 0x2013u);
            t = (u + (v & 0xFFu));
        }
        else
        {
            t = 0x20A3u;
        }
    }
    switch (hi)
    {
        case 0u:;
        p_2 = p;
        a = 254.0f;
        b = 289.0f;
        {
            r1_ = c.u32((p_2 + 0x80u));
            c.putF((r1_ + 0x38u), a);
            r2_ = c.u32((p_2 + 0x80u));
            c.putF((r2_ + 0x3Cu), b);
        }
        break;
        case 1u:;
        p_3 = p;
        a_2 = 102.0f;
        b_2 = 266.0f;
        {
            r1__2 = c.u32((p_3 + 0x80u));
            c.putF((r1__2 + 0x38u), a_2);
            r2__2 = c.u32((p_3 + 0x80u));
            c.putF((r2__2 + 0x3Cu), b_2);
        }
        break;
        case 2u:;
        p_4 = p;
        a_3 = 167.0f;
        b_3 = 195.0f;
        {
            r1__3 = c.u32((p_4 + 0x80u));
            c.putF((r1__3 + 0x38u), a_3);
            r2__3 = c.u32((p_4 + 0x80u));
            c.putF((r2__3 + 0x3Cu), b_3);
        }
        break;
        case 3u:;
        p_5 = p;
        a_4 = 134.0f;
        b_4 = 92.0f;
        {
            r1__4 = c.u32((p_5 + 0x80u));
            c.putF((r1__4 + 0x38u), a_4);
            r2__4 = c.u32((p_5 + 0x80u));
            c.putF((r2__4 + 0x3Cu), b_4);
        }
        break;
        case 4u:;
        p_6 = p;
        a_5 = 235.0f;
        b_5 = 126.0f;
        {
            r1__5 = c.u32((p_6 + 0x80u));
            c.putF((r1__5 + 0x38u), a_5);
            r2__5 = c.u32((p_6 + 0x80u));
            c.putF((r2__5 + 0x3Cu), b_5);
        }
        break;
        case 5u:;
        p_7 = p;
        a_6 = 3.2e+02f;
        b_6 = 1.9e+02f;
        {
            r1__6 = c.u32((p_7 + 0x80u));
            c.putF((r1__6 + 0x38u), a_6);
            r2__6 = c.u32((p_7 + 0x80u));
            c.putF((r2__6 + 0x3Cu), b_6);
        }
        break;
        case 6u:;
        p_8 = p;
        a_7 = 3.2e+02f;
        b_7 = 88.0f;
        {
            r1__7 = c.u32((p_8 + 0x80u));
            c.putF((r1__7 + 0x38u), a_7);
            r2__7 = c.u32((p_8 + 0x80u));
            c.putF((r2__7 + 0x3Cu), b_7);
        }
        break;
        case 7u:;
        p_9 = p;
        a_8 = 408.0f;
        b_8 = 88.0f;
        {
            r1__8 = c.u32((p_9 + 0x80u));
            c.putF((r1__8 + 0x38u), a_8);
            r2__8 = c.u32((p_9 + 0x80u));
            c.putF((r2__8 + 0x3Cu), b_8);
        }
        break;
        case 8u:;
        p_10 = p;
        a_9 = 455.0f;
        b_9 = 47.0f;
        {
            r1__9 = c.u32((p_10 + 0x80u));
            c.putF((r1__9 + 0x38u), a_9);
            r2__9 = c.u32((p_10 + 0x80u));
            c.putF((r2__9 + 0x3Cu), b_9);
        }
        break;
    }
    r = c.u32((p + 0x80u));
    if (t >= 0x20A4u)
    {
        t = 0x20A3u;
    }
    c.putF((p + 0x128u), c.f32((r + 0x38u)));
    c.putF((p + 0x12Cu), c.f32((r + 0x3Cu)));
    c.put16((c.u32(0x3C23A4u) + 0xBEEu), static_cast<uint16_t>(t));
    c.put16((c.u32((p + 0xE4u)) + 0x90u), 0x2022u);
    c.put16((c.u32((p + 0xE8u)) + 0x90u), 0x2022u);
done:
    return c.leave();
}

// ---- src/cod/00147bb0.c

// ResetObjFields9820_1632A0
template <class Env>
bool f1632A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t mgr{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1615F0u, 0x1632B4u, {I(a0)}); // Obj0000_Set_D_007474A0_Fields_5D8_5E0
    c.call(0x2AA078u, 0x1632BCu, {I(a0)}); // cIDBase_release
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0x24u), 0x0u);
    c.put32((mgr + 0x20u), 0x0u);
    c.call(0x161590u, 0x1632D8u, {I(a0)}); // func_00161590
done:
    return c.leave();
}

// ---- src/cod/001632e8.c

// GoldPanel_update
template <class Env>
bool f1632E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA710u, 0x163304u, {I(0x569B70u)}); // cCoreSave_getGold
    t1 = static_cast<int32_t>(c.v0());
    c.put32((c.u32((self + 0xE0u)) + 0x84u), t1);
    t2 = c.u32((self + 0xE4u));
    c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) & (-134217729));
    switch (static_cast<int32_t>(c.u8((self + 0x64u))))
    {
        case 0:;
        c.call(0x1633A0u, 0x163364u, {I(self)}); // func_001633A0
        break;
        case 1:;
        c.call(0x1634E0u, 0x163374u, {I(self)}); // func_001634E0
        break;
        case 2:;
        case 3:;
        c.call(0x163F00u, 0x163384u, {I(self)}); // func_00163F00
        break;
    }
    c.call(0x2AAA40u, 0x16338Cu, {I(self)}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/001633a0.c

// func_001633A0
template <class Env>
bool f1633A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t sel{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8(static_cast<uint32_t>((add(c.s32(0x3C2F84u), 20))))) != 0)
    {
        sel = c.u8(0x747A57u);
    }
    else
    {
        sel = c.u8(0x747A51u);
    }
    switch (static_cast<int32_t>(sel))
    {
        case 0:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 254.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 289.0f);
        break;
        case 1:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 102.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 266.0f);
        break;
        case 2:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 167.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 195.0f);
        break;
        case 3:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 134.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 92.0f);
        break;
        case 4:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 235.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 126.0f);
        break;
        case 5:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 3.2e+02f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 1.9e+02f);
        break;
        case 6:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 3.2e+02f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 88.0f);
        break;
        case 7:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 408.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 88.0f);
        break;
        case 8:;
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 56))), 455.0f);
        c.putF(static_cast<uint32_t>((add(c.s32((a0 + 0x80u)), 60))), 47.0f);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001634e0.c

// func_001634E0
template <class Env>
bool f1634E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint32_t t1{};
    s = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((s + 0x5Bu))))
    {
        case 0:;
        t1 = c.u32((s + 0xE0u));
        c.put32((t1 + 0x2Cu), c.s32((t1 + 0x2Cu)) | 0x8000000);
        c.put8((s + 0x5Cu), 0);
        c.put8((s + 0x5Bu), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s + 0x5Bu))), 1)));
        break;
        case 1:;
        if (static_cast<int32_t>(static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s + 0xF0u))), 1)))) < 2)
        {
            c.put8((s + 0x5Bu), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s + 0x5Bu))), 1)));
        }
        else
        {
            c.call(0x163598u, 0x163550u, {I(s)}); // func_00163598
        }
        break;
        case 2:;
        c.call(0x163840u, 0x163560u, {I(s)}); // func_00163840
        break;
        case 3:;
        c.put8((s + 0x5Bu), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s + 0x5Bu))), 1)));
        break;
        case 4:;
        c.put8((s + 0x5Bu), 0);
        c.put8((s + 0x5Au), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s + 0x5Au))), 1)));
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0012e990.c

// func_00163C58
template <class Env>
bool f163C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tex{};
    uint32_t r{};
    uint32_t tbl{};
    uint32_t z{};
    int32_t i{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t e{};
    int32_t k{};
    float x{};
    float y{};
    float s{};
    uint32_t d{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t d_2{};
    float x_3{};
    float y_3{};
    float z_3{};
    uint32_t d_3{};
    float x_4{};
    float y_4{};
    float z_4{};
    uint32_t d_4{};
    float x_5{};
    float y_5{};
    float z_5{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t e_2{};
    int32_t k_2{};
    float x_6{};
    float y_6{};
    float s_2{};
    uint32_t d_5{};
    float x_7{};
    float y_7{};
    float z_6{};
    uint32_t d_6{};
    float x_8{};
    float y_8{};
    float z_7{};
    uint32_t d_7{};
    float x_9{};
    float y_9{};
    float z_8{};
    uint32_t d_8{};
    float x_10{};
    float y_10{};
    float z_9{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((sp + 0x10u), 1);
    c.putF((sp + 0x14u), (fsub(1.0f, c.f32((self + 0x108u)))));
    c.putF((sp + 0x18u), 0.0f);
    c.putF((sp + 0x1Cu), 1.0f);
    c.putF((sp + 0x20u), c.f32((self + 0x108u)));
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
    tbl = (self + 0x80u);
    c.call(0x2ACDC8u, 0x163CFCu, {I(c.u32(0x3C2388u)), I(7), I(4u)}); // cIDManager_getTexAddr
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    k = (add(static_cast<int32_t>(c.s8((self + 0xF0u))), 8));
    k = (mul(k, 4));
    e = c.u32((tbl + static_cast<uint32_t>(k)));
    s = c.f32((self + 0x108u));
    x = c.f32((self + 0x100u));
    y = c.f32((self + 0x104u));
    d = (sp + 0x60u);
    x_2 = (fsub(x, (fmul(c.f32((e + 0x68u)), s))));
    y_2 = y;
    z_2 = 0.0f;
    {
        c.putF(d, x_2);
        c.putF((d + 0x4u), y_2);
        c.putF((d + 0x8u), z_2);
        c.putF((d + 0xCu), 1.0f);
    }
    d_2 = (sp + 0x70u);
    x_3 = x;
    y_3 = y;
    z_3 = 0.0f;
    {
        c.putF(d_2, x_3);
        c.putF((d_2 + 0x4u), y_3);
        c.putF((d_2 + 0x8u), z_3);
        c.putF((d_2 + 0xCu), 1.0f);
    }
    d_3 = (sp + 0x80u);
    x_4 = (fsub(x, (fmul(c.f32((e + 0x68u)), s))));
    y_4 = (fadd(y, (fmul(c.f32((e + 0x6Cu)), s))));
    z_4 = 0.0f;
    {
        c.putF(d_3, x_4);
        c.putF((d_3 + 0x4u), y_4);
        c.putF((d_3 + 0x8u), z_4);
        c.putF((d_3 + 0xCu), 1.0f);
    }
    d_4 = (sp + 0x90u);
    x_5 = x;
    y_5 = (fadd(y, (fmul(c.f32((e + 0x6Cu)), s))));
    z_5 = 0.0f;
    {
        c.putF(d_4, x_5);
        c.putF((d_4 + 0x4u), y_5);
        c.putF((d_4 + 0x8u), z_5);
        c.putF((d_4 + 0xCu), 1.0f);
    }
    c.put32(sp, 5);
    c.call(0x15BCF0u, 0x163DC4u, {I((sp + 0x60u)), I(0x80808080u), I(1), I(tex), I(0x3800u), I(0x1CF0), I((sp + 0x10u)), I(6)}, {}, 1); // Gp_draw_polyFT4
    t3 = static_cast<uint32_t>(c.v0());
    r = t3;
    if (r != 0x0u)
    {
        c.put64((r + 0x1A0u), UINT64_C(0x3001D));
    }
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((sp + 0x1Cu), c.f32((self + 0x118u)));
    c.putF((sp + 0x20u), c.f32((self + 0x118u)));
    c.call(0x2ACDC8u, 0x163E00u, {I(c.u32(0x3C2388u)), I(7), I(5u)}); // cIDManager_getTexAddr
    t4 = static_cast<uint32_t>(c.v0());
    tex = t4;
    k_2 = (add(static_cast<int32_t>(c.s8((self + 0xF0u))), 8));
    k_2 = (mul(k_2, 4));
    e_2 = c.u32((tbl + static_cast<uint32_t>(k_2)));
    x_6 = c.f32((self + 0x110u));
    y_6 = c.f32((self + 0x114u));
    s_2 = c.f32((self + 0x118u));
    d_5 = (sp + 0x60u);
    x_7 = x_6;
    y_7 = y_6;
    z_6 = 0.0f;
    {
        c.putF(d_5, x_7);
        c.putF((d_5 + 0x4u), y_7);
        c.putF((d_5 + 0x8u), z_6);
        c.putF((d_5 + 0xCu), 1.0f);
    }
    d_6 = (sp + 0x70u);
    x_8 = (fadd(x_6, (fmul(c.f32((e_2 + 0x68u)), s_2))));
    y_8 = y_6;
    z_7 = 0.0f;
    {
        c.putF(d_6, x_8);
        c.putF((d_6 + 0x4u), y_8);
        c.putF((d_6 + 0x8u), z_7);
        c.putF((d_6 + 0xCu), 1.0f);
    }
    d_7 = (sp + 0x80u);
    x_9 = x_6;
    y_9 = (fadd(y_6, (fmul(c.f32((e_2 + 0x6Cu)), s_2))));
    z_8 = 0.0f;
    {
        c.putF(d_7, x_9);
        c.putF((d_7 + 0x4u), y_9);
        c.putF((d_7 + 0x8u), z_8);
        c.putF((d_7 + 0xCu), 1.0f);
    }
    d_8 = (sp + 0x90u);
    x_10 = (fadd(x_6, (fmul(c.f32((e_2 + 0x68u)), s_2))));
    y_10 = (fadd(y_6, (fmul(c.f32((e_2 + 0x6Cu)), s_2))));
    z_9 = 0.0f;
    {
        c.putF(d_8, x_10);
        c.putF((d_8 + 0x4u), y_10);
        c.putF((d_8 + 0x8u), z_9);
        c.putF((d_8 + 0xCu), 1.0f);
    }
    c.put32(sp, 5);
    c.call(0x15BCF0u, 0x163EBCu, {I((sp + 0x60u)), I(0x80808080u), I(1), I(tex), I(0x3800u), I(0x1CF0), I((sp + 0x10u)), I(6)}, {}, 1); // Gp_draw_polyFT4
    t5 = static_cast<uint32_t>(c.v0());
    r = t5;
    if (r != 0x0u)
    {
        c.put64((r + 0x1A0u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// ---- src/cod/00163f00.c

// func_00163F00
template <class Env>
bool f163F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint64_t t{};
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
    s = static_cast<uint32_t>(c.arg(0));
    t1 = static_cast<uint32_t>((add(c.s32((s + 0xC4u)), 44)));
    c.put32(t1, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t1)) & 0xF7FFFFFFu));
    t2 = static_cast<uint32_t>((add(c.s32((s + 0xCCu)), 44)));
    c.put32(t2, c.s32(t2) | 0x8000000);
    t3 = static_cast<uint32_t>((add(c.s32((s + 0xD8u)), 44)));
    c.put32(t3, c.s32(t3) | 0x8000000);
    t4 = static_cast<uint32_t>((add(c.s32((s + 0xD4u)), 44)));
    c.put32(t4, c.s32(t4) | 0x8000000);
    t5 = static_cast<uint32_t>((add(c.s32((s + 0xD0u)), 44)));
    c.put32(t5, c.s32(t5) | 0x8000000);
    switch (static_cast<int32_t>(c.s16((s + 0x130u))))
    {
        case 0:;
        c.putF(static_cast<uint32_t>((add(c.s32((s + 0xC8u)), 60))), c.f32((0x41F630u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 16u)));
        t6 = static_cast<uint32_t>((add(c.s32((s + 0xCCu)), 44)));
        c.put32(t6, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t6)) & 0xF7FFFFFFu));
        c.put8((s + 0x132u), 0);
        break;
        case 1:;
        c.putF(static_cast<uint32_t>((add(c.s32((s + 0xC8u)), 60))), c.f32(((0x41F630u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 16u) + 0x4u)));
        t7 = static_cast<uint32_t>((add(c.s32((s + 0xD0u)), 44)));
        c.put32(t7, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t7)) & 0xF7FFFFFFu));
        c.put8((s + 0x132u), 0);
        break;
        case 2:;
        c.putF(static_cast<uint32_t>((add(c.s32((s + 0xC8u)), 60))), c.f32(((0x41F630u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 16u) + 0x8u)));
        t8 = static_cast<uint32_t>((add(c.s32((s + 0xD4u)), 44)));
        c.put32(t8, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t8)) & 0xF7FFFFFFu));
        c.put8((s + 0x132u), 1);
        break;
        case 3:;
        c.putF(static_cast<uint32_t>((add(c.s32((s + 0xC8u)), 60))), c.f32(((0x41F630u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 16u) + 0xCu)));
        t9 = static_cast<uint32_t>((add(c.s32((s + 0xD8u)), 44)));
        c.put32(t9, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t9)) & 0xF7FFFFFFu));
        c.put8((s + 0x132u), 1);
        break;
    }
    if (static_cast<int32_t>(c.u8((s + 0x132u))) == 0)
    {
        c.putF(static_cast<uint32_t>((add(c.s32((s + 0x80u)), 56))), c.f32((s + 0x128u)));
        c.putF(static_cast<uint32_t>((add(c.s32((s + 0x80u)), 60))), c.f32((s + 0x12Cu)));
    }
    else
    {
        if (static_cast<int32_t>(c.u8((s + 0x132u))) == 1)
        {
            c.putF(static_cast<uint32_t>((add(c.s32((s + 0x80u)), 56))), 255.0f);
            c.putF(static_cast<uint32_t>((add(c.s32((s + 0x80u)), 60))), 283.0f);
        }
    }
    t = static_cast<uint64_t>(c.s32(0x747A24u));
    if (((t >> 6) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        t10 = static_cast<uint32_t>((add(c.s32((s + 0xECu)), 44)));
        c.put32(t10, c.s32(t10) | 0x8000000);
    }
done:
    return c.leave();
}

// ---- src/cod/00138358.c

// cIDPanel_trans
template <class Env>
bool f1640E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.u8((self + 0x64u))) == 1) && (static_cast<int32_t>(c.s8((self + 0x5Bu))) == 1)))
    {
        c.call(0x163C58u, 0x16411Cu, {I(self)}); // func_00163C58
    }
    c.call(0x164978u, 0x164128u, {I(0x567D70u)}); // NoOp_164978
    c.call(0x2AAC28u, 0x164130u, {I(self)}); // cIDBase_trans
done:
    return c.leave();
}

// ---- edits/1641B8.c

// ModeObj_pollInputBits
template <class Env>
bool f1641B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t in{};
    self = static_cast<uint32_t>(c.arg(0));
    in = 0x7474A0u;
    if ((c.s64((in + 0x1A0u)) & INT64_C(536870912)) != 0)
    {
        km_call(c, 0x2CB8A0u, 0x5FEE00u, 0, 353, (-1), (-1), 0, 0);
        c.put32((self + 0x60u), 10);
    }
    if ((c.s64((in + 0x1A0u)) & INT64_C(2097152)) != 0)
    {
        c.call(0x2CB8A0u, 0x16421Cu, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put32((self + 0x60u), (-1));
    }
done:
    return c.leave();
}

// ---- src/cod/00164238.c

// func_00164238
template <class Env>
bool f164238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.s8((self + 0x5Bu))) != 2) || (static_cast<int32_t>(c.s8((self + 0x5Cu))) != 2)))
    {
        goto done;
    }
    if ((c.s64(0x747650u) & INT64_C(281474993487872)) != 0)
    {
        c.call(0x2CB8A0u, 0x1642B8u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put16((self + 0x130u), static_cast<int16_t>((sub(static_cast<int32_t>(c.u16((self + 0x130u))), 1))));
    }
    if ((c.s64(0x747650u) & INT64_C(562949986975744)) != 0)
    {
        c.call(0x2CB8A0u, 0x164304u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put16((self + 0x130u), static_cast<int16_t>((add(static_cast<int32_t>(c.u16((self + 0x130u))), 1))));
    }
    c.put16((self + 0x130u), static_cast<int16_t>((static_cast<int32_t>(c.s16((self + 0x130u))) < 0 ? 3 : (static_cast<int32_t>(c.s16((self + 0x130u))) < 4 ? static_cast<int32_t>(c.u16((self + 0x130u))) : 0))));
    if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
    {
        c.call(0x2CB8A0u, 0x164370u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put32((self + 0x60u), (-1));
        switch (static_cast<int32_t>(c.s16((self + 0x130u))))
        {
            case 0:;
            c.put16((self + 0x134u), 0xFFFFu);
            c.put32((self + 0x60u), 12);
            break;
            case 1:;
            c.call(0x1645E0u, 0x1643D0u, {I(self)}); // func_001645E0
            goto done;
            case 2:;
            c.put16((self + 0x136u), 1);
            L1_clear:;
            c.put16((self + 0x134u), 0);
            break;
            case 3:;
            c.put16((self + 0x136u), 0);
            goto L1_clear;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001643f8.c

// func_001643F8
template <class Env>
bool f1643F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t f{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s64(0x747650u) & INT64_C(281474993487872)) != 0)
    {
        c.call(0x2CB8A0u, 0x16445Cu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put16((self + 0x130u), static_cast<int16_t>(c.s16((self + 0x130u)) - 1));
    }
    if ((c.s64(0x747650u) & INT64_C(562949986975744)) != 0)
    {
        c.call(0x2CB8A0u, 0x1644A8u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put16((self + 0x130u), static_cast<int16_t>(c.s16((self + 0x130u)) + 1));
    }
    f = static_cast<uint64_t>(c.s32(0x747A24u));
    if (((f >> 6) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        c.put16((self + 0x130u), static_cast<int16_t>((static_cast<int32_t>(c.s16((self + 0x130u))) < 1 ? 3 : (static_cast<int32_t>(c.s16((self + 0x130u))) < 4 ? static_cast<int32_t>(c.s16((self + 0x130u))) : 1))));
    }
    else
    {
        c.put16((self + 0x130u), static_cast<int16_t>((static_cast<int32_t>(c.s16((self + 0x130u))) < 0 ? 3 : (static_cast<int32_t>(c.s16((self + 0x130u))) < 4 ? static_cast<int32_t>(c.s16((self + 0x130u))) : 0))));
    }
    if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
    {
        c.call(0x2CB8A0u, 0x16453Cu, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put32((self + 0x60u), (-1));
        switch (static_cast<int32_t>(c.s16((self + 0x130u))))
        {
            case 0:;
            c.put16((self + 0x134u), 0xFFFFu);
            c.put32((self + 0x60u), 12);
            break;
            case 1:;
            if (static_cast<int32_t>(c.u16(0x747A50u)) == 33)
            {
                c.call(0x1645E0u, 0x1645ACu, {I(self)}); // func_001645E0
                goto done;
            }
            c.put16((self + 0x134u), c.u16(0x583ED4u));
            break;
            case 3:;
            c.put16((self + 0x136u), 0);
            goto L1_clear;
            case 2:;
            c.put16((self + 0x136u), 1);
            L1_clear:;
            c.put16((self + 0x134u), 0u);
            break;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001645e0.c

// func_001645E0
template <class Env>
bool f1645E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint16_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 9)) break;
        {
            c.call(0x1FBFD0u, 0x164620u, {I(0x569B70u), I(static_cast<uint32_t>(i))}); // cCoreSave_ckClearStage
            t1 = static_cast<int32_t>(c.v0());
            if (!(t1 != 0))
            {
                break;
            }
        }
        i = static_cast<uint16_t>(i + 1);
        c.loop();
    }
    i = static_cast<uint16_t>(i - 1);
    switch ((sub(static_cast<int32_t>(i), 1)))
    {
        case 0:;
        c.put16((a0 + 0x134u), 0x200u);
        break;
        case 1:;
        c.put16((a0 + 0x134u), 0x300u);
        break;
        case 2:;
        c.put16((a0 + 0x134u), 0x400u);
        break;
        case 3:;
        c.put16((a0 + 0x134u), 0x500u);
        break;
        case 4:;
        c.put16((a0 + 0x134u), 0x600u);
        break;
        case 5:;
        c.put16((a0 + 0x134u), 0x700u);
        break;
        case 6:;
        c.put16((a0 + 0x134u), 0x802u);
        break;
        case 7:;
        c.put16((a0 + 0x134u), 0x806u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Set_Field_0_4_8_1646B0
template <class Env>
bool f1646B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.put32(static_cast<uint32_t>(a0), a1);
    c.put32((static_cast<uint32_t>(a0) + 0x4u), a2);
    c.put32((static_cast<uint32_t>(a0) + 0x8u), a3);
done:
    return c.leave();
}

// ---- ntb/src/cSubScrMap.cpp

// func_001646C0
template <class Env>
bool f1646C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // p
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // a temporary
    uint32_t value{};
    uint32_t self{};
    float rate{};
    uint32_t self_2{};
    uint8_t no{};
    uint32_t num{};
    float t1{};
    float t2{};
    uint32_t self_3{};
    float s{};
    float s_2{};
    uint32_t t3{};
    float s_3{};
    __m128i g4{};
    float t5{};
    float t6{};
    uint32_t self_4{};
    float s_4{};
    float s_5{};
    uint32_t t7{};
    float s_6{};
    __m128i g8{};
    uint32_t t9{};
    float t10{};
    float t11{};
    uint32_t self_5{};
    float s_7{};
    float s_8{};
    uint32_t t12{};
    float s_9{};
    __m128i g13{};
    uint32_t t14{};
    float t15{};
    float t16{};
    uint32_t self_6{};
    float s_10{};
    float s_11{};
    uint32_t t17{};
    float s_12{};
    __m128i g18{};
    uint32_t t19{};
    uint32_t self_7{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    rate = c.argF(0);
    if (flt(unsignedToFloat((c.u32((self + 0x8u)) - 1u)), rate))
    {
        self_2 = value;
        {
            vf4 = c.quad(0x3BD880u);
            c.putQuad(self_2, vf4);
        }
        goto done;
    }
    no = static_cast<uint8_t>(toInt(rate));
    rate = fsub(rate, toFloat(static_cast<int32_t>(no)));
    num = c.u32((self + 0x8u));
    if (static_cast<uint32_t>(no) == (num - 1u))
    {
        no = static_cast<uint8_t>((num - 2u));
    }
    c.unset(o0, 0x10u);
    c.call(0x3A1F38u, 0x1647A8u, {}, {rate, 3.0f}); // powf
    t1 = c.f0();
    c.call(0x3A1F38u, 0x1647B8u, {}, {rate, 2.0f}); // powf
    t2 = c.f0();
    self_3 = (c.u32(self) + no * 16u);
    s = (fadd((fsub((fmul(2.0f, t1)), (fmul(3.0f, t2)))), 1.0f));
    {
        {
            vf4 = c.quad(self_3);
            c.putQuad(o1, vf4);
        }
        s_2 = s;
        {
            s_3 = s_2;
            {
                vf4 = c.quad(o1);
                g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                vf5 = hold(_mm_castsi128_ps(g4));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o1, vf4);
            }
            t3 = o1;
        }
        {
            vf4 = c.quad(t3);
            c.putQuad(o0, vf4);
        }
    }
    c.unset(o2, 0x10u);
    c.call(0x3A1F38u, 0x16480Cu, {}, {rate, 3.0f}); // powf
    t5 = c.f0();
    c.call(0x3A1F38u, 0x16481Cu, {}, {rate, 2.0f}); // powf
    t6 = c.f0();
    self_4 = (c.u32(self) + static_cast<uint32_t>((add(static_cast<int32_t>(no), 1))) * 16u);
    s_4 = (fadd((fmul((-2.0f), t5)), (fmul(3.0f, t6))));
    {
        {
            vf4 = c.quad(self_4);
            c.putQuad(o3, vf4);
        }
        s_5 = s_4;
        {
            s_6 = s_5;
            {
                vf4 = c.quad(o3);
                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                vf5 = hold(_mm_castsi128_ps(g8));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o3, vf4);
            }
            t7 = o3;
        }
        {
            vf4 = c.quad(t7);
            c.putQuad(o2, vf4);
        }
    }
    {
        vf4 = c.quad(o0);
        vf5 = c.quad(o2);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o0, vf4);
        t9 = o0;
    }
    c.unset(o4, 0x10u);
    c.call(0x3A1F38u, 0x164880u, {}, {rate, 3.0f}); // powf
    t10 = c.f0();
    c.call(0x3A1F38u, 0x164890u, {}, {rate, 2.0f}); // powf
    t11 = c.f0();
    self_5 = (c.u32((self + 0x4u)) + no * 16u);
    s_7 = (fadd((fsub(t10, (fmul(2.0f, t11)))), rate));
    {
        {
            vf4 = c.quad(self_5);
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
        vf4 = c.quad(o0);
        vf5 = c.quad(o4);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o0, vf4);
        t14 = o0;
    }
    c.unset(o6, 0x10u);
    c.call(0x3A1F38u, 0x1648E4u, {}, {rate, 3.0f}); // powf
    t15 = c.f0();
    c.call(0x3A1F38u, 0x1648F4u, {}, {rate, 2.0f}); // powf
    t16 = c.f0();
    self_6 = (c.u32((self + 0x4u)) + static_cast<uint32_t>((add(static_cast<int32_t>(no), 1))) * 16u);
    s_10 = (fsub(t15, t16));
    {
        {
            vf4 = c.quad(self_6);
            c.putQuad(o7, vf4);
        }
        s_11 = s_10;
        {
            s_12 = s_11;
            {
                vf4 = c.quad(o7);
                g18 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_12)));
                vf5 = hold(_mm_castsi128_ps(g18));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o7, vf4);
            }
            t17 = o7;
        }
        {
            vf4 = c.quad(t17);
            c.putQuad(o6, vf4);
        }
    }
    {
        vf4 = c.quad(o0);
        vf5 = c.quad(o6);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o0, vf4);
        t19 = o0;
    }
    self_7 = value;
    {
        vf4 = c.quad(o0);
        c.putQuad(self_7, vf4);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(value);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_164978
template <class Env>
bool f164978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00164980.c

// func_00164980
template <class Env>
bool f164980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t pa{};
    uint32_t q_{};
    uint32_t pb{};
    uint32_t pc{};
    uint32_t pd{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0xFFFF)
    {
        goto done;
    }
    if (a0 == 0x0u)
    {
        goto done;
    }
    pa = 0x567D80u;
    q_ = 0x567D70u;
    pb = 0x567E80u;
    pc = 0x567F80u;
    pd = 0x567FA0u;
    c.putF(q_, 0.0f);
    c.putF((q_ + 0x4u), 0.0f);
    c.putF((q_ + 0x8u), 0.0f);
    c.putF(pa, 102.0f);
    c.putF((pa + 0x4u), 276.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 165.0f);
    c.putF((pa + 0x4u), 2.1e+02f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 116.0f);
    c.putF((pa + 0x4u), 178.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 133.0f);
    c.putF((pa + 0x4u), 105.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 168.0f);
    c.putF((pa + 0x4u), 121.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 187.0f);
    c.putF((pa + 0x4u), 172.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 235.0f);
    c.putF((pa + 0x4u), 138.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 279.0f);
    c.putF((pa + 0x4u), 1.6e+02f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 3.1e+02f);
    c.putF((pa + 0x4u), 204.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 335.0f);
    c.putF((pa + 0x4u), 185.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 312.0f);
    c.putF((pa + 0x4u), 151.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 325.0f);
    c.putF((pa + 0x4u), 97.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 358.0f);
    c.putF((pa + 0x4u), 93.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 376.0f);
    c.putF((pa + 0x4u), 128.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 404.0f);
    c.putF((pa + 0x4u), 106.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, 454.0f);
    c.putF((pa + 0x4u), 57.0f);
    c.putF((pa + 0x8u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pb, 11.0f);
    c.putF((pb + 0x4u), (-35.0f));
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 3.0f);
    c.putF((pb + 0x4u), (-13.0f));
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, (-63.0f));
    c.putF((pb + 0x4u), (-43.0f));
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 63.0f);
    c.putF((pb + 0x4u), (-55.0f));
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, (-8.0f));
    c.putF((pb + 0x4u), 32.0f);
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 91.0f);
    c.putF((pb + 0x4u), 16.0f);
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 35.0f);
    c.putF((pb + 0x4u), (-71.0f));
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 0.0f);
    c.putF((pb + 0x4u), 44.0f);
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 55.0f);
    c.putF((pb + 0x4u), (-15.0f));
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 3.0f);
    c.putF((pb + 0x4u), (-21.0f));
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, (-64.0f));
    c.putF((pb + 0x4u), (-46.0f));
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 11.0f);
    c.putF((pb + 0x4u), (-8.0f));
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 1e+01f);
    c.putF((pb + 0x4u), 35.0f);
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 13.0f);
    c.putF((pb + 0x4u), 1.0f);
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 44.0f);
    c.putF((pb + 0x4u), (-97.0f));
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pb, 11.0f);
    c.putF((pb + 0x4u), (-26.0f));
    c.putF((pb + 0x8u), 0.0f);
    c.putF((pb + 0xCu), 1.0f);
    pb = pb + 16u;
    c.putF(pc, 102.0f);
    c.putF((pc + 0x4u), 276.0f);
    c.putF((pc + 0x8u), 0.0f);
    c.putF((pc + 0xCu), 1.0f);
    pc = pc + 16u;
    c.putF(pc, 171.0f);
    c.putF((pc + 0x4u), 213.0f);
    c.putF((pc + 0x8u), 0.0f);
    c.putF((pc + 0xCu), 1.0f);
    pc = pc + 16u;
    c.putF(pd, (-21.0f));
    c.putF((pd + 0x4u), (-16.0f));
    c.putF((pd + 0x8u), 0.0f);
    c.putF((pd + 0xCu), 1.0f);
    pd = pd + 16u;
    c.putF(pd, 7.0f);
    c.putF((pd + 0x4u), (-48.0f));
    c.putF((pd + 0x8u), 0.0f);
    c.putF((pd + 0xCu), 1.0f);
    pd = pd + 16u;
done:
    return c.leave();
}

// ---- src/cod/0014e8d8.c

// cSubScrMap__tf
template <class Env>
bool f164E88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785718u) == 0)
    {
        c.call(0x161628u, 0x164EACu, {}); // GetOrInit_00460D38_161628
        c.call(0x31EEA8u, 0x164EC4u, {I(0x785718u), I(0x41F620u), I(0x460D38u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785718u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00164ED8
template <class Env>
bool f164ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x164980u, 0x164EECu, {I(1), I(0xFFFF)}); // func_00164980
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00164ef8.c

// func_00164EF8
template <class Env>
bool f164EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1614D0u, 0x164F0Cu, {I(self)}); // ClearFields_1614D0
    c.put32((self + 0x298u), 0x0u);
    c.put8((self + 0x5Au), 0);
    c.put8((self + 0x5Bu), 0);
    c.put8((self + 0x5Cu), 0u);
    c.put8((self + 0x5Du), 0u);
done:
    return c.leave();
}

// ---- src/cod/001661a0.c

// func_001661A0
template <class Env>
bool f1661A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAA40u, 0x1661B8u, {I((self + 0x100u))}); // cIDBase_move
    c.call(0x2AAA40u, 0x1661C0u, {I((self + 0x180u))}); // cIDBase_move
    c.call(0x2AAA40u, 0x1661C8u, {I((self + 0x230u))}); // cIDBase_move
done:
    return c.leave();
}

// ---- ntb/src/cSubScrMenu.cpp

// func_001661D8
template <class Env>
bool f1661D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x500u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // info
    [[maybe_unused]] const uint32_t o1 = sp + 0x70u; // center
    [[maybe_unused]] const uint32_t o2 = sp + 0x80u; // arm
    [[maybe_unused]] const uint32_t o3 = sp + 0x90u; // mtx
    [[maybe_unused]] const uint32_t o4 = sp + 0xD0u; // pos
    [[maybe_unused]] const uint32_t o5 = sp + 0x2E0u; // s
    [[maybe_unused]] const uint32_t o6 = sp + 0x370u; // t
    [[maybe_unused]] const uint32_t o7 = sp + 0x400u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x400u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x400u; // rot
    uint32_t self{};
    float angle{};
    uint32_t pTex{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    float t7{};
    float vz{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t11{};
    uint32_t p{};
    uint32_t t12{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x166224u, {I((self + 0x230u))}); // trans__7cIDBase
    angle = 0.115f;
    c.unset(o0, 0x48u);
    {
        c.put32(o0, 0u);
    }
    c.putF((o0 + 0x4u), 0.87043f);
    c.putF((o0 + 0x8u), 0.0f);
    c.putF((o0 + 0xCu), 0.999999f);
    c.putF((o0 + 0x10u), 0.06145f);
    c.put32(o0, 1u);
    c.call(0x2ACE28u, 0x16627Cu, {I(c.u32(0x3C2388u)), I(0x21u)}); // getCommonTexAddr__10cIDManagerUi
    t1 = static_cast<uint32_t>(c.v0());
    pTex = t1;
    {
        c.putF(o1, 46.0f);
        c.putF((o1 + 0x4u), 334.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 4.5f);
        c.putF((o2 + 0x4u), 35.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.unset(o3, 0x40u);
    c.unset(o4, 0x210u);
    t2 = o4;
    t3 = 32;
    for (;;)
    {
        {
            c.putQuad(t2, vf0);
        }
        t2 += 16u;
        if (--t3 == -1) break;
        c.loop();
    }
    c.unset(o5, 0x84u);
    c.unset(o6, 0x84u);
    {
        if (o4 != o1)
        {
            c.putF(o4, c.f32(o1));
            c.putF((o4 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((o4 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t4 = o4;
    }
    c.putF(o5, 0.0f);
    c.putF(o6, 1.0f);
    {
        {
            vf4 = c.quad(o1);
            c.putQuad(o8, vf4);
        }
        {
            vf4 = c.quad(o8);
            vf5 = c.quad(o2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o8, vf4);
            t5 = o8;
        }
        {
            vf4 = c.quad(t5);
            c.putQuad(o7, vf4);
        }
    }
    self_2 = (o4 + 0x10u);
    {
        if (self_2 != o7)
        {
            c.putF(self_2, c.f32(o7));
            c.putF((self_2 + 0x4u), c.f32((o7 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o7 + 0x8u)));
        }
        t6 = self_2;
    }
    c.putF((o5 + 0x4u), 0.0f);
    c.putF((o6 + 0x4u), 0.0f);
    c.call(0x1FA080u, 0x1663B0u, {I(0x569B70u)}); // getGameLevelRate__9cCoreSave
    t7 = c.f0();
    c.putF((self + 0x220u), t7);
    angle = fmul(angle, c.f32((self + 0x220u)));
    c.call(0x3A52F0u, 0x1663D4u, {I(o3), I(0), I(0x40u)}); // memset
    c.putF(o3, 1.0f);
    c.putF((o3 + 0x14u), 1.0f);
    c.putF((o3 + 0x28u), 1.0f);
    c.putF((o3 + 0x3Cu), 1.0f);
    vz = angle;
    {
        c.putF(o9, 0.0f);
        c.putF((o9 + 0x4u), 0.0f);
        c.putF((o9 + 0x8u), vz);
        c.putF((o9 + 0xCu), 1.0f);
    }
    c.call(0x30A870u, 0x16640Cu, {I(o3), I(o3), I(o9)}); // sceVu0RotMatrix
    i = 2;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 33)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            {
                c.call(0x30A2B0u, 0x166420u, {I(o2), I(o3), I(o2)}); // sceVu0ApplyMatrix
                t11 = o2;
            }
            c.putF((o4 + static_cast<uint32_t>(i) * 16u), (fadd((fmul(c.f32(o2), 0.9f)), c.f32(o1))));
            c.putF(((o4 + static_cast<uint32_t>(i) * 16u) + 0x4u), (fadd(c.f32((o2 + 0x4u)), c.f32((o1 + 0x4u)))));
            c.putF((o5 + static_cast<uint32_t>(i) * 4u), (fmul(c.f32((self + 0x220u)), (fdiv((fsub(toFloat(i), 1.0f)), 31.0f)))));
            c.putF((o6 + static_cast<uint32_t>(i) * 4u), 0.0f);
        }
        i = add(i, 1);
    }
    c.put32(sp, 0x1CF0u);
    c.put32((sp + 0x8u), o0);
    c.put32((sp + 0x10u), 6u);
    c.put32((sp + 0x18u), 5u);
    c.call(0x15C410u, 0x1664D4u, {I(o4), I(o5), I(o6), I(0x21u), I(0x80808080u), I(1), I(pTex), I(c.u32(0x3C11B0u))}, {}, 4); // Gp_draw_fan__FPA3_CfPCfT1UiUiiPUiUiUiPC7GP_INFO7eOtTypeUi
    t12 = static_cast<uint32_t>(c.v0());
    p = t12;
    if (p != 0)
    {
        c.put64((p + 0x1A0u), UINT64_C(0x3001D));
    }
    c.call(0x2AAC28u, 0x1664F4u, {I((self + 0x100u))}); // trans__7cIDBase
    c.call(0x2AAC28u, 0x1664FCu, {I((self + 0x180u))}); // trans__7cIDBase
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00166540.c

// FileHolder_reload
template <class Env>
bool f166540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint32_t p{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    if (c.u32((self + 0x298u)) != 0x0u)
    {
        p = c.u32((self + 0x298u));
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x166570u, {I(t1), I(c.u32((self + 0x298u)))}); // cHeap_free
    }
    c.call(0x200CB0u, 0x1665A0u, {I(0x583F20u), I(name), I((self + 0x298u)), I(0x754230u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t2 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x29Cu), t2);
    c.call(0x201160u, 0x1665B0u, {I(0x583F20u), I(c.s32((self + 0x29Cu)))}); // cDvd_CheckWait
done:
    return c.leave();
}

// ---- src/cod/0014e8d8.c

// cSubScrMenu__tf
template <class Env>
bool f1665C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785728u) == 0)
    {
        c.call(0x161628u, 0x1665ECu, {}); // GetOrInit_00460D38_161628
        c.call(0x31EEA8u, 0x166604u, {I(0x785728u), I(0x41F708u), I(0x460D38u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785728u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001614D0_00166618_166618
template <class Env>
bool f166618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1614D0u, 0x166628u, {}); // ClearFields_1614D0
done:
    return c.leave();
}

// ---- src/cod/001672f0.c

// func_001672F0
template <class Env>
bool f1672F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1FC6C8u, 0x167304u, {I(0x569B70u)}); // cCoreSave_clearStateBit0
    c.call(0x375700u, 0x16730Cu, {I(1)}); // SdeSystemOutModeSet
    c.put8(0x5E85F8u, 1);
done:
    return c.leave();
}

// ---- src/cod/00161b30.c

// func_00167328
template <class Env>
bool f167328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t i{};
    uint32_t q_{};
    self = static_cast<uint32_t>(c.arg(0));
    p = (self + 0x80u);
    i = 0u;
    for (;;)
    {
        {
            q_ = c.u32(p);
            i = i + 1u;
            p = p + 4u;
            c.put32((q_ + 0x2Cu), c.s32((q_ + 0x2Cu)) | 0x8000000);
        }
        if (!(i < 0x18u)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/0014e8d8.c

// cSubScrOption__tf
template <class Env>
bool f167360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785738u) == 0)
    {
        c.call(0x161628u, 0x167384u, {}); // GetOrInit_00460D38_161628
        c.call(0x31EEA8u, 0x16739Cu, {I(0x785738u), I(0x41FB60u), I(0x460D38u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785738u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001614D0_001673B0_1673B0
template <class Env>
bool f1673B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1614D0u, 0x1673C0u, {}); // ClearFields_1614D0
done:
    return c.leave();
}

// ---- src/cod/00167eb0.c

// func_00167EB0
template <class Env>
bool f167EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1FC6C8u, 0x167EC4u, {I(0x569B70u)}); // cCoreSave_clearStateBit0
    c.call(0x375700u, 0x167ECCu, {I(1)}); // SdeSystemOutModeSet
    c.put8(0x5E85F8u, 1);
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// SetFlagOnChildren_167EE8
template <class Env>
bool f167EE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t i{};
    uint32_t q_{};
    self = static_cast<uint32_t>(c.arg(0));
    p = (self + 0x80u);
    i = 0u;
    for (;;)
    {
        {
            q_ = c.u32(p);
            i = i + 1u;
            p = p + 4u;
            c.put32((q_ + 0x2Cu), c.s32((q_ + 0x2Cu)) | 0x8000000);
        }
        if (!(i < 0x10u)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/0014e8d8.c

// cSubScrOptionT__tf
template <class Env>
bool f167F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785748u) == 0)
    {
        c.call(0x161628u, 0x167F44u, {}); // GetOrInit_00460D38_161628
        c.call(0x31EEA8u, 0x167F5Cu, {I(0x785748u), I(0x41FC28u), I(0x460D38u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785748u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00167f70.c

// func_00167F70
template <class Env>
bool f167F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1614D0u, 0x167F84u, {I(self)}); // ClearFields_1614D0
    c.put8((self + 0x5Au), 0);
    c.put8((self + 0x5Bu), 0);
    c.put8((self + 0x5Cu), 0);
    c.put8((self + 0x5Du), 0);
    c.put8((self + 0x90u), 0);
done:
    return c.leave();
}

// ---- src/cod/00167fa8.c

// IdDispObj16_construct
template <class Env>
bool f167FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t link{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1615D0u, 0x167FC4u, {I(self)}); // Obj0000_Set_Fields_68_6C_From_D_007474A0_1615D0
    c.call(0x161500u, 0x167FD4u, {I(self), I(0x41FC50u)}); // func_00161500
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        c.call(0x2ACCF8u, 0x167FF0u, {I(c.u32(c.u32(0x3C2384u))), I(22), I(c.u32((self + 0x50u)))}); // cIDManager_setIDData
        c.call(0x2A9EA0u, 0x168000u, {I(self), I(22), I(0)}); // cIDBase_initialize
        c.call(0x2ABBE8u, 0x168008u, {I(self)}); // cIDBase_restartAnim
        c.put32((self + 0x60u), 8);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x168024u, {I(self), I(i)}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x80u), t2);
        }
        i = add(i, 1);
    }
    if (static_cast<int32_t>(c.u8((self + 0x64u))) == 1)
    {
        c.put8((self + 0x5Au), static_cast<int8_t>(c.u8((self + 0x64u))));
        link = c.u32((self + 0x8Cu));
        c.put32((link + 0x2Cu), c.u32((link + 0x2Cu)) & 0xF7FFFFFFu);
    }
    c.put8((self + 0x91u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00168080.c

// ResetObjModeAndReleaseId
template <class Env>
bool f168080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t mgr{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1615F0u, 0x168094u, {I(a0)}); // Obj0000_Set_D_007474A0_Fields_5D8_5E0
    if (static_cast<int32_t>(c.u8(static_cast<uint32_t>((add(a0, 100))))) == 1)
    {
        c.put8(static_cast<uint32_t>((add(a0, 144))), 0);
    }
    c.call(0x2AA078u, 0x1680ACu, {I(a0)}); // cIDBase_release
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0xB4u), 0x0u);
    c.put32((mgr + 0xB0u), 0x0u);
    c.call(0x161590u, 0x1680C8u, {I(a0)}); // func_00161590
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_002AAC28_001682A8_1682A8
template <class Env>
bool f1682A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x1682B8u, {I(self)}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/001682c8.c

// func_001682C8
template <class Env>
bool f1682C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((self + 0x5Au))) != 1)
    {
        goto done;
    }
    if ((((c.s64(0x747640u) & INT64_C(2251799880794112)) != 0) && (static_cast<int32_t>(c.s8((self + 0x91u))) != (-1))))
    {
        c.call(0x2CB8A0u, 0x168344u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put8((self + 0x91u), 1);
    }
    else
    {
        if ((((c.s64(0x747640u) & INT64_C(1125900041060352)) != 0) && (static_cast<int32_t>(c.s8((self + 0x91u))) != (-1))))
        {
            c.call(0x2CB8A0u, 0x1683D0u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x91u), 0);
        }
        else
        {
            if ((((c.s64(0x747640u) & INT64_C(281474993487872)) != 0) && (static_cast<int32_t>(c.s8((self + 0x91u))) == (-1))))
            {
                c.call(0x2CB8A0u, 0x1683D0u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put8((self + 0x91u), 0);
            }
            else
            {
                if ((c.s64(0x747640u) & INT64_C(562949986975744)) != 0)
                {
                    c.call(0x2CB8A0u, 0x16841Cu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                    c.put8((self + 0x91u), (-1));
                }
                else
                {
                    if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
                    {
                        c.call(0x2CB8A0u, 0x168454u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                        switch (static_cast<int32_t>(c.s8((self + 0x91u))))
                        {
                            case (-1):;
                            c.put8((self + 0x5Au), 2);
                            break;
                            case 0:;
                            case 1:;
                            c.put32((self + 0x60u), 7);
                            break;
                        }
                    }
                    else
                    {
                        if ((c.s64(0x747640u) & INT64_C(538968064)) != 0)
                        {
                            c.call(0x2CB8A0u, 0x1684BCu, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                            c.put8((self + 0x5Au), 2);
                        }
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001684d8.c

// cSubScrShopEntrance__tf
template <class Env>
bool f1684D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785758u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x161628u, 0x1684FCu, {}); // GetOrInit_00460D38_161628
        c.call(0x31EEA8u, 0x168514u, {I(s0), I(0x41FCA0u), I(0x460D38u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_00168528
template <class Env>
bool f168528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1614D0u, 0x16853Cu, {I(self)}); // ClearFields_1614D0
    c.put8((self + 0x5Au), 0);
    c.put8((self + 0x5Bu), 0);
    c.put8((self + 0x5Cu), 0);
    c.put8((self + 0x5Du), 0);
done:
    return c.leave();
}

// ---- src/cod/00168560.c

// cSubScrShopMain_open
template <class Env>
bool f168560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t ent{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t d{};
    uint32_t s{};
    uint32_t v_{};
    uint32_t d_{};
    uint32_t s_{};
    uint32_t v__2{};
    uint32_t s__2{};
    uint32_t s__3{};
    uint32_t s__4{};
    uint32_t d__2{};
    uint32_t cam{};
    uint32_t v__3{};
    uint32_t s__5{};
    uint32_t s__6{};
    uint32_t s__7{};
    uint32_t d__3{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1615D0u, 0x168594u, {I(self)}); // Obj0000_Set_Fields_68_6C_From_D_007474A0_1615D0
    c.call(0x161500u, 0x1685A4u, {I(self), I(0x41FCD0u)}); // func_00161500
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        c.call(0x2ACCF8u, 0x1685C8u, {I(c.u32(c.u32(0x3C2384u))), I(10), I(c.u32((self + 0x50u)))}); // cIDManager_setIDData
        c.call(0x2A9EA0u, 0x1685D8u, {I(self), I(10), I(1)}); // cIDBase_initialize
        c.call(0x2A9F30u, 0x1685E8u, {I(self), I(10), I(3)}); // cIDBase_setPackedMessData
        c.call(0x2A9EA0u, 0x1685F8u, {I((self + 0xD0u)), I(10), I(2)}); // cIDBase_initialize
        c.call(0x2A9EA0u, 0x168608u, {I((self + 0x210u)), I(10), I(4)}); // cIDBase_initialize
        c.call(0x2ABA78u, 0x168610u, {I((self + 0x210u))}); // cIDBase_resetAnim
        c.call(0x2ABBE8u, 0x168618u, {I(self)}); // cIDBase_restartAnim
        c.call(0x2ABBE8u, 0x168620u, {I((self + 0xD0u))}); // cIDBase_restartAnim
        c.put32((self + 0x60u), 7);
    }
    c.put8((self + 0x46u), 0u);
    c.put8((self + 0x256u), 6u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 19)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x168674u, {I(self), I(i)}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x80u), t2);
        }
        i = add(i, 1);
    }
    ent = (self + 0x120u);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 37)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2AA410u, 0x16869Cu, {I((self + 0xD0u)), I(i)}); // cIDBase_getIDWork
            t3 = static_cast<uint32_t>(c.v0());
            t4 = ent;
            ent = t4 + 4u;
            c.put32(t4, t3);
        }
        i = add(i, 1);
    }
    switch (static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))))
    {
        case 0:;
        t5 = c.u32((self + 0x80u));
        c.put32((t5 + 0x2Cu), c.s32((t5 + 0x2Cu)) | 0x8000000);
        break;
        case 1:;
        t6 = c.u32((self + 0x84u));
        c.put32((t6 + 0x2Cu), c.s32((t6 + 0x2Cu)) | 0x8000000);
        break;
    }
    c.putF((c.u32((self + 0x120u)) + 0x38u), (fsub(c.f32((c.u32((c.u32((self + 0x120u)) + 0x1Cu)) + 0x8u)), 3.5e+02f)));
    c.put16((c.u32((self + 0x8Cu)) + 0x90u), 0x2000u);
    c.put16((c.u32((self + 0x90u)) + 0x90u), 0x2000u);
    c.put8((self + 0x1B4u), 0);
    c.put16((self + 0x1D2u), 0);
    c.put16((self + 0x1D0u), 0);
    c.put8((self + 0x5Au), 0);
    c.put8((self + 0x5Bu), 0);
    c.put8((self + 0x5Cu), 0u);
    c.put8((self + 0x5Du), 0u);
    c.put16((c.u32((self + 0x98u)) + 0x90u), 0x2003u);
    c.put16((c.u32((self + 0xA0u)) + 0x90u), 0x2004u);
    c.put16((c.u32((self + 0x9Cu)) + 0x90u), 0x2003u);
    c.put16((c.u32((self + 0xA4u)) + 0x90u), 0x2004u);
    c.put8((self + 0x1D4u), 0);
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put16(((self + static_cast<uint32_t>(i) * 2u) + 0x260u), 0);
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x26Cu), 0);
        }
        i = add(i, 1);
    }
    c.put16((self + 0x282u), 0);
    c.call(0x2DB6B0u, 0x168798u, {}); // Getplayer
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1D8u), t7);
    c.call(0x2DB6C0u, 0x1687A0u, {}); // GetJacket
    t8 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1DCu), t8);
    c.call(0x138EB8u, 0x1687B0u, {I(0x463050u), I8(0u)}); // cCamManager_setSubScrCamera
    c.put32((self + 0x1E0u), 0x463CE0u);
    d = (self + 0x1F0u);
    s = (c.u32((self + 0x1D8u)) + 0x100u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    v_ = sp;
    c.putF(v_, 0.0f);
    c.putF((v_ + 0x4u), 0.0f);
    c.putF((v_ + 0x8u), 0.0f);
    c.putF((v_ + 0xCu), 1.0f);
    d_ = (c.u32((self + 0x1D8u)) + 0x100u);
    if (d_ != sp)
    {
        c.putF(d_, c.f32(sp));
        c.putF((d_ + 0x4u), c.f32((sp + 0x4u)));
        c.putF((d_ + 0x8u), c.f32((sp + 0x8u)));
    }
    s_ = c.u32((c.u32((self + 0x1D8u)) + 0xF0u));
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x10u), vf4);
    v__2 = (sp + 0x30u);
    c.putF(v__2, (-1.42412f));
    c.putF((v__2 + 0x4u), 1.15232f);
    c.putF((v__2 + 0x8u), 1.27033f);
    c.putF((v__2 + 0xCu), 1.0f);
    s__2 = (sp + 0x10u);
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    vf5 = c.quad((sp + 0x30u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    s__3 = (sp + 0x40u);
    vf4 = c.quad(s__3);
    c.putQuad((sp + 0x20u), vf4);
    s__4 = (sp + 0x20u);
    d__2 = (c.u32((self + 0x1E0u)) + 0x200u);
    if (d__2 != s__4)
    {
        c.putF(d__2, c.f32((sp + 0x20u)));
        c.putF((d__2 + 0x4u), c.f32((sp + 0x24u)));
        c.putF((d__2 + 0x8u), c.f32((sp + 0x28u)));
    }
    v__3 = (sp + 0x60u);
    c.putF(v__3, 2.49258f);
    c.putF((v__3 + 0x4u), 0.35f);
    c.putF((v__3 + 0x8u), 6.215f);
    c.putF((v__3 + 0xCu), 1.0f);
    cam = c.u32((self + 0x1E0u));
    s__5 = (cam + 0x200u);
    vf4 = c.quad(s__5);
    c.putQuad((sp + 0x70u), vf4);
    vf4 = c.quad((sp + 0x70u));
    vf5 = c.quad((sp + 0x60u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x70u), vf4);
    s__6 = (sp + 0x70u);
    vf4 = c.quad(s__6);
    c.putQuad((sp + 0x50u), vf4);
    s__7 = (sp + 0x50u);
    d__3 = (cam + 0x210u);
    if (d__3 != s__7)
    {
        c.putF(d__3, c.f32((sp + 0x50u)));
        c.putF((d__3 + 0x4u), c.f32((sp + 0x54u)));
        c.putF((d__3 + 0x8u), c.f32((sp + 0x58u)));
    }
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x8000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x4000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x40000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x10000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x2000000u);
    c.put32(0x747A78u, c.s32(0x747A78u) & 0x7FFFFFFF);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x40000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x20000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x10000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x800000u);
    c.call(0x2D9778u, 0x1689A4u, {I(0x604700u)}); // func_002D9778
    c.put8((self + 0x286u), 0u);
    c.put8((self + 0x5Au), 0);
    c.put8((self + 0x5Bu), 0);
    c.put8((self + 0x5Cu), 0u);
    c.put8((self + 0x5Du), 0u);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001689e8.c

// Screen_closeCasino
template <class Env>
bool f1689E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mgr{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1615F0u, 0x168A00u, {I(self)}); // Obj0000_Set_D_007474A0_Fields_5D8_5E0
    c.call(0x143A90u, 0x168A10u, {I((c.u32(0x3BD6E8u) + 0x1AE0u))}); // func_00143A90
    c.call(0x1434A8u, 0x168A1Cu, {I((c.u32(0x3BD6E8u) + 0x460u))}); // cCockPlBar_initData
    c.call(0x138F40u, 0x168A2Cu, {I(0x463050u), I(0)}); // AddToActiveList_138F40
    d = (c.u32((self + 0x1D8u)) + 0x100u);
    s = (self + 0x1F0u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x10B888u, 0x168A64u, {I(c.u32((self + 0x1D8u))), I(0)}); // pl00_SubscreenMode
    c.call(0x2D98A0u, 0x168A70u, {I(0x604700u)}); // Forward2D9458_2D98A0
    c.call(0x2AA078u, 0x168A78u, {I((self + 0x210u))}); // cIDBase_release
    c.call(0x2AA078u, 0x168A80u, {I((self + 0xD0u))}); // cIDBase_release
    c.call(0x2AA078u, 0x168A88u, {I(self)}); // cIDBase_release
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0x54u), 0x0u);
    c.put32((mgr + 0x50u), 0x0u);
    c.call(0x161590u, 0x168AA4u, {I(self)}); // func_00161590
done:
    return c.leave();
}

// ---- ours/168AB8.c

// func_00168AB8
template <class Env>
bool f168AB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t self_2{};
    int32_t msg{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t ent{};
    uint32_t ent_2{};
    int32_t t5{};
    uint32_t ent_3{};
    uint32_t ent_4{};
    uint32_t ent_5{};
    uint32_t ent_6{};
    uint32_t ent_7{};
    uint32_t ent_8{};
    uint32_t ent_9{};
    uint32_t ent_10{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t ent_11{};
    [[maybe_unused]] uint32_t once1{};
    int32_t stage{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t item{};
    int32_t need{};
    uint32_t item_2{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    int32_t t13{};
    uint32_t item_3{};
    int32_t t14{};
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    uint8_t t18{};
    int32_t t19{};
    uint32_t ent_12{};
    uint32_t ent_13{};
    uint32_t ent_14{};
    uint32_t self_3{};
    int32_t msg_2{};
    uint32_t ent_15{};
    uint32_t ent_16{};
    uint32_t ent_17{};
    uint32_t self_4{};
    int32_t msg_3{};
    uint32_t ent_18{};
    uint32_t ent_19{};
    uint32_t ent_20{};
    uint32_t self_5{};
    int32_t msg_4{};
    uint32_t self_6{};
    int32_t msg_5{};
    uint32_t ent_21{};
    uint32_t ent_22{};
    uint32_t ent_23{};
    uint32_t self_7{};
    int32_t msg_6{};
    uint32_t self_8{};
    int32_t msg_7{};
    float t20{};
    float t21{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x80200000u);
    self_2 = self;
    msg = 0x2000;
    {
        c.put16((c.u32((self_2 + 0x8Cu)) + 0x90u), static_cast<uint16_t>(msg));
        c.put16((c.u32((self_2 + 0x90u)) + 0x90u), static_cast<uint16_t>(msg));
    }
    t1 = c.u32((self + 0x8Cu));
    c.put32((t1 + 0x2Cu), c.s32((t1 + 0x2Cu)) & (-5));
    t2 = c.u32((self + 0x90u));
    c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) & (-5));
    t3 = c.u32((self + 0xBCu));
    c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) & (-5));
    t4 = c.u32((self + 0xC4u));
    c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) & (-5));
    ent = c.u32((self + 0x94u));
    {
        c.put32((ent + 0x2Cu), c.s32((ent + 0x2Cu)) | 0x8000000);
    }
    ent_2 = c.u32((self + 0x98u));
    {
        c.put32((ent_2 + 0x2Cu), c.s32((ent_2 + 0x2Cu)) | 0x8000000);
    }
    c.call(0x1FA710u, 0x168B90u, {I(0x569B70u)}); // cCoreSave_getGold
    t5 = static_cast<int32_t>(c.v0());
    i = t5;
    c.put32((c.u32((self + 0xA8u)) + 0x84u), static_cast<uint32_t>(i));
    if (static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))) == 0)
    {
        ent_3 = c.u32((self + 0xACu));
        {
            c.put32((ent_3 + 0x2Cu), c.s32((ent_3 + 0x2Cu)) | 0x8000000);
        }
    }
    else
    {
        if (static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))) == 1)
        {
            ent_4 = c.u32((self + 0xACu));
            {
                c.put32((ent_4 + 0x2Cu), c.s32((ent_4 + 0x2Cu)) & (-134217729));
            }
        }
    }
    ent_5 = c.u32((self + 0xB8u));
    {
        c.put32((ent_5 + 0x2Cu), c.s32((ent_5 + 0x2Cu)) | 0x8000000);
    }
    ent_6 = c.u32((self + 0xB0u));
    {
        c.put32((ent_6 + 0x2Cu), c.s32((ent_6 + 0x2Cu)) | 0x8000000);
    }
    ent_7 = c.u32((self + 0xB4u));
    {
        c.put32((ent_7 + 0x2Cu), c.s32((ent_7 + 0x2Cu)) | 0x8000000);
    }
    c.put16((c.u32((self + 0xBCu)) + 0x90u), 0x2000u);
    c.put16((c.u32((self + 0xC0u)) + 0x90u), 0x2000u);
    ent_8 = c.u32((self + 0xBCu));
    {
        c.put32((ent_8 + 0x2Cu), c.s32((ent_8 + 0x2Cu)) | 0x8000000);
    }
    ent_9 = c.u32((self + 0xC0u));
    {
        c.put32((ent_9 + 0x2Cu), c.s32((ent_9 + 0x2Cu)) | 0x8000000);
    }
    ent_10 = c.u32((self + 0x198u));
    {
        c.put32((ent_10 + 0x2Cu), c.s32((ent_10 + 0x2Cu)) | 0x8000000);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            ent_11 = c.u32(((self + static_cast<uint32_t>((add(31, i))) * 4u) + 0x120u));
            {
                c.put32((ent_11 + 0x2Cu), c.s32((ent_11 + 0x2Cu)) | 0x8000000);
            }
        }
        i = add(i, 1);
    }
    c.put16((self + 0x202u), 0);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 31)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            stage = static_cast<int32_t>(c.s8(((0x42AD58u + static_cast<uint32_t>(i) * 20u) + 0x10u)));
            t9 = stage != (-1);
            if (t9 != 0)
            {
                c.call(0x1FC020u, 0x168CC8u, {I(0x569B70u)}); // cCoreSave_findNextStage
                t6 = static_cast<int32_t>(c.v0());
                t8 = stage < t6;
                if (t8 == 0)
                {
                    c.call(0x1FA6C0u, 0x168CDCu, {I(0x569B70u)}); // cCoreSave_getClearNum
                    t7 = static_cast<int32_t>(c.v0());
                    t8 = t7 != 0;
                }
                t9 = (t8 != 0);
            }
            if ((t9 != 0))
            {
                c.put16((self + 0x202u), static_cast<int16_t>(c.s16((self + 0x202u)) + 1));
            }
        }
        i = add(i, 1);
    }
    c.put16((self + 0x204u), 0);
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i < 18)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            item = (0x42AB60u + static_cast<uint32_t>(i) * 28u);
            c.put32(0x3BD9ECu, i);
            if (c.s32(item) == 34)
            {
                goto cont15;
            }
            need = c.s32((item + 0x4u));
            if (need == 33)
            {
                item_2 = item;
                {
                    c.call(0x1FC020u, 0x168DD8u, {I(0x569B70u)}); // cCoreSave_findNextStage
                    t11 = static_cast<int32_t>(c.v0());
                    t13 = t11 > static_cast<int32_t>(c.s8((item_2 + 0x19u)));
                    if (t13 == 0)
                    {
                        c.call(0x1FA6C0u, 0x168DF0u, {I(0x569B70u)}); // cCoreSave_getClearNum
                        t12 = static_cast<int32_t>(c.v0());
                        t13 = t12 != 0;
                    }
                    t10 = static_cast<int32_t>((t13 != 0));
                    goto end16;
                }
            end16:;
                if (!(t10 != 0))
                {
                    goto cont15;
                }
            }
            else
            {
                item_3 = item;
                {
                    c.call(0x1FC020u, 0x168D54u, {I(0x569B70u)}); // cCoreSave_findNextStage
                    t15 = static_cast<int32_t>(c.v0());
                    t17 = t15 > static_cast<int32_t>(c.s8((item_3 + 0x19u)));
                    if (t17 == 0)
                    {
                        c.call(0x1FA6C0u, 0x168D6Cu, {I(0x569B70u)}); // cCoreSave_getClearNum
                        t16 = static_cast<int32_t>(c.v0());
                        t17 = t16 != 0;
                    }
                    t14 = static_cast<int32_t>((t17 != 0));
                    goto end17;
                }
            end17:;
                if (!(t14 != 0))
                {
                    goto cont15;
                }
                c.call(0x1FAD38u, 0x168D80u, {I(0x569B70u), I(need)}); // cCoreSave_getStock
                t18 = static_cast<uint8_t>(c.v0());
                if (static_cast<int32_t>(t18) != 1)
                {
                    goto cont15;
                }
                if (c.s32((item + 0x8u)) == c.s32(((0x42AB60u + static_cast<uint32_t>(need) * 28u) + 0x8u)))
                {
                    goto cont15;
                }
                c.call(0x1FA678u, 0x168DB4u, {I(0x569B70u)}); // cCoreSave_getGameDifficulty
                t19 = static_cast<int32_t>(c.v0());
                if (c.s32((item + 0x14u)) < t19)
                {
                    goto cont15;
                }
            }
            c.put16((self + 0x204u), static_cast<int16_t>(c.s16((self + 0x204u)) + 1));
        }
        cont15:;
        i = add(i, 1);
    }
    switch (static_cast<int32_t>(c.s8((self + 0x5Au))))
    {
        case 0:;
        c.put8((self + 0x5Au), 1);
        break;
        case 1:;
        if (static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))) == 0)
        {
            c.putF((c.u32((self + 0x88u)) + 0x38u), c.f32((0x41FE50u + static_cast<uint32_t>(c.s8((self + 0x1B4u))) * 4u)));
            c.putF((c.u32((self + 0x88u)) + 0x40u), 1.0f);
            switch (static_cast<int32_t>(c.s8((self + 0x1B4u))))
            {
                case 0:;
                ent_12 = c.u32((self + 0x128u));
                {
                    c.put32((ent_12 + 0x2Cu), c.s32((ent_12 + 0x2Cu)) & (-134217729));
                }
                ent_13 = c.u32((self + 0x12Cu));
                {
                    c.put32((ent_13 + 0x2Cu), c.s32((ent_13 + 0x2Cu)) | 0x8000000);
                }
                ent_14 = c.u32((self + 0x130u));
                {
                    c.put32((ent_14 + 0x2Cu), c.s32((ent_14 + 0x2Cu)) | 0x8000000);
                }
                self_3 = self;
                msg_2 = 0x2005;
                {
                    c.put16((c.u32((self_3 + 0x8Cu)) + 0x90u), static_cast<uint16_t>(msg_2));
                    c.put16((c.u32((self_3 + 0x90u)) + 0x90u), static_cast<uint16_t>(msg_2));
                }
                break;
                case 1:;
                ent_15 = c.u32((self + 0x128u));
                {
                    c.put32((ent_15 + 0x2Cu), c.s32((ent_15 + 0x2Cu)) | 0x8000000);
                }
                ent_16 = c.u32((self + 0x12Cu));
                {
                    c.put32((ent_16 + 0x2Cu), c.s32((ent_16 + 0x2Cu)) & (-134217729));
                }
                ent_17 = c.u32((self + 0x130u));
                {
                    c.put32((ent_17 + 0x2Cu), c.s32((ent_17 + 0x2Cu)) | 0x8000000);
                }
                self_4 = self;
                msg_3 = 0x2006;
                {
                    c.put16((c.u32((self_4 + 0x8Cu)) + 0x90u), static_cast<uint16_t>(msg_3));
                    c.put16((c.u32((self_4 + 0x90u)) + 0x90u), static_cast<uint16_t>(msg_3));
                }
                break;
                case 2:;
                ent_18 = c.u32((self + 0x128u));
                {
                    c.put32((ent_18 + 0x2Cu), c.s32((ent_18 + 0x2Cu)) | 0x8000000);
                }
                ent_19 = c.u32((self + 0x12Cu));
                {
                    c.put32((ent_19 + 0x2Cu), c.s32((ent_19 + 0x2Cu)) | 0x8000000);
                }
                ent_20 = c.u32((self + 0x130u));
                {
                    c.put32((ent_20 + 0x2Cu), c.s32((ent_20 + 0x2Cu)) & (-134217729));
                }
                self_5 = self;
                msg_4 = 0x2007;
                {
                    c.put16((c.u32((self_5 + 0x8Cu)) + 0x90u), static_cast<uint16_t>(msg_4));
                    c.put16((c.u32((self_5 + 0x90u)) + 0x90u), static_cast<uint16_t>(msg_4));
                }
                break;
                default:;
                self_6 = self;
                msg_5 = 0x2008;
                {
                    c.put16((c.u32((self_6 + 0x8Cu)) + 0x90u), static_cast<uint16_t>(msg_5));
                    c.put16((c.u32((self_6 + 0x90u)) + 0x90u), static_cast<uint16_t>(msg_5));
                }
                c.putF((c.u32((self + 0x88u)) + 0x40u), 0.67f);
                break;
            }
        }
        else
        {
            if (static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))) == 1)
            {
                if (static_cast<int32_t>(c.s8((self + 0x1B4u))) == 0)
                {
                    ent_21 = c.u32((self + 0x128u));
                    {
                        c.put32((ent_21 + 0x2Cu), c.s32((ent_21 + 0x2Cu)) & (-134217729));
                    }
                    ent_22 = c.u32((self + 0x12Cu));
                    {
                        c.put32((ent_22 + 0x2Cu), c.s32((ent_22 + 0x2Cu)) | 0x8000000);
                    }
                    ent_23 = c.u32((self + 0x130u));
                    {
                        c.put32((ent_23 + 0x2Cu), c.s32((ent_23 + 0x2Cu)) | 0x8000000);
                    }
                    c.putF((c.u32((self + 0x88u)) + 0x38u), c.f32(0x41FE50u));
                    c.putF((c.u32((self + 0x88u)) + 0x40u), 1.0f);
                    self_7 = self;
                    msg_6 = 0x2009;
                    {
                        c.put16((c.u32((self_7 + 0x8Cu)) + 0x90u), static_cast<uint16_t>(msg_6));
                        c.put16((c.u32((self_7 + 0x90u)) + 0x90u), static_cast<uint16_t>(msg_6));
                    }
                }
                else
                {
                    if (static_cast<int32_t>(c.s8((self + 0x1B4u))) == 1)
                    {
                        c.putF((c.u32((self + 0x88u)) + 0x40u), 0.67f);
                        c.putF((c.u32((self + 0x88u)) + 0x38u), 148.0f);
                        self_8 = self;
                        msg_7 = 0x2008;
                        {
                            c.put16((c.u32((self_8 + 0x8Cu)) + 0x90u), static_cast<uint16_t>(msg_7));
                            c.put16((c.u32((self_8 + 0x90u)) + 0x90u), static_cast<uint16_t>(msg_7));
                        }
                    }
                }
            }
        }
        break;
        case 2:;
        t20 = km_share(c, 1e+02f);
        c.putF((c.u32((self + 0x120u)) + 0x38u), (fadd(c.f32((c.u32((self + 0x120u)) + 0x38u)), t20)));
        if (flt(c.f32((c.u32((c.u32((self + 0x120u)) + 0x1Cu)) + 0x8u)), c.f32((c.u32((self + 0x120u)) + 0x38u))))
        {
            c.putF((c.u32((self + 0x120u)) + 0x38u), c.f32((c.u32((c.u32((self + 0x120u)) + 0x1Cu)) + 0x8u)));
            switch (static_cast<int32_t>(c.s8((self + 0x1B4u))))
            {
                case 0:;
                c.put8((self + 0x5Au), 3);
                break;
                case 1:;
                c.put8((self + 0x5Au), 4);
                break;
                case 2:;
                c.put8((self + 0x5Au), 5);
                break;
            }
        }
        c.call(0x169258u, 0x169114u, {I(self)}); // func_00169258
        c.put8((self + 0x5Bu), 0);
        switch (static_cast<int32_t>(c.s8((self + 0x1B4u))))
        {
            case 0:;
            c.call(0x169358u, 0x169160u, {I(self)}); // func_00169358
            break;
            case 1:;
            c.call(0x169DF8u, 0x169178u, {I(self)}); // func_00169DF8
            break;
            case 2:;
            c.call(0x16A4D8u, 0x169190u, {I(self)}); // func_0016A4D8
            break;
        }
        break;
        case 3:;
        c.call(0x169258u, 0x169158u, {I(self)}); // func_00169258
        c.call(0x169358u, 0x169160u, {I(self)}); // func_00169358
        break;
        case 4:;
        c.call(0x169258u, 0x169170u, {I(self)}); // func_00169258
        c.call(0x169DF8u, 0x169178u, {I(self)}); // func_00169DF8
        break;
        case 5:;
        c.call(0x169258u, 0x169188u, {I(self)}); // func_00169258
        c.call(0x16A4D8u, 0x169190u, {I(self)}); // func_0016A4D8
        break;
        case 6:;
        c.call(0x16A4D8u, 0x1691A0u, {I(self)}); // func_0016A4D8
        c.call(0x169DF8u, 0x1691A8u, {I(self)}); // func_00169DF8
        c.call(0x169358u, 0x1691B0u, {I(self)}); // func_00169358
        t21 = km_share(c, 1e+02f);
        c.putF((c.u32((self + 0x120u)) + 0x38u), (fsub(c.f32((c.u32((self + 0x120u)) + 0x38u)), t21)));
        if (flt(c.f32((c.u32((self + 0x120u)) + 0x38u)), (fsub(c.f32((c.u32((c.u32((self + 0x120u)) + 0x1Cu)) + 0x8u)), 3.5e+02f))))
        {
            c.put8((self + 0x5Bu), 0);
            c.put8((self + 0x5Au), 1);
        }
        break;
        case 7:;
        c.put8((self + 0x5Au), 0);
        c.put32((self + 0x60u), 10);
        break;
    }
    c.call(0x2AAA40u, 0x169214u, {I((self + 0xD0u))}); // cIDBase_move
    c.call(0x2AAA40u, 0x16921Cu, {I(self)}); // cIDBase_move
    c.call(0x2AAA40u, 0x169224u, {I((self + 0x210u))}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/00169258.c

// func_00169258
template <class Env>
bool f169258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    float f{};
    uint32_t t1{};
    uint32_t t2{};
    o = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((o + 0x5Bu))))
    {
        case 0:;
        f = c.f32(0x41FE60u);
        c.put16((o + 0x1D2u), 0);
        c.put16((o + 0x1D0u), 0);
        c.putF(static_cast<uint32_t>((add(c.s32((o + 0x124u)), 60))), f);
        c.put8((o + 0x5Bu), 1);
        break;
        case 1:;
        c.putF(static_cast<uint32_t>((add(c.s32((o + 0x124u)), 60))), c.f32((0x41FE60u + static_cast<uint32_t>(c.s16((o + 0x1D2u))) * 4u)));
        break;
        case 2:;
        c.put16(static_cast<uint32_t>((add(c.s32((o + 0x8Cu)), 144))), 0x2001);
        c.put16(static_cast<uint32_t>((add(c.s32((o + 0x90u)), 144))), 0x2001);
        t1 = static_cast<uint32_t>((add(c.s32((o + 0x94u)), 44)));
        c.put32(t1, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t1)) & 0xF7FFFFFFu));
        t2 = static_cast<uint32_t>((add(c.s32((o + 0x98u)), 44)));
        c.put32(t2, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t2)) & 0xF7FFFFFFu));
        c.putF(static_cast<uint32_t>((add(c.s32((o + 0x94u)), 56))), c.f32((0x41FE78u + static_cast<uint32_t>(c.s8((o + 0x1D4u))) * 4u)));
        break;
        case 4:;
        if (static_cast<int32_t>(c.u8((o + 0x286u))) != 0)
        {
            c.put8((o + 0x5Bu), 3);
        }
        else
        {
            c.put8((o + 0x5Au), 6);
        }
        break;
    }
done:
    return c.leave();
}

// ---- ntb/src/cSubScrShopMain.cpp

// func_00169358
template <class Env>
bool f169358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pData{};
    uint16_t no{};
    uint16_t i{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t j{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t self_7{};
    uint32_t self_8{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t self_9{};
    uint32_t t13{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_10{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    int32_t t17{};
    int32_t t18{};
    int32_t t19{};
    uint32_t flag{};
    int32_t t20{};
    uint8_t t21{};
    uint16_t t22{};
    int32_t t23{};
    uint32_t self_11{};
    uint16_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    uint32_t self_12{};
    int32_t t28{};
    uint32_t self_13{};
    uint32_t flag_2{};
    int32_t t29{};
    uint8_t t30{};
    uint16_t t31{};
    int32_t t32{};
    uint32_t self_14{};
    uint16_t t33{};
    int32_t t34{};
    int32_t t35{};
    int32_t t36{};
    uint32_t self_15{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t flag_3{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    int32_t isSet{};
    uint16_t j_2{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t40{};
    int32_t t41{};
    int32_t t42{};
    uint16_t j_3{};
    [[maybe_unused]] uint32_t once4{};
    int32_t t43{};
    int32_t t44{};
    uint32_t num{};
    uint32_t t45{};
    uint32_t t46{};
    uint32_t t47{};
    int32_t t48{};
    int32_t t49{};
    uint32_t t50{};
    int32_t t51{};
    uint32_t t52{};
    uint32_t t53{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (c.u32((self + 0x1D8u)) + 0x100u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    {
        t2 = (0x747A80u + (8u >> 5) * 4u);
        c.put32(t2, c.u32(t2) & (~(0x80000000u >> ((8u & 0x1Fu) & 31u))));
    }
    {
        t3 = (0x747A80u + (0u >> 5) * 4u);
        c.put32(t3, c.u32(t3) & (~(0x80000000u >> ((0u & 0x1Fu) & 31u))));
    }
    {
        t4 = (0x747A80u + (0xAu >> 5) * 4u);
        c.put32(t4, c.u32(t4) & (~(0x80000000u >> ((0xAu & 0x1Fu) & 31u))));
    }
    self_3 = c.u32((self + 0xB8u));
    {
        c.put32((self_3 + 0x2Cu), c.u32((self_3 + 0x2Cu)) | 0x8000000u);
    }
    self_4 = c.u32((self + 0xB0u));
    {
        c.put32((self_4 + 0x2Cu), c.u32((self_4 + 0x2Cu)) | 0x8000000u);
    }
    self_5 = c.u32((self + 0xB4u));
    {
        c.put32((self_5 + 0x2Cu), c.u32((self_5 + 0x2Cu)) | 0x8000000u);
    }
    self_6 = c.u32((self + 0x198u));
    {
        c.put32((self_6 + 0x2Cu), c.u32((self_6 + 0x2Cu)) & 0xF7FFFFFFu);
    }
    if (((static_cast<int32_t>(c.u16((c.u32((self + 0x1D8u)) + 0x3ACu))) & 3) & (~static_cast<int32_t>(c.u16((self + 0x280u))))) != 0)
    {
        c.put16(((self + c.u16((self + 0x282u)) * 2u) + 0x260u), 20);
        c.put32(((self + c.u16((self + 0x282u)) * 4u) + 0x26Cu), c.s32(((0x3BC7D0u + static_cast<uint32_t>(c.s16((self + 0x200u))) * 20u) + c.u16((self + 0x282u)) * 4u)));
        c.put16((self + 0x282u), static_cast<uint16_t>(c.u16((self + 0x282u)) + 1));
        if (c.s32(((0x3BC7D0u + static_cast<uint32_t>(c.s16((self + 0x200u))) * 20u) + c.u16((self + 0x282u)) * 4u)) == 0)
        {
            c.put16((self + 0x282u), 0u);
        }
    }
    c.put16((self + 0x280u), c.u16((c.u32((self + 0x1D8u)) + 0x3ACu)));
    j = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(j < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t5 = (self + j * 2u);
            c.put16((t5 + 0x260u), static_cast<int16_t>(c.s16((t5 + 0x260u)) - 1));
            if (static_cast<int32_t>(c.s16(((self + j * 2u) + 0x260u))) < 0)
            {
                c.put16(((self + j * 2u) + 0x260u), 0);
                c.put32(((self + j * 4u) + 0x26Cu), 0);
            }
        }
        j = j + 1u;
    }
    switch (static_cast<int32_t>(c.s8((self + 0x5Bu))))
    {
        case 0:;
        switch (static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))))
        {
            case 0:;
            c.call(0x2C90A0u, 0x169588u, {I(0x5FEC58u), I8(1u)}); // RenewList__17cSkillListManagerUc
            break;
            case 1:;
            c.call(0x2C90A0u, 0x1695A0u, {I(0x5FEC58u), I8(2u)}); // RenewList__17cSkillListManagerUc
            break;
        }
        c.call(0x2C9950u, 0x1695ACu, {I(0x5FEC58u)}); // DataSort_SortNo__17cSkillListManager
        break;
        case 1:;
        c.call(0x2C9008u, 0x1695D0u, {I(0x5FEC58u), I((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(c.s16((self + 0x1D2u))))))}); // GetSaveData__17cSkillListManageri
        t7 = static_cast<uint32_t>(c.v0());
        pData = t7;
        if (pData != 0)
        {
            {
                t8 = c.u32(0x5FEC68u);
            }
            if (t8 != 0)
            {
                c.put16((c.u32((self + 0x8Cu)) + 0x90u), static_cast<uint16_t>((add(static_cast<int32_t>(c.s16((pData + 0x18u))), 0x200C))));
                c.put16((c.u32((self + 0x90u)) + 0x90u), static_cast<uint16_t>((add(static_cast<int32_t>(c.s16((pData + 0x18u))), 0x200C))));
            }
            else
            {
                c.put16((c.u32((self + 0x8Cu)) + 0x90u), 0x2000u);
                c.put16((c.u32((self + 0x90u)) + 0x90u), 0x2000u);
            }
        }
        break;
        case 2:;
        switch (static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))))
        {
            case 0:;
            c.put16((c.u32((self + 0x8Cu)) + 0x90u), 0x2001u);
            c.put16((c.u32((self + 0x90u)) + 0x90u), 0x2001u);
            break;
            case 1:;
            c.put16((c.u32((self + 0x8Cu)) + 0x90u), 0x2002u);
            c.put16((c.u32((self + 0x90u)) + 0x90u), 0x2002u);
            break;
        }
        break;
        case 3:;
        c.put16((c.u32((self + 0x8Cu)) + 0x90u), 0x200Au);
        c.put16((c.u32((self + 0x90u)) + 0x90u), 0x200Au);
        self_7 = c.u32((self + 0x98u));
        {
            c.put32((self_7 + 0x2Cu), c.u32((self_7 + 0x2Cu)) & 0xF7FFFFFFu);
        }
        self_8 = c.u32((self + 0x94u));
        {
            c.put32((self_8 + 0x2Cu), c.u32((self_8 + 0x2Cu)) & 0xF7FFFFFFu);
        }
        c.putF((c.u32((self + 0x94u)) + 0x38u), c.f32((0x41FE78u + static_cast<uint32_t>(c.s8((self + 0x1D4u))) * 4u)));
        break;
        case 4:;
        if (c.u8((self + 0x286u)) != 0)
        {
            c.put8((self + 0x5Bu), 3);
        }
        else
        {
            {
                t10 = (0x747A80u + (8u >> 5) * 4u);
                c.put32(t10, c.u32(t10) | (0x80000000u >> ((8u & 0x1Fu) & 31u)));
            }
            {
                t11 = (0x747A80u + (0u >> 5) * 4u);
                c.put32(t11, c.u32(t11) | (0x80000000u >> ((0u & 0x1Fu) & 31u)));
            }
            {
                t12 = (0x747A80u + (0xAu >> 5) * 4u);
                c.put32(t12, c.u32(t12) | (0x80000000u >> ((0xAu & 0x1Fu) & 31u)));
            }
            self_9 = c.u32((self + 0x198u));
            {
                c.put32((self_9 + 0x2Cu), c.u32((self_9 + 0x2Cu)) | 0x8000000u);
            }
            c.call(0x10B888u, 0x16970Cu, {I(c.u32((self + 0x1D8u))), I(1u)}); // SubscreenMode__4pl00Ui
        }
        break;
    }
    switch (static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))))
    {
        case 0:;
        i = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(static_cast<int32_t>(i) < 6)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.put32((c.u32(((self + static_cast<uint32_t>((add(24, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), (add((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(i))), 1)));
                c.put16((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x90u), 0x30C1u);
                c.put32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), 0);
                c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 7u);
                self_10 = c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                {
                    c.put32((self_10 + 0x2Cu), c.u32((self_10 + 0x2Cu)) & 0xF7FFFFFFu);
                }
                t15 = static_cast<uint32_t>(i);
                {
                    t14 = c.u32(0x5FEC68u);
                }
                if (t15 >= t14)
                {
                    c.put32((c.u32(((self + static_cast<uint32_t>((add(24, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), 0);
                    goto cont21;
                }
                c.call(0x2C9008u, 0x169808u, {I(0x5FEC58u), I((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(i))))}); // GetSaveData__17cSkillListManageri
                t16 = static_cast<uint32_t>(c.v0());
                pData = t16;
                if (pData != 0)
                {
                    c.put16((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x90u), static_cast<uint16_t>((add(static_cast<int32_t>(c.s16((pData + 0x10u))), 0x304E))));
                    c.put32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), static_cast<int32_t>(c.u32(pData)));
                    c.call(0x2C9A90u, 0x169844u, {I(0x5FEC58u), I((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(i))))}); // ckData__17cSkillListManageri
                    t17 = static_cast<int32_t>(c.v0());
                    t19 = t17 == (-1);
                    if (t19 != 0)
                    {
                        c.call(0x1FA710u, 0x169860u, {I(0x569B70u)}); // getGold__9cCoreSave
                        t18 = static_cast<int32_t>(c.v0());
                        t19 = t18 >= c.s32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u));
                    }
                    if ((t19 != 0))
                    {
                        flag = (c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x2Cu);
                        {
                            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 27))));
                        }
                        c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 6u);
                        c.call(0x1FBFD0u, 0x1698A8u, {I(0x569B70u), I16(static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((pData + 0x12u))), 1))))}); // ckClearStage__9cCoreSaveUs
                        t20 = static_cast<int32_t>(c.v0());
                        t23 = ((!(t20 != 0)) && (c.u16((pData + 0x12u)) != 0));
                        if (t23 != 0)
                        {
                            {
                                c.call(0x1FA6C0u, 0x1698C0u, {I(0x569B70u)}); // getClearNum__9cCoreSave
                                t22 = static_cast<uint16_t>(c.v0());
                                t21 = static_cast<uint8_t>(static_cast<int32_t>(t22) != 0);
                            }
                            t23 = !(t21 != 0);
                        }
                        if ((t23 != 0))
                        {
                            self_11 = c.u32(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                            {
                                c.put32((self_11 + 0x2Cu), c.u32((self_11 + 0x2Cu)) & 0xF7FFFFFFu);
                            }
                        }
                        else
                        {
                            t25 = static_cast<int32_t>(c.u16((pData + 0x12u))) == 9;
                            if (t25 != 0)
                            {
                                c.call(0x1FA6C0u, 0x1699C0u, {I(0x569B70u)}); // getClearNum__9cCoreSave
                                t24 = static_cast<uint16_t>(c.v0());
                                t25 = static_cast<int32_t>(t24) == 1;
                            }
                            t27 = (t25 != 0);
                            if (t27 != 0)
                            {
                                c.call(0x1FBFD0u, 0x1699D8u, {I(0x569B70u), I16(1u)}); // ckClearStage__9cCoreSaveUs
                                t26 = static_cast<int32_t>(c.v0());
                                t27 = !(t26 != 0);
                            }
                            if ((t27 != 0))
                            {
                                self_12 = c.u32(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                                {
                                    c.put32((self_12 + 0x2Cu), c.u32((self_12 + 0x2Cu)) & 0xF7FFFFFFu);
                                }
                            }
                        }
                    }
                    else
                    {
                        c.call(0x2C9A90u, 0x1698E0u, {I(0x5FEC58u), I((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(i))))}); // ckData__17cSkillListManageri
                        t28 = static_cast<int32_t>(c.v0());
                        if (t28 != (-1))
                        {
                            self_13 = c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                            {
                                c.put32((self_13 + 0x2Cu), c.u32((self_13 + 0x2Cu)) & 0xF7FFFFFFu);
                            }
                            c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 7u);
                        }
                        else
                        {
                            flag_2 = (c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x2Cu);
                            {
                                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 27))));
                            }
                            c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 7u);
                            c.call(0x1FBFD0u, 0x169970u, {I(0x569B70u), I16(static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((pData + 0x12u))), 1))))}); // ckClearStage__9cCoreSaveUs
                            t29 = static_cast<int32_t>(c.v0());
                            t32 = ((!(t29 != 0)) && (c.u16((pData + 0x12u)) != 0));
                            if (t32 != 0)
                            {
                                {
                                    c.call(0x1FA6C0u, 0x169988u, {I(0x569B70u)}); // getClearNum__9cCoreSave
                                    t31 = static_cast<uint16_t>(c.v0());
                                    t30 = static_cast<uint8_t>(static_cast<int32_t>(t31) != 0);
                                }
                                t32 = !(t30 != 0);
                            }
                            if ((t32 != 0))
                            {
                                self_14 = c.u32(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                                {
                                    c.put32((self_14 + 0x2Cu), c.u32((self_14 + 0x2Cu)) & 0xF7FFFFFFu);
                                }
                            }
                            else
                            {
                                t34 = static_cast<int32_t>(c.u16((pData + 0x12u))) == 9;
                                if (t34 != 0)
                                {
                                    c.call(0x1FA6C0u, 0x1699C0u, {I(0x569B70u)}); // getClearNum__9cCoreSave
                                    t33 = static_cast<uint16_t>(c.v0());
                                    t34 = static_cast<int32_t>(t33) == 1;
                                }
                                t36 = (t34 != 0);
                                if (t36 != 0)
                                {
                                    c.call(0x1FBFD0u, 0x1699D8u, {I(0x569B70u), I16(1u)}); // ckClearStage__9cCoreSaveUs
                                    t35 = static_cast<int32_t>(c.v0());
                                    t36 = !(t35 != 0);
                                }
                                if ((t36 != 0))
                                {
                                    self_15 = c.u32(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                                    {
                                        c.put32((self_15 + 0x2Cu), c.u32((self_15 + 0x2Cu)) & 0xF7FFFFFFu);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            cont21:;
            i = static_cast<uint16_t>(i + 1);
        }
        break;
        case 1:;
        no = 0u;
        once2 = 0u;
        for (;;)
        {
            if (!(static_cast<int32_t>(no) < 6)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.put32((c.u32(((self + static_cast<uint32_t>((add(24, static_cast<int32_t>(no)))) * 4u) + 0x120u)) + 0x84u), (add((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(no))), 1)));
                flag_3 = (c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(no)))) * 4u) + 0x120u)) + 0x2Cu);
                {
                    c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 27))));
                }
                c.put16((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(no)))) * 4u) + 0x120u)) + 0x90u), 0x30C1u);
                c.put32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(no)))) * 4u) + 0x120u)) + 0x84u), 0);
                c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(no)))) * 4u) + 0x120u)) + 0x8Bu), 7u);
                t38 = static_cast<uint32_t>(no);
                {
                    t37 = c.u32(0x5FEC68u);
                }
                if (t38 >= t37)
                {
                    c.put32((c.u32(((self + static_cast<uint32_t>((add(24, static_cast<int32_t>(no)))) * 4u) + 0x120u)) + 0x84u), 0);
                    goto cont33;
                }
                c.call(0x2C9008u, 0x169AE8u, {I(0x5FEC58u), I((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(no))))}); // GetSaveData__17cSkillListManageri
                t39 = static_cast<uint32_t>(c.v0());
                pData = t39;
                if (pData != 0)
                {
                    isSet = 0;
                    j_2 = 0u;
                    once3 = 0u;
                    for (;;)
                    {
                        c.call(0x1FBD60u, 0x169B34u, {I(0x569B70u)}); // getComboST__9cCoreSave
                        t40 = static_cast<int32_t>(c.v0());
                        if (!(static_cast<int32_t>(j_2) < static_cast<int32_t>(static_cast<uint16_t>(t40)))) break;
                        c.loop();
                        {
                            t42 = static_cast<int32_t>(c.s16((pData + 0x18u)));
                            c.call(0x1FB6C8u, 0x169B10u, {I(0x569B70u), I(0u), I(static_cast<uint32_t>(j_2))}); // getCombo__9cCoreSaveUiUi
                            t41 = static_cast<int32_t>(c.v0());
                            if (t42 == t41)
                            {
                                isSet = 1;
                            }
                        }
                        j_2 = static_cast<uint16_t>(j_2 + 1);
                    }
                    j_3 = 0u;
                    once4 = 0u;
                    for (;;)
                    {
                        if (!(static_cast<int32_t>(j_3) < 6)) break;
                        if (once4 != 0u) c.loop();
                        once4 = 1u;
                        {
                            t44 = static_cast<int32_t>(c.s16((pData + 0x18u)));
                            c.call(0x1FB6C8u, 0x169B6Cu, {I(0x569B70u), I(static_cast<uint32_t>((add(static_cast<int32_t>(j_3), 1)))), I(0u)}); // getCombo__9cCoreSaveUiUi
                            t43 = static_cast<int32_t>(c.v0());
                            if (t44 == t43)
                            {
                                isSet = 1;
                            }
                        }
                        j_3 = static_cast<uint16_t>(j_3 + 1);
                    }
                    c.put16((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(no)))) * 4u) + 0x120u)) + 0x90u), static_cast<uint16_t>((add(static_cast<int32_t>(c.s16((pData + 0x10u))), 0x304E))));
                    c.put32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(no)))) * 4u) + 0x120u)) + 0x84u), static_cast<int32_t>((quotient(c.u32(pData), 2u))));
                    if (isSet == 1)
                    {
                        c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(no)))) * 4u) + 0x120u)) + 0x8Bu), 7u);
                    }
                    else
                    {
                        c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(no)))) * 4u) + 0x120u)) + 0x8Bu), 6u);
                    }
                }
            }
            cont33:;
            no = static_cast<uint16_t>(no + 1);
        }
        break;
    }
    {
        t45 = c.u32(0x5FEC68u);
    }
    num = t45;
    if (num < 6u)
    {
        num = 6u;
    }
    c.putF((c.u32((self + 0x17Cu)) + 0x44u), (fdiv(6.0f, unsignedToFloat(num))));
    c.putF((c.u32((self + 0x17Cu)) + 0x3Cu), (fadd(c.f32((c.u32((c.u32((self + 0x17Cu)) + 0x1Cu)) + 0xCu)), (fmul((fmul(c.f32((c.u32((c.u32((self + 0x17Cu)) + 0x1Cu)) + 0x18u)), (fsub(1.0f, c.f32((c.u32((self + 0x17Cu)) + 0x44u)))))), (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x1D0u)))), (fsub(unsignedToFloat(num), 6.0f)))))))));
    c.call(0x2C9008u, 0x169CFCu, {I(0x5FEC58u), I((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(c.s16((self + 0x1D2u))))))}); // GetSaveData__17cSkillListManageri
    t46 = static_cast<uint32_t>(c.v0());
    t49 = ((t46 != 0) && (static_cast<int32_t>(c.s8((self + 0x5Bu))) != 4));
    if (t49 != 0)
    {
        t48 = static_cast<int32_t>(c.u8((c.u32((self + 0x1D8u)) + 0x2F6u))) < 3;
        if (t48 == 0)
        {
            c.call(0x2C9008u, 0x169D38u, {I(0x5FEC58u), I((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(c.s16((self + 0x1D2u))))))}); // GetSaveData__17cSkillListManageri
            t47 = static_cast<uint32_t>(c.v0());
            t48 = static_cast<int32_t>(c.s16((self + 0x200u))) != static_cast<int32_t>(c.s16((t47 + 0x18u)));
        }
        t49 = (t48 != 0);
    }
    t51 = (t49 != 0);
    if (t51 != 0)
    {
        {
            t50 = c.u32(0x5FEC68u);
        }
        t51 = t50 != 0;
    }
    if ((t51 != 0))
    {
        c.call(0x2C9008u, 0x169D64u, {I(0x5FEC58u), I((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(c.s16((self + 0x1D2u))))))}); // GetSaveData__17cSkillListManageri
        t52 = static_cast<uint32_t>(c.v0());
        c.call(0x10B980u, 0x169D70u, {I(c.u32((self + 0x1D8u))), I(static_cast<uint32_t>(c.s16((t52 + 0x18u))))}); // SubscreenMotSet__4pl00Ui
        c.call(0x2C9008u, 0x169D84u, {I(0x5FEC58u), I((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(c.s16((self + 0x1D2u))))))}); // GetSaveData__17cSkillListManageri
        t53 = static_cast<uint32_t>(c.v0());
        c.put16((self + 0x200u), c.s16((t53 + 0x18u)));
        c.call(0x3A52F0u, 0x169D9Cu, {I((self + 0x260u)), I(0), I(0xAu)}); // memset
        c.put16((self + 0x282u), 0u);
        c.put16((self + 0x280u), 0u);
        c.put16((c.u32((self + 0x1D8u)) + 0x3ACu), 0u);
    }
    c.call(0x16BCE0u, 0x169DC4u, {I(self), I16(static_cast<uint16_t>((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(c.s16((self + 0x1D2u)))))))}); // setSkillKind__15cSubScrShopMainUs
done:
    return c.leave();
}

// func_00169DF8
template <class Env>
bool f169DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint32_t self_3{};
    uint32_t flag_5{};
    uint32_t flag_6{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    uint32_t self_8{};
    uint32_t self_9{};
    int16_t no{};
    int16_t count{};
    int16_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_10{};
    uint16_t t1{};
    int8_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    uint32_t flag_7{};
    int32_t t8{};
    uint16_t t9{};
    int32_t t10{};
    uint32_t self_11{};
    int32_t t11{};
    uint32_t self_12{};
    uint32_t flag_8{};
    int32_t t12{};
    uint16_t t13{};
    int32_t t14{};
    uint32_t self_13{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((self + 0x5Bu))))
    {
        case 0:;
        break;
        case 1:;
        if (c.s16((self + 0x202u)) != 0)
        {
            self_2 = c.u32((self + 0xBCu));
            {
                c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) & 0xF7FFFFFFu);
            }
        }
        if (c.s32(0x747A0Cu) == 0)
        {
            flag = (c.u32((self + 0x8Cu)) + 0x2Cu);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 2))));
            }
            flag_2 = (c.u32((self + 0x90u)) + 0x2Cu);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
            }
            flag_3 = (c.u32((self + 0xBCu)) + 0x2Cu);
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 2))));
            }
            flag_4 = (c.u32((self + 0xC4u)) + 0x2Cu);
            {
                c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 2))));
            }
        }
        c.put16((c.u32((self + 0x8Cu)) + 0x90u), 0x2000u);
        c.put16((c.u32((self + 0x90u)) + 0x90u), 0x2000u);
        break;
        case 2:;
        if (c.s16((self + 0x202u)) != 0)
        {
            self_3 = c.u32((self + 0xBCu));
            {
                c.put32((self_3 + 0x2Cu), c.u32((self_3 + 0x2Cu)) & 0xF7FFFFFFu);
            }
        }
        if (c.s32(0x747A0Cu) == 0)
        {
            flag_5 = (c.u32((self + 0xBCu)) + 0x2Cu);
            {
                c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 2))));
            }
            flag_6 = (c.u32((self + 0xC4u)) + 0x2Cu);
            {
                c.put32(flag_6, c.u32(flag_6) | static_cast<uint32_t>((shl(1, 2))));
            }
        }
        break;
        case 3:;
        c.put16((c.u32((self + 0x8Cu)) + 0x90u), 0x200Bu);
        c.put16((c.u32((self + 0x90u)) + 0x90u), 0x200Bu);
        self_4 = c.u32((self + 0x98u));
        {
            c.put32((self_4 + 0x2Cu), c.u32((self_4 + 0x2Cu)) & 0xF7FFFFFFu);
        }
        self_5 = c.u32((self + 0x94u));
        {
            c.put32((self_5 + 0x2Cu), c.u32((self_5 + 0x2Cu)) & 0xF7FFFFFFu);
        }
        c.putF((c.u32((self + 0x94u)) + 0x38u), c.f32((0x41FE78u + static_cast<uint32_t>(c.s8((self + 0x1D4u))) * 4u)));
        break;
        case 4:;
        if (c.u8((self + 0x286u)) != 0)
        {
            c.put8((self + 0x5Bu), 3);
        }
        break;
    }
    self_6 = c.u32((self + 0xB8u));
    {
        c.put32((self_6 + 0x2Cu), c.u32((self_6 + 0x2Cu)) & 0xF7FFFFFFu);
    }
    if (c.s16((self + 0x202u)) != 0)
    {
        self_7 = c.u32((self + 0xB0u));
        {
            c.put32((self_7 + 0x2Cu), c.u32((self_7 + 0x2Cu)) & 0xF7FFFFFFu);
        }
    }
    else
    {
        self_8 = c.u32((self + 0xB0u));
        {
            c.put32((self_8 + 0x2Cu), c.u32((self_8 + 0x2Cu)) | 0x8000000u);
        }
    }
    c.put8((c.u32((self + 0xB0u)) + 0x8Bu), 3u);
    self_9 = c.u32((self + 0xB4u));
    {
        c.put32((self_9 + 0x2Cu), c.u32((self_9 + 0x2Cu)) | 0x8000000u);
    }
    no = (-1);
    count = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<int16_t>(no + 1);
            c.put32((c.u32(((self + static_cast<uint32_t>((add(24, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), (add((add(static_cast<int32_t>(i), static_cast<int32_t>(c.s16((self + 0x1D0u))))), 1)));
            c.put16((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x90u), 0x30C1u);
            c.put32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), 0);
            c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 7u);
            self_10 = c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u));
            {
                c.put32((self_10 + 0x2Cu), c.u32((self_10 + 0x2Cu)) & 0xF7FFFFFFu);
            }
            if (static_cast<int32_t>(no) >= 31)
            {
                c.put32((c.u32(((self + static_cast<uint32_t>((add(24, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), 0);
                goto cont15;
            }
            t4 = static_cast<int32_t>(c.s8(((0x42AD58u + static_cast<uint32_t>(no) * 20u) + 0x10u))) == (-1);
            if (t4 == 0)
            {
                c.call(0x1FA6C0u, 0x16A108u, {I(0x569B70u)}); // getClearNum__9cCoreSave
                t1 = static_cast<uint16_t>(c.v0());
                t3 = !(t1 != 0);
                if (t3 != 0)
                {
                    c.call(0x1FC020u, 0x16A118u, {I(0x569B70u)}); // getNextStage__9cCoreSave
                    t2 = static_cast<int8_t>(c.v0());
                    t3 = static_cast<int32_t>(c.s8(((0x42AD58u + static_cast<uint32_t>(no) * 20u) + 0x10u))) >= static_cast<int32_t>(t2);
                }
                t4 = (t3 != 0);
            }
            if ((t4 != 0))
            {
                i = static_cast<int16_t>(i - 1);
                goto cont15;
            }
            count = static_cast<int16_t>(count + 1);
            if (static_cast<int32_t>(count) <= static_cast<int32_t>(c.s16((self + 0x1D0u))))
            {
                i = static_cast<int16_t>(i - 1);
                goto cont15;
            }
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x1B8u), c.s32((0x42AD58u + static_cast<uint32_t>(no) * 20u)));
            c.put16((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x90u), static_cast<uint16_t>(c.u32(((0x42AD58u + static_cast<uint32_t>(no) * 20u) + 0x4u))));
            c.put32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), c.s32(((0x42AD58u + static_cast<uint32_t>(no) * 20u) + 0xCu)));
            if (((static_cast<int32_t>(c.s8((self + 0x5Bu))) == 1) && (static_cast<int32_t>(i) == static_cast<int32_t>(c.s16((self + 0x1D2u))))))
            {
                c.put16((c.u32((self + 0x8Cu)) + 0x90u), static_cast<uint16_t>((add(static_cast<int32_t>(no), 0x2085))));
                c.put16((c.u32((self + 0x90u)) + 0x90u), static_cast<uint16_t>((add(static_cast<int32_t>(no), 0x2085))));
            }
            if (static_cast<int32_t>(i) == static_cast<int32_t>(c.s16((self + 0x1D2u))))
            {
                if (c.s32(0x747A0Cu) == 0)
                {
                    c.putF((c.u32((self + 0xBCu)) + 0x40u), 0.7f);
                }
                else
                {
                    c.putF((c.u32((self + 0xBCu)) + 0x40u), 0.6f);
                }
                c.put16((c.u32((self + 0xBCu)) + 0x90u), static_cast<uint16_t>((add(static_cast<int32_t>(c.s8(((0x42AD58u + static_cast<uint32_t>(no) * 20u) + 0x11u))), 0x20A3))));
                c.put16((c.u32((self + 0xC4u)) + 0x90u), static_cast<uint16_t>((add(static_cast<int32_t>(c.s8(((0x42AD58u + static_cast<uint32_t>(no) * 20u) + 0x11u))), 0x20A3))));
            }
            c.call(0x1FB928u, 0x16A260u, {I(0x569B70u), I(c.s32((0x42AD58u + static_cast<uint32_t>(no) * 20u)))}); // ckGodReel__9cCoreSave10eCommandNo
            t5 = static_cast<int32_t>(c.v0());
            t7 = !(t5 != 0);
            if (t7 != 0)
            {
                c.call(0x1FA710u, 0x16A270u, {I(0x569B70u)}); // getGold__9cCoreSave
                t6 = static_cast<int32_t>(c.v0());
                t7 = t6 >= c.s32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u));
            }
            if ((t7 != 0))
            {
                flag_7 = (c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x2Cu);
                {
                    c.put32(flag_7, c.u32(flag_7) | static_cast<uint32_t>((shl(1, 27))));
                }
                c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 6u);
                c.call(0x1FBFD0u, 0x16A2E4u, {I(0x569B70u), I16(static_cast<uint16_t>((add(static_cast<int32_t>(c.s8(((0x42AD58u + static_cast<uint32_t>(no) * 20u) + 0x10u))), 1))))}); // ckClearStage__9cCoreSaveUs
                t8 = static_cast<int32_t>(c.v0());
                t10 = ((!(t8 != 0)) && (static_cast<int32_t>(c.s8(((0x42AD58u + static_cast<uint32_t>(no) * 20u) + 0x10u))) != (-1)));
                if (t10 != 0)
                {
                    c.call(0x1FA6C0u, 0x16A304u, {I(0x569B70u)}); // getClearNum__9cCoreSave
                    t9 = static_cast<uint16_t>(c.v0());
                    t10 = !(t9 != 0);
                }
                if ((t10 != 0))
                {
                    self_11 = c.u32(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                    {
                        c.put32((self_11 + 0x2Cu), c.u32((self_11 + 0x2Cu)) & 0xF7FFFFFFu);
                    }
                }
            }
            else
            {
                c.call(0x1FB928u, 0x16A330u, {I(0x569B70u), I(c.s32((0x42AD58u + static_cast<uint32_t>(no) * 20u)))}); // ckGodReel__9cCoreSave10eCommandNo
                t11 = static_cast<int32_t>(c.v0());
                if (t11 != 0)
                {
                    self_12 = c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                    {
                        c.put32((self_12 + 0x2Cu), c.u32((self_12 + 0x2Cu)) & 0xF7FFFFFFu);
                    }
                    c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 7u);
                }
                else
                {
                    flag_8 = (c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x2Cu);
                    {
                        c.put32(flag_8, c.u32(flag_8) | static_cast<uint32_t>((shl(1, 27))));
                    }
                    c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 7u);
                    c.call(0x1FBFD0u, 0x16A3BCu, {I(0x569B70u), I16(static_cast<uint16_t>((add(static_cast<int32_t>(c.s8(((0x42AD58u + static_cast<uint32_t>(no) * 20u) + 0x10u))), 1))))}); // ckClearStage__9cCoreSaveUs
                    t12 = static_cast<int32_t>(c.v0());
                    t14 = ((!(t12 != 0)) && (static_cast<int32_t>(c.s8(((0x42AD58u + static_cast<uint32_t>(no) * 20u) + 0x10u))) != (-1)));
                    if (t14 != 0)
                    {
                        c.call(0x1FA6C0u, 0x16A3DCu, {I(0x569B70u)}); // getClearNum__9cCoreSave
                        t13 = static_cast<uint16_t>(c.v0());
                        t14 = !(t13 != 0);
                    }
                    if ((t14 != 0))
                    {
                        self_13 = c.u32(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                        {
                            c.put32((self_13 + 0x2Cu), c.u32((self_13 + 0x2Cu)) & 0xF7FFFFFFu);
                        }
                    }
                }
            }
        }
        cont15:;
        i = static_cast<int16_t>(i + 1);
    }
    count = c.s16((self + 0x202u));
    if (static_cast<int32_t>(count) < 6)
    {
        count = 6;
    }
    c.putF((c.u32((self + 0x17Cu)) + 0x44u), (fdiv(6.0f, toFloat(static_cast<int32_t>(count)))));
    c.putF((c.u32((self + 0x17Cu)) + 0x3Cu), (fadd(c.f32((c.u32((c.u32((self + 0x17Cu)) + 0x1Cu)) + 0xCu)), (fmul((fmul(c.f32((c.u32((c.u32((self + 0x17Cu)) + 0x1Cu)) + 0x18u)), (fsub(1.0f, c.f32((c.u32((self + 0x17Cu)) + 0x44u)))))), (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x1D0u)))), (fsub(toFloat(static_cast<int32_t>(count)), 6.0f)))))))));
done:
    return c.leave();
}

// func_0016A4D8
template <class Env>
bool f16A4D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    int16_t no{};
    int16_t count{};
    int32_t select{};
    uint16_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t isNext{};
    uint32_t self_3{};
    uint16_t t1{};
    int8_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t need{};
    int32_t no_2{};
    uint8_t t5{};
    int32_t t6{};
    int32_t no_3{};
    uint8_t t7{};
    int32_t t8{};
    uint32_t self_4{};
    uint8_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    int32_t t13{};
    int32_t t14{};
    uint32_t flag{};
    int32_t t15{};
    uint16_t t16{};
    int32_t t17{};
    uint32_t self_5{};
    int32_t t18{};
    uint32_t self_6{};
    uint32_t flag_2{};
    int32_t t19{};
    uint16_t t20{};
    int32_t t21{};
    uint32_t self_7{};
    uint32_t self_8{};
    uint32_t self_9{};
    uint32_t self_10{};
    uint32_t self_11{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((self + 0x5Bu))) == 1)
    {
        c.put16((c.u32((self + 0x8Cu)) + 0x90u), 0x2000u);
        c.put16((c.u32((self + 0x90u)) + 0x90u), 0x2000u);
    }
    self_2 = c.u32((self + 0xB8u));
    {
        c.put32((self_2 + 0x2Cu), c.u32((self_2 + 0x2Cu)) & 0xF7FFFFFFu);
    }
    no = (-1);
    count = 0;
    select = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            isNext = 0;
            no = static_cast<int16_t>(no + 1);
            c.put32((c.u32(((self + static_cast<uint32_t>((add(24, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), (add((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(i))), 1)));
            c.put16((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x90u), 0x30C1u);
            c.put32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), 0);
            c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 7u);
            self_3 = c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u));
            {
                c.put32((self_3 + 0x2Cu), c.u32((self_3 + 0x2Cu)) & 0xF7FFFFFFu);
            }
            if (static_cast<int32_t>(no) >= 18)
            {
                c.put32((c.u32(((self + static_cast<uint32_t>((add(24, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), 0);
                goto cont2;
            }
            if (c.s32((0x42AB60u + static_cast<uint32_t>(no) * 28u)) == 34)
            {
                i = static_cast<uint16_t>(i - 1);
                goto cont2;
            }
            c.call(0x1FA6C0u, 0x16A698u, {I(0x569B70u)}); // getClearNum__9cCoreSave
            t1 = static_cast<uint16_t>(c.v0());
            t3 = !(t1 != 0);
            if (t3 != 0)
            {
                c.call(0x1FC020u, 0x16A6A8u, {I(0x569B70u)}); // getNextStage__9cCoreSave
                t2 = static_cast<int8_t>(c.v0());
                t3 = static_cast<int32_t>(c.s8(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x19u))) >= static_cast<int32_t>(t2);
            }
            if ((t3 != 0))
            {
                i = static_cast<uint16_t>(i - 1);
                goto cont2;
            }
            c.call(0x1FA678u, 0x16A6D0u, {I(0x569B70u)}); // getGameDifficulty__9cCoreSave
            t4 = static_cast<int32_t>(c.v0());
            if (c.s32(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x14u)) < t4)
            {
                i = static_cast<uint16_t>(i - 1);
                goto cont2;
            }
            need = c.s32(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x4u));
            no_2 = need;
            {
                t5 = static_cast<uint8_t>(no_2 != 33);
            }
            if (t5 != 0)
            {
                c.call(0x1FAD38u, 0x16A710u, {I(0x569B70u), I(need)}); // getShopItem__9cCoreSavei
                t6 = static_cast<int32_t>(c.v0());
                if (t6 != 1)
                {
                    i = static_cast<uint16_t>(i - 1);
                    goto cont2;
                }
                if (c.u32(((0x42AB60u + static_cast<uint32_t>(need) * 28u) + 0x8u)) == c.u32(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x8u)))
                {
                    isNext = 1;
                }
                else
                {
                    isNext = 0;
                }
            }
            t11 = (sub(static_cast<int32_t>(no), 1)) < 18;
            if (t11 != 0)
            {
                no_3 = static_cast<int32_t>(no);
                {
                    c.call(0x1FAD38u, 0x16A780u, {I(0x569B70u), I(c.s32((0x42AB60u + static_cast<uint32_t>(no_3) * 28u)))}); // getShopItem__9cCoreSavei
                    t8 = static_cast<int32_t>(c.v0());
                    t10 = t8 == 1;
                    if (t10 != 0)
                    {
                        self_4 = (0x42AB60u + static_cast<uint32_t>((add(no_3, 1))) * 28u);
                        {
                            t9 = static_cast<uint8_t>(c.s32((self_4 + 0x4u)) != 33);
                        }
                        t10 = t9 != 0;
                    }
                    t7 = static_cast<uint8_t>((((t10 != 0) && (c.s32(((0x42AB60u + static_cast<uint32_t>((add(no_3, 1))) * 28u) + 0x4u)) == c.s32(((0x42AB60u + static_cast<uint32_t>(no_3) * 28u) + 0x4u)))) && (c.u32(((0x42AB60u + static_cast<uint32_t>((add(no_3, 1))) * 28u) + 0x8u)) == c.u32(((0x42AB60u + static_cast<uint32_t>(no_3) * 28u) + 0x8u)))));
                }
                t11 = t7 != 0;
            }
            if ((t11 != 0))
            {
                i = static_cast<uint16_t>(i - 1);
                goto cont2;
            }
            if (isNext == 1)
            {
                if (i != 0)
                {
                    i = static_cast<uint16_t>(i - 1);
                }
                count = static_cast<int16_t>(count - 1);
            }
            count = static_cast<int16_t>(count + 1);
            if (static_cast<int32_t>(c.s16((self + 0x1D0u))) >= static_cast<int32_t>(count))
            {
                i = static_cast<uint16_t>(i - 1);
                goto cont2;
            }
            if (static_cast<int32_t>(i) == static_cast<int32_t>(c.s16((self + 0x1D2u))))
            {
                select = static_cast<int32_t>(no);
            }
            c.put32(((self + i * 4u) + 0x1B8u), static_cast<int32_t>(no));
            c.put16((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x90u), static_cast<uint16_t>(c.u32(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x8u))));
            c.put32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u), c.s32(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x10u)));
            c.call(0x1FAD38u, 0x16A8DCu, {I(0x569B70u), I(c.s32((0x42AB60u + static_cast<uint32_t>(no) * 28u)))}); // getShopItem__9cCoreSavei
            t12 = static_cast<int32_t>(c.v0());
            t14 = t12 != 1;
            if (t14 != 0)
            {
                c.call(0x1FA710u, 0x16A8F0u, {I(0x569B70u)}); // getGold__9cCoreSave
                t13 = static_cast<int32_t>(c.v0());
                t14 = t13 >= c.s32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x84u));
            }
            if ((t14 != 0))
            {
                flag = (c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x2Cu);
                {
                    c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 27))));
                }
                c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 6u);
                c.call(0x1FBFD0u, 0x16A950u, {I(0x569B70u), I16(static_cast<uint16_t>((add(static_cast<int32_t>(c.s8(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x19u))), 1))))}); // ckClearStage__9cCoreSaveUs
                t15 = static_cast<int32_t>(c.v0());
                t17 = ((!(t15 != 0)) && (static_cast<int32_t>(c.s8(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x19u))) != (-1)));
                if (t17 != 0)
                {
                    c.call(0x1FA6C0u, 0x16A970u, {I(0x569B70u)}); // getClearNum__9cCoreSave
                    t16 = static_cast<uint16_t>(c.v0());
                    t17 = !(t16 != 0);
                }
                if (((t17 != 0) && (c.s32(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x4u)) == 33)))
                {
                    self_5 = c.u32(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                    {
                        c.put32((self_5 + 0x2Cu), c.u32((self_5 + 0x2Cu)) & 0xF7FFFFFFu);
                    }
                }
            }
            else
            {
                c.call(0x1FAD38u, 0x16A9CCu, {I(0x569B70u), I(c.s32((0x42AB60u + static_cast<uint32_t>(no) * 28u)))}); // getShopItem__9cCoreSavei
                t18 = static_cast<int32_t>(c.v0());
                if (t18 == 1)
                {
                    self_6 = c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                    {
                        c.put32((self_6 + 0x2Cu), c.u32((self_6 + 0x2Cu)) & 0xF7FFFFFFu);
                    }
                    c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 7u);
                }
                else
                {
                    flag_2 = (c.u32(((self + static_cast<uint32_t>((add(17, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x2Cu);
                    {
                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 27))));
                    }
                    c.put8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(i)))) * 4u) + 0x120u)) + 0x8Bu), 7u);
                    c.call(0x1FBFD0u, 0x16AA5Cu, {I(0x569B70u), I16(static_cast<uint16_t>((add(static_cast<int32_t>(c.s8(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x19u))), 1))))}); // ckClearStage__9cCoreSaveUs
                    t19 = static_cast<int32_t>(c.v0());
                    t21 = ((!(t19 != 0)) && (static_cast<int32_t>(c.s8(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x19u))) != (-1)));
                    if (t21 != 0)
                    {
                        c.call(0x1FA6C0u, 0x16AA7Cu, {I(0x569B70u)}); // getClearNum__9cCoreSave
                        t20 = static_cast<uint16_t>(c.v0());
                        t21 = !(t20 != 0);
                    }
                    if (((t21 != 0) && (c.s32(((0x42AB60u + static_cast<uint32_t>(no) * 28u) + 0x4u)) == 33)))
                    {
                        self_7 = c.u32(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(i)))) * 4u) + 0x120u));
                        {
                            c.put32((self_7 + 0x2Cu), c.u32((self_7 + 0x2Cu)) & 0xF7FFFFFFu);
                        }
                    }
                }
            }
            if (static_cast<int32_t>(c.s8((self + 0x5Bu))) == 1)
            {
                c.put16((c.u32((self + 0x8Cu)) + 0x90u), static_cast<uint16_t>(c.u32(((0x42AB60u + static_cast<uint32_t>(select) * 28u) + 0xCu))));
                c.put16((c.u32((self + 0x90u)) + 0x90u), static_cast<uint16_t>(c.u32(((0x42AB60u + static_cast<uint32_t>(select) * 28u) + 0xCu))));
            }
        }
        cont2:;
        i = static_cast<uint16_t>(i + 1);
    }
    self_8 = c.u32((self + 0xB0u));
    {
        c.put32((self_8 + 0x2Cu), c.u32((self_8 + 0x2Cu)) & 0xF7FFFFFFu);
    }
    self_9 = c.u32((self + 0xB4u));
    {
        c.put32((self_9 + 0x2Cu), c.u32((self_9 + 0x2Cu)) | 0x8000000u);
    }
    switch (c.s32((0x42AB60u + static_cast<uint32_t>(select) * 28u)))
    {
        case 0:;
        case 1:;
        case 2:;
        case 3:;
        c.put8((c.u32((self + 0xB0u)) + 0x8Bu), 4u);
        break;
        case 4:;
        case 5:;
        case 6:;
        c.put8((c.u32((self + 0xB0u)) + 0x8Bu), 5u);
        break;
        case 7:;
        c.put8((c.u32((self + 0xB0u)) + 0x8Bu), 6u);
        break;
        case 8:;
        case 9:;
        case 10:;
        case 11:;
        c.put8((c.u32((self + 0xB0u)) + 0x8Bu), 7u);
        break;
        case 12:;
        case 13:;
        case 14:;
        case 15:;
        c.put8((c.u32((self + 0xB4u)) + 0x8Bu), 0xBu);
        self_10 = c.u32((self + 0xB0u));
        {
            c.put32((self_10 + 0x2Cu), c.u32((self_10 + 0x2Cu)) | 0x8000000u);
        }
        self_11 = c.u32((self + 0xB4u));
        {
            c.put32((self_11 + 0x2Cu), c.u32((self_11 + 0x2Cu)) & 0xF7FFFFFFu);
        }
        break;
        case 16:;
        c.put8((c.u32((self + 0xB0u)) + 0x8Bu), 0xCu);
        break;
        case 17:;
        c.put8((c.u32((self + 0xB0u)) + 0x8Bu), 0xDu);
        break;
    }
    count = c.s16((self + 0x204u));
    if (static_cast<int32_t>(count) < 6)
    {
        count = 6;
    }
    c.putF((c.u32((self + 0x17Cu)) + 0x44u), (fdiv(6.0f, toFloat(static_cast<int32_t>(count)))));
    c.putF((c.u32((self + 0x17Cu)) + 0x3Cu), (fadd(c.f32((c.u32((c.u32((self + 0x17Cu)) + 0x1Cu)) + 0xCu)), (fmul((fmul(c.f32((c.u32((c.u32((self + 0x17Cu)) + 0x1Cu)) + 0x18u)), (fsub(1.0f, c.f32((c.u32((self + 0x17Cu)) + 0x44u)))))), (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x1D0u)))), (fsub(toFloat(static_cast<int32_t>(count)), 6.0f)))))))));
done:
    return c.leave();
}

// ---- src/cod/0016acd0.c

// func_0016ACD0
template <class Env>
bool f16ACD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t tbl{};
    uint32_t q_{};
    uint32_t w1{};
    uint32_t t1{};
    uint32_t w2{};
    uint32_t t2{};
    uint32_t w3{};
    uint32_t w4{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((self + 0x5Au))) == 3)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(static_cast<int32_t>(i) < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                tbl = (self + 0x260u);
                q_ = (tbl + static_cast<uint32_t>(static_cast<int32_t>(i)) * 2u);
                if (static_cast<int32_t>(c.s16(q_)) != 0)
                {
                    c.call(0x2AA410u, 0x16AD54u, {I((self + 0x210u)), I(0)}); // cIDBase_getIDWork
                    t1 = static_cast<uint32_t>(c.v0());
                    w1 = t1;
                    c.call(0x2AA410u, 0x16AD64u, {I((self + 0x210u)), I(0)}); // cIDBase_getIDWork
                    t2 = static_cast<uint32_t>(c.v0());
                    w2 = t2;
                    c.putF((w1 + 0x3Cu), (fsub(c.f32((c.u32((w2 + 0x1Cu)) + 0xCu)), toFloat((mul(static_cast<int32_t>(i), 26))))));
                    c.call(0x2AA410u, 0x16AD90u, {I((self + 0x210u)), I(0)}); // cIDBase_getIDWork
                    t3 = static_cast<uint32_t>(c.v0());
                    w3 = t3;
                    c.put8((w3 + 0x4Fu), static_cast<uint8_t>(toInt((fmul((fdiv(toFloat(static_cast<int32_t>(c.s16(q_))), 2e+01f)), 256.0f)))));
                    c.call(0x2AA410u, 0x16ADC0u, {I((self + 0x210u)), I(0)}); // cIDBase_getIDWork
                    t4 = static_cast<uint32_t>(c.v0());
                    w4 = t4;
                    c.put32((w4 + 0x84u), static_cast<uint32_t>(c.s32(((self + i * 4u) + 0x26Cu))));
                    c.call(0x2AAA40u, 0x16ADD8u, {I((self + 0x210u))}); // cIDBase_move
                    c.call(0x2AAC28u, 0x16ADE0u, {I((self + 0x210u))}); // cIDBase_trans
                }
            }
            i = static_cast<uint16_t>(i + 1);
        }
    }
    c.call(0x2AAC28u, 0x16ADFCu, {I((self + 0xD0u))}); // cIDBase_trans
    c.call(0x2AAC28u, 0x16AE04u, {I(self)}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/0016ae38.c

// func_0016AE38
template <class Env>
bool f16AE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((self + 0x5Au))))
    {
        case 0:;
        break;
        case 1:;
        if ((((c.s64(0x747640u) & INT64_C(2251799880794112)) != 0) && (!((c.s64(0x747640u) & INT64_C(268435456)) != 0))))
        {
            c.call(0x2CB8A0u, 0x16AED8u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x1B4u), static_cast<int8_t>(c.s8((self + 0x1B4u)) + 1));
        }
        if ((((c.s64(0x747640u) & INT64_C(1125900041060352)) != 0) && (!((c.s64(0x747640u) & INT64_C(268435456)) != 0))))
        {
            c.call(0x2CB8A0u, 0x16AF38u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x1B4u), static_cast<int8_t>(c.s8((self + 0x1B4u)) - 1));
        }
        switch (static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))))
        {
            case 0:;
            c.put8((self + 0x1B4u), static_cast<int8_t>((static_cast<int32_t>(c.s8((self + 0x1B4u))) < 0 ? 3 : (static_cast<int32_t>(c.s8((self + 0x1B4u))) < 4 ? static_cast<int32_t>(c.s8((self + 0x1B4u))) : 0))));
            break;
            case 1:;
            c.put8((self + 0x1B4u), static_cast<int8_t>((static_cast<int32_t>(c.s8((self + 0x1B4u))) < 0 ? 1 : (static_cast<int32_t>(c.s8((self + 0x1B4u))) < 2 ? static_cast<int32_t>(c.s8((self + 0x1B4u))) : 0))));
            break;
        }
        if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
        {
            c.call(0x2CB8A0u, 0x16AFE8u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            if ((((static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))) == 0) && (static_cast<int32_t>(c.s8((self + 0x1B4u))) != 3)) || ((static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))) == 1) && (static_cast<int32_t>(c.s8((self + 0x1B4u))) == 0))))
            {
                c.put16((self + 0x1D2u), 0);
                c.put8((self + 0x5Au), 2);
                c.put16((self + 0x1D0u), 0);
            }
            else
            {
                c.put8((self + 0x5Au), 7);
            }
        }
        if ((c.s64(0x747640u) & INT64_C(536870912)) != 0)
        {
            c.call(0x2CB8A0u, 0x16B070u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x5Au), 7);
        }
        break;
        case 3:;
        c.call(0x16BC78u, 0x16B088u, {I(self)}); // func_0016BC78
        break;
        case 4:;
        c.call(0x16BCA0u, 0x16B09Cu, {I(self)}); // func_0016BCA0
        break;
        case 5:;
        c.call(0x16BCC0u, 0x16B0B0u, {I(self)}); // func_0016BCC0
        break;
        case 7:;
        if ((c.s64(0x747650u) & INT64_C(2251799880794112)) != 0)
        {
            c.call(0x2CB8A0u, 0x16B104u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x1D4u), static_cast<int8_t>(static_cast<int32_t>(c.s8((self + 0x1D4u))) ^ 1));
        }
        if ((c.s64(0x747650u) & INT64_C(1125900041060352)) != 0)
        {
            c.call(0x2CB8A0u, 0x16B150u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x1D4u), static_cast<int8_t>(static_cast<int32_t>(c.s8((self + 0x1D4u))) ^ 1));
        }
        if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
        {
            c.call(0x2CB8A0u, 0x16B190u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x5Au), 0);
            c.put32((self + 0x60u), 10);
        }
        break;
    }
    if ((c.s64(0x747640u) & INT64_C(2097152)) != 0)
    {
        c.call(0x2CB8A0u, 0x16B1D4u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        c.put8((self + 0x5Au), 7);
    }
done:
    return c.leave();
}

// ---- edits/16B1F8.c

// func_0016B1F8
template <class Env>
bool f16B1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t num{};
    int16_t t1{};
    int16_t t2{};
    int16_t t3{};
    int32_t slot{};
    int32_t t4{};
    int32_t t5{};
    uint32_t pl_{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t pl__2{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t self_2{};
    uint32_t t10{};
    uint32_t limit{};
    uint32_t self_3{};
    uint32_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.s8((self + 0x5Bu))))
    {
        case 1:;
        if ((c.s64(0x747650u) & INT64_C(562949986975744)) != 0)
        {
            c.call(0x2CB8A0u, 0x16B2A8u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            t1 = static_cast<int16_t>(c.s16((self + 0x1D2u)) + 1);
            c.put16((self + 0x1D2u), t1);
            if (static_cast<int32_t>(t1) >= 6)
            {
                c.put16((self + 0x1D2u), 5);
                c.put16((self + 0x1D0u), static_cast<int16_t>(c.s16((self + 0x1D0u)) + 1));
                if (num < static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), 6))))
                {
                    c.put16((self + 0x1D2u), 0);
                    c.put16((self + 0x1D0u), 0);
                }
            }
            if (static_cast<uint32_t>(c.s16((self + 0x1D2u))) >= num)
            {
                c.put16((self + 0x1D2u), 0);
                c.put16((self + 0x1D0u), 0);
            }
        }
        else
        {
            if ((c.s64(0x747650u) & INT64_C(281474993487872)) != 0)
            {
                c.call(0x2CB8A0u, 0x16B32Cu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                t2 = static_cast<int16_t>(c.s16((self + 0x1D2u)) - 1);
                c.put16((self + 0x1D2u), t2);
                if (static_cast<int32_t>(t2) < 0)
                {
                    c.put16((self + 0x1D2u), 0);
                    t3 = static_cast<int16_t>(c.s16((self + 0x1D0u)) - 1);
                    c.put16((self + 0x1D0u), t3);
                    if (static_cast<int32_t>(t3) < 0)
                    {
                        c.put16((self + 0x1D2u), 5);
                        c.put16((self + 0x1D0u), static_cast<int16_t>((num - 6u)));
                    }
                }
                if (static_cast<uint32_t>(c.s16((self + 0x1D2u))) >= num)
                {
                    if (num == 0u)
                    {
                        c.put16((self + 0x1D2u), 0);
                    }
                    else
                    {
                        c.put16((self + 0x1D2u), static_cast<int16_t>((num - 1u)));
                    }
                    c.put16((self + 0x1D0u), 0);
                }
            }
            else
            {
                if ((c.s64(0x747650u) & INT64_C(2251799880794112)) != 0)
                {
                    c.call(0x2CB8A0u, 0x16B3C4u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                    c.put16((self + 0x1D0u), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((self + 0x1D0u))), 6)));
                    if (num < static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), 6))))
                    {
                        if (((static_cast<int32_t>(c.s16((self + 0x1D2u))) != 5) && (static_cast<uint32_t>(c.s16((self + 0x1D0u))) != (num - 6u))))
                        {
                            c.put16((self + 0x1D2u), 5);
                            c.put16((self + 0x1D0u), static_cast<int16_t>((num - 6u)));
                        }
                        else
                        {
                            if (num < static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), 6))))
                            {
                                c.put16((self + 0x1D2u), 0);
                                c.put16((self + 0x1D0u), 0);
                            }
                        }
                    }
                    if (static_cast<uint32_t>(c.s16((self + 0x1D2u))) >= num)
                    {
                        c.put16((self + 0x1D2u), 0);
                        c.put16((self + 0x1D0u), 0);
                    }
                }
                else
                {
                    if ((c.s64(0x747650u) & INT64_C(1125900041060352)) != 0)
                    {
                        c.call(0x2CB8A0u, 0x16B47Cu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                        c.put16((self + 0x1D0u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x1D0u))), 6)));
                        if (static_cast<int32_t>(c.s16((self + 0x1D0u))) < 0)
                        {
                            if (static_cast<int32_t>(c.s16((self + 0x1D2u))) != 0)
                            {
                                c.put16((self + 0x1D2u), 0);
                                c.put16((self + 0x1D0u), 0);
                            }
                            else
                            {
                                c.put16((self + 0x1D2u), 5);
                                c.put16((self + 0x1D0u), static_cast<int16_t>((num - 6u)));
                            }
                        }
                        if (static_cast<uint32_t>(c.s16((self + 0x1D2u))) >= num)
                        {
                            if (num == 0u)
                            {
                                c.put16((self + 0x1D2u), 0);
                            }
                            else
                            {
                                c.put16((self + 0x1D2u), static_cast<int16_t>((num - 1u)));
                            }
                            c.put16((self + 0x1D0u), 0);
                        }
                    }
                    else
                    {
                        if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
                        {
                            if (static_cast<int32_t>(c.u8((c.u32(((self + static_cast<uint32_t>((add(5, static_cast<int32_t>(c.s16((self + 0x1D2u)))))) * 4u) + 0x120u)) + 0x8Bu))) == 6)
                            {
                                c.put8((self + 0x5Bu), 2);
                                c.call(0x2CB8A0u, 0x16B53Cu, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                                c.put8((self + 0x1D4u), 0);
                            }
                        }
                        else
                        {
                            if ((c.s64(0x747640u) & INT64_C(536870912)) != 0)
                            {
                                c.call(0x2CB8A0u, 0x16B574u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                                c.put8((self + 0x5Bu), 4);
                            }
                        }
                    }
                }
            }
        }
        break;
        case 2:;
        if ((c.s64(0x747650u) & INT64_C(2251799880794112)) != 0)
        {
            c.call(0x2CB8A0u, 0x16B5CCu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x1D4u), static_cast<int8_t>(static_cast<int32_t>(c.s8((self + 0x1D4u))) ^ 1));
        }
        if ((c.s64(0x747650u) & INT64_C(1125900041060352)) != 0)
        {
            c.call(0x2CB8A0u, 0x16B618u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x1D4u), static_cast<int8_t>(static_cast<int32_t>(c.s8((self + 0x1D4u))) ^ 1));
        }
        if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
        {
            c.call(0x2CB8A0u, 0x16B658u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x5Bu), 1);
            switch (static_cast<int32_t>(c.s8((c.u32(0x3BD930u) + 0xEDDu))))
            {
                case 0:;
                if (static_cast<int32_t>(c.s8((self + 0x1D4u))) == 0)
                {
                    c.call(0x1FA870u, 0x16B6C0u, {I(0x569B70u), I(static_cast<int32_t>(c.u32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(c.s16((self + 0x1D2u)))))) * 4u) + 0x120u)) + 0x84u))))}); // cCoreSave_subGold
                    switch (static_cast<int32_t>(c.s8((self + 0x1B4u))))
                    {
                        case 0:;
                        c.call(0x2C9BB0u, 0x16B728u, {I(0x5FEC58u), I(static_cast<int32_t>((c.u32((c.u32(((self + static_cast<uint32_t>((add(24, static_cast<int32_t>(c.s16((self + 0x1D2u)))))) * 4u) + 0x120u)) + 0x84u)) - 1u))), I8(1u)}); // func_002C9BB0
                        c.call(0x2C90A0u, 0x16B734u, {I(0x5FEC58u), I8(1u)}); // func_002C90A0
                        c.call(0x2C9950u, 0x16B73Cu, {I(0x5FEC58u)}); // func_002C9950
                        c.put8((self + 0x286u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x286u))) | 1));
                        break;
                        case 1:;
                        slot = 9;
                        {
                            c.call(0x1FC198u, 0x16B758u, {I(0x569B70u), I(slot)}); // cCoreSave_getReelSlot
                            t5 = static_cast<int32_t>(c.v0());
                            t4 = static_cast<int32_t>(t5 != 31);
                            goto end1;
                        }
                    end1:;
                        if (t4 != 0)
                        {
                            c.put8((self + 0x286u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x286u))) | 2));
                        }
                        c.call(0x1FB8B8u, 0x16B7A0u, {I(0x569B70u), I(c.s32((0x42AD58u + static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s16((self + 0x1D2u))) * 4u) + 0x1B8u))) * 20u)))}); // cCoreSave_setGodReel
                        break;
                        case 2:;
                        c.call(0x1FACF8u, 0x16B7E0u, {I(0x569B70u), I(c.s32((0x42AB60u + static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s16((self + 0x1D2u))) * 4u) + 0x1B8u))) * 28u))), I(1)}); // cCoreSave_addStock
                        switch (c.s32((0x42AB60u + static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s16((self + 0x1D2u))) * 4u) + 0x1B8u))) * 28u)))
                        {
                            case 0:;
                            case 1:;
                            case 2:;
                            case 3:;
                            case 4:;
                            case 5:;
                            case 6:;
                            c.call(0x1FAD88u, 0x16B854u, {I(0x569B70u), I8(c.u8(((0x42AB60u + static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s16((self + 0x1D2u))) * 4u) + 0x1B8u))) * 28u) + 0x18u)))}); // cCoreSave_addVitalItem
                            c.call(0x1FACB0u, 0x16B8A0u, {I(0x569B70u)}); // cCoreSave_updateVitalMax
                            c.call(0x2DB6B0u, 0x16B8A8u, {}); // Getplayer
                            t6 = static_cast<uint32_t>(c.v0());
                            pl_ = t6;
                            c.call(0x1FAC80u, 0x16B8B4u, {I(0x569B70u)}); // cCoreSave_getVitalMax
                            t7 = static_cast<int32_t>(c.v0());
                            c.put16((pl_ + 0x54Au), static_cast<int16_t>(t7));
                            break;
                            case 7:;
                            c.call(0x1FAD88u, 0x16B88Cu, {I(0x569B70u), I8(c.u8(((0x42AB60u + static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s16((self + 0x1D2u))) * 4u) + 0x1B8u))) * 28u) + 0x18u)))}); // cCoreSave_addVitalItem
                            c.call(0x1FADF0u, 0x16B898u, {I(0x569B70u), I8(1u)}); // cCoreSave_addTensionItem
                            c.call(0x1FACB0u, 0x16B8A0u, {I(0x569B70u)}); // cCoreSave_updateVitalMax
                            c.call(0x2DB6B0u, 0x16B8A8u, {}); // Getplayer
                            t8 = static_cast<uint32_t>(c.v0());
                            pl__2 = t8;
                            c.call(0x1FAC80u, 0x16B8B4u, {I(0x569B70u)}); // cCoreSave_getVitalMax
                            t9 = static_cast<int32_t>(c.v0());
                            c.put16((pl__2 + 0x54Au), static_cast<int16_t>(t9));
                            break;
                            case 8:;
                            case 9:;
                            case 10:;
                            case 11:;
                            c.call(0x1FADF0u, 0x16B8E8u, {I(0x569B70u), I8(c.u8(((0x42AB60u + static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s16((self + 0x1D2u))) * 4u) + 0x1B8u))) * 28u) + 0x18u)))}); // cCoreSave_addTensionItem
                            break;
                            case 12:;
                            case 13:;
                            case 14:;
                            case 15:;
                            c.call(0x1FAE40u, 0x16B91Cu, {I(0x569B70u), I8(c.u8(((0x42AB60u + static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s16((self + 0x1D2u))) * 4u) + 0x1B8u))) * 28u) + 0x18u)))}); // cCoreSave_addReelItem
                            break;
                            case 16:;
                            c.call(0x1FBD28u, 0x16B954u, {I(0x569B70u), I(static_cast<int32_t>(c.u8(((0x42AB60u + static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s16((self + 0x1D2u))) * 4u) + 0x1B8u))) * 28u) + 0x18u))))}); // cCoreSave_addComboST
                            c.call(0x2C9B78u, 0x16B968u, {I(0x5FEC58u), I(26), I8(1u)}); // func_002C9B78
                            c.call(0x1FB7D8u, 0x16B9D8u, {I(0x569B70u), I(0u), I(4u), I(26), I(0)}); // cCoreSave_setCombo
                            break;
                            case 17:;
                            c.call(0x1FBD28u, 0x16B9ACu, {I(0x569B70u), I(static_cast<int32_t>(c.u8(((0x42AB60u + static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(c.s16((self + 0x1D2u))) * 4u) + 0x1B8u))) * 28u) + 0x18u))))}); // cCoreSave_addComboST
                            c.call(0x2C9B78u, 0x16B9C0u, {I(0x5FEC58u), I(32), I8(1u)}); // func_002C9B78
                            c.call(0x1FB7D8u, 0x16B9D8u, {I(0x569B70u), I(0u), I(5u), I(32), I(0)}); // cCoreSave_setCombo
                            break;
                        }
                        break;
                    }
                }
                break;
                case 1:;
                if (static_cast<int32_t>(c.s8((self + 0x1D4u))) == 0)
                {
                    c.call(0x1FA750u, 0x16BA14u, {I(0x569B70u), I(static_cast<int32_t>(c.u32((c.u32(((self + static_cast<uint32_t>((add(11, static_cast<int32_t>(c.s16((self + 0x1D2u)))))) * 4u) + 0x120u)) + 0x84u)))), I(1)}); // cCoreSave_addGold
                    if (static_cast<int32_t>(c.s8((self + 0x1B4u))) == 0)
                    {
                        c.call(0x2C9BF8u, 0x16BA3Cu, {I(0x5FEC58u), I((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), static_cast<int32_t>(c.s16((self + 0x1D2u))))))}); // func_002C9BF8
                        c.call(0x2C90A0u, 0x16BA48u, {I(0x5FEC58u), I8(2u)}); // func_002C90A0
                        c.call(0x2C9950u, 0x16BA50u, {I(0x5FEC58u)}); // func_002C9950
                        self_2 = 0x5FEC58u;
                        {
                            t10 = c.u32((self_2 + 0x10u));
                            goto end2;
                        }
                    end2:;
                        if (((t10 < static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x1D0u))), 6)))) && (static_cast<int32_t>(c.s16((self + 0x1D0u))) != 0)))
                        {
                            c.put16((self + 0x1D0u), static_cast<int16_t>(c.s16((self + 0x1D0u)) - 1));
                        }
                        self_3 = 0x5FEC58u;
                        {
                            t11 = c.u32((self_3 + 0x10u));
                            goto end3;
                        }
                    end3:;
                        limit = t11;
                        if (static_cast<uint32_t>(c.s16((self + 0x1D2u))) >= limit)
                        {
                            c.put16((self + 0x1D2u), static_cast<int16_t>((limit - 1u)));
                            if (static_cast<int32_t>(c.s16((self + 0x1D2u))) < 0)
                            {
                                c.put16((self + 0x1D2u), 0);
                            }
                            c.put16((self + 0x1D0u), 0);
                        }
                    }
                }
                break;
            }
        }
        if ((c.s64(0x747640u) & INT64_C(536870912)) != 0)
        {
            c.call(0x2CB8A0u, 0x16BADCu, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x5Bu), 1);
        }
        break;
        case 3:;
        if ((c.s64(0x747640u) & INT64_C(2251799880794112)) != 0)
        {
            c.call(0x2CB8A0u, 0x16BB30u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x1D4u), static_cast<int8_t>(static_cast<int32_t>(c.s8((self + 0x1D4u))) ^ 1));
        }
        if ((c.s64(0x747640u) & INT64_C(1125900041060352)) != 0)
        {
            c.call(0x2CB8A0u, 0x16BB7Cu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x1D4u), static_cast<int8_t>(static_cast<int32_t>(c.s8((self + 0x1D4u))) ^ 1));
        }
        if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
        {
            c.call(0x2CB8A0u, 0x16BBBCu, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x286u), 0u);
            if (static_cast<int32_t>(c.s8((self + 0x1D4u))) == 0)
            {
                switch (static_cast<int32_t>(c.s8((self + 0x1B4u))))
                {
                    case 0:;
                    c.put32((self + 0x60u), 1);
                    c.put8((self + 0x5Au), 0);
                    break;
                    case 1:;
                    c.put8((self + 0x5Au), 0);
                    c.put32((self + 0x60u), 2);
                    break;
                }
            }
            else
            {
                c.put8((self + 0x5Bu), 4);
            }
        }
        else
        {
            if ((c.s64(0x747640u) & INT64_C(536870912)) != 0)
            {
                c.call(0x2CB8A0u, 0x16BC28u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put8((self + 0x286u), 0u);
                if (static_cast<int32_t>(c.s8((self + 0x1D4u))) == 0)
                {
                    c.put8((self + 0x1D4u), static_cast<int8_t>(static_cast<int32_t>(c.s8((self + 0x1D4u))) ^ 1));
                }
                else
                {
                    c.put8((self + 0x5Bu), 4);
                }
            }
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00150830.c

// func_0016BC78
template <class Env>
bool f16BC78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = 0x5FEC58u;
    {
        t1 = c.u32((self_2 + 0x10u));
        goto end1;
    }
end1:;
    c.call(0x16B1F8u, 0x16BC90u, {I(self), I(t1)}); // func_0016B1F8
done:
    return c.leave();
}

// ---- src/cod/0016b1f8.c

// Obj0000_Set_Short_202
template <class Env>
bool f16BCA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x16B1F8u, 0x16BCB0u, {I(self), I(static_cast<uint32_t>(c.s16((self + 0x202u))))}); // func_0016B1F8
done:
    return c.leave();
}

// Obj0000_Set_Short_204
template <class Env>
bool f16BCC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x16B1F8u, 0x16BCD0u, {I(self), I(static_cast<uint32_t>(c.s16((self + 0x204u))))}); // func_0016B1F8
done:
    return c.leave();
}

// ---- src/cod/0011ecb0.c

// func_0016BCE0
template <class Env>
bool f16BCE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint16_t a1{};
    uint8_t n{};
    uint32_t t{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    s = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint16_t>(c.arg(1));
    n = 0u;
    c.call(0x2C9008u, 0x16BD08u, {I(0x5FEC58u), I(static_cast<int32_t>(a1))}); // func_002C9008
    t1 = static_cast<uint32_t>(c.v0());
    t = t1;
    if (t == 0x0u)
    {
        goto done;
    }
    if ((((c.u32((t + 0xCu)) & 0x10u) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x90u), 0x30C7);
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 17))) * 4u) + 0x80u)) + 0x90u), 0x30C7);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x4u)));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.u32((t + 0xCu)) & 0x20u) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x90u), 0x30C8);
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 17))) * 4u) + 0x80u)) + 0x90u), 0x30C8);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x8u)));
        t2 = c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 41))) * 4u) + 0x80u));
        c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) & (-134217729));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.u32((t + 0xCu)) & 0x40u) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x90u), 0x30C9);
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 17))) * 4u) + 0x80u)) + 0x90u), 0x30C9);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0xCu)));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.u32((t + 0xCu)) & 0x80u) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x90u), 0x30CA);
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 17))) * 4u) + 0x80u)) + 0x90u), 0x30CA);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x10u)));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.u32((t + 0xCu)) & 0x100u) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x90u), 0x30CB);
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 17))) * 4u) + 0x80u)) + 0x90u), 0x30CB);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x40u), c.f32((0x41F318u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 4u)));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.u32((t + 0xCu)) & 0x200u) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x90u), 0x30CC);
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 17))) * 4u) + 0x80u)) + 0x90u), 0x30CC);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x18u)));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.u32((t + 0xCu)) & 0x400u) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x90u), 0x30CD);
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 17))) * 4u) + 0x80u)) + 0x90u), 0x30CD);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x1Cu)));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.u32((t + 0xCu)) & 0x800u) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x90u), 0x30CE);
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 17))) * 4u) + 0x80u)) + 0x90u), 0x30CE);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x20u)));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.u32((t + 0xCu)) & 0x1000u) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x90u), 0x30CF);
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 17))) * 4u) + 0x80u)) + 0x90u), 0x30CF);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x24u)));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.u32((t + 0xCu)) & 8u) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x90u), 0x30C6);
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 17))) * 4u) + 0x80u)) + 0x90u), 0x30C6);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 15))) * 4u) + 0x80u)) + 0x40u), c.f32((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u)));
        n = static_cast<uint8_t>(n + 1);
    }
    if (static_cast<int32_t>(n) != 0)
    {
        t3 = c.u32((s + 0xBCu));
        c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) & (-134217729));
    }
    if (static_cast<int32_t>(n) >= 2)
    {
        t4 = c.u32((s + 0xC0u));
        c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) & (-134217729));
    }
done:
    return c.leave();
}

// ---- src/cod/001684d8.c

// cSubScrShopMain__tf
template <class Env>
bool f16C1E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785768u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x161628u, 0x16C20Cu, {}); // GetOrInit_00460D38_161628
        c.call(0x31EEA8u, 0x16C224u, {I(s0), I(0x41FE38u), I(0x460D38u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_0016C238
template <class Env>
bool f16C238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1614D0u, 0x16C24Cu, {I(self)}); // ClearFields_1614D0
    c.put32((self + 0x264u), 0);
done:
    return c.leave();
}

// ---- ntb/src/cSubScrWaza.cpp

// func_0016C260
template <class Env>
bool f16C260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint16_t i{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t6{};
    uint32_t self_3{};
    uint32_t t7{};
    uint32_t o_2{};
    float vx{};
    uint32_t t8{};
    uint32_t self_4{};
    uint32_t t9{};
    uint32_t self_5{};
    uint32_t t10{};
    uint32_t self_6{};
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
    [[maybe_unused]] uint32_t once2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    c.call(0x1615D0u, 0x16C298u, {I(self)}); // open__11cSubScrBase
    c.call(0x161500u, 0x16C2A8u, {I(self), I(0x41FEA0u)}); // load__11cSubScrBasePc
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2ACCF8u, 0x16C2CCu, {I(c.u32(c.u32(0x3C2384u))), I(5u), I(c.u32((self + 0x50u)))}); // setIDData__10cIDManager7eIdDataPUi
        c.call(0x2A9EA0u, 0x16C2DCu, {I(self), I(5u), I(0u)}); // initialize__7cIDBase7eIdData5eIdNo
        c.call(0x2ABA78u, 0x16C2E4u, {I(self)}); // resetAnim__7cIDBase
        c.call(0x2A9EA0u, 0x16C2F4u, {I((self + 0x170u)), I(5u), I(1u)}); // initialize__7cIDBase7eIdData5eIdNo
        c.call(0x2ABA78u, 0x16C2FCu, {I((self + 0x170u))}); // resetAnim__7cIDBase
        c.call(0x2A9EA0u, 0x16C30Cu, {I((self + 0x290u)), I(5u), I(2u)}); // initialize__7cIDBase7eIdData5eIdNo
        c.call(0x2ABA78u, 0x16C314u, {I((self + 0x290u))}); // resetAnim__7cIDBase
        c.put8((self + 0x5Au), 0);
        c.put32((self + 0x60u), 1);
        c.put8((self + 0x5Bu), 0);
        c.put8((self + 0x5Cu), 0);
        c.put8((self + 0x5Du), 0);
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 59)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x16C370u, {I(self), I(static_cast<int32_t>(i))}); // getIDWork__7cIDBasei
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x80u), t2);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 39)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2AA410u, 0x16C3A0u, {I((self + 0x170u)), I(static_cast<int32_t>(i))}); // getIDWork__7cIDBasei
            t3 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x1C0u), t3);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.call(0x2ABBE8u, 0x16C3CCu, {I(self)}); // restartAnim__7cIDBase
    c.call(0x2ABBE8u, 0x16C3D8u, {I((self + 0x170u))}); // restartAnim__7cIDBase
    c.call(0x2C8EF8u, 0x16C3E4u, {I(0x5FEC58u)}); // SetData__17cSkillListManager
    c.put16((c.u32((self + 0x214u)) + 0x90u), 0x30F9u);
    c.put8((self + 0x25Cu), 0);
    c.call(0x1FBD60u, 0x16C400u, {I(0x569B70u)}); // getComboST__9cCoreSave
    t4 = static_cast<int32_t>(c.v0());
    c.put8((self + 0x25Du), static_cast<int8_t>(t4));
    c.call(0x2DB6B0u, 0x16C408u, {}); // Getplayer__Fv
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x264u), t5);
    c.call(0x138EB8u, 0x16C418u, {I(0x463050u), I8(0u)}); // setSubScrCamera__11cCamManagerUc
    c.put32((self + 0x280u), 0x463CE0u);
    self_2 = (self + 0x270u);
    o = (c.u32((self + 0x264u)) + 0x100u);
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t6 = self_2;
    }
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_3 = (c.u32((self + 0x264u)) + 0x100u);
    {
        if (self_3 != o0)
        {
            c.putF(self_3, c.f32(o0));
            c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t7 = self_3;
    }
    o_2 = c.u32((c.u32((self + 0x264u)) + 0xF0u));
    {
        vf4 = c.quad(o_2);
        c.putQuad(o1, vf4);
    }
    vx = (-1.74894f);
    {
        c.putF(o3, vx);
        c.putF((o3 + 0x4u), 0.75f);
        c.putF((o3 + 0x8u), 0.1001f);
        c.putF((o3 + 0xCu), 1.0f);
    }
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
            t8 = o4;
        }
        {
            vf4 = c.quad(t8);
            c.putQuad(o2, vf4);
        }
    }
    self_4 = (c.u32((self + 0x280u)) + 0x200u);
    {
        if (self_4 != o2)
        {
            c.putF(self_4, c.f32(o2));
            c.putF((self_4 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t9 = self_4;
    }
    {
        c.putF(o6, 2.49258f);
        c.putF((o6 + 0x4u), 0.35f);
        c.putF((o6 + 0x8u), 6.215f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    self_5 = (c.u32((self + 0x280u)) + 0x200u);
    {
        {
            vf4 = c.quad(self_5);
            c.putQuad(o7, vf4);
        }
        {
            vf4 = c.quad(o7);
            vf5 = c.quad(o6);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o7, vf4);
            t10 = o7;
        }
        {
            vf4 = c.quad(t10);
            c.putQuad(o5, vf4);
        }
    }
    self_6 = (c.u32((self + 0x280u)) + 0x210u);
    {
        if (self_6 != o5)
        {
            c.putF(self_6, c.f32(o5));
            c.putF((self_6 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((self_6 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t11 = self_6;
    }
    c.call(0x2D9778u, 0x16C598u, {I(0x604700u)}); // setSubScrLight__11cWorldLight
    {
        t12 = (0x747A80u + (5u >> 5) * 4u);
        c.put32(t12, c.u32(t12) | (0x80000000u >> ((5u & 0x1Fu) & 31u)));
    }
    {
        t13 = (0x747A80u + (6u >> 5) * 4u);
        c.put32(t13, c.u32(t13) | (0x80000000u >> ((6u & 0x1Fu) & 31u)));
    }
    {
        t14 = (0x747A80u + (1u >> 5) * 4u);
        c.put32(t14, c.u32(t14) | (0x80000000u >> ((1u & 0x1Fu) & 31u)));
    }
    {
        t15 = (0x747A80u + (2u >> 5) * 4u);
        c.put32(t15, c.u32(t15) | (0x80000000u >> ((2u & 0x1Fu) & 31u)));
    }
    {
        t16 = (0x747A80u + (3u >> 5) * 4u);
        c.put32(t16, c.u32(t16) | (0x80000000u >> ((3u & 0x1Fu) & 31u)));
    }
    {
        t17 = (0x747A80u + (4u >> 5) * 4u);
        c.put32(t17, c.u32(t17) | (0x80000000u >> ((4u & 0x1Fu) & 31u)));
    }
    {
        t18 = (0x747A80u + (0xAu >> 5) * 4u);
        c.put32(t18, c.u32(t18) & (~(0x80000000u >> ((0xAu & 0x1Fu) & 31u))));
    }
    {
        t19 = (0x747A78u + (0u >> 5) * 4u);
        c.put32(t19, c.u32(t19) & (~(0x80000000u >> ((0u & 0x1Fu) & 31u))));
    }
    {
        t20 = (0x747A80u + (0u >> 5) * 4u);
        c.put32(t20, c.u32(t20) & (~(0x80000000u >> ((0u & 0x1Fu) & 31u))));
    }
    c.put32((c.u32((self + 0x264u)) + 0x2C0u), 6);
    c.put16((self + 0x300u), (-1));
    c.put8((self + 0x262u), 0);
    i = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put16(((self + i * 2u) + 0x2E0u), 0);
            c.put32(((self + i * 4u) + 0x2ECu), 0);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.put16((self + 0x304u), 0u);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0016c678.c

// Screen_closeAndRestorePlayer
template <class Env>
bool f16C678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mgr{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1615F0u, 0x16C68Cu, {I(self)}); // Obj0000_Set_D_007474A0_Fields_5D8_5E0
    c.call(0x138F40u, 0x16C69Cu, {I(0x463050u), I(0)}); // AddToActiveList_138F40
    d = (c.u32((self + 0x264u)) + 0x100u);
    s = (self + 0x270u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put32((c.u32((self + 0x264u)) + 0x2C0u), 10);
    c.call(0x10B888u, 0x16C6E0u, {I(c.u32((self + 0x264u))), I(0)}); // pl00_SubscreenMode
    c.call(0x2AA078u, 0x16C6E8u, {I((self + 0x290u))}); // cIDBase_release
    c.call(0x2AA078u, 0x16C6F0u, {I((self + 0x170u))}); // cIDBase_release
    c.call(0x2AA078u, 0x16C6F8u, {I(self)}); // cIDBase_release
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0x2Cu), 0x0u);
    c.put32((mgr + 0x28u), 0x0u);
    c.call(0x161590u, 0x16C714u, {I(self)}); // func_00161590
    c.call(0x2D98A0u, 0x16C720u, {I(0x604700u)}); // Forward2D9458_2D98A0
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// GetTypeDefaultValue_16EDE0
template <class Env>
bool f16EDE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x64u))))
    {
        case 0:;
        c.put32((self + 0x60u), (-1));
        break;
        case 1:;
        c.put32((self + 0x60u), 10);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_0016EE10
template <class Env>
bool f16EE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint16_t a1{};
    uint8_t n{};
    uint32_t t{};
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
    uint32_t t11{};
    s = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint16_t>(c.arg(1));
    n = 0u;
    c.call(0x2C9060u, 0x16EE38u, {I(0x5FEC58u), I(static_cast<int32_t>(a1))}); // func_002C9060
    t1 = static_cast<int32_t>(c.v0());
    t = static_cast<uint32_t>(t1);
    if (t == 0x0u)
    {
        goto done;
    }
    if ((((c.s32((t + 0xCu)) & 16) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x90u), 0x30C7);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x4u)));
        t2 = c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 41))) * 4u) + 0x80u));
        c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) & (-134217729));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.s32((t + 0xCu)) & 32) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x90u), 0x30C8);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x8u)));
        t3 = c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 41))) * 4u) + 0x80u));
        c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) & (-134217729));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.s32((t + 0xCu)) & 64) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x90u), 0x30C9);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0xCu)));
        t4 = c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 41))) * 4u) + 0x80u));
        c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) & (-134217729));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.s32((t + 0xCu)) & 128) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x90u), 0x30CA);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x10u)));
        t5 = c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 41))) * 4u) + 0x80u));
        c.put32((t5 + 0x2Cu), c.s32((t5 + 0x2Cu)) & (-134217729));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.s32((t + 0xCu)) & 256) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x90u), 0x30CB);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x14u)));
        t6 = c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 41))) * 4u) + 0x80u));
        c.put32((t6 + 0x2Cu), c.s32((t6 + 0x2Cu)) & (-134217729));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.s32((t + 0xCu)) & 512) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x90u), 0x30CC);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x18u)));
        t7 = c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 41))) * 4u) + 0x80u));
        c.put32((t7 + 0x2Cu), c.s32((t7 + 0x2Cu)) & (-134217729));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.s32((t + 0xCu)) & 1024) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x90u), 0x30CD);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x1Cu)));
        t8 = c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 41))) * 4u) + 0x80u));
        c.put32((t8 + 0x2Cu), c.s32((t8 + 0x2Cu)) & (-134217729));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.s32((t + 0xCu)) & 2048) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x90u), 0x30CE);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x20u)));
        t9 = c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 41))) * 4u) + 0x80u));
        c.put32((t9 + 0x2Cu), c.s32((t9 + 0x2Cu)) & (-134217729));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.s32((t + 0xCu)) & 0x1000) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x90u), 0x30CF);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x40u), c.f32(((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u) + 0x24u)));
        t10 = c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 41))) * 4u) + 0x80u));
        c.put32((t10 + 0x2Cu), c.s32((t10 + 0x2Cu)) & (-134217729));
        n = static_cast<uint8_t>(n + 1);
    }
    if ((((c.s32((t + 0xCu)) & 8) != 0) && (static_cast<int32_t>(n) < 2)))
    {
        c.put16((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x90u), 0x30C6);
        c.putF((c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 43))) * 4u) + 0x80u)) + 0x40u), c.f32((0x41F250u + static_cast<uint32_t>(c.s32(0x747A0Cu)) * 40u)));
        t11 = c.u32(((s + static_cast<uint32_t>((add(static_cast<int32_t>(n), 41))) * 4u) + 0x80u));
        c.put32((t11 + 0x2Cu), c.s32((t11 + 0x2Cu)) & (-134217729));
        n = static_cast<uint8_t>(n + 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001684d8.c

// cSubScrWaza__tf
template <class Env>
bool f16F350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785778u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x161628u, 0x16F374u, {}); // GetOrInit_00460D38_161628
        c.call(0x31EEA8u, 0x16F38Cu, {I(s0), I(0x41FF70u), I(0x460D38u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0016f3b0.c

// cOl00__ctor
template <class Env>
bool f16F3B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x16F3D8u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x420070u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x16F408u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013dae0.c

// SetStateEntry0x258_16F438
template <class Env>
bool f16F438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x420070u));
    if (c.s32((a0 + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x16F474u, {I(0x574380u), I(c.u32((a0 + 0x600u)))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x305778u, 0x16F488u, {I(0x7419A0u), I(600)}); // espSys_effDataRelease
    c.call(0x1C2820u, 0x16F494u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0016f4a8.c

// cOl00_Initialize
template <class Env>
bool f16F4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    uint32_t t1{};
    uint32_t em{};
    int32_t hp{};
    uint32_t table{};
    int32_t count{};
    int32_t kind{};
    int32_t timer{};
    int32_t h{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x16F4C8u, {I(self)}); // func_001B6FB8
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, 1.6f);
    c.putF((sp + 0x10u), 1.6f);
    c.putF((sp + 0x4u), 1.0f);
    c.putF((sp + 0x8u), 1.2f);
    c.putF((sp + 0x18u), 1.2f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x14u), 1.0f);
    c.putF((t + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x16F534u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x16F564u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    em = self;
    hp = 1;
    table = (self + 0x620u);
    count = 6;
    kind = 1;
    timer = 600;
    {
        c.put32((em + 0x5E8u), timer);
        c.put32((em + 0x5E4u), 0);
        c.put32((em + 0x5F0u), timer);
        c.put16((em + 0x5F6u), 0);
        c.put16((em + 0x548u), static_cast<int16_t>(hp));
        c.put16((em + 0x54Au), static_cast<int16_t>(hp));
        c.put32((em + 0x608u), table);
        c.put8((em + 0x60Cu), static_cast<int8_t>(count));
        c.put32((em + 0x5ECu), kind);
        c.put16((em + 0x5F4u), (-1));
    }
    c.call(0x1C28A0u, 0x16F5A8u, {I(self)}); // func_001C28A0
    h = static_cast<int32_t>(c.u32((self + 0x304u)));
    c.call(0x305758u, 0x16F5C4u, {I(0x7419A0u), I(600), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(h, 12)))), h))))}); // espSys_effDataRegist
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_0016F5E8_16F5E8
template <class Env>
bool f16F5E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x16F5F8u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_0016F608
template <class Env>
bool f16F608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t resource{};
    self = static_cast<uint32_t>(c.arg(0));
    resource = c.s32((self + 0x5ECu));
    if (resource != 0)
    {
        c.call(0x306528u, 0x16F634u, {I(c.s32((self + 0x5F0u))), I(resource), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_Byte_54
template <class Env>
bool f16F640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rec{};
    int32_t value{};
    rec = static_cast<uint32_t>(c.arg(0));
    value = static_cast<int32_t>(c.arg(1));
    c.put8((rec + 0x54u), static_cast<int8_t>(value));
done:
    return c.leave();
}

// ---- src/cod/001684d8.c

// cOl00__tf
template <class Env>
bool f16F648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785788u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x1C3BE8u, 0x16F66Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x16F684u, {I(s0), I(0x420140u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0016f698.c

// cOl01__ctor
template <class Env>
bool f16F698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x16F6C0u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x420158u);
    i = 8;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x16F6F0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013dae0.c

// SetStateEntry0x259_16F720
template <class Env>
bool f16F720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x420158u));
    if (c.s32((a0 + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x16F75Cu, {I(0x574380u), I(c.u32((a0 + 0x600u)))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x305778u, 0x16F770u, {I(0x7419A0u), I(601)}); // espSys_effDataRelease
    c.call(0x1C2820u, 0x16F77Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0016f790.c

// cOl01_Initialize
template <class Env>
bool f16F790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t res{};
    uint32_t t1{};
    uint32_t em_2{};
    int32_t hp{};
    uint32_t table{};
    int32_t count{};
    int32_t kind{};
    int32_t timer{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x16F7B0u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 2.6f);
    c.putF((sp + 0x4u), 1.5f);
    c.putF((sp + 0x8u), 1.2f);
    c.putF((sp + 0x10u), 2.6f);
    c.putF((sp + 0x14u), 1.5f);
    c.putF((sp + 0x18u), 1.2f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x16F824u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x16F854u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    em_2 = em;
    hp = 1;
    table = (em + 0x620u);
    count = 9;
    kind = 1;
    timer = 601;
    {
        c.put32((em_2 + 0x5E8u), timer);
        c.put32((em_2 + 0x5E4u), 0);
        c.put32((em_2 + 0x5F0u), timer);
        c.put16((em_2 + 0x5F6u), 0);
        c.put16((em_2 + 0x548u), static_cast<int16_t>(hp));
        c.put16((em_2 + 0x54Au), static_cast<int16_t>(hp));
        c.put32((em_2 + 0x608u), table);
        c.put8((em_2 + 0x60Cu), static_cast<int8_t>(count));
        c.put32((em_2 + 0x5ECu), kind);
        c.put16((em_2 + 0x5F4u), (-1));
    }
    c.call(0x1C28A0u, 0x16F898u, {I(em)}); // func_001C28A0
    res = c.u32((em + 0x304u));
    c.call(0x305758u, 0x16F8B4u, {I(0x7419A0u), I(601), I(static_cast<uint32_t>((add(c.s32((res + 0xCu)), static_cast<int32_t>(res)))))}); // espSys_effDataRegist
    c.put32((em + 0x5A0u), c.s32((em + 0x5A0u)) | 16);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_0016F8E0
template <class Env>
bool f16F8E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x16F8F0u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_0016F900
template <class Env>
bool f16F900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t resource{};
    self = static_cast<uint32_t>(c.arg(0));
    resource = c.s32((self + 0x5ECu));
    if (resource != 0)
    {
        c.call(0x306528u, 0x16F92Cu, {I(c.s32((self + 0x5F0u))), I(resource), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    }
done:
    return c.leave();
}

// ---- src/cod/001684d8.c

// cOl01__tf
template <class Env>
bool f16F938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7857A8u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x1C3BE8u, 0x16F95Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x16F974u, {I(s0), I(0x420228u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0016f988.c

// cOl02__ctor
template <class Env>
bool f16F988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x16F9B0u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x420240u);
    i = 8;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x16F9E0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013dae0.c

// SetStateEntry0x25A_16FA10
template <class Env>
bool f16FA10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x420240u));
    if (c.s32((a0 + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x16FA4Cu, {I(0x574380u), I(c.u32((a0 + 0x600u)))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x305778u, 0x16FA60u, {I(0x7419A0u), I(602)}); // espSys_effDataRelease
    c.call(0x1C2820u, 0x16FA6Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0016fa80.c

// cOl02_Initialize
template <class Env>
bool f16FA80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t res{};
    uint32_t t1{};
    uint32_t em_2{};
    int32_t v{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x16FAA0u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 2.6f);
    c.putF((sp + 0x4u), 1.8f);
    c.putF((sp + 0x8u), 1.2f);
    c.putF((sp + 0x10u), 2.6f);
    c.putF((sp + 0x14u), 1.8f);
    c.putF((sp + 0x18u), 1.2f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x16FB18u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x16FB48u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put32((em + 0x5E4u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put32((em + 0x5E8u), 602);
    c.put32((em + 0x5F0u), 602);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 9);
    c.put16((em + 0x5F4u), (-1));
    em_2 = em;
    v = 1;
    {
        c.put16((em_2 + 0x548u), static_cast<int16_t>(v));
        c.put16((em_2 + 0x54Au), static_cast<int16_t>(v));
        c.put32((em_2 + 0x5ECu), v);
    }
    c.call(0x1C28A0u, 0x16FB8Cu, {I(em)}); // func_001C28A0
    res = c.u32((em + 0x304u));
    c.call(0x305758u, 0x16FBA8u, {I(0x7419A0u), I(602), I(static_cast<uint32_t>((add(c.s32((res + 0xCu)), static_cast<int32_t>(res)))))}); // espSys_effDataRegist
    c.put32((em + 0x5A0u), c.s32((em + 0x5A0u)) | 16);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_0016FBD8
template <class Env>
bool f16FBD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x16FBE8u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_0016FBF8
template <class Env>
bool f16FBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t resource{};
    self = static_cast<uint32_t>(c.arg(0));
    resource = c.s32((self + 0x5ECu));
    if (resource != 0)
    {
        c.call(0x306528u, 0x16FC24u, {I(c.s32((self + 0x5F0u))), I(resource), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    }
done:
    return c.leave();
}

// ---- src/cod/0016fc30.c

// GetOrInit_007857B8_16FC30
template <class Env>
bool f16FC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7857B8u) == 0)
    {
        c.call(0x1C3BE8u, 0x16FC54u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x16FC6Cu, {I(0x7857B8u), I(0x420310u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7857B8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitObjVU0Fields_16FC80
template <class Env>
bool f16FC80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x16FCA8u, {I(obj)}); // InitVtable214_429C80_1C27E8
    p = (obj + 0x620u);
    c.put32((obj + 0x214u), 0x420328u);
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x16FCD8u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00161b30.c

// cOl03__dtor
template <class Env>
bool f16FD08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x420328u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x16FD44u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x16FD54u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0016fd68.c

// cOmHitVolume_setupCylinderH3
template <class Env>
bool f16FD68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t nv{};
    uint32_t slot{};
    float one{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x16FD80u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), one);
    c.call(0x1FE218u, 0x16FDACu, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x10u);
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FDC00u, 0x16FDF0u, {I(slot), I((self + 0x80u)), I(sp), I(nv)}, {3.0f, 0.8f}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5E8u), 0);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 6);
    c.put16((self + 0x5F6u), (-1));
    c.put32((self + 0x5E4u), 0);
    c.put32((self + 0x5F0u), 0);
    c.put32((self + 0x5ECu), 0);
    c.call(0x1C28A0u, 0x16FE30u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_0016FE48
template <class Env>
bool f16FE48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x16FE58u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_0016FE68
template <class Env>
bool f16FE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t owner{};
    owner = static_cast<uint32_t>(c.arg(0));
    c.call(0x306528u, 0x16FE90u, {I(1), I(3), I(owner), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
done:
    return c.leave();
}

// ---- src/cod/0016fc30.c

// func_0016FEA0
template <class Env>
bool f16FEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x16FEE0u, {I(0x5FEE00u), I(2), I16(0), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x2CBA48u, 0x16FF04u, {I(0x5FEE00u), I(2), I16(2), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
done:
    return c.leave();
}

// GetOrInitSingleton7857C8_16FF18
template <class Env>
bool f16FF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7857C8u) == 0)
    {
        c.call(0x1C3BE8u, 0x16FF3Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x16FF54u, {I(0x7857C8u), I(0x4203F8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7857C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cOl04__ctor
template <class Env>
bool f16FF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x16FF90u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), 0x420410u);
    p = (a0 + 0x620u);
    i = 7;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x16FFC0u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FreeObjResourceAndDestroy_16FFF0
template <class Env>
bool f16FFF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x420410u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x17002Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x17003Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}
}

extern const Function kCode16[128] = {
    {"cSubScr_SubScrOn", 0x160020u, &callEntry<&f160020<kamite::native::RealEnv>>},
    {"func_001601D8", 0x1601D8u, &callEntry<&f1601D8<kamite::native::RealEnv>>},
    {"func_00160B90", 0x160B90u, &callEntry<&f160B90<kamite::native::RealEnv>>},
    {"FadeOverlay_tick", 0x160C48u, &leafEntry<&f160C48<kamite::native::RealEnv>>},
    {"func_00160D50", 0x160D50u, &callEntry<&f160D50<kamite::native::RealEnv>>},
    {"func_00160E78", 0x160E78u, &callEntry<&f160E78<kamite::native::RealEnv>>},
    {"func_00160F38", 0x160F38u, &callEntry<&f160F38<kamite::native::RealEnv>>},
    {"func_00160FF0", 0x160FF0u, &callEntry<&f160FF0<kamite::native::RealEnv>>},
    {"Obj0000_Call_func_0015FD18_Field_48_161288", 0x161288u, &callEntry<&f161288<kamite::native::RealEnv>>},
    {"Tramp_func_0015FF10_001612A8_1612A8", 0x1612A8u, &callEntry<&f1612A8<kamite::native::RealEnv>>},
    {"func_001612C8", 0x1612C8u, &callEntry<&f1612C8<kamite::native::RealEnv>>},
    {"func_00161480", 0x161480u, &callEntry<&f161480<kamite::native::RealEnv>>},
    {"func_001614B0", 0x1614B0u, &callEntry<&f1614B0<kamite::native::RealEnv>>},
    {"ClearFields_1614D0", 0x1614D0u, &leafEntry<&f1614D0<kamite::native::RealEnv>>},
    {"func_00161500", 0x161500u, &callEntry<&f161500<kamite::native::RealEnv>>},
    {"func_00161590", 0x161590u, &callEntry<&f161590<kamite::native::RealEnv>>},
    {"Obj0000_Set_Fields_68_6C_From_D_007474A0_1615D0", 0x1615D0u, &leafEntry<&f1615D0<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_007474A0_Fields_5D8_5E0", 0x1615F0u, &leafEntry<&f1615F0<kamite::native::RealEnv>>},
    {"NoOp_161610", 0x161610u, &leafEntry<&f161610<kamite::native::RealEnv>>},
    {"NoOp_161618", 0x161618u, &leafEntry<&f161618<kamite::native::RealEnv>>},
    {"NoOp_161620", 0x161620u, &leafEntry<&f161620<kamite::native::RealEnv>>},
    {"GetOrInit_00460D38_161628", 0x161628u, &callEntry<&f161628<kamite::native::RealEnv>>},
    {"func_00161688", 0x161688u, &callEntry<&f161688<kamite::native::RealEnv>>},
    {"IdDispObj_constructKind9", 0x1616A8u, &callEntry<&f1616A8<kamite::native::RealEnv>>},
    {"ResetObjFields4C48_161780", 0x161780u, &callEntry<&f161780<kamite::native::RealEnv>>},
    {"func_001617C8", 0x1617C8u, &callEntry<&f1617C8<kamite::native::RealEnv>>},
    {"Tramp_func_002AAC28_00161970_161970", 0x161970u, &callEntry<&f161970<kamite::native::RealEnv>>},
    {"func_00161990", 0x161990u, &callEntry<&f161990<kamite::native::RealEnv>>},
    {"func_00161B30", 0x161B30u, &leafEntry<&f161B30<kamite::native::RealEnv>>},
    {"cSubScrBonus__tf", 0x161B60u, &callEntry<&f161B60<kamite::native::RealEnv>>},
    {"Tramp_func_001614D0_00161BB0_161BB0", 0x161BB0u, &callEntry<&f161BB0<kamite::native::RealEnv>>},
    {"IdDispObj_construct", 0x161BD0u, &callEntry<&f161BD0<kamite::native::RealEnv>>},
    {"ResetObjFields3430_161CC0", 0x161CC0u, &callEntry<&f161CC0<kamite::native::RealEnv>>},
    {"func_00161D08", 0x161D08u, &callEntry<&f161D08<kamite::native::RealEnv>>},
    {"Tramp_func_002AAC28_00162278_162278", 0x162278u, &callEntry<&f162278<kamite::native::RealEnv>>},
    {"func_00162720", 0x162720u, &leafEntry<&f162720<kamite::native::RealEnv>>},
    {"cSubScrGodReel__tf", 0x162750u, &callEntry<&f162750<kamite::native::RealEnv>>},
    {"func_001627A0", 0x1627A0u, &callEntry<&f1627A0<kamite::native::RealEnv>>},
    {"func_001627D8", 0x1627D8u, &callEntry<&f1627D8<kamite::native::RealEnv>>},
    {"func_00162B18", 0x162B18u, &leafEntry<&f162B18<kamite::native::RealEnv>>},
    {"func_00162C98", 0x162C98u, &callEntry<&f162C98<kamite::native::RealEnv>>},
    {"func_001630E8", 0x1630E8u, &leafEntry<&f1630E8<kamite::native::RealEnv>>},
    {"ResetObjFields9820_1632A0", 0x1632A0u, &callEntry<&f1632A0<kamite::native::RealEnv>>},
    {"GoldPanel_update", 0x1632E8u, &callEntry<&f1632E8<kamite::native::RealEnv>>},
    {"func_001633A0", 0x1633A0u, &leafEntry<&f1633A0<kamite::native::RealEnv>>},
    {"func_001634E0", 0x1634E0u, &callEntry<&f1634E0<kamite::native::RealEnv>>},
    {"func_00163C58", 0x163C58u, &callEntry<&f163C58<kamite::native::RealEnv>>},
    {"func_00163F00", 0x163F00u, &leafEntry<&f163F00<kamite::native::RealEnv>>},
    {"cIDPanel_trans", 0x1640E8u, &callEntry<&f1640E8<kamite::native::RealEnv>>},
    {"ModeObj_pollInputBits", 0x1641B8u, &callEntry<&f1641B8<kamite::native::RealEnv>>},
    {"func_00164238", 0x164238u, &callEntry<&f164238<kamite::native::RealEnv>>},
    {"func_001643F8", 0x1643F8u, &callEntry<&f1643F8<kamite::native::RealEnv>>},
    {"func_001645E0", 0x1645E0u, &callEntry<&f1645E0<kamite::native::RealEnv>>},
    {"Set_Field_0_4_8_1646B0", 0x1646B0u, &leafEntry<&f1646B0<kamite::native::RealEnv>>},
    {"func_001646C0", 0x1646C0u, &callEntry<&f1646C0<kamite::native::RealEnv>>},
    {"NoOp_164978", 0x164978u, &leafEntry<&f164978<kamite::native::RealEnv>>},
    {"func_00164980", 0x164980u, &leafEntry<&f164980<kamite::native::RealEnv>>},
    {"cSubScrMap__tf", 0x164E88u, &callEntry<&f164E88<kamite::native::RealEnv>>},
    {"func_00164ED8", 0x164ED8u, &callEntry<&f164ED8<kamite::native::RealEnv>>},
    {"func_00164EF8", 0x164EF8u, &callEntry<&f164EF8<kamite::native::RealEnv>>},
    {"func_001661A0", 0x1661A0u, &callEntry<&f1661A0<kamite::native::RealEnv>>},
    {"func_001661D8", 0x1661D8u, &callEntry<&f1661D8<kamite::native::RealEnv>>},
    {"FileHolder_reload", 0x166540u, &callEntry<&f166540<kamite::native::RealEnv>>},
    {"cSubScrMenu__tf", 0x1665C8u, &callEntry<&f1665C8<kamite::native::RealEnv>>},
    {"Tramp_func_001614D0_00166618_166618", 0x166618u, &callEntry<&f166618<kamite::native::RealEnv>>},
    {"func_001672F0", 0x1672F0u, &callEntry<&f1672F0<kamite::native::RealEnv>>},
    {"func_00167328", 0x167328u, &loopEntry<&f167328<kamite::native::RealEnv>>},
    {"cSubScrOption__tf", 0x167360u, &callEntry<&f167360<kamite::native::RealEnv>>},
    {"Tramp_func_001614D0_001673B0_1673B0", 0x1673B0u, &callEntry<&f1673B0<kamite::native::RealEnv>>},
    {"func_00167EB0", 0x167EB0u, &callEntry<&f167EB0<kamite::native::RealEnv>>},
    {"SetFlagOnChildren_167EE8", 0x167EE8u, &loopEntry<&f167EE8<kamite::native::RealEnv>>},
    {"cSubScrOptionT__tf", 0x167F20u, &callEntry<&f167F20<kamite::native::RealEnv>>},
    {"func_00167F70", 0x167F70u, &callEntry<&f167F70<kamite::native::RealEnv>>},
    {"IdDispObj16_construct", 0x167FA8u, &callEntry<&f167FA8<kamite::native::RealEnv>>},
    {"ResetObjModeAndReleaseId", 0x168080u, &callEntry<&f168080<kamite::native::RealEnv>>},
    {"Tramp_func_002AAC28_001682A8_1682A8", 0x1682A8u, &callEntry<&f1682A8<kamite::native::RealEnv>>},
    {"func_001682C8", 0x1682C8u, &callEntry<&f1682C8<kamite::native::RealEnv>>},
    {"cSubScrShopEntrance__tf", 0x1684D8u, &callEntry<&f1684D8<kamite::native::RealEnv>>},
    {"func_00168528", 0x168528u, &callEntry<&f168528<kamite::native::RealEnv>>},
    {"cSubScrShopMain_open", 0x168560u, &callEntry<&f168560<kamite::native::RealEnv>>},
    {"Screen_closeCasino", 0x1689E8u, &callEntry<&f1689E8<kamite::native::RealEnv>>},
    {"func_00168AB8", 0x168AB8u, &callEntry<&f168AB8<kamite::native::RealEnv>>},
    {"func_00169258", 0x169258u, &leafEntry<&f169258<kamite::native::RealEnv>>},
    {"func_00169358", 0x169358u, &callEntry<&f169358<kamite::native::RealEnv>>},
    {"func_00169DF8", 0x169DF8u, &callEntry<&f169DF8<kamite::native::RealEnv>>},
    {"func_0016A4D8", 0x16A4D8u, &callEntry<&f16A4D8<kamite::native::RealEnv>>},
    {"func_0016ACD0", 0x16ACD0u, &callEntry<&f16ACD0<kamite::native::RealEnv>>},
    {"func_0016AE38", 0x16AE38u, &callEntry<&f16AE38<kamite::native::RealEnv>>},
    {"func_0016B1F8", 0x16B1F8u, &callEntry<&f16B1F8<kamite::native::RealEnv>>},
    {"func_0016BC78", 0x16BC78u, &callEntry<&f16BC78<kamite::native::RealEnv>>},
    {"Obj0000_Set_Short_202", 0x16BCA0u, &callEntry<&f16BCA0<kamite::native::RealEnv>>},
    {"Obj0000_Set_Short_204", 0x16BCC0u, &callEntry<&f16BCC0<kamite::native::RealEnv>>},
    {"func_0016BCE0", 0x16BCE0u, &callEntry<&f16BCE0<kamite::native::RealEnv>>},
    {"cSubScrShopMain__tf", 0x16C1E8u, &callEntry<&f16C1E8<kamite::native::RealEnv>>},
    {"func_0016C238", 0x16C238u, &callEntry<&f16C238<kamite::native::RealEnv>>},
    {"func_0016C260", 0x16C260u, &callEntry<&f16C260<kamite::native::RealEnv>>},
    {"Screen_closeAndRestorePlayer", 0x16C678u, &callEntry<&f16C678<kamite::native::RealEnv>>},
    {"GetTypeDefaultValue_16EDE0", 0x16EDE0u, &leafEntry<&f16EDE0<kamite::native::RealEnv>>},
    {"func_0016EE10", 0x16EE10u, &callEntry<&f16EE10<kamite::native::RealEnv>>},
    {"cSubScrWaza__tf", 0x16F350u, &callEntry<&f16F350<kamite::native::RealEnv>>},
    {"cOl00__ctor", 0x16F3B0u, &callEntry<&f16F3B0<kamite::native::RealEnv>>},
    {"SetStateEntry0x258_16F438", 0x16F438u, &callEntry<&f16F438<kamite::native::RealEnv>>},
    {"cOl00_Initialize", 0x16F4A8u, &callEntry<&f16F4A8<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_0016F5E8_16F5E8", 0x16F5E8u, &callEntry<&f16F5E8<kamite::native::RealEnv>>},
    {"func_0016F608", 0x16F608u, &callEntry<&f16F608<kamite::native::RealEnv>>},
    {"Obj0000_Set_Byte_54", 0x16F640u, &leafEntry<&f16F640<kamite::native::RealEnv>>},
    {"cOl00__tf", 0x16F648u, &callEntry<&f16F648<kamite::native::RealEnv>>},
    {"cOl01__ctor", 0x16F698u, &callEntry<&f16F698<kamite::native::RealEnv>>},
    {"SetStateEntry0x259_16F720", 0x16F720u, &callEntry<&f16F720<kamite::native::RealEnv>>},
    {"cOl01_Initialize", 0x16F790u, &callEntry<&f16F790<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_0016F8E0", 0x16F8E0u, &callEntry<&f16F8E0<kamite::native::RealEnv>>},
    {"func_0016F900", 0x16F900u, &callEntry<&f16F900<kamite::native::RealEnv>>},
    {"cOl01__tf", 0x16F938u, &callEntry<&f16F938<kamite::native::RealEnv>>},
    {"cOl02__ctor", 0x16F988u, &callEntry<&f16F988<kamite::native::RealEnv>>},
    {"SetStateEntry0x25A_16FA10", 0x16FA10u, &callEntry<&f16FA10<kamite::native::RealEnv>>},
    {"cOl02_Initialize", 0x16FA80u, &callEntry<&f16FA80<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_0016FBD8", 0x16FBD8u, &callEntry<&f16FBD8<kamite::native::RealEnv>>},
    {"func_0016FBF8", 0x16FBF8u, &callEntry<&f16FBF8<kamite::native::RealEnv>>},
    {"GetOrInit_007857B8_16FC30", 0x16FC30u, &callEntry<&f16FC30<kamite::native::RealEnv>>},
    {"InitObjVU0Fields_16FC80", 0x16FC80u, &callEntry<&f16FC80<kamite::native::RealEnv>>},
    {"cOl03__dtor", 0x16FD08u, &callEntry<&f16FD08<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupCylinderH3", 0x16FD68u, &callEntry<&f16FD68<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_0016FE48", 0x16FE48u, &callEntry<&f16FE48<kamite::native::RealEnv>>},
    {"func_0016FE68", 0x16FE68u, &callEntry<&f16FE68<kamite::native::RealEnv>>},
    {"func_0016FEA0", 0x16FEA0u, &callEntry<&f16FEA0<kamite::native::RealEnv>>},
    {"GetOrInitSingleton7857C8_16FF18", 0x16FF18u, &callEntry<&f16FF18<kamite::native::RealEnv>>},
    {"cOl04__ctor", 0x16FF68u, &callEntry<&f16FF68<kamite::native::RealEnv>>},
    {"FreeObjResourceAndDestroy_16FFF0", 0x16FFF0u, &callEntry<&f16FFF0<kamite::native::RealEnv>>},
};
}
