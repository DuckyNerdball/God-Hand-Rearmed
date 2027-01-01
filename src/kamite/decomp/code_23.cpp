// Written by tools/decomp (decomp.h): the decomp's C at 0x230000 to 0x23FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cEm00.cpp

// cEm00::setThrowEscape (func_002376C0)
template <class Env>
bool f2376C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    pEm = static_cast<uint32_t>(c.arg(0));
    c.put16((pEm + 0x568u), 1);
done:
    return c.leave();
}

// cEm00::GetPlMotion (cEm00_GetPlMotion)
template <class Env>
bool f23A300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    float blend_{};
    float frame{};
    uint32_t motion{};
    uint32_t seq{};
    uint32_t pPl{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    blend_ = c.argF(0);
    frame = c.argF(1);
    c.call(0x2DB6B0u, 0x23A330u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    switch (static_cast<int32_t>(type))
    {
        case 0:;
        default:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xC80u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xC84u)) + c.u32((self + 0x304u)));
        break;
        case 1:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xC88u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xC8Cu)) + c.u32((self + 0x304u)));
        break;
        case 2:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xC90u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xC94u)) + c.u32((self + 0x304u)));
        break;
        case 3:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1A7Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1A80u)) + c.u32((self + 0x304u)));
        break;
        case 4:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1A84u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1A88u)) + c.u32((self + 0x304u)));
        break;
        case 5:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1A8Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1A90u)) + c.u32((self + 0x304u)));
        break;
        case 6:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x520u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x524u)) + c.u32((self + 0x304u)));
        break;
        case 7:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x808u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x80Cu)) + c.u32((self + 0x304u)));
        break;
        case 8:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x7F8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x7FCu)) + c.u32((self + 0x304u)));
        break;
        case 9:;
        if (static_cast<int32_t>(c.s16((pPl + 0x54Au))) <= 0)
        {
            motion = (c.u32((c.u32((self + 0x304u)) + 0x810u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x814u)) + c.u32((self + 0x304u)));
        }
        else
        {
            motion = (c.u32((c.u32((self + 0x304u)) + 0x800u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x804u)) + c.u32((self + 0x304u)));
        }
        break;
        case 10:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x800u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x804u)) + c.u32((self + 0x304u)));
        break;
        case 11:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x102Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1030u)) + c.u32((self + 0x304u)));
        break;
        case 12:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1014u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1018u)) + c.u32((self + 0x304u)));
        break;
        case 13:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1024u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1028u)) + c.u32((self + 0x304u)));
        break;
        case 14:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x101Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1020u)) + c.u32((self + 0x304u)));
        break;
        case 15:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1DA0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1DA4u)) + c.u32((self + 0x304u)));
        break;
        case 16:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2F00u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x2F04u)) + c.u32((self + 0x304u)));
        break;
        case 17:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1BB0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1BB4u)) + c.u32((self + 0x304u)));
        break;
        case 18:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1BB8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1BBCu)) + c.u32((self + 0x304u)));
        break;
        case 19:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2428u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x242Cu)) + c.u32((self + 0x304u)));
        break;
        case 20:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2430u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x2434u)) + c.u32((self + 0x304u)));
        break;
        case 21:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x20E0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x20E4u)) + c.u32((self + 0x304u)));
        break;
        case 22:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x20E8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x20ECu)) + c.u32((self + 0x304u)));
        break;
        case 23:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2128u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x212Cu)) + c.u32((self + 0x304u)));
        break;
        case 24:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2130u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x2134u)) + c.u32((self + 0x304u)));
        break;
        case 25:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2138u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x213Cu)) + c.u32((self + 0x304u)));
        break;
        case 26:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2140u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x2144u)) + c.u32((self + 0x304u)));
        break;
        case 27:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1558u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x155Cu)) + c.u32((self + 0x304u)));
        break;
        case 28:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1474u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1478u)) + c.u32((self + 0x304u)));
        break;
        case 30:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x14B0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x14B4u)) + c.u32((self + 0x304u)));
        break;
        case 31:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x14B8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x14BCu)) + c.u32((self + 0x304u)));
        break;
        case 29:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x147Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1480u)) + c.u32((self + 0x304u)));
        break;
        case 32:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x24D4u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x24D8u)) + c.u32((self + 0x304u)));
        break;
        case 33:;
        if (static_cast<int32_t>(c.s16((pPl + 0x54Au))) <= 0)
        {
            motion = (c.u32((c.u32((self + 0x304u)) + 0x106Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x1070u)) + c.u32((self + 0x304u)));
        }
        else
        {
            motion = (c.u32((c.u32((self + 0x304u)) + 0x1064u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x1068u)) + c.u32((self + 0x304u)));
        }
        break;
        case 34:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1E5Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1E60u)) + c.u32((self + 0x304u)));
        break;
        case 35:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x36D8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x36DCu)) + c.u32((self + 0x304u)));
        break;
        case 36:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x36E0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x36E4u)) + c.u32((self + 0x304u)));
        break;
        case 37:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x36E8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x36ECu)) + c.u32((self + 0x304u)));
        break;
        case 56:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x538u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x53Cu)) + c.u32((self + 0x304u)));
        break;
        case 57:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x109Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x10A0u)) + c.u32((self + 0x304u)));
        break;
        case 58:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xCB0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xCB4u)) + c.u32((self + 0x304u)));
        break;
        case 59:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xCB8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xCBCu)) + c.u32((self + 0x304u)));
        break;
        case 60:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xCC0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xCC4u)) + c.u32((self + 0x304u)));
        break;
        case 61:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3C04u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3C08u)) + c.u32((self + 0x304u)));
        break;
        case 62:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1840u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1844u)) + c.u32((self + 0x304u)));
        break;
        case 63:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1848u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x184Cu)) + c.u32((self + 0x304u)));
        break;
        case 64:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1850u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1854u)) + c.u32((self + 0x304u)));
        break;
        case 65:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1858u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x185Cu)) + c.u32((self + 0x304u)));
        break;
        case 66:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x14E8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x14ECu)) + c.u32((self + 0x304u)));
        break;
        case 67:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x14F0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x14F4u)) + c.u32((self + 0x304u)));
        break;
        case 68:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x14F8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x14FCu)) + c.u32((self + 0x304u)));
        break;
        case 69:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3204u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3208u)) + c.u32((self + 0x304u)));
        break;
        case 70:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x320Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3210u)) + c.u32((self + 0x304u)));
        break;
        case 71:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3214u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3218u)) + c.u32((self + 0x304u)));
        break;
        case 72:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x321Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3220u)) + c.u32((self + 0x304u)));
        break;
        case 73:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x33F4u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x33F8u)) + c.u32((self + 0x304u)));
        break;
        case 74:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x33FCu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3400u)) + c.u32((self + 0x304u)));
        break;
        case 75:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3404u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3408u)) + c.u32((self + 0x304u)));
        break;
        case 76:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x39B8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x39BCu)) + c.u32((self + 0x304u)));
        break;
        case 77:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x39C0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x39C4u)) + c.u32((self + 0x304u)));
        break;
        case 78:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x39C8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x39CCu)) + c.u32((self + 0x304u)));
        break;
        case 79:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3E64u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3E68u)) + c.u32((self + 0x304u)));
        break;
        case 80:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3E6Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3E70u)) + c.u32((self + 0x304u)));
        break;
        case 81:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3E74u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3E78u)) + c.u32((self + 0x304u)));
        break;
        case 82:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3E44u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3E48u)) + c.u32((self + 0x304u)));
        break;
        case 83:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1DA8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1DACu)) + c.u32((self + 0x304u)));
        break;
        case 38:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2C50u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x2C54u)) + c.u32((self + 0x304u)));
        break;
        case 39:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2C58u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x2C5Cu)) + c.u32((self + 0x304u)));
        break;
        case 40:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3244u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3248u)) + c.u32((self + 0x304u)));
        break;
        case 41:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x324Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3250u)) + c.u32((self + 0x304u)));
        break;
        case 42:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x325Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3260u)) + c.u32((self + 0x304u)));
        break;
        case 43:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3254u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3258u)) + c.u32((self + 0x304u)));
        break;
        case 44:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x33DCu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x33E0u)) + c.u32((self + 0x304u)));
        break;
        case 45:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x33E4u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x33E8u)) + c.u32((self + 0x304u)));
        break;
        case 46:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x39ECu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x39F0u)) + c.u32((self + 0x304u)));
        break;
        case 47:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x39F4u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x39F8u)) + c.u32((self + 0x304u)));
        break;
        case 48:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3BE8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3BECu)) + c.u32((self + 0x304u)));
        break;
        case 49:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3BF0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3BF4u)) + c.u32((self + 0x304u)));
        break;
        case 50:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3B40u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3B44u)) + c.u32((self + 0x304u)));
        break;
        case 51:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x148Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x1490u)) + c.u32((self + 0x304u)));
        break;
        case 52:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3C64u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3C68u)) + c.u32((self + 0x304u)));
        break;
        case 53:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3C6Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3C70u)) + c.u32((self + 0x304u)));
        break;
        case 54:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3C74u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3C78u)) + c.u32((self + 0x304u)));
        break;
        case 55:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x3C7Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3C80u)) + c.u32((self + 0x304u)));
        break;
        case 84:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2C6Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x2C70u)) + c.u32((self + 0x304u)));
        break;
        case 85:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2C74u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x2C78u)) + c.u32((self + 0x304u)));
        break;
        case 86:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2C7Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x2C80u)) + c.u32((self + 0x304u)));
        break;
        case 87:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x2C84u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x2C88u)) + c.u32((self + 0x304u)));
        break;
    }
    c.call(0x31ED08u, 0x23A90Cu, {}, {blend_}); // fptoui
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2A8578u, 0x23A92Cu, {I(pPl), I(motion), I(seq), I(t2), I16(0u), I16(0u)}, {frame}); // SetMotion
done:
    return c.leave();
}
}

extern const Function kCode23[2] = {
    {"func_002376C0", 0x2376C0u, &leafEntry<&f2376C0<kamite::native::RealEnv>>},
    {"cEm00_GetPlMotion", 0x23A300u, &callEntry<&f23A300<kamite::native::RealEnv>>},
};
}
