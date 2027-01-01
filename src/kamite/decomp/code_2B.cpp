// Written by tools/decomp (decomp.h): the decomp's C at 0x2B0000 to 0x2BFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cMessDrawFont.cpp

// cMessDrawFont::drawCode (cMessDrawFont_execCommand)
template <class Env>
bool f2B0028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEnv{};
    self = static_cast<uint32_t>(c.arg(0));
    pEnv = static_cast<uint32_t>(c.arg(1));
    switch ((static_cast<int32_t>(c.u16(c.u32((self + 0x64u)))) & 0xFF00))
    {
        case 0xA800:;
        c.call(0x2B00A0u, 0x2B0074u, {I(self)}); // cMessDrawFont::drawSelect
        break;
        case 0x9300:;
        c.call(0x2B0208u, 0x2B0084u, {I(self), I(pEnv)}); // cMessDrawFont::drawNumber
        break;
        case 0x9400:;
        c.call(0x2B0420u, 0x2B0094u, {I(self), I(pEnv)}); // cMessDrawFont::drawScrollMess
        break;
    }
done:
    return c.leave();
}

// cMessDrawFont::drawSelect (func_002B00A0)
template <class Env>
bool f2B00A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // info
    [[maybe_unused]] const uint32_t o1 = sp + 0x60u; // pos
    uint32_t self{};
    float x{};
    float y{};
    float cy{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x64u)) + 0x2u))) == static_cast<int32_t>(c.s16((self + 0x54u))))
    {
        x = c.f32((self + 0x88u));
        y = c.f32((self + 0x8Cu));
        if ((c.s32(self) & 1) != 0)
        {
            y = fadd(y, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
        }
        if (c.s32(0x747A0Cu) == 0)
        {
            x = fadd(x, 8.0f);
        }
        else
        {
            x = fadd(x, 4.0f);
            y = fadd(y, 4.0f);
        }
        cy = (fadd(y, 13.0f));
        c.unset(o0, 0x48u);
        {
            c.put32(o0, 0u);
        }
        c.put32(o0, 1u);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 1.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), 0.0f);
        c.putF(o1, x);
        c.putF((o1 + 0x4u), (fadd(cy, 17.0f)));
        c.putF((o1 + 0x8u), 65535.0f);
        c.putF((o1 + 0xCu), 1.0f);
        c.putF((o1 + 0x20u), x);
        c.putF((o1 + 0x24u), (fsub(cy, 17.0f)));
        c.putF((o1 + 0x28u), 65535.0f);
        c.putF((o1 + 0x2Cu), 1.0f);
        c.putF((o1 + 0x10u), (fadd(x, 34.0f)));
        c.putF((o1 + 0x14u), (fadd(cy, 17.0f)));
        c.putF((o1 + 0x18u), 65535.0f);
        c.putF((o1 + 0x1Cu), 1.0f);
        c.putF((o1 + 0x30u), (fadd(x, 34.0f)));
        c.putF((o1 + 0x34u), (fsub(cy, 17.0f)));
        c.putF((o1 + 0x38u), 65535.0f);
        c.putF((o1 + 0x3Cu), 1.0f);
        c.call(0x2ACE28u, 0x2B01C8u, {I(c.u32(0x3C2388u)), I(0x2Fu)}); // cIDManager::getCommonTexAddr
        t1 = static_cast<uint32_t>(c.v0());
        c.put32(sp, 2u);
        c.call(0x15BCF0u, 0x2B01F8u, {I(o1), I(0x80808080u), I(1u), I(t1), I(0x3B00u), I(0x1CF0u), I(o0), I(6u)}, {}, 1); // Gp_draw_polyFT4
    }
done:
    return c.leave();
}

// cMessDrawFont::drawNumber (func_002B0208)
template <class Env>
bool f2B0208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEnv{};
    float x{};
    int32_t time{};
    float y{};
    int32_t no{};
    int32_t t1{};
    int32_t digitNum{};
    int32_t t2{};
    int32_t unit{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t digit{};
    uint16_t code{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t pEnv_2{};
    float t6{};
    uint32_t t7{};
    uint32_t pEnv_3{};
    float t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    int16_t t12{};
    uint32_t pEnv_4{};
    float t13{};
    self = static_cast<uint32_t>(c.arg(0));
    pEnv = static_cast<uint32_t>(c.arg(1));
    x = c.f32((self + 0x88u));
    time = c.s32((self + 0x6Cu));
    y = c.f32((self + 0x8Cu));
    c.call(0x2B1270u, 0x2B025Cu, {I(self), I(c.u32((self + 0x64u)))}); // cMessDrawFont::getNumber
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    c.call(0x2AF348u, 0x2B0268u, {I(no)}); // cMessCommon::getDigitNum
    t2 = static_cast<int32_t>(c.v0());
    digitNum = t2;
    unit = 1;
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(digitNum))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            unit = mul(unit, 10);
        }
        i = i + 1u;
    }
    if ((c.s32(self) & 1) != 0)
    {
        y = fadd(y, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
    }
    once1 = 0u;
    for (;;)
    {
        if (!(unit != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            digit = (quotient(no, unit));
            time = add(time, 30);
            c.call(0x2AEAD0u, 0x2B02F8u, {I(c.u32(0x3C23A4u)), I16(4u)}); // cMessage::getMessageAddr
            t4 = static_cast<uint32_t>(c.v0());
            code = c.u16((t4 + static_cast<uint32_t>(digit) * 2u));
            pEnv_2 = pEnv;
            {
                t6 = (fmul((fmul(c.f32(pEnv_2), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
            }
            c.putF((c.u32(0x3C2380u) + 0x2A068u), t6);
            pEnv_3 = pEnv;
            {
                t8 = (fmul((fmul(c.f32(pEnv_3), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
            }
            c.putF((c.u32(0x3C2380u) + 0x2A06Cu), t8);
            c.call(0x2A52E8u, 0x2B0350u, {I(c.u32(0x3C2380u)), I(c.u32((pEnv + 0x4u)))}); // cFont::setColor
            c.call(0x2A53A8u, 0x2B0370u, {I(c.u32(0x3C2380u)), I16(code)}, {x, y, 65535.0f}); // cFont::draw
            c.call(0x2A4B20u, 0x2B037Cu, {I(c.u32(0x3C2380u)), I16(code)}); // cFont::getWidth
            t12 = static_cast<int16_t>(c.v0());
            pEnv_4 = pEnv;
            {
                t13 = (fmul((fmul(c.f32(pEnv_4), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
            }
            x = fadd(x, (fadd((fmul(toFloat(static_cast<int32_t>(t12)), t13)), (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u)))))));
            no = sub(no, (mul(digit, unit)));
            if (time > c.s32((self + 0x1Cu)))
            {
                break;
            }
            unit = quotient(unit, 10);
        }
    }
done:
    return c.leave();
}

// cMessDrawFont::drawScrollMess (PosObj_forwardSpan)
template <class Env>
bool f2B0420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEnv{};
    int32_t time{};
    uint16_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pEnv = static_cast<uint32_t>(c.arg(1));
    time = (sub(c.s32((self + 0x1Cu)), c.s32((self + 0x6Cu))));
    c.call(0x2B1290u, 0x2B044Cu, {I(self)}); // cMessDrawFont::getScrollMessNo
    t1 = static_cast<uint16_t>(c.v0());
    c.call(0x2AFED0u, 0x2B0468u, {I(self), I16(t1), I(pEnv), I(time)}, {c.f32((self + 0x88u)), c.f32((self + 0x8Cu))}); // cMessDrawFont::drawMessage
done:
    return c.leave();
}

// cMessDrawFont::initEnv (func_002B0480)
template <class Env>
bool f2B0480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEnv{};
    self = static_cast<uint32_t>(c.arg(0));
    pEnv = static_cast<uint32_t>(c.arg(1));
    c.putF(pEnv, 1.0f);
    c.put32((pEnv + 0x4u), c.u32(((0x3C23B0u + static_cast<uint32_t>(c.s32((self + 0x4Cu))) * 20u) + static_cast<uint32_t>(c.s32((self + 0x50u))) * 4u)));
    c.put32((pEnv + 0x8u), 0u);
done:
    return c.leave();
}

// cMessDrawFont::setEnvCode (func_002B04C0)
template <class Env>
bool f2B04C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t code{};
    uint32_t pEnv{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint32_t>(c.arg(1));
    pEnv = static_cast<uint32_t>(c.arg(2));
    if ((static_cast<int32_t>(c.u16(code)) >> 15) == 0)
    {
        result = 0;
        goto done;
    }
    switch ((static_cast<int32_t>(c.u16(code)) & 0xFF00))
    {
        case 0xB000:;
        c.putF(pEnv, (fdiv(toFloat(static_cast<int32_t>(c.u16((code + 0x2u)))), 1e+02f)));
        result = 1;
        goto done;
        case 0xB200:;
        c.put32((pEnv + 0x4u), static_cast<uint32_t>(((shl(static_cast<int32_t>(c.u16((code + 0x2u))), 16)) | static_cast<int32_t>(c.u16((code + 0x4u))))));
        result = 1;
        goto done;
        case 0xB300:;
        c.put32((pEnv + 0x4u), c.u32(((0x3C23B0u + static_cast<uint32_t>(c.s32((self + 0x4Cu))) * 20u) + static_cast<uint32_t>(c.s32((self + 0x50u))) * 4u)));
        result = 1;
        goto done;
        case 0xB600:;
        c.put32((pEnv + 0x4u), c.u32(((0x3C23B0u + static_cast<uint32_t>(c.s32((self + 0x4Cu))) * 20u) + c.u16((code + 0x2u)) * 4u)));
        result = 1;
        c.loop();
        goto done;
        case 0xB700:;
        c.put32((pEnv + 0x8u), c.u32((pEnv + 0x8u)) | 1u);
        result = 1;
        goto done;
        case 0xB800:;
        c.put32((pEnv + 0x8u), c.u32((pEnv + 0x8u)) & 0xFFFFFFFEu);
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cMessDrawFont::getTextSize (cMessDrawFont_measurePage)
template <class Env>
bool f2B0610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // env
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // width
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // height
    uint32_t self{};
    uint32_t code{};
    uint32_t pW{};
    uint32_t pH{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint32_t>(c.arg(1));
    pW = static_cast<uint32_t>(c.arg(2));
    pH = static_cast<uint32_t>(c.arg(3));
    c.unset(o0, 0xCu);
    c.putF(pW, 0.0f);
    c.putF(pH, 0.0f);
    c.call(0x2B0480u, 0x2B0650u, {I(self), I(o0)}); // cMessDrawFont::initEnv
    for (;;)
    {
        {
            c.unset(o1, 0x4u);
            c.unset(o2, 0x4u);
            c.call(0x2B0700u, 0x2B06A0u, {I(self), I(code), I(o0), I(o1), I(o2)}); // cMessDrawFont::getLineSize
            t1 = static_cast<uint32_t>(c.v0());
            code = t1;
            if (flt(c.f32(pW), c.f32(o1)))
            {
                c.putF(pW, c.f32(o1));
            }
            c.putF(pH, fadd(c.f32(pH), c.f32(o2)));
            c.call(0x2AF0B8u, 0x2B06D4u, {I16(c.u16(code))}); // cMessCommon::isPageEndCode
            t2 = static_cast<int32_t>(c.v0());
            if (t2 != 0)
            {
                break;
            }
            c.loop();
            c.putF(pH, fadd(c.f32(pH), (fmul(c.f32((self + 0x30u)), c.f32((self + 0x48u))))));
            c.call(0x2AF1F8u, 0x2B0680u, {I16(c.u16(code))}); // cMessCommon::getCodeSize
            t3 = static_cast<int32_t>(c.v0());
            code = code + (static_cast<uint32_t>(t3) * 2u);
        }
    }
done:
    return c.leave();
}

// cMessDrawFont::getLineSize (cMessDrawFont_measureText)
template <class Env>
bool f2B0700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t code{};
    uint32_t pEnv{};
    uint32_t pW{};
    uint32_t pH{};
    int32_t t1{};
    float width{};
    float t2{};
    float height{};
    float t3{};
    int32_t t4{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint32_t>(c.arg(1));
    pEnv = static_cast<uint32_t>(c.arg(2));
    pW = static_cast<uint32_t>(c.arg(3));
    pH = static_cast<uint32_t>(c.arg(4));
    c.putF(pW, 0.0f);
    c.putF(pH, 0.0f);
    for (;;)
    {
        {
            if ((static_cast<int32_t>(c.u16(code)) >> 15) != 0)
            {
                c.call(0x2B04C0u, 0x2B07E0u, {I(self), I(code), I(pEnv)}); // cMessDrawFont::setEnvCode
                c.call(0x2AF068u, 0x2B07E8u, {I16(c.u16(code))}); // cMessCommon::isSpaceCode
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    break;
                }
            }
            else
            {
                c.putF(pW, fadd(c.f32(pW), (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u))))));
            }
            c.loop();
            c.call(0x2B0908u, 0x2B0770u, {I(self), I(code), I(pEnv)}); // cMessDrawFont::getCodeWidth
            t2 = c.f0();
            width = t2;
            c.call(0x2B0A58u, 0x2B0784u, {I(self), I(code), I(pEnv)}); // cMessDrawFont::getCodeHeight
            t3 = c.f0();
            height = t3;
            if (!feq(width, 0.0f))
            {
                c.putF(pW, fadd(c.f32(pW), width));
            }
            if (flt(c.f32(pH), height))
            {
                c.putF(pH, height);
            }
            c.call(0x2AF1F8u, 0x2B07BCu, {I16(c.u16(code))}); // cMessCommon::getCodeSize
            t4 = static_cast<int32_t>(c.v0());
            code = code + (static_cast<uint32_t>(t4) * 2u);
        }
    }
    c.putF(pW, fsub(c.f32(pW), (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u))))));
    result = code;
done:
    c.returnI(result);
    return c.leave();
}

// cMessDrawFont::getLineScale (cMessDrawFont_measureLineHeight)
template <class Env>
bool f2B0830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t code{};
    uint32_t pEnv{};
    uint32_t pScale{};
    float max_{};
    int32_t t1{};
    float height{};
    float t2{};
    uint32_t pEnv_2{};
    float t3{};
    int32_t t4{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint32_t>(c.arg(1));
    pEnv = static_cast<uint32_t>(c.arg(2));
    pScale = static_cast<uint32_t>(c.arg(3));
    max_ = 0.0f;
    c.putF(pScale, 0.0f);
    for (;;)
    {
        {
            if ((static_cast<int32_t>(c.u16(code)) >> 15) != 0)
            {
                c.call(0x2B04C0u, 0x2B08D4u, {I(self), I(code), I(pEnv)}); // cMessDrawFont::setEnvCode
                c.call(0x2AF068u, 0x2B08DCu, {I16(c.u16(code))}); // cMessCommon::isSpaceCode
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    break;
                }
            }
            c.loop();
            c.call(0x2B0BE0u, 0x2B0878u, {I(self), I(code), I(pEnv)}); // cMessDrawFont::getCodeLetterHeight
            t2 = c.f0();
            height = t2;
            if (flt(max_, height))
            {
                max_ = height;
                pEnv_2 = pEnv;
                {
                    t3 = (fmul((fmul(c.f32(pEnv_2), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
                }
                c.putF(pScale, t3);
            }
            c.call(0x2AF1F8u, 0x2B08B0u, {I16(c.u16(code))}); // cMessCommon::getCodeSize
            t4 = static_cast<int32_t>(c.v0());
            code = code + (static_cast<uint32_t>(t4) * 2u);
        }
    }
    result = code;
done:
    c.returnI(result);
    return c.leave();
}

// cMessDrawFont::getCodeWidth (cMessDrawFont_measureCode)
template <class Env>
bool f2B0908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t code{};
    uint32_t pEnv{};
    float width{};
    uint32_t pEnv_2{};
    float t1{};
    int32_t t2{};
    float t3{};
    uint16_t t4{};
    float t5{};
    int32_t t6{};
    int16_t t7{};
    uint32_t pEnv_3{};
    float t8{};
    float t9{};
    uint32_t pEnv_4{};
    float t10{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint32_t>(c.arg(1));
    pEnv = static_cast<uint32_t>(c.arg(2));
    if ((static_cast<int32_t>(c.u16(code)) >> 15) != 0)
    {
        switch ((static_cast<int32_t>(c.u16(code)) & 0xFF00))
        {
            case 0xA800:;
            pEnv_2 = pEnv;
            {
                t1 = (fmul((fmul(c.f32(pEnv_2), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
            }
            width = (fmul(t1, 4e+01f));
            break;
            case 0x9300:;
            c.call(0x2B1270u, 0x2B0994u, {I(self), I(code)}); // cMessDrawFont::getNumber
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x2B0D68u, 0x2B09A4u, {I(self), I(t2), I(pEnv)}); // cMessDrawFont::getNumberWidth
            t3 = c.f0();
            width = t3;
            break;
            case 0x9400:;
            c.call(0x2B1290u, 0x2B09B4u, {I(self)}); // cMessDrawFont::getScrollMessNo
            t4 = static_cast<uint16_t>(c.v0());
            c.call(0x2B1090u, 0x2B09C4u, {I(self), I16(t4), I(pEnv)}); // cMessDrawFont::getMessageWidth
            t5 = c.f0();
            width = t5;
            break;
            default:;
            width = 0.0f;
            break;
        }
    }
    else
    {
        c.call(0x2B12A0u, 0x2B09E0u, {I(code)}); // isIcon
        t6 = static_cast<int32_t>(c.v0());
        if (!(t6 != 0))
        {
            c.call(0x2A4B20u, 0x2B09F4u, {I(c.u32(0x3C2380u)), I16(c.u16(code))}); // cFont::getWidth
            t7 = static_cast<int16_t>(c.v0());
            pEnv_3 = pEnv;
            {
                t8 = (fmul((fmul(c.f32(pEnv_3), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
            }
            width = (fmul(toFloat(static_cast<int32_t>(t7)), t8));
        }
        else
        {
            c.call(0x2B12D8u, 0x2B0A24u, {}); // getIconSize
            t9 = c.f0();
            pEnv_4 = pEnv;
            {
                t10 = (fmul((fmul(c.f32(pEnv_4), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
            }
            width = (fmul(t9, t10));
        }
    }
    result = width;
done:
    c.returnF(result);
    return c.leave();
}

// cMessDrawFont::getCodeHeight (func_002B0A58)
template <class Env>
bool f2B0A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t code{};
    uint32_t pEnv{};
    float height{};
    uint32_t pEnv_2{};
    float t1{};
    int32_t t2{};
    float t3{};
    uint16_t t4{};
    float t5{};
    int32_t t6{};
    float t7{};
    uint32_t pEnv_3{};
    float t8{};
    int16_t t9{};
    uint32_t pEnv_4{};
    float t10{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint32_t>(c.arg(1));
    pEnv = static_cast<uint32_t>(c.arg(2));
    if ((static_cast<int32_t>(c.u16(code)) >> 15) != 0)
    {
        switch ((static_cast<int32_t>(c.u16(code)) & 0xFF00))
        {
            case 0xA800:;
            pEnv_2 = pEnv;
            {
                t1 = (fmul((fmul(c.f32(pEnv_2), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
            }
            height = (fmul(t1, 26.0f));
            break;
            case 0x9300:;
            c.call(0x2B1270u, 0x2B0AE4u, {I(self), I(code)}); // cMessDrawFont::getNumber
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x2B0F20u, 0x2B0AF4u, {I(self), I(t2), I(pEnv)}); // cMessDrawFont::getNumberHeight
            t3 = c.f0();
            height = t3;
            break;
            case 0x9400:;
            c.call(0x2B1290u, 0x2B0B04u, {I(self)}); // cMessDrawFont::getScrollMessNo
            t4 = static_cast<uint16_t>(c.v0());
            c.call(0x2B1168u, 0x2B0B14u, {I(self), I16(t4), I(pEnv)}); // cMessDrawFont::getMessageHeight
            t5 = c.f0();
            height = t5;
            break;
            default:;
            height = 0.0f;
            break;
        }
    }
    else
    {
        c.call(0x2B12A0u, 0x2B0B30u, {I(code)}); // isIcon
        t6 = static_cast<int32_t>(c.v0());
        if (t6 != 0)
        {
            c.call(0x2B12D8u, 0x2B0B40u, {}); // getIconSize
            t7 = c.f0();
            pEnv_3 = pEnv;
            {
                t8 = (fmul((fmul(c.f32(pEnv_3), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
            }
            height = (fmul(t7, t8));
            if ((c.s32(self) & 1) != 0)
            {
                height = fadd(height, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
            }
        }
        else
        {
            c.call(0x2A4B88u, 0x2B0B70u, {I(c.u32(0x3C2380u)), I16(c.u16(code))}); // cFont::getHeight
            t9 = static_cast<int16_t>(c.v0());
            pEnv_4 = pEnv;
            {
                t10 = (fmul((fmul(c.f32(pEnv_4), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
            }
            height = (fmul(toFloat(static_cast<int32_t>(t9)), t10));
            if ((c.s32(self) & 1) != 0)
            {
                height = fadd(height, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
            }
        }
    }
    result = height;
done:
    c.returnF(result);
    return c.leave();
}

// cMessDrawFont::getCodeLetterHeight (func_002B0BE0)
template <class Env>
bool f2B0BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t code{};
    uint32_t pEnv{};
    float height{};
    uint32_t pEnv_2{};
    float t1{};
    int32_t t2{};
    float t3{};
    uint16_t t4{};
    float t5{};
    int32_t t6{};
    float t7{};
    uint32_t pEnv_3{};
    float t8{};
    int16_t t9{};
    uint32_t pEnv_4{};
    float t10{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint32_t>(c.arg(1));
    pEnv = static_cast<uint32_t>(c.arg(2));
    if ((static_cast<int32_t>(c.u16(code)) >> 15) != 0)
    {
        switch ((static_cast<int32_t>(c.u16(code)) & 0xFF00))
        {
            case 0xA800:;
            pEnv_2 = pEnv;
            {
                t1 = (fmul((fmul(c.f32(pEnv_2), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
            }
            height = (fmul(t1, 26.0f));
            break;
            case 0x9300:;
            c.call(0x2B1270u, 0x2B0C6Cu, {I(self), I(code)}); // cMessDrawFont::getNumber
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x2B0F20u, 0x2B0C7Cu, {I(self), I(t2), I(pEnv)}); // cMessDrawFont::getNumberHeight
            t3 = c.f0();
            height = t3;
            break;
            case 0x9400:;
            c.call(0x2B1290u, 0x2B0C8Cu, {I(self)}); // cMessDrawFont::getScrollMessNo
            t4 = static_cast<uint16_t>(c.v0());
            c.call(0x2B1168u, 0x2B0C9Cu, {I(self), I16(t4), I(pEnv)}); // cMessDrawFont::getMessageHeight
            t5 = c.f0();
            height = t5;
            break;
            default:;
            height = 0.0f;
            break;
        }
    }
    else
    {
        c.call(0x2B12A0u, 0x2B0CB8u, {I(code)}); // isIcon
        t6 = static_cast<int32_t>(c.v0());
        if (t6 != 0)
        {
            c.call(0x2B12D8u, 0x2B0CC8u, {}); // getIconSize
            t7 = c.f0();
            pEnv_3 = pEnv;
            {
                t8 = (fmul((fmul(c.f32(pEnv_3), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
            }
            height = (fmul(t7, t8));
            if ((c.s32(self) & 1) != 0)
            {
                height = fadd(height, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
            }
        }
        else
        {
            c.call(0x2A4BA0u, 0x2B0CF8u, {I(c.u32(0x3C2380u)), I16(c.u16(code))}); // cFont::getLetterHeight
            t9 = static_cast<int16_t>(c.v0());
            pEnv_4 = pEnv;
            {
                t10 = (fmul((fmul(c.f32(pEnv_4), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
            }
            height = (fmul(toFloat(static_cast<int32_t>(t9)), t10));
            if ((c.s32(self) & 1) != 0)
            {
                height = fadd(height, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
            }
        }
    }
    result = height;
done:
    c.returnF(result);
    return c.leave();
}

// cMessDrawFont::getNumberWidth (func_002B0D68)
template <class Env>
bool f2B0D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t pEnv{};
    int32_t digitNum{};
    int32_t t1{};
    float width{};
    int32_t unit{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t digit{};
    uint16_t code{};
    uint32_t t2{};
    uint32_t t3{};
    int16_t t4{};
    uint32_t pEnv_2{};
    float t5{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    pEnv = static_cast<uint32_t>(c.arg(2));
    c.call(0x2AF348u, 0x2B0DACu, {I(no)}); // cMessCommon::getDigitNum
    t1 = static_cast<int32_t>(c.v0());
    digitNum = t1;
    width = 0.0f;
    unit = 1;
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(digitNum))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            unit = mul(unit, 10);
        }
        i = i + 1u;
    }
    once1 = 0u;
    for (;;)
    {
        if (!(unit != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            digit = (quotient(no, unit));
            c.call(0x2AEAD0u, 0x2B0E0Cu, {I(c.u32(0x3C23A4u)), I16(4u)}); // cMessage::getMessageAddr
            t3 = static_cast<uint32_t>(c.v0());
            code = c.u16((t3 + static_cast<uint32_t>(digit) * 2u));
            c.call(0x2A4B20u, 0x2B0E20u, {I(c.u32(0x3C2380u)), I16(code)}); // cFont::getWidth
            t4 = static_cast<int16_t>(c.v0());
            pEnv_2 = pEnv;
            {
                t5 = (fmul((fmul(c.f32(pEnv_2), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
            }
            width = fadd(width, (fadd((fmul(toFloat(static_cast<int32_t>(t4)), t5)), (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u)))))));
            no = sub(no, (mul(digit, unit)));
            unit = quotient(unit, 10);
        }
    }
    result = (fsub(width, (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u))))));
done:
    c.returnF(result);
    return c.leave();
}

// cMessDrawFont::isDigit (cMessDrawFont_isListedCode)
template <class Env>
bool f2B0EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t code{};
    uint32_t digit{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint32_t>(c.arg(1));
    c.call(0x2AEAD0u, 0x2B0ED8u, {I(c.u32(0x3C23A4u)), I16(4u)}); // cMessage::getMessageAddr
    t2 = static_cast<uint32_t>(c.v0());
    digit = t2;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xAu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(code)) == static_cast<int32_t>(c.u16(digit)))
            {
                result = 1;
                goto done;
            }
        }
        i = i + 1u;
        digit = digit + 2u;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cMessDrawFont::getNumberHeight (func_002B0F20)
template <class Env>
bool f2B0F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t pEnv{};
    int32_t digitNum{};
    int32_t t1{};
    float height{};
    int32_t unit{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t digit{};
    uint16_t code{};
    uint32_t t2{};
    uint32_t t3{};
    float letter{};
    int16_t t4{};
    uint32_t pEnv_2{};
    float t5{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    pEnv = static_cast<uint32_t>(c.arg(2));
    c.call(0x2AF348u, 0x2B0F64u, {I(no)}); // cMessCommon::getDigitNum
    t1 = static_cast<int32_t>(c.v0());
    digitNum = t1;
    height = 0.0f;
    unit = 1;
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(digitNum))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            unit = mul(unit, 10);
        }
        i = i + 1u;
    }
    once1 = 0u;
    for (;;)
    {
        if (!(unit != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            digit = (quotient(no, unit));
            c.call(0x2AEAD0u, 0x2B0FC4u, {I(c.u32(0x3C23A4u)), I16(4u)}); // cMessage::getMessageAddr
            t3 = static_cast<uint32_t>(c.v0());
            code = c.u16((t3 + static_cast<uint32_t>(digit) * 2u));
            c.call(0x2A4B88u, 0x2B0FD8u, {I(c.u32(0x3C2380u)), I16(code)}); // cFont::getHeight
            t4 = static_cast<int16_t>(c.v0());
            pEnv_2 = pEnv;
            {
                t5 = (fmul((fmul(c.f32(pEnv_2), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
            }
            letter = (fmul(toFloat(static_cast<int32_t>(t4)), t5));
            if (flt(height, letter))
            {
                height = letter;
            }
            no = sub(no, (mul(digit, unit)));
            unit = quotient(unit, 10);
        }
    }
    if ((c.s32(self) & 1) != 0)
    {
        height = fadd(height, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
    }
    result = height;
done:
    c.returnF(result);
    return c.leave();
}

// cMessDrawFont::getMessageWidth (cMessDrawFont_measureNumberWidth)
template <class Env>
bool f2B1090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pEnv{};
    float width{};
    uint32_t code{};
    uint32_t t1{};
    uint32_t t2{};
    int16_t t3{};
    uint32_t pEnv_2{};
    float t4{};
    int32_t t5{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    pEnv = static_cast<uint32_t>(c.arg(2));
    width = 0.0f;
    c.call(0x2AEAD0u, 0x2B10C0u, {I(c.u32(0x3C23A4u)), I16(no)}); // cMessage::getMessageAddr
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
                c.call(0x2A4B20u, 0x2B10DCu, {I(c.u32(0x3C2380u)), I16(c.u16(code))}); // cFont::getWidth
                t3 = static_cast<int16_t>(c.v0());
                pEnv_2 = pEnv;
                {
                    t4 = (fmul((fmul(c.f32(pEnv_2), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))));
                }
                width = fadd(width, (fadd((fmul(toFloat(static_cast<int32_t>(t3)), t4)), (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u)))))));
            }
            c.call(0x2AF1F8u, 0x2B1118u, {I16(c.u16(code))}); // cMessCommon::getCodeSize
            t5 = static_cast<int32_t>(c.v0());
            code = code + (static_cast<uint32_t>(t5) * 2u);
        }
        c.loop();
    }
    result = (fsub(width, (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u))))));
done:
    c.returnF(result);
    return c.leave();
}

// cMessDrawFont::getMessageHeight (func_002B1168)
template <class Env>
bool f2B1168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pEnv{};
    float height{};
    uint32_t code{};
    uint32_t t1{};
    uint32_t t2{};
    float letter{};
    int16_t t3{};
    uint32_t pEnv_2{};
    float t4{};
    int32_t t5{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    pEnv = static_cast<uint32_t>(c.arg(2));
    height = 0.0f;
    c.call(0x2AEAD0u, 0x2B1198u, {I(c.u32(0x3C23A4u)), I16(no)}); // cMessage::getMessageAddr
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
                c.call(0x2A4B88u, 0x2B11B4u, {I(c.u32(0x3C2380u)), I16(c.u16(code))}); // cFont::getHeight
                t3 = static_cast<int16_t>(c.v0());
                pEnv_2 = pEnv;
                {
                    t4 = (fmul((fmul(c.f32(pEnv_2), c.f32((self + 0x40u)))), c.f32((self + 0x48u))));
                }
                letter = (fmul(toFloat(static_cast<int32_t>(t3)), t4));
                if (flt(height, letter))
                {
                    height = letter;
                }
            }
            c.call(0x2AF1F8u, 0x2B11F0u, {I16(c.u16(code))}); // cMessCommon::getCodeSize
            t5 = static_cast<int32_t>(c.v0());
            code = code + (static_cast<uint32_t>(t5) * 2u);
        }
        c.loop();
    }
    if ((c.s32(self) & 1) != 0)
    {
        height = fadd(height, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
    }
    result = height;
done:
    c.returnF(result);
    return c.leave();
}

// cMessDrawFont::getNumber (Obj0000_Get_D_003C23A4_By_Short_A1p2_2B1270)
template <class Env>
bool f2B1270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t code{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint32_t>(c.arg(1));
    result = c.s32(((c.u32(0x3C23A4u) + c.u16((code + 0x2u)) * 4u) + 0xBDCu));
done:
    c.returnI(result);
    return c.leave();
}

// cMessDrawFont::getScrollMessNo (GetField_BEE_2B1290)
template <class Env>
bool f2B1290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u16((c.u32(0x3C23A4u) + 0xBEEu));
done:
    c.returnI(result);
    return c.leave();
}

// isIcon (func_002B12A0)
template <class Env>
bool f2B12A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t code{};
    int32_t result{};
    code = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u16(code)))
    {
        case 0:;
        result = 1;
        goto done;
        case 1:;
        result = 1;
        goto done;
        case 2:;
        result = 1;
        goto done;
        case 3:;
        result = 1;
        goto done;
        case 4:;
        result = 1;
        goto done;
        case 5:;
        result = 1;
        goto done;
        case 6:;
        result = 1;
        goto done;
        case 7:;
        result = 1;
        goto done;
        case 8:;
        result = 1;
        goto done;
        case 9:;
        result = 1;
        goto done;
        case 10:;
        result = 1;
        goto done;
        case 11:;
        result = 1;
        goto done;
        case 12:;
        result = 1;
        goto done;
        case 13:;
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// getIconSize (func_002B12D8)
template <class Env>
bool f2B12D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float result{};
    if (c.s32(0x747A0Cu) == 0)
    {
        result = 26.0f;
        goto done;
    }
    result = 32.0f;
done:
    c.returnF(result);
    return c.leave();
}

// drawIcon (func_002B1300)
template <class Env>
bool f2B1300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // info
    [[maybe_unused]] const uint32_t o1 = sp + 0x60u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0xA0u; // min
    [[maybe_unused]] const uint32_t o3 = sp + 0xB0u; // max
    [[maybe_unused]] const uint32_t o4 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xA0u; // a temporary
    uint32_t code{};
    float x{};
    float y{};
    float scale{};
    uint32_t tex{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    float vx{};
    float vy{};
    uint32_t t4{};
    uint32_t t5{};
    float size{};
    float vx_2{};
    float vy_2{};
    uint32_t self{};
    float vx_3{};
    float vy_3{};
    uint32_t self_2{};
    float vx_4{};
    float vy_4{};
    uint32_t self_3{};
    float vx_5{};
    float vy_5{};
    __m128 vf0 = c.vf(0);
    code = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    scale = c.argF(2);
    c.unset(o0, 0x48u);
    {
        c.put32(o0, 0u);
    }
    c.call(0x2ACE28u, 0x2B133Cu, {I(c.u32(0x3C2388u)), I(0x18u)}); // cIDManager::getCommonTexAddr
    t1 = static_cast<uint32_t>(c.v0());
    tex = t1;
    if (c.s32(0x747A0Cu) != 0)
    {
        y = fadd(y, 3.0f);
    }
    switch (static_cast<int32_t>(c.u16(code)))
    {
        case 0:;
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 0.25f);
        c.putF((o0 + 0x10u), 0.25f);
        break;
        case 1:;
        c.putF((o0 + 0x4u), 0.25f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 0.5f);
        c.putF((o0 + 0x10u), 0.25f);
        break;
        case 2:;
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 0.75f);
        c.putF((o0 + 0x10u), 0.25f);
        break;
        case 3:;
        c.putF((o0 + 0x4u), 0.75f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), 0.25f);
        break;
        case 4:;
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 0.25f);
        c.putF((o0 + 0xCu), 0.75f);
        c.putF((o0 + 0x10u), 0.5f);
        break;
        case 5:;
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.25f);
        c.putF((o0 + 0xCu), 0.25f);
        c.putF((o0 + 0x10u), 0.5f);
        break;
        case 6:;
        c.putF((o0 + 0x4u), 0.75f);
        c.putF((o0 + 0x8u), 0.25f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), 0.5f);
        break;
        case 7:;
        c.putF((o0 + 0x4u), 0.25f);
        c.putF((o0 + 0x8u), 0.25f);
        c.putF((o0 + 0xCu), 0.5f);
        c.putF((o0 + 0x10u), 0.5f);
        break;
        case 8:;
        c.putF((o0 + 0x4u), 0.25f);
        c.putF((o0 + 0x8u), 0.5f);
        c.putF((o0 + 0xCu), 0.5f);
        c.putF((o0 + 0x10u), 0.75f);
        break;
        case 9:;
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.5f);
        c.putF((o0 + 0xCu), 0.25f);
        c.putF((o0 + 0x10u), 0.75f);
        break;
        case 10:;
        c.putF((o0 + 0x4u), 0.75f);
        c.putF((o0 + 0x8u), 0.5f);
        c.putF((o0 + 0xCu), 1.0f);
        c.putF((o0 + 0x10u), 0.75f);
        break;
        case 11:;
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 0.5f);
        c.putF((o0 + 0xCu), 0.75f);
        c.putF((o0 + 0x10u), 0.75f);
        break;
        case 12:;
        c.putF((o0 + 0x4u), 0.25f);
        c.putF((o0 + 0x8u), 0.75f);
        c.putF((o0 + 0xCu), 0.5f);
        c.putF((o0 + 0x10u), 1.0f);
        break;
        case 13:;
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.75f);
        c.putF((o0 + 0xCu), 0.25f);
        c.putF((o0 + 0x10u), 1.0f);
        break;
        default:;
        goto done;
    }
    c.put32(o0, 1u);
    c.unset(o1, 0x40u);
    t2 = o1;
    t3 = 3;
    for (;;)
    {
        {
            c.putQuad(t2, vf0);
        }
        t2 += 16u;
        if (--t3 == -1) break;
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
        t4 = o2;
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
        t5 = o3;
    }
    size = (fmul(scale, 26.0f));
    vx_2 = x;
    vy_2 = y;
    {
        c.putF(o1, vx_2);
        c.putF((o1 + 0x4u), vy_2);
        c.putF((o1 + 0x8u), 65535.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    self = (o1 + 0x10u);
    vx_3 = (fadd(x, size));
    vy_3 = y;
    {
        c.putF(self, vx_3);
        c.putF((self + 0x4u), vy_3);
        c.putF((self + 0x8u), 65535.0f);
        c.putF((self + 0xCu), 1.0f);
    }
    self_2 = (o1 + 0x20u);
    vx_4 = x;
    vy_4 = (fadd(y, size));
    {
        c.putF(self_2, vx_4);
        c.putF((self_2 + 0x4u), vy_4);
        c.putF((self_2 + 0x8u), 65535.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (o1 + 0x30u);
    vx_5 = (fadd(x, size));
    vy_5 = (fadd(y, size));
    {
        c.putF(self_3, vx_5);
        c.putF((self_3 + 0x4u), vy_5);
        c.putF((self_3 + 0x8u), 65535.0f);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    c.put32(sp, 5u);
    c.call(0x15BCF0u, 0x2B16D0u, {I(o1), I(0x80808080u), I(1u), I(tex), I(0x3B00u), I(0x1CF0u), I(o0), I(6u)}, {}, 1); // Gp_draw_polyFT4
done:
    return c.leave();
}

// MessScript::draw (func_002B16F0)
template <class Env>
bool f2B16F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32((0x747A2Cu + static_cast<uint32_t>((33 >> 5)) * 4u))) >> (static_cast<uint32_t>((33 & 31)) & 63u)) & UINT64_C(0x1)) != 0);
    }
    if (t1 != 0)
    {
        goto done;
    }
    {
        t2 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((27 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))) != 0u);
    }
    if (t2 != 0)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((self + 0xA4u))))
    {
        case 0:;
        c.call(0x2B17A8u, 0x2B1758u, {I(self)}); // MessScript::drawNormal
        break;
        case 1:;
        break;
        case 2:;
        c.call(0x2B17F8u, 0x2B1768u, {I(self)}); // MessScript::drawFree
        break;
        case 3:;
        c.call(0x2B1830u, 0x2B1778u, {I(self)}); // MessScript::drawBalloon
        break;
        case 4:;
        c.call(0x2B1BE8u, 0x2B1788u, {I(self)}); // MessScript::drawHigh
        break;
        case 5:;
        c.call(0x2B1C30u, 0x2B1798u, {I(self)}); // MessScript::drawHigher
        break;
    }
done:
    return c.leave();
}

// MessScript::drawNormal (CornerPanel_initState0)
template <class Env>
bool f2B17A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0xAAu), 480);
    c.put16((self + 0xACu), 136);
    c.put16((self + 0xA6u), 256);
    c.put16((self + 0xA8u), 386);
    c.put16((self + 0xAEu), 256);
    c.put16((self + 0xB0u), 386);
    c.call(0x2B1C80u, 0x2B17E4u, {I(self)}); // MessScript::drawText
done:
    return c.leave();
}

// MessScript::drawFree (func_002B17F8)
template <class Env>
bool f2B17F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0xAEu), c.s16((self + 0xA6u)));
    c.put16((self + 0xB0u), c.s16((self + 0xA8u)));
    c.call(0x2B1C80u, 0x2B1818u, {I(self)}); // MessScript::drawText
done:
    return c.leave();
}

// MessScript::drawBalloon (Panel_resetToStartPose)
template <class Env>
bool f2B1830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t y{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0xAEu), c.s16((self + 0xA6u)));
    c.put16((self + 0xB0u), c.s16((self + 0xA8u)));
    {
        c.putF((self + 0x54u), 1.0f);
        c.putF((self + 0x58u), 1.0f);
    }
    y = (-20);
    {
        c.put16((self + 0x5Cu), 1);
        c.put16((self + 0x5Eu), y);
    }
    c.call(0x2B1C80u, 0x2B1874u, {I(self)}); // MessScript::drawText
    c.call(0x2B1890u, 0x2B187Cu, {I(self)}); // MessScript::drawWindow
done:
    return c.leave();
}

// MessScript::drawWindow (func_002B1890)
template <class Env>
bool f2B1890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    float width{};
    float x{};
    float y{};
    float height{};
    uint32_t pWindow{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x14u);
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag)) >> 3) & UINT64_C(0x1)) != 0);
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    width = (fadd(c.f32(0x5E7580u), (fmul(c.f32((self + 0x98u)), 24.0f))));
    x = (fsub(toFloat(static_cast<int32_t>(c.s16((self + 0xA6u)))), 12.0f));
    y = (fsub(toFloat(static_cast<int32_t>(c.s16((self + 0xA8u)))), 12.0f));
    height = (fadd(c.f32(0x5E7584u), (fmul(c.f32((self + 0x9Cu)), 24.0f))));
    pWindow = 0x5E75A0u;
    c.put32((pWindow + 0x4u), 0x3C2478u);
    c.call(0x2B2058u, 0x2B1998u, {I(pWindow), I(0), I(c.u32(0x3C254Cu))}, {x, y, 21.0f, 21.0f}); // MESS_WINDOW::drawPart
    c.call(0x2B2058u, 0x2B19C0u, {I(pWindow), I(1), I(c.u32(0x3C254Cu))}, {(fadd(x, 21.0f)), y, (fsub(width, 42.0f)), 21.0f}); // MESS_WINDOW::drawPart
    c.call(0x2B2058u, 0x2B19E4u, {I(pWindow), I(2), I(c.u32(0x3C254Cu))}, {(fsub((fadd(x, width)), 21.0f)), y, 21.0f, 21.0f}); // MESS_WINDOW::drawPart
    c.call(0x2B2058u, 0x2B1A04u, {I(pWindow), I(3), I(c.u32(0x3C254Cu))}, {x, (fadd(y, 21.0f)), 21.0f, (fsub(height, 42.0f))}); // MESS_WINDOW::drawPart
    c.call(0x2B2058u, 0x2B1A24u, {I(pWindow), I(4), I(c.u32(0x3C254Cu))}, {(fadd(x, 21.0f)), (fadd(y, 21.0f)), (fsub(width, 42.0f)), (fsub(height, 42.0f))}); // MESS_WINDOW::drawPart
    c.call(0x2B2058u, 0x2B1A44u, {I(pWindow), I(5), I(c.u32(0x3C254Cu))}, {(fsub((fadd(x, width)), 21.0f)), (fadd(y, 21.0f)), 21.0f, (fsub(height, 42.0f))}); // MESS_WINDOW::drawPart
    c.call(0x2B2058u, 0x2B1A6Cu, {I(pWindow), I(6), I(c.u32(0x3C254Cu))}, {x, (fsub((fadd(y, height)), 21.0f)), 21.0f, 21.0f}); // MESS_WINDOW::drawPart
    c.call(0x2B2058u, 0x2B1A8Cu, {I(pWindow), I(7), I(c.u32(0x3C254Cu))}, {(fadd(x, 21.0f)), (fsub((fadd(y, height)), 21.0f)), (fsub(width, 42.0f)), 21.0f}); // MESS_WINDOW::drawPart
    c.call(0x2B2058u, 0x2B1AACu, {I(pWindow), I(8), I(c.u32(0x3C254Cu))}, {(fsub((fadd(x, width)), 21.0f)), (fsub((fadd(y, height)), 21.0f)), 21.0f, 21.0f}); // MESS_WINDOW::drawPart
    switch (static_cast<int32_t>(c.u16((self + 0x62u))))
    {
        case 1:;
        c.call(0x2B2058u, 0x2B1B6Cu, {I(pWindow), I(9), I(c.u32(0x3C254Cu))}, {(fsub(x, 42.0f)), (fadd(y, 21.0f)), (fmul(c.f32((self + 0x98u)), 42.0f)), (fmul(c.f32((self + 0x9Cu)), 42.0f))}); // MESS_WINDOW::drawPart
        break;
        case 2:;
        c.call(0x2B2058u, 0x2B1B6Cu, {I(pWindow), I(9), I(c.u32(0x3C254Cu))}, {(fadd((fadd(x, width)), 42.0f)), (fadd(y, 21.0f)), (fmul(c.f32((self + 0x98u)), (-42.0f))), (fmul(c.f32((self + 0x9Cu)), 42.0f))}); // MESS_WINDOW::drawPart
        break;
        case 3:;
        c.call(0x2B2058u, 0x2B1B6Cu, {I(pWindow), I(9), I(c.u32(0x3C254Cu))}, {(fsub(x, 42.0f)), (fsub((fadd(y, height)), 21.0f)), (fmul(c.f32((self + 0x98u)), 42.0f)), (fmul(c.f32((self + 0x9Cu)), (-42.0f)))}); // MESS_WINDOW::drawPart
        break;
        case 4:;
        c.call(0x2B2058u, 0x2B1BA0u, {I(pWindow), I(9), I(c.u32(0x3C254Cu))}, {(fadd((fadd(x, width)), 42.0f)), (fsub((fadd(y, height)), 21.0f)), (fmul(c.f32((self + 0x98u)), (-42.0f))), (fmul(c.f32((self + 0x9Cu)), (-42.0f)))}); // MESS_WINDOW::drawPart
        break;
    }
done:
    return c.leave();
}

// MessScript::drawHigh (CornerPanel_setPointsState4)
template <class Env>
bool f2B1BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0xAAu), 480);
    c.put16((self + 0xACu), 120);
    c.put16((self + 0xA6u), 256);
    c.put16((self + 0xA8u), 368);
    c.put16((self + 0xAEu), 256);
    c.put16((self + 0xB0u), 368);
    c.call(0x2B1C80u, 0x2B1C24u, {I(self)}); // MessScript::drawText
done:
    return c.leave();
}

// MessScript::drawHigher (CornerPanel_setPointsState5)
template <class Env>
bool f2B1C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0xAAu), 480);
    c.put16((self + 0xACu), 120);
    c.put16((self + 0xA6u), 256);
    c.put16((self + 0xA8u), 324);
    c.put16((self + 0xAEu), 256);
    c.put16((self + 0xB0u), 324);
    c.call(0x2B1C80u, 0x2B1C6Cu, {I(self)}); // MessScript::drawText
done:
    return c.leave();
}

// MessScript::drawText (func_002B1C80)
template <class Env>
bool f2B1C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag_2{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x14u);
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag)) >> 4) & UINT64_C(0x1)) != 0);
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    c.put32((self + 0x80u), c.u32((self + 0x78u)));
    once0 = 0u;
    for (;;)
    {
        if (!(c.u32((self + 0x80u)) != 0)) break;
        {
            if (static_cast<int32_t>(c.u16(c.u32((self + 0x80u)))) == 0xFFFF)
            {
                c.put32((self + 0x80u), 0x0u);
            }
            else
            {
                if ((c.u32((self + 0x74u)) + static_cast<uint32_t>(static_cast<int32_t>(c.u16(c.u32((self + 0x80u))))) * 2u) < c.u32((self + 0x7Cu)))
                {
                    c.put32((self + 0x80u), c.u32((self + 0x80u)) + (static_cast<uint32_t>((add(static_cast<int32_t>(c.u16((c.u32((self + 0x80u)) + 0x4u))), 3))) * 2u));
                }
                else
                {
                    break;
                }
            }
        }
        c.loop();
    }
    c.call(0x2AF3F8u, 0x2B1D0Cu, {I(0x5E7510u)}); // cMessDrawFont::setEnvInit
    c.call(0x2AF628u, 0x2B1D20u, {I(0x5E7510u), I(c.u32((self + 0x74u))), I(c.u32((self + 0x7Cu))), I(c.u32((self + 0x8Cu)))}); // cMessDrawFont::setBodyData
    c.call(0x2AF638u, 0x2B1D30u, {I(0x5E7510u), I(c.u32((self + 0x78u))), I(c.u32((self + 0x80u)))}); // cMessDrawFont::setRubyData
    c.call(0x2AF648u, 0x2B1D40u, {I(0x5E7510u), I(c.s32((self + 0x84u))), I(c.s32((self + 0x68u)))}); // cMessDrawFont::setDrawCounter
    c.call(0x2ACC28u, 0x2B1D50u, {I(0x5E7510u), I(4), I(0)}); // cMessDrawFont::setFlag
    if (static_cast<int32_t>(c.u8((self + 0xA4u))) == 2)
    {
        c.call(0x2AF658u, 0x2B1D8Cu, {I(0x5E7510u), I(0u)}, {toFloat(static_cast<int32_t>(c.s16((self + 0xAEu)))), toFloat(static_cast<int32_t>(c.s16((self + 0xB0u))))}); // cMessDrawFont::setDrawPos
        c.call(0x2AF698u, 0x2B1D9Cu, {I(0x5E7510u)}, {c.f32((self + 0x54u)), c.f32((self + 0x58u))}); // cMessDrawFont::setScale
        c.call(0x2AF668u, 0x2B1DC4u, {I(0x5E7510u)}, {toFloat(static_cast<int32_t>(c.s16((self + 0x5Cu)))), toFloat(static_cast<int32_t>(c.s16((self + 0x5Eu))))}); // cMessDrawFont::setSpace
        c.call(0x2AF6A8u, 0x2B1E48u, {I(0x5E7510u), I(static_cast<int32_t>(c.s8((self + 0x60u)))), I(0)}); // cMessDrawFont::setFont
    }
    else
    {
        if (static_cast<int32_t>(c.u8((self + 0xA4u))) == 3)
        {
            c.call(0x2AF658u, 0x2B1E00u, {I(0x5E7510u), I(0u)}, {toFloat(static_cast<int32_t>(c.s16((self + 0xAEu)))), toFloat(static_cast<int32_t>(c.s16((self + 0xB0u))))}); // cMessDrawFont::setDrawPos
            c.call(0x2AF698u, 0x2B1E10u, {I(0x5E7510u)}, {c.f32((self + 0x54u)), c.f32((self + 0x58u))}); // cMessDrawFont::setScale
            c.call(0x2AF668u, 0x2B1E38u, {I(0x5E7510u)}, {toFloat(static_cast<int32_t>(c.s16((self + 0x5Cu)))), toFloat(static_cast<int32_t>(c.s16((self + 0x5Eu))))}); // cMessDrawFont::setSpace
            c.call(0x2AF6A8u, 0x2B1E48u, {I(0x5E7510u), I(4), I(0)}); // cMessDrawFont::setFont
        }
        else
        {
            c.call(0x2AF658u, 0x2B1E78u, {I(0x5E7510u), I(3u)}, {toFloat(static_cast<int32_t>(c.s16((self + 0xAEu)))), toFloat(static_cast<int32_t>(c.s16((self + 0xB0u))))}); // cMessDrawFont::setDrawPos
            c.call(0x2AF6A8u, 0x2B1E88u, {I(0x5E7510u), I(4), I(0)}); // cMessDrawFont::setFont
            if (c.s32(0x747A0Cu) == 0)
            {
                c.call(0x2AF698u, 0x2B1EB4u, {I(0x5E7510u)}, {0.9f, 1.0f}); // cMessDrawFont::setScale
            }
            else
            {
                c.call(0x2AF698u, 0x2B1EDCu, {I(0x5E7510u)}, {0.9f, 1.1f}); // cMessDrawFont::setScale
            }
        }
    }
    c.call(0x2AF6B8u, 0x2B1EECu, {I(0x5E7510u), I(1)}); // cMessDrawFont::setRuby
    c.call(0x2AF6E0u, 0x2B1EF8u, {I(0x5E7510u), I(0)}); // cMessDrawFont::setShadow
    flag_2 = (self + 0x14u);
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag_2)) >> 5) & UINT64_C(0x1)) != 0);
    }
    if (t2 != 0)
    {
        c.call(0x2AF708u, 0x2B1F18u, {I(0x5E7510u), I(static_cast<int32_t>(c.s16((self + 0x94u))))}); // cMessDrawFont::setSelect
    }
    c.call(0x2AF728u, 0x2B1F28u, {I(0x5E7510u), I(0x0u), I(0x0u)}); // cMessDrawFont::draw
    if (static_cast<int32_t>(c.u8((self + 0xA4u))) != 2)
    {
        c.call(0x2AF6E0u, 0x2B1F40u, {I(0x5E7510u), I(1)}); // cMessDrawFont::setShadow
        c.call(0x2AF728u, 0x2B1F50u, {I(0x5E7510u), I(0x0u), I(0x0u)}); // cMessDrawFont::draw
        c.call(0x2AF6E0u, 0x2B1F5Cu, {I(0x5E7510u), I(0)}); // cMessDrawFont::setShadow
    }
done:
    return c.leave();
}

// MESS_WINDOW::drawRect (cScrSheet_drawCellBox)
template <class Env>
bool f2B1F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // info
    [[maybe_unused]] const uint32_t o1 = sp + 0x60u; // pos
    uint32_t self{};
    int32_t no{};
    uint32_t color{};
    float left{};
    float top{};
    float right{};
    float bottom{};
    uint32_t pPart{};
    int32_t tex{};
    uint32_t pTex{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    left = c.argF(0);
    top = c.argF(1);
    right = c.argF(2);
    bottom = c.argF(3);
    pPart = (c.u32((self + 0x4u)) + static_cast<uint32_t>(no) * 20u);
    tex = c.s32(pPart);
    if (tex == (-1))
    {
        tex = c.s32(self);
    }
    pTex = (c.u32((c.u32(0x7479F4u) + static_cast<uint32_t>(tex) * 4u)) + c.u32(0x7479F4u));
    c.unset(o0, 0x48u);
    {
        c.put32(o0, 0u);
    }
    c.put32(o0, 1u);
    c.putF((o0 + 0x4u), c.f32((pPart + 0x4u)));
    c.putF((o0 + 0x8u), c.f32((pPart + 0x8u)));
    c.putF((o0 + 0xCu), c.f32((pPart + 0xCu)));
    c.putF((o0 + 0x10u), c.f32((pPart + 0x10u)));
    c.putF(o1, left);
    c.putF((o1 + 0x4u), top);
    c.putF((o1 + 0x8u), 65535.0f);
    c.putF((o1 + 0xCu), 1.0f);
    c.putF((o1 + 0x10u), right);
    c.putF((o1 + 0x14u), bottom);
    c.putF((o1 + 0x18u), 65535.0f);
    c.putF((o1 + 0x1Cu), 1.0f);
    c.put32(sp, 2u);
    c.call(0x15D168u, 0x2B2048u, {I(o1), I(color), I(1u), I(pTex), I(0x3B00u), I(0x1CF0u), I(o0), I(6u)}, {}, 1); // Gp_draw_spriteFT4
done:
    return c.leave();
}

// MESS_WINDOW::drawPart (cScrSheet_drawCell)
template <class Env>
bool f2B2058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t color{};
    float x{};
    float y{};
    float width{};
    float height{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    x = c.argF(0);
    y = c.argF(1);
    width = c.argF(2);
    height = c.argF(3);
    c.call(0x2B1F80u, 0x2B206Cu, {I(self), I(no), I(color)}, {x, y, (fadd(x, width)), (fadd(y, height))}); // MESS_WINDOW::drawRect
done:
    return c.leave();
}

// MessScript::clear (func_002B2080)
template <class Env>
bool f2B2080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.copy(self, 0x5E7910u, 0xBCu);
done:
    return c.leave();
}

// MessScript::init (ActorMove_resetMotion)
template <class Env>
bool f2B2158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint8_t group{};
    uint32_t pObj{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    group = static_cast<uint8_t>(c.arg(2));
    pObj = static_cast<uint32_t>(c.arg(3));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 0x1000);
    c.call(0x2B22E0u, 0x2B218Cu, {I(self), I(pObj)}); // MessScript::setObj
    c.put8((self + 0x2Cu), group);
    c.put32((self + 0x1Cu), 0x0u);
    c.put8((self + 0x2Du), 0u);
    c.put8((self + 0xB2u), 0u);
    c.put16((self + 0x2Eu), 0u);
    c.put8((self + 0x44u), 0u);
    c.put8((self + 0x4Cu), 0u);
    c.put32((self + 0x50u), 0);
    c.put32((self + 0x20u), (-1));
    c.put8((self + 0x30u), static_cast<int8_t>(c.s32((self + 0x20u))));
    c.call(0x2B21F0u, 0x2B21C4u, {I(self), I16(no)}); // MessScript::setMessage
    c.put8((self + 0xCu), 0u);
    c.put8((self + 0xDu), 0u);
    c.put8((self + 0xEu), 0u);
    c.put8((self + 0xFu), 0u);
done:
    return c.leave();
}

// MessScript::setMessage (func_002B21F0)
template <class Env>
bool f2B21F0(Env &env, R5900Context *ctx)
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
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    c.call(0x2AEAD0u, 0x2B2220u, {I(c.u32(0x3C23A4u)), I16(no)}); // cMessage::getMessageAddr
    t2 = static_cast<uint32_t>(c.v0());
    text = t2;
    c.call(0x2AEB00u, 0x2B2230u, {I(c.u32(0x3C23A4u)), I16(no)}); // cMessage::getRubyAddr
    t4 = static_cast<uint32_t>(c.v0());
    ruby = t4;
    c.put16((self + 0x94u), 0);
    c.put16((self + 0x88u), 0xFFFFu);
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 2);
    c.put8((self + 0x70u), 0u);
    c.put8((self + 0xA4u), 0u);
    c.put32((self + 0x34u), 0);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16(((self + i * 2u) + 0x24u), 0xFFFFu);
        }
        i = i + 1u;
    }
    c.put16((self + 0x64u), no);
    c.put32((self + 0x8Cu), text);
    c.put32((self + 0x7Cu), c.u32((self + 0x8Cu)));
    c.put32((self + 0x74u), c.u32((self + 0x7Cu)));
    c.putF((self + 0x6Cu), 1.0f);
    c.put8((self + 0x30u), (-1));
    c.put32((self + 0x68u), 0);
    c.put32((self + 0x90u), 0);
    c.put32((self + 0x84u), 0);
    c.put32((self + 0x78u), ruby);
    c.put16((self + 0x38u), 0);
    c.put32((self + 0x80u), ruby);
    c.put8((self + 0x3Cu), 0u);
done:
    return c.leave();
}

// MessScript::setObj (func_002B22E0)
template <class Env>
bool f2B22E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x18u), pObj);
done:
    return c.leave();
}

// MessScript::link (func_002B22E8)
template <class Env>
bool f2B22E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pPrev{};
    uint32_t pNext{};
    int16_t priority{};
    uint16_t id{};
    self = static_cast<uint32_t>(c.arg(0));
    pPrev = static_cast<uint32_t>(c.arg(1));
    pNext = static_cast<uint32_t>(c.arg(2));
    priority = static_cast<int16_t>(c.arg(3));
    id = static_cast<uint16_t>(c.arg(4));
    if (pPrev != 0)
    {
        c.put32((pPrev + 0x8u), self);
    }
    if (pNext != 0)
    {
        c.put32((pNext + 0x4u), self);
    }
    c.put32((self + 0x4u), pPrev);
    c.put32((self + 0x8u), pNext);
    c.put16((self + 0x2u), priority);
    c.put16(self, id);
done:
    return c.leave();
}

// MessScript::unlink (func_002B2318)
template <class Env>
bool f2B2318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x4u)) != 0)
    {
        c.put32((c.u32((self + 0x4u)) + 0x8u), c.u32((self + 0x8u)));
    }
    if (c.u32((self + 0x8u)) != 0)
    {
        c.put32((c.u32((self + 0x8u)) + 0x4u), c.u32((self + 0x4u)));
    }
    result = c.u32((self + 0x8u));
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::end (cMessageWin_close)
template <class Env>
bool f2B2348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x14u)) & 0x1000) != 0)
    {
        if (c.u32((self + 0x1Cu)) != 0)
        {
            c.call(0x2CB7E8u, 0x2B2384u, {I(0x5FEE00u), I(c.s32((self + 0x20u)))}); // cSnd::SeDataDelete
        }
        c.put32((self + 0x1Cu), 0x0u);
        c.put32((self + 0x20u), (-1));
        c.call(0x2AEF90u, 0x2B239Cu, {I(c.u32(0x3C23A4u))}); // cMessage::isCamKeep
        t2 = static_cast<uint8_t>(c.v0());
        if (!(t2 != 0))
        {
            c.call(0x2B4428u, 0x2B23B0u, {I(self), I(0), I(0x0u)}); // MessScript::setCamera
        }
        else
        {
            c.call(0x2AEF98u, 0x2B23C0u, {I(c.u32(0x3C23A4u))}); // cMessage::clearCamKeep
        }
        c.call(0x2B45E8u, 0x2B23C8u, {I(self)}); // MessScript::onPageEnd
        c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-4097));
        c.put8((self + 0xCu), 7u);
        c.put8((self + 0xDu), 0u);
        c.put8((self + 0xEu), 0u);
        c.put8((self + 0xFu), 0u);
    }
done:
    return c.leave();
}

// MessScript::startClose (func_002B2400)
template <class Env>
bool f2B2400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 64);
    if (((static_cast<int32_t>(c.u8((self + 0xCu))) != 6) && (static_cast<int32_t>(c.u8((self + 0xCu))) != 7)))
    {
        c.put8((self + 0xCu), 6u);
        c.put8((self + 0xDu), 0u);
        c.put8((self + 0xEu), 0u);
        c.put8((self + 0xFu), 0u);
    }
done:
    return c.leave();
}

// ---- ntb/src/messScript.cpp

// MessScript::move (func_002B2438)
template <class Env>
bool f2B2438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0xCu))))
    {
        case 0:;
        c.call(0x2B2500u, 0x2B2478u, {I(self)}); // MessScript::moveStart
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 != 0))
        {
            break;
        }
        case 1:;
        c.call(0x2B3078u, 0x2B2488u, {I(self)}); // MessScript::moveOpen
        break;
        case 2:;
        c.call(0x2B3240u, 0x2B2498u, {I(self)}); // MessScript::moveText
        break;
        case 3:;
        c.call(0x2B3D70u, 0x2B24A8u, {I(self)}); // MessScript::moveWaitKey
        break;
        case 4:;
        c.call(0x2B3EC8u, 0x2B24B8u, {I(self)}); // MessScript::moveSelect
        break;
        case 5:;
        c.call(0x2B4028u, 0x2B24C8u, {I(self)}); // MessScript::moveSelect2
        break;
        case 6:;
        c.call(0x2B4188u, 0x2B24D8u, {I(self)}); // MessScript::moveClose
        break;
        case 7:;
        break;
    }
    if (static_cast<int32_t>(c.u16((self + 0x2Eu))) != 0)
    {
        c.put16((self + 0x2Eu), static_cast<uint16_t>(c.u16((self + 0x2Eu)) - 1));
    }
    c.call(0x2B4390u, 0x2B24F0u, {I(self)}); // MessScript::pauseCamera
done:
    return c.leave();
}

// MessScript::moveStart (UpdatePlayStage)
template <class Env>
bool f2B2500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0xDu))))
    {
        case 0:;
        c.call(0x2B2580u, 0x2B2534u, {I(self)}); // MessScript::initStart
        c.put8((self + 0xDu), static_cast<uint8_t>(c.u8((self + 0xDu)) + 1));
        case 1:;
        c.call(0x2B2588u, 0x2B2548u, {I(self)}); // MessScript::readStart
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.call(0x2B2E80u, 0x2B2558u, {I(self)}); // MessScript::beginPage
            {
                c.put8((self + 0xCu), static_cast<uint8_t>(1));
                c.put8((self + 0xDu), 0u);
                c.put8((self + 0xEu), 0u);
                c.put8((self + 0xFu), 0u);
            }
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

// MessScript::initStart (func_002B2580)
template <class Env>
bool f2B2580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// MessScript::readStart (ScriptRun_runChannel)
template <class Env>
bool f2B2588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AEDC0u, 0x2B25A8u, {I(c.u32(0x3C23A4u)), I8(c.u8((self + 0x2Cu)))}); // cMessage::getWorkNum
    t1 = static_cast<int32_t>(c.v0());
    if (t1 >= 2)
    {
        result = 0;
        goto done;
    }
    for (;;)
    {
        {
            if (!((static_cast<int32_t>(c.u16(c.u32((self + 0x8Cu)))) >> 15) != 0))
            {
                result = 1;
                goto done;
            }
            c.call(0x2B2638u, 0x2B25D8u, {I(self)}); // MessScript::runStartCode
            t2 = static_cast<int32_t>(c.v0());
            switch (t2)
            {
                case 0:;
                c.call(0x2B4768u, 0x2B261Cu, {I(self), I((self + 0x90u)), I((self + 0x8Cu))}); // MessScript::nextCode
                break;
                case 1:;
                result = 0;
                c.loop();
                goto done;
                case 2:;
                result = 1;
                goto done;
            }
        }
        c.loop();
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::runStartCode (func_002B2638)
template <class Env>
bool f2B2638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    int32_t t13{};
    int32_t t14{};
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    int32_t t19{};
    int32_t t20{};
    int32_t t21{};
    int32_t t22{};
    int32_t t23{};
    int32_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    int32_t t28{};
    self = static_cast<uint32_t>(c.arg(0));
    switch ((static_cast<int32_t>(c.u16(c.u32((self + 0x8Cu)))) & 0xFF00))
    {
        default:;
        result = 2;
        goto done;
        case 0x8100:;
        c.call(0x2B2A30u, 0x2B2868u, {I(self)}); // MessScript::startSpeaker
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
        case 0x8200:;
        c.call(0x2B2A58u, 0x2B2878u, {I(self)}); // MessScript::startSpeakerNoSe
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
        case 0x8300:;
        c.call(0x2B2AE8u, 0x2B2888u, {I(self)}); // MessScript::startKind2
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
        case 0x8500:;
        c.call(0x2B2B08u, 0x2B2898u, {I(self)}); // MessScript::startPos
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
        case 0xA600:;
        c.call(0x2B2B78u, 0x2B28A8u, {I(self)}); // MessScript::startSelect
        t5 = static_cast<int32_t>(c.v0());
        result = t5;
        goto done;
        case 0xA700:;
        c.call(0x2B2BA8u, 0x2B28B8u, {I(self)}); // MessScript::startSelect2
        t6 = static_cast<int32_t>(c.v0());
        result = t6;
        goto done;
        case 0x8700:;
        c.call(0x2B2D08u, 0x2B28C8u, {I(self)}); // MessScript::startWaitKey
        t7 = static_cast<int32_t>(c.v0());
        result = t7;
        goto done;
        case 0x8A00:;
        c.call(0x2B2D18u, 0x2B28D8u, {I(self)}); // MessScript::startNoKey
        t8 = static_cast<int32_t>(c.v0());
        result = t8;
        goto done;
        case 0xA100:;
        case 0xA500:;
        result = 0;
        goto done;
        case 0xA200:;
        c.call(0x2B2F38u, 0x2B28F0u, {I(self)}); // MessScript::codeSpeed
        t9 = static_cast<int32_t>(c.v0());
        result = t9;
        goto done;
        case 0xE100:;
        c.call(0x2B2F68u, 0x2B2900u, {I(self)}); // MessScript::codeE100
        t10 = static_cast<int32_t>(c.v0());
        result = t10;
        goto done;
        case 0xE000:;
        c.call(0x2B2F70u, 0x2B2910u, {I(self)}); // MessScript::codeE000
        t11 = static_cast<int32_t>(c.v0());
        result = t11;
        goto done;
        case 0xE200:;
        c.call(0x2B2F78u, 0x2B2920u, {I(self)}); // MessScript::codeE200
        t12 = static_cast<int32_t>(c.v0());
        result = t12;
        goto done;
        case 0xE400:;
        c.call(0x2B2BD8u, 0x2B2930u, {I(self)}); // MessScript::startCut
        t13 = static_cast<int32_t>(c.v0());
        result = t13;
        goto done;
        case 0xE500:;
        c.call(0x2B2C98u, 0x2B2940u, {I(self)}); // MessScript::waitCutFrame
        t14 = static_cast<int32_t>(c.v0());
        result = t14;
        goto done;
        case 0xD300:;
        c.call(0x2B2F80u, 0x2B2950u, {I(self)}); // MessScript::codeD300
        t15 = static_cast<int32_t>(c.v0());
        result = t15;
        goto done;
        case 0x8800:;
        c.call(0x2B2FA8u, 0x2B2960u, {I(self)}); // MessScript::code8800
        t16 = static_cast<int32_t>(c.v0());
        result = t16;
        goto done;
        case 0x8B00:;
        c.call(0x2B2FB0u, 0x2B2970u, {I(self)}); // MessScript::code8B00
        t17 = static_cast<int32_t>(c.v0());
        result = t17;
        goto done;
        case 0xD500:;
        c.call(0x2B2FD0u, 0x2B2980u, {I(self)}); // MessScript::codeD500
        t18 = static_cast<int32_t>(c.v0());
        result = t18;
        goto done;
        case 0xAC00:;
        c.call(0x2B2FD8u, 0x2B2990u, {I(self)}); // MessScript::codeAC00
        t19 = static_cast<int32_t>(c.v0());
        result = t19;
        goto done;
        case 0xD600:;
        c.call(0x2B2FF0u, 0x2B29A0u, {I(self)}); // MessScript::codeD600
        t20 = static_cast<int32_t>(c.v0());
        result = t20;
        goto done;
        case 0xD700:;
        c.call(0x2B2FF8u, 0x2B29B0u, {I(self)}); // MessScript::codeD700
        t21 = static_cast<int32_t>(c.v0());
        result = t21;
        goto done;
        case 0xD800:;
        c.call(0x2B3000u, 0x2B29C0u, {I(self)}); // MessScript::codeD800
        t22 = static_cast<int32_t>(c.v0());
        result = t22;
        goto done;
        case 0x8C00:;
        c.call(0x2B3008u, 0x2B29D0u, {I(self)}); // MessScript::code8C00
        t23 = static_cast<int32_t>(c.v0());
        result = t23;
        goto done;
        case 0x8E00:;
        c.call(0x2B3020u, 0x2B29E0u, {I(self)}); // MessScript::code8E00
        t24 = static_cast<int32_t>(c.v0());
        result = t24;
        goto done;
        case 0xAD00:;
        c.call(0x2B2D28u, 0x2B29F0u, {I(self)}); // MessScript::startWait
        t25 = static_cast<int32_t>(c.v0());
        result = t25;
        goto done;
        case 0x8F00:;
        c.call(0x2B3038u, 0x2B2A00u, {I(self)}); // MessScript::code8F00
        t26 = static_cast<int32_t>(c.v0());
        result = t26;
        goto done;
        case 0xDA00:;
        c.call(0x2B3050u, 0x2B2A10u, {I(self)}); // MessScript::codeCamera
        t27 = static_cast<int32_t>(c.v0());
        result = t27;
        goto done;
        case 0xE700:;
        c.call(0x2B2D88u, 0x2B2A20u, {I(self)}); // MessScript::startCutFrame
        t28 = static_cast<int32_t>(c.v0());
        result = t28;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::startSpeaker (func_002B2A30)
template <class Env>
bool f2B2A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x70u), 0u);
    c.put8((self + 0xA4u), 0u);
    c.call(0x2B2A88u, 0x2B2A48u, {I(self)}); // MessScript::setSpeaker
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::startSpeakerNoSe (func_002B2A58)
template <class Env>
bool f2B2A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x70u), 1u);
    c.put8((self + 0xA4u), 0u);
    c.call(0x2B2A88u, 0x2B2A74u, {I(self)}); // MessScript::setSpeaker
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::setSpeaker (func_002B2A88)
template <class Env>
bool f2B2A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B4690u, 0x2B2AA4u, {I(self), I((c.u32((self + 0x8Cu)) + 0x2u))}); // MessScript::getSpeaker
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2B22E0u, 0x2B2AB0u, {I(self), I(t1)}); // MessScript::setObj
    c.put8((self + 0x3Cu), 0u);
    if (((c.u32((self + 0x18u)) != 0x0u) && (static_cast<int32_t>(c.u16((c.u32((self + 0x18u)) + 0x2FEu))) == 258)))
    {
        c.put8((self + 0xA4u), 1u);
    }
done:
    return c.leave();
}

// MessScript::startKind2 (func_002B2AE8)
template <class Env>
bool f2B2AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x70u), 2u);
    c.put32((self + 0x18u), 0x0u);
    c.put8((self + 0xA4u), 2u);
    c.put8((self + 0x3Cu), 0u);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::startPos (func_002B2B08)
template <class Env>
bool f2B2B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x70u), 2u);
    c.put8((self + 0xA4u), 3u);
    c.put32((self + 0x18u), 0x0u);
    c.put8((self + 0x3Cu), 0u);
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))) != 0xFFFF)
    {
        c.put16((self + 0x62u), c.u16((c.u32((self + 0x8Cu)) + 0x2u)));
    }
    else
    {
        c.put16((self + 0x62u), 0u);
    }
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x4u))) != 0xFFFF)
    {
        c.put16((self + 0xA6u), static_cast<int16_t>(c.u16((c.u32((self + 0x8Cu)) + 0x4u))));
    }
    else
    {
        c.put16((self + 0xA6u), 256);
    }
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x6u))) != 0xFFFF)
    {
        c.put16((self + 0xA8u), static_cast<int16_t>(c.u16((c.u32((self + 0x8Cu)) + 0x6u))));
    }
    else
    {
        c.put16((self + 0xA8u), 224);
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::startSelect (func_002B2B78)
template <class Env>
bool f2B2B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x70u), 2u);
    c.put32((self + 0x18u), 0x0u);
    c.put8((self + 0xA4u), 4u);
    c.put16((self + 0x94u), static_cast<int16_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))));
    c.put16((self + 0x96u), 0);
    c.put8((self + 0x3Cu), 0u);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::startSelect2 (func_002B2BA8)
template <class Env>
bool f2B2BA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x70u), 2u);
    c.put32((self + 0x18u), 0x0u);
    c.put8((self + 0xA4u), 5u);
    c.put16((self + 0x94u), static_cast<int16_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))));
    c.put16((self + 0x96u), 0);
    c.put8((self + 0x3Cu), 0u);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::startCut (CutCmd_resolveCuts)
template <class Env>
bool f2B2BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.u32(0x747A84u) & 0x20000000u) != 0))
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))) == 255)
    {
        c.call(0x297B98u, 0x2B2C2Cu, {I(0x586AF0u)}); // cEvent::getCutNo
        t1 = static_cast<uint32_t>(c.v0());
        t2 = t1;
    }
    else
    {
        t2 = static_cast<uint32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u)));
    }
    c.put8((self + 0x44u), static_cast<uint8_t>(t2));
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x4u))) == 255)
    {
        c.call(0x297B98u, 0x2B2C58u, {I(0x586AF0u)}); // cEvent::getCutNo
        t3 = static_cast<uint32_t>(c.v0());
        t4 = t3;
    }
    else
    {
        t4 = static_cast<uint32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x4u)));
    }
    c.put8((self + 0x4Cu), static_cast<uint8_t>(t4));
    c.call(0x297BA8u, 0x2B2C74u, {I(0x586AF0u), I(static_cast<int32_t>(c.u8((self + 0x4Cu))))}); // cEvent::setCutSyncMess
    c.call(0x297B98u, 0x2B2C7Cu, {I(0x586AF0u)}); // cEvent::getCutNo
    t5 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t5 < static_cast<uint32_t>(c.u8((self + 0x44u)))));
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::waitCutFrame (CutStep_isBeforeEndFrame)
template <class Env>
bool f2B2C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.u32(0x747A84u) & 0x20000000u) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x297B88u, 0x2B2CC8u, {I(0x586AF0u)}); // cEvent::getCutFrame
    t1 = c.f0();
    if (fle(toFloat(static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u)))), t1))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::startWaitKey (Obj2B28_SetField34_To1_ReturnZero)
template <class Env>
bool f2B2D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x34u), 1);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::startNoKey (Obj2B28_SetField34_To2_ReturnZero)
template <class Env>
bool f2B2D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x34u), 2);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::startWait (func_002B2D28)
template <class Env>
bool f2B2D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.s32((self + 0x14u)) & 0x8000) != 0))
    {
        c.put16((self + 0x3Au), c.u16((c.u32((self + 0x8Cu)) + 0x2u)));
        c.put32((self + 0x14u), c.s32((self + 0x14u)) | 0x8000);
    }
    if (static_cast<int32_t>(c.u16((self + 0x3Au))) != 0)
    {
        c.put16((self + 0x3Au), static_cast<uint16_t>(c.u16((self + 0x3Au)) - 1));
        result = 1;
        goto done;
    }
    c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-32769));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::startCutFrame (CutFrameCmd_resolveBefore)
template <class Env>
bool f2B2D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    float t6{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.u32(0x747A84u) & 0x20000000u) != 0))
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))) == 255)
    {
        c.call(0x297B98u, 0x2B2DDCu, {I(0x586AF0u)}); // cEvent::getCutNo
        t1 = static_cast<uint32_t>(c.v0());
        t2 = t1;
    }
    else
    {
        t2 = static_cast<uint32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u)));
    }
    c.put8((self + 0x44u), static_cast<uint8_t>(t2));
    c.put32((self + 0x48u), static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x4u))));
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x6u))) == 255)
    {
        c.call(0x297B98u, 0x2B2E10u, {I(0x586AF0u)}); // cEvent::getCutNo
        t3 = static_cast<uint32_t>(c.v0());
        t4 = t3;
    }
    else
    {
        t4 = static_cast<uint32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x6u)));
    }
    c.put8((self + 0x4Cu), static_cast<uint8_t>(t4));
    c.put32((self + 0x50u), static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x8u))));
    c.call(0x297B98u, 0x2B2E34u, {I(0x586AF0u)}); // cEvent::getCutNo
    t5 = static_cast<uint32_t>(c.v0());
    if (t5 < static_cast<uint32_t>(c.u8((self + 0x44u))))
    {
        result = 1;
        goto done;
    }
    c.call(0x297B88u, 0x2B2E4Cu, {I(0x586AF0u)}); // cEvent::getCutFrame
    t6 = c.f0();
    if (fle(toFloat(c.s32((self + 0x48u))), t6))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::beginPage (cSndSeTrack_switchSoundData)
template <class Env>
bool f2B2E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x18u)) == 0x0u)
    {
        data = 0x0u;
    }
    else
    {
        c.call(0x31CCF0u, 0x2B2EB8u, {I(c.u32((c.u32((self + 0x18u)) + 0x304u))), I(0x44B1E0u), I(0u)}); // SearchData
        t1 = static_cast<uint32_t>(c.v0());
        data = t1;
    }
    if (data != c.u32((self + 0x1Cu)))
    {
        if (c.u32((self + 0x1Cu)) != 0x0u)
        {
            c.call(0x2CB7E8u, 0x2B2EE0u, {I(0x5FEE00u), I(c.s32((self + 0x20u)))}); // cSnd::SeDataDelete
        }
        if (data != 0x0u)
        {
            c.call(0x2CB6E0u, 0x2B2EF4u, {I(0x5FEE00u), I(data)}); // cSnd::SeDataLoad
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x20u), t2);
        }
        c.put32((self + 0x1Cu), data);
    }
    if (c.u32((self + 0x18u)) != 0x0u)
    {
        c.put16((self + 0x88u), 0xFFFFu);
    }
    else
    {
        c.put16((self + 0x88u), 0xFFFFu);
    }
    c.put32((self + 0x84u), c.s32((self + 0x90u)));
    c.put32((self + 0x7Cu), c.u32((self + 0x8Cu)));
    c.put8((self + 0x30u), static_cast<int8_t>(c.s8((self + 0x30u)) + 1));
done:
    return c.leave();
}

// MessScript::codeSpeed (func_002B2F38)
template <class Env>
bool f2B2F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x6Cu), (fdiv(toFloat(static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u)))), 1e+02f)));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeE100 (Obj2B28_ReturnZero_F68)
template <class Env>
bool f2B2F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeE000 (Obj2B28_ReturnZero_F70)
template <class Env>
bool f2B2F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeE200 (Obj2B28_ReturnZero_F78)
template <class Env>
bool f2B2F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeD300 (func_002B2F80)
template <class Env>
bool f2B2F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B45E0u, 0x2B2F94u, {I(self), I(static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))))}); // MessScript::execD300
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::code8800 (Obj2B28_ReturnZero_FA8)
template <class Env>
bool f2B2FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::code8B00 (func_002B2FB0)
template <class Env>
bool f2B2FB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x31u), static_cast<uint8_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 512);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeD500 (Obj2B28_ReturnZero_FD0)
template <class Env>
bool f2B2FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeAC00 (Obj2B28_CopyU16_8C2_To38_ReturnZero)
template <class Env>
bool f2B2FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0x38u), static_cast<int16_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeD600 (Obj2B28_ReturnZero_FF0)
template <class Env>
bool f2B2FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeD700 (Obj2B28_ReturnZero_FF8)
template <class Env>
bool f2B2FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeD800 (func_002B3000)
template <class Env>
bool f2B3000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::code8C00 (func_002B3008)
template <class Env>
bool f2B3008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x3Cu), static_cast<uint8_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::code8E00 (func_002B3020)
template <class Env>
bool f2B3020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 0x4000);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::code8F00 (func_002B3038)
template <class Env>
bool f2B3038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 4);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeCamera (func_002B3050)
template <class Env>
bool f2B3050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B4528u, 0x2B3064u, {I(self), I((c.u32((self + 0x8Cu)) + 0x2u))}); // MessScript::setCameraName
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::moveOpen (func_002B3078)
template <class Env>
bool f2B3078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0xDu))))
    {
        case 0:;
        c.call(0x2B3158u, 0x2B30C8u, {I(self)}); // MessScript::initOpen
        switch (static_cast<int32_t>(c.u8((self + 0xA4u))))
        {
            case 3:;
            c.put8((self + 0xDu), 1u);
            break;
            case 1:;
            break;
            case 0:;
            case 2:;
            case 4:;
            case 5:;
            c.put8((self + 0xDu), 2u);
            break;
        }
        case 1:;
        c.call(0x2B3190u, 0x2B3108u, {I(self)}); // MessScript::open
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 != 0))
        {
            break;
        }
        c.put8((self + 0xDu), static_cast<uint8_t>(c.u8((self + 0xDu)) + 1));
        case 2:;
        c.call(0x2B31F8u, 0x2B3124u, {I(self)}); // MessScript::isVoiceReady
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.call(0x2B3230u, 0x2B3134u, {I(self)}); // MessScript::endOpen
            {
                c.put8((self + 0xCu), static_cast<uint8_t>(2));
                c.put8((self + 0xDu), 0u);
                c.put8((self + 0xEu), 0u);
                c.put8((self + 0xFu), 0u);
            }
        }
        break;
    }
done:
    return c.leave();
}

// MessScript::initOpen (func_002B3158)
template <class Env>
bool f2B3158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x10u), 0);
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 8);
    c.putF((self + 0x98u), 0.0f);
    c.putF((self + 0x9Cu), 0.0f);
    c.putF((self + 0xA0u), 0.0f);
    c.call(0x2B45C8u, 0x2B3184u, {I(self)}); // MessScript::onOpen
done:
    return c.leave();
}

// MessScript::open (EaseStep_advance)
template <class Env>
bool f2B3190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float t{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x10u), add(c.s32((self + 0x10u)), 1));
    c.putF((self + 0xA0u), (fdiv(toFloat((mul(c.s32((self + 0x10u)), c.s32((self + 0x10u))))), 36.0f)));
    t = (fdiv(toFloat(c.s32((self + 0x10u))), 6.0f));
    c.putF((self + 0x98u), (fsub((fmul(t, 2.0f)), c.f32((self + 0xA0u)))));
    c.putF((self + 0x9Cu), c.f32((self + 0x98u)));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x10u)) == 6));
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::isVoiceReady (func_002B31F8)
template <class Env>
bool f2B31F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1Cu)) != 0x0u)
    {
        c.call(0x2CB778u, 0x2B3220u, {I(0x5FEE00u), I(c.s32((self + 0x20u)))}); // cSnd::SeDataLoadCk
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::endOpen (func_002B3230)
template <class Env>
bool f2B3230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 16);
done:
    return c.leave();
}

// MessScript::moveText (StepObj_stepTimer)
template <class Env>
bool f2B3240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t time{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0xDu))))
    {
        case 0:;
        c.call(0x2B45D0u, 0x2B3274u, {I(self)}); // MessScript::onTextStart
        c.put8((self + 0xDu), static_cast<uint8_t>(c.u8((self + 0xDu)) + 1));
        case 1:;
        c.call(0x2B45D8u, 0x2B3288u, {I(self)}); // MessScript::onTextMove
        break;
    }
    time = static_cast<int32_t>(static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((c.u32(0x3C23A4u) + 0xBDAu)))), c.f32((self + 0x6Cu)))))));
    if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
    {
        c.put32((self + 0x14u), c.s32((self + 0x14u)) | 1);
    }
    if (c.s32((self + 0x34u)) == 0)
    {
        if ((((c.s32((self + 0x14u)) & 1) != 0) || ((c.u64(0x747618u) & c.u64(0x3C3D48u)) != 0)))
        {
            time = mul(time, 10);
        }
    }
    c.put32((self + 0x68u), add(c.s32((self + 0x68u)), time));
    c.call(0x2B3338u, 0x2B3328u, {I(self)}); // MessScript::readText
done:
    return c.leave();
}

// MessScript::readText (ScriptRun_runDueCommands)
template <class Env>
bool f2B3338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    once0 = 0u;
    for (;;)
    {
        if (!(((c.s32((self + 0x90u)) <= c.s32((self + 0x68u))) && (static_cast<int32_t>(c.u8((self + 0xCu))) == 2)))) break;
        {
            if (!((static_cast<int32_t>(c.u16(c.u32((self + 0x8Cu)))) >> 15) != 0))
            {
                c.call(0x2B33D8u, 0x2B33A0u, {I(self)}); // MessScript::readLetter
            }
            else
            {
                c.call(0x2B34D8u, 0x2B33B0u, {I(self)}); // MessScript::runCode
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    c.put32((self + 0x68u), c.s32((self + 0x90u)));
                    break;
                }
            }
            c.loop();
            c.call(0x2B4768u, 0x2B3364u, {I(self), I((self + 0x90u)), I((self + 0x8Cu))}); // MessScript::nextCode
        }
    }
done:
    return c.leave();
}

// MessScript::readLetter (func_002B33D8)
template <class Env>
bool f2B33D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t attr{};
    uint8_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    uint32_t flag_2{};
    uint8_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1Cu)) != 0x0u)
    {
        c.call(0x2A4C00u, 0x2B3404u, {I(c.u32(0x3C2380u)), I16(c.u16(c.u32((self + 0x8Cu))))}); // cFont::getAttr
        t1 = static_cast<uint8_t>(c.v0());
        attr = t1;
        flag = (self + 0x14u);
        {
            t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag)) >> 1) & UINT64_C(0x1)) != 0);
        }
        t4 = !(t2 != 0);
        if (t4 == 0)
        {
            flag_2 = (self + 0x14u);
            {
                t3 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag_2)) >> 2) & UINT64_C(0x1)) != 0);
            }
            t4 = t3 != 0;
        }
        if (((t4 != 0) || ((static_cast<int32_t>(attr) & 1) != 0)))
        {
            c.put32((self + 0x14u), c.s32((self + 0x14u)) | 2);
        }
        else
        {
            c.call(0x2B3460u, 0x2B344Cu, {I(self)}); // MessScript::playVoice
        }
    }
done:
    return c.leave();
}

// MessScript::playVoice (func_002B3460)
template <class Env>
bool f2B3460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    int32_t id{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = 0x0u;
    id = c.s32((self + 0x20u));
    if (static_cast<int32_t>(c.u8((self + 0x70u))) == 0)
    {
        pObj = c.u32((self + 0x18u));
    }
    c.call(0x2B46F0u, 0x2B3490u, {I(self), I(id), I16(0), I(pObj)}); // MessScript::playSe
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 2u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(((self + i * 2u) + 0x24u), c.u16(((self + (i + 1u) * 2u) + 0x24u)));
            }
            i = i + 1u;
        }
        c.put16((self + 0x28u), static_cast<uint16_t>(0));
    }
    c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-3));
done:
    return c.leave();
}

// MessScript::runCode (ScrCmdObj_dispatchOpcode)
template <class Env>
bool f2B34D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    int32_t t13{};
    int32_t t14{};
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    int32_t t19{};
    int32_t t20{};
    int32_t t21{};
    int32_t t22{};
    int32_t t23{};
    int32_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    int32_t t28{};
    int32_t t29{};
    int32_t t30{};
    int32_t t31{};
    int32_t t32{};
    int32_t t33{};
    int32_t t34{};
    int32_t t35{};
    int32_t t36{};
    int32_t t37{};
    self = static_cast<uint32_t>(c.arg(0));
    switch ((static_cast<int32_t>(c.u16(c.u32((self + 0x8Cu)))) & 0xFF00))
    {
        default:;
        result = 0;
        goto done;
        case 0x8000:;
        c.call(0x2B3B70u, 0x2B3754u, {I(self)}); // MessScript::codeEnd
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
        case 0x8100:;
        c.call(0x2B3B70u, 0x2B3764u, {I(self)}); // MessScript::codeEnd
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
        case 0x8200:;
        c.call(0x2B3B70u, 0x2B3774u, {I(self)}); // MessScript::codeEnd
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
        case 0x8300:;
        c.call(0x2B3B70u, 0x2B3784u, {I(self)}); // MessScript::codeEnd
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
        case 0x8500:;
        c.call(0x2B3B70u, 0x2B3794u, {I(self)}); // MessScript::codeEnd
        t5 = static_cast<int32_t>(c.v0());
        result = t5;
        goto done;
        case 0xA600:;
        c.call(0x2B3B70u, 0x2B37A4u, {I(self)}); // MessScript::codeEnd
        t6 = static_cast<int32_t>(c.v0());
        result = t6;
        goto done;
        case 0xA700:;
        c.call(0x2B3B70u, 0x2B37B4u, {I(self)}); // MessScript::codeEnd
        t7 = static_cast<int32_t>(c.v0());
        result = t7;
        goto done;
        case 0x8900:;
        c.call(0x2B3B70u, 0x2B37C4u, {I(self)}); // MessScript::codeEnd
        t8 = static_cast<int32_t>(c.v0());
        result = t8;
        goto done;
        case 0x9000:;
        c.call(0x2B3B70u, 0x2B37D4u, {I(self)}); // MessScript::codeEnd
        t9 = static_cast<int32_t>(c.v0());
        result = t9;
        goto done;
        case 0xE700:;
        c.call(0x2B3B70u, 0x2B37E4u, {I(self)}); // MessScript::codeEnd
        t10 = static_cast<int32_t>(c.v0());
        result = t10;
        goto done;
        case 0xA100:;
        c.call(0x2B3A38u, 0x2B37F4u, {I(self)}); // MessScript::codeNewPage
        t11 = static_cast<int32_t>(c.v0());
        result = t11;
        goto done;
        case 0xA200:;
        c.call(0x2B2F38u, 0x2B3804u, {I(self)}); // MessScript::codeSpeed
        t12 = static_cast<int32_t>(c.v0());
        result = t12;
        goto done;
        case 0xA300:;
        c.call(0x2B3AD0u, 0x2B3814u, {I(self)}); // MessScript::codeWait
        t13 = static_cast<int32_t>(c.v0());
        result = t13;
        goto done;
        case 0xA400:;
        case 0xA900:;
        result = 0;
        goto done;
        case 0xAA00:;
        result = 1;
        goto done;
        case 0xAB00:;
        c.call(0x2B3BE0u, 0x2B3834u, {I(self)}); // MessScript::codeStop
        t14 = static_cast<int32_t>(c.v0());
        result = t14;
        goto done;
        case 0xA500:;
        c.call(0x2B3B70u, 0x2B3844u, {I(self)}); // MessScript::codeEnd
        t15 = static_cast<int32_t>(c.v0());
        result = t15;
        goto done;
        case 0xD000:;
        c.call(0x2B39B0u, 0x2B3854u, {I(self)}); // MessScript::codeSe
        t16 = static_cast<int32_t>(c.v0());
        result = t16;
        goto done;
        case 0xE100:;
        c.call(0x2B2F68u, 0x2B3864u, {I(self)}); // MessScript::codeE100
        t17 = static_cast<int32_t>(c.v0());
        result = t17;
        goto done;
        case 0xE000:;
        c.call(0x2B2F70u, 0x2B3874u, {I(self)}); // MessScript::codeE000
        t18 = static_cast<int32_t>(c.v0());
        result = t18;
        goto done;
        case 0xE200:;
        c.call(0x2B2F78u, 0x2B3884u, {I(self)}); // MessScript::codeE200
        t19 = static_cast<int32_t>(c.v0());
        result = t19;
        goto done;
        case 0xE400:;
        c.call(0x2B3B70u, 0x2B3894u, {I(self)}); // MessScript::codeEnd
        t20 = static_cast<int32_t>(c.v0());
        result = t20;
        goto done;
        case 0xE500:;
        c.call(0x2B3B70u, 0x2B38A4u, {I(self)}); // MessScript::codeEnd
        t21 = static_cast<int32_t>(c.v0());
        result = t21;
        goto done;
        case 0xA800:;
        c.call(0x2B3B40u, 0x2B38B4u, {I(self)}); // MessScript::codeSelect
        t22 = static_cast<int32_t>(c.v0());
        result = t22;
        goto done;
        case 0xD100:;
        c.call(0x2B3C20u, 0x2B38C4u, {I(self)}); // MessScript::codeEffect
        t23 = static_cast<int32_t>(c.v0());
        result = t23;
        goto done;
        case 0xD300:;
        c.call(0x2B2F80u, 0x2B38D4u, {I(self)}); // MessScript::codeD300
        t24 = static_cast<int32_t>(c.v0());
        result = t24;
        goto done;
        case 0xD400:;
        c.call(0x2B3CF8u, 0x2B38E4u, {I(self)}); // MessScript::codeBgm
        t25 = static_cast<int32_t>(c.v0());
        result = t25;
        goto done;
        case 0x8800:;
        c.call(0x2B2FA8u, 0x2B38F4u, {I(self)}); // MessScript::code8800
        t26 = static_cast<int32_t>(c.v0());
        result = t26;
        goto done;
        case 0x8B00:;
        c.call(0x2B2FB0u, 0x2B3904u, {I(self)}); // MessScript::code8B00
        t27 = static_cast<int32_t>(c.v0());
        result = t27;
        goto done;
        case 0xD500:;
        c.call(0x2B2FD0u, 0x2B3914u, {I(self)}); // MessScript::codeD500
        t28 = static_cast<int32_t>(c.v0());
        result = t28;
        goto done;
        case 0xAC00:;
        c.call(0x2B2FD8u, 0x2B3924u, {I(self)}); // MessScript::codeAC00
        t29 = static_cast<int32_t>(c.v0());
        result = t29;
        goto done;
        case 0xD600:;
        c.call(0x2B2FF0u, 0x2B3934u, {I(self)}); // MessScript::codeD600
        t30 = static_cast<int32_t>(c.v0());
        result = t30;
        goto done;
        case 0xD700:;
        c.call(0x2B2FF8u, 0x2B3944u, {I(self)}); // MessScript::codeD700
        t31 = static_cast<int32_t>(c.v0());
        result = t31;
        goto done;
        case 0xD800:;
        c.call(0x2B3000u, 0x2B3954u, {I(self)}); // MessScript::codeD800
        t32 = static_cast<int32_t>(c.v0());
        result = t32;
        goto done;
        case 0x8C00:;
        c.call(0x2B3008u, 0x2B3964u, {I(self)}); // MessScript::code8C00
        t33 = static_cast<int32_t>(c.v0());
        result = t33;
        goto done;
        case 0x8E00:;
        c.call(0x2B3020u, 0x2B3974u, {I(self)}); // MessScript::code8E00
        t34 = static_cast<int32_t>(c.v0());
        result = t34;
        goto done;
        case 0x8F00:;
        c.call(0x2B3038u, 0x2B3984u, {I(self)}); // MessScript::code8F00
        t35 = static_cast<int32_t>(c.v0());
        result = t35;
        goto done;
        case 0xDA00:;
        c.call(0x2B3050u, 0x2B3994u, {I(self)}); // MessScript::codeCamera
        t36 = static_cast<int32_t>(c.v0());
        result = t36;
        goto done;
        case 0xE800:;
        c.call(0x2B47C8u, 0x2B39A4u, {I(self)}); // MessScript::codeWaitCutFrame
        t37 = static_cast<int32_t>(c.v0());
        result = t37;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeSe (func_002B39B0)
template <class Env>
bool f2B39B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t blk{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))))
    {
        case 0:;
        case 5:;
        default:;
        blk = 0;
        break;
        case 1:;
        blk = 1;
        break;
        case 2:;
        blk = 6;
        break;
        case 3:;
        blk = 2;
        break;
        case 4:;
        blk = 3;
        break;
        case 6:;
        blk = c.s32((self + 0x20u));
        break;
    }
    c.call(0x2B46F0u, 0x2B3A28u, {I(self), I(blk), I16(static_cast<int16_t>(c.u16((c.u32((self + 0x8Cu)) + 0x4u)))), I(c.u32((self + 0x18u)))}); // MessScript::playSe
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeNewPage (cMessageWin_takeCode)
template <class Env>
bool f2B3A38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t time{};
    uint16_t t1{};
    int32_t size{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AF218u, 0x2B3A54u, {I(c.u32((self + 0x8Cu)))}); // cMessCommon::getCodeTime
    t1 = static_cast<uint16_t>(c.v0());
    time = (add(c.s32((self + 0x90u)), static_cast<int32_t>(t1)));
    c.call(0x2AF1F8u, 0x2B3A68u, {I16(c.u16(c.u32((self + 0x8Cu))))}); // cMessCommon::getCodeSize
    t2 = static_cast<int32_t>(c.v0());
    size = t2;
    c.put32((self + 0x68u), time);
    c.put32((self + 0x84u), time);
    c.put32((self + 0x7Cu), (c.u32((self + 0x8Cu)) + static_cast<uint32_t>(size) * 2u));
    c.put8((self + 0x30u), static_cast<int8_t>(c.s8((self + 0x30u)) + 1));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-3));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-5));
    c.call(0x2B43B0u, 0x2B3AACu, {I(self)}); // MessScript::clearCamera
    c.call(0x2B45E8u, 0x2B3AB4u, {I(self)}); // MessScript::onPageEnd
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeWait (ScrElem_selectModeByState)
template <class Env>
bool f2B3AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0xA4u))))
    {
        case 0:;
        default:;
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(3));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
        break;
        case 1:;
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(3));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
        break;
        case 2:;
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(3));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
        break;
        case 3:;
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(3));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
        break;
        case 4:;
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(4));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
        break;
        case 5:;
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(5));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
        break;
    }
    result = 2;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeSelect (func_002B3B40)
template <class Env>
bool f2B3B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(static_cast<int16_t>((add(static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))), 1))));
    if (static_cast<int32_t>(c.s16((self + 0x96u))) < num)
    {
        c.put16((self + 0x96u), static_cast<int16_t>(num));
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeEnd (func_002B3B70)
template <class Env>
bool f2B3B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AEF90u, 0x2B3B8Cu, {I(c.u32(0x3C23A4u))}); // cMessage::isCamKeep
    t1 = static_cast<uint8_t>(c.v0());
    t3 = !(t1 != 0);
    if (t3 == 0)
    {
        c.call(0x2B45F8u, 0x2B3BA0u, {I(self), I(c.u32((self + 0x8Cu))), I16(0x8000u)}); // MessScript::isCodeAhead
        t2 = static_cast<int32_t>(c.v0());
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        c.call(0x2B43B0u, 0x2B3BB0u, {I(self)}); // MessScript::clearCamera
    }
    c.call(0x2B45E8u, 0x2B3BB8u, {I(self)}); // MessScript::onPageEnd
    {
        c.put8((self + 0xCu), static_cast<uint8_t>(6));
        c.put8((self + 0xDu), 0u);
        c.put8((self + 0xEu), 0u);
        c.put8((self + 0xFu), 0u);
    }
    result = 2;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeStop (func_002B3BE0)
template <class Env>
bool f2B3BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 2048);
    if ((c.s32((self + 0x14u)) & 256) != 0)
    {
        c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-2049));
        c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-257));
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeEffect (func_002B3C20)
template <class Env>
bool f2B3C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t id{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B4690u, 0x2B3C3Cu, {I(self), I((c.u32((self + 0x8Cu)) + 0x8u))}); // MessScript::getSpeaker
    t1 = static_cast<uint32_t>(c.v0());
    pObj = t1;
    id = static_cast<uint32_t>((add(static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x6u))), 1)));
    switch (static_cast<uint32_t>(((shl(static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x4u))), 16)) | static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))))))
    {
        case 0x45524F43u:;
        case 0x65726F63u:;
        c.call(0x306528u, 0x2B3CC4u, {I(0u), I(id), I(pObj), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 0x4D4F4F52u:;
        case 0x6D6F6F72u:;
        c.call(0x306528u, 0x2B3CE4u, {I(1u), I(id), I(pObj), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::codeBgm (BgmObj_startEventAndArmTimer)
template <class Env>
bool f2B3CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u)));
    c.call(0x2D1610u, 0x2B3D2Cu, {I(0x5FEE00u), I(no), I(0), I(0)}); // cSnd::BgmEventStart
    switch (no)
    {
        case 6:;
        c.put16((self + 0x2Eu), 0x1Eu);
        break;
        case 11:;
        c.put16((self + 0x2Eu), 0x1Eu);
        break;
        case 46:;
        c.put16((self + 0x2Eu), 0x1Eu);
        break;
        case 47:;
        c.put16((self + 0x2Eu), 0x1Eu);
        break;
        default:;
        c.put16((self + 0x2Eu), 0x1Eu);
        break;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::moveWaitKey (func_002B3D70)
template <class Env>
bool f2B3D70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint8_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0xDu))))
    {
        case 0:;
        if (static_cast<int32_t>(c.u16((self + 0x2Eu))) != 0)
        {
            break;
        }
        c.put32((self + 0x14u), c.s32((self + 0x14u)) | 128);
        c.put8((self + 0xB2u), 0u);
        c.put8((self + 0xDu), static_cast<uint8_t>(c.u8((self + 0xDu)) + 1));
        case 1:;
        c.put8((self + 0xB2u), static_cast<uint8_t>(c.u8((self + 0xB2u)) + 1));
        c.put32(0x3C2550u, add(c.s32(0x3C2550u), 1));
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((4 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((4 & 31)) & 31u))))) != 0u);
        }
        if (t2 != 0)
        {
            break;
        }
        if (c.s32((self + 0x34u)) == 1)
        {
            if (c.s32(0x3C2550u) < 90)
            {
                break;
            }
        }
        else
        {
            if (((!((c.u64(0x747618u) & c.u64(0x3C3D48u)) != 0)) && (!((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0))))
            {
                break;
            }
        }
        c.put32(0x3C2550u, 0);
        c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-129));
        c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-2));
        c.call(0x2B4768u, 0x2B3E80u, {I(self), I((self + 0x90u)), I((self + 0x8Cu))}); // MessScript::nextCode
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(2));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
        {
            t5 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((29 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((29 & 31)) & 31u))))) != 0u);
        }
        if (t5 != 0)
        {
            c.call(0x297BF8u, 0x2B3EB4u, {I(0x586AF0u)}); // cEvent::clearCutSync
        }
        break;
    }
done:
    return c.leave();
}

// MessScript::moveSelect (func_002B3EC8)
template <class Env>
bool f2B3EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int16_t old{};
    int32_t answer{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((27 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 32);
    old = c.s16((self + 0x94u));
    if ((c.u64(0x747640u) & UINT64_C(0x4000008000000)) != 0)
    {
        c.put16((self + 0x94u), static_cast<int16_t>(c.s16((self + 0x94u)) - 1));
    }
    if ((c.u64(0x747640u) & UINT64_C(0x8000004000000)) != 0)
    {
        c.put16((self + 0x94u), static_cast<int16_t>(c.s16((self + 0x94u)) + 1));
    }
    c.put16((self + 0x94u), static_cast<int16_t>(((static_cast<int32_t>(c.s16((self + 0x94u))) < 0) ? 0 : ((static_cast<int32_t>(c.s16((self + 0x94u))) > (sub(static_cast<int32_t>(c.s16((self + 0x96u))), 1))) ? (sub(static_cast<int32_t>(c.s16((self + 0x96u))), 1)) : static_cast<int32_t>(c.s16((self + 0x94u)))))));
    if (static_cast<int32_t>(c.s16((self + 0x94u))) != static_cast<int32_t>(old))
    {
        c.call(0x2B46F0u, 0x2B3F9Cu, {I(self), I(0), I16(351), I(0x0u)}); // MessScript::playSe
    }
    if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
    {
        answer = static_cast<int32_t>(c.s16((self + 0x94u)));
        c.put16((c.u32(0x3C23A4u) + 0xBECu), static_cast<int16_t>(answer));
        c.call(0x2B46F0u, 0x2B3FD4u, {I(self), I(0), I16(350), I(0x0u)}); // MessScript::playSe
        c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-2));
        c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-33));
        c.put32((self + 0x14u), c.s32((self + 0x14u)) | 1024);
        c.call(0x2B4768u, 0x2B4000u, {I(self), I((self + 0x90u)), I((self + 0x8Cu))}); // MessScript::nextCode
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(2));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
    }
done:
    return c.leave();
}

// MessScript::moveSelect2 (ScriptRun_choiceWrap)
template <class Env>
bool f2B4028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t old{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 32);
    old = c.s16((self + 0x94u));
    if ((c.u64(0x747640u) & UINT64_C(0x1000001000000)) != 0)
    {
        c.put16((self + 0x94u), static_cast<int16_t>(c.s16((self + 0x94u)) - 1));
    }
    if ((c.u64(0x747640u) & UINT64_C(0x2000002000000)) != 0)
    {
        c.put16((self + 0x94u), static_cast<int16_t>(c.s16((self + 0x94u)) + 1));
    }
    if (static_cast<int32_t>(c.s16((self + 0x94u))) != static_cast<int32_t>(old))
    {
        c.call(0x2B46F0u, 0x2B40C8u, {I(self), I(0), I16(351), I(0x0u)}); // MessScript::playSe
    }
    c.put16((self + 0x94u), static_cast<int16_t>(((static_cast<int32_t>(c.s16((self + 0x94u))) < 0) ? (sub(static_cast<int32_t>(c.s16((self + 0x96u))), 1)) : ((static_cast<int32_t>(c.s16((self + 0x94u))) > (sub(static_cast<int32_t>(c.s16((self + 0x96u))), 1))) ? 0 : static_cast<int32_t>(c.s16((self + 0x94u)))))));
    if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
    {
        c.put16((c.u32(0x3C23A4u) + 0xBECu), c.s16((self + 0x94u)));
        c.call(0x2B46F0u, 0x2B4130u, {I(self), I(0), I16(350), I(0x0u)}); // MessScript::playSe
        c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-2));
        c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-33));
        c.put32((self + 0x14u), c.s32((self + 0x14u)) | 1024);
        c.call(0x2B4768u, 0x2B415Cu, {I(self), I((self + 0x90u)), I((self + 0x8Cu))}); // MessScript::nextCode
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(2));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
    }
done:
    return c.leave();
}

// MessScript::moveClose (PhaseJob_step)
template <class Env>
bool f2B4188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0xDu))))
    {
        case 0:;
        c.call(0x2B41F0u, 0x2B41BCu, {I(self)}); // MessScript::initClose
        c.put8((self + 0xDu), static_cast<uint8_t>(c.u8((self + 0xDu)) + 1));
        case 1:;
        c.call(0x2B4228u, 0x2B41D0u, {I(self)}); // MessScript::close
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.call(0x2B42F0u, 0x2B41E0u, {I(self)}); // MessScript::endClose
        }
        break;
    }
done:
    return c.leave();
}

// MessScript::initClose (func_002B41F0)
template <class Env>
bool f2B41F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B45F0u, 0x2B4204u, {I(self)}); // MessScript::onClose
    c.put32((self + 0x10u), 0);
    c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-17));
done:
    return c.leave();
}

// MessScript::close (func_002B4228)
template <class Env>
bool f2B4228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t left{};
    float t{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x10u), add(c.s32((self + 0x10u)), 1));
    left = static_cast<uint32_t>((sub(6, c.s32((self + 0x10u)))));
    t = (fdiv(unsignedToFloat(left), 6.0f));
    c.putF((self + 0xA0u), (fdiv(unsignedToFloat((left * left)), 36.0f)));
    c.putF((self + 0x98u), (fsub((fmul(t, 2.0f)), c.f32((self + 0xA0u)))));
    c.putF((self + 0x9Cu), c.f32((self + 0x98u)));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x10u)) == 6));
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::endClose (ActorMove_endStep)
template <class Env>
bool f2B42F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // flag
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(o0, c.s32((self + 0x14u)));
    c.put32((self + 0x14u), (c.s32(o0) & (-9)));
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(o0)) >> 6) & UINT64_C(0x1)) != 0);
    }
    if (t1 != 0)
    {
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(7));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
        goto done;
    }
    switch ((static_cast<int32_t>(c.u16(c.u32((self + 0x8Cu)))) & 0xFF00))
    {
        case 0x8000:;
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(7));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
        break;
        case 0x9000:;
        c.call(0x2B21F0u, 0x2B436Cu, {I(self), I16(c.u16((c.u32((self + 0x8Cu)) + 0x2u)))}); // MessScript::setMessage
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(0));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
        break;
        default:;
        {
            c.put8((self + 0xCu), static_cast<uint8_t>(0));
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xFu), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// MessScript::pauseCamera (func_002B4390)
template <class Env>
bool f2B4390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B4560u, 0x2B43A0u, {I(self)}); // MessScript::stopCameraMove
done:
    return c.leave();
}

// MessScript::clearCamera (MessWin_closeIfNoEndCode)
template <class Env>
bool f2B43B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B45F8u, 0x2B43CCu, {I(self), I(c.u32((self + 0x8Cu))), I16(0xD200u)}); // MessScript::isCodeAhead
    t1 = static_cast<int32_t>(c.v0());
    t3 = !(t1 != 0);
    if (t3 != 0)
    {
        c.call(0x2B45F8u, 0x2B43E4u, {I(self), I(c.u32((self + 0x8Cu))), I16(0xD900u)}); // MessScript::isCodeAhead
        t2 = static_cast<int32_t>(c.v0());
        t3 = !(t2 != 0);
    }
    t5 = (t3 != 0);
    if (t5 != 0)
    {
        c.call(0x2B45F8u, 0x2B43FCu, {I(self), I(c.u32((self + 0x8Cu))), I16(0xDA00u)}); // MessScript::isCodeAhead
        t4 = static_cast<int32_t>(c.v0());
        t5 = !(t4 != 0);
    }
    if ((t5 != 0))
    {
        c.call(0x2B4428u, 0x2B4414u, {I(self), I(0), I(0x0u)}); // MessScript::setCamera
    }
done:
    return c.leave();
}

// MessScript::setCamera (func_002B4428)
template <class Env>
bool f2B4428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    uint32_t data{};
    int32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    data = static_cast<uint32_t>(c.arg(2));
    if (((c.s32((self + 0xB4u)) == kind) && (c.u32((self + 0x40u)) == data)))
    {
        result = 0;
        goto done;
    }
    if ((c.u32(0x747A84u) & 0x20000000u) != 0)
    {
        result = 0;
        goto done;
    }
    if (kind == 0)
    {
        c.call(0x2B45B0u, 0x2B4484u, {I(self)}); // MessScript::startCamera
        t2 = c.u32(0x5CAFF0u);
        c.copy(t2, 0x5E75B0u, static_cast<uint32_t>(0x360u));
    }
    else
    {
        if (c.s32((self + 0xB4u)) == 0)
        {
            c.copy(0x5E75B0u, c.u32(0x5CAFF0u), static_cast<uint32_t>(0x360u));
        }
    }
    c.put32((self + 0x40u), data);
    c.put32((self + 0xB4u), kind);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::isCamera (func_002B4518)
template <class Env>
bool f2B4518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0xB4u)) == kind));
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::setCameraName (func_002B4528)
template <class Env>
bool f2B4528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    c.call(0x31CE38u, 0x2B4540u, {I(name)}); // SearchCameraData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2B4428u, 0x2B4550u, {I(self), I(1), I(t1)}); // MessScript::setCamera
done:
    return c.leave();
}

// MessScript::stopCameraMove (func_002B4560)
template <class Env>
bool f2B4560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B4518u, 0x2B4578u, {I(self), I(1)}); // MessScript::isCamera
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2B4598u, 0x2B4588u, {I(self)}); // MessScript::stopCamera
    }
done:
    return c.leave();
}

// MessScript::stopCamera (func_002B4598)
template <class Env>
bool f2B4598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0xB8u)) != 1)
    {
        c.put32((self + 0xB8u), 1);
    }
done:
    return c.leave();
}

// MessScript::startCamera (func_002B45B0)
template <class Env>
bool f2B45B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0xB8u)) == 1)
    {
        c.put32((self + 0xB8u), 0);
    }
done:
    return c.leave();
}

// MessScript::onOpen (func_002B45C8)
template <class Env>
bool f2B45C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// MessScript::onTextStart (func_002B45D0)
template <class Env>
bool f2B45D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// MessScript::onTextMove (func_002B45D8)
template <class Env>
bool f2B45D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// MessScript::execD300 (func_002B45E0)
template <class Env>
bool f2B45E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
done:
    return c.leave();
}

// MessScript::onPageEnd (func_002B45E8)
template <class Env>
bool f2B45E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// MessScript::onClose (func_002B45F0)
template <class Env>
bool f2B45F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// MessScript::isCodeAhead (func_002B45F8)
template <class Env>
bool f2B45F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t script{};
    uint16_t code{};
    [[maybe_unused]] uint32_t once0{};
    uint16_t t1{};
    uint16_t word_{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    script = static_cast<uint32_t>(c.arg(1));
    code = static_cast<uint16_t>(c.arg(2));
    once0 = 0u;
    for (;;)
    {
        c.call(0x2AF218u, 0x2B4664u, {I(script)}); // cMessCommon::getCodeTime
        t1 = static_cast<uint16_t>(c.v0());
        if (!(static_cast<int32_t>(t1) == 0)) break;
        c.loop();
        {
            word_ = c.u16(script);
            if ((static_cast<int32_t>(word_) >> 15) != 0)
            {
                if ((static_cast<int32_t>(word_) & 0xFF00) == static_cast<int32_t>(code))
                {
                    result = 1;
                    goto done;
                }
                if ((static_cast<int32_t>(word_) & 0xFF00) == 0x8000)
                {
                    result = 0;
                    goto done;
                }
            }
            c.call(0x2AF1F8u, 0x2B4654u, {I16(c.u16(script))}); // cMessCommon::getCodeSize
            t2 = static_cast<int32_t>(c.v0());
            script = script + (static_cast<uint32_t>(t2) * 2u);
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// MessScript::getSpeaker (func_002B4690)
template <class Env>
bool f2B4690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t name{};
    int32_t id{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t result{};
    uint32_t t3{};
    uint32_t o{};
    uint32_t t4{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    c.call(0x2C4C58u, 0x2B46A8u, {I(c.u32(0x3C2F84u)), I(name)}); // cScenario::getObjIdFromStr
    t2 = static_cast<int32_t>(c.v0());
    id = t2;
    if (id == 0xFFFF)
    {
        result = 0x0u;
        goto done;
    }
    o = (c.u32(0x5CAFF0u) + 0x210u);
    {
        vf4 = c.quad(o);
        c.putQuad(o0, vf4);
    }
    c.call(0x2DB0D0u, 0x2B46D8u, {I(id), I(o0)}, {(-1.0f)}); // getNearestObj
    t4 = static_cast<uint32_t>(c.v0());
    result = t4;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// MessScript::playSe (cSnd_SeCallGlobal)
template <class Env>
bool f2B46F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t blk{};
    int16_t no{};
    uint32_t pObj{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<int32_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    pObj = static_cast<uint32_t>(c.arg(3));
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32((0x747A2Cu + static_cast<uint32_t>((33 >> 5)) * 4u))) >> (static_cast<uint32_t>((33 & 31)) & 63u)) & UINT64_C(0x1)) != 0);
    }
    if (!(t1 != 0))
    {
        if (pObj != 0x0u)
        {
            c.call(0x2CBA48u, 0x2B4734u, {I(0x5FEE00u), I(static_cast<uint32_t>(blk)), I16(no), I(pObj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            c.call(0x2CB8A0u, 0x2B4754u, {I(0x5FEE00u), I(static_cast<uint32_t>(blk)), I16(no), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
    }
done:
    return c.leave();
}

// MessScript::nextCode (func_002B4768)
template <class Env>
bool f2B4768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t time{};
    uint32_t script{};
    uint16_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    script = static_cast<uint32_t>(c.arg(2));
    c.call(0x2AF218u, 0x2B4788u, {I(c.u32(script))}); // cMessCommon::getCodeTime
    t1 = static_cast<uint16_t>(c.v0());
    c.put32(time, add(c.s32(time), static_cast<int32_t>(t1)));
    c.call(0x2AF1F8u, 0x2B47A0u, {I16(c.u16(c.u32(script)))}); // cMessCommon::getCodeSize
    t2 = static_cast<int32_t>(c.v0());
    c.put32(script, c.u32(script) + (static_cast<uint32_t>(t2) * 2u));
done:
    return c.leave();
}

// MessScript::codeWaitCutFrame (CutCmd_isInRange)
template <class Env>
bool f2B47C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    float t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x297B98u, 0x2B47ECu, {I(0x586AF0u)}); // cEvent::getCutNo
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 < static_cast<uint32_t>(c.u8((self + 0x44u))))
    {
        result = 0;
        goto done;
    }
    c.call(0x297B98u, 0x2B4804u, {I(0x586AF0u)}); // cEvent::getCutNo
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 < static_cast<uint32_t>(c.u8((self + 0x4Cu))))
    {
        result = 1;
        goto done;
    }
    c.call(0x297B88u, 0x2B481Cu, {I(0x586AF0u)}); // cEvent::getCutFrame
    t3 = c.f0();
    if (flt(toFloat(c.s32((self + 0x50u))), t3))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150608.c

// func_002B4850
template <class Env>
bool f2B4850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x1380A8u, 0x2B4874u, {I(0x5E75B0u)}); // cCamera
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002B4880
template <class Env>
bool f2B4880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2B4850u, 0x2B4894u, {I(1), I(0xFFFF)}); // func_002B4850
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cMovie.cpp

// movieMalloc (func_002B48A0)
template <class Env>
bool f2B48A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t size{};
    uint32_t result{};
    uint32_t t1{};
    obj = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B5AF8u, 0x2B48BCu, {I(0x5E79D0u), I(obj), I(size)}); // cMovie::Alloc
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// movieFree (func_002B48C8)
template <class Env>
bool f2B48C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t p{};
    obj = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B5BB8u, 0x2B48E4u, {I(0x5E79D0u), I(obj), I(p)}); // cMovie::Free
done:
    return c.leave();
}

// cMovie::cMovie (func_002B48F0)
template <class Env>
bool f2B48F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x5E7E30u);
    t1 = (self + 0x1Cu);
    t2 = 63;
    for (;;)
    {
        {
            c.call(0x2B5AE8u, 0x2B4934u, {I(t1)}); // cMovie::ALLOC::clear
        }
        t1 += 8u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cMovie::Init (MoviePool_init)
template <class Env>
bool f2B4960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // prm
    uint32_t self{};
    uint32_t pPlayer{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x10u), 0);
    c.put8((self + 0x14u), 0u);
    c.put32((self + 0x18u), 0u);
    c.put32(self, 0x5E7E30u);
    c.unset(o0, 0x20u);
    c.call(0x3A52F0u, 0x2B49A8u, {I(o0), I(0), I(0x20u)}); // memset
    c.putF(o0, 59.94f);
    c.put32((o0 + 0x4u), 1);
    c.put32((o0 + 0x8u), 1);
    c.put32((o0 + 0xCu), 0);
    c.call(0x3452D8u, 0x2B49D0u, {I(o0)}); // mwPlyInitSfdFx
    c.call(0x346B78u, 0x2B49D8u, {I((-1))}); // mwPlySetTimerCh
    c.call(0x344520u, 0x2B49F0u, {I(0x2B48A0u), I(0x2B48C8u), I(0x0u)}); // mwPlySetMallocFn
    pPlayer = c.u32(self);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D3710u, 0x2B4A04u, {I(pPlayer)}); // cMoviePlayer::Release
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x4u), 0);
        }
        i = add(i, 1);
        pPlayer = pPlayer + 172u;
    }
done:
    return c.leave();
}

// cMovie::Finish (func_002B4A30)
template <class Env>
bool f2B4A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x345610u, 0x2B4A40u, {}); // mwPlyFinishSfdFx
done:
    return c.leave();
}

// cMovie::Move (func_002B4A50)
template <class Env>
bool f2B4A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isMove{};
    uint32_t pPlayer{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    isMove = 0u;
    c.put8((self + 0x14u), isMove);
    pPlayer = c.u32(self);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = pPlayer;
            {
                if (c.u32(self_2) != 0)
                {
                    t1 = 1u;
                    goto end2;
                }
                t1 = 0u;
            }
        end2:;
            if (!(t1 != 0))
            {
                if (c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x4u)) != 0)
                {
                    c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x4u), 0);
                    if (c.u32((self + 0x18u)) != 0)
                    {
                        c.put32((self + 0x18u), c.u32((self + 0x18u)) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>(i) & 31u))))));
                        if (c.u32((self + 0x18u)) == 0u)
                        {
                            {
                                t2 = (0x747A80u + (8u >> 5) * 4u);
                                c.put32(t2, c.u32(t2) & (~(0x80000000u >> ((8u & 0x1Fu) & 31u))));
                            }
                            {
                                t3 = (0x747A80u + (0u >> 5) * 4u);
                                c.put32(t3, c.u32(t3) & (~(0x80000000u >> ((0u & 0x1Fu) & 31u))));
                            }
                            {
                                t4 = (0x747A80u + (1u >> 5) * 4u);
                                c.put32(t4, c.u32(t4) & (~(0x80000000u >> ((1u & 0x1Fu) & 31u))));
                            }
                            {
                                t5 = (0x747A80u + (2u >> 5) * 4u);
                                c.put32(t5, c.u32(t5) & (~(0x80000000u >> ((2u & 0x1Fu) & 31u))));
                            }
                            {
                                t6 = (0x747A80u + (3u >> 5) * 4u);
                                c.put32(t6, c.u32(t6) & (~(0x80000000u >> ((3u & 0x1Fu) & 31u))));
                            }
                            {
                                t7 = (0x747A80u + (7u >> 5) * 4u);
                                c.put32(t7, c.u32(t7) & (~(0x80000000u >> ((7u & 0x1Fu) & 31u))));
                            }
                            {
                                t8 = (0x747A80u + (5u >> 5) * 4u);
                                c.put32(t8, c.u32(t8) & (~(0x80000000u >> ((5u & 0x1Fu) & 31u))));
                            }
                            {
                                t9 = (0x747A80u + (4u >> 5) * 4u);
                                c.put32(t9, c.u32(t9) & (~(0x80000000u >> ((4u & 0x1Fu) & 31u))));
                            }
                        }
                    }
                }
            }
            else
            {
                c.call(0x2D3750u, 0x2B4B64u, {I(pPlayer)}); // cMoviePlayer::Move
                isMove = 1u;
                c.put8((self + 0x14u), isMove);
            }
        }
        i = add(i, 1);
        pPlayer = pPlayer + 172u;
    }
done:
    return c.leave();
}

// cMovie::Start (cMovie_Start)
template <class Env>
bool f2B4BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t unused{};
    int32_t free{};
    int32_t t1{};
    int32_t result{};
    uint32_t pPlayer{};
    uint32_t pSet{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    unused = static_cast<uint8_t>(c.arg(2));
    c.call(0x2B4F38u, 0x2B4C08u, {I(self)}); // cMovie::GetFreeNo
    t1 = static_cast<int32_t>(c.v0());
    free = t1;
    if (free < 0)
    {
        result = 0;
        goto done;
    }
    pPlayer = (c.u32(self) + static_cast<uint32_t>(free) * 172u);
    if (c.s32(0x747A0Cu) == 0)
    {
        pSet = (0x5E7BF0u + static_cast<uint32_t>(no) * 48u);
    }
    else
    {
        pSet = (0x5E7D10u + static_cast<uint32_t>(no) * 48u);
    }
    c.call(0x2D3BA8u, 0x2B4C68u, {I(pPlayer), I(pSet)}); // cMoviePlayer::Start
    c.call(0x2B4F78u, 0x2B4C70u, {I(self)}); // cMovie::NewId
    t2 = static_cast<int32_t>(c.v0());
    c.put32(((self + static_cast<uint32_t>(free) * 4u) + 0x4u), t2);
    if ((c.u32((pSet + 0x2Cu)) & 0x20u) != 0)
    {
        c.put32((self + 0x18u), c.u32((self + 0x18u)) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(free) & 31u)))));
        {
            t3 = (0x747A80u + (8u >> 5) * 4u);
            c.put32(t3, c.u32(t3) | (0x80000000u >> ((8u & 0x1Fu) & 31u)));
        }
        {
            t4 = (0x747A80u + (0u >> 5) * 4u);
            c.put32(t4, c.u32(t4) | (0x80000000u >> ((0u & 0x1Fu) & 31u)));
        }
        {
            t5 = (0x747A80u + (1u >> 5) * 4u);
            c.put32(t5, c.u32(t5) | (0x80000000u >> ((1u & 0x1Fu) & 31u)));
        }
        {
            t6 = (0x747A80u + (2u >> 5) * 4u);
            c.put32(t6, c.u32(t6) | (0x80000000u >> ((2u & 0x1Fu) & 31u)));
        }
        {
            t7 = (0x747A80u + (3u >> 5) * 4u);
            c.put32(t7, c.u32(t7) | (0x80000000u >> ((3u & 0x1Fu) & 31u)));
        }
        {
            t8 = (0x747A80u + (7u >> 5) * 4u);
            c.put32(t8, c.u32(t8) | (0x80000000u >> ((7u & 0x1Fu) & 31u)));
        }
        {
            t9 = (0x747A80u + (5u >> 5) * 4u);
            c.put32(t9, c.u32(t9) | (0x80000000u >> ((5u & 0x1Fu) & 31u)));
        }
        {
            t10 = (0x747A80u + (4u >> 5) * 4u);
            c.put32(t10, c.u32(t10) | (0x80000000u >> ((4u & 0x1Fu) & 31u)));
        }
    }
    c.put32(0x3C3CD4u, 1);
    {
        t11 = (0x747A84u + (0x12u >> 5) * 4u);
        c.put32(t11, c.u32(t11) | (0x80000000u >> ((0x12u & 0x1Fu) & 31u)));
    }
    result = c.s32(((self + static_cast<uint32_t>(free) * 4u) + 0x4u));
done:
    c.returnI(result);
    return c.leave();
}

// cMovie::PauseOff (cMovie_haltActive)
template <class Env>
bool f2B4D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t pPlayer{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B4F98u, 0x2B4D48u, {I(self), I(id)}); // cMovie::GetPlayer
    t1 = static_cast<uint32_t>(c.v0());
    pPlayer = t1;
    if (pPlayer != 0)
    {
        c.call(0x2D42F8u, 0x2B4D58u, {I(pPlayer)}); // cMoviePlayer::PauseOff
    }
done:
    return c.leave();
}

// cMovie::Stop (cMovie_Stop)
template <class Env>
bool f2B4D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t pPlayer{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B4F98u, 0x2B4D78u, {I(self), I(id)}); // cMovie::GetPlayer
    t1 = static_cast<uint32_t>(c.v0());
    pPlayer = t1;
    if (pPlayer != 0)
    {
        c.call(0x2D42E0u, 0x2B4D88u, {I(pPlayer)}); // cMoviePlayer::Stop
    }
    {
        t2 = (0x747A84u + (0x12u >> 5) * 4u);
        c.put32(t2, c.u32(t2) & (~(0x80000000u >> ((0x12u & 0x1Fu) & 31u))));
    }
done:
    return c.leave();
}

// cMovie::StopAll (cMovie_stopAllTracks)
template <class Env>
bool f2B4DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = (c.u32(self) + static_cast<uint32_t>(i) * 172u);
            {
                if (c.u32(self_2) != 0)
                {
                    t1 = 1u;
                    goto end2;
                }
                t1 = 0u;
            }
        end2:;
            if (t1 != 0)
            {
                c.call(0x2D42E0u, 0x2B4E08u, {I((c.u32(self) + static_cast<uint32_t>(i) * 172u))}); // cMoviePlayer::Stop
            }
        }
        i = add(i, 1);
    }
    {
        t2 = (0x747A84u + (0x12u >> 5) * 4u);
        c.put32(t2, c.u32(t2) & (~(0x80000000u >> ((0x12u & 0x1Fu) & 31u))));
    }
done:
    return c.leave();
}

// cMovie::MoveEndCk (cMovie_isIdle)
template <class Env>
bool f2B4E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B4A50u, 0x2B4E5Cu, {I(self)}); // cMovie::Move
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = (c.u32(self) + static_cast<uint32_t>(i) * 172u);
            {
                if (c.u32(self_2) != 0)
                {
                    t1 = 1u;
                    goto end2;
                }
                t1 = 0u;
            }
        end2:;
            if (static_cast<int32_t>(t1) == 1)
            {
                result = 0;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/2B4EC8.c

// cMovie_GetStatus
template <class Env>
bool f2B4EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t handle{};
    uint32_t track{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    handle = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B4F98u, 0x2B4ED8u, {I(self), I(handle)}); // func_002B4F98
    t1 = static_cast<uint32_t>(c.v0());
    track = t1;
    if (track == 0x0u)
    {
        t2 = km_movie_status(c, static_cast<int32_t>(handle), 0);
        result = t2;
        goto done;
    }
    c.call(0x2D4210u, 0x2B4EE8u, {I(track)}); // func_002D4210
    t3 = static_cast<int32_t>(c.v0());
    switch (t3)
    {
        case 1:;
        t4 = km_movie_status(c, static_cast<int32_t>(handle), 1);
        result = t4;
        goto done;
        case 2:;
        t5 = km_movie_status(c, static_cast<int32_t>(handle), 2);
        result = t5;
        goto done;
        case 0:;
        case 3:;
        case 4:;
        case 5:;
        t6 = km_movie_status(c, static_cast<int32_t>(handle), 3);
        result = t6;
        goto done;
    }
    t7 = km_movie_status(c, static_cast<int32_t>(handle), 0);
    result = t7;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cMovie.cpp

// cMovie::GetFreeNo (func_002B4F38)
template <class Env>
bool f2B4F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = (c.u32(self) + static_cast<uint32_t>(i) * 172u);
            {
                if (c.u32(self_2) != 0)
                {
                    t1 = 1u;
                    goto end2;
                }
                t1 = 0u;
            }
        end2:;
            if (!(t1 != 0))
            {
                result = i;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// cMovie::NewId (func_002B4F78)
template <class Env>
bool f2B4F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x10u), add(c.s32((self + 0x10u)), 1));
    if (c.s32((self + 0x10u)) == 0)
    {
        c.put32((self + 0x10u), 1);
    }
    result = c.s32((self + 0x10u));
done:
    c.returnI(result);
    return c.leave();
}

// cMovie::GetPlayer (func_002B4F98)
template <class Env>
bool f2B4F98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    if (id == 0u)
    {
        result = 0x0u;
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
            if (static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x4u))) == id)
            {
                result = (c.u32(self) + static_cast<uint32_t>(i) * 172u);
                c.loop();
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

// cMovie::SearchAlloc (func_002B4FE8)
template <class Env>
bool f2B4FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 64)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x1Cu)) == p)
            {
                result = ((self + static_cast<uint32_t>(i) * 8u) + 0x1Cu);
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

// ---- ours/2B5028.c

// func_002B5028
template <class Env>
bool f2B5028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t startUp{};
    int32_t priority{};
    uint32_t track{};
    int32_t i{};
    uint32_t clip{};
    uint32_t made{};
    uint32_t name{};
    int32_t w{};
    int32_t bps{};
    int32_t f24{};
    int32_t f28{};
    int32_t flags{};
    uint32_t clip_2{};
    uint32_t made_2{};
    uint32_t name_2{};
    int32_t w_2{};
    int32_t bps_2{};
    int32_t f24_2{};
    int32_t f28_2{};
    int32_t flags_2{};
    uint32_t clip_3{};
    uint32_t made_3{};
    uint32_t name_3{};
    int32_t w_3{};
    int32_t bps_3{};
    int32_t f24_3{};
    int32_t f28_3{};
    int32_t flags_3{};
    uint32_t clip_4{};
    uint32_t made_4{};
    uint32_t name_4{};
    int32_t w_4{};
    int32_t bps_4{};
    int32_t f24_4{};
    int32_t f28_4{};
    int32_t flags_4{};
    uint32_t clip_5{};
    uint32_t made_5{};
    uint32_t name_5{};
    int32_t w_5{};
    int32_t bps_5{};
    int32_t f24_5{};
    int32_t f28_5{};
    int32_t flags_5{};
    uint32_t clip_6{};
    uint32_t made_6{};
    uint32_t name_6{};
    int32_t w_6{};
    int32_t bps_6{};
    int32_t f24_6{};
    int32_t f28_6{};
    int32_t flags_6{};
    uint32_t clip_7{};
    uint32_t made_7{};
    uint32_t name_7{};
    int32_t w_7{};
    int32_t bps_7{};
    int32_t f24_7{};
    int32_t f28_7{};
    int32_t flags_7{};
    uint32_t clip_8{};
    uint32_t made_8{};
    uint32_t name_8{};
    int32_t w_8{};
    int32_t bps_8{};
    int32_t f24_8{};
    int32_t f28_8{};
    int32_t flags_8{};
    uint32_t clip_9{};
    uint32_t made_9{};
    uint32_t name_9{};
    int32_t w_9{};
    int32_t bps_9{};
    int32_t f24_9{};
    int32_t f28_9{};
    int32_t flags_9{};
    uint32_t clip_10{};
    uint32_t made_10{};
    uint32_t name_10{};
    int32_t w_10{};
    int32_t bps_10{};
    int32_t f24_10{};
    int32_t f28_10{};
    int32_t flags_10{};
    uint32_t clip_11{};
    uint32_t made_11{};
    uint32_t name_11{};
    int32_t w_11{};
    int32_t bps_11{};
    int32_t f24_11{};
    int32_t f28_11{};
    int32_t flags_11{};
    uint32_t clip_12{};
    uint32_t made_12{};
    uint32_t name_12{};
    int32_t w_12{};
    int32_t bps_12{};
    int32_t f24_12{};
    int32_t f28_12{};
    int32_t flags_12{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    startUp = static_cast<int32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    if (((priority != 0xFFFF) || (startUp == 0)))
    {
        goto done;
    }
    c.call(0x2B48F0u, 0x2B5074u, {I(0x5E79D0u)}); // func_002B48F0
    clip = 0x5E7BF0u;
    made = sp;
    name = 0x44B290u;
    w = 640;
    bps = 0x600000;
    f24 = 127;
    f28 = 80;
    flags = 0x40000023;
    {
        c.call(0x3A52F0u, 0x2B508Cu, {I(made), I(0), I(0x30u)}); // memset
        c.put32(made, name);
        c.put16((made + 0x4u), static_cast<int16_t>(w));
        c.put16((made + 0x6u), 448);
        c.put16((made + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made + 0x10u), bps);
        c.put32((made + 0x14u), 17);
        c.put32((made + 0x18u), 1);
        c.put32((made + 0x1Cu), 2);
        c.put32((made + 0x20u), 3);
        c.put32((made + 0x24u), f24);
        c.put32((made + 0x28u), f28);
        c.put32((made + 0x2Cu), flags);
        c.copy(clip, made, 0x30u);
    }
    clip_2 = 0x5E7C20u;
    made_2 = sp;
    name_2 = 0x44B2A8u;
    w_2 = 512;
    bps_2 = 0x800000;
    f24_2 = 127;
    f28_2 = 80;
    flags_2 = 35;
    {
        c.call(0x3A52F0u, 0x2B518Cu, {I(made_2), I(0), I(0x30u)}); // memset
        c.put32(made_2, name_2);
        c.put16((made_2 + 0x4u), static_cast<int16_t>(w_2));
        c.put16((made_2 + 0x6u), 448);
        c.put16((made_2 + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made_2 + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made_2 + 0x10u), bps_2);
        c.put32((made_2 + 0x14u), 17);
        c.put32((made_2 + 0x18u), 1);
        c.put32((made_2 + 0x1Cu), 2);
        c.put32((made_2 + 0x20u), 3);
        c.put32((made_2 + 0x24u), f24_2);
        c.put32((made_2 + 0x28u), f28_2);
        c.put32((made_2 + 0x2Cu), flags_2);
        c.copy(clip_2, made_2, 0x30u);
    }
    clip_3 = 0x5E7C50u;
    made_3 = sp;
    name_3 = 0x44B2A8u;
    w_3 = 512;
    bps_3 = 0x800000;
    f24_3 = 80;
    f28_3 = 60;
    flags_3 = 0x40000021;
    {
        c.call(0x3A52F0u, 0x2B5260u, {I(made_3), I(0), I(0x30u)}); // memset
        c.put32(made_3, name_3);
        c.put16((made_3 + 0x4u), static_cast<int16_t>(w_3));
        c.put16((made_3 + 0x6u), 448);
        c.put16((made_3 + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made_3 + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made_3 + 0x10u), bps_3);
        c.put32((made_3 + 0x14u), 17);
        c.put32((made_3 + 0x18u), 1);
        c.put32((made_3 + 0x1Cu), 2);
        c.put32((made_3 + 0x20u), 3);
        c.put32((made_3 + 0x24u), f24_3);
        c.put32((made_3 + 0x28u), f28_3);
        c.put32((made_3 + 0x2Cu), flags_3);
        c.copy(clip_3, made_3, 0x30u);
    }
    clip_4 = 0x5E7C80u;
    made_4 = sp;
    name_4 = 0x44B2B8u;
    w_4 = 512;
    bps_4 = 0x600000;
    f24_4 = 80;
    f28_4 = 60;
    flags_4 = 0x40000021;
    {
        c.call(0x3A52F0u, 0x2B532Cu, {I(made_4), I(0), I(0x30u)}); // memset
        c.put32(made_4, name_4);
        c.put16((made_4 + 0x4u), static_cast<int16_t>(w_4));
        c.put16((made_4 + 0x6u), 448);
        c.put16((made_4 + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made_4 + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made_4 + 0x10u), bps_4);
        c.put32((made_4 + 0x14u), 17);
        c.put32((made_4 + 0x18u), 1);
        c.put32((made_4 + 0x1Cu), 2);
        c.put32((made_4 + 0x20u), 3);
        c.put32((made_4 + 0x24u), f24_4);
        c.put32((made_4 + 0x28u), f28_4);
        c.put32((made_4 + 0x2Cu), flags_4);
        c.copy(clip_4, made_4, 0x30u);
    }
    clip_5 = 0x5E7CB0u;
    made_5 = sp;
    name_5 = 0x44B2D0u;
    w_5 = 512;
    bps_5 = 0x600000;
    f24_5 = 80;
    f28_5 = 60;
    flags_5 = 0x40000021;
    {
        c.call(0x3A52F0u, 0x2B5400u, {I(made_5), I(0), I(0x30u)}); // memset
        c.put32(made_5, name_5);
        c.put16((made_5 + 0x4u), static_cast<int16_t>(w_5));
        c.put16((made_5 + 0x6u), 448);
        c.put16((made_5 + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made_5 + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made_5 + 0x10u), bps_5);
        c.put32((made_5 + 0x14u), 17);
        c.put32((made_5 + 0x18u), 1);
        c.put32((made_5 + 0x1Cu), 2);
        c.put32((made_5 + 0x20u), 3);
        c.put32((made_5 + 0x24u), f24_5);
        c.put32((made_5 + 0x28u), f28_5);
        c.put32((made_5 + 0x2Cu), flags_5);
        c.copy(clip_5, made_5, 0x30u);
    }
    clip_6 = 0x5E7CE0u;
    made_6 = sp;
    name_6 = 0x44B2E0u;
    w_6 = 512;
    bps_6 = 0x600000;
    f24_6 = 80;
    f28_6 = 60;
    flags_6 = 0x40000021;
    {
        c.call(0x3A52F0u, 0x2B54D4u, {I(made_6), I(0), I(0x30u)}); // memset
        c.put32(made_6, name_6);
        c.put16((made_6 + 0x4u), static_cast<int16_t>(w_6));
        c.put16((made_6 + 0x6u), 448);
        c.put16((made_6 + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made_6 + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made_6 + 0x10u), bps_6);
        c.put32((made_6 + 0x14u), 17);
        c.put32((made_6 + 0x18u), 1);
        c.put32((made_6 + 0x1Cu), 2);
        c.put32((made_6 + 0x20u), 3);
        c.put32((made_6 + 0x24u), f24_6);
        c.put32((made_6 + 0x28u), f28_6);
        c.put32((made_6 + 0x2Cu), flags_6);
        c.copy(clip_6, made_6, 0x30u);
    }
    clip_7 = 0x5E7D10u;
    made_7 = sp;
    name_7 = 0x44B290u;
    w_7 = 640;
    bps_7 = 0x600000;
    f24_7 = 127;
    f28_7 = 80;
    flags_7 = 0x40000023;
    {
        c.call(0x3A52F0u, 0x2B55A8u, {I(made_7), I(0), I(0x30u)}); // memset
        c.put32(made_7, name_7);
        c.put16((made_7 + 0x4u), static_cast<int16_t>(w_7));
        c.put16((made_7 + 0x6u), 448);
        c.put16((made_7 + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made_7 + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made_7 + 0x10u), bps_7);
        c.put32((made_7 + 0x14u), 17);
        c.put32((made_7 + 0x18u), 1);
        c.put32((made_7 + 0x1Cu), 2);
        c.put32((made_7 + 0x20u), 3);
        c.put32((made_7 + 0x24u), f24_7);
        c.put32((made_7 + 0x28u), f28_7);
        c.put32((made_7 + 0x2Cu), flags_7);
        c.copy(clip_7, made_7, 0x30u);
    }
    clip_8 = 0x5E7D40u;
    made_8 = sp;
    name_8 = 0x44B2F0u;
    w_8 = 512;
    bps_8 = 0x800000;
    f24_8 = 127;
    f28_8 = 80;
    flags_8 = 35;
    {
        c.call(0x3A52F0u, 0x2B5680u, {I(made_8), I(0), I(0x30u)}); // memset
        c.put32(made_8, name_8);
        c.put16((made_8 + 0x4u), static_cast<int16_t>(w_8));
        c.put16((made_8 + 0x6u), 448);
        c.put16((made_8 + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made_8 + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made_8 + 0x10u), bps_8);
        c.put32((made_8 + 0x14u), 17);
        c.put32((made_8 + 0x18u), 1);
        c.put32((made_8 + 0x1Cu), 2);
        c.put32((made_8 + 0x20u), 3);
        c.put32((made_8 + 0x24u), f24_8);
        c.put32((made_8 + 0x28u), f28_8);
        c.put32((made_8 + 0x2Cu), flags_8);
        c.copy(clip_8, made_8, 0x30u);
    }
    clip_9 = 0x5E7D70u;
    made_9 = sp;
    name_9 = 0x44B2F0u;
    w_9 = 512;
    bps_9 = 0x800000;
    f24_9 = 80;
    f28_9 = 60;
    flags_9 = 0x40000021;
    {
        c.call(0x3A52F0u, 0x2B5754u, {I(made_9), I(0), I(0x30u)}); // memset
        c.put32(made_9, name_9);
        c.put16((made_9 + 0x4u), static_cast<int16_t>(w_9));
        c.put16((made_9 + 0x6u), 448);
        c.put16((made_9 + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made_9 + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made_9 + 0x10u), bps_9);
        c.put32((made_9 + 0x14u), 17);
        c.put32((made_9 + 0x18u), 1);
        c.put32((made_9 + 0x1Cu), 2);
        c.put32((made_9 + 0x20u), 3);
        c.put32((made_9 + 0x24u), f24_9);
        c.put32((made_9 + 0x28u), f28_9);
        c.put32((made_9 + 0x2Cu), flags_9);
        c.copy(clip_9, made_9, 0x30u);
    }
    clip_10 = 0x5E7DA0u;
    made_10 = sp;
    name_10 = 0x44B2B8u;
    w_10 = 512;
    bps_10 = 0x600000;
    f24_10 = 80;
    f28_10 = 60;
    flags_10 = 0x40000021;
    {
        c.call(0x3A52F0u, 0x2B5820u, {I(made_10), I(0), I(0x30u)}); // memset
        c.put32(made_10, name_10);
        c.put16((made_10 + 0x4u), static_cast<int16_t>(w_10));
        c.put16((made_10 + 0x6u), 448);
        c.put16((made_10 + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made_10 + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made_10 + 0x10u), bps_10);
        c.put32((made_10 + 0x14u), 17);
        c.put32((made_10 + 0x18u), 1);
        c.put32((made_10 + 0x1Cu), 2);
        c.put32((made_10 + 0x20u), 3);
        c.put32((made_10 + 0x24u), f24_10);
        c.put32((made_10 + 0x28u), f28_10);
        c.put32((made_10 + 0x2Cu), flags_10);
        c.copy(clip_10, made_10, 0x30u);
    }
    clip_11 = 0x5E7DD0u;
    made_11 = sp;
    name_11 = 0x44B2D0u;
    w_11 = 512;
    bps_11 = 0x600000;
    f24_11 = 80;
    f28_11 = 60;
    flags_11 = 0x40000021;
    {
        c.call(0x3A52F0u, 0x2B58F4u, {I(made_11), I(0), I(0x30u)}); // memset
        c.put32(made_11, name_11);
        c.put16((made_11 + 0x4u), static_cast<int16_t>(w_11));
        c.put16((made_11 + 0x6u), 448);
        c.put16((made_11 + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made_11 + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made_11 + 0x10u), bps_11);
        c.put32((made_11 + 0x14u), 17);
        c.put32((made_11 + 0x18u), 1);
        c.put32((made_11 + 0x1Cu), 2);
        c.put32((made_11 + 0x20u), 3);
        c.put32((made_11 + 0x24u), f24_11);
        c.put32((made_11 + 0x28u), f28_11);
        c.put32((made_11 + 0x2Cu), flags_11);
        c.copy(clip_11, made_11, 0x30u);
    }
    clip_12 = 0x5E7E00u;
    made_12 = sp;
    name_12 = 0x44B2E0u;
    w_12 = 512;
    bps_12 = 0x600000;
    f24_12 = 80;
    f28_12 = 60;
    flags_12 = 0x40000021;
    {
        c.call(0x3A52F0u, 0x2B59C8u, {I(made_12), I(0), I(0x30u)}); // memset
        c.put32(made_12, name_12);
        c.put16((made_12 + 0x4u), static_cast<int16_t>(w_12));
        c.put16((made_12 + 0x6u), 448);
        c.put16((made_12 + 0xCu), static_cast<int16_t>(c.s32(0x3C1180u)));
        c.put16((made_12 + 0xEu), static_cast<int16_t>(c.s32(0x3C118Cu)));
        c.put32((made_12 + 0x10u), bps_12);
        c.put32((made_12 + 0x14u), 17);
        c.put32((made_12 + 0x18u), 1);
        c.put32((made_12 + 0x1Cu), 2);
        c.put32((made_12 + 0x20u), 3);
        c.put32((made_12 + 0x24u), f24_12);
        c.put32((made_12 + 0x28u), f28_12);
        c.put32((made_12 + 0x2Cu), flags_12);
        c.copy(clip_12, made_12, 0x30u);
    }
    track = 0x5E7E30u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = track;
            track = t1 + 172u;
            c.call(0x2D36E8u, 0x2B5AA4u, {I(t1)}); // func_002D36E8
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- ntb/src/cMovie.cpp

// cMovie::ALLOC::clear (func_002B5AE8)
template <class Env>
bool f2B5AE8(Env &env, R5900Context *ctx)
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

// cMovie::Alloc (func_002B5AF8)
template <class Env>
bool f2B5AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pHeap
    uint32_t self{};
    uint32_t obj{};
    uint32_t size{};
    uint32_t pAlloc{};
    uint32_t t1{};
    uint32_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    c.put32(o0, 0x754220u);
    c.put32((o0 + 0x4u), 0x754210u);
    c.call(0x2B4FE8u, 0x2B5B38u, {I(self), I(0x0u)}); // cMovie::SearchAlloc
    t1 = static_cast<uint32_t>(c.v0());
    pAlloc = t1;
    if (pAlloc == 0x0u)
    {
        result = 0x0u;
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
            c.call(0x30EE08u, 0x2B5B78u, {I(size), I(0x80u), I(c.u32((o0 + static_cast<uint32_t>(i) * 4u)))}); // _MemoryAlloc
            t2 = static_cast<uint32_t>(c.v0());
            p = t2;
            if (p != 0)
            {
                c.put32(pAlloc, p);
                c.put32((pAlloc + 0x4u), c.u32((o0 + static_cast<uint32_t>(i) * 4u)));
                result = p;
                c.loop();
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

// cMovie::Free (FreeEntrySlot_2B5BB8)
template <class Env>
bool f2B5BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    uint32_t p{};
    uint32_t pAlloc{};
    uint32_t t1{};
    uint32_t pHeap{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    p = static_cast<uint32_t>(c.arg(2));
    c.call(0x2B4FE8u, 0x2B5BCCu, {I(self), I(p)}); // cMovie::SearchAlloc
    t1 = static_cast<uint32_t>(c.v0());
    pAlloc = t1;
    pHeap = c.u32((pAlloc + 0x4u));
    if (c.u32(pAlloc) != 0)
    {
        c.call(0x2A9680u, 0x2B5BE4u, {I(pHeap), I(c.u32(pAlloc))}); // cHeap::free
    }
    self_2 = pAlloc;
    {
        c.put32(self_2, 0x0u);
        c.put32((self_2 + 0x4u), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002B5C00
template <class Env>
bool f2B5C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2B5028u, 0x2B5C14u, {I(1), I(0xFFFF)}); // func_002B5028
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cNode.cpp

// cNode::cNode (cNode_construct)
template <class Env>
bool f2B5C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t pParent{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    uint32_t self_8{};
    uint32_t self_9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    pParent = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0xF0u), 0x44B310u);
    c.put32(self, id);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
    c.put32((self + 0x10u), 0x0u);
    c.put8((self + 0x14u), 0u);
    c.put8((self + 0x15u), 0u);
    c.put8((self + 0x16u), 0u);
    self_2 = (self + 0x20u);
    {
        c.putF(self_2, 1.0f);
        c.putF((self_2 + 0x4u), 1.0f);
        c.putF((self_2 + 0x8u), 1.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (self + 0x30u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x40u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x50u);
    c.put32((self + 0x90u), 0u);
    self_6 = (self + 0xA0u);
    {
        c.putQuad(self_6, vf0);
    }
    self_7 = (self + 0xB0u);
    c.call(0x2B5D58u, 0x2B5C94u, {I(self), I(pParent)}); // cNode::setParent
    self_8 = (self + 0x50u);
    {
        {
            vf4 = blend<15>(vf4, vf0);
            vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
            vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
            vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
            c.putQuad((self_8 + 0x30u), vf4);
            c.putQuad((self_8 + 0x20u), vf5);
            c.putQuad((self_8 + 0x10u), vf6);
            c.putQuad(self_8, vf7);
        }
    }
    self_9 = (self + 0xB0u);
    {
        {
            vf4 = blend<15>(vf4, vf0);
            vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
            vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
            vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
            c.putQuad((self_9 + 0x30u), vf4);
            c.putQuad((self_9 + 0x20u), vf5);
            c.putQuad((self_9 + 0x10u), vf6);
            c.putQuad(self_9, vf7);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    c.returnI(self);
    return c.leave();
}

// cNode::leave (func_002B5CF0)
template <class Env>
bool f2B5CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pHeir{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pHeir = static_cast<uint32_t>(c.arg(1));
    once0 = 0u;
    for (;;)
    {
        if (!(c.u32((self + 0x8u)) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2B5D58u, 0x2B5D20u, {I(c.u32((self + 0x8u))), I(pHeir)}); // cNode::setParent
        }
    }
    c.put32((self + 0x8u), 0x0u);
    c.call(0x2B5EC0u, 0x2B5D3Cu, {I(self)}); // cNode::detach
done:
    return c.leave();
}

// cNode::setParent (func_002B5D58)
template <class Env>
bool f2B5D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rot
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // trans
    uint32_t self{};
    uint32_t pParent{};
    uint32_t t1{};
    uint32_t pLast{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    if (!(pParent != 0))
    {
        c.unset(o0, 0x10u);
        c.call(0x2B6080u, 0x2B5D84u, {I(o0), I(self)}); // cNode::getWorldScale
        c.unset(o1, 0x10u);
        c.call(0x2B60D0u, 0x2B5D94u, {I(o1), I(self)}); // cNode::getWorldRotation
        c.unset(o2, 0x10u);
        c.call(0x2B6160u, 0x2B5DA4u, {I(o2), I(self)}); // cNode::getWorldTranslation
        c.call(0x2B5EC0u, 0x2B5DACu, {I(self)}); // cNode::detach
        c.put32((self + 0x4u), 0x0u);
        c.call(0x2B61D8u, 0x2B5DBCu, {I(self), I(o0)}); // cNode::setLocalScale
        c.call(0x2B6230u, 0x2B5DC8u, {I(self), I(o1)}); // cNode::setLocalRotation
        c.call(0x2B6288u, 0x2B5DD4u, {I(self), I(o2)}); // cNode::setLocalTranslation
    }
    else
    {
        c.call(0x2B5E50u, 0x2B5DE4u, {I(self)}); // cNode::getParent
        t1 = static_cast<uint32_t>(c.v0());
        if (!(t1 != 0))
        {
            c.put32((self + 0x4u), pParent);
            if (!(c.u32((pParent + 0x8u)) != 0))
            {
                c.put32((pParent + 0x8u), self);
            }
            else
            {
                pLast = c.u32((pParent + 0x8u));
                once0 = 0u;
                for (;;)
                {
                    if (!(c.u32((pLast + 0x10u)) != 0)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        pLast = c.u32((pLast + 0x10u));
                    }
                }
                c.put32((self + 0xCu), pLast);
                c.put32((pLast + 0x10u), self);
            }
        }
    }
done:
    return c.leave();
}

// cNode::getParent (func_002B5E50)
template <class Env>
bool f2B5E50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0x4u));
done:
    c.returnI(result);
    return c.leave();
}

// cNode::getChildNum (func_002B5E58)
template <class Env>
bool f2B5E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    uint32_t pChild{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    num = 0;
    pChild = c.u32((self + 0x8u));
    if (pChild != 0)
    {
        num = 1;
        once0 = 0u;
        for (;;)
        {
            pChild = c.u32((pChild + 0x10u));
            if (!(pChild != 0x0u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                num = add(num, 1);
            }
        }
    }
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// cNode::getChild (func_002B5E90)
template <class Env>
bool f2B5E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t pChild{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    pChild = c.u32((self + 0x8u));
    once0 = 0u;
    for (;;)
    {
        t1 = no;
        no = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pChild = c.u32((pChild + 0x10u));
        }
    }
    result = pChild;
done:
    c.returnI(result);
    return c.leave();
}

// cNode::detach (func_002B5EC0)
template <class Env>
bool f2B5EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x4u)) != 0)
    {
        if (c.u32((self + 0x10u)) != 0)
        {
            c.put32((c.u32((self + 0x10u)) + 0xCu), c.u32((self + 0xCu)));
        }
        if (c.u32((self + 0xCu)) != 0)
        {
            c.put32((c.u32((self + 0xCu)) + 0x10u), c.u32((self + 0x10u)));
        }
        else
        {
            c.put32((c.u32((self + 0x4u)) + 0x8u), c.u32((self + 0x10u)));
        }
        c.put32((self + 0x10u), 0x0u);
        c.put32((self + 0xCu), 0x0u);
        c.put32((self + 0x4u), 0x0u);
    }
done:
    return c.leave();
}

// cNode::update (func_002B5F18)
template <class Env>
bool f2B5F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cNode::setWorldRotation (cNode_setTranslationFromParent)
template <class Env>
bool f2B5F28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // parentRot
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // r
    uint32_t self{};
    uint32_t rot{};
    uint32_t pParent{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6370u, 0x2B5F48u, {I(self)}); // cNode::invalidateWorld
    {
        c.putQuad(o0, vf0);
    }
    c.call(0x2B5E50u, 0x2B5F54u, {I(self)}); // cNode::getParent
    t1 = static_cast<uint32_t>(c.v0());
    pParent = t1;
    if (pParent != 0)
    {
        c.unset(o1, 0x10u);
        c.call(0x2B60D0u, 0x2B5F68u, {I(o1), I(pParent)}); // cNode::getWorldRotation
        {
            if (o0 != o1)
            {
                c.putF(o0, c.f32(o1));
                c.putF((o0 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t2 = o0;
        }
    }
    self_2 = rot;
    {
        {
            c.putQuad(o3, vf0);
        }
        vf4 = c.quad(self_2);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o3, vf4);
        {
            vf4 = c.quad(o3);
            c.putQuad(o2, vf4);
        }
    }
    c.call(0x2B6230u, 0x2B5FB0u, {I(self), I(o2)}); // cNode::setLocalRotation
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cNode::setWorldTranslation (cNode_setTranslationFromWorld)
template <class Env>
bool f2B5FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // inv
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    uint32_t self{};
    uint32_t trans{};
    uint32_t pParent{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t v{};
    uint32_t o{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    trans = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6370u, 0x2B5FE8u, {I(self)}); // cNode::invalidateWorld
    c.unset(o0, 0x40u);
    c.call(0x2B5E50u, 0x2B5FF0u, {I(self)}); // cNode::getParent
    t1 = static_cast<uint32_t>(c.v0());
    pParent = t1;
    if (pParent != 0)
    {
        c.call(0x2B61B0u, 0x2B6000u, {I(pParent)}); // cNode::getWorldMatrix
        t2 = static_cast<uint32_t>(c.v0());
        c.call(0x147568u, 0x2B600Cu, {I(o0), I(t2)}); // MtxInverse
    }
    else
    {
        {
            {
                vf4 = blend<15>(vf4, vf0);
                vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
                vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
                vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
                c.putQuad((o0 + 0x30u), vf4);
                c.putQuad((o0 + 0x20u), vf5);
                c.putQuad((o0 + 0x10u), vf6);
                c.putQuad(o0, vf7);
            }
        }
    }
    c.unset(o1, 0x10u);
    v = trans;
    {
        o = v;
        {
            vf4 = c.quad(o);
            c.putQuad(o2, vf4);
        }
        {
            c.call(0x30A2B0u, 0x2B6050u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
            t3 = o2;
        }
        {
            vf4 = c.quad(t3);
            c.putQuad(o1, vf4);
        }
    }
    c.call(0x2B6288u, 0x2B6064u, {I(self), I(o1)}); // cNode::setLocalTranslation
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// cNode::getWorldScale (func_002B6080)
template <class Env>
bool f2B6080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // scale
    uint32_t value{};
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    {
        c.putQuad(o0, vf0);
    }
    c.call(0x2B6420u, 0x2B60A4u, {I(self)}); // cNode::updateWorldMatrix
    c.call(0x148160u, 0x2B60B0u, {I(o0), I((self + 0xB0u))}); // MtxGetScaleVec
    self_2 = value;
    {
        vf4 = c.quad(o0);
        c.putQuad(self_2, vf4);
    }
done:
    c.setVf(4, vf4);
    c.returnI(value);
    return c.leave();
}

// cNode::getWorldRotation (func_002B60D0)
template <class Env>
bool f2B60D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rot
    uint32_t value{};
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6420u, 0x2B60F0u, {I(self)}); // cNode::updateWorldMatrix
    {
        c.putQuad(o0, vf0);
    }
    if ((((!feq(c.f32((self + 0x20u)), 0.0f)) && (!feq(c.f32((self + 0x24u)), 0.0f))) && (!feq(c.f32((self + 0x28u)), 0.0f))))
    {
        c.call(0x147C88u, 0x2B6140u, {I(o0), I((self + 0xB0u)), I8(0u)}); // MtxGetRotVec
    }
    self_2 = value;
    {
        vf4 = c.quad(o0);
        c.putQuad(self_2, vf4);
    }
done:
    c.setVf(4, vf4);
    c.returnI(value);
    return c.leave();
}

// cNode::getWorldTranslation (StoreVecFromFieldB0_2B6160)
template <class Env>
bool f2B6160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // trans
    uint32_t value{};
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    {
        c.putQuad(o0, vf0);
    }
    c.call(0x2B6420u, 0x2B6184u, {I(self)}); // cNode::updateWorldMatrix
    c.call(0x147C60u, 0x2B6190u, {I(o0), I((self + 0xB0u))}); // MtxGetTrans
    self_2 = value;
    {
        vf4 = c.quad(o0);
        c.putQuad(self_2, vf4);
    }
done:
    c.setVf(4, vf4);
    c.returnI(value);
    return c.leave();
}

// cNode::getWorldMatrix (CallThenReturnPlusB0_002B6420_2B61B0)
template <class Env>
bool f2B61B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B6420u, 0x2B61C4u, {I(self)}); // cNode::updateWorldMatrix
    result = (self + 0xB0u);
done:
    c.returnI(result);
    return c.leave();
}

// cNode::setLocalScale (cNode_setLocalScale)
template <class Env>
bool f2B61D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t scale{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    scale = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6400u, 0x2B61F4u, {I(self)}); // cNode::invalidateLocal
    self_2 = (self + 0x20u);
    o = scale;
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

// cNode::setLocalRotation (func_002B6230)
template <class Env>
bool f2B6230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6400u, 0x2B624Cu, {I(self)}); // cNode::invalidateLocal
    self_2 = (self + 0x30u);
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

// cNode::setLocalTranslation (cNode_setLocalTranslation)
template <class Env>
bool f2B6288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t trans{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    trans = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6400u, 0x2B62A4u, {I(self)}); // cNode::invalidateLocal
    self_2 = (self + 0x40u);
    o = trans;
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

// cNode::getLocalScale (CopyVec16From20_B62E0)
template <class Env>
bool f2B62E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t value{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t o{};
    __m128 vf4 = c.vf(4);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    self_2 = value;
    o = (self + 0x20u);
    {
        vf4 = c.quad(o);
        c.putQuad(self_2, vf4);
    }
done:
    c.setVf(4, vf4);
    c.returnI(value);
    return c.leave();
}

// cNode::getLocalRotation (func_002B62F8)
template <class Env>
bool f2B62F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t value{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t o{};
    __m128 vf4 = c.vf(4);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    self_2 = value;
    o = (self + 0x30u);
    {
        vf4 = c.quad(o);
        c.putQuad(self_2, vf4);
    }
done:
    c.setVf(4, vf4);
    c.returnI(value);
    return c.leave();
}

// cNode::getLocalTranslation (func_002B6310)
template <class Env>
bool f2B6310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t value{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t o{};
    __m128 vf4 = c.vf(4);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    self_2 = value;
    o = (self + 0x40u);
    {
        vf4 = c.quad(o);
        c.putQuad(self_2, vf4);
    }
done:
    c.setVf(4, vf4);
    c.returnI(value);
    return c.leave();
}

// cNode::getLocalMatrix (func_002B6328)
template <class Env>
bool f2B6328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B64C0u, 0x2B633Cu, {I(self)}); // cNode::updateLocalMatrix
    result = (self + 0x50u);
done:
    c.returnI(result);
    return c.leave();
}

// cNode::setWorldMatrix (func_002B6350)
template <class Env>
bool f2B6350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    c.call(0x147528u, 0x2B6360u, {I((self + 0xB0u)), I(mtx)}); // MtxCopy
done:
    return c.leave();
}

// cNode::invalidateWorld (cNode_clearActiveRecursive)
template <class Env>
bool f2B6370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t num{};
    int32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B6510u, 0x2B638Cu, {I(self)}); // cNode::isWorldValid
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2B5E58u, 0x2B63A0u, {I(self)}); // cNode::getChildNum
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
                c.call(0x2B5E90u, 0x2B63B8u, {I(self), I(i)}); // cNode::getChild
                t3 = static_cast<uint32_t>(c.v0());
                c.toItself(0x2B63C4u, {I(t3)});
                f2B6370(env, ctx);
                c.fromItself(); // invalidateWorld__5cNode
            }
            i = add(i, 1);
        }
        c.put32((self + 0x90u), c.u32((self + 0x90u)) & 0xFFFFFFFEu);
    }
done:
    return c.leave();
}

// cNode::invalidateLocal (func_002B6400)
template <class Env>
bool f2B6400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x16u), 0u);
    c.call(0x2B6370u, 0x2B6414u, {I(self)}); // cNode::invalidateWorld
done:
    return c.leave();
}

// cNode::updateWorldMatrix (cNode_updateWorldMatrix)
template <class Env>
bool f2B6420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t pParent{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B6510u, 0x2B643Cu, {I(self)}); // cNode::isWorldValid
    t1 = static_cast<uint8_t>(c.v0());
    if (!(t1 != 0))
    {
        c.call(0x2B5E50u, 0x2B644Cu, {I(self)}); // cNode::getParent
        t2 = static_cast<uint32_t>(c.v0());
        pParent = t2;
        if (pParent != 0)
        {
            c.call(0x2B61B0u, 0x2B645Cu, {I(pParent)}); // cNode::getWorldMatrix
            t3 = static_cast<uint32_t>(c.v0());
            c.call(0x2B6328u, 0x2B6468u, {I(self)}); // cNode::getLocalMatrix
            t4 = static_cast<uint32_t>(c.v0());
            c.call(0x147548u, 0x2B6478u, {I((self + 0xB0u)), I(t3), I(t4)}); // MtxMultiply
        }
        else
        {
            c.call(0x2B6328u, 0x2B648Cu, {I(self)}); // cNode::getLocalMatrix
            t5 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2B6498u, {I((self + 0xB0u)), I(t5)}); // MtxCopy
        }
        c.put32((self + 0x90u), c.u32((self + 0x90u)) | 1u);
    }
done:
    return c.leave();
}

// cNode::updateLocalMatrix (func_002B64C0)
template <class Env>
bool f2B64C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u8((self + 0x16u)) != 0))
    {
        c.call(0x147A48u, 0x2B64F4u, {I((self + 0x50u)), I((self + 0x40u)), I((self + 0x30u)), I((self + 0x20u)), I8(c.u8((self + 0x15u)))}); // MtxInitCoord
        c.put8((self + 0x16u), 1u);
    }
done:
    return c.leave();
}

// cNode::isWorldValid (func_002B6510)
template <class Env>
bool f2B6510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(c.u32((self + 0x90u)) != 0u);
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c25f0.c

// GetOrInit_460D58_2B6528
template <class Env>
bool f2B6528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D58u) == 0)
    {
        c.call(0x31EEC8u, 0x2B6554u, {I(0x460D58u), I(0x44B330u)}); // func_0031EEC8
    }
    result = 0x460D58u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cNode.cpp

// cNode::~cNode (cNode__dtor)
template <class Env>
bool f2B6568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44B310u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2B658Cu, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// ---- ntb/src/cNowLoading.cpp

// cNowLoading::init (Obj0000_Clear_Bytes_D_003C2554_D_003C2555_2B6598)
template <class Env>
bool f2B6598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8(0x3C2555u, 0u);
    c.put8(0x3C2554u, 0u);
done:
    return c.leave();
}

// cNowLoading::executeTask (cNowLoading_executeTask)
template <class Env>
bool f2B65B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u8(0x3C2554u) != 0))
    {
        c.put8(0x3C2554u, 1u);
        c.call(0x2D5470u, 0x2B65E4u, {I(0x752C00u), I(0x2B6600u), I((-1))}); // cTaskManager::execute
    }
done:
    return c.leave();
}

// cNowLoading::exitTask (cNowLoading_exitTask)
template <class Env>
bool f2B65F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8(0x3C2555u, 1u);
done:
    return c.leave();
}

// ---- ntb/src/cObjSimple.cpp

// getShadowType (func_002B6688)
template <class Env>
bool f2B6688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    id = static_cast<int32_t>(c.arg(0));
    if (id == 612)
    {
        result = 4;
        goto done;
    }
    if (((id >= 768) && (id < 1280)))
    {
        result = 0;
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(c.s32((0x44B360u + static_cast<uint32_t>(i) * 4u)) != 0xFFFF)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (id == c.s32((0x44B360u + static_cast<uint32_t>(i) * 4u)))
            {
                result = 0;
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
        if (!(c.s32((0x44B378u + static_cast<uint32_t>(i) * 4u)) != 0xFFFF)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (id == c.s32((0x44B378u + static_cast<uint32_t>(i) * 4u)))
            {
                result = 3;
                c.loop();
                goto done;
            }
        }
        i = add(i, 1);
    }
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(c.s32((0x44B410u + static_cast<uint32_t>(i) * 4u)) != 0xFFFF)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            if (id == c.s32((0x44B410u + static_cast<uint32_t>(i) * 4u)))
            {
                result = 2;
                c.loop();
                goto done;
            }
        }
        i = add(i, 1);
    }
    if (((id >= 512) && (id < 768)))
    {
        result = 3;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cObjSimple::Initialize (cObjSimple_Initialize)
template <class Env>
bool f2B6768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pModel{};
    uint32_t pTex{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    int32_t result{};
    int32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u8((self + 0x4D0u)) != 0))
    {
        c.call(0x31CCF0u, 0x2B679Cu, {I(c.u32((self + 0x304u))), I(0x44B4B8u), I(0u)}); // SearchData
        t1 = static_cast<uint32_t>(c.v0());
        pModel = t1;
        c.call(0x31CCF0u, 0x2B67B4u, {I(c.u32((self + 0x304u))), I(0x44B4A8u), I(0u)}); // SearchData
        t2 = static_cast<uint32_t>(c.v0());
        pTex = t2;
        if (!(pTex != 0))
        {
            c.call(0x31CCF0u, 0x2B6818u, {I(c.u32((self + 0x304u))), I(0x44B4B0u), I(0u)}); // SearchData
            t3 = static_cast<uint32_t>(c.v0());
            pTex = t3;
        }
    }
    else
    {
        c.call(0x31CCF0u, 0x2B67E0u, {I(c.u32((self + 0x304u))), I(0x44B4B8u), I(static_cast<uint32_t>(c.s32((self + 0x4D4u))))}); // SearchData
        t4 = static_cast<uint32_t>(c.v0());
        pModel = t4;
        c.call(0x31CCF0u, 0x2B67F8u, {I(c.u32((self + 0x304u))), I(0x44B4A8u), I(static_cast<uint32_t>(c.s32((self + 0x4D4u))))}); // SearchData
        t5 = static_cast<uint32_t>(c.v0());
        pTex = t5;
        if (!(pTex != 0))
        {
            c.call(0x31CCF0u, 0x2B6818u, {I(c.u32((self + 0x304u))), I(0x44B4B0u), I(static_cast<uint32_t>(c.s32((self + 0x4D4u))))}); // SearchData
            t6 = static_cast<uint32_t>(c.v0());
            pTex = t6;
        }
    }
    c.call(0x2B6688u, 0x2B6824u, {I(static_cast<int32_t>(c.u16((self + 0x2FEu))))}); // getShadowType
    t7 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x4DCu), t7);
    switch (c.s32((self + 0x4DCu)))
    {
        case 0:;
        break;
        case 1:;
        c.call(0x14EF50u, 0x2B6864u, {I(self), I((self + 0x4F0u)), I(0x3C3F68u)}); // cObjBase::KageInit
        break;
        case 2:;
        c.call(0x14EF50u, 0x2B6880u, {I(self), I((self + 0x4F0u)), I(0x3C3F58u)}); // cObjBase::KageInit
        c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x40000000u));
        break;
        case 3:;
        c.call(0x14EF50u, 0x2B68A0u, {I(self), I((self + 0x4F0u)), I(0x3C3F68u)}); // cObjBase::KageInit
        c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x20000000u));
        break;
        case 4:;
        c.call(0x14EF50u, 0x2B68C8u, {I(self), I((self + 0x4F0u)), I(0x3C3FB0u)}); // cObjBase::KageInit
        break;
    }
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x8000000u);
    if (!(pModel != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x149738u, 0x2B68F4u, {I(self), I(pModel), I(pTex), I8(0u), I8(0u)}); // cModel::setupModel
    t8 = static_cast<int32_t>(c.v0());
    result = t8;
done:
    c.returnI(result);
    return c.leave();
}

// cObjSimple::R0_Init (cObjSimple_R0_Init)
template <class Env>
bool f2B6918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 1u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cObjSimple::moveHands (cObjSimple_UpdateHandMesh)
template <class Env>
bool f2B6DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    float right{};
    float left{};
    float step{};
    self = static_cast<uint32_t>(c.arg(0));
    no = 27;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t2 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
        }
        if (t2 != 0)
        {
            t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end1;
        }
        t1 = 0x0u;
    }
end1:;
    pParts = t1;
    if (pParts != 0)
    {
        right = c.f32((pParts + 0x100u));
        left = c.f32((pParts + 0x108u));
        step = 0.17453292f;
        c.call(0x14A338u, 0x2B6E1Cu, {I(self), I(0x44B4D8u), I8(0u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B6E34u, {I(self), I(0x44B4E0u), I8(0u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B6E4Cu, {I(self), I(0x44B4E8u), I8(0u)}); // cModel::setMeshDisplay
        switch (toInt((fdiv(right, step))))
        {
            case 0:;
            default:;
            c.call(0x14A338u, 0x2B6E98u, {I(self), I(0x44B4D8u), I8(1u)}); // cModel::setMeshDisplay
            break;
            case 1:;
            c.call(0x14A338u, 0x2B6E98u, {I(self), I(0x44B4E0u), I8(1u)}); // cModel::setMeshDisplay
            break;
            case 2:;
            c.call(0x14A338u, 0x2B6EACu, {I(self), I(0x44B4E8u), I8(1u)}); // cModel::setMeshDisplay
            break;
        }
        c.call(0x14A338u, 0x2B6EC4u, {I(self), I(0x44B4F0u), I8(0u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B6EDCu, {I(self), I(0x44B4F8u), I8(0u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B6EF4u, {I(self), I(0x44B500u), I8(0u)}); // cModel::setMeshDisplay
        switch (toInt((fdiv(left, step))))
        {
            case 0:;
            default:;
            c.call(0x14A338u, 0x2B6F40u, {I(self), I(0x44B4F0u), I8(1u)}); // cModel::setMeshDisplay
            break;
            case 1:;
            c.call(0x14A338u, 0x2B6F40u, {I(self), I(0x44B4F8u), I8(1u)}); // cModel::setMeshDisplay
            break;
            case 2:;
            c.call(0x14A338u, 0x2B6F40u, {I(self), I(0x44B500u), I8(1u)}); // cModel::setMeshDisplay
            break;
        }
    }
    else
    {
        c.call(0x14A338u, 0x2B6F5Cu, {I(self), I(0x44B4D8u), I8(1u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B6F70u, {I(self), I(0x44B4E0u), I8(0u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B6F84u, {I(self), I(0x44B4E8u), I8(0u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B6F98u, {I(self), I(0x44B4F0u), I8(1u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B6FACu, {I(self), I(0x44B4F8u), I8(0u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B6FC0u, {I(self), I(0x44B500u), I8(0u)}); // cModel::setMeshDisplay
    }
done:
    return c.leave();
}

// cObjSimple::moveParent (cObjSimple_FollowParent)
template <class Env>
bool f2B6FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o29 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o30 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o31 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o32 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o33 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o34 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o35 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o36 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o37 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o38 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o39 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o40 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o41 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o42 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o43 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o44 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o45 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o46 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o47 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o48 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o49 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o50 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o51 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o52 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o53 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o54 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o55 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o56 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o57 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o58 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o59 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o60 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o61 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o62 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o63 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o64 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o65 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o66 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_4{};
    uint32_t m{};
    uint32_t t4{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t5{};
    uint32_t self_6{};
    uint32_t m_2{};
    uint32_t t6{};
    uint32_t self_7{};
    uint32_t o_3{};
    uint32_t t7{};
    int32_t no_2{};
    uint32_t t8{};
    uint8_t t9{};
    uint32_t self_8{};
    uint32_t t10{};
    int32_t no_3{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t self_9{};
    uint32_t t13{};
    int32_t no_4{};
    uint32_t t14{};
    uint8_t t15{};
    uint32_t self_10{};
    uint32_t t16{};
    int32_t no_5{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t self_11{};
    uint32_t t19{};
    int32_t no_6{};
    uint32_t t20{};
    uint8_t t21{};
    uint32_t self_12{};
    uint32_t t22{};
    int32_t no_7{};
    uint32_t t23{};
    uint8_t t24{};
    uint32_t self_13{};
    uint32_t t25{};
    int32_t no_8{};
    uint32_t t26{};
    uint8_t t27{};
    uint32_t self_14{};
    uint32_t t28{};
    int32_t no_9{};
    uint32_t t29{};
    uint8_t t30{};
    uint32_t self_15{};
    uint32_t t31{};
    int32_t no_10{};
    uint32_t t32{};
    uint8_t t33{};
    uint32_t self_16{};
    uint32_t t34{};
    int32_t no_11{};
    uint32_t t35{};
    uint8_t t36{};
    uint32_t self_17{};
    uint32_t t37{};
    int32_t no_12{};
    uint32_t t38{};
    uint8_t t39{};
    uint32_t self_18{};
    uint32_t t40{};
    int32_t no_13{};
    uint32_t t41{};
    uint8_t t42{};
    uint32_t self_19{};
    uint32_t t43{};
    int32_t no_14{};
    uint32_t t44{};
    uint8_t t45{};
    uint32_t self_20{};
    uint32_t t46{};
    int32_t no_15{};
    uint32_t t47{};
    uint8_t t48{};
    uint32_t self_21{};
    uint32_t t49{};
    int32_t no_16{};
    uint32_t t50{};
    uint8_t t51{};
    uint32_t self_22{};
    uint32_t t52{};
    int32_t no_17{};
    uint32_t t53{};
    uint8_t t54{};
    uint32_t self_23{};
    uint32_t t55{};
    int32_t no_18{};
    uint32_t t56{};
    uint8_t t57{};
    uint32_t self_24{};
    uint32_t t58{};
    int32_t no_19{};
    uint32_t t59{};
    uint8_t t60{};
    uint32_t self_25{};
    uint32_t t61{};
    int32_t no_20{};
    uint32_t t62{};
    uint8_t t63{};
    uint32_t self_26{};
    uint32_t t64{};
    int32_t no_21{};
    uint32_t t65{};
    uint8_t t66{};
    uint32_t self_27{};
    uint32_t t67{};
    int32_t no_22{};
    uint32_t t68{};
    uint8_t t69{};
    uint32_t self_28{};
    uint32_t t70{};
    int32_t no_23{};
    uint32_t t71{};
    uint8_t t72{};
    uint32_t self_29{};
    uint32_t t73{};
    int32_t no_24{};
    uint32_t t74{};
    uint8_t t75{};
    uint32_t self_30{};
    uint32_t t76{};
    int32_t no_25{};
    uint32_t t77{};
    uint8_t t78{};
    uint32_t self_31{};
    uint32_t t79{};
    int32_t no_26{};
    uint32_t t80{};
    uint8_t t81{};
    uint32_t self_32{};
    uint32_t t82{};
    int32_t no_27{};
    uint32_t t83{};
    uint8_t t84{};
    uint32_t self_33{};
    uint32_t t85{};
    int32_t no_28{};
    uint32_t t86{};
    uint8_t t87{};
    uint32_t self_34{};
    uint32_t t88{};
    int32_t no_29{};
    uint32_t t89{};
    uint8_t t90{};
    uint32_t self_35{};
    uint32_t t91{};
    int32_t no_30{};
    uint32_t t92{};
    uint8_t t93{};
    uint32_t self_36{};
    uint32_t t94{};
    int32_t no_31{};
    uint32_t t95{};
    uint8_t t96{};
    uint32_t self_37{};
    uint32_t t97{};
    int32_t no_32{};
    uint32_t t98{};
    uint8_t t99{};
    uint32_t self_38{};
    uint32_t t100{};
    int32_t no_33{};
    uint32_t t101{};
    uint8_t t102{};
    uint32_t self_39{};
    uint32_t t103{};
    uint32_t self_40{};
    uint32_t o_4{};
    uint32_t t104{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x30B4u)) != (-1))
    {
        self_2 = c.u32((self + 0x30B0u));
        no = c.s32((self + 0x30B4u));
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end1;
            }
            t1 = 0x0u;
        }
    end1:;
        pParts = t1;
        self_3 = c.u32((self + 0xF0u));
        o = (self + 0x30C0u);
        {
            if (self_3 != o)
            {
                c.putF(self_3, c.f32(o));
                c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = self_3;
        }
        self_4 = c.u32((self + 0xF0u));
        m = (pParts + 0x80u);
        {
            c.call(0x30A2B0u, 0x2B7070u, {I(self_4), I(m), I(self_4)}); // sceVu0ApplyMatrix
            t4 = self_4;
        }
    }
    else
    {
        self_5 = c.u32((self + 0xF0u));
        o_2 = (self + 0x30C0u);
        {
            if (self_5 != o_2)
            {
                c.putF(self_5, c.f32(o_2));
                c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t5 = self_5;
        }
        self_6 = c.u32((self + 0xF0u));
        m_2 = (c.u32((self + 0x30B0u)) + 0x80u);
        {
            c.call(0x30A2B0u, 0x2B70B4u, {I(self_6), I(m_2), I(self_6)}); // sceVu0ApplyMatrix
            t6 = self_6;
        }
    }
    self_7 = (self + 0x100u);
    o_3 = (c.u32((self + 0x30B0u)) + 0x100u);
    {
        if (self_7 != o_3)
        {
            c.putF(self_7, c.f32(o_3));
            c.putF((self_7 + 0x4u), c.f32((o_3 + 0x4u)));
            c.putF((self_7 + 0x8u), c.f32((o_3 + 0x8u)));
        }
        t7 = self_7;
    }
    switch (c.s32((self + 0x30A4u)))
    {
        case 0:;
        break;
        case 1:;
        no_2 = 0;
        c.put32(o0, no_2);
        {
            c.put32(o3, 0);
            c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t9 = static_cast<uint8_t>(c.s32(o0) < c.s32(o4));
            }
            if (t9 != 0)
            {
                t8 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end8;
            }
            t8 = 0x0u;
        }
    end8:;
        self_8 = c.u32((t8 + 0xD0u));
        {
            c.putF(self_8, c.f32(0x3BD880u));
            c.putF((self_8 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_8 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t10 = self_8;
        }
        no_3 = 1;
        c.put32(o0, no_3);
        {
            c.put32(o5, 0);
            c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t12 = static_cast<uint8_t>(c.s32(o0) < c.s32(o6));
            }
            if (t12 != 0)
            {
                t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end11;
            }
            t11 = 0x0u;
        }
    end11:;
        self_9 = c.u32((t11 + 0xD0u));
        {
            c.putF(self_9, c.f32(0x3BD880u));
            c.putF((self_9 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_9 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t13 = self_9;
        }
        no_4 = 0;
        c.put32(o0, no_4);
        {
            c.put32(o7, 0);
            c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t15 = static_cast<uint8_t>(c.s32(o0) < c.s32(o8));
            }
            if (t15 != 0)
            {
                t14 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end14;
            }
            t14 = 0x0u;
        }
    end14:;
        self_10 = (t14 + 0xE0u);
        {
            c.putF(self_10, c.f32(0x3BD880u));
            c.putF((self_10 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_10 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t16 = self_10;
        }
        no_5 = 1;
        c.put32(o0, no_5);
        {
            c.put32(o9, 0);
            c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t18 = static_cast<uint8_t>(c.s32(o0) < c.s32(o10));
            }
            if (t18 != 0)
            {
                t17 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end17;
            }
            t17 = 0x0u;
        }
    end17:;
        self_11 = (t17 + 0xE0u);
        {
            c.putF(self_11, c.f32(0x3BD880u));
            c.putF((self_11 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_11 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t19 = self_11;
        }
        no_6 = 17;
        c.put32(o0, no_6);
        {
            c.put32(o11, 0);
            c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t21 = static_cast<uint8_t>(c.s32(o0) < c.s32(o12));
            }
            if (t21 != 0)
            {
                t20 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end20;
            }
            t20 = 0x0u;
        }
    end20:;
        self_12 = c.u32((t20 + 0xD0u));
        {
            c.putF(self_12, c.f32(0x3BD880u));
            c.putF((self_12 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_12 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t22 = self_12;
        }
        no_7 = 18;
        c.put32(o0, no_7);
        {
            c.put32(o13, 0);
            c.put32(o14, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t24 = static_cast<uint8_t>(c.s32(o0) < c.s32(o14));
            }
            if (t24 != 0)
            {
                t23 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end23;
            }
            t23 = 0x0u;
        }
    end23:;
        self_13 = c.u32((t23 + 0xD0u));
        {
            c.putF(self_13, c.f32(0x3BD880u));
            c.putF((self_13 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_13 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t25 = self_13;
        }
        no_8 = 17;
        c.put32(o0, no_8);
        {
            c.put32(o15, 0);
            c.put32(o16, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t27 = static_cast<uint8_t>(c.s32(o0) < c.s32(o16));
            }
            if (t27 != 0)
            {
                t26 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end26;
            }
            t26 = 0x0u;
        }
    end26:;
        self_14 = (t26 + 0xE0u);
        {
            c.putF(self_14, c.f32(0x3BD880u));
            c.putF((self_14 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_14 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t28 = self_14;
        }
        no_9 = 18;
        c.put32(o0, no_9);
        {
            c.put32(o17, 0);
            c.put32(o18, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t30 = static_cast<uint8_t>(c.s32(o0) < c.s32(o18));
            }
            if (t30 != 0)
            {
                t29 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end29;
            }
            t29 = 0x0u;
        }
    end29:;
        self_15 = (t29 + 0xE0u);
        {
            c.putF(self_15, c.f32(0x3BD880u));
            c.putF((self_15 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_15 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t31 = self_15;
        }
        break;
        case 2:;
        no_10 = 0;
        c.put32(o0, no_10);
        {
            c.put32(o19, 0);
            c.put32(o20, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t33 = static_cast<uint8_t>(c.s32(o0) < c.s32(o20));
            }
            if (t33 != 0)
            {
                t32 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end32;
            }
            t32 = 0x0u;
        }
    end32:;
        self_16 = c.u32((t32 + 0xD0u));
        {
            c.putF(self_16, c.f32(0x3BD880u));
            c.putF((self_16 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_16 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t34 = self_16;
        }
        no_11 = 1;
        c.put32(o0, no_11);
        {
            c.put32(o21, 0);
            c.put32(o22, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t36 = static_cast<uint8_t>(c.s32(o0) < c.s32(o22));
            }
            if (t36 != 0)
            {
                t35 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end35;
            }
            t35 = 0x0u;
        }
    end35:;
        self_17 = c.u32((t35 + 0xD0u));
        {
            c.putF(self_17, c.f32(0x3BD880u));
            c.putF((self_17 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_17 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t37 = self_17;
        }
        no_12 = 2;
        c.put32(o0, no_12);
        {
            c.put32(o23, 0);
            c.put32(o24, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t39 = static_cast<uint8_t>(c.s32(o0) < c.s32(o24));
            }
            if (t39 != 0)
            {
                t38 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end38;
            }
            t38 = 0x0u;
        }
    end38:;
        self_18 = c.u32((t38 + 0xD0u));
        {
            c.putF(self_18, c.f32(0x3BD880u));
            c.putF((self_18 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_18 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t40 = self_18;
        }
        no_13 = 0;
        c.put32(o0, no_13);
        {
            c.put32(o25, 0);
            c.put32(o26, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t42 = static_cast<uint8_t>(c.s32(o0) < c.s32(o26));
            }
            if (t42 != 0)
            {
                t41 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end41;
            }
            t41 = 0x0u;
        }
    end41:;
        self_19 = (t41 + 0xE0u);
        {
            c.putF(self_19, c.f32(0x3BD880u));
            c.putF((self_19 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_19 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t43 = self_19;
        }
        no_14 = 1;
        c.put32(o0, no_14);
        {
            c.put32(o27, 0);
            c.put32(o28, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t45 = static_cast<uint8_t>(c.s32(o0) < c.s32(o28));
            }
            if (t45 != 0)
            {
                t44 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end44;
            }
            t44 = 0x0u;
        }
    end44:;
        self_20 = (t44 + 0xE0u);
        {
            c.putF(self_20, c.f32(0x3BD880u));
            c.putF((self_20 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_20 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t46 = self_20;
        }
        no_15 = 2;
        c.put32(o0, no_15);
        {
            c.put32(o29, 0);
            c.put32(o30, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t48 = static_cast<uint8_t>(c.s32(o0) < c.s32(o30));
            }
            if (t48 != 0)
            {
                t47 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end47;
            }
            t47 = 0x0u;
        }
    end47:;
        self_21 = (t47 + 0xE0u);
        {
            c.putF(self_21, c.f32(0x3BD880u));
            c.putF((self_21 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_21 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t49 = self_21;
        }
        break;
        case 3:;
        no_16 = 0;
        c.put32(o0, no_16);
        {
            c.put32(o31, 0);
            c.put32(o32, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t51 = static_cast<uint8_t>(c.s32(o0) < c.s32(o32));
            }
            if (t51 != 0)
            {
                t50 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end50;
            }
            t50 = 0x0u;
        }
    end50:;
        self_22 = c.u32((t50 + 0xD0u));
        {
            c.putF(self_22, c.f32(0x3BD880u));
            c.putF((self_22 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_22 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t52 = self_22;
        }
        no_17 = 1;
        c.put32(o0, no_17);
        {
            c.put32(o33, 0);
            c.put32(o34, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t54 = static_cast<uint8_t>(c.s32(o0) < c.s32(o34));
            }
            if (t54 != 0)
            {
                t53 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end53;
            }
            t53 = 0x0u;
        }
    end53:;
        self_23 = c.u32((t53 + 0xD0u));
        {
            c.putF(self_23, c.f32(0x3BD880u));
            c.putF((self_23 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_23 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t55 = self_23;
        }
        no_18 = 0;
        c.put32(o0, no_18);
        {
            c.put32(o35, 0);
            c.put32(o36, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t57 = static_cast<uint8_t>(c.s32(o0) < c.s32(o36));
            }
            if (t57 != 0)
            {
                t56 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end56;
            }
            t56 = 0x0u;
        }
    end56:;
        self_24 = (t56 + 0xE0u);
        {
            c.putF(self_24, c.f32(0x3BD880u));
            c.putF((self_24 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_24 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t58 = self_24;
        }
        no_19 = 1;
        c.put32(o0, no_19);
        {
            c.put32(o37, 0);
            c.put32(o38, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t60 = static_cast<uint8_t>(c.s32(o0) < c.s32(o38));
            }
            if (t60 != 0)
            {
                t59 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end59;
            }
            t59 = 0x0u;
        }
    end59:;
        self_25 = (t59 + 0xE0u);
        {
            c.putF(self_25, c.f32(0x3BD880u));
            c.putF((self_25 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_25 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t61 = self_25;
        }
        c.call(0x14A338u, 0x2B7584u, {I(c.u32((self + 0x30B0u))), I(0x44B4D8u), I8(0u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B7598u, {I(c.u32((self + 0x30B0u))), I(0x44B4E0u), I8(0u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B75ACu, {I(c.u32((self + 0x30B0u))), I(0x44B4E8u), I8(0u)}); // cModel::setMeshDisplay
        break;
        case 4:;
        no_20 = 0;
        c.put32(o0, no_20);
        {
            c.put32(o39, 0);
            c.put32(o40, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t63 = static_cast<uint8_t>(c.s32(o0) < c.s32(o40));
            }
            if (t63 != 0)
            {
                t62 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end62;
            }
            t62 = 0x0u;
        }
    end62:;
        self_26 = c.u32((t62 + 0xD0u));
        {
            c.putF(self_26, c.f32(0x3BD880u));
            c.putF((self_26 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_26 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t64 = self_26;
        }
        no_21 = 1;
        c.put32(o0, no_21);
        {
            c.put32(o41, 0);
            c.put32(o42, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t66 = static_cast<uint8_t>(c.s32(o0) < c.s32(o42));
            }
            if (t66 != 0)
            {
                t65 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end65;
            }
            t65 = 0x0u;
        }
    end65:;
        self_27 = c.u32((t65 + 0xD0u));
        {
            c.putF(self_27, c.f32(0x3BD880u));
            c.putF((self_27 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_27 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t67 = self_27;
        }
        no_22 = 2;
        c.put32(o0, no_22);
        {
            c.put32(o43, 0);
            c.put32(o44, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t69 = static_cast<uint8_t>(c.s32(o0) < c.s32(o44));
            }
            if (t69 != 0)
            {
                t68 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end68;
            }
            t68 = 0x0u;
        }
    end68:;
        self_28 = c.u32((t68 + 0xD0u));
        {
            c.putF(self_28, c.f32(0x3BD880u));
            c.putF((self_28 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_28 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t70 = self_28;
        }
        no_23 = 3;
        c.put32(o0, no_23);
        {
            c.put32(o45, 0);
            c.put32(o46, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t72 = static_cast<uint8_t>(c.s32(o0) < c.s32(o46));
            }
            if (t72 != 0)
            {
                t71 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end71;
            }
            t71 = 0x0u;
        }
    end71:;
        self_29 = c.u32((t71 + 0xD0u));
        {
            c.putF(self_29, c.f32(0x3BD880u));
            c.putF((self_29 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_29 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t73 = self_29;
        }
        no_24 = 4;
        c.put32(o0, no_24);
        {
            c.put32(o47, 0);
            c.put32(o48, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t75 = static_cast<uint8_t>(c.s32(o0) < c.s32(o48));
            }
            if (t75 != 0)
            {
                t74 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end74;
            }
            t74 = 0x0u;
        }
    end74:;
        self_30 = c.u32((t74 + 0xD0u));
        {
            c.putF(self_30, c.f32(0x3BD880u));
            c.putF((self_30 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_30 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t76 = self_30;
        }
        no_25 = 5;
        c.put32(o0, no_25);
        {
            c.put32(o49, 0);
            c.put32(o50, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t78 = static_cast<uint8_t>(c.s32(o0) < c.s32(o50));
            }
            if (t78 != 0)
            {
                t77 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end77;
            }
            t77 = 0x0u;
        }
    end77:;
        self_31 = c.u32((t77 + 0xD0u));
        {
            c.putF(self_31, c.f32(0x3BD880u));
            c.putF((self_31 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_31 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t79 = self_31;
        }
        no_26 = 6;
        c.put32(o0, no_26);
        {
            c.put32(o51, 0);
            c.put32(o52, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t81 = static_cast<uint8_t>(c.s32(o0) < c.s32(o52));
            }
            if (t81 != 0)
            {
                t80 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end80;
            }
            t80 = 0x0u;
        }
    end80:;
        self_32 = c.u32((t80 + 0xD0u));
        {
            c.putF(self_32, c.f32(0x3BD880u));
            c.putF((self_32 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_32 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t82 = self_32;
        }
        no_27 = 0;
        c.put32(o0, no_27);
        {
            c.put32(o53, 0);
            c.put32(o54, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t84 = static_cast<uint8_t>(c.s32(o0) < c.s32(o54));
            }
            if (t84 != 0)
            {
                t83 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end83;
            }
            t83 = 0x0u;
        }
    end83:;
        self_33 = (t83 + 0xE0u);
        {
            c.putF(self_33, c.f32(0x3BD880u));
            c.putF((self_33 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_33 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t85 = self_33;
        }
        no_28 = 1;
        c.put32(o0, no_28);
        {
            c.put32(o55, 0);
            c.put32(o56, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t87 = static_cast<uint8_t>(c.s32(o0) < c.s32(o56));
            }
            if (t87 != 0)
            {
                t86 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end86;
            }
            t86 = 0x0u;
        }
    end86:;
        self_34 = (t86 + 0xE0u);
        {
            c.putF(self_34, c.f32(0x3BD880u));
            c.putF((self_34 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_34 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t88 = self_34;
        }
        no_29 = 2;
        c.put32(o0, no_29);
        {
            c.put32(o57, 0);
            c.put32(o58, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t90 = static_cast<uint8_t>(c.s32(o0) < c.s32(o58));
            }
            if (t90 != 0)
            {
                t89 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end89;
            }
            t89 = 0x0u;
        }
    end89:;
        self_35 = (t89 + 0xE0u);
        {
            c.putF(self_35, c.f32(0x3BD880u));
            c.putF((self_35 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_35 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t91 = self_35;
        }
        no_30 = 3;
        c.put32(o0, no_30);
        {
            c.put32(o59, 0);
            c.put32(o60, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t93 = static_cast<uint8_t>(c.s32(o0) < c.s32(o60));
            }
            if (t93 != 0)
            {
                t92 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end92;
            }
            t92 = 0x0u;
        }
    end92:;
        self_36 = (t92 + 0xE0u);
        {
            c.putF(self_36, c.f32(0x3BD880u));
            c.putF((self_36 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_36 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t94 = self_36;
        }
        no_31 = 4;
        c.put32(o0, no_31);
        {
            c.put32(o61, 0);
            c.put32(o62, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t96 = static_cast<uint8_t>(c.s32(o0) < c.s32(o62));
            }
            if (t96 != 0)
            {
                t95 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end95;
            }
            t95 = 0x0u;
        }
    end95:;
        self_37 = (t95 + 0xE0u);
        {
            c.putF(self_37, c.f32(0x3BD880u));
            c.putF((self_37 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_37 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t97 = self_37;
        }
        no_32 = 5;
        c.put32(o0, no_32);
        {
            c.put32(o63, 0);
            c.put32(o64, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t99 = static_cast<uint8_t>(c.s32(o0) < c.s32(o64));
            }
            if (t99 != 0)
            {
                t98 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end98;
            }
            t98 = 0x0u;
        }
    end98:;
        self_38 = (t98 + 0xE0u);
        {
            c.putF(self_38, c.f32(0x3BD880u));
            c.putF((self_38 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_38 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t100 = self_38;
        }
        no_33 = 6;
        c.put32(o0, no_33);
        {
            c.put32(o65, 0);
            c.put32(o66, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t102 = static_cast<uint8_t>(c.s32(o0) < c.s32(o66));
            }
            if (t102 != 0)
            {
                t101 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end101;
            }
            t101 = 0x0u;
        }
    end101:;
        self_39 = (t101 + 0xE0u);
        {
            c.putF(self_39, c.f32(0x3BD880u));
            c.putF((self_39 + 0x4u), c.f32((0x3BD880u + 0x4u)));
            c.putF((self_39 + 0x8u), c.f32((0x3BD880u + 0x8u)));
            t103 = self_39;
        }
        break;
        case 5:;
        break;
    }
    self_40 = (self + 0x240u);
    o_4 = (c.u32((self + 0x30B0u)) + 0x240u);
    {
        if (self_40 != o_4)
        {
            c.putF(self_40, c.f32(o_4));
            c.putF((self_40 + 0x4u), c.f32((o_4 + 0x4u)));
            c.putF((self_40 + 0x8u), c.f32((o_4 + 0x8u)));
        }
        t104 = self_40;
    }
    c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x30B0u)) + 0x24Cu)));
    if ((c.u32((c.u32((self + 0x30B0u)) + 0x250u)) & 0x10u) != 0)
    {
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
    }
    else
    {
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    }
done:
    return c.leave();
}

// cObjSimple::moveRing (cObjSimple_MoveRing)
template <class Env>
bool f2B79E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // length
    [[maybe_unused]] const uint32_t o1 = sp + 0x8u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // dir
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x20u; // move
    [[maybe_unused]] const uint32_t o14 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o16 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o19 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x10u; // dir
    [[maybe_unused]] const uint32_t o26 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o29 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o30 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o31 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o32 = sp + 0x20u; // move
    [[maybe_unused]] const uint32_t o33 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o34 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o35 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o36 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o37 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o38 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o39 = sp + 0x10u; // a temporary
    uint32_t self{};
    float swing{};
    float pull{};
    uint32_t pFrom{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pTo{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_3{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t t5{};
    float x{};
    float t6{};
    float r{};
    float t7{};
    float t8{};
    float t9{};
    uint32_t self_4{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    uint32_t t10{};
    uint32_t self_5{};
    uint32_t t11{};
    float t12{};
    uint32_t self_6{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    uint32_t t13{};
    uint32_t self_7{};
    uint32_t t14{};
    float t15{};
    uint32_t self_8{};
    uint32_t o{};
    uint32_t t16{};
    uint32_t self_9{};
    float vx_5{};
    float vy_5{};
    float vz_5{};
    uint32_t o_2{};
    uint32_t t17{};
    float rate{};
    float t18{};
    uint32_t self_10{};
    float vx_6{};
    float vy_6{};
    float vz_6{};
    uint32_t self_11{};
    uint32_t t19{};
    uint32_t self_12{};
    float vx_7{};
    float vy_7{};
    float vz_7{};
    uint32_t self_13{};
    uint32_t t20{};
    uint32_t pFrom_2{};
    int32_t no_3{};
    uint32_t t21{};
    uint8_t t22{};
    uint32_t pTo_2{};
    int32_t no_4{};
    uint32_t t23{};
    uint8_t t24{};
    uint32_t self_14{};
    float vx_8{};
    float vy_8{};
    float vz_8{};
    uint32_t self_15{};
    float vx_9{};
    float vy_9{};
    float vz_9{};
    uint32_t t25{};
    float x_2{};
    float t26{};
    float r_2{};
    float t27{};
    float t28{};
    float t29{};
    uint32_t self_16{};
    float vx_10{};
    float vy_10{};
    float vz_10{};
    uint32_t t30{};
    uint32_t self_17{};
    uint32_t t31{};
    float t32{};
    uint32_t self_18{};
    float vx_11{};
    float vy_11{};
    float vz_11{};
    uint32_t t33{};
    uint32_t self_19{};
    uint32_t t34{};
    float t35{};
    uint32_t self_20{};
    uint32_t o_3{};
    uint32_t t36{};
    uint32_t self_21{};
    float vx_12{};
    float vy_12{};
    float vz_12{};
    uint32_t o_4{};
    uint32_t t37{};
    float rate_2{};
    float t38{};
    uint32_t self_22{};
    float vx_13{};
    float vy_13{};
    float vz_13{};
    uint32_t self_23{};
    uint32_t t39{};
    uint32_t self_24{};
    float vx_14{};
    float vy_14{};
    float vz_14{};
    uint32_t self_25{};
    uint32_t t40{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x8u);
    pull = 0.0f;
    swing = pull;
    no = 8;
    c.put32(o1, no);
    {
        c.put32(o2, 0);
        c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t2 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
        }
        if (t2 != 0)
        {
            t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end1;
        }
        t1 = 0x0u;
    }
end1:;
    pFrom = t1;
    no_2 = 10;
    c.put32(o1, no_2);
    {
        c.put32(o4, 0);
        c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(c.s32(o1) < c.s32(o5));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end3;
        }
        t3 = 0x0u;
    }
end3:;
    pTo = t3;
    if (((pFrom != 0) && (pTo != 0)))
    {
        {
            c.putQuad(o6, vf0);
        }
        self_2 = pTo;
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
        self_3 = pFrom;
        {
            vx_2 = c.f32((self_3 + 0xB0u));
            vy_2 = c.f32((self_3 + 0xB4u));
            vz_2 = c.f32((self_3 + 0xB8u));
            {
                c.putF(o9, vx_2);
                c.putF((o9 + 0x4u), vy_2);
                c.putF((o9 + 0x8u), vz_2);
                c.putF((o9 + 0xCu), 1.0f);
            }
        }
        {
            {
                c.putQuad(o10, vf0);
            }
            vf4 = c.quad(o8);
            vf5 = c.quad(o9);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o10, vf4);
            {
                vf4 = c.quad(o10);
                c.putQuad(o7, vf4);
            }
        }
        {
            if (o6 != o7)
            {
                c.putF(o6, c.f32(o7));
                c.putF((o6 + 0x4u), c.f32((o7 + 0x4u)));
                c.putF((o6 + 0x8u), c.f32((o7 + 0x8u)));
            }
            t5 = o6;
        }
        x = (fadd((fmul(c.f32(o6), c.f32(o6))), (fmul(c.f32((o6 + 0x8u)), c.f32((o6 + 0x8u))))));
        {
            t7 = fsqrt(x);
            r = t7;
            t6 = r;
        }
        c.call(0x1F8180u, 0x2B7B24u, {}, {c.f32((o6 + 0x4u)), t6}); // capVu0Atan2
        t8 = c.f0();
        c.call(0x1F7EF0u, 0x2B7B30u, {}, {fneg(t8)}); // capVu0Sin
        t9 = c.f0();
        swing = (fmul(t9, 0.03f));
        self_4 = pTo;
        {
            vx_3 = c.f32((self_4 + 0xB0u));
            vy_3 = c.f32((self_4 + 0xB4u));
            vz_3 = c.f32((self_4 + 0xB8u));
            {
                c.putF(o11, vx_3);
                c.putF((o11 + 0x4u), vy_3);
                c.putF((o11 + 0x8u), vz_3);
                c.putF((o11 + 0xCu), 1.0f);
            }
        }
        self_5 = (self + 0x3000u);
        c.call(0x1F7E80u, 0x2B7B68u, {I(o11), I(self_5)}); // capVu0MagnitudeXZ
        t12 = c.f0();
        c.putF(o0, t12);
        self_6 = pFrom;
        {
            vx_4 = c.f32((self_6 + 0xB0u));
            vy_4 = c.f32((self_6 + 0xB4u));
            vz_4 = c.f32((self_6 + 0xB8u));
            {
                c.putF(o12, vx_4);
                c.putF((o12 + 0x4u), vy_4);
                c.putF((o12 + 0x8u), vz_4);
                c.putF((o12 + 0xCu), 1.0f);
            }
        }
        self_7 = (self + 0x3010u);
        c.call(0x1F7E80u, 0x2B7B94u, {I(o12), I(self_7)}); // capVu0MagnitudeXZ
        t15 = c.f0();
        c.putF((o0 + 0x4u), t15);
        {
            c.putQuad(o13, vf0);
        }
        self_8 = (self + 0x3000u);
        o = (self + 0x3010u);
        {
            {
                c.putQuad(o15, vf0);
            }
            vf4 = c.quad(self_8);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o15, vf4);
            {
                vf4 = c.quad(o15);
                c.putQuad(o14, vf4);
            }
        }
        {
            if (o6 != o14)
            {
                c.putF(o6, c.f32(o14));
                c.putF((o6 + 0x4u), c.f32((o14 + 0x4u)));
                c.putF((o6 + 0x8u), c.f32((o14 + 0x8u)));
            }
            t16 = o6;
        }
        self_9 = pTo;
        {
            vx_5 = c.f32((self_9 + 0xB0u));
            vy_5 = c.f32((self_9 + 0xB4u));
            vz_5 = c.f32((self_9 + 0xB8u));
            {
                c.putF(o17, vx_5);
                c.putF((o17 + 0x4u), vy_5);
                c.putF((o17 + 0x8u), vz_5);
                c.putF((o17 + 0xCu), 1.0f);
            }
        }
        o_2 = (self + 0x3000u);
        {
            {
                c.putQuad(o18, vf0);
            }
            vf4 = c.quad(o17);
            vf5 = c.quad(o_2);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o18, vf4);
            {
                vf4 = c.quad(o18);
                c.putQuad(o16, vf4);
            }
        }
        {
            if (o13 != o16)
            {
                c.putF(o13, c.f32(o16));
                c.putF((o13 + 0x4u), c.f32((o16 + 0x4u)));
                c.putF((o13 + 0x8u), c.f32((o16 + 0x8u)));
            }
            t17 = o13;
        }
        {
            t18 = (fadd((fadd((fmul(c.f32(o6), c.f32(o13))), (fmul(c.f32((o6 + 0x4u)), c.f32((o13 + 0x4u)))))), (fmul(c.f32((o6 + 0x8u)), c.f32((o13 + 0x8u))))));
        }
        rate = t18;
        rate = fsub(rate, 0.5f);
        rate = fmul(rate, 2.0f);
        if (flt(1.0f, rate))
        {
            rate = 1.0f;
        }
        if (flt(rate, (-1.0f)))
        {
            rate = (-1.0f);
        }
        pull = (fmul(fneg(rate), (fmul(c.f32(o0), 0.1f))));
        self_10 = pTo;
        {
            vx_6 = c.f32((self_10 + 0xB0u));
            vy_6 = c.f32((self_10 + 0xB4u));
            vz_6 = c.f32((self_10 + 0xB8u));
            {
                c.putF(o19, vx_6);
                c.putF((o19 + 0x4u), vy_6);
                c.putF((o19 + 0x8u), vz_6);
                c.putF((o19 + 0xCu), 1.0f);
            }
        }
        self_11 = (self + 0x3000u);
        {
            if (self_11 != o19)
            {
                c.putF(self_11, c.f32(o19));
                c.putF((self_11 + 0x4u), c.f32((o19 + 0x4u)));
                c.putF((self_11 + 0x8u), c.f32((o19 + 0x8u)));
            }
            t19 = self_11;
        }
        self_12 = pFrom;
        {
            vx_7 = c.f32((self_12 + 0xB0u));
            vy_7 = c.f32((self_12 + 0xB4u));
            vz_7 = c.f32((self_12 + 0xB8u));
            {
                c.putF(o20, vx_7);
                c.putF((o20 + 0x4u), vy_7);
                c.putF((o20 + 0x8u), vz_7);
                c.putF((o20 + 0xCu), 1.0f);
            }
        }
        self_13 = (self + 0x3010u);
        {
            if (self_13 != o20)
            {
                c.putF(self_13, c.f32(o20));
                c.putF((self_13 + 0x4u), c.f32((o20 + 0x4u)));
                c.putF((self_13 + 0x8u), c.f32((o20 + 0x8u)));
            }
            t20 = self_13;
        }
    }
    swing = fmul(swing, 0.5f);
    pull = fmul(pull, 0.5f);
    c.call(0x2B80D0u, 0x2B7D2Cu, {I(self), I(0)}, {swing, pull}); // cObjSimple::swingRing
    c.call(0x2B80D0u, 0x2B7D40u, {I(self), I(1)}, {swing, pull}); // cObjSimple::swingRing
    c.call(0x2B80D0u, 0x2B7D54u, {I(self), I(2)}, {swing, pull}); // cObjSimple::swingRing
    pull = 0.0f;
    swing = pull;
    no_3 = 14;
    c.put32(o1, no_3);
    {
        c.put32(o21, 0);
        c.put32(o22, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t22 = static_cast<uint8_t>(c.s32(o1) < c.s32(o22));
        }
        if (t22 != 0)
        {
            t21 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end41;
        }
        t21 = 0x0u;
    }
end41:;
    pFrom_2 = t21;
    no_4 = 16;
    c.put32(o1, no_4);
    {
        c.put32(o23, 0);
        c.put32(o24, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t24 = static_cast<uint8_t>(c.s32(o1) < c.s32(o24));
        }
        if (t24 != 0)
        {
            t23 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end43;
        }
        t23 = 0x0u;
    }
end43:;
    pTo_2 = t23;
    if (((pFrom_2 != 0) && (pTo_2 != 0)))
    {
        {
            c.putQuad(o25, vf0);
        }
        self_14 = pTo_2;
        {
            vx_8 = c.f32((self_14 + 0xB0u));
            vy_8 = c.f32((self_14 + 0xB4u));
            vz_8 = c.f32((self_14 + 0xB8u));
            {
                c.putF(o27, vx_8);
                c.putF((o27 + 0x4u), vy_8);
                c.putF((o27 + 0x8u), vz_8);
                c.putF((o27 + 0xCu), 1.0f);
            }
        }
        self_15 = pFrom_2;
        {
            vx_9 = c.f32((self_15 + 0xB0u));
            vy_9 = c.f32((self_15 + 0xB4u));
            vz_9 = c.f32((self_15 + 0xB8u));
            {
                c.putF(o28, vx_9);
                c.putF((o28 + 0x4u), vy_9);
                c.putF((o28 + 0x8u), vz_9);
                c.putF((o28 + 0xCu), 1.0f);
            }
        }
        {
            {
                c.putQuad(o29, vf0);
            }
            vf4 = c.quad(o27);
            vf5 = c.quad(o28);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o29, vf4);
            {
                vf4 = c.quad(o29);
                c.putQuad(o26, vf4);
            }
        }
        {
            if (o25 != o26)
            {
                c.putF(o25, c.f32(o26));
                c.putF((o25 + 0x4u), c.f32((o26 + 0x4u)));
                c.putF((o25 + 0x8u), c.f32((o26 + 0x8u)));
            }
            t25 = o25;
        }
        x_2 = (fadd((fmul(c.f32(o25), c.f32(o25))), (fmul(c.f32((o25 + 0x8u)), c.f32((o25 + 0x8u))))));
        {
            t27 = fsqrt(x_2);
            r_2 = t27;
            t26 = r_2;
        }
        c.call(0x1F8180u, 0x2B7E5Cu, {}, {c.f32((o25 + 0x4u)), t26}); // capVu0Atan2
        t28 = c.f0();
        c.call(0x1F7EF0u, 0x2B7E68u, {}, {fneg(t28)}); // capVu0Sin
        t29 = c.f0();
        swing = (fmul(t29, 0.03f));
        self_16 = pTo_2;
        {
            vx_10 = c.f32((self_16 + 0xB0u));
            vy_10 = c.f32((self_16 + 0xB4u));
            vz_10 = c.f32((self_16 + 0xB8u));
            {
                c.putF(o30, vx_10);
                c.putF((o30 + 0x4u), vy_10);
                c.putF((o30 + 0x8u), vz_10);
                c.putF((o30 + 0xCu), 1.0f);
            }
        }
        self_17 = (self + 0x3020u);
        c.call(0x1F7E80u, 0x2B7EA0u, {I(o30), I(self_17)}); // capVu0MagnitudeXZ
        t32 = c.f0();
        c.putF(o0, t32);
        self_18 = pFrom_2;
        {
            vx_11 = c.f32((self_18 + 0xB0u));
            vy_11 = c.f32((self_18 + 0xB4u));
            vz_11 = c.f32((self_18 + 0xB8u));
            {
                c.putF(o31, vx_11);
                c.putF((o31 + 0x4u), vy_11);
                c.putF((o31 + 0x8u), vz_11);
                c.putF((o31 + 0xCu), 1.0f);
            }
        }
        self_19 = (self + 0x3030u);
        c.call(0x1F7E80u, 0x2B7ECCu, {I(o31), I(self_19)}); // capVu0MagnitudeXZ
        t35 = c.f0();
        c.putF((o0 + 0x4u), t35);
        {
            c.putQuad(o32, vf0);
        }
        self_20 = (self + 0x3020u);
        o_3 = (self + 0x3030u);
        {
            {
                c.putQuad(o34, vf0);
            }
            vf4 = c.quad(self_20);
            vf5 = c.quad(o_3);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o34, vf4);
            {
                vf4 = c.quad(o34);
                c.putQuad(o33, vf4);
            }
        }
        {
            if (o25 != o33)
            {
                c.putF(o25, c.f32(o33));
                c.putF((o25 + 0x4u), c.f32((o33 + 0x4u)));
                c.putF((o25 + 0x8u), c.f32((o33 + 0x8u)));
            }
            t36 = o25;
        }
        self_21 = pTo_2;
        {
            vx_12 = c.f32((self_21 + 0xB0u));
            vy_12 = c.f32((self_21 + 0xB4u));
            vz_12 = c.f32((self_21 + 0xB8u));
            {
                c.putF(o36, vx_12);
                c.putF((o36 + 0x4u), vy_12);
                c.putF((o36 + 0x8u), vz_12);
                c.putF((o36 + 0xCu), 1.0f);
            }
        }
        o_4 = (self + 0x3020u);
        {
            {
                c.putQuad(o37, vf0);
            }
            vf4 = c.quad(o36);
            vf5 = c.quad(o_4);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o37, vf4);
            {
                vf4 = c.quad(o37);
                c.putQuad(o35, vf4);
            }
        }
        {
            if (o32 != o35)
            {
                c.putF(o32, c.f32(o35));
                c.putF((o32 + 0x4u), c.f32((o35 + 0x4u)));
                c.putF((o32 + 0x8u), c.f32((o35 + 0x8u)));
            }
            t37 = o32;
        }
        {
            t38 = (fadd((fadd((fmul(c.f32(o25), c.f32(o32))), (fmul(c.f32((o25 + 0x4u)), c.f32((o32 + 0x4u)))))), (fmul(c.f32((o25 + 0x8u)), c.f32((o32 + 0x8u))))));
        }
        rate_2 = t38;
        rate_2 = fsub(rate_2, 0.5f);
        rate_2 = fmul(rate_2, 2.0f);
        if (flt(1.0f, rate_2))
        {
            rate_2 = 1.0f;
        }
        if (flt(rate_2, (-1.0f)))
        {
            rate_2 = (-1.0f);
        }
        pull = (fmul(fneg(rate_2), (fmul(c.f32(o0), 0.1f))));
        self_22 = pTo_2;
        {
            vx_13 = c.f32((self_22 + 0xB0u));
            vy_13 = c.f32((self_22 + 0xB4u));
            vz_13 = c.f32((self_22 + 0xB8u));
            {
                c.putF(o38, vx_13);
                c.putF((o38 + 0x4u), vy_13);
                c.putF((o38 + 0x8u), vz_13);
                c.putF((o38 + 0xCu), 1.0f);
            }
        }
        self_23 = (self + 0x3020u);
        {
            if (self_23 != o38)
            {
                c.putF(self_23, c.f32(o38));
                c.putF((self_23 + 0x4u), c.f32((o38 + 0x4u)));
                c.putF((self_23 + 0x8u), c.f32((o38 + 0x8u)));
            }
            t39 = self_23;
        }
        self_24 = pFrom_2;
        {
            vx_14 = c.f32((self_24 + 0xB0u));
            vy_14 = c.f32((self_24 + 0xB4u));
            vz_14 = c.f32((self_24 + 0xB8u));
            {
                c.putF(o39, vx_14);
                c.putF((o39 + 0x4u), vy_14);
                c.putF((o39 + 0x8u), vz_14);
                c.putF((o39 + 0xCu), 1.0f);
            }
        }
        self_25 = (self + 0x3030u);
        {
            if (self_25 != o39)
            {
                c.putF(self_25, c.f32(o39));
                c.putF((self_25 + 0x4u), c.f32((o39 + 0x4u)));
                c.putF((self_25 + 0x8u), c.f32((o39 + 0x8u)));
            }
            t40 = self_25;
        }
    }
    swing = fmul(swing, 0.5f);
    pull = fmul(pull, 0.5f);
    c.call(0x2B80D0u, 0x2B8064u, {I(self), I(3)}, {swing, pull}); // cObjSimple::swingRing
    c.call(0x2B80D0u, 0x2B8078u, {I(self), I(4)}, {swing, pull}); // cObjSimple::swingRing
    c.call(0x2B80D0u, 0x2B808Cu, {I(self), I(5)}, {swing, pull}); // cObjSimple::swingRing
    c.putF((self + 0x30A0u), 0.0f);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cObjSimple::swingRing (cObjSimple_SwingLimb)
template <class Env>
bool f2B80D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x18u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    uint32_t self{};
    int32_t no{};
    float swing{};
    float pull{};
    uint32_t pParts{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    float t3{};
    uint32_t flag{};
    uint32_t flag_2{};
    float speed{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t6{};
    uint32_t self_3{};
    uint32_t t7{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    swing = c.argF(0);
    pull = c.argF(1);
    {
        c.putQuad(o0, vf0);
    }
    if (static_cast<uint32_t>(no) < 8u)
    {
        no_2 = c.s32((0x3C2560u + static_cast<uint32_t>(no) * 4u));
        c.put32(o1, no_2);
        {
            c.put32(o2, 0);
            c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o2)) && (c.s32(o1) < c.s32(o3))));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end2;
            }
            t1 = 0x0u;
        }
    end2:;
        pParts = t1;
        if (pParts != 0)
        {
            c.call(0x297B88u, 0x2B8160u, {I(0x586AF0u)}); // cEvent::getCutFrame
            t3 = c.f0();
            if ((feq(t3, 0.0f) || ((c.s32((self + 0x2F0u)) & 1) != 0)))
            {
                swing = 0.0f;
                pull = 0.0f;
                c.putF((self + 0x30A0u), 0.0f);
                c.putF(((self + static_cast<uint32_t>(no) * 4u) + 0x3080u), 0.0f);
            }
            flag = (pParts + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 9))));
            }
            flag_2 = (pParts + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 20))));
            }
            swing = fadd(swing, c.f32((self + 0x30A0u)));
            if (flt(0.0f, swing))
            {
                speed = (fmul(swing, c.f32((0x3C2580u + static_cast<uint32_t>(no) * 4u))));
            }
            else
            {
                speed = (fmul(swing, c.f32((0x3C25A0u + static_cast<uint32_t>(no) * 4u))));
            }
            t4 = (self + static_cast<uint32_t>(no) * 4u);
            c.putF((t4 + 0x3080u), fadd(c.f32((t4 + 0x3080u)), speed));
            if (flt(0.0f, pull))
            {
                speed = (fmul(pull, c.f32((0x3C2580u + static_cast<uint32_t>(no) * 4u))));
            }
            else
            {
                speed = (fmul(pull, c.f32((0x3C25A0u + static_cast<uint32_t>(no) * 4u))));
            }
            t5 = (self + static_cast<uint32_t>(no) * 4u);
            c.putF((t5 + 0x3080u), fadd(c.f32((t5 + 0x3080u)), speed));
            self_2 = pParts;
            {
                vx = c.f32((self_2 + 0x30u));
                vy = c.f32((self_2 + 0x34u));
                vz = c.f32((self_2 + 0x38u));
                {
                    c.putF(o4, vx);
                    c.putF((o4 + 0x4u), vy);
                    c.putF((o4 + 0x8u), vz);
                    c.putF((o4 + 0xCu), 1.0f);
                }
            }
            {
                if (o0 != o4)
                {
                    c.putF(o0, c.f32(o4));
                    c.putF((o0 + 0x4u), c.f32((o4 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o4 + 0x8u)));
                }
                t6 = o0;
            }
            c.putF(o0, fadd(c.f32(o0), c.f32(((self + static_cast<uint32_t>(no) * 4u) + 0x3080u))));
            if (flt(c.f32(o0), c.f32((0x3C25C0u + static_cast<uint32_t>(no) * 4u))))
            {
                c.putF(o0, c.f32((0x3C25C0u + static_cast<uint32_t>(no) * 4u)));
                c.putF(((self + static_cast<uint32_t>(no) * 4u) + 0x3080u), 0.0f);
            }
            if (flt(c.f32((0x3C25E0u + static_cast<uint32_t>(no) * 4u)), c.f32(o0)))
            {
                c.putF(o0, c.f32((0x3C25E0u + static_cast<uint32_t>(no) * 4u)));
                c.putF(((self + static_cast<uint32_t>(no) * 4u) + 0x3080u), 0.0f);
            }
            self_3 = c.u32((pParts + 0xD0u));
            {
                if (self_3 != o0)
                {
                    c.putF(self_3, c.f32(o0));
                    c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t7 = self_3;
            }
        }
    }
done:
    return c.leave();
}

// cObjSimple::~cObjSimple (cObjSimple_Dtor)
template <class Env>
bool f2B8320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.call(0x14EA28u, 0x2B8330u, {I(self), I(how)}); // cObjBase::~cObjBase
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cObjSimple_GetTypeInfo
template <class Env>
bool f2B8340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7862E8u) == 0)
    {
        c.call(0x14FD20u, 0x2B8364u, {}); // cObjBase__tf
        c.call(0x31EEA8u, 0x2B837Cu, {I(0x7862E8u), I(0x44B598u), I(0x7854F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7862E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cObjSimple.cpp

// cObjSimple::SetOneBodyFlag (cObjSimple_SetOneBodyFlag)
template <class Env>
bool f2B83B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x4D8u), on);
    if (on != 0)
    {
        c.call(0x14A338u, 0x2B83E0u, {I(self), I(0x44B430u), I8(0u)}); // cModel::setMeshDisplay
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 516:;
            case 555:;
            c.call(0x14A338u, 0x2B84A0u, {I(self), I(0x44B438u), I8(0u)}); // cModel::setMeshDisplay
            break;
            case 586:;
            c.call(0x14A338u, 0x2B8430u, {I(self), I(0x44B440u), I8(0u)}); // cModel::setMeshDisplay
            c.call(0x14A338u, 0x2B8444u, {I(self), I(0x44B448u), I8(0u)}); // cModel::setMeshDisplay
            case 576:;
            c.call(0x14A338u, 0x2B84A0u, {I(self), I(0x44B458u), I8(0u)}); // cModel::setMeshDisplay
            break;
            case 513:;
            case 552:;
            c.call(0x14A338u, 0x2B84A0u, {I(self), I(0x44B468u), I8(0u)}); // cModel::setMeshDisplay
            break;
            case 578:;
            c.call(0x14A338u, 0x2B8478u, {I(self), I(0x44B470u), I8(0u)}); // cModel::setMeshDisplay
            c.call(0x14A338u, 0x2B848Cu, {I(self), I(0x44B478u), I8(0u)}); // cModel::setMeshDisplay
            case 579:;
            case 580:;
            c.call(0x14A338u, 0x2B84A0u, {I(self), I(0x44B480u), I8(0u)}); // cModel::setMeshDisplay
            break;
            case 593:;
            c.call(0x14A338u, 0x2B84BCu, {I(self), I(0x44B488u), I8(0u)}); // cModel::setMeshDisplay
            break;
        }
        c.call(0x14A338u, 0x2B84D0u, {I(self), I(0x44B490u), I8(0u)}); // cModel::setMeshDisplay
        c.call(0x14A338u, 0x2B84E4u, {I(self), I(0x44B498u), I8(0u)}); // cModel::setMeshDisplay
    }
done:
    return c.leave();
}

// cObjSimple::SetRingFlag (cObjSimple_SetRingFlag)
template <class Env>
bool f2B84F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x2FF0u), on);
done:
    return c.leave();
}

// cObjSimple::SetBustFlag (cObjSimple_SetBustFlag)
template <class Env>
bool f2B8500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x2FA0u), on);
done:
    return c.leave();
}

// cObjSimple::SetPendulum (cObjSimple_SetPendulum)
template <class Env>
bool f2B8508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t pParent{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    pParent = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x1394u), static_cast<int32_t>(id));
    c.put8((self + 0x1390u), 1u);
    c.call(0x2DE980u, 0x2B8548u, {I(id), I(self), I((self + 0x13A0u)), I((self + 0x2F20u))}); // EmClothInit
    if (pParent != 0)
    {
        c.call(0x2DF938u, 0x2B8558u, {I(pParent), I((self + 0x2F20u))}); // EmClothSetBody
    }
done:
    return c.leave();
}

// cObjSimple::SetPackIndex (cObjSimple_SetPackIndex)
template <class Env>
bool f2B8570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (no >= 0)
    {
        c.put32((self + 0x4D4u), no);
        c.put8((self + 0x4D0u), 1u);
    }
done:
    return c.leave();
}

// cObjSimple::SetParentInfo (cObjSimple_SetParentInfo)
template <class Env>
bool f2B8588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    int32_t partsNo{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    partsNo = static_cast<int32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    if (!(pParent != 0))
    {
        goto done;
    }
    t3 = partsNo != (-1);
    if (t3 != 0)
    {
        self_2 = pParent;
        no = partsNo;
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end1;
            }
            t1 = 0x0u;
        }
    end1:;
        t3 = !(t1 != 0);
    }
    if ((t3 != 0))
    {
        goto done;
    }
    c.put32((self + 0x30B0u), pParent);
    c.put32((self + 0x30B4u), partsNo);
    self_3 = (self + 0x30C0u);
    o = pos;
    {
        if (self_3 != o)
        {
            c.putF(self_3, c.f32(o));
            c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
        }
        t4 = self_3;
    }
    self_4 = (self + 0x30D0u);
    o_2 = rot;
    {
        if (self_4 != o_2)
        {
            c.putF(self_4, c.f32(o_2));
            c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t5 = self_4;
    }
    c.put8((self + 0x4E0u), 1u);
done:
    return c.leave();
}

// cObjSimple::SetTexChange (cObjSimple__SetTexChange)
template <class Env>
bool f2B8630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t pTex{};
    uint32_t pTable{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (!(c.u8((self + 0x4D0u)) != 0))
    {
        c.call(0x31CCF0u, 0x2B8664u, {I(c.u32((self + 0x304u))), I(0x44B4A8u), I(0u)}); // SearchData
        t1 = static_cast<uint32_t>(c.v0());
        pTex = t1;
        if (!(pTex != 0))
        {
            c.call(0x31CCF0u, 0x2B86BCu, {I(c.u32((self + 0x304u))), I(0x44B4B0u), I(0u)}); // SearchData
            t2 = static_cast<uint32_t>(c.v0());
            pTex = t2;
        }
    }
    else
    {
        c.call(0x31CCF0u, 0x2B8698u, {I(c.u32((self + 0x304u))), I(0x44B4A8u), I(static_cast<uint32_t>(c.s32((self + 0x4D4u))))}); // SearchData
        t3 = static_cast<uint32_t>(c.v0());
        pTex = t3;
        if (!(pTex != 0))
        {
            c.call(0x31CCF0u, 0x2B86BCu, {I(c.u32((self + 0x304u))), I(0x44B4B0u), I(static_cast<uint32_t>(c.s32((self + 0x4D4u))))}); // SearchData
            t4 = static_cast<uint32_t>(c.v0());
            pTex = t4;
        }
    }
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 551:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x44u)) + c.u32((self + 0x304u)));
        break;
        case 552:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x48u)) + c.u32((self + 0x304u)));
        break;
        case 553:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x4Cu)) + c.u32((self + 0x304u)));
        break;
        case 554:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x50u)) + c.u32((self + 0x304u)));
        break;
        case 555:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x54u)) + c.u32((self + 0x304u)));
        break;
        case 556:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x58u)) + c.u32((self + 0x304u)));
        break;
        case 557:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x78u)) + c.u32((self + 0x304u)));
        break;
        case 558:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x70u)) + c.u32((self + 0x304u)));
        break;
        case 579:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x80u)) + c.u32((self + 0x304u)));
        break;
        case 586:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x64u)) + c.u32((self + 0x304u)));
        break;
        case 587:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x6Cu)) + c.u32((self + 0x304u)));
        break;
        case 588:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x74u)) + c.u32((self + 0x304u)));
        break;
        case 589:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x7Cu)) + c.u32((self + 0x304u)));
        break;
        case 590:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x88u)) + c.u32((self + 0x304u)));
        break;
        case 625:;
        case 626:;
        case 627:;
        pTable = (c.u32((c.u32((self + 0x304u)) + 0x5Cu)) + c.u32((self + 0x304u)));
        break;
        default:;
        pTable = 0x0u;
        break;
    }
    if (((pTex != 0) && (pTable != 0)))
    {
        c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
        c.call(0x149AD8u, 0x2B8808u, {I(self), I(pTex), I(pTable), I(no)}); // cModel::setTextureExchange
    }
done:
    return c.leave();
}

// ---- ntb/src/cObjTestSet.cpp

// cObjTestSet::Initialize (cObjTestSet_Initialize)
template <class Env>
bool f2B8820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x4D4u), 0u);
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x8000000u);
    c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x10000000u));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cObjTestSet::Move (PartObj_refresh)
template <class Env>
bool f2B8850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A78u + static_cast<uint32_t>((28 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((28 & 31)) & 31u))))) != 0u);
    }
    if (!(t1 != 0))
    {
        if (((c.u32((self + 0x4D0u)) != 0) && (!(c.u8((self + 0x4D4u)) != 0))))
        {
            c.call(0x1582A0u, 0x2B88A8u, {I(self), I(c.u32((self + 0x4D0u))), I(0u), I(0u), I16(0u)}, {1.0f, 0.0f}); // changeMotion
        }
        if ((c.s32((self + 0x2F8u)) & 1) != 0)
        {
            self_2 = (self + 0x100u);
            o = (c.u32(0x5CAFF0u) + 0x220u);
            {
                if (self_2 != o)
                {
                    c.putF(self_2, c.f32(o));
                    c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
                }
                t3 = self_2;
            }
            c.call(0x150128u, 0x2B88F0u, {I(self), I8(4u)}); // cParts::setRotationOrder
        }
        c.call(0x149EB8u, 0x2B88F8u, {I(self)}); // cModel::calcParts
    }
done:
    return c.leave();
}

// cObjTestSet::~cObjTestSet (cObjTestSet__dtor)
template <class Env>
bool f2B8908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.call(0x14EA28u, 0x2B8918u, {I(self), I(how)}); // cObjBase::~cObjBase
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cObjTestSet__tf
template <class Env>
bool f2B8928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7862F8u) == 0)
    {
        c.call(0x14FD20u, 0x2B894Cu, {}); // cObjBase__tf
        c.call(0x31EEA8u, 0x2B8964u, {I(0x7862F8u), I(0x44B8B0u), I(0x7854F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7862F8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cObjTestSet.cpp

// cObjTestSet::isClip (cObjTestSet_isClip)
template <class Env>
bool f2B8978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 3u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionUnit::cCollisionUnit (cCollisionUnit__ctor)
template <class Env>
bool f2B8990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put32((self + 0x8u), 0x42C320u);
        c.put32(self, 3u);
    }
    c.put32((self + 0x8u), 0x44BAF8u);
    c.put8((self + 0xDu), 0u);
    self_2 = (self + 0x14u);
    {
        t1 = self_2;
        t2 = 3;
        for (;;)
        {
            {
                c.call(0x2BAC88u, 0x2B89E4u, {I(t1)}); // cCollisionUserData::Entry::clear
            }
            t1 += 8u;
            if (--t2 == -1) break;
            c.loop();
        }
        c.call(0x2BB040u, 0x2B89F8u, {I(self_2)}); // cCollisionUserData::clear
    }
    c.call(0x2BB040u, 0x2B8A00u, {I((self + 0x14u))}); // cCollisionUserData::clear
    c.put32(self, c.u32(self) | 3u);
done:
    c.returnI(self);
    return c.leave();
}

// cCollisionManager::isGiver (func_002B8A30)
template <class Env>
bool f2B8A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(layer))
    {
        case 0:;
        case 1:;
        case 3:;
        case 5:;
        case 7:;
        result = 1;
        goto done;
        case 2:;
        case 4:;
        case 6:;
        case 8:;
        result = 0;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionUnit::setLayer (func_002B8A70)
template <class Env>
bool f2B8A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x10u), layer);
    c.call(0x2B8A30u, 0x2B8A94u, {I(0x5E8040u), I(layer)}); // cCollisionManager::isGiver
    t1 = static_cast<int32_t>(c.v0());
    c.put8((self + 0xCu), static_cast<uint8_t>(t1));
done:
    return c.leave();
}

// cCollisionUnit::update (func_002B8AA8)
template <class Env>
bool f2B8AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0xD8u), 0u);
    {
        t1 = static_cast<uint8_t>((c.u32(self) & 0x203u) == 3u);
    }
    if (t1 != 0)
    {
        c.call(0x2BB1F0u, 0x2B8AD0u, {I(c.u32((self + 0x34u)))}); // cCollisionShape::update
    }
done:
    return c.leave();
}

// cCollisionManager::cCollisionManager (InitVtableEntry_2B8AE0)
template <class Env>
bool f2B8AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BA178u, 0x2B8AFCu, {I(self), I(0x26Cu), I(2u)}); // cManager<cCollisionUnit>::cManager
    c.put32((self + 0x18u), 0x44BA68u);
done:
    c.returnI(self);
    return c.leave();
}

// cCollisionManager::~cCollisionManager (cCollisionManager__dtor)
template <class Env>
bool f2B8B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x18u), 0x44BA68u);
    {
        c.put32((self + 0x18u), 0x44BAB0u);
        if ((how & 1) != 0)
        {
            c.call(0x30F5A0u, 0x2B8B44u, {I(self)}); // operator delete
        }
    }
done:
    return c.leave();
}

// cCollisionManager::setup (func_002B8B50)
template <class Env>
bool f2B8B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BA1B0u, 0x2B8B64u, {I(self)}); // cManager<cCollisionUnit>::init
    c.call(0x2BA1C8u, 0x2B8B70u, {I(self), I(0x190u)}); // cManager<cCollisionUnit>::alloc
    c.call(0x2B8D88u, 0x2B8B84u, {I(self), I(1), I(1), I(4)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8B98u, {I(self), I(1), I(1), I(6)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8BACu, {I(self), I(1), I(1), I(8)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8BC0u, {I(self), I(1), I(2), I(3)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8BD4u, {I(self), I(1), I(2), I(5)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8BE8u, {I(self), I(1), I(2), I(7)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8BFCu, {I(self), I(1), I(3), I(2)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8C10u, {I(self), I(1), I(3), I(6)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8C24u, {I(self), I(1), I(3), I(8)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8C38u, {I(self), I(1), I(4), I(1)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8C4Cu, {I(self), I(1), I(4), I(5)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8C60u, {I(self), I(1), I(4), I(7)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8C74u, {I(self), I(1), I(5), I(2)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8C88u, {I(self), I(1), I(5), I(4)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8C9Cu, {I(self), I(1), I(5), I(8)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8CB0u, {I(self), I(1), I(6), I(1)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8CC4u, {I(self), I(1), I(6), I(3)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8CD8u, {I(self), I(1), I(6), I(7)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8CECu, {I(self), I(1), I(7), I(2)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8D00u, {I(self), I(1), I(7), I(4)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8D14u, {I(self), I(1), I(7), I(6)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8D28u, {I(self), I(1), I(7), I(8)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8D3Cu, {I(self), I(1), I(8), I(1)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8D50u, {I(self), I(1), I(8), I(3)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8D64u, {I(self), I(1), I(8), I(5)}); // cCollisionManager::setLayerHit
    c.call(0x2B8D88u, 0x2B8D78u, {I(self), I(1), I(8), I(7)}); // cCollisionManager::setLayerHit
done:
    return c.leave();
}

// cCollisionManager::setLayerHit (func_002B8D88)
template <class Env>
bool f2B8D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    int32_t layerA{};
    int32_t layerB{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    layerA = static_cast<int32_t>(c.arg(2));
    layerB = static_cast<int32_t>(c.arg(3));
    if (on == 1)
    {
        t1 = (self + static_cast<uint32_t>(layerA) * 4u);
        c.put32((t1 + 0x1Cu), c.u32((t1 + 0x1Cu)) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(layerB) & 31u)))));
        t2 = (self + static_cast<uint32_t>(layerB) * 4u);
        c.put32((t2 + 0x1Cu), c.u32((t2 + 0x1Cu)) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(layerA) & 31u)))));
    }
    else
    {
        t3 = (self + static_cast<uint32_t>(layerA) * 4u);
        c.put32((t3 + 0x1Cu), c.u32((t3 + 0x1Cu)) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>(layerB) & 31u))))));
        t4 = (self + static_cast<uint32_t>(layerB) * 4u);
        c.put32((t4 + 0x1Cu), c.u32((t4 + 0x1Cu)) | static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>(layerA) & 31u))))));
    }
done:
    return c.leave();
}

// cCollisionManager::checkNearCollision (cCollisionManager_checkNearCollision)
template <class Env>
bool f2B8E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    uint32_t self{};
    uint32_t layer{};
    uint32_t pos{};
    float dist{};
    float distSq{};
    int32_t giver{};
    int32_t t1{};
    uint32_t pUnit{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    uint32_t o{};
    uint32_t t4{};
    float t5{};
    float t6{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    dist = c.argF(0);
    distSq = (fmul(dist, dist));
    c.call(0x2B8A30u, 0x2B8E4Cu, {I(self), I(layer)}); // cCollisionManager::isGiver
    t1 = static_cast<int32_t>(c.v0());
    giver = t1;
    {
        c.putQuad(o0, vf0);
    }
    pUnit = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pUnit != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = pUnit;
            {
                t2 = static_cast<uint8_t>((c.u32(self_2) & 0x203u) == 3u);
            }
            if ((((static_cast<int32_t>(t2) == 1) && (static_cast<int32_t>(c.u8((pUnit + 0xCu))) != giver)) && ((c.u32(((self + layer * 4u) + 0x1Cu)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(static_cast<int32_t>(c.u32((pUnit + 0x10u)))) & 31u))))) != 0)))
            {
                self_3 = c.u32((pUnit + 0x34u));
                {
                    t3 = c.u32((self_3 + 0xC0u));
                }
                o = pos;
                {
                    {
                        c.putQuad(o2, vf0);
                    }
                    vf4 = c.quad(t3);
                    vf5 = c.quad(o);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o2, vf4);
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
                    t4 = o0;
                }
                {
                    c.call(0x1F7E28u, 0x2B8EF8u, {I(o0)}); // capVu0LengthSq
                    t6 = c.f0();
                }
                if (flt(t6, distSq))
                {
                    result = pUnit;
                    goto done;
                }
            }
        }
        pUnit = c.u32((pUnit + 0x4u));
    }
    result = 0x0u;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionManager::checkAll (func_002B8F48)
template <class Env>
bool f2B8F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // r
    uint32_t self{};
    uint32_t pGive{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t pTake{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_3{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_4{};
    float t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t self_5{};
    float t10{};
    uint8_t t11{};
    int32_t pair{};
    uint8_t swap{};
    uint32_t pA{};
    uint32_t pB{};
    uint8_t hit{};
    uint32_t self_6{};
    uint32_t t12{};
    uint32_t t13{};
    float t14{};
    uint32_t self_7{};
    uint32_t t15{};
    uint32_t t16{};
    float t17{};
    uint32_t t18{};
    float t19{};
    uint8_t t20{};
    uint32_t self_8{};
    uint32_t t21{};
    uint32_t t22{};
    float t23{};
    uint32_t self_9{};
    uint32_t t24{};
    uint32_t t25{};
    float t26{};
    uint32_t t27{};
    float t28{};
    uint8_t t29{};
    uint32_t self_10{};
    uint32_t t30{};
    uint32_t t31{};
    float t32{};
    uint32_t self_11{};
    uint32_t t33{};
    uint8_t t34{};
    uint32_t self_12{};
    uint32_t t35{};
    uint32_t t36{};
    float t37{};
    uint32_t self_13{};
    uint32_t t38{};
    uint32_t t39{};
    uint8_t t40{};
    uint32_t self_14{};
    uint32_t t41{};
    uint32_t t42{};
    float t43{};
    uint32_t self_15{};
    uint32_t t44{};
    uint8_t t45{};
    uint32_t self_16{};
    uint32_t t46{};
    uint32_t t47{};
    float t48{};
    uint32_t t49{};
    float t50{};
    uint32_t self_17{};
    uint32_t t51{};
    uint32_t t52{};
    float t53{};
    uint32_t t54{};
    float t55{};
    uint8_t t56{};
    uint32_t self_18{};
    uint32_t t57{};
    uint32_t t58{};
    float t59{};
    uint32_t t60{};
    float t61{};
    uint32_t self_19{};
    uint32_t t62{};
    uint32_t t63{};
    float t64{};
    uint32_t t65{};
    float t66{};
    uint8_t t67{};
    uint32_t self_20{};
    uint32_t t68{};
    uint32_t t69{};
    float t70{};
    uint32_t t71{};
    float t72{};
    uint32_t self_21{};
    uint32_t t73{};
    uint8_t t74{};
    uint32_t self_22{};
    uint32_t t75{};
    uint32_t t76{};
    float t77{};
    uint32_t t78{};
    float t79{};
    uint32_t self_23{};
    uint32_t t80{};
    uint32_t t81{};
    uint8_t t82{};
    uint32_t self_24{};
    uint32_t t83{};
    uint32_t t84{};
    float t85{};
    uint32_t t86{};
    float t87{};
    uint32_t self_25{};
    uint32_t t88{};
    uint8_t t89{};
    uint32_t self_26{};
    uint32_t t90{};
    uint32_t t91{};
    float t92{};
    uint32_t t93{};
    float t94{};
    uint32_t self_27{};
    uint32_t t95{};
    uint8_t t96{};
    uint32_t self_28{};
    uint32_t t97{};
    uint32_t t98{};
    float t99{};
    uint32_t t100{};
    float t101{};
    uint32_t self_29{};
    uint32_t t102{};
    uint32_t t103{};
    float t104{};
    uint32_t t105{};
    float t106{};
    uint8_t t107{};
    uint32_t self_30{};
    uint32_t t108{};
    uint32_t t109{};
    float t110{};
    uint32_t t111{};
    float t112{};
    uint32_t self_31{};
    uint32_t t113{};
    uint8_t t114{};
    uint32_t self_32{};
    uint32_t t115{};
    uint32_t t116{};
    float t117{};
    uint32_t t118{};
    float t119{};
    uint32_t self_33{};
    uint32_t t120{};
    uint32_t t121{};
    uint8_t t122{};
    uint32_t self_34{};
    uint32_t t123{};
    uint32_t t124{};
    float t125{};
    uint32_t t126{};
    float t127{};
    uint32_t self_35{};
    uint32_t t128{};
    uint8_t t129{};
    uint32_t self_36{};
    uint32_t t130{};
    uint32_t t131{};
    float t132{};
    uint32_t t133{};
    float t134{};
    uint32_t self_37{};
    uint32_t t135{};
    uint8_t t136{};
    uint32_t self_38{};
    uint32_t t137{};
    uint32_t self_39{};
    uint32_t t138{};
    uint32_t t139{};
    uint8_t t140{};
    uint32_t self_40{};
    uint32_t t141{};
    uint32_t self_41{};
    uint32_t t142{};
    uint32_t t143{};
    uint32_t t144{};
    uint8_t t145{};
    uint32_t self_42{};
    uint32_t t146{};
    uint32_t self_43{};
    uint32_t t147{};
    uint32_t t148{};
    uint8_t t149{};
    uint32_t self_44{};
    uint32_t t150{};
    uint32_t self_45{};
    uint32_t t151{};
    uint32_t t152{};
    uint8_t t153{};
    uint32_t self_46{};
    uint32_t t154{};
    uint32_t t155{};
    uint32_t self_47{};
    uint32_t t156{};
    uint32_t t157{};
    uint8_t t158{};
    uint32_t self_48{};
    uint32_t t159{};
    uint32_t t160{};
    uint32_t self_49{};
    uint32_t t161{};
    uint8_t t162{};
    uint32_t self_50{};
    uint32_t t163{};
    uint32_t t164{};
    uint32_t self_51{};
    uint32_t t165{};
    uint8_t t166{};
    uint32_t self_52{};
    uint32_t t167{};
    uint32_t self_53{};
    uint32_t t168{};
    uint32_t t169{};
    float distSq{};
    float t170{};
    float t171{};
    uint32_t self_54{};
    uint8_t t172{};
    uint32_t self_55{};
    uint32_t pUnit{};
    float distSq_2{};
    uint8_t t173{};
    uint32_t i{};
    [[maybe_unused]] uint32_t ended2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_56{};
    uint8_t t174{};
    uint32_t self_57{};
    uint32_t pUnit_2{};
    float distSq_3{};
    uint8_t t175{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t ended3{};
    [[maybe_unused]] uint32_t once3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pGive = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pGive != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = pGive;
            {
                t1 = static_cast<uint8_t>((c.u32(self_2) & 0x203u) == 3u);
            }
            if (((static_cast<int32_t>(t1) != 1) || (static_cast<int32_t>(c.u8((pGive + 0xCu))) != 1)))
            {
                goto cont1;
            }
            pTake = c.u32((self + 0x10u));
            once1 = 0u;
            for (;;)
            {
                if (!(pTake != 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    self_3 = pTake;
                    {
                        t2 = static_cast<uint8_t>((c.u32(self_3) & 0x203u) == 3u);
                    }
                    if (((static_cast<int32_t>(t2) != 1) || (static_cast<int32_t>(c.u8((pTake + 0xCu))) != 0)))
                    {
                        goto cont3;
                    }
                    if (!((c.u32(((self + c.u32((pGive + 0x10u)) * 4u) + 0x1Cu)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(static_cast<int32_t>(c.u32((pTake + 0x10u)))) & 31u))))) != 0))
                    {
                        goto cont3;
                    }
                    t3 = c.u32((pGive + 0x34u));
                    t4 = c.u32((t3 + 0x100u)); // the table of cCollisionShape
                    c.callAt(c.u32((t4 + 0x44u)), 0x2B9018u, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x40u))))}); // getCenter__15cCollisionShape
                    t5 = static_cast<uint32_t>(c.v0());
                    self_4 = c.u32((pGive + 0x34u));
                    {
                        t6 = c.f32((self_4 + 0xE4u));
                    }
                    t7 = c.u32((pTake + 0x34u));
                    t8 = c.u32((t7 + 0x100u)); // the table of cCollisionShape
                    c.callAt(c.u32((t8 + 0x44u)), 0x2B903Cu, {I(t7 + static_cast<uint32_t>(c.s16((t8 + 0x40u))))}); // getCenter__15cCollisionShape
                    t9 = static_cast<uint32_t>(c.v0());
                    self_5 = c.u32((pTake + 0x34u));
                    {
                        t10 = c.f32((self_5 + 0xE4u));
                    }
                    c.call(0x2BB3F0u, 0x2B9054u, {I(t5), I(t9)}, {t6, t10}); // cCollisionUtils::checkSphereSphere
                    t11 = static_cast<uint8_t>(c.v0());
                    if (static_cast<int32_t>(t11) != 1)
                    {
                        goto cont3;
                    }
                    pair = 0;
                    swap = 0u;
                    switch (c.s32(c.u32((pGive + 0x34u))))
                    {
                        case 0:;
                        switch (c.s32(c.u32((pTake + 0x34u))))
                        {
                            case 0:;
                            pair = 1;
                            break;
                            case 1:;
                            pair = 2;
                            break;
                            case 2:;
                            pair = 3;
                            break;
                            case 3:;
                            pair = 4;
                            break;
                            case 4:;
                            pair = 5;
                            break;
                            case 5:;
                            pair = 6;
                            break;
                            case 6:;
                            pair = 7;
                            break;
                        }
                        break;
                        case 1:;
                        switch (c.s32(c.u32((pTake + 0x34u))))
                        {
                            case 0:;
                            pair = 2;
                            swap = 1u;
                            break;
                            case 1:;
                            pair = 8;
                            break;
                            case 2:;
                            pair = 9;
                            break;
                            case 3:;
                            pair = 10;
                            break;
                            case 4:;
                            pair = 11;
                            break;
                            case 5:;
                            pair = 12;
                            break;
                            case 6:;
                            pair = 13;
                            break;
                        }
                        break;
                        case 2:;
                        switch (c.s32(c.u32((pTake + 0x34u))))
                        {
                            case 0:;
                            pair = 3;
                            swap = 1u;
                            break;
                            case 1:;
                            pair = 9;
                            swap = 1u;
                            break;
                            case 2:;
                            pair = 14;
                            break;
                            case 3:;
                            pair = 15;
                            break;
                            case 4:;
                            pair = 16;
                            break;
                            case 5:;
                            pair = 17;
                            break;
                            case 6:;
                            pair = 18;
                            break;
                        }
                        break;
                        case 3:;
                        switch (c.s32(c.u32((pTake + 0x34u))))
                        {
                            case 0:;
                            pair = 4;
                            swap = 1u;
                            break;
                            case 1:;
                            pair = 10;
                            swap = 1u;
                            break;
                            case 2:;
                            pair = 15;
                            swap = 1u;
                            break;
                            case 3:;
                            pair = 19;
                            break;
                            case 4:;
                            pair = 20;
                            break;
                            case 5:;
                            pair = 21;
                            break;
                            case 6:;
                            pair = 22;
                            break;
                        }
                        break;
                        case 4:;
                        switch (c.s32(c.u32((pTake + 0x34u))))
                        {
                            case 0:;
                            pair = 5;
                            swap = 1u;
                            break;
                            case 1:;
                            pair = 11;
                            swap = 1u;
                            break;
                            case 2:;
                            pair = 16;
                            swap = 1u;
                            break;
                            case 3:;
                            pair = 20;
                            swap = 1u;
                            break;
                            case 4:;
                            pair = 23;
                            break;
                            case 5:;
                            pair = 24;
                            break;
                            case 6:;
                            pair = 25;
                            break;
                        }
                        break;
                        case 5:;
                        switch (c.s32(c.u32((pTake + 0x34u))))
                        {
                            case 0:;
                            pair = 6;
                            swap = 1u;
                            break;
                            case 1:;
                            pair = 12;
                            swap = 1u;
                            break;
                            case 2:;
                            pair = 17;
                            swap = 1u;
                            break;
                            case 3:;
                            pair = 21;
                            swap = 1u;
                            break;
                            case 4:;
                            pair = 24;
                            swap = 1u;
                            break;
                            case 5:;
                            case 6:;
                            pair = 0;
                            break;
                        }
                        break;
                        case 6:;
                        switch (c.s32(c.u32((pTake + 0x34u))))
                        {
                            case 0:;
                            pair = 7;
                            swap = 1u;
                            break;
                            case 1:;
                            pair = 13;
                            swap = 1u;
                            break;
                            case 2:;
                            pair = 18;
                            swap = 1u;
                            break;
                            case 3:;
                            pair = 22;
                            swap = 1u;
                            break;
                            case 4:;
                            pair = 25;
                            swap = 1u;
                            break;
                            case 5:;
                            case 6:;
                            pair = 0;
                            break;
                        }
                        break;
                    }
                    if (static_cast<int32_t>(swap) == 1)
                    {
                        pA = c.u32((pTake + 0x34u));
                        pB = c.u32((pGive + 0x34u));
                    }
                    else
                    {
                        pA = c.u32((pGive + 0x34u));
                        pB = c.u32((pTake + 0x34u));
                    }
                    hit = 0u;
                    switch (pair)
                    {
                        case 1:;
                        hit = 1u;
                        break;
                        case 2:;
                        self_6 = pA;
                        {
                            t12 = c.u32((self_6 + 0xC0u));
                        }
                        t13 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t13 + 0x14u)), 0x2B9400u, {I(pA + static_cast<uint32_t>(c.s16((t13 + 0x10u))))}); // getRadius__15cCollisionShape
                        t14 = c.f0();
                        self_7 = pB;
                        {
                            t15 = c.u32((self_7 + 0x70u));
                        }
                        t16 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t16 + 0x14u)), 0x2B941Cu, {I(pB + static_cast<uint32_t>(c.s16((t16 + 0x10u))))}); // getRadius__15cCollisionShape
                        t17 = c.f0();
                        t18 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t18 + 0x24u)), 0x2B9434u, {I(pB + static_cast<uint32_t>(c.s16((t18 + 0x20u))))}); // getHeight__15cCollisionShape
                        t19 = c.f0();
                        c.call(0x2BB488u, 0x2B944Cu, {I(t12), I(t15)}, {t14, t17, t19}); // cCollisionUtils::checkSphereCapsule
                        t20 = static_cast<uint8_t>(c.v0());
                        hit = t20;
                        break;
                        case 3:;
                        self_8 = pA;
                        {
                            t21 = c.u32((self_8 + 0xC0u));
                        }
                        t22 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t22 + 0x14u)), 0x2B946Cu, {I(pA + static_cast<uint32_t>(c.s16((t22 + 0x10u))))}); // getRadius__15cCollisionShape
                        t23 = c.f0();
                        self_9 = pB;
                        {
                            t24 = c.u32((self_9 + 0x70u));
                        }
                        t25 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t25 + 0x14u)), 0x2B9488u, {I(pB + static_cast<uint32_t>(c.s16((t25 + 0x10u))))}); // getRadius__15cCollisionShape
                        t26 = c.f0();
                        t27 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t27 + 0x24u)), 0x2B94A0u, {I(pB + static_cast<uint32_t>(c.s16((t27 + 0x20u))))}); // getHeight__15cCollisionShape
                        t28 = c.f0();
                        c.call(0x2BB670u, 0x2B94B8u, {I(t21), I(t24)}, {t23, t26, t28}); // cCollisionUtils::checkSphereCylinder
                        t29 = static_cast<uint8_t>(c.v0());
                        hit = t29;
                        break;
                        case 4:;
                        self_10 = pA;
                        {
                            t30 = c.u32((self_10 + 0xC0u));
                        }
                        t31 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t31 + 0x14u)), 0x2B94D8u, {I(pA + static_cast<uint32_t>(c.s16((t31 + 0x10u))))}); // getRadius__15cCollisionShape
                        t32 = c.f0();
                        self_11 = pB;
                        {
                            t33 = c.u32((self_11 + 0x70u));
                        }
                        c.call(0x2BB760u, 0x2B94ECu, {I(t30), I(t33), I((pB + 0x110u))}, {t32}); // cCollisionUtils::checkSphereBox
                        t34 = static_cast<uint8_t>(c.v0());
                        hit = t34;
                        break;
                        case 5:;
                        self_12 = pA;
                        {
                            t35 = c.u32((self_12 + 0xC0u));
                        }
                        t36 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t36 + 0x14u)), 0x2B950Cu, {I(pA + static_cast<uint32_t>(c.s16((t36 + 0x10u))))}); // getRadius__15cCollisionShape
                        t37 = c.f0();
                        self_13 = pB;
                        {
                            t38 = c.u32((self_13 + 0x70u));
                        }
                        c.unset(o0, 0x10u);
                        t39 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t39 + 0x34u)), 0x2B952Cu, {I(o0), I(pB + static_cast<uint32_t>(c.s16((t39 + 0x30u))))}); // getSize__15cCollisionShape
                        c.call(0x2BBBA0u, 0x2B9540u, {I(t35), I(t38), I(o0)}, {t37}); // cCollisionUtils::checkSphereRectbox
                        t40 = static_cast<uint8_t>(c.v0());
                        hit = t40;
                        break;
                        case 6:;
                        self_14 = pA;
                        {
                            t41 = c.u32((self_14 + 0xC0u));
                        }
                        t42 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t42 + 0x14u)), 0x2B9560u, {I(pA + static_cast<uint32_t>(c.s16((t42 + 0x10u))))}); // getRadius__15cCollisionShape
                        t43 = c.f0();
                        self_15 = pB;
                        {
                            t44 = c.u32((self_15 + 0x70u));
                        }
                        c.call(0x2BBCE0u, 0x2B9574u, {I(t41), I(t44), I((pB + 0x110u))}, {t43}); // cCollisionUtils::checkSphereLine
                        t45 = static_cast<uint8_t>(c.v0());
                        hit = t45;
                        break;
                        case 7:;
                        hit = 1u;
                        break;
                        case 8:;
                        self_16 = pA;
                        {
                            t46 = c.u32((self_16 + 0x70u));
                        }
                        t47 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t47 + 0x14u)), 0x2B959Cu, {I(pA + static_cast<uint32_t>(c.s16((t47 + 0x10u))))}); // getRadius__15cCollisionShape
                        t48 = c.f0();
                        t49 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t49 + 0x24u)), 0x2B95B4u, {I(pA + static_cast<uint32_t>(c.s16((t49 + 0x20u))))}); // getHeight__15cCollisionShape
                        t50 = c.f0();
                        self_17 = pB;
                        {
                            t51 = c.u32((self_17 + 0x70u));
                        }
                        t52 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t52 + 0x14u)), 0x2B95D0u, {I(pB + static_cast<uint32_t>(c.s16((t52 + 0x10u))))}); // getRadius__15cCollisionShape
                        t53 = c.f0();
                        t54 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t54 + 0x24u)), 0x2B95E8u, {I(pB + static_cast<uint32_t>(c.s16((t54 + 0x20u))))}); // getHeight__15cCollisionShape
                        t55 = c.f0();
                        c.call(0x2BBDB8u, 0x2B9604u, {I(t46), I(t51)}, {t48, t50, t53, t55}); // cCollisionUtils::checkCapsuleCapsule
                        t56 = static_cast<uint8_t>(c.v0());
                        hit = t56;
                        break;
                        case 9:;
                        self_18 = pA;
                        {
                            t57 = c.u32((self_18 + 0x70u));
                        }
                        t58 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t58 + 0x14u)), 0x2B9624u, {I(pA + static_cast<uint32_t>(c.s16((t58 + 0x10u))))}); // getRadius__15cCollisionShape
                        t59 = c.f0();
                        t60 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t60 + 0x24u)), 0x2B963Cu, {I(pA + static_cast<uint32_t>(c.s16((t60 + 0x20u))))}); // getHeight__15cCollisionShape
                        t61 = c.f0();
                        self_19 = pB;
                        {
                            t62 = c.u32((self_19 + 0x70u));
                        }
                        t63 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t63 + 0x14u)), 0x2B9658u, {I(pB + static_cast<uint32_t>(c.s16((t63 + 0x10u))))}); // getRadius__15cCollisionShape
                        t64 = c.f0();
                        t65 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t65 + 0x24u)), 0x2B9670u, {I(pB + static_cast<uint32_t>(c.s16((t65 + 0x20u))))}); // getHeight__15cCollisionShape
                        t66 = c.f0();
                        c.call(0x2BC470u, 0x2B968Cu, {I(t57), I(t62)}, {t59, t61, t64, t66}); // cCollisionUtils::checkCapsuleCylinder
                        t67 = static_cast<uint8_t>(c.v0());
                        hit = t67;
                        break;
                        case 10:;
                        self_20 = pA;
                        {
                            t68 = c.u32((self_20 + 0x70u));
                        }
                        t69 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t69 + 0x14u)), 0x2B96ACu, {I(pA + static_cast<uint32_t>(c.s16((t69 + 0x10u))))}); // getRadius__15cCollisionShape
                        t70 = c.f0();
                        t71 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t71 + 0x24u)), 0x2B96C4u, {I(pA + static_cast<uint32_t>(c.s16((t71 + 0x20u))))}); // getHeight__15cCollisionShape
                        t72 = c.f0();
                        self_21 = pB;
                        {
                            t73 = c.u32((self_21 + 0x70u));
                        }
                        c.call(0x2BC6C8u, 0x2B96DCu, {I(t68), I(t73), I((pB + 0x110u))}, {t70, t72}); // cCollisionUtils::checkCapsuleBox
                        t74 = static_cast<uint8_t>(c.v0());
                        hit = t74;
                        break;
                        case 11:;
                        self_22 = pA;
                        {
                            t75 = c.u32((self_22 + 0x70u));
                        }
                        t76 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t76 + 0x14u)), 0x2B96FCu, {I(pA + static_cast<uint32_t>(c.s16((t76 + 0x10u))))}); // getRadius__15cCollisionShape
                        t77 = c.f0();
                        t78 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t78 + 0x24u)), 0x2B9714u, {I(pA + static_cast<uint32_t>(c.s16((t78 + 0x20u))))}); // getHeight__15cCollisionShape
                        t79 = c.f0();
                        self_23 = pB;
                        {
                            t80 = c.u32((self_23 + 0x70u));
                        }
                        c.unset(o1, 0x10u);
                        t81 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t81 + 0x34u)), 0x2B9734u, {I(o1), I(pB + static_cast<uint32_t>(c.s16((t81 + 0x30u))))}); // getSize__15cCollisionShape
                        c.call(0x2BCB80u, 0x2B974Cu, {I(t75), I(t80), I(o1)}, {t77, t79}); // cCollisionUtils::checkCapsuleRectbox
                        t82 = static_cast<uint8_t>(c.v0());
                        hit = t82;
                        break;
                        case 12:;
                        self_24 = pA;
                        {
                            t83 = c.u32((self_24 + 0x70u));
                        }
                        t84 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t84 + 0x14u)), 0x2B976Cu, {I(pA + static_cast<uint32_t>(c.s16((t84 + 0x10u))))}); // getRadius__15cCollisionShape
                        t85 = c.f0();
                        t86 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t86 + 0x24u)), 0x2B9784u, {I(pA + static_cast<uint32_t>(c.s16((t86 + 0x20u))))}); // getHeight__15cCollisionShape
                        t87 = c.f0();
                        self_25 = pB;
                        {
                            t88 = c.u32((self_25 + 0x70u));
                        }
                        c.call(0x2BCCC0u, 0x2B979Cu, {I(t83), I(t88), I((pB + 0x110u))}, {t85, t87}); // cCollisionUtils::checkCapsuleLine
                        t89 = static_cast<uint8_t>(c.v0());
                        hit = t89;
                        break;
                        case 13:;
                        self_26 = pA;
                        {
                            t90 = c.u32((self_26 + 0x70u));
                        }
                        t91 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t91 + 0x14u)), 0x2B97BCu, {I(pA + static_cast<uint32_t>(c.s16((t91 + 0x10u))))}); // getRadius__15cCollisionShape
                        t92 = c.f0();
                        t93 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t93 + 0x24u)), 0x2B97D4u, {I(pA + static_cast<uint32_t>(c.s16((t93 + 0x20u))))}); // getHeight__15cCollisionShape
                        t94 = c.f0();
                        self_27 = pB;
                        {
                            t95 = c.u32((self_27 + 0xC0u));
                        }
                        c.call(0x2BCD58u, 0x2B97E8u, {I(t90), I(t95)}, {t92, t94}); // cCollisionUtils::checkCapsulePoint
                        t96 = static_cast<uint8_t>(c.v0());
                        hit = t96;
                        break;
                        case 14:;
                        self_28 = pA;
                        {
                            t97 = c.u32((self_28 + 0x70u));
                        }
                        t98 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t98 + 0x14u)), 0x2B9808u, {I(pA + static_cast<uint32_t>(c.s16((t98 + 0x10u))))}); // getRadius__15cCollisionShape
                        t99 = c.f0();
                        t100 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t100 + 0x24u)), 0x2B9820u, {I(pA + static_cast<uint32_t>(c.s16((t100 + 0x20u))))}); // getHeight__15cCollisionShape
                        t101 = c.f0();
                        self_29 = pB;
                        {
                            t102 = c.u32((self_29 + 0x70u));
                        }
                        t103 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t103 + 0x14u)), 0x2B983Cu, {I(pB + static_cast<uint32_t>(c.s16((t103 + 0x10u))))}); // getRadius__15cCollisionShape
                        t104 = c.f0();
                        t105 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t105 + 0x24u)), 0x2B9854u, {I(pB + static_cast<uint32_t>(c.s16((t105 + 0x20u))))}); // getHeight__15cCollisionShape
                        t106 = c.f0();
                        c.call(0x2BCF28u, 0x2B9870u, {I(t97), I(t102)}, {t99, t101, t104, t106}); // cCollisionUtils::checkCylinderCylinder
                        t107 = static_cast<uint8_t>(c.v0());
                        hit = t107;
                        break;
                        case 15:;
                        self_30 = pA;
                        {
                            t108 = c.u32((self_30 + 0x70u));
                        }
                        t109 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t109 + 0x14u)), 0x2B9890u, {I(pA + static_cast<uint32_t>(c.s16((t109 + 0x10u))))}); // getRadius__15cCollisionShape
                        t110 = c.f0();
                        t111 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t111 + 0x24u)), 0x2B98A8u, {I(pA + static_cast<uint32_t>(c.s16((t111 + 0x20u))))}); // getHeight__15cCollisionShape
                        t112 = c.f0();
                        self_31 = pB;
                        {
                            t113 = c.u32((self_31 + 0x70u));
                        }
                        c.call(0x2BD078u, 0x2B98C0u, {I(t108), I(t113), I((pB + 0x110u))}, {t110, t112}); // cCollisionUtils::checkCylinderBox
                        t114 = static_cast<uint8_t>(c.v0());
                        hit = t114;
                        break;
                        case 16:;
                        self_32 = pA;
                        {
                            t115 = c.u32((self_32 + 0x70u));
                        }
                        t116 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t116 + 0x14u)), 0x2B98E0u, {I(pA + static_cast<uint32_t>(c.s16((t116 + 0x10u))))}); // getRadius__15cCollisionShape
                        t117 = c.f0();
                        t118 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t118 + 0x24u)), 0x2B98F8u, {I(pA + static_cast<uint32_t>(c.s16((t118 + 0x20u))))}); // getHeight__15cCollisionShape
                        t119 = c.f0();
                        self_33 = pB;
                        {
                            t120 = c.u32((self_33 + 0x70u));
                        }
                        c.unset(o2, 0x10u);
                        t121 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t121 + 0x34u)), 0x2B9918u, {I(o2), I(pB + static_cast<uint32_t>(c.s16((t121 + 0x30u))))}); // getSize__15cCollisionShape
                        c.call(0x2BD200u, 0x2B9930u, {I(t115), I(t120), I(o2)}, {t117, t119}); // cCollisionUtils::checkCylinderRectbox
                        t122 = static_cast<uint8_t>(c.v0());
                        hit = t122;
                        break;
                        case 17:;
                        self_34 = pA;
                        {
                            t123 = c.u32((self_34 + 0x70u));
                        }
                        t124 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t124 + 0x14u)), 0x2B9950u, {I(pA + static_cast<uint32_t>(c.s16((t124 + 0x10u))))}); // getRadius__15cCollisionShape
                        t125 = c.f0();
                        t126 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t126 + 0x24u)), 0x2B9968u, {I(pA + static_cast<uint32_t>(c.s16((t126 + 0x20u))))}); // getHeight__15cCollisionShape
                        t127 = c.f0();
                        self_35 = pB;
                        {
                            t128 = c.u32((self_35 + 0x70u));
                        }
                        c.call(0x2BD340u, 0x2B9980u, {I(t123), I(t128), I((pB + 0x110u))}, {t125, t127}); // cCollisionUtils::checkCylinderLine
                        t129 = static_cast<uint8_t>(c.v0());
                        hit = t129;
                        break;
                        case 18:;
                        self_36 = pA;
                        {
                            t130 = c.u32((self_36 + 0x70u));
                        }
                        t131 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t131 + 0x14u)), 0x2B99A0u, {I(pA + static_cast<uint32_t>(c.s16((t131 + 0x10u))))}); // getRadius__15cCollisionShape
                        t132 = c.f0();
                        t133 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t133 + 0x24u)), 0x2B99B8u, {I(pA + static_cast<uint32_t>(c.s16((t133 + 0x20u))))}); // getHeight__15cCollisionShape
                        t134 = c.f0();
                        self_37 = pB;
                        {
                            t135 = c.u32((self_37 + 0xC0u));
                        }
                        c.call(0x2BD3D8u, 0x2B99CCu, {I(t130), I(t135)}, {t132, t134}); // cCollisionUtils::checkCylinderPoint
                        t136 = static_cast<uint8_t>(c.v0());
                        hit = t136;
                        break;
                        case 19:;
                        self_38 = pA;
                        {
                            t137 = c.u32((self_38 + 0x70u));
                        }
                        t139 = (pA + 0x110u);
                        self_39 = pB;
                        {
                            t138 = c.u32((self_39 + 0x70u));
                        }
                        c.call(0x2BD4B0u, 0x2B99E8u, {I(t137), I(t139), I(t138), I((pB + 0x110u))}); // cCollisionUtils::checkBoxBox
                        t140 = static_cast<uint8_t>(c.v0());
                        hit = t140;
                        break;
                        case 20:;
                        self_40 = pA;
                        {
                            t141 = c.u32((self_40 + 0x70u));
                        }
                        t144 = (pA + 0x110u);
                        self_41 = pB;
                        {
                            t142 = c.u32((self_41 + 0x70u));
                        }
                        c.unset(o3, 0x10u);
                        t143 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t143 + 0x34u)), 0x2B9A14u, {I(o3), I(pB + static_cast<uint32_t>(c.s16((t143 + 0x30u))))}); // getSize__15cCollisionShape
                        c.call(0x2BD6A8u, 0x2B9A28u, {I(t141), I(t144), I(t142), I(o3)}); // cCollisionUtils::checkBoxRectbox
                        t145 = static_cast<uint8_t>(c.v0());
                        hit = t145;
                        break;
                        case 21:;
                        self_42 = pA;
                        {
                            t146 = c.u32((self_42 + 0x70u));
                        }
                        t148 = (pA + 0x110u);
                        self_43 = pB;
                        {
                            t147 = c.u32((self_43 + 0x70u));
                        }
                        c.call(0x2BD7E8u, 0x2B9A44u, {I(t146), I(t148), I(t147), I((pB + 0x110u))}); // cCollisionUtils::checkBoxLine
                        t149 = static_cast<uint8_t>(c.v0());
                        hit = t149;
                        break;
                        case 22:;
                        self_44 = pA;
                        {
                            t150 = c.u32((self_44 + 0x70u));
                        }
                        t152 = (pA + 0x110u);
                        self_45 = pB;
                        {
                            t151 = c.u32((self_45 + 0xC0u));
                        }
                        c.call(0x2BD7F8u, 0x2B9A5Cu, {I(t150), I(t152), I(t151)}); // cCollisionUtils::checkBoxPoint
                        t153 = static_cast<uint8_t>(c.v0());
                        hit = t153;
                        break;
                        case 23:;
                        self_46 = pA;
                        {
                            t154 = c.u32((self_46 + 0x70u));
                        }
                        c.unset(o4, 0x10u);
                        t155 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t155 + 0x34u)), 0x2B9A80u, {I(o4), I(pA + static_cast<uint32_t>(c.s16((t155 + 0x30u))))}); // getSize__15cCollisionShape
                        self_47 = pB;
                        {
                            t156 = c.u32((self_47 + 0x70u));
                        }
                        c.unset(o5, 0x10u);
                        t157 = c.u32((pB + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t157 + 0x34u)), 0x2B9AA0u, {I(o5), I(pB + static_cast<uint32_t>(c.s16((t157 + 0x30u))))}); // getSize__15cCollisionShape
                        c.call(0x2BD828u, 0x2B9AB4u, {I(t154), I(o4), I(t156), I(o5)}); // cCollisionUtils::checkRectboxRectbox
                        t158 = static_cast<uint8_t>(c.v0());
                        hit = t158;
                        break;
                        case 24:;
                        self_48 = pA;
                        {
                            t159 = c.u32((self_48 + 0x70u));
                        }
                        c.unset(o6, 0x10u);
                        t160 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t160 + 0x34u)), 0x2B9AD8u, {I(o6), I(pA + static_cast<uint32_t>(c.s16((t160 + 0x30u))))}); // getSize__15cCollisionShape
                        self_49 = pB;
                        {
                            t161 = c.u32((self_49 + 0x70u));
                        }
                        c.call(0x2BDA10u, 0x2B9AECu, {I(t159), I(o6), I(t161), I((pB + 0x110u))}); // cCollisionUtils::checkRectboxLine
                        t162 = static_cast<uint8_t>(c.v0());
                        hit = t162;
                        break;
                        case 25:;
                        self_50 = pA;
                        {
                            t163 = c.u32((self_50 + 0x70u));
                        }
                        c.unset(o7, 0x10u);
                        t164 = c.u32((pA + 0x100u)); // the table of cCollisionShape
                        c.callAt(c.u32((t164 + 0x34u)), 0x2B9B10u, {I(o7), I(pA + static_cast<uint32_t>(c.s16((t164 + 0x30u))))}); // getSize__15cCollisionShape
                        self_51 = pB;
                        {
                            t165 = c.u32((self_51 + 0xC0u));
                        }
                        c.call(0x2BDA20u, 0x2B9B20u, {I(t163), I(o7), I(t165)}); // cCollisionUtils::checkRectboxPoint
                        t166 = static_cast<uint8_t>(c.v0());
                        hit = t166;
                        break;
                        case 0:;
                        hit = 0u;
                        break;
                    }
                    if (static_cast<int32_t>(hit) == 1)
                    {
                        {
                            c.putQuad(o8, vf0);
                        }
                        self_52 = c.u32((pGive + 0x34u));
                        {
                            t167 = c.u32((self_52 + 0xC0u));
                        }
                        self_53 = c.u32((pTake + 0x34u));
                        {
                            t168 = c.u32((self_53 + 0xC0u));
                        }
                        {
                            {
                                c.putQuad(o10, vf0);
                            }
                            vf4 = c.quad(t167);
                            vf5 = c.quad(t168);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o10, vf4);
                            {
                                vf4 = c.quad(o10);
                                c.putQuad(o9, vf4);
                            }
                        }
                        {
                            if (o8 != o9)
                            {
                                c.putF(o8, c.f32(o9));
                                c.putF((o8 + 0x4u), c.f32((o9 + 0x4u)));
                                c.putF((o8 + 0x8u), c.f32((o9 + 0x8u)));
                            }
                            t169 = o8;
                        }
                        {
                            c.call(0x1F7E28u, 0x2B9B94u, {I(o8)}); // capVu0LengthSq
                            t171 = c.f0();
                        }
                        distSq = t171;
                        self_54 = pTake;
                        {
                            t172 = static_cast<uint8_t>((static_cast<int32_t>(c.u8((self_54 + 0xDu))) & 1) != 0);
                        }
                        if (!(t172 != 0))
                        {
                            self_55 = (pGive + 0x38u);
                            pUnit = pTake;
                            distSq_2 = distSq;
                            {
                                {
                                    if (c.u32((self_55 + 0xA0u)) >= 0x14u)
                                    {
                                        t173 = 0u;
                                        goto end63;
                                    }
                                    t173 = 1u;
                                }
                            end63:;
                                if (static_cast<int32_t>(t173) == 1)
                                {
                                    c.put32((self_55 + c.u32((self_55 + 0xA0u)) * 4u), pUnit);
                                    c.putF(((self_55 + c.u32((self_55 + 0xA0u)) * 4u) + 0x50u), distSq_2);
                                    c.put32((self_55 + 0xA0u), c.u32((self_55 + 0xA0u)) + 1u);
                                }
                                else
                                {
                                    i = 0u;
                                    ended2 = 0u;
                                    once2 = 0u;
                                    for (;;)
                                    {
                                        if (!(i < 0x14u)) break;
                                        {
                                            if (flt(distSq_2, c.f32(((self_55 + i * 4u) + 0x50u))))
                                            {
                                                c.put32((self_55 + i * 4u), pUnit);
                                                c.putF(((self_55 + i * 4u) + 0x50u), distSq_2);
                                                break;
                                            }
                                        }
                                        i = i + 1u;
                                        if (ended2 != 0u) c.loop();
                                        ended2 = 1u;
                                    }
                                }
                            }
                        }
                        self_56 = pGive;
                        {
                            t174 = static_cast<uint8_t>((static_cast<int32_t>(c.u8((self_56 + 0xDu))) & 1) != 0);
                        }
                        if (!(t174 != 0))
                        {
                            self_57 = (pTake + 0x38u);
                            pUnit_2 = pGive;
                            distSq_3 = distSq;
                            {
                                {
                                    if (c.u32((self_57 + 0xA0u)) >= 0x14u)
                                    {
                                        t175 = 0u;
                                        goto end67;
                                    }
                                    t175 = 1u;
                                }
                            end67:;
                                if (static_cast<int32_t>(t175) == 1)
                                {
                                    c.put32((self_57 + c.u32((self_57 + 0xA0u)) * 4u), pUnit_2);
                                    c.putF(((self_57 + c.u32((self_57 + 0xA0u)) * 4u) + 0x50u), distSq_3);
                                    c.put32((self_57 + 0xA0u), c.u32((self_57 + 0xA0u)) + 1u);
                                }
                                else
                                {
                                    i_2 = 0u;
                                    ended3 = 0u;
                                    once3 = 0u;
                                    for (;;)
                                    {
                                        if (!(i_2 < 0x14u)) break;
                                        {
                                            if (flt(distSq_3, c.f32(((self_57 + i_2 * 4u) + 0x50u))))
                                            {
                                                c.put32((self_57 + i_2 * 4u), pUnit_2);
                                                c.putF(((self_57 + i_2 * 4u) + 0x50u), distSq_3);
                                                break;
                                            }
                                        }
                                        i_2 = i_2 + 1u;
                                        if (ended3 != 0u) c.loop();
                                        ended3 = 1u;
                                    }
                                }
                            }
                        }
                    }
                }
                cont3:;
                pTake = c.u32((pTake + 0x4u));
            }
        }
        cont1:;
        pGive = c.u32((pGive + 0x4u));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cCollisionManager::move (func_002B9D58)
template <class Env>
bool f2B9D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BA250u, 0x2B9D70u, {I(self)}); // cManager<cCollisionUnit>::update
    pUnit = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(pUnit != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2B8AA8u, 0x2B9D88u, {I(pUnit)}); // cCollisionUnit::update
        }
        pUnit = c.u32((pUnit + 0x4u));
    }
    c.call(0x2B8F48u, 0x2B9DA0u, {I(self)}); // cCollisionManager::checkAll
done:
    return c.leave();
}

// ---- ours/2B9DB8.c

// func_002B9DB8
template <class Env>
bool f2B9DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
done:
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionManager::createSphere (Pool_createObjWithScale)
template <class Env>
bool f2B9DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    uint32_t mtx{};
    uint32_t pos{};
    float radius{};
    uint32_t pUnit{};
    uint32_t t1{};
    uint32_t self_2{};
    uint8_t t2{};
    uint32_t pShape{};
    uint32_t p{};
    uint32_t t3{};
    uint32_t mtx_2{};
    uint32_t pos_2{};
    uint32_t t4{};
    uint32_t result{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    radius = c.argF(0);
    c.call(0x2BA300u, 0x2B9E2Cu, {I(self), I(0u)}); // cManager<cCollisionUnit>::create
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    if (pUnit != 0)
    {
        self_2 = pUnit;
        {
            t2 = static_cast<uint8_t>((c.u32(self_2) & 0x201u) == 1u);
        }
        if (t2 != 0)
        {
            c.call(0x2B8A70u, 0x2B9E58u, {I(pUnit), I(layer)}); // cCollisionUnit::setLayer
            p = (pUnit + 0xE0u);
            {
                t3 = p;
            }
            {
                mtx_2 = mtx;
                pos_2 = pos;
                {
                    c.call(0x2BB160u, 0x2B9E74u, {I(t3), I(mtx_2), I(pos_2), I(0x747B00u)}); // cCollisionShape::cCollisionShape
                    c.put32((t3 + 0x100u), 0x44BD60u);
                    c.put32(t3, 0);
                }
            }
            pShape = t3;
            t4 = c.u32((pShape + 0x100u)); // the table of cCollisionShape
            c.callAt(c.u32((t4 + 0x1Cu)), 0x2B9E9Cu, {I(pShape + static_cast<uint32_t>(c.s16((t4 + 0x18u))))}, {radius}); // setRadius__15cCollisionShapef
            c.put32((pUnit + 0x34u), pShape);
            result = pUnit;
            goto done;
        }
        t5 = c.u32((self + 0x18u)); // the table of cManager
        c.callAt(c.u32((t5 + 0x34u)), 0x2B9EBCu, {I(self + static_cast<uint32_t>(c.s16((t5 + 0x30u)))), I(pUnit)}); // release__t8cManager1Z14cCollisionUnitP14cCollisionUnit
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionManager::createCylinder (Pool_createObjWithTable)
template <class Env>
bool f2B9EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    uint32_t mtx{};
    uint32_t pos{};
    uint32_t rot{};
    float height{};
    float radius{};
    uint32_t pUnit{};
    uint32_t t1{};
    uint32_t self_2{};
    uint8_t t2{};
    uint32_t pShape{};
    uint32_t p{};
    uint32_t t3{};
    uint32_t mtx_2{};
    uint32_t pos_2{};
    uint32_t rot_2{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t result{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    height = c.argF(0);
    radius = c.argF(1);
    c.call(0x2BA300u, 0x2B9F3Cu, {I(self), I(2u)}); // cManager<cCollisionUnit>::create
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    if (pUnit != 0)
    {
        self_2 = pUnit;
        {
            t2 = static_cast<uint8_t>((c.u32(self_2) & 0x201u) == 1u);
        }
        if (t2 != 0)
        {
            c.call(0x2B8A70u, 0x2B9F68u, {I(pUnit), I(layer)}); // cCollisionUnit::setLayer
            p = (pUnit + 0xE0u);
            {
                t3 = p;
            }
            {
                mtx_2 = mtx;
                pos_2 = pos;
                rot_2 = rot;
                {
                    c.call(0x2BB160u, 0x2B9F80u, {I(t3), I(mtx_2), I(pos_2), I(rot_2)}); // cCollisionShape::cCollisionShape
                    c.put32((t3 + 0x100u), 0x44BCA0u);
                    c.put32(t3, 2);
                }
            }
            pShape = t3;
            t4 = c.u32((pShape + 0x100u)); // the table of cCollisionShape
            c.callAt(c.u32((t4 + 0x1Cu)), 0x2B9FACu, {I(pShape + static_cast<uint32_t>(c.s16((t4 + 0x18u))))}, {radius}); // setRadius__15cCollisionShapef
            t5 = c.u32((pShape + 0x100u)); // the table of cCollisionShape
            c.callAt(c.u32((t5 + 0x2Cu)), 0x2B9FC4u, {I(pShape + static_cast<uint32_t>(c.s16((t5 + 0x28u))))}, {height}); // setHeight__15cCollisionShapef
            c.put32((pUnit + 0x34u), pShape);
            result = pUnit;
            goto done;
        }
        t6 = c.u32((self + 0x18u)); // the table of cManager
        c.callAt(c.u32((t6 + 0x34u)), 0x2B9FE4u, {I(self + static_cast<uint32_t>(c.s16((t6 + 0x30u)))), I(pUnit)}); // release__t8cManager1Z14cCollisionUnitP14cCollisionUnit
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionManager::createRectbox (Pool_createObjWithVt)
template <class Env>
bool f2BA020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    uint32_t mtx{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t pUnit{};
    uint32_t t1{};
    uint32_t self_2{};
    uint8_t t2{};
    uint32_t pShape{};
    uint32_t p{};
    uint32_t t3{};
    uint32_t mtx_2{};
    uint32_t pos_2{};
    uint32_t rot_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t result{};
    uint32_t t6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    size = static_cast<uint32_t>(c.arg(5));
    c.call(0x2BA300u, 0x2BA064u, {I(self), I(4u)}); // cManager<cCollisionUnit>::create
    t1 = static_cast<uint32_t>(c.v0());
    pUnit = t1;
    if (pUnit != 0)
    {
        self_2 = pUnit;
        {
            t2 = static_cast<uint8_t>((c.u32(self_2) & 0x201u) == 1u);
        }
        if (t2 != 0)
        {
            c.call(0x2B8A70u, 0x2BA090u, {I(pUnit), I(layer)}); // cCollisionUnit::setLayer
            p = (pUnit + 0xE0u);
            {
                t3 = p;
            }
            {
                mtx_2 = mtx;
                pos_2 = pos;
                rot_2 = rot;
                {
                    c.call(0x2BB160u, 0x2BA0A8u, {I(t3), I(mtx_2), I(pos_2), I(rot_2)}); // cCollisionShape::cCollisionShape
                    c.put32((t3 + 0x100u), 0x44BB20u);
                    self_3 = (t3 + 0x110u);
                    {
                        c.putQuad(self_3, vf0);
                    }
                    self_4 = (t3 + 0x120u);
                    {
                        c.putQuad(self_4, vf0);
                    }
                    c.put32(t3, 4);
                }
            }
            pShape = t3;
            t4 = c.u32((pShape + 0x100u)); // the table of cCollisionShape
            c.callAt(c.u32((t4 + 0x3Cu)), 0x2BA0DCu, {I(pShape + static_cast<uint32_t>(c.s16((t4 + 0x38u)))), I(size)}); // setSize__15cCollisionShapeRC4cVec
            t5 = c.u32((pShape + 0x100u)); // the table of cCollisionShape
            c.callAt(c.u32((t5 + 0x54u)), 0x2BA0F0u, {I(pShape + static_cast<uint32_t>(c.s16((t5 + 0x50u))))}); // updateBoundRadius__15cCollisionShape
            c.put32((pUnit + 0x34u), pShape);
            result = pUnit;
            goto done;
        }
        t6 = c.u32((self + 0x18u)); // the table of cManager
        c.callAt(c.u32((t6 + 0x34u)), 0x2BA110u, {I(self + static_cast<uint32_t>(c.s16((t6 + 0x30u)))), I(pUnit)}); // release__t8cManager1Z14cCollisionUnitP14cCollisionUnit
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionManager::construct (func_002BA158)
template <class Env>
bool f2BA158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t id{};
    uint32_t p{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    id = static_cast<uint32_t>(c.arg(2));
    p = pUnit;
    {
        t1 = p;
    }
    {
        c.call(0x2B8990u, 0x2BA168u, {I(t1)}); // cCollisionUnit::cCollisionUnit
        t1 = static_cast<uint32_t>(c.v0());
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cManager<cCollisionUnit>::cManager (func_002BA178)
template <class Env>
bool f2BA178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    uint32_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    mode = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x18u), 0x44BAB0u);
    c.put32((self + 0x8u), ((size + 0xFu) & 0xFFFFFFF0u));
    c.put8((self + 0xCu), static_cast<uint8_t>(mode));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0u);
    c.put32((self + 0x10u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cManager<cCollisionUnit>::init (func_002BA1B0)
template <class Env>
bool f2BA1B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0u);
    c.put32((self + 0x10u), 0x0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cManager<cCollisionUnit>::alloc (arrayAlloc)
template <class Env>
bool f2BA1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t num{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    c.call(0x2A7280u, 0x2BA1E4u, {I(self)}); // cManager<cCollisionUnit>::free
    t1 = c.u32((self + 0x18u)); // the table of cManager
    c.callAt(c.u32((t1 + 0x14u)), 0x2BA204u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x10u)))), I((c.u32((self + 0x8u)) * num))}); // allocWork__t8cManager1Z14cCollisionUnitUi
    t2 = static_cast<uint32_t>(c.v0());
    c.put32(self, t2);
    c.put32((self + 0x4u), num);
    if (num != 0u)
    {
        t3 = c.u32((self + 0x18u)); // the table of cManager
        c.callAt(c.u32((t3 + 0x24u)), 0x2BA234u, {I(self + static_cast<uint32_t>(c.s16((t3 + 0x20u)))), I(c.u32(self)), I((c.u32((self + 0x8u)) * num))}); // clearWork__t8cManager1Z14cCollisionUnitPvUi
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cManager<cCollisionUnit>::update (func_002BA250)
template <class Env>
bool f2BA250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pUnit{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pUnit = (c.u32(self) + (c.u32((self + 0x8u)) * i));
            if ((c.u32(pUnit) & 0x603u) != 0)
            {
                if ((c.u32(pUnit) & 0x400u) != 0)
                {
                    t1 = pUnit;
                    if (t1 != 0u)
                    {
                        t2 = c.u32((t1 + 0x8u));
                        c.callAt(c.u32((t2 + 0xCu)), 0x2BA2B8u, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x8u)))), I(3)});
                    }
                    c.put32(pUnit, 0u);
                }
                else
                {
                    if ((c.u32(pUnit) & 0x200u) != 0)
                    {
                        c.put32(pUnit, c.u32(pUnit) | 0x400u);
                    }
                }
            }
        }
        i = i + 1u;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cManager<cCollisionUnit>::create (create)
template <class Env>
bool f2BA300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pUnit{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t result{};
    uint32_t pUnit_2{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pUnit = (c.u32(self) + (c.u32((self + 0x8u)) * i));
            if (!((c.u32(pUnit) & 0x603u) != 0))
            {
                t1 = c.u32((self + 0x18u)); // the table of cManager
                c.callAt(c.u32((t1 + 0x24u)), 0x2BA364u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x20u)))), I(pUnit), I(c.u32((self + 0x8u)))}); // clearWork__t8cManager1Z14cCollisionUnitPvUi
                t2 = c.u32((self + 0x18u)); // the table of cManager
                c.callAt(c.u32((t2 + 0x3Cu)), 0x2BA380u, {I(self + static_cast<uint32_t>(c.s16((t2 + 0x38u)))), I(pUnit), I(id)}); // construct__t8cManager1Z14cCollisionUnitP14cCollisionUnitUi
                t3 = static_cast<int32_t>(c.v0());
                if (!(t3 != 0))
                {
                    result = 0x0u;
                    goto done;
                }
                pUnit_2 = pUnit;
                {
                    p = c.u32((self + 0x10u));
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(p != 0)) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            if (p == pUnit_2)
                            {
                                goto end2;
                            }
                        }
                        p = c.u32((p + 0x4u));
                    }
                    c.put32((pUnit_2 + 0x4u), c.u32((self + 0x10u)));
                    c.put32((self + 0x10u), pUnit_2);
                }
            end2:;
                result = pUnit;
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

// ---- ours/2BA3F0.c

// func_002BA3F0
template <class Env>
bool f2BA3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_002BA428
template <class Env>
bool f2BA428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x2B8AE0u, 0x2BA44Cu, {I(0x5E8040u)}); // InitVtableEntry_2B8AE0
    }
done:
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionShape::getRadius (func_002BA458)
template <class Env>
bool f2BA458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0.0f;
done:
    c.returnF(result);
    return c.leave();
}

// cCollisionShape::setRadius (func_002BA468)
template <class Env>
bool f2BA468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float radius{};
    self = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
done:
    return c.leave();
}

// cCollisionShape::getHeight (func_002BA470)
template <class Env>
bool f2BA470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0.0f;
done:
    c.returnF(result);
    return c.leave();
}

// cCollisionShape::setHeight (func_002BA480)
template <class Env>
bool f2BA480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float height{};
    self = static_cast<uint32_t>(c.arg(0));
    height = c.argF(0);
done:
    return c.leave();
}

// cCollisionShape::getSize (func_002BA488)
template <class Env>
bool f2BA488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t value{};
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf4 = c.vf(4);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    self_2 = value;
    {
        vf4 = c.quad(0x747B00u);
        c.putQuad(self_2, vf4);
    }
done:
    c.setVf(4, vf4);
    c.returnI(value);
    return c.leave();
}

// cCollisionShape::setSize (func_002BA4A8)
template <class Env>
bool f2BA4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    self = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
done:
    return c.leave();
}

// cCollisionShape::getCenter (func_002BA4B0)
template <class Env>
bool f2BA4B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BB010u, 0x2BA4C0u, {I(self)}); // cCollisionShape::getWorldPos
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionShape::updateCenter (func_002BA4D0)
template <class Env>
bool f2BA4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cCollisionShapeSphere::~cCollisionShapeSphere (cCollisionShapeSphere__dtor)
template <class Env>
bool f2BA4D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    {
        c.put32((self + 0x100u), 0x44BED0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cCollisionShapeSphere__tf
template <class Env>
bool f2BA4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786308u) == 0)
    {
        c.call(0x2BAFA0u, 0x2BA50Cu, {}); // GetOrInit_460D68_2BAFA0
        c.call(0x31EEA8u, 0x2BA524u, {I(0x786308u), I(0x44BDC0u), I(0x460D68u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786308u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionShapeSphere::getRadius (func_002BA538)
template <class Env>
bool f2BA538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.f32((self + 0x110u));
done:
    c.returnF(result);
    return c.leave();
}

// cCollisionShapeSphere::setRadius (func_002BA540)
template <class Env>
bool f2BA540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float radius{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    c.putF((self + 0x110u), radius);
    t1 = c.u32((self + 0x100u)); // the table of cCollisionShapeSphere
    c.callAt(c.u32((t1 + 0x54u)), 0x2BA560u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x50u))))}); // updateBoundRadius__21cCollisionShapeSphere
done:
    return c.leave();
}

// cCollisionShapeSphere::updateBoundRadius (func_002BA570)
template <class Env>
bool f2BA570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0xE4u), c.f32((self + 0x110u)));
done:
    return c.leave();
}

// cCollisionShapeCapsule::~cCollisionShapeCapsule (cCollisionShapeCapsule__dtor)
template <class Env>
bool f2BA580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    {
        c.put32((self + 0x100u), 0x44BED0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cCollisionShapeCapsule__tf
template <class Env>
bool f2BA590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786318u) == 0)
    {
        c.call(0x2BAFA0u, 0x2BA5B4u, {}); // GetOrInit_460D68_2BAFA0
        c.call(0x31EEA8u, 0x2BA5CCu, {I(0x786318u), I(0x44BDD8u), I(0x460D68u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786318u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionShapeCapsule::getRadius (func_002BA5E0)
template <class Env>
bool f2BA5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.f32((self + 0x114u));
done:
    c.returnF(result);
    return c.leave();
}

// cCollisionShapeCapsule::setRadius (func_002BA5E8)
template <class Env>
bool f2BA5E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float radius{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    c.putF((self + 0x114u), radius);
    if (flt(c.f32((self + 0x110u)), (fadd(radius, radius))))
    {
        c.putF((self + 0x114u), (fmul(c.f32((self + 0x110u)), 0.5f)));
    }
    t1 = c.u32((self + 0x100u)); // the table of cCollisionShapeCapsule
    c.callAt(c.u32((t1 + 0x54u)), 0x2BA638u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x50u))))}); // updateBoundRadius__22cCollisionShapeCapsule
done:
    return c.leave();
}

// cCollisionShapeCapsule::getHeight (func_002BA648)
template <class Env>
bool f2BA648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.f32((self + 0x110u));
done:
    c.returnF(result);
    return c.leave();
}

// cCollisionShapeCapsule::setHeight (func_002BA650)
template <class Env>
bool f2BA650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float height{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    height = c.argF(0);
    c.putF((self + 0x110u), height);
    if (flt(height, (fadd(c.f32((self + 0x114u)), c.f32((self + 0x114u))))))
    {
        c.putF((self + 0x114u), (fmul(height, 0.5f)));
    }
    t1 = c.u32((self + 0x100u)); // the table of cCollisionShapeCapsule
    c.callAt(c.u32((t1 + 0x54u)), 0x2BA6A0u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x50u))))}); // updateBoundRadius__22cCollisionShapeCapsule
done:
    return c.leave();
}

// cCollisionShapeCapsule::updateBoundRadius (func_002BA6B0)
template <class Env>
bool f2BA6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = c.u32((self + 0x100u)); // the table of cCollisionShapeCapsule
    c.callAt(c.u32((t1 + 0x24u)), 0x2BA6D4u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x20u))))}); // getHeight__22cCollisionShapeCapsule
    t2 = c.f0();
    c.putF((self + 0xE4u), t2);
done:
    return c.leave();
}

// cCollisionShapeCylinder::~cCollisionShapeCylinder (cCollisionShapeCylinder__dtor)
template <class Env>
bool f2BA6E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    {
        c.put32((self + 0x100u), 0x44BED0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cCollisionShapeCylinder__tf
template <class Env>
bool f2BA6F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786328u) == 0)
    {
        c.call(0x2BAFA0u, 0x2BA71Cu, {}); // GetOrInit_460D68_2BAFA0
        c.call(0x31EEA8u, 0x2BA734u, {I(0x786328u), I(0x44BDF8u), I(0x460D68u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786328u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionShapeCylinder::getRadius (func_002BA748)
template <class Env>
bool f2BA748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.f32((self + 0x114u));
done:
    c.returnF(result);
    return c.leave();
}

// cCollisionShapeCylinder::setRadius (func_002BA750)
template <class Env>
bool f2BA750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float radius{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    c.putF((self + 0x114u), radius);
    t1 = c.u32((self + 0x100u)); // the table of cCollisionShapeCylinder
    c.callAt(c.u32((t1 + 0x54u)), 0x2BA770u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x50u))))}); // updateBoundRadius__23cCollisionShapeCylinder
done:
    return c.leave();
}

// cCollisionShapeCylinder::getHeight (func_002BA780)
template <class Env>
bool f2BA780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.f32((self + 0x110u));
done:
    c.returnF(result);
    return c.leave();
}

// cCollisionShapeCylinder::setHeight (func_002BA788)
template <class Env>
bool f2BA788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float height{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    height = c.argF(0);
    c.putF((self + 0x110u), height);
    t1 = c.u32((self + 0x100u)); // the table of cCollisionShapeCylinder
    c.callAt(c.u32((t1 + 0x54u)), 0x2BA7A8u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x50u))))}); // updateBoundRadius__23cCollisionShapeCylinder
done:
    return c.leave();
}

// cCollisionShapeCylinder::updateBoundRadius (func_002BA7B8)
template <class Env>
bool f2BA7B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    float t2{};
    uint32_t t3{};
    float t4{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = c.u32((self + 0x100u)); // the table of cCollisionShapeCylinder
    c.callAt(c.u32((t1 + 0x24u)), 0x2BA7E0u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x20u))))}); // getHeight__23cCollisionShapeCylinder
    t2 = c.f0();
    t3 = c.u32((self + 0x100u)); // the table of cCollisionShapeCylinder
    c.callAt(c.u32((t3 + 0x14u)), 0x2BA7F8u, {I(self + static_cast<uint32_t>(c.s16((t3 + 0x10u))))}); // getRadius__23cCollisionShapeCylinder
    t4 = c.f0();
    c.putF((self + 0xE4u), (fadd(t2, t4)));
done:
    return c.leave();
}

// cCollisionShapeLine::~cCollisionShapeLine (cCollisionShapeLine__dtor)
template <class Env>
bool f2BA818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    {
        c.put32((self + 0x100u), 0x44BED0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cCollisionShapeLine__tf
template <class Env>
bool f2BA828(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786338u) == 0)
    {
        c.call(0x2BAFA0u, 0x2BA84Cu, {}); // GetOrInit_460D68_2BAFA0
        c.call(0x31EEA8u, 0x2BA864u, {I(0x786338u), I(0x44BE18u), I(0x460D68u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786338u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionShapeLine::updateBoundRadius (func_002BA878)
template <class Env>
bool f2BA878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    float t1{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = (self + 0x110u);
    {
        c.call(0x1F7E28u, 0x2BA890u, {I(self_2)}); // capVu0LengthSq
        t2 = c.f0();
    }
    c.putF((self + 0xE4u), fsqrt(t2));
done:
    return c.leave();
}

// cCollisionShapePoint::~cCollisionShapePoint (cCollisionShapePoint__dtor)
template <class Env>
bool f2BA8D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    {
        c.put32((self + 0x100u), 0x44BED0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cCollisionShapePoint__tf
template <class Env>
bool f2BA8E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786348u) == 0)
    {
        c.call(0x2BAFA0u, 0x2BA904u, {}); // GetOrInit_460D68_2BAFA0
        c.call(0x31EEA8u, 0x2BA91Cu, {I(0x786348u), I(0x44BE30u), I(0x460D68u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786348u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionShapePoint::updateBoundRadius (func_002BA930)
template <class Env>
bool f2BA930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0xE4u), 0.0f);
done:
    return c.leave();
}

// cCollisionShapeBox::~cCollisionShapeBox (cCollisionShapeBox__dtor)
template <class Env>
bool f2BA938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    {
        c.put32((self + 0x100u), 0x44BED0u);
    }
done:
    return c.leave();
}

// ---- src/cod/001b0b70.c

// GetPilotClassDesc2_2BA948
template <class Env>
bool f2BA948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786358u) == 0)
    {
        c.call(0x2BAFA0u, 0x2BA96Cu, {}); // GetOrInit_460D68_2BAFA0
        c.call(0x31EEA8u, 0x2BA984u, {I(0x786358u), I(0x44BE48u), I(0x460D68u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786358u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionShapeBox::updateBoundRadius (func_002BA998)
template <class Env>
bool f2BA998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float max_{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float length{};
    uint32_t self_2{};
    float t1{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    max_ = 0.0f;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = ((self + i * 16u) + 0x110u);
            {
                c.call(0x1F7E28u, 0x2BA9C8u, {I(self_2)}); // capVu0LengthSq
                t2 = c.f0();
            }
            length = fsqrt(t2);
            if (flt(max_, length))
            {
                max_ = length;
            }
        }
        i = i + 1u;
    }
    c.putF((self + 0xE4u), max_);
done:
    return c.leave();
}

// cCollisionShapeRectbox::~cCollisionShapeRectbox (cCollisionShapeRectbox__dtor)
template <class Env>
bool f2BAA30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    {
        c.put32((self + 0x100u), 0x44BED0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cCollisionShapeRectbox__tf
template <class Env>
bool f2BAA40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786368u) == 0)
    {
        c.call(0x2BAFA0u, 0x2BAA64u, {}); // GetOrInit_460D68_2BAFA0
        c.call(0x31EEA8u, 0x2BAA7Cu, {I(0x786368u), I(0x44BE60u), I(0x460D68u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786368u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionShapeRectbox::getSize (func_002BAA90)
template <class Env>
bool f2BAA90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t value{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t o{};
    __m128 vf4 = c.vf(4);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    self_2 = value;
    o = (self + 0x110u);
    {
        vf4 = c.quad(o);
        c.putQuad(self_2, vf4);
    }
done:
    c.setVf(4, vf4);
    c.returnI(value);
    return c.leave();
}

// cCollisionShapeRectbox::setSize (cCollisionShapeRectbox_setSize)
template <class Env>
bool f2BAAA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x110u);
    o = size;
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    t2 = c.u32((self + 0x100u)); // the table of cCollisionShapeRectbox
    c.callAt(c.u32((t2 + 0x54u)), 0x2BAAE8u, {I(self + static_cast<uint32_t>(c.s16((t2 + 0x50u))))}); // updateBoundRadius__22cCollisionShapeRectbox
done:
    return c.leave();
}

// cCollisionShapeRectbox::getHeight (func_002BAAF8)
template <class Env>
bool f2BAAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.f32((self + 0x114u));
done:
    c.returnF(result);
    return c.leave();
}

// cCollisionShapeRectbox::setHeight (func_002BAB00)
template <class Env>
bool f2BAB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float height{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    height = c.argF(0);
    c.putF((self + 0x114u), height);
    t1 = c.u32((self + 0x100u)); // the table of cCollisionShapeRectbox
    c.callAt(c.u32((t1 + 0x54u)), 0x2BAB20u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x50u))))}); // updateBoundRadius__22cCollisionShapeRectbox
done:
    return c.leave();
}

// cCollisionShapeRectbox::updateBoundRadius (func_002BAB30)
template <class Env>
bool f2BAB30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // half
    uint32_t self{};
    uint32_t t1{};
    float t2{};
    float t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    t1 = c.u32((self + 0x100u)); // the table of cCollisionShapeRectbox
    c.callAt(c.u32((t1 + 0x34u)), 0x2BAB58u, {I(o0), I(self + static_cast<uint32_t>(c.s16((t1 + 0x30u))))}); // getSize__22cCollisionShapeRectbox
    c.putF(o0, fmul(c.f32(o0), 0.5f));
    c.putF((o0 + 0x4u), fmul(c.f32((o0 + 0x4u)), 0.5f));
    c.putF((o0 + 0x8u), fmul(c.f32((o0 + 0x8u)), 0.5f));
    {
        c.call(0x1F7E28u, 0x2BAB8Cu, {I(o0)}); // capVu0LengthSq
        t3 = c.f0();
    }
    c.putF((self + 0xE4u), fsqrt(t3));
done:
    return c.leave();
}

// cCollisionShapeRectbox::getCenter (func_002BABC8)
template <class Env>
bool f2BABC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (self + 0x120u);
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionShapeRectbox::updateCenter (cNode_updateLiftedPos)
template <class Env>
bool f2BABD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // center
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    float vy{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.unset(o1, 0x10u);
    t1 = c.u32((self + 0x100u)); // the table of cCollisionShapeRectbox
    c.callAt(c.u32((t1 + 0x34u)), 0x2BAC04u, {I(o1), I(self + static_cast<uint32_t>(c.s16((t1 + 0x30u))))}); // getSize__22cCollisionShapeRectbox
    vy = (fmul(c.f32((o1 + 0x4u)), 0.5f));
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.unset(o2, 0x10u);
    m = c.u32((self + 0x70u));
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o3, vf4);
        }
        m_2 = m;
        {
            c.call(0x30A2B0u, 0x2BAC48u, {I(o3), I(m_2), I(o3)}); // sceVu0ApplyMatrix
            t2 = o3;
        }
        {
            vf4 = c.quad(t2);
            c.putQuad(o2, vf4);
        }
    }
    self_2 = (self + 0x120u);
    {
        if (self_2 != o2)
        {
            c.putF(self_2, c.f32(o2));
            c.putF((self_2 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t3 = self_2;
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cCollisionUserData::Entry::clear (func_002BAC88)
template <class Env>
bool f2BAC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.put32((self + 0x4u), 0x0u);
done:
    return c.leave();
}

// cCollisionUnit::~cCollisionUnit (cCollisionUnit__dtor)
template <class Env>
bool f2BAC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    uint32_t self_2{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    self_2 = (self + 0x14u);
    {
        t1 = (self_2 + 0x18u);
        t2 = 3;
        for (;;)
        {
            t1 -= 8u;
            if (--t2 == -1) break;
            c.loop();
        }
    }
    {
        c.put32((self + 0x8u), 0x42C320u);
        c.put32(self, c.u32(self) & 0xFFFFF9FCu);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cCollisionUnit__tf
template <class Env>
bool f2BACF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786378u) == 0)
    {
        c.call(0x1F7C88u, 0x2BAD14u, {}); // GetOrInit_460D40_1F7C88
        c.call(0x31EEA8u, 0x2BAD2Cu, {I(0x786378u), I(0x44BE80u), I(0x460D40u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786378u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c25f0.c

// GetOrInit_460D60_2BAD40
template <class Env>
bool f2BAD40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D60u) == 0)
    {
        c.call(0x31EEC8u, 0x2BAD6Cu, {I(0x460D60u), I(0x44BE98u)}); // func_0031EEC8
    }
    result = 0x460D60u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cCollisionManager__tf
template <class Env>
bool f2BAD80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786388u) == 0)
    {
        if (c.s32(0x460D60u) == 0)
        {
            c.call(0x31EEC8u, 0x2BADC8u, {I(0x460D60u), I(0x44BE98u)}); // func_0031EEC8
        }
        c.call(0x31EEA8u, 0x2BADDCu, {I(0x786388u), I(0x44BEB8u), I(0x460D60u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786388u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionManager::allocWork (func_002BADF8)
template <class Env>
bool f2BADF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    uint32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    c.call(0x30EE08u, 0x2BAE14u, {I(size), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionManager::freeWork (func_002BAE20)
template <class Env>
bool f2BAE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t p_2{};
    uint32_t t1{};
    uint32_t p_3{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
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
        c.call(0x2A9680u, 0x2BAE34u, {I(t1), I(p)}); // cHeap::free
    }
done:
    return c.leave();
}

// cCollisionManager::clearWork (func_002BAE40)
template <class Env>
bool f2BAE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t size{};
    self = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x2BAE54u, {I(p), I(0), I(size)}); // memset
done:
    return c.leave();
}

// cManager<cCollisionUnit>::~cManager (_$_t8cManager1Z14cCollisionUnit)
template <class Env>
bool f2BAE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x18u), 0x44BAB0u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2BAE8Cu, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// cManager<cCollisionUnit>::release (func_002BAE98)
template <class Env>
bool f2BAE98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t pUnit_2{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_3{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    if (!(pUnit != 0))
    {
        goto done;
    }
    self_2 = pUnit;
    {
        t1 = static_cast<uint8_t>((c.u32(self_2) & 0x201u) == 1u);
    }
    if (t1 != 0)
    {
        pUnit_2 = pUnit;
        {
            p = c.u32((self + 0x10u));
            if (p == pUnit_2)
            {
                c.put32((self + 0x10u), c.u32((pUnit_2 + 0x4u)));
                c.put32((pUnit_2 + 0x4u), 0x0u);
                goto end2;
            }
            once0 = 0u;
            for (;;)
            {
                if (!(c.u32((p + 0x4u)) != 0)) break;
                c.loop();
                {
                    if (c.u32((p + 0x4u)) == pUnit_2)
                    {
                        c.put32((p + 0x4u), c.u32((pUnit_2 + 0x4u)));
                        c.put32((pUnit_2 + 0x4u), 0x0u);
                        c.loop();
                        goto end2;
                    }
                }
                p = c.u32((p + 0x4u));
            }
        }
    end2:;
    }
    switch (static_cast<int32_t>(c.u8((self + 0xCu))))
    {
        case 0:;
        self_3 = pUnit;
        {
            t2 = static_cast<uint8_t>((c.u32(self_3) & 0x201u) == 1u);
        }
        if (t2 != 0)
        {
            t3 = pUnit;
            if (t3 != 0u)
            {
                t4 = c.u32((t3 + 0x8u));
                c.callAt(c.u32((t4 + 0xCu)), 0x2BAF6Cu, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x8u)))), I(3)});
            }
            c.put32(pUnit, 0u);
        }
        break;
        case 1:;
        c.put32(pUnit, c.u32(pUnit) | 0x600u);
        break;
        case 2:;
        c.put32(pUnit, c.u32(pUnit) | 0x200u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001c25f0.c

// GetOrInit_460D68_2BAFA0
template <class Env>
bool f2BAFA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D68u) == 0)
    {
        c.call(0x31EEC8u, 0x2BAFCCu, {I(0x460D68u), I(0x44BF60u)}); // func_0031EEC8
    }
    result = 0x460D68u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionUnit.cpp

// cCollisionShape::~cCollisionShape (cCollisionShape__dtor)
template <class Env>
bool f2BAFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x100u), 0x44BED0u);
    if ((how & 1) != 0)
    {
        c.call(0x2BB018u, 0x2BB004u, {I(self), I(272u)}); // operator delete
    }
done:
    return c.leave();
}

// cCollisionShape::getWorldPos (func_002BB010)
template <class Env>
bool f2BB010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0xC0u));
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionShape::operator delete (func_002BB018)
template <class Env>
bool f2BB018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unnamed{};
    uint32_t unnamed_2{};
    unnamed = static_cast<uint32_t>(c.arg(0));
    unnamed_2 = static_cast<uint32_t>(c.arg(1));
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002BB020
template <class Env>
bool f2BB020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2BA428u, 0x2BB034u, {I(1), I(0xFFFF)}); // func_002BA428
done:
    return c.leave();
}

// ---- ntb/src/cCollisionShape.cpp

// cCollisionUserData::clear (func_002BB040)
template <class Env>
bool f2BB040(Env &env, R5900Context *ctx)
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
        if (!(i < 4u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = (self + i * 8u);
            {
                c.put32(self_2, 0);
                c.put32((self_2 + 0x4u), 0x0u);
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cCollisionUserData::find (func_002BB068)
template <class Env>
bool f2BB068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t key{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((self + i * 8u)) == key)
            {
                result = (self + i * 8u);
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

// cCollisionUserData::findFree (func_002BB098)
template <class Env>
bool f2BB098(Env &env, R5900Context *ctx)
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
        if (!(i < 4u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((self + i * 8u)) == 0)
            {
                result = (self + i * 8u);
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

// cCollisionUserData::set (KeySlotTable_set)
template <class Env>
bool f2BB0C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t key{};
    uint32_t p{};
    uint32_t pEntry{};
    uint32_t t1{};
    uint32_t pFree{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int32_t>(c.arg(1));
    p = static_cast<uint32_t>(c.arg(2));
    c.call(0x2BB068u, 0x2BB0ECu, {I(self), I(key)}); // cCollisionUserData::find
    t1 = static_cast<uint32_t>(c.v0());
    pEntry = t1;
    if (pEntry != 0)
    {
        c.put32((pEntry + 0x4u), p);
    }
    else
    {
        c.call(0x2BB098u, 0x2BB104u, {I(self)}); // cCollisionUserData::findFree
        t2 = static_cast<uint32_t>(c.v0());
        pFree = t2;
        if (!(pFree != 0))
        {
            result = 0;
            goto done;
        }
        c.put32(pFree, key);
        c.put32((pFree + 0x4u), p);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionUserData::get (func_002BB138)
template <class Env>
bool f2BB138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t key{};
    uint32_t pEntry{};
    uint32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int32_t>(c.arg(1));
    c.call(0x2BB068u, 0x2BB148u, {I(self), I(key)}); // cCollisionUserData::find
    t1 = static_cast<uint32_t>(c.v0());
    pEntry = t1;
    if (pEntry != 0)
    {
        result = c.u32((pEntry + 0x4u));
        goto done;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionShape::cCollisionShape (cCollisionShape_construct)
template <class Env>
bool f2BB160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    rot = static_cast<uint32_t>(c.arg(3));
    c.put32((self + 0x100u), 0x44BED0u);
    c.put8((self + 0x4u), 0u);
    self_2 = (self + 0x10u);
    self_3 = (self + 0x50u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x60u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x80u);
    self_6 = (self + 0xD0u);
    {
        c.putQuad(self_6, vf0);
    }
    self_7 = (self + 0xF0u);
    {
        c.putQuad(self_7, vf0);
    }
    c.put32((self + 0x8u), mtx);
    if (mtx != 0x747AC0u)
    {
        c.put8((self + 0x4u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x4u))) | 2));
    }
    else
    {
        c.put8((self + 0x4u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x4u))) & (-3)));
    }
    c.call(0x2BB258u, 0x2BB1CCu, {I(self), I(pos)}); // cCollisionShape::setOffsetPos
    c.call(0x2BB298u, 0x2BB1D8u, {I(self), I(rot)}); // cCollisionShape::setOffsetRot
done:
    c.returnI(self);
    return c.leave();
}

// cCollisionShape::update (UpdateObjWithVtableDispatch_2BB1F0)
template <class Env>
bool f2BB1F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.u8((self + 0x4u)));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
    }
    t3 = static_cast<int32_t>(t1) == 1;
    if (t3 != 0)
    {
        flag_2 = static_cast<uint32_t>(c.u8((self + 0x4u)));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 1) & INT64_C(1)) != 0);
        }
        t3 = static_cast<int32_t>(t2) == 1;
    }
    if ((t3 != 0))
    {
        c.call(0x147548u, 0x2BB234u, {I((self + 0x80u)), I(c.u32((self + 0x8u))), I((self + 0x10u))}); // MtxMultiply
    }
    t4 = c.u32((self + 0x100u)); // the table of cCollisionShape
    c.callAt(c.u32((t4 + 0x4Cu)), 0x2BB248u, {I(self + static_cast<uint32_t>(c.s16((t4 + 0x48u))))}); // updateCenter__15cCollisionShape
done:
    return c.leave();
}

// cCollisionShape::setOffsetPos (cCollisionShape_setOffsetPos)
template <class Env>
bool f2BB258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x50u);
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
    c.call(0x2BB2D8u, 0x2BB288u, {I(self)}); // cCollisionShape::updateOffset
done:
    return c.leave();
}

// cCollisionShape::setOffsetRot (func_002BB298)
template <class Env>
bool f2BB298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x60u);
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
    c.call(0x2BB2D8u, 0x2BB2C8u, {I(self)}); // cCollisionShape::updateOffset
done:
    return c.leave();
}

// cCollisionShape::updateOffset (func_002BB2D8)
template <class Env>
bool f2BB2D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    float t1{};
    float t2{};
    uint32_t self_3{};
    float t3{};
    float t4{};
    int32_t t5{};
    uint32_t flag{};
    uint8_t t6{};
    uint32_t self_4{};
    uint32_t t7{};
    uint32_t self_5{};
    uint32_t t8{};
    uint32_t self_6{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = (self + 0x50u);
    {
        c.call(0x1F7E28u, 0x2BB2FCu, {I(self_2)}); // capVu0LengthSq
        t2 = c.f0();
    }
    t5 = !feq(t2, 0.0f);
    if (t5 == 0)
    {
        self_3 = (self + 0x60u);
        {
            c.call(0x1F7E28u, 0x2BB314u, {I(self_3)}); // capVu0LengthSq
            t4 = c.f0();
        }
        t5 = !feq(t4, 0.0f);
    }
    if ((t5 != 0))
    {
        c.put8((self + 0x4u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x4u))) | 1));
        flag = static_cast<uint32_t>(c.u8((self + 0x4u)));
        {
            t6 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
        }
        if (static_cast<int32_t>(t6) == 1)
        {
            c.put32((self + 0x70u), (self + 0x80u));
            self_4 = (self + 0x80u);
            {
                t7 = (self_4 + static_cast<uint32_t>(3) * 16u);
            }
            c.put32((self + 0xC0u), t7);
        }
        else
        {
            c.put32((self + 0x70u), (self + 0x10u));
            self_5 = (self + 0x10u);
            {
                t8 = (self_5 + static_cast<uint32_t>(3) * 16u);
            }
            c.put32((self + 0xC0u), t8);
        }
    }
    else
    {
        c.put8((self + 0x4u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x4u))) & (-2)));
        c.put32((self + 0x70u), c.u32((self + 0x8u)));
        self_6 = c.u32((self + 0x8u));
        {
            t9 = (self_6 + static_cast<uint32_t>(3) * 16u);
        }
        c.put32((self + 0xC0u), t9);
    }
    c.call(0x147728u, 0x2BB3A8u, {I((self + 0x10u)), I((self + 0x60u)), I8(0u)}); // MtxInitRotVec
    c.call(0x147C40u, 0x2BB3B4u, {I((self + 0x10u)), I((self + 0x50u))}); // MtxSetTrans
done:
    return c.leave();
}

// ---- ntb/src/cCollisionUtils.cpp

// cCollisionUtils::checkSphereSphere (Sphere_overlapTest)
template <class Env>
bool f2BB3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    uint32_t posA{};
    float radiusA{};
    uint32_t posB{};
    float radiusB{};
    uint32_t self{};
    uint32_t o{};
    uint32_t t1{};
    uint8_t result{};
    float t2{};
    float t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    posA = static_cast<uint32_t>(c.arg(0));
    radiusA = c.argF(0);
    posB = static_cast<uint32_t>(c.arg(1));
    radiusB = c.argF(1);
    {
        c.putQuad(o0, vf0);
    }
    self = posB;
    o = posA;
    {
        {
            c.putQuad(o2, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o2, vf4);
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
        t1 = o0;
    }
    {
        c.call(0x1F7E28u, 0x2BB454u, {I(o0)}); // capVu0LengthSq
        t3 = c.f0();
    }
    result = static_cast<uint8_t>(flt(t3, (fmul((fadd(radiusA, radiusB)), (fadd(radiusA, radiusB))))));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkSphereCapsule (func_002BB488)
template <class Env>
bool f2BB488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // start
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // end
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // dir
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // r
    uint32_t pos{};
    float radiusA{};
    uint32_t mtx{};
    float radiusB{};
    float height{};
    uint32_t mtx_2{};
    float radius{};
    float height_2{};
    float t1{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    float length{};
    float t5{};
    float rate{};
    uint32_t t6{};
    float s{};
    uint32_t t7{};
    float s_2{};
    __m128i g8{};
    uint32_t t9{};
    uint32_t t10{};
    uint8_t result{};
    float t11{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pos = static_cast<uint32_t>(c.arg(0));
    radiusA = c.argF(0);
    mtx = static_cast<uint32_t>(c.arg(1));
    radiusB = c.argF(1);
    height = c.argF(2);
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    mtx_2 = mtx;
    radius = radiusB;
    height_2 = height;
    {
        {
            c.putQuad(o2, vf0);
        }
        c.call(0x147C60u, 0x2BB4E4u, {I(o0), I(mtx_2)}); // MtxGetTrans
        c.putF((o1 + 0x4u), height_2);
        c.unset(o3, 0x10u);
        m = mtx_2;
        {
            {
                vf4 = c.quad(o1);
                c.putQuad(o4, vf4);
            }
            m_2 = m;
            {
                c.call(0x30A2B0u, 0x2BB504u, {I(o4), I(m_2), I(o4)}); // sceVu0ApplyMatrix
                t2 = o4;
            }
            {
                vf4 = c.quad(t2);
                c.putQuad(o3, vf4);
            }
        }
        {
            if (o1 != o3)
            {
                c.putF(o1, c.f32(o3));
                c.putF((o1 + 0x4u), c.f32((o3 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o3 + 0x8u)));
            }
            t3 = o1;
        }
        {
            {
                c.putQuad(o6, vf0);
            }
            vf4 = c.quad(o1);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o6, vf4);
            {
                vf4 = c.quad(o6);
                c.putQuad(o5, vf4);
            }
        }
        {
            if (o2 != o5)
            {
                c.putF(o2, c.f32(o5));
                c.putF((o2 + 0x4u), c.f32((o5 + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((o5 + 0x8u)));
            }
            t4 = o2;
        }
        c.unset(o7, 0x10u);
        {
            {
                c.putQuad(o8, vf0);
            }
            c.call(0x101E28u, 0x2BB564u, {I(o2)}); // cVec::magnitude
            t5 = c.f0();
            length = t5;
            if (flt(0.0f, length))
            {
                rate = (fdiv(1.0f, length));
                c.putF(o8, (fmul(c.f32(o2), rate)));
                c.putF((o8 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
                c.putF((o8 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
                c.putF((o8 + 0xCu), c.f32((o2 + 0xCu)));
            }
            {
                vf4 = c.quad(o8);
                c.putQuad(o7, vf4);
            }
        }
        {
            if (o2 != o7)
            {
                c.putF(o2, c.f32(o7));
                c.putF((o2 + 0x4u), c.f32((o7 + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((o7 + 0x8u)));
            }
            t6 = o2;
        }
        s = radius;
        {
            s_2 = s;
            {
                vf4 = c.quad(o2);
                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g8));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o2, vf4);
            }
            t7 = o2;
        }
        {
            vf4 = c.quad(o0);
            vf5 = c.quad(o2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o0, vf4);
            t9 = o0;
        }
        {
            {
                vf4 = c.quad(o1);
                vf5 = c.quad(o2);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o1, vf4);
            }
            t10 = o1;
        }
        t1 = (fsub(height_2, (fadd(radius, radius))));
    }
    c.call(0x1566C0u, 0x2BB624u, {I(pos), I(o0), I(o1), I(0x0u)}); // LengthPositionToGivenLine
    t11 = c.f0();
    result = static_cast<uint8_t>(fle(t11, (fadd(radiusA, radiusB))));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkSphereCylinder (Mtx_checkLineDistanceSum)
template <class Env>
bool f2BB670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // start
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // end
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t pos{};
    float radiusA{};
    uint32_t mtx{};
    float radiusB{};
    float height{};
    float vy{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint8_t result{};
    float t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    pos = static_cast<uint32_t>(c.arg(0));
    radiusA = c.argF(0);
    mtx = static_cast<uint32_t>(c.arg(1));
    radiusB = c.argF(1);
    height = c.argF(2);
    {
        c.putQuad(o0, vf0);
    }
    vy = height;
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x147C60u, 0x2BB6CCu, {I(o0), I(mtx)}); // MtxGetTrans
    c.unset(o2, 0x10u);
    m = mtx;
    {
        {
            vf4 = c.quad(o1);
            c.putQuad(o3, vf4);
        }
        m_2 = m;
        {
            c.call(0x30A2B0u, 0x2BB6E8u, {I(o3), I(m_2), I(o3)}); // sceVu0ApplyMatrix
            t1 = o3;
        }
        {
            vf4 = c.quad(t1);
            c.putQuad(o2, vf4);
        }
    }
    {
        if (o1 != o2)
        {
            c.putF(o1, c.f32(o2));
            c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t2 = o1;
    }
    c.call(0x1566C0u, 0x2BB71Cu, {I(pos), I(o0), I(o1), I(0x0u)}); // LengthPositionToGivenLine
    t3 = c.f0();
    result = static_cast<uint8_t>(fle(t3, (fadd(radiusA, radiusB))));
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkSphereBox (func_002BB760)
template <class Env>
bool f2BB760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // corner
    [[maybe_unused]] const uint32_t o1 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x90u; // a temporary
    uint32_t pos{};
    float radius{};
    uint32_t mtx{};
    uint32_t pCorner{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t m{};
    uint32_t v{};
    uint32_t o{};
    uint32_t m_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint8_t result{};
    uint8_t t6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    pos = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    mtx = static_cast<uint32_t>(c.arg(1));
    pCorner = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x80u);
    t1 = o0;
    t2 = 7;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t4 = (o0 + i * 16u);
            c.unset(o1, 0x10u);
            m = mtx;
            v = (pCorner + i * 16u);
            {
                o = v;
                {
                    vf4 = c.quad(o);
                    c.putQuad(o2, vf4);
                }
                m_2 = m;
                {
                    c.call(0x30A2B0u, 0x2BB7E8u, {I(o2), I(m_2), I(o2)}); // sceVu0ApplyMatrix
                    t3 = o2;
                }
                {
                    vf4 = c.quad(t3);
                    c.putQuad(o1, vf4);
                }
            }
            {
                if (t4 != o1)
                {
                    c.putF(t4, c.f32(o1));
                    c.putF((t4 + 0x4u), c.f32((o1 + 0x4u)));
                    c.putF((t4 + 0x8u), c.f32((o1 + 0x8u)));
                }
                t5 = t4;
            }
        }
        i = i + 1u;
    }
    c.call(0x2BB868u, 0x2BB830u, {I(pos), I(o0)}, {radius}); // isSphereInBox
    t6 = static_cast<uint8_t>(c.v0());
    result = t6;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// isSphereInBox (func_002BB868)
template <class Env>
bool f2BB868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // face
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // normal
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // sideA
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // sideB
    [[maybe_unused]] const uint32_t o4 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x70u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x70u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x70u; // r
    uint32_t pos{};
    float radius{};
    uint32_t pCorner{};
    uint32_t t1{};
    int32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t self_2{};
    uint32_t o_3{};
    uint32_t t5{};
    uint32_t pos_2{};
    float t6{};
    uint32_t self_3{};
    uint32_t t7{};
    uint32_t self_4{};
    uint32_t t8{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t9{};
    float length{};
    float t10{};
    float rate{};
    uint32_t t11{};
    uint32_t o_4{};
    float t12{};
    float t13{};
    uint8_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pos = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    pCorner = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x30u);
    t1 = o0;
    t2 = 2;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            o = (pCorner + static_cast<uint32_t>(c.s32((0x3C2600u + static_cast<uint32_t>(i) * 12u))) * 16u);
            {
                if (o0 != o)
                {
                    c.putF(o0, c.f32(o));
                    c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
                }
                t3 = o0;
            }
            self = (o0 + 0x10u);
            o_2 = (pCorner + static_cast<uint32_t>(c.s32(((0x3C2600u + static_cast<uint32_t>(i) * 12u) + 0x4u))) * 16u);
            {
                if (self != o_2)
                {
                    c.putF(self, c.f32(o_2));
                    c.putF((self + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t4 = self;
            }
            self_2 = (o0 + 0x20u);
            o_3 = (pCorner + static_cast<uint32_t>(c.s32(((0x3C2600u + static_cast<uint32_t>(i) * 12u) + 0x8u))) * 16u);
            {
                if (self_2 != o_3)
                {
                    c.putF(self_2, c.f32(o_3));
                    c.putF((self_2 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t5 = self_2;
            }
            pos_2 = pos;
            {
                {
                    c.putQuad(o1, vf0);
                }
                {
                    c.putQuad(o2, vf0);
                }
                {
                    c.putQuad(o3, vf0);
                }
                self_3 = (o0 + 0x20u);
                {
                    {
                        c.putQuad(o5, vf0);
                    }
                    vf4 = c.quad(self_3);
                    vf5 = c.quad(o0);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o5, vf4);
                    {
                        vf4 = c.quad(o5);
                        c.putQuad(o4, vf4);
                    }
                }
                {
                    if (o2 != o4)
                    {
                        c.putF(o2, c.f32(o4));
                        c.putF((o2 + 0x4u), c.f32((o4 + 0x4u)));
                        c.putF((o2 + 0x8u), c.f32((o4 + 0x8u)));
                    }
                    t7 = o2;
                }
                self_4 = (o0 + 0x10u);
                {
                    {
                        c.putQuad(o7, vf0);
                    }
                    vf4 = c.quad(self_4);
                    vf5 = c.quad(o0);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o7, vf4);
                    {
                        vf4 = c.quad(o7);
                        c.putQuad(o6, vf4);
                    }
                }
                {
                    if (o3 != o6)
                    {
                        c.putF(o3, c.f32(o6));
                        c.putF((o3 + 0x4u), c.f32((o6 + 0x4u)));
                        c.putF((o3 + 0x8u), c.f32((o6 + 0x8u)));
                    }
                    t8 = o3;
                }
                {
                    {
                        vx = (fsub((fmul(c.f32((o2 + 0x4u)), c.f32((o3 + 0x8u)))), (fmul(c.f32((o2 + 0x8u)), c.f32((o3 + 0x4u))))));
                        vy = (fsub((fmul(c.f32((o2 + 0x8u)), c.f32(o3))), (fmul(c.f32(o2), c.f32((o3 + 0x8u))))));
                        vz = (fsub((fmul(c.f32(o2), c.f32((o3 + 0x4u)))), (fmul(c.f32((o2 + 0x4u)), c.f32(o3)))));
                        {
                            c.putF(o8, vx);
                            c.putF((o8 + 0x4u), vy);
                            c.putF((o8 + 0x8u), vz);
                            c.putF((o8 + 0xCu), 1.0f);
                        }
                    }
                    {
                        if (o1 != o8)
                        {
                            c.putF(o1, c.f32(o8));
                            c.putF((o1 + 0x4u), c.f32((o8 + 0x4u)));
                            c.putF((o1 + 0x8u), c.f32((o8 + 0x8u)));
                        }
                        t9 = o1;
                    }
                    c.unset(o9, 0x10u);
                    {
                        {
                            c.putQuad(o10, vf0);
                        }
                        c.call(0x101E28u, 0x2BBA74u, {I(o1)}); // cVec::magnitude
                        t10 = c.f0();
                        length = t10;
                        if (flt(0.0f, length))
                        {
                            rate = (fdiv(1.0f, length));
                            c.putF(o10, (fmul(c.f32(o1), rate)));
                            c.putF((o10 + 0x4u), (fmul(c.f32((o1 + 0x4u)), rate)));
                            c.putF((o10 + 0x8u), (fmul(c.f32((o1 + 0x8u)), rate)));
                            c.putF((o10 + 0xCu), c.f32((o1 + 0xCu)));
                        }
                        {
                            vf4 = c.quad(o10);
                            c.putQuad(o9, vf4);
                        }
                    }
                    {
                        if (o1 != o9)
                        {
                            c.putF(o1, c.f32(o9));
                            c.putF((o1 + 0x4u), c.f32((o9 + 0x4u)));
                            c.putF((o1 + 0x8u), c.f32((o9 + 0x8u)));
                        }
                        t11 = o1;
                    }
                }
                o_4 = pos_2;
                {
                    t12 = (fadd((fadd((fmul(c.f32(o1), c.f32(o_4))), (fmul(c.f32((o1 + 0x4u)), c.f32((o_4 + 0x4u)))))), (fmul(c.f32((o1 + 0x8u)), c.f32((o_4 + 0x8u))))));
                }
                {
                    t13 = (fadd((fadd((fmul(c.f32(o1), c.f32(o0))), (fmul(c.f32((o1 + 0x4u)), c.f32((o0 + 0x4u)))))), (fmul(c.f32((o1 + 0x8u)), c.f32((o0 + 0x8u))))));
                }
                t6 = (fsub(t12, t13));
            }
            if (flt(radius, t6))
            {
                result = 0u;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 1u;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkSphereRectbox (func_002BBBA0)
template <class Env>
bool f2BBBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // corner
    [[maybe_unused]] const uint32_t o1 = sp + 0x80u; // half
    uint32_t pos{};
    float radius{};
    uint32_t mtx{};
    uint32_t size{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t size_2{};
    uint32_t o{};
    uint32_t t3{};
    float s{};
    __m128i g4{};
    float vx{};
    float vz{};
    uint32_t self{};
    float vx_2{};
    float vz_2{};
    uint32_t self_2{};
    float vx_3{};
    float vz_3{};
    uint32_t self_3{};
    float vx_4{};
    float vz_4{};
    uint32_t self_4{};
    float vx_5{};
    float vy{};
    float vz_5{};
    uint32_t self_5{};
    float vx_6{};
    float vy_2{};
    float vz_6{};
    uint32_t self_6{};
    float vx_7{};
    float vy_3{};
    float vz_7{};
    uint32_t self_7{};
    float vx_8{};
    float vy_4{};
    float vz_8{};
    uint8_t result{};
    uint8_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pos = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    mtx = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x80u);
    t1 = o0;
    t2 = 7;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    size_2 = size;
    {
        o = size_2;
        {
            vf4 = c.quad(o);
            c.putQuad(o1, vf4);
        }
        {
            s = 0.5f;
            {
                vf4 = c.quad(o1);
                g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                vf5 = hold(_mm_castsi128_ps(g4));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o1, vf4);
            }
            t3 = o1;
        }
        vx = fneg(c.f32(o1));
        vz = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), vz);
        }
        self = (o0 + 0x10u);
        vx_2 = c.f32(o1);
        vz_2 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self, vx_2);
            c.putF((self + 0x4u), 0.0f);
            c.putF((self + 0x8u), vz_2);
        }
        self_2 = (o0 + 0x20u);
        vx_3 = fneg(c.f32(o1));
        vz_3 = c.f32((o1 + 0x8u));
        {
            c.putF(self_2, vx_3);
            c.putF((self_2 + 0x4u), 0.0f);
            c.putF((self_2 + 0x8u), vz_3);
        }
        self_3 = (o0 + 0x30u);
        vx_4 = c.f32(o1);
        vz_4 = c.f32((o1 + 0x8u));
        {
            c.putF(self_3, vx_4);
            c.putF((self_3 + 0x4u), 0.0f);
            c.putF((self_3 + 0x8u), vz_4);
        }
        self_4 = (o0 + 0x40u);
        vx_5 = fneg(c.f32(o1));
        vy = c.f32((size_2 + 0x4u));
        vz_5 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self_4, vx_5);
            c.putF((self_4 + 0x4u), vy);
            c.putF((self_4 + 0x8u), vz_5);
        }
        self_5 = (o0 + 0x50u);
        vx_6 = c.f32(o1);
        vy_2 = c.f32((size_2 + 0x4u));
        vz_6 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self_5, vx_6);
            c.putF((self_5 + 0x4u), vy_2);
            c.putF((self_5 + 0x8u), vz_6);
        }
        self_6 = (o0 + 0x60u);
        vx_7 = fneg(c.f32(o1));
        vy_3 = c.f32((size_2 + 0x4u));
        vz_7 = c.f32((o1 + 0x8u));
        {
            c.putF(self_6, vx_7);
            c.putF((self_6 + 0x4u), vy_3);
            c.putF((self_6 + 0x8u), vz_7);
        }
        self_7 = (o0 + 0x70u);
        vx_8 = c.f32(o1);
        vy_4 = c.f32((size_2 + 0x4u));
        vz_8 = c.f32((o1 + 0x8u));
        {
            c.putF(self_7, vx_8);
            c.putF((self_7 + 0x4u), vy_4);
            c.putF((self_7 + 0x8u), vz_8);
        }
    }
    c.call(0x2BB760u, 0x2BBCCCu, {I(pos), I(mtx), I(o0)}, {radius}); // cCollisionUtils::checkSphereBox
    t5 = static_cast<uint8_t>(c.v0());
    result = t5;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkSphereLine (LengthFromLineAtTurnedOffset)
template <class Env>
bool f2BBCE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // start
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // end
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t pos{};
    float radius{};
    uint32_t mtx{};
    uint32_t line{};
    uint32_t o{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint8_t result{};
    float t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    pos = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    mtx = static_cast<uint32_t>(c.arg(1));
    line = static_cast<uint32_t>(c.arg(2));
    {
        c.putQuad(o0, vf0);
    }
    o = line;
    {
        vf4 = c.quad(o);
        c.putQuad(o1, vf4);
    }
    c.call(0x147C60u, 0x2BBD20u, {I(o0), I(mtx)}); // MtxGetTrans
    c.unset(o2, 0x10u);
    m = mtx;
    {
        {
            vf4 = c.quad(o1);
            c.putQuad(o3, vf4);
        }
        m_2 = m;
        {
            c.call(0x30A2B0u, 0x2BBD40u, {I(o3), I(m_2), I(o3)}); // sceVu0ApplyMatrix
            t1 = o3;
        }
        {
            vf4 = c.quad(t1);
            c.putQuad(o2, vf4);
        }
    }
    {
        if (o1 != o2)
        {
            c.putF(o1, c.f32(o2));
            c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t2 = o1;
    }
    c.call(0x1566C0u, 0x2BBD74u, {I(pos), I(o0), I(o1), I(0x0u)}); // LengthPositionToGivenLine
    t3 = c.f0();
    result = static_cast<uint8_t>(fle(t3, radius));
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkCapsuleCapsule (HitCheck_capsulePairFromMtxInset)
template <class Env>
bool f2BBDB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // startA
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // endA
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // startB
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // endB
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // dir
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // dir
    [[maybe_unused]] const uint32_t o12 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o16 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x60u; // r
    uint32_t mtxA{};
    float radiusA{};
    float heightA{};
    uint32_t mtxB{};
    float radiusB{};
    float heightB{};
    uint32_t mtx{};
    float radius{};
    float height{};
    float t1{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    float length{};
    float t5{};
    float rate{};
    uint32_t t6{};
    float s{};
    uint32_t t7{};
    float s_2{};
    __m128i g8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t mtx_2{};
    float radius_2{};
    float height_2{};
    float t11{};
    uint32_t m_3{};
    uint32_t m_4{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    float length_2{};
    float t15{};
    float rate_2{};
    uint32_t t16{};
    float s_3{};
    uint32_t t17{};
    float s_4{};
    __m128i g18{};
    uint32_t t19{};
    uint32_t t20{};
    uint8_t result{};
    uint8_t t21{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtxA = static_cast<uint32_t>(c.arg(0));
    radiusA = c.argF(0);
    heightA = c.argF(1);
    mtxB = static_cast<uint32_t>(c.arg(1));
    radiusB = c.argF(2);
    heightB = c.argF(3);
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
    mtx = mtxA;
    radius = radiusA;
    height = heightA;
    {
        {
            c.putQuad(o4, vf0);
        }
        c.call(0x147C60u, 0x2BBE2Cu, {I(o0), I(mtx)}); // MtxGetTrans
        c.putF((o1 + 0x4u), height);
        c.unset(o5, 0x10u);
        m = mtx;
        {
            {
                vf4 = c.quad(o1);
                c.putQuad(o6, vf4);
            }
            m_2 = m;
            {
                c.call(0x30A2B0u, 0x2BBE4Cu, {I(o6), I(m_2), I(o6)}); // sceVu0ApplyMatrix
                t2 = o6;
            }
            {
                vf4 = c.quad(t2);
                c.putQuad(o5, vf4);
            }
        }
        {
            if (o1 != o5)
            {
                c.putF(o1, c.f32(o5));
                c.putF((o1 + 0x4u), c.f32((o5 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o5 + 0x8u)));
            }
            t3 = o1;
        }
        {
            {
                c.putQuad(o8, vf0);
            }
            vf4 = c.quad(o1);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o8, vf4);
            {
                vf4 = c.quad(o8);
                c.putQuad(o7, vf4);
            }
        }
        {
            if (o4 != o7)
            {
                c.putF(o4, c.f32(o7));
                c.putF((o4 + 0x4u), c.f32((o7 + 0x4u)));
                c.putF((o4 + 0x8u), c.f32((o7 + 0x8u)));
            }
            t4 = o4;
        }
        c.unset(o9, 0x10u);
        {
            {
                c.putQuad(o10, vf0);
            }
            c.call(0x101E28u, 0x2BBEB0u, {I(o4)}); // cVec::magnitude
            t5 = c.f0();
            length = t5;
            if (flt(0.0f, length))
            {
                rate = (fdiv(1.0f, length));
                c.putF(o10, (fmul(c.f32(o4), rate)));
                c.putF((o10 + 0x4u), (fmul(c.f32((o4 + 0x4u)), rate)));
                c.putF((o10 + 0x8u), (fmul(c.f32((o4 + 0x8u)), rate)));
                c.putF((o10 + 0xCu), c.f32((o4 + 0xCu)));
            }
            {
                vf4 = c.quad(o10);
                c.putQuad(o9, vf4);
            }
        }
        {
            if (o4 != o9)
            {
                c.putF(o4, c.f32(o9));
                c.putF((o4 + 0x4u), c.f32((o9 + 0x4u)));
                c.putF((o4 + 0x8u), c.f32((o9 + 0x8u)));
            }
            t6 = o4;
        }
        s = radius;
        {
            s_2 = s;
            {
                vf4 = c.quad(o4);
                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g8));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o4, vf4);
            }
            t7 = o4;
        }
        {
            vf4 = c.quad(o0);
            vf5 = c.quad(o4);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o0, vf4);
            t9 = o0;
        }
        {
            {
                vf4 = c.quad(o1);
                vf5 = c.quad(o4);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o1, vf4);
            }
            t10 = o1;
        }
        t1 = (fsub(height, (fadd(radius, radius))));
    }
    heightA = t1;
    mtx_2 = mtxB;
    radius_2 = radiusB;
    height_2 = heightB;
    {
        {
            c.putQuad(o11, vf0);
        }
        c.call(0x147C60u, 0x2BBF70u, {I(o2), I(mtx_2)}); // MtxGetTrans
        c.putF((o3 + 0x4u), height_2);
        c.unset(o12, 0x10u);
        m_3 = mtx_2;
        {
            {
                vf4 = c.quad(o3);
                c.putQuad(o13, vf4);
            }
            m_4 = m_3;
            {
                c.call(0x30A2B0u, 0x2BBF8Cu, {I(o13), I(m_4), I(o13)}); // sceVu0ApplyMatrix
                t12 = o13;
            }
            {
                vf4 = c.quad(t12);
                c.putQuad(o12, vf4);
            }
        }
        {
            if (o3 != o12)
            {
                c.putF(o3, c.f32(o12));
                c.putF((o3 + 0x4u), c.f32((o12 + 0x4u)));
                c.putF((o3 + 0x8u), c.f32((o12 + 0x8u)));
            }
            t13 = o3;
        }
        {
            {
                c.putQuad(o15, vf0);
            }
            vf4 = c.quad(o3);
            vf5 = c.quad(o2);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o15, vf4);
            {
                vf4 = c.quad(o15);
                c.putQuad(o14, vf4);
            }
        }
        {
            if (o11 != o14)
            {
                c.putF(o11, c.f32(o14));
                c.putF((o11 + 0x4u), c.f32((o14 + 0x4u)));
                c.putF((o11 + 0x8u), c.f32((o14 + 0x8u)));
            }
            t14 = o11;
        }
        c.unset(o16, 0x10u);
        {
            {
                c.putQuad(o17, vf0);
            }
            c.call(0x101E28u, 0x2BBFECu, {I(o11)}); // cVec::magnitude
            t15 = c.f0();
            length_2 = t15;
            if (flt(0.0f, length_2))
            {
                rate_2 = (fdiv(1.0f, length_2));
                c.putF(o17, (fmul(c.f32(o11), rate_2)));
                c.putF((o17 + 0x4u), (fmul(c.f32((o11 + 0x4u)), rate_2)));
                c.putF((o17 + 0x8u), (fmul(c.f32((o11 + 0x8u)), rate_2)));
                c.putF((o17 + 0xCu), c.f32((o11 + 0xCu)));
            }
            {
                vf4 = c.quad(o17);
                c.putQuad(o16, vf4);
            }
        }
        {
            if (o11 != o16)
            {
                c.putF(o11, c.f32(o16));
                c.putF((o11 + 0x4u), c.f32((o16 + 0x4u)));
                c.putF((o11 + 0x8u), c.f32((o16 + 0x8u)));
            }
            t16 = o11;
        }
        s_3 = radius_2;
        {
            s_4 = s_3;
            {
                vf4 = c.quad(o11);
                g18 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                vf5 = hold(_mm_castsi128_ps(g18));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o11, vf4);
            }
            t17 = o11;
        }
        {
            vf4 = c.quad(o2);
            vf5 = c.quad(o11);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o2, vf4);
            t19 = o2;
        }
        {
            {
                vf4 = c.quad(o3);
                vf5 = c.quad(o11);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o3, vf4);
            }
            t20 = o3;
        }
        t11 = (fsub(height_2, (fadd(radius_2, radius_2))));
    }
    heightB = t11;
    c.call(0x2BC0F8u, 0x2BC0B4u, {I(o0), I(o1), I(o2), I(o3)}, {radiusA, heightA, radiusB, heightB}); // isLineHitLine
    t21 = static_cast<uint8_t>(c.v0());
    result = t21;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// isLineHitLine (func_002BC0F8)
template <class Env>
bool f2BC0F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // start
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // end
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // lineStart
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // lineEnd
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // dir
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x50u; // r
    uint32_t startA{};
    uint32_t endA{};
    float radiusA{};
    float lengthA{};
    uint32_t startB{};
    uint32_t endB{};
    float radiusB{};
    float lengthB{};
    float radius{};
    float length{};
    float lineRadius{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t o_2{};
    uint32_t t2{};
    uint32_t o_3{};
    uint32_t t3{};
    uint32_t o_4{};
    uint32_t t4{};
    uint32_t o_5{};
    uint32_t t5{};
    uint32_t o_6{};
    uint32_t t6{};
    uint32_t o_7{};
    uint32_t t7{};
    uint32_t o_8{};
    uint32_t t8{};
    float t9{};
    uint8_t result{};
    float t10{};
    uint32_t num{};
    float length_2{};
    float radius_2{};
    uint32_t t11{};
    float num_2{};
    float x{};
    int32_t t12{};
    int32_t r{};
    float t13{};
    int32_t t14{};
    float step{};
    uint32_t t15{};
    float length_3{};
    float t16{};
    float rate{};
    uint32_t t17{};
    float s{};
    uint32_t t18{};
    float s_2{};
    __m128i g19{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t20{};
    float t21{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    startA = static_cast<uint32_t>(c.arg(0));
    endA = static_cast<uint32_t>(c.arg(1));
    radiusA = c.argF(0);
    lengthA = c.argF(1);
    startB = static_cast<uint32_t>(c.arg(2));
    endB = static_cast<uint32_t>(c.arg(3));
    radiusB = c.argF(2);
    lengthB = c.argF(3);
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
    if (flt(radiusB, radiusA))
    {
        o = startA;
        {
            if (o0 != o)
            {
                c.putF(o0, c.f32(o));
                c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = o0;
        }
        o_2 = endA;
        {
            if (o1 != o_2)
            {
                c.putF(o1, c.f32(o_2));
                c.putF((o1 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t2 = o1;
        }
        radius = radiusA;
        length = lengthA;
        o_3 = startB;
        {
            if (o2 != o_3)
            {
                c.putF(o2, c.f32(o_3));
                c.putF((o2 + 0x4u), c.f32((o_3 + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((o_3 + 0x8u)));
            }
            t3 = o2;
        }
        o_4 = endB;
        {
            if (o3 != o_4)
            {
                c.putF(o3, c.f32(o_4));
                c.putF((o3 + 0x4u), c.f32((o_4 + 0x4u)));
                c.putF((o3 + 0x8u), c.f32((o_4 + 0x8u)));
            }
            t4 = o3;
        }
        lineRadius = radiusB;
    }
    else
    {
        o_5 = startB;
        {
            if (o0 != o_5)
            {
                c.putF(o0, c.f32(o_5));
                c.putF((o0 + 0x4u), c.f32((o_5 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o_5 + 0x8u)));
            }
            t5 = o0;
        }
        o_6 = endB;
        {
            if (o1 != o_6)
            {
                c.putF(o1, c.f32(o_6));
                c.putF((o1 + 0x4u), c.f32((o_6 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o_6 + 0x8u)));
            }
            t6 = o1;
        }
        radius = radiusB;
        length = lengthB;
        o_7 = startA;
        {
            if (o2 != o_7)
            {
                c.putF(o2, c.f32(o_7));
                c.putF((o2 + 0x4u), c.f32((o_7 + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((o_7 + 0x8u)));
            }
            t7 = o2;
        }
        o_8 = endA;
        {
            if (o3 != o_8)
            {
                c.putF(o3, c.f32(o_8));
                c.putF((o3 + 0x4u), c.f32((o_8 + 0x4u)));
                c.putF((o3 + 0x8u), c.f32((o_8 + 0x8u)));
            }
            t8 = o3;
        }
        lineRadius = radiusA;
    }
    c.call(0x1566C0u, 0x2BC270u, {I(o0), I(o2), I(o3), I(0x0u)}); // LengthPositionToGivenLine
    t9 = c.f0();
    if (fle(t9, (fadd(lineRadius, radius))))
    {
        result = 1u;
        goto done;
    }
    c.call(0x1566C0u, 0x2BC298u, {I(o1), I(o2), I(o3), I(0x0u)}); // LengthPositionToGivenLine
    t10 = c.f0();
    if (fle(t10, (fadd(lineRadius, radius))))
    {
        result = 1u;
        goto done;
    }
    length_2 = length;
    radius_2 = radius;
    {
        num_2 = (fdiv(length_2, radius_2));
        if (flt(num_2, 0.0f))
        {
            t11 = 0u;
            goto end13;
        }
        x = num_2;
        {
            t13 = x;
            t13 = bitsF(static_cast<uint32_t>(toInt(t13)));
            t14 = static_cast<int32_t>(bitsOf(t13));
            x = t13;
            r = t14;
            t12 = r;
        }
        t11 = static_cast<uint32_t>(t12);
    }
end13:;
    num = t11;
    step = (fdiv(length, unsignedToFloat((num + 1u))));
    {
        c.putQuad(o4, vf0);
    }
    {
        {
            c.putQuad(o6, vf0);
        }
        vf4 = c.quad(o1);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o6, vf4);
        {
            vf4 = c.quad(o6);
            c.putQuad(o5, vf4);
        }
    }
    {
        if (o4 != o5)
        {
            c.putF(o4, c.f32(o5));
            c.putF((o4 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((o4 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t15 = o4;
    }
    c.unset(o7, 0x10u);
    {
        {
            c.putQuad(o8, vf0);
        }
        c.call(0x101E28u, 0x2BC368u, {I(o4)}); // cVec::magnitude
        t16 = c.f0();
        length_3 = t16;
        if (flt(0.0f, length_3))
        {
            rate = (fdiv(1.0f, length_3));
            c.putF(o8, (fmul(c.f32(o4), rate)));
            c.putF((o8 + 0x4u), (fmul(c.f32((o4 + 0x4u)), rate)));
            c.putF((o8 + 0x8u), (fmul(c.f32((o4 + 0x8u)), rate)));
            c.putF((o8 + 0xCu), c.f32((o4 + 0xCu)));
        }
        {
            vf4 = c.quad(o8);
            c.putQuad(o7, vf4);
        }
    }
    {
        if (o4 != o7)
        {
            c.putF(o4, c.f32(o7));
            c.putF((o4 + 0x4u), c.f32((o7 + 0x4u)));
            c.putF((o4 + 0x8u), c.f32((o7 + 0x8u)));
        }
        t17 = o4;
    }
    s = step;
    {
        s_2 = s;
        {
            vf4 = c.quad(o4);
            g19 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
            vf5 = hold(_mm_castsi128_ps(g19));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o4, vf4);
        }
        t18 = o4;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            {
                vf4 = c.quad(o0);
                vf5 = c.quad(o4);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o0, vf4);
                t20 = o0;
            }
            c.call(0x1566C0u, 0x2BC424u, {I(o0), I(o2), I(o3), I(0x0u)}); // LengthPositionToGivenLine
            t21 = c.f0();
            if (fle(t21, (fadd(lineRadius, radius))))
            {
                result = 1u;
                c.loop();
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0u;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkCapsuleCylinder (HitCheck_capsulePairFromMtx)
template <class Env>
bool f2BC470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // startA
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // endA
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // startB
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // endB
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // dir
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x50u; // a temporary
    uint32_t mtxA{};
    float radiusA{};
    float heightA{};
    uint32_t mtxB{};
    float radiusB{};
    float heightB{};
    uint32_t mtx{};
    float radius{};
    float height{};
    float t1{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    float length{};
    float t5{};
    float rate{};
    uint32_t t6{};
    float s{};
    uint32_t t7{};
    float s_2{};
    __m128i g8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t m_3{};
    uint32_t m_4{};
    uint32_t t11{};
    uint32_t t12{};
    uint8_t result{};
    uint8_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtxA = static_cast<uint32_t>(c.arg(0));
    radiusA = c.argF(0);
    heightA = c.argF(1);
    mtxB = static_cast<uint32_t>(c.arg(1));
    radiusB = c.argF(2);
    heightB = c.argF(3);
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
    mtx = mtxA;
    radius = radiusA;
    height = heightA;
    {
        {
            c.putQuad(o4, vf0);
        }
        c.call(0x147C60u, 0x2BC4E0u, {I(o0), I(mtx)}); // MtxGetTrans
        c.putF((o1 + 0x4u), height);
        c.unset(o5, 0x10u);
        m = mtx;
        {
            {
                vf4 = c.quad(o1);
                c.putQuad(o6, vf4);
            }
            m_2 = m;
            {
                c.call(0x30A2B0u, 0x2BC500u, {I(o6), I(m_2), I(o6)}); // sceVu0ApplyMatrix
                t2 = o6;
            }
            {
                vf4 = c.quad(t2);
                c.putQuad(o5, vf4);
            }
        }
        {
            if (o1 != o5)
            {
                c.putF(o1, c.f32(o5));
                c.putF((o1 + 0x4u), c.f32((o5 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o5 + 0x8u)));
            }
            t3 = o1;
        }
        {
            {
                c.putQuad(o8, vf0);
            }
            vf4 = c.quad(o1);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o8, vf4);
            {
                vf4 = c.quad(o8);
                c.putQuad(o7, vf4);
            }
        }
        {
            if (o4 != o7)
            {
                c.putF(o4, c.f32(o7));
                c.putF((o4 + 0x4u), c.f32((o7 + 0x4u)));
                c.putF((o4 + 0x8u), c.f32((o7 + 0x8u)));
            }
            t4 = o4;
        }
        c.unset(o9, 0x10u);
        {
            {
                c.putQuad(o10, vf0);
            }
            c.call(0x101E28u, 0x2BC564u, {I(o4)}); // cVec::magnitude
            t5 = c.f0();
            length = t5;
            if (flt(0.0f, length))
            {
                rate = (fdiv(1.0f, length));
                c.putF(o10, (fmul(c.f32(o4), rate)));
                c.putF((o10 + 0x4u), (fmul(c.f32((o4 + 0x4u)), rate)));
                c.putF((o10 + 0x8u), (fmul(c.f32((o4 + 0x8u)), rate)));
                c.putF((o10 + 0xCu), c.f32((o4 + 0xCu)));
            }
            {
                vf4 = c.quad(o10);
                c.putQuad(o9, vf4);
            }
        }
        {
            if (o4 != o9)
            {
                c.putF(o4, c.f32(o9));
                c.putF((o4 + 0x4u), c.f32((o9 + 0x4u)));
                c.putF((o4 + 0x8u), c.f32((o9 + 0x8u)));
            }
            t6 = o4;
        }
        s = radius;
        {
            s_2 = s;
            {
                vf4 = c.quad(o4);
                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g8));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o4, vf4);
            }
            t7 = o4;
        }
        {
            vf4 = c.quad(o0);
            vf5 = c.quad(o4);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o0, vf4);
            t9 = o0;
        }
        {
            {
                vf4 = c.quad(o1);
                vf5 = c.quad(o4);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o1, vf4);
            }
            t10 = o1;
        }
        t1 = (fsub(height, (fadd(radius, radius))));
    }
    heightA = t1;
    c.call(0x147C60u, 0x2BC628u, {I(o2), I(mtxB)}); // MtxGetTrans
    c.putF((o3 + 0x4u), heightB);
    c.unset(o11, 0x10u);
    m_3 = mtxB;
    {
        {
            vf4 = c.quad(o3);
            c.putQuad(o12, vf4);
        }
        m_4 = m_3;
        {
            c.call(0x30A2B0u, 0x2BC648u, {I(o12), I(m_4), I(o12)}); // sceVu0ApplyMatrix
            t11 = o12;
        }
        {
            vf4 = c.quad(t11);
            c.putQuad(o11, vf4);
        }
    }
    {
        if (o3 != o11)
        {
            c.putF(o3, c.f32(o11));
            c.putF((o3 + 0x4u), c.f32((o11 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o11 + 0x8u)));
        }
        t12 = o3;
    }
    c.call(0x2BC0F8u, 0x2BC68Cu, {I(o0), I(o1), I(o2), I(o3)}, {radiusA, heightA, radiusB, heightB}); // isLineHitLine
    t13 = static_cast<uint8_t>(c.v0());
    result = t13;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkCapsuleBox (func_002BC6C8)
template <class Env>
bool f2BC6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x180u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // start
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // end
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // dir
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // corner
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // a temporary
    uint32_t mtxA{};
    float radius{};
    float height{};
    uint32_t mtxB{};
    uint32_t pCorner{};
    uint32_t mtx{};
    float radius_2{};
    float height_2{};
    float t1{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    float length{};
    float t5{};
    float rate{};
    uint32_t t6{};
    float s{};
    uint32_t t7{};
    float s_2{};
    __m128i g8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    int32_t t12{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t m_3{};
    uint32_t v{};
    uint32_t o{};
    uint32_t m_4{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint8_t result{};
    uint8_t t16{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtxA = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    height = c.argF(1);
    mtxB = static_cast<uint32_t>(c.arg(1));
    pCorner = static_cast<uint32_t>(c.arg(2));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    mtx = mtxA;
    radius_2 = radius;
    height_2 = height;
    {
        {
            c.putQuad(o2, vf0);
        }
        c.call(0x147C60u, 0x2BC730u, {I(o0), I(mtx)}); // MtxGetTrans
        c.putF((o1 + 0x4u), height_2);
        c.unset(o3, 0x10u);
        m = mtx;
        {
            {
                vf4 = c.quad(o1);
                c.putQuad(o4, vf4);
            }
            m_2 = m;
            {
                c.call(0x30A2B0u, 0x2BC750u, {I(o4), I(m_2), I(o4)}); // sceVu0ApplyMatrix
                t2 = o4;
            }
            {
                vf4 = c.quad(t2);
                c.putQuad(o3, vf4);
            }
        }
        {
            if (o1 != o3)
            {
                c.putF(o1, c.f32(o3));
                c.putF((o1 + 0x4u), c.f32((o3 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o3 + 0x8u)));
            }
            t3 = o1;
        }
        {
            {
                c.putQuad(o6, vf0);
            }
            vf4 = c.quad(o1);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o6, vf4);
            {
                vf4 = c.quad(o6);
                c.putQuad(o5, vf4);
            }
        }
        {
            if (o2 != o5)
            {
                c.putF(o2, c.f32(o5));
                c.putF((o2 + 0x4u), c.f32((o5 + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((o5 + 0x8u)));
            }
            t4 = o2;
        }
        c.unset(o7, 0x10u);
        {
            {
                c.putQuad(o8, vf0);
            }
            c.call(0x101E28u, 0x2BC7B4u, {I(o2)}); // cVec::magnitude
            t5 = c.f0();
            length = t5;
            if (flt(0.0f, length))
            {
                rate = (fdiv(1.0f, length));
                c.putF(o8, (fmul(c.f32(o2), rate)));
                c.putF((o8 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
                c.putF((o8 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
                c.putF((o8 + 0xCu), c.f32((o2 + 0xCu)));
            }
            {
                vf4 = c.quad(o8);
                c.putQuad(o7, vf4);
            }
        }
        {
            if (o2 != o7)
            {
                c.putF(o2, c.f32(o7));
                c.putF((o2 + 0x4u), c.f32((o7 + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((o7 + 0x8u)));
            }
            t6 = o2;
        }
        s = radius_2;
        {
            s_2 = s;
            {
                vf4 = c.quad(o2);
                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g8));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o2, vf4);
            }
            t7 = o2;
        }
        {
            vf4 = c.quad(o0);
            vf5 = c.quad(o2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o0, vf4);
            t9 = o0;
        }
        {
            {
                vf4 = c.quad(o1);
                vf5 = c.quad(o2);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o1, vf4);
            }
            t10 = o1;
        }
        t1 = (fsub(height_2, (fadd(radius_2, radius_2))));
    }
    height = t1;
    c.unset(o9, 0x80u);
    t11 = o9;
    t12 = 7;
    for (;;)
    {
        {
            c.putQuad(t11, vf0);
        }
        t11 += 16u;
        if (--t12 == -1) break;
        c.loop();
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t14 = (o9 + i * 16u);
            c.unset(o10, 0x10u);
            m_3 = mtxB;
            v = (pCorner + i * 16u);
            {
                o = v;
                {
                    vf4 = c.quad(o);
                    c.putQuad(o11, vf4);
                }
                m_4 = m_3;
                {
                    c.call(0x30A2B0u, 0x2BC8C0u, {I(o11), I(m_4), I(o11)}); // sceVu0ApplyMatrix
                    t13 = o11;
                }
                {
                    vf4 = c.quad(t13);
                    c.putQuad(o10, vf4);
                }
            }
            {
                if (t14 != o10)
                {
                    c.putF(t14, c.f32(o10));
                    c.putF((t14 + 0x4u), c.f32((o10 + 0x4u)));
                    c.putF((t14 + 0x8u), c.f32((o10 + 0x8u)));
                }
                t15 = t14;
            }
        }
        i = i + 1u;
    }
    c.call(0x2BC950u, 0x2BC910u, {I(o0), I(o1), I(o9)}, {radius, height}); // isLineInBox
    t16 = static_cast<uint8_t>(c.v0());
    result = t16;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// isLineInBox (func_002BC950)
template <class Env>
bool f2BC950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // pos
    uint32_t start{};
    uint32_t end{};
    float radius{};
    float length{};
    uint32_t pCorner{};
    uint8_t t1{};
    uint8_t result{};
    uint8_t t2{};
    uint32_t num{};
    float length_2{};
    float radius_2{};
    uint32_t t3{};
    float num_2{};
    float x{};
    int32_t t4{};
    int32_t r{};
    float t5{};
    int32_t t6{};
    float step{};
    uint32_t self{};
    uint32_t o{};
    uint32_t t7{};
    float length_3{};
    float t8{};
    float rate{};
    uint32_t t9{};
    float s{};
    uint32_t t10{};
    float s_2{};
    __m128i g11{};
    uint32_t o_2{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t12{};
    uint8_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    start = static_cast<uint32_t>(c.arg(0));
    end = static_cast<uint32_t>(c.arg(1));
    radius = c.argF(0);
    length = c.argF(1);
    pCorner = static_cast<uint32_t>(c.arg(2));
    c.call(0x2BB868u, 0x2BC994u, {I(start), I(pCorner)}, {radius}); // isSphereInBox
    t1 = static_cast<uint8_t>(c.v0());
    if (static_cast<int32_t>(t1) == 1)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2BB868u, 0x2BC9A8u, {I(end), I(pCorner)}, {radius}); // isSphereInBox
    t2 = static_cast<uint8_t>(c.v0());
    if (static_cast<int32_t>(t2) == 1)
    {
        result = 1u;
        goto done;
    }
    length_2 = length;
    radius_2 = radius;
    {
        num_2 = (fdiv(length_2, radius_2));
        if (flt(num_2, 0.0f))
        {
            t3 = 0u;
            goto end1;
        }
        x = num_2;
        {
            t5 = x;
            t5 = bitsF(static_cast<uint32_t>(toInt(t5)));
            t6 = static_cast<int32_t>(bitsOf(t5));
            x = t5;
            r = t6;
            t4 = r;
        }
        t3 = static_cast<uint32_t>(t4);
    }
end1:;
    num = t3;
    step = (fdiv(length, unsignedToFloat((num + 1u))));
    {
        c.putQuad(o0, vf0);
    }
    self = end;
    o = start;
    {
        {
            c.putQuad(o2, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o2, vf4);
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
        t7 = o0;
    }
    c.unset(o3, 0x10u);
    {
        {
            c.putQuad(o4, vf0);
        }
        c.call(0x101E28u, 0x2BCA7Cu, {I(o0)}); // cVec::magnitude
        t8 = c.f0();
        length_3 = t8;
        if (flt(0.0f, length_3))
        {
            rate = (fdiv(1.0f, length_3));
            c.putF(o4, (fmul(c.f32(o0), rate)));
            c.putF((o4 + 0x4u), (fmul(c.f32((o0 + 0x4u)), rate)));
            c.putF((o4 + 0x8u), (fmul(c.f32((o0 + 0x8u)), rate)));
            c.putF((o4 + 0xCu), c.f32((o0 + 0xCu)));
        }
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
        t9 = o0;
    }
    s = step;
    {
        s_2 = s;
        {
            vf4 = c.quad(o0);
            g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
            vf5 = hold(_mm_castsi128_ps(g11));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o0, vf4);
        }
        t10 = o0;
    }
    o_2 = start;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o5, vf4);
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            {
                vf4 = c.quad(o5);
                vf5 = c.quad(o0);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o5, vf4);
                t12 = o5;
            }
            c.call(0x2BB868u, 0x2BCB40u, {I(o5), I(pCorner)}, {radius}); // isSphereInBox
            t13 = static_cast<uint8_t>(c.v0());
            if (static_cast<int32_t>(t13) == 1)
            {
                result = 1u;
                c.loop();
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0u;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkCapsuleRectbox (func_002BCB80)
template <class Env>
bool f2BCB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // corner
    [[maybe_unused]] const uint32_t o1 = sp + 0x80u; // half
    uint32_t mtxA{};
    float radius{};
    float height{};
    uint32_t mtxB{};
    uint32_t size{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t size_2{};
    uint32_t o{};
    uint32_t t3{};
    float s{};
    __m128i g4{};
    float vx{};
    float vz{};
    uint32_t self{};
    float vx_2{};
    float vz_2{};
    uint32_t self_2{};
    float vx_3{};
    float vz_3{};
    uint32_t self_3{};
    float vx_4{};
    float vz_4{};
    uint32_t self_4{};
    float vx_5{};
    float vy{};
    float vz_5{};
    uint32_t self_5{};
    float vx_6{};
    float vy_2{};
    float vz_6{};
    uint32_t self_6{};
    float vx_7{};
    float vy_3{};
    float vz_7{};
    uint32_t self_7{};
    float vx_8{};
    float vy_4{};
    float vz_8{};
    uint8_t result{};
    uint8_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtxA = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    height = c.argF(1);
    mtxB = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x80u);
    t1 = o0;
    t2 = 7;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    size_2 = size;
    {
        o = size_2;
        {
            vf4 = c.quad(o);
            c.putQuad(o1, vf4);
        }
        {
            s = 0.5f;
            {
                vf4 = c.quad(o1);
                g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                vf5 = hold(_mm_castsi128_ps(g4));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o1, vf4);
            }
            t3 = o1;
        }
        vx = fneg(c.f32(o1));
        vz = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), vz);
        }
        self = (o0 + 0x10u);
        vx_2 = c.f32(o1);
        vz_2 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self, vx_2);
            c.putF((self + 0x4u), 0.0f);
            c.putF((self + 0x8u), vz_2);
        }
        self_2 = (o0 + 0x20u);
        vx_3 = fneg(c.f32(o1));
        vz_3 = c.f32((o1 + 0x8u));
        {
            c.putF(self_2, vx_3);
            c.putF((self_2 + 0x4u), 0.0f);
            c.putF((self_2 + 0x8u), vz_3);
        }
        self_3 = (o0 + 0x30u);
        vx_4 = c.f32(o1);
        vz_4 = c.f32((o1 + 0x8u));
        {
            c.putF(self_3, vx_4);
            c.putF((self_3 + 0x4u), 0.0f);
            c.putF((self_3 + 0x8u), vz_4);
        }
        self_4 = (o0 + 0x40u);
        vx_5 = fneg(c.f32(o1));
        vy = c.f32((size_2 + 0x4u));
        vz_5 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self_4, vx_5);
            c.putF((self_4 + 0x4u), vy);
            c.putF((self_4 + 0x8u), vz_5);
        }
        self_5 = (o0 + 0x50u);
        vx_6 = c.f32(o1);
        vy_2 = c.f32((size_2 + 0x4u));
        vz_6 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self_5, vx_6);
            c.putF((self_5 + 0x4u), vy_2);
            c.putF((self_5 + 0x8u), vz_6);
        }
        self_6 = (o0 + 0x60u);
        vx_7 = fneg(c.f32(o1));
        vy_3 = c.f32((size_2 + 0x4u));
        vz_7 = c.f32((o1 + 0x8u));
        {
            c.putF(self_6, vx_7);
            c.putF((self_6 + 0x4u), vy_3);
            c.putF((self_6 + 0x8u), vz_7);
        }
        self_7 = (o0 + 0x70u);
        vx_8 = c.f32(o1);
        vy_4 = c.f32((size_2 + 0x4u));
        vz_8 = c.f32((o1 + 0x8u));
        {
            c.putF(self_7, vx_8);
            c.putF((self_7 + 0x4u), vy_4);
            c.putF((self_7 + 0x8u), vz_8);
        }
    }
    c.call(0x2BC6C8u, 0x2BCCACu, {I(mtxA), I(mtxB), I(o0)}, {radius, height}); // cCollisionUtils::checkCapsuleBox
    t5 = static_cast<uint8_t>(c.v0());
    result = t5;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkCapsuleLine (func_002BCCC0)
template <class Env>
bool f2BCCC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtxA{};
    float radius{};
    float height{};
    uint32_t mtxB{};
    uint32_t line{};
    uint8_t result{};
    uint32_t self{};
    float t1{};
    float t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint8_t t5{};
    mtxA = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    height = c.argF(1);
    mtxB = static_cast<uint32_t>(c.arg(1));
    line = static_cast<uint32_t>(c.arg(2));
    t4 = mtxA;
    t3 = mtxB;
    self = line;
    {
        c.call(0x1F7E28u, 0x2BCCF0u, {I(self)}); // capVu0LengthSq
        t2 = c.f0();
    }
    c.call(0x2BBDB8u, 0x2BCD34u, {I(t4), I(t3)}, {radius, height, 0.0f, fsqrt(t2)}); // cCollisionUtils::checkCapsuleCapsule
    t5 = static_cast<uint8_t>(c.v0());
    result = t5;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkCapsulePoint (func_002BCD58)
template <class Env>
bool f2BCD58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // start
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // end
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // dir
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // r
    uint32_t mtx{};
    float radius{};
    float height{};
    uint32_t pos{};
    uint32_t mtx_2{};
    float radius_2{};
    float height_2{};
    float t1{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    float length{};
    float t5{};
    float rate{};
    uint32_t t6{};
    float s{};
    uint32_t t7{};
    float s_2{};
    __m128i g8{};
    uint32_t t9{};
    uint32_t t10{};
    uint8_t result{};
    float t11{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtx = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    height = c.argF(1);
    pos = static_cast<uint32_t>(c.arg(1));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    mtx_2 = mtx;
    radius_2 = radius;
    height_2 = height;
    {
        {
            c.putQuad(o2, vf0);
        }
        c.call(0x147C60u, 0x2BCDACu, {I(o0), I(mtx_2)}); // MtxGetTrans
        c.putF((o1 + 0x4u), height_2);
        c.unset(o3, 0x10u);
        m = mtx_2;
        {
            {
                vf4 = c.quad(o1);
                c.putQuad(o4, vf4);
            }
            m_2 = m;
            {
                c.call(0x30A2B0u, 0x2BCDCCu, {I(o4), I(m_2), I(o4)}); // sceVu0ApplyMatrix
                t2 = o4;
            }
            {
                vf4 = c.quad(t2);
                c.putQuad(o3, vf4);
            }
        }
        {
            if (o1 != o3)
            {
                c.putF(o1, c.f32(o3));
                c.putF((o1 + 0x4u), c.f32((o3 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o3 + 0x8u)));
            }
            t3 = o1;
        }
        {
            {
                c.putQuad(o6, vf0);
            }
            vf4 = c.quad(o1);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o6, vf4);
            {
                vf4 = c.quad(o6);
                c.putQuad(o5, vf4);
            }
        }
        {
            if (o2 != o5)
            {
                c.putF(o2, c.f32(o5));
                c.putF((o2 + 0x4u), c.f32((o5 + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((o5 + 0x8u)));
            }
            t4 = o2;
        }
        c.unset(o7, 0x10u);
        {
            {
                c.putQuad(o8, vf0);
            }
            c.call(0x101E28u, 0x2BCE2Cu, {I(o2)}); // cVec::magnitude
            t5 = c.f0();
            length = t5;
            if (flt(0.0f, length))
            {
                rate = (fdiv(1.0f, length));
                c.putF(o8, (fmul(c.f32(o2), rate)));
                c.putF((o8 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
                c.putF((o8 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
                c.putF((o8 + 0xCu), c.f32((o2 + 0xCu)));
            }
            {
                vf4 = c.quad(o8);
                c.putQuad(o7, vf4);
            }
        }
        {
            if (o2 != o7)
            {
                c.putF(o2, c.f32(o7));
                c.putF((o2 + 0x4u), c.f32((o7 + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((o7 + 0x8u)));
            }
            t6 = o2;
        }
        s = radius_2;
        {
            s_2 = s;
            {
                vf4 = c.quad(o2);
                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g8));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o2, vf4);
            }
            t7 = o2;
        }
        {
            vf4 = c.quad(o0);
            vf5 = c.quad(o2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o0, vf4);
            t9 = o0;
        }
        {
            {
                vf4 = c.quad(o1);
                vf5 = c.quad(o2);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o1, vf4);
            }
            t10 = o1;
        }
        t1 = (fsub(height_2, (fadd(radius_2, radius_2))));
    }
    c.call(0x1566C0u, 0x2BCEECu, {I(pos), I(o0), I(o1), I(0x0u)}); // LengthPositionToGivenLine
    t11 = c.f0();
    result = static_cast<uint8_t>(fle(t11, radius));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkCylinderCylinder (func_002BCF28)
template <class Env>
bool f2BCF28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // startA
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // endA
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // startB
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // endB
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x50u; // a temporary
    uint32_t mtxA{};
    float radiusA{};
    float heightA{};
    uint32_t mtxB{};
    float radiusB{};
    float heightB{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t m_3{};
    uint32_t m_4{};
    uint32_t t3{};
    uint32_t t4{};
    uint8_t result{};
    uint8_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    mtxA = static_cast<uint32_t>(c.arg(0));
    radiusA = c.argF(0);
    heightA = c.argF(1);
    mtxB = static_cast<uint32_t>(c.arg(1));
    radiusB = c.argF(2);
    heightB = c.argF(3);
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
    c.call(0x147C60u, 0x2BCF88u, {I(o0), I(mtxA)}); // MtxGetTrans
    c.putF((o1 + 0x4u), heightA);
    c.unset(o4, 0x10u);
    m = mtxA;
    {
        {
            vf4 = c.quad(o1);
            c.putQuad(o5, vf4);
        }
        m_2 = m;
        {
            c.call(0x30A2B0u, 0x2BCFACu, {I(o5), I(m_2), I(o5)}); // sceVu0ApplyMatrix
            t1 = o5;
        }
        {
            vf4 = c.quad(t1);
            c.putQuad(o4, vf4);
        }
    }
    {
        if (o1 != o4)
        {
            c.putF(o1, c.f32(o4));
            c.putF((o1 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t2 = o1;
    }
    c.call(0x147C60u, 0x2BCFDCu, {I(o2), I(mtxB)}); // MtxGetTrans
    c.putF((o3 + 0x4u), heightB);
    c.unset(o6, 0x10u);
    m_3 = mtxB;
    {
        {
            vf4 = c.quad(o3);
            c.putQuad(o7, vf4);
        }
        m_4 = m_3;
        {
            c.call(0x30A2B0u, 0x2BCFFCu, {I(o7), I(m_4), I(o7)}); // sceVu0ApplyMatrix
            t3 = o7;
        }
        {
            vf4 = c.quad(t3);
            c.putQuad(o6, vf4);
        }
    }
    {
        if (o3 != o6)
        {
            c.putF(o3, c.f32(o6));
            c.putF((o3 + 0x4u), c.f32((o6 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o6 + 0x8u)));
        }
        t4 = o3;
    }
    c.call(0x2BC0F8u, 0x2BD040u, {I(o0), I(o1), I(o2), I(o3)}, {radiusA, heightA, radiusB, heightB}); // isLineHitLine
    t5 = static_cast<uint8_t>(c.v0());
    result = t5;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkCylinderBox (func_002BD078)
template <class Env>
bool f2BD078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x160u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // start
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // end
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // corner
    [[maybe_unused]] const uint32_t o5 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // a temporary
    uint32_t mtxA{};
    float radius{};
    float height{};
    uint32_t mtxB{};
    uint32_t pCorner{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t m_3{};
    uint32_t v{};
    uint32_t o{};
    uint32_t m_4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint8_t result{};
    uint8_t t8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    mtxA = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    height = c.argF(1);
    mtxB = static_cast<uint32_t>(c.arg(1));
    pCorner = static_cast<uint32_t>(c.arg(2));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    c.call(0x147C60u, 0x2BD0D0u, {I(o0), I(mtxA)}); // MtxGetTrans
    c.putF((o1 + 0x4u), height);
    c.unset(o2, 0x10u);
    m = mtxA;
    {
        {
            vf4 = c.quad(o1);
            c.putQuad(o3, vf4);
        }
        m_2 = m;
        {
            c.call(0x30A2B0u, 0x2BD0F4u, {I(o3), I(m_2), I(o3)}); // sceVu0ApplyMatrix
            t1 = o3;
        }
        {
            vf4 = c.quad(t1);
            c.putQuad(o2, vf4);
        }
    }
    {
        if (o1 != o2)
        {
            c.putF(o1, c.f32(o2));
            c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t2 = o1;
    }
    c.unset(o4, 0x80u);
    t3 = o4;
    t4 = 7;
    for (;;)
    {
        {
            c.putQuad(t3, vf0);
        }
        t3 += 16u;
        if (--t4 == -1) break;
        c.loop();
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t6 = (o4 + i * 16u);
            c.unset(o5, 0x10u);
            m_3 = mtxB;
            v = (pCorner + i * 16u);
            {
                o = v;
                {
                    vf4 = c.quad(o);
                    c.putQuad(o6, vf4);
                }
                m_4 = m_3;
                {
                    c.call(0x30A2B0u, 0x2BD170u, {I(o6), I(m_4), I(o6)}); // sceVu0ApplyMatrix
                    t5 = o6;
                }
                {
                    vf4 = c.quad(t5);
                    c.putQuad(o5, vf4);
                }
            }
            {
                if (t6 != o5)
                {
                    c.putF(t6, c.f32(o5));
                    c.putF((t6 + 0x4u), c.f32((o5 + 0x4u)));
                    c.putF((t6 + 0x8u), c.f32((o5 + 0x8u)));
                }
                t7 = t6;
            }
        }
        i = i + 1u;
    }
    c.call(0x2BC950u, 0x2BD1C0u, {I(o0), I(o1), I(o4)}, {radius, height}); // isLineInBox
    t8 = static_cast<uint8_t>(c.v0());
    result = t8;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkCylinderRectbox (func_002BD200)
template <class Env>
bool f2BD200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // corner
    [[maybe_unused]] const uint32_t o1 = sp + 0x80u; // half
    uint32_t mtxA{};
    float radius{};
    float height{};
    uint32_t mtxB{};
    uint32_t size{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t size_2{};
    uint32_t o{};
    uint32_t t3{};
    float s{};
    __m128i g4{};
    float vx{};
    float vz{};
    uint32_t self{};
    float vx_2{};
    float vz_2{};
    uint32_t self_2{};
    float vx_3{};
    float vz_3{};
    uint32_t self_3{};
    float vx_4{};
    float vz_4{};
    uint32_t self_4{};
    float vx_5{};
    float vy{};
    float vz_5{};
    uint32_t self_5{};
    float vx_6{};
    float vy_2{};
    float vz_6{};
    uint32_t self_6{};
    float vx_7{};
    float vy_3{};
    float vz_7{};
    uint32_t self_7{};
    float vx_8{};
    float vy_4{};
    float vz_8{};
    uint8_t result{};
    uint8_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtxA = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    height = c.argF(1);
    mtxB = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x80u);
    t1 = o0;
    t2 = 7;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    size_2 = size;
    {
        o = size_2;
        {
            vf4 = c.quad(o);
            c.putQuad(o1, vf4);
        }
        {
            s = 0.5f;
            {
                vf4 = c.quad(o1);
                g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                vf5 = hold(_mm_castsi128_ps(g4));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o1, vf4);
            }
            t3 = o1;
        }
        vx = fneg(c.f32(o1));
        vz = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), vz);
        }
        self = (o0 + 0x10u);
        vx_2 = c.f32(o1);
        vz_2 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self, vx_2);
            c.putF((self + 0x4u), 0.0f);
            c.putF((self + 0x8u), vz_2);
        }
        self_2 = (o0 + 0x20u);
        vx_3 = fneg(c.f32(o1));
        vz_3 = c.f32((o1 + 0x8u));
        {
            c.putF(self_2, vx_3);
            c.putF((self_2 + 0x4u), 0.0f);
            c.putF((self_2 + 0x8u), vz_3);
        }
        self_3 = (o0 + 0x30u);
        vx_4 = c.f32(o1);
        vz_4 = c.f32((o1 + 0x8u));
        {
            c.putF(self_3, vx_4);
            c.putF((self_3 + 0x4u), 0.0f);
            c.putF((self_3 + 0x8u), vz_4);
        }
        self_4 = (o0 + 0x40u);
        vx_5 = fneg(c.f32(o1));
        vy = c.f32((size_2 + 0x4u));
        vz_5 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self_4, vx_5);
            c.putF((self_4 + 0x4u), vy);
            c.putF((self_4 + 0x8u), vz_5);
        }
        self_5 = (o0 + 0x50u);
        vx_6 = c.f32(o1);
        vy_2 = c.f32((size_2 + 0x4u));
        vz_6 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self_5, vx_6);
            c.putF((self_5 + 0x4u), vy_2);
            c.putF((self_5 + 0x8u), vz_6);
        }
        self_6 = (o0 + 0x60u);
        vx_7 = fneg(c.f32(o1));
        vy_3 = c.f32((size_2 + 0x4u));
        vz_7 = c.f32((o1 + 0x8u));
        {
            c.putF(self_6, vx_7);
            c.putF((self_6 + 0x4u), vy_3);
            c.putF((self_6 + 0x8u), vz_7);
        }
        self_7 = (o0 + 0x70u);
        vx_8 = c.f32(o1);
        vy_4 = c.f32((size_2 + 0x4u));
        vz_8 = c.f32((o1 + 0x8u));
        {
            c.putF(self_7, vx_8);
            c.putF((self_7 + 0x4u), vy_4);
            c.putF((self_7 + 0x8u), vz_8);
        }
    }
    c.call(0x2BD078u, 0x2BD32Cu, {I(mtxA), I(mtxB), I(o0)}, {radius, height}); // cCollisionUtils::checkCylinderBox
    t5 = static_cast<uint8_t>(c.v0());
    result = t5;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkCylinderLine (func_002BD340)
template <class Env>
bool f2BD340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtxA{};
    float radius{};
    float height{};
    uint32_t mtxB{};
    uint32_t line{};
    uint8_t result{};
    uint32_t self{};
    float t1{};
    float t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint8_t t5{};
    mtxA = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    height = c.argF(1);
    mtxB = static_cast<uint32_t>(c.arg(1));
    line = static_cast<uint32_t>(c.arg(2));
    t4 = mtxA;
    t3 = mtxB;
    self = line;
    {
        c.call(0x1F7E28u, 0x2BD370u, {I(self)}); // capVu0LengthSq
        t2 = c.f0();
    }
    c.call(0x2BCF28u, 0x2BD3B4u, {I(t4), I(t3)}, {radius, height, 0.0f, fsqrt(t2)}); // cCollisionUtils::checkCylinderCylinder
    t5 = static_cast<uint8_t>(c.v0());
    result = t5;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkCylinderPoint (Mtx_checkLineDistance)
template <class Env>
bool f2BD3D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // start
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // end
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t mtx{};
    float radius{};
    float height{};
    uint32_t pos{};
    float vy{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint8_t result{};
    float t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    mtx = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    height = c.argF(1);
    pos = static_cast<uint32_t>(c.arg(1));
    {
        c.putQuad(o0, vf0);
    }
    vy = height;
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x147C60u, 0x2BD42Cu, {I(o0), I(mtx)}); // MtxGetTrans
    c.unset(o2, 0x10u);
    m = mtx;
    {
        {
            vf4 = c.quad(o1);
            c.putQuad(o3, vf4);
        }
        m_2 = m;
        {
            c.call(0x30A2B0u, 0x2BD448u, {I(o3), I(m_2), I(o3)}); // sceVu0ApplyMatrix
            t1 = o3;
        }
        {
            vf4 = c.quad(t1);
            c.putQuad(o2, vf4);
        }
    }
    {
        if (o1 != o2)
        {
            c.putF(o1, c.f32(o2));
            c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t2 = o1;
    }
    c.call(0x1566C0u, 0x2BD47Cu, {I(pos), I(o0), I(o1), I(0x0u)}); // LengthPositionToGivenLine
    t3 = c.f0();
    result = static_cast<uint8_t>(fle(t3, radius));
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkBoxBox (func_002BD4B0)
template <class Env>
bool f2BD4B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // cornerA
    [[maybe_unused]] const uint32_t o1 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0xA0u; // cornerB
    [[maybe_unused]] const uint32_t o4 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x90u; // a temporary
    uint32_t mtxA{};
    uint32_t pCornerA{};
    uint32_t mtxB{};
    uint32_t pCornerB{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t m{};
    uint32_t v{};
    uint32_t o{};
    uint32_t m_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t m_3{};
    uint32_t v_2{};
    uint32_t o_2{};
    uint32_t m_4{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t i_3{};
    [[maybe_unused]] uint32_t once4{};
    uint8_t t11{};
    uint8_t result{};
    uint32_t i_4{};
    [[maybe_unused]] uint32_t once5{};
    uint8_t t12{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    mtxA = static_cast<uint32_t>(c.arg(0));
    pCornerA = static_cast<uint32_t>(c.arg(1));
    mtxB = static_cast<uint32_t>(c.arg(2));
    pCornerB = static_cast<uint32_t>(c.arg(3));
    c.unset(o0, 0x80u);
    t1 = o0;
    t2 = 7;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t4 = (o0 + i * 16u);
            c.unset(o1, 0x10u);
            m = mtxA;
            v = (pCornerA + i * 16u);
            {
                o = v;
                {
                    vf4 = c.quad(o);
                    c.putQuad(o2, vf4);
                }
                m_2 = m;
                {
                    c.call(0x30A2B0u, 0x2BD540u, {I(o2), I(m_2), I(o2)}); // sceVu0ApplyMatrix
                    t3 = o2;
                }
                {
                    vf4 = c.quad(t3);
                    c.putQuad(o1, vf4);
                }
            }
            {
                if (t4 != o1)
                {
                    c.putF(t4, c.f32(o1));
                    c.putF((t4 + 0x4u), c.f32((o1 + 0x4u)));
                    c.putF((t4 + 0x8u), c.f32((o1 + 0x8u)));
                }
                t5 = t4;
            }
        }
        i = i + 1u;
    }
    c.unset(o3, 0x80u);
    t6 = o3;
    t7 = 7;
    for (;;)
    {
        {
            c.putQuad(t6, vf0);
        }
        t6 += 16u;
        if (--t7 == -1) break;
        c.loop();
    }
    i_2 = 0u;
    once3 = 0u;
    for (;;)
    {
        if (!(i_2 < 8u)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            t9 = (o3 + i_2 * 16u);
            c.unset(o4, 0x10u);
            m_3 = mtxB;
            v_2 = (pCornerB + i_2 * 16u);
            {
                o_2 = v_2;
                {
                    vf4 = c.quad(o_2);
                    c.putQuad(o5, vf4);
                }
                m_4 = m_3;
                {
                    c.call(0x30A2B0u, 0x2BD5C8u, {I(o5), I(m_4), I(o5)}); // sceVu0ApplyMatrix
                    t8 = o5;
                }
                {
                    vf4 = c.quad(t8);
                    c.putQuad(o4, vf4);
                }
            }
            {
                if (t9 != o4)
                {
                    c.putF(t9, c.f32(o4));
                    c.putF((t9 + 0x4u), c.f32((o4 + 0x4u)));
                    c.putF((t9 + 0x8u), c.f32((o4 + 0x8u)));
                }
                t10 = t9;
            }
        }
        i_2 = i_2 + 1u;
    }
    i_3 = 0u;
    once4 = 0u;
    for (;;)
    {
        if (!(i_3 < 8u)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.call(0x2BB868u, 0x2BD620u, {I((o0 + i_3 * 16u)), I(o3)}, {0.0f}); // isSphereInBox
            t11 = static_cast<uint8_t>(c.v0());
            if (static_cast<int32_t>(t11) == 1)
            {
                result = 1u;
                goto done;
            }
        }
        i_3 = i_3 + 1u;
    }
    i_4 = 0u;
    once5 = 0u;
    for (;;)
    {
        if (!(i_4 < 8u)) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            c.call(0x2BB868u, 0x2BD650u, {I((o3 + i_4 * 16u)), I(o0)}, {0.0f}); // isSphereInBox
            t12 = static_cast<uint8_t>(c.v0());
            if (static_cast<int32_t>(t12) == 1)
            {
                result = 1u;
                goto done;
            }
        }
        i_4 = i_4 + 1u;
    }
    result = 0u;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkBoxRectbox (func_002BD6A8)
template <class Env>
bool f2BD6A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // corner
    [[maybe_unused]] const uint32_t o1 = sp + 0x80u; // half
    uint32_t mtxA{};
    uint32_t pCorner{};
    uint32_t mtxB{};
    uint32_t size{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t size_2{};
    uint32_t o{};
    uint32_t t3{};
    float s{};
    __m128i g4{};
    float vx{};
    float vz{};
    uint32_t self{};
    float vx_2{};
    float vz_2{};
    uint32_t self_2{};
    float vx_3{};
    float vz_3{};
    uint32_t self_3{};
    float vx_4{};
    float vz_4{};
    uint32_t self_4{};
    float vx_5{};
    float vy{};
    float vz_5{};
    uint32_t self_5{};
    float vx_6{};
    float vy_2{};
    float vz_6{};
    uint32_t self_6{};
    float vx_7{};
    float vy_3{};
    float vz_7{};
    uint32_t self_7{};
    float vx_8{};
    float vy_4{};
    float vz_8{};
    uint8_t result{};
    uint8_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtxA = static_cast<uint32_t>(c.arg(0));
    pCorner = static_cast<uint32_t>(c.arg(1));
    mtxB = static_cast<uint32_t>(c.arg(2));
    size = static_cast<uint32_t>(c.arg(3));
    c.unset(o0, 0x80u);
    t1 = o0;
    t2 = 7;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    size_2 = size;
    {
        o = size_2;
        {
            vf4 = c.quad(o);
            c.putQuad(o1, vf4);
        }
        {
            s = 0.5f;
            {
                vf4 = c.quad(o1);
                g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                vf5 = hold(_mm_castsi128_ps(g4));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o1, vf4);
            }
            t3 = o1;
        }
        vx = fneg(c.f32(o1));
        vz = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), vz);
        }
        self = (o0 + 0x10u);
        vx_2 = c.f32(o1);
        vz_2 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self, vx_2);
            c.putF((self + 0x4u), 0.0f);
            c.putF((self + 0x8u), vz_2);
        }
        self_2 = (o0 + 0x20u);
        vx_3 = fneg(c.f32(o1));
        vz_3 = c.f32((o1 + 0x8u));
        {
            c.putF(self_2, vx_3);
            c.putF((self_2 + 0x4u), 0.0f);
            c.putF((self_2 + 0x8u), vz_3);
        }
        self_3 = (o0 + 0x30u);
        vx_4 = c.f32(o1);
        vz_4 = c.f32((o1 + 0x8u));
        {
            c.putF(self_3, vx_4);
            c.putF((self_3 + 0x4u), 0.0f);
            c.putF((self_3 + 0x8u), vz_4);
        }
        self_4 = (o0 + 0x40u);
        vx_5 = fneg(c.f32(o1));
        vy = c.f32((size_2 + 0x4u));
        vz_5 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self_4, vx_5);
            c.putF((self_4 + 0x4u), vy);
            c.putF((self_4 + 0x8u), vz_5);
        }
        self_5 = (o0 + 0x50u);
        vx_6 = c.f32(o1);
        vy_2 = c.f32((size_2 + 0x4u));
        vz_6 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self_5, vx_6);
            c.putF((self_5 + 0x4u), vy_2);
            c.putF((self_5 + 0x8u), vz_6);
        }
        self_6 = (o0 + 0x60u);
        vx_7 = fneg(c.f32(o1));
        vy_3 = c.f32((size_2 + 0x4u));
        vz_7 = c.f32((o1 + 0x8u));
        {
            c.putF(self_6, vx_7);
            c.putF((self_6 + 0x4u), vy_3);
            c.putF((self_6 + 0x8u), vz_7);
        }
        self_7 = (o0 + 0x70u);
        vx_8 = c.f32(o1);
        vy_4 = c.f32((size_2 + 0x4u));
        vz_8 = c.f32((o1 + 0x8u));
        {
            c.putF(self_7, vx_8);
            c.putF((self_7 + 0x4u), vy_4);
            c.putF((self_7 + 0x8u), vz_8);
        }
    }
    c.call(0x2BD4B0u, 0x2BD7D4u, {I(mtxA), I(pCorner), I(mtxB), I(o0)}); // cCollisionUtils::checkBoxBox
    t5 = static_cast<uint8_t>(c.v0());
    result = t5;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkBoxLine (func_002BD7E8)
template <class Env>
bool f2BD7E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtxA{};
    uint32_t pCorner{};
    uint32_t mtxB{};
    uint32_t line{};
    uint8_t result{};
    mtxA = static_cast<uint32_t>(c.arg(0));
    pCorner = static_cast<uint32_t>(c.arg(1));
    mtxB = static_cast<uint32_t>(c.arg(2));
    line = static_cast<uint32_t>(c.arg(3));
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkBoxPoint (func_002BD7F8)
template <class Env>
bool f2BD7F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtx{};
    uint32_t pCorner{};
    uint32_t pos{};
    uint8_t result{};
    uint8_t t1{};
    mtx = static_cast<uint32_t>(c.arg(0));
    pCorner = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    c.call(0x2BB760u, 0x2BD81Cu, {I(pos), I(mtx), I(pCorner)}, {0.0f}); // cCollisionUtils::checkSphereBox
    t1 = static_cast<uint8_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkRectboxRectbox (cCollisionSolid_boxesOverlap)
template <class Env>
bool f2BD828(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x190u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // obbA
    [[maybe_unused]] const uint32_t o1 = sp + 0x60u; // obbB
    [[maybe_unused]] const uint32_t o2 = sp + 0xC0u; // centerA
    [[maybe_unused]] const uint32_t o3 = sp + 0xD0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0xE0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0xC0u; // centerB
    [[maybe_unused]] const uint32_t o8 = sp + 0xD0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0xF0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x100u; // depth
    uint32_t mtxA{};
    uint32_t sizeA{};
    uint32_t mtxB{};
    uint32_t sizeB{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    float vy{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_5{};
    float s{};
    uint32_t t3{};
    float s_2{};
    __m128i g4{};
    uint32_t self_6{};
    uint32_t t5{};
    float vy_2{};
    uint32_t m_3{};
    uint32_t m_4{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_7{};
    float s_3{};
    uint32_t t8{};
    float s_4{};
    __m128i g9{};
    uint32_t self_8{};
    uint32_t t10{};
    uint8_t result{};
    uint8_t t11{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtxA = static_cast<uint32_t>(c.arg(0));
    sizeA = static_cast<uint32_t>(c.arg(1));
    mtxB = static_cast<uint32_t>(c.arg(2));
    sizeB = static_cast<uint32_t>(c.arg(3));
    c.unset(o0, 0x60u);
    {
        {
            c.putQuad(o0, vf0);
        }
        self = (o0 + 0x10u);
        self_2 = (o0 + 0x50u);
        {
            c.putQuad(self_2, vf0);
        }
    }
    c.unset(o1, 0x60u);
    {
        {
            c.putQuad(o1, vf0);
        }
        self_3 = (o1 + 0x10u);
        self_4 = (o1 + 0x50u);
        {
            c.putQuad(self_4, vf0);
        }
    }
    vy = (fmul(c.f32((sizeA + 0x4u)), 0.5f));
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.unset(o3, 0x10u);
    m = mtxA;
    {
        {
            vf4 = c.quad(o2);
            c.putQuad(o4, vf4);
        }
        m_2 = m;
        {
            c.call(0x30A2B0u, 0x2BD8B8u, {I(o4), I(m_2), I(o4)}); // sceVu0ApplyMatrix
            t1 = o4;
        }
        {
            vf4 = c.quad(t1);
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
        t2 = o0;
    }
    c.call(0x147528u, 0x2BD8ECu, {I((o0 + 0x10u)), I(mtxA)}); // MtxCopy
    self_5 = sizeA;
    {
        {
            vf4 = c.quad(self_5);
            c.putQuad(o6, vf4);
        }
        s = 0.5f;
        {
            s_2 = s;
            {
                vf4 = c.quad(o6);
                g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g4));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o6, vf4);
            }
            t3 = o6;
        }
        {
            vf4 = c.quad(t3);
            c.putQuad(o5, vf4);
        }
    }
    self_6 = (o0 + 0x50u);
    {
        if (self_6 != o5)
        {
            c.putF(self_6, c.f32(o5));
            c.putF((self_6 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((self_6 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t5 = self_6;
    }
    vy_2 = (fmul(c.f32((sizeB + 0x4u)), 0.5f));
    {
        c.putF(o7, 0.0f);
        c.putF((o7 + 0x4u), vy_2);
        c.putF((o7 + 0x8u), 0.0f);
        c.putF((o7 + 0xCu), 1.0f);
    }
    c.unset(o8, 0x10u);
    m_3 = mtxB;
    {
        {
            vf4 = c.quad(o7);
            c.putQuad(o9, vf4);
        }
        m_4 = m_3;
        {
            c.call(0x30A2B0u, 0x2BD95Cu, {I(o9), I(m_4), I(o9)}); // sceVu0ApplyMatrix
            t6 = o9;
        }
        {
            vf4 = c.quad(t6);
            c.putQuad(o8, vf4);
        }
    }
    {
        if (o1 != o8)
        {
            c.putF(o1, c.f32(o8));
            c.putF((o1 + 0x4u), c.f32((o8 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o8 + 0x8u)));
        }
        t7 = o1;
    }
    c.call(0x147528u, 0x2BD98Cu, {I((o1 + 0x10u)), I(mtxB)}); // MtxCopy
    self_7 = sizeB;
    {
        {
            vf4 = c.quad(self_7);
            c.putQuad(o11, vf4);
        }
        s_3 = 0.5f;
        {
            s_4 = s_3;
            {
                vf4 = c.quad(o11);
                g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                vf5 = hold(_mm_castsi128_ps(g9));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o11, vf4);
            }
            t8 = o11;
        }
        {
            vf4 = c.quad(t8);
            c.putQuad(o10, vf4);
        }
    }
    self_8 = (o1 + 0x50u);
    {
        if (self_8 != o10)
        {
            c.putF(self_8, c.f32(o10));
            c.putF((self_8 + 0x4u), c.f32((o10 + 0x4u)));
            c.putF((self_8 + 0x8u), c.f32((o10 + 0x8u)));
        }
        t10 = self_8;
    }
    c.unset(o12, 0x4u);
    c.call(0x136A88u, 0x2BD9D8u, {I(o0), I(o1), I(o12)}); // ObbCheckObb
    t11 = static_cast<uint8_t>(c.v0());
    result = t11;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkRectboxLine (func_002BDA10)
template <class Env>
bool f2BDA10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtxA{};
    uint32_t size{};
    uint32_t mtxB{};
    uint32_t line{};
    uint8_t result{};
    mtxA = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    mtxB = static_cast<uint32_t>(c.arg(2));
    line = static_cast<uint32_t>(c.arg(3));
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionUtils::checkRectboxPoint (cCollisionUtils_checkRectboxPoint)
template <class Env>
bool f2BDA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // corner
    [[maybe_unused]] const uint32_t o1 = sp + 0x80u; // half
    uint32_t mtx{};
    uint32_t size{};
    uint32_t pos{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t size_2{};
    uint32_t o{};
    uint32_t t3{};
    float s{};
    __m128i g4{};
    float vx{};
    float vz{};
    uint32_t self{};
    float vx_2{};
    float vz_2{};
    uint32_t self_2{};
    float vx_3{};
    float vz_3{};
    uint32_t self_3{};
    float vx_4{};
    float vz_4{};
    uint32_t self_4{};
    float vx_5{};
    float vy{};
    float vz_5{};
    uint32_t self_5{};
    float vx_6{};
    float vy_2{};
    float vz_6{};
    uint32_t self_6{};
    float vx_7{};
    float vy_3{};
    float vz_7{};
    uint32_t self_7{};
    float vx_8{};
    float vy_4{};
    float vz_8{};
    uint8_t result{};
    uint8_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtx = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x80u);
    t1 = o0;
    t2 = 7;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    size_2 = size;
    {
        o = size_2;
        {
            vf4 = c.quad(o);
            c.putQuad(o1, vf4);
        }
        {
            s = 0.5f;
            {
                vf4 = c.quad(o1);
                g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                vf5 = hold(_mm_castsi128_ps(g4));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o1, vf4);
            }
            t3 = o1;
        }
        vx = fneg(c.f32(o1));
        vz = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), vz);
        }
        self = (o0 + 0x10u);
        vx_2 = c.f32(o1);
        vz_2 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self, vx_2);
            c.putF((self + 0x4u), 0.0f);
            c.putF((self + 0x8u), vz_2);
        }
        self_2 = (o0 + 0x20u);
        vx_3 = fneg(c.f32(o1));
        vz_3 = c.f32((o1 + 0x8u));
        {
            c.putF(self_2, vx_3);
            c.putF((self_2 + 0x4u), 0.0f);
            c.putF((self_2 + 0x8u), vz_3);
        }
        self_3 = (o0 + 0x30u);
        vx_4 = c.f32(o1);
        vz_4 = c.f32((o1 + 0x8u));
        {
            c.putF(self_3, vx_4);
            c.putF((self_3 + 0x4u), 0.0f);
            c.putF((self_3 + 0x8u), vz_4);
        }
        self_4 = (o0 + 0x40u);
        vx_5 = fneg(c.f32(o1));
        vy = c.f32((size_2 + 0x4u));
        vz_5 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self_4, vx_5);
            c.putF((self_4 + 0x4u), vy);
            c.putF((self_4 + 0x8u), vz_5);
        }
        self_5 = (o0 + 0x50u);
        vx_6 = c.f32(o1);
        vy_2 = c.f32((size_2 + 0x4u));
        vz_6 = fneg(c.f32((o1 + 0x8u)));
        {
            c.putF(self_5, vx_6);
            c.putF((self_5 + 0x4u), vy_2);
            c.putF((self_5 + 0x8u), vz_6);
        }
        self_6 = (o0 + 0x60u);
        vx_7 = fneg(c.f32(o1));
        vy_3 = c.f32((size_2 + 0x4u));
        vz_7 = c.f32((o1 + 0x8u));
        {
            c.putF(self_6, vx_7);
            c.putF((self_6 + 0x4u), vy_3);
            c.putF((self_6 + 0x8u), vz_7);
        }
        self_7 = (o0 + 0x70u);
        vx_8 = c.f32(o1);
        vy_4 = c.f32((size_2 + 0x4u));
        vz_8 = c.f32((o1 + 0x8u));
        {
            c.putF(self_7, vx_8);
            c.putF((self_7 + 0x4u), vy_4);
            c.putF((self_7 + 0x8u), vz_8);
        }
    }
    c.call(0x2BB760u, 0x2BDB64u, {I(pos), I(mtx), I(o0)}, {0.0f}); // cCollisionUtils::checkSphereBox
    t5 = static_cast<uint8_t>(c.v0());
    result = t5;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cPadVib.cpp

// cPadVib::systemInit (cPadVib_init)
template <class Env>
bool f2BDB78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, (c.u32((c.u32(0x7479F4u) + 0x4u)) + c.u32(0x7479F4u)));
    c.call(0x2BDFD8u, 0x2BDBA0u, {I(self)}); // cPadVib::stopSeq
    c.putBits((self + 0x10u), 0u, 1u, 1u, static_cast<uint64_t>(1u));
done:
    return c.leave();
}

// cPadVib::moveCk (func_002BDBD0)
template <class Env>
bool f2BDBD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>(static_cast<int32_t>(static_cast<uint8_t>(c.bits((self + 0x10u), 0u, 1u, 1u))) == 0);
    }
    if (!(t1 != 0))
    {
        c.call(0x2BDC00u, 0x2BDBF4u, {I(self)}); // cPadVib::move
    }
done:
    return c.leave();
}

// cPadVib::move (func_002BDC00)
template <class Env>
bool f2BDC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t large{};
    int32_t t1{};
    uint8_t small_{};
    int32_t t2{};
    int32_t last{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((!(c.u32(self) != 0)) || (!(c.u32((self + 0x4u)) != 0))))
    {
        goto done;
    }
    c.call(0x2BDDE0u, 0x2BDC4Cu, {I(self), I(c.u32((self + 0x8u))), I(static_cast<int32_t>(c.u8(c.u32((self + 0x4u)))))}, {c.f32((self + 0x20u))}); // cPadVib::getPower
    t1 = static_cast<int32_t>(c.v0());
    large = static_cast<uint8_t>(t1);
    c.call(0x2BDDE0u, 0x2BDC68u, {I(self), I(c.u32((self + 0xCu))), I(static_cast<int32_t>(c.u8((c.u32((self + 0x4u)) + 0x1u))))}, {c.f32((self + 0x20u))}); // cPadVib::getPower
    t2 = static_cast<int32_t>(c.v0());
    small_ = static_cast<uint8_t>(t2);
    c.call(0x31BB08u, 0x2BDC9Cu, {I(0x5E8140u), I(static_cast<uint32_t>(((shl(static_cast<int32_t>(large), 16)) | 0x2000000))), I(static_cast<uint32_t>((shl((shl(1, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))), 16))))}); // classPAD_WORK::Pad_act_set
    c.put32((self + 0x24u), c.u32((self + 0x24u)) + static_cast<uint32_t>(small_));
    if (c.u32((self + 0x24u)) >= 0xFFu)
    {
        c.put32((self + 0x24u), c.u32((self + 0x24u)) - 0xFFu);
        c.call(0x31BB08u, 0x2BDCD0u, {I(0x5E8140u), I(0x1000000u), I(static_cast<uint32_t>((shl((shl(1, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))), 16))))}); // classPAD_WORK::Pad_act_set
    }
    c.putF((self + 0x20u), fadd(c.f32((self + 0x20u)), c.f32((self + 0x1Cu))));
    c.call(0x2BDD90u, 0x2BDCE8u, {I(self)}); // cPadVib::getLastFrame
    t3 = static_cast<int32_t>(c.v0());
    last = t3;
    if ((c.u32((self + 0x18u)) & 1u) != 0)
    {
        if (fle((fsub(toFloat(last), 1.0f)), c.f32((self + 0x20u))))
        {
            c.putF((self + 0x20u), fsub(c.f32((self + 0x20u)), (fsub(toFloat(last), 1.0f))));
        }
    }
    else
    {
        if (flt((fsub(toFloat(last), 1.0f)), c.f32((self + 0x20u))))
        {
            c.call(0x2BDFD8u, 0x2BDD68u, {I(self)}); // cPadVib::stopSeq
        }
    }
done:
    return c.leave();
}

// cPadVib::getLastFrame (func_002BDD90)
template <class Env>
bool f2BDD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t last{};
    int32_t no{};
    int32_t no_2{};
    int32_t frame{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    last = 0;
    if (c.u8(c.u32((self + 0x4u))) != 0)
    {
        no = (sub(static_cast<int32_t>(c.u8(c.u32((self + 0x4u)))), 1));
        last = static_cast<int32_t>(c.u16(((c.u32((self + 0x8u)) + static_cast<uint32_t>(no) * 4u) + 0x2u)));
    }
    if (c.u8((c.u32((self + 0x4u)) + 0x1u)) != 0)
    {
        no_2 = (sub(static_cast<int32_t>(c.u8((c.u32((self + 0x4u)) + 0x1u))), 1));
        frame = static_cast<int32_t>(c.u16(((c.u32((self + 0xCu)) + static_cast<uint32_t>(no_2) * 4u) + 0x2u)));
        if (last < frame)
        {
            last = frame;
        }
    }
    result = last;
done:
    c.returnI(result);
    return c.leave();
}

// cPadVib::getPower (func_002BDDE0)
template <class Env>
bool f2BDDE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pKey{};
    int32_t num{};
    float frame{};
    uint32_t pFrom{};
    uint32_t t1{};
    uint32_t pTo{};
    uint32_t t2{};
    int32_t result{};
    float rate{};
    self = static_cast<uint32_t>(c.arg(0));
    pKey = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    c.call(0x2BDEE8u, 0x2BDE10u, {I(self), I(pKey), I(num)}, {frame}); // cPadVib::findKeyBefore
    t1 = static_cast<uint32_t>(c.v0());
    pFrom = t1;
    c.call(0x2BDF30u, 0x2BDE28u, {I(self), I(pKey), I(num)}, {frame}); // cPadVib::findKeyBehind
    t2 = static_cast<uint32_t>(c.v0());
    pTo = t2;
    if (((!(pFrom != 0)) || (!(pTo != 0))))
    {
        result = 0;
        goto done;
    }
    if (pFrom == pTo)
    {
        result = static_cast<int32_t>(c.u8(pFrom));
        goto done;
    }
    rate = (fdiv((fsub(frame, toFloat(static_cast<int32_t>(c.u16((pFrom + 0x2u)))))), toFloat((sub(static_cast<int32_t>(c.u16((pTo + 0x2u))), static_cast<int32_t>(c.u16((pFrom + 0x2u))))))));
    result = toInt((fadd((fmul(toFloat(static_cast<int32_t>(c.u8(pFrom))), (fsub(1.0f, rate)))), (fmul(toFloat(static_cast<int32_t>(c.u8(pTo))), rate)))));
done:
    c.returnI(result);
    return c.leave();
}

// cPadVib::findKeyBefore (func_002BDEE8)
template <class Env>
bool f2BDEE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pKey{};
    int32_t num{};
    float frame{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pKey = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    i = (sub(num, 1));
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (fle(toFloat(static_cast<int32_t>(c.u16(((pKey + static_cast<uint32_t>(i) * 4u) + 0x2u)))), frame))
            {
                result = (pKey + static_cast<uint32_t>(i) * 4u);
                goto done;
            }
        }
        i = sub(i, 1);
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cPadVib::findKeyBehind (func_002BDF30)
template <class Env>
bool f2BDF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pKey{};
    int32_t num{};
    float frame{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pKey = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    frame = c.argF(0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (fle(frame, toFloat(static_cast<int32_t>(c.u16(((pKey + static_cast<uint32_t>(i) * 4u) + 0x2u))))))
            {
                result = (pKey + static_cast<uint32_t>(i) * 4u);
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

// cPadVib::setSeq (cPadVib_setSeq)
template <class Env>
bool f2BDF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t flag{};
    float speed{};
    uint32_t pSeq{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    flag = static_cast<uint32_t>(c.arg(2));
    speed = c.argF(0);
    pSeq = (c.u32(self) + 0x4u);
    num = static_cast<int32_t>(c.u16(c.u32(self)));
    c.put32((self + 0x4u), (pSeq + static_cast<uint32_t>(no) * 4u));
    c.put32((self + 0x8u), ((pSeq + static_cast<uint32_t>(num) * 4u) + static_cast<uint32_t>(static_cast<int32_t>(c.u16((c.u32((self + 0x4u)) + 0x2u)))) * 4u));
    c.put32((self + 0xCu), (c.u32((self + 0x8u)) + static_cast<uint32_t>(static_cast<int32_t>(c.u8(c.u32((self + 0x4u))))) * 4u));
    c.put32((self + 0x14u), no);
    c.put32((self + 0x18u), flag);
    c.putF((self + 0x1Cu), speed);
    c.putF((self + 0x20u), 0.0f);
    c.put32((self + 0x24u), 0u);
done:
    return c.leave();
}

// cPadVib::stopSeq (cPadVib_stopSeq)
template <class Env>
bool f2BDFD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x4u), 0x0u);
done:
    return c.leave();
}

// ---- ntb/src/iopload.cpp

// classPAD_WORK::systemInit (func_002BDFF8)
template <class Env>
bool f2BDFF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BE028u, 0x2BE00Cu, {I(self)}); // classPAD_WORK::rebootIop
    c.call(0x2BE0F0u, 0x2BE014u, {I(self)}); // classPAD_WORK::loadModules
done:
    return c.leave();
}

// classPAD_WORK::rebootIop (func_002BE028)
template <class Env>
bool f2BE028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3B2900u, 0x2BE040u, {I(0u)}); // sceSifInitRpc
    once0 = 0u;
    for (;;)
    {
        c.call(0x399008u, 0x2BE048u, {I(0)}); // sceCdInit
        t1 = static_cast<int32_t>(c.v0());
        if (!(!(t1 != 0))) break;
        c.loop();
        {
        }
    }
    once1 = 0u;
    for (;;)
    {
        c.call(0x3B6290u, 0x2BE060u, {I(0x44C008u)}); // sceSifRebootIop
        t2 = static_cast<int32_t>(c.v0());
        if (!(!(t2 != 0))) break;
        c.loop();
        {
        }
    }
    once2 = 0u;
    for (;;)
    {
        c.call(0x3B6240u, 0x2BE078u, {}); // sceSifSyncIop
        t3 = static_cast<int32_t>(c.v0());
        if (!(!(t3 != 0))) break;
        c.loop();
        {
        }
    }
    c.call(0x3B2900u, 0x2BE090u, {I(0u)}); // sceSifInitRpc
    once3 = 0u;
    for (;;)
    {
        c.call(0x399008u, 0x2BE098u, {I(0)}); // sceCdInit
        t4 = static_cast<int32_t>(c.v0());
        if (!(!(t4 != 0))) break;
        c.loop();
        {
        }
    }
    c.call(0x3B41E8u, 0x2BE0B0u, {}); // sceFsReset
    c.call(0x399BD8u, 0x2BE0B8u, {I(2)}); // sceCdMmode
    c.call(0x3B5C10u, 0x2BE0C0u, {}); // sceSifLoadFileReset
    c.call(0x3B58E0u, 0x2BE0C8u, {}); // sceSifInitIopHeap
    t5 = static_cast<int32_t>(c.v0());
    if (t5 != 0)
    {
        c.call(0x3A6A20u, 0x2BE0DCu, {I(0x44C028u)}); // printf
        c.call(0x31DB70u, 0x2BE0E4u, {I((-1))}); // exit
    }
done:
    return c.leave();
}

// classPAD_WORK::loadModules (System_bringUp)
template <class Env>
bool f2BE0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BE458u, 0x2BE110u, {I(self)}); // classPAD_WORK::loadIrxFile
    once0 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2BE128u, {I(self), I(0x44C048u), I(0), I(0x0u)}); // classPAD_WORK::loadModule
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 < 0)) break;
        c.loop();
        {
        }
    }
    once1 = 0u;
    for (;;)
    {
        c.call(0x2BE240u, 0x2BE140u, {I(self), I(0x44C068u), I(0), I(0x0u)}); // classPAD_WORK::loadModule
        t2 = static_cast<int32_t>(c.v0());
        if (!(t2 < 0)) break;
        c.loop();
        {
        }
    }
    c.call(0x397128u, 0x2BE150u, {I(1)}); // sceDmaReset
    c.call(0x30ABD8u, 0x2BE158u, {}); // resetVif0
    c.call(0x395058u, 0x2BE160u, {}); // sceGsResetPath
    {
        t3 = static_cast<uint8_t>(c.s32(0x747A18u) == 1);
    }
    if (t3 != 0)
    {
        c.call(0x3951F8u, 0x2BE188u, {I16(0), I16(1), I16(3), I16(0)}); // sceGsResetGraph
    }
    else
    {
        c.call(0x3951F8u, 0x2BE1A0u, {I16(0), I16(1), I16(2), I16(0)}); // sceGsResetGraph
    }
    c.call(0x395398u, 0x2BE1A8u, {I(0)}); // sceGsSyncV
    c.call(0x200AC0u, 0x2BE1B4u, {I(0x583F20u)}); // cDvd::Init
    c.call(0x2C9D20u, 0x2BE1C0u, {I(0x5FEE00u)}); // cSnd::Init
    c.call(0x2B4960u, 0x2BE1CCu, {I(0x5E79D0u)}); // cMovie::Init
    c.call(0x2AE3F0u, 0x2BE1D8u, {I(0x5E6900u)}); // cMc::LoadIrx
    c.call(0x31A718u, 0x2BE1E0u, {I(self)}); // classPAD_WORK::init
    c.call(0x2BE4E8u, 0x2BE1E8u, {I(self)}); // classPAD_WORK::freeIrxFile
done:
    return c.leave();
}

// classPAD_WORK::update (func_002BE200)
template <class Env>
bool f2BE200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2019F8u, 0x2BE21Cu, {I(0x583F20u)}); // cDvd::IsDiscError
    t1 = static_cast<uint8_t>(c.v0());
    if (!(t1 != 0))
    {
        c.call(0x31A808u, 0x2BE22Cu, {I(self)}); // classPAD_WORK::move
    }
done:
    return c.leave();
}

// classPAD_WORK::loadModule (func_002BE240)
template <class Env>
bool f2BE240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dma
    uint32_t self{};
    uint32_t name{};
    int32_t argLen{};
    uint32_t arg{};
    uint32_t pName{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t pEntry{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    int32_t __x{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t __x_2{};
    int32_t t4{};
    int32_t t5{};
    uint32_t pData{};
    uint32_t pIop{};
    uint32_t t6{};
    uint32_t id{};
    uint32_t t7{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t8{};
    int32_t result{};
    int32_t t9{};
    int32_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    argLen = static_cast<int32_t>(c.arg(2));
    arg = static_cast<uint32_t>(c.arg(3));
    if (c.u32((self + 0x4C0u)) != 0)
    {
        c.call(0x3A93A8u, 0x2BE28Cu, {I(name), I(47)}); // strrchr
        t1 = static_cast<uint32_t>(c.v0());
        pName = t1;
        if (!(pName != 0))
        {
            c.call(0x3A93A8u, 0x2BE2A4u, {I(name), I(92)}); // strrchr
            t2 = static_cast<uint32_t>(c.v0());
            pName = t2;
        }
        if (!(pName != 0))
        {
            pName = name;
        }
        else
        {
            pName = pName + 1u;
        }
        pEntry = (c.u32((self + 0x4C0u)) + 0x10u);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((c.u32((self + 0x4C0u)) + 0x8u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                j = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(((c.s8((pName + static_cast<uint32_t>(j))) != 0) && (static_cast<int32_t>(c.s8((pName + static_cast<uint32_t>(j)))) != 59)))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        __x = static_cast<int32_t>(c.s8((pName + static_cast<uint32_t>(j))));
                        t3 = (((static_cast<int32_t>(c.s8((0x45F039u + static_cast<uint32_t>(__x)))) & 1) != 0) ? (add((sub(__x, 65)), 97)) : __x);
                        c.put8((pName + static_cast<uint32_t>(j)), static_cast<int8_t>(t3));
                    }
                    j = add(j, 1);
                }
                c.put8((pName + static_cast<uint32_t>(j)), 0);
                j = 0;
                once2 = 0u;
                for (;;)
                {
                    if (!(c.s8((pEntry + static_cast<uint32_t>(j))) != 0)) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                        __x_2 = static_cast<int32_t>(c.s8((pEntry + static_cast<uint32_t>(j))));
                        t4 = (((static_cast<int32_t>(c.s8((0x45F039u + static_cast<uint32_t>(__x_2)))) & 1) != 0) ? (add((sub(__x_2, 65)), 97)) : __x_2);
                        c.put8((pEntry + static_cast<uint32_t>(j)), static_cast<int8_t>(t4));
                    }
                    j = add(j, 1);
                }
                c.call(0x3A5678u, 0x2BE394u, {I(pName), I(pEntry)}); // strcmp
                t5 = static_cast<int32_t>(c.v0());
                if (t5 == 0)
                {
                    pData = (c.u32((self + 0x4C0u)) + c.u32((pEntry + 0x10u)));
                    c.call(0x3B5968u, 0x2BE3ACu, {I(c.u32((pEntry + 0x14u)))}); // sceSifAllocIopHeap
                    t6 = static_cast<uint32_t>(c.v0());
                    pIop = t6;
                    if (!(pIop != 0))
                    {
                        c.loop();
                        c.call(0x3A6A20u, 0x2BE2C4u, {I(0x44C088u)}); // printf
                        break;
                    }
                    c.put32(o0, pData);
                    c.put32((o0 + 0x4u), pIop);
                    c.put32((o0 + 0x8u), c.u32((pEntry + 0x14u)));
                    c.put32((o0 + 0xCu), 0u);
                    c.call(0x3B2148u, 0x2BE3D4u, {I(o0), I(1)}); // sceSifSetDma
                    t7 = static_cast<uint32_t>(c.v0());
                    id = t7;
                    once3 = 0u;
                    for (;;)
                    {
                        c.call(0x3B0040u, 0x2BE3E0u, {I(id)}); // sceSifDmaStat
                        t8 = static_cast<int32_t>(c.v0());
                        if (!(t8 < 0)) break;
                        c.loop();
                        {
                        }
                    }
                    c.call(0x3B5E50u, 0x2BE3FCu, {I(pIop), I(argLen), I(arg)}); // sceSifLoadModuleBuffer
                    t9 = static_cast<int32_t>(c.v0());
                    result = t9;
                    goto done;
                }
            }
            i = add(i, 1);
            pEntry = pEntry + 32u;
        }
    }
    c.call(0x3B60A0u, 0x2BE428u, {I(name), I(argLen), I(arg)}); // sceSifLoadModule
    t10 = static_cast<int32_t>(c.v0());
    result = t10;
done:
    c.returnI(result);
    return c.leave();
}

// classPAD_WORK::loadIrxFile (FileLoader_readWholeFile)
template <class Env>
bool f2BE458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mode
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // file
    uint32_t self{};
    uint32_t sectors{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x4u);
    c.unset(o1, 0x24u);
    c.call(0x3A52F0u, 0x2BE47Cu, {I(o0), I(0), I(4u)}); // memset
    c.put8((o0 + 0x1u), 1u);
    c.call(0x398B90u, 0x2BE494u, {I(o1), I(0x44C0B8u)}); // sceCdSearchFile
    sectors = (quotient((c.u32((o1 + 0x4u)) + 0x7FFu), 0x800u));
    c.call(0x30EE08u, 0x2BE4B4u, {I((sectors * 0x800u)), I(0x40u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x4C0u), t2);
    c.call(0x399728u, 0x2BE4CCu, {I(c.u32(o1)), I(sectors), I(c.u32((self + 0x4C0u))), I(o0)}); // sceCdRead
    c.call(0x398DA0u, 0x2BE4D4u, {I(0)}); // sceCdSync
done:
    return c.leave();
}

// classPAD_WORK::freeIrxFile (func_002BE4E8)
template <class Env>
bool f2BE4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x4C0u)) != 0)
    {
        p = c.u32((self + 0x4C0u));
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x2BE504u, {I(t1), I(c.u32((self + 0x4C0u)))}); // cHeap::free
    }
done:
    return c.leave();
}

// ---- src/cod/001bd178.c

// func_002BE510
template <class Env>
bool f2BE510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    if (b == 0xFFFF)
    {
        if (a != 0)
        {
            c.put32(0x5E8600u, 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002BE530
template <class Env>
bool f2BE530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2BE510u, 0x2BE544u, {I(1), I(0xFFFF)}); // func_002BE510
done:
    return c.leave();
}

// ---- ntb/src/cRelSys.cpp

// cRel::cRel (func_002BE550)
template <class Env>
bool f2BE550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put8((self + 0x4u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cRel::load (cRelSys_loadSlot)
template <class Env>
bool f2BE560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t path{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t p{};
    uint32_t t3{};
    uint32_t p_2{};
    uint32_t t4{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    c.call(0x200CB0u, 0x2BE5A0u, {I(0x583F20u), I(path), I(self), I(0x754220u), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x201108u, 0x2BE5ACu, {I(0x583F20u), I(t1)}); // cDvd::CheckSleep
    c.call(0x2BE6A0u, 0x2BE5B4u, {I(self)}); // cRel::link
    t2 = static_cast<uint8_t>(c.v0());
    c.put8((self + 0x4u), t2);
    if (!(c.u8((self + 0x4u)) != 0))
    {
        if (c.u32(self) != 0)
        {
            p = c.u32(self);
            {
                p_2 = p;
                {
                    t4 = (p_2 - 0x20u);
                }
                t3 = c.u32(t4);
            }
            c.call(0x2A9680u, 0x2BE5D4u, {I(t3), I(c.u32(self))}); // cHeap::free
        }
        c.put32(self, 0x0u);
    }
    result = c.u8((self + 0x4u));
done:
    c.returnI(result);
    return c.leave();
}

// cRel::unlinkFree (HeapBuf_release)
template <class Env>
bool f2BE5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BE6C8u, 0x2BE604u, {I(self)}); // cRel::unlink
    if (c.u32(self) != 0)
    {
        p = c.u32(self);
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x2BE618u, {I(t1), I(c.u32(self))}); // cHeap::free
    }
    c.put8((self + 0x4u), 0u);
    c.put32(self, 0x0u);
done:
    return c.leave();
}

// cRel::linkNoAlloc (SetValueAndValidate_2BE630)
template <class Env>
bool f2BE630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t image{};
    uint8_t t1{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    image = static_cast<uint32_t>(c.arg(1));
    c.put32(self, image);
    c.call(0x2BE6A0u, 0x2BE648u, {I(self)}); // cRel::link
    t1 = static_cast<uint8_t>(c.v0());
    c.put8((self + 0x4u), t1);
    if (!(c.u8((self + 0x4u)) != 0))
    {
        c.put32(self, 0x0u);
    }
    result = c.u8((self + 0x4u));
done:
    c.returnI(result);
    return c.leave();
}

// cRel::unlinkNoFree (func_002BE670)
template <class Env>
bool f2BE670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BE6C8u, 0x2BE684u, {I(self)}); // cRel::unlink
    c.put8((self + 0x4u), 0u);
    c.put32(self, 0x0u);
done:
    return c.leave();
}

// cRel::link (func_002BE6A0)
template <class Env>
bool f2BE6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x394DD8u, 0x2BE6B4u, {I(c.u32(self)), I(0x0u)}); // snDllLoaded
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<uint8_t>(t1 == 0);
done:
    c.returnI(result);
    return c.leave();
}

// cRel::unlink (func_002BE6C8)
template <class Env>
bool f2BE6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x394F20u, 0x2BE6D8u, {I(c.u32(self))}); // snDllUnload
done:
    return c.leave();
}

// cRelSys::init (func_002BE6E8)
template <class Env>
bool f2BE6E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x394D58u, 0x2BE6F8u, {I(0x0u)}); // snInitDllSystem
done:
    return c.leave();
}

// cRelSys::loadRoom (func_002BE708)
template <class Env>
bool f2BE708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    uint32_t self{};
    uint16_t room{};
    uint32_t pData{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t stage{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    c.call(0x2C5028u, 0x2BE730u, {I(c.u32(0x3C2F84u)), I16(room)}); // cScenario::getRoomData
    t2 = static_cast<uint32_t>(c.v0());
    pData = t2;
    if (((pData != 0) && (static_cast<int32_t>(c.u8((pData + 0x10u))) == 1)))
    {
        stage = (static_cast<int32_t>(room) >> 8);
        no = (static_cast<int32_t>(room) & 255);
        if (stage == 0)
        {
            switch (no)
            {
                case 64:;
                case 65:;
                case 66:;
                case 67:;
                case 68:;
                case 69:;
                case 76:;
                case 77:;
                no = 64;
                break;
            }
        }
        c.unset(o0, 0x40u);
        if ((c.u32(0x747A30u) & 0x400u) != 0)
        {
            if (stage == 15)
            {
                c.call(0x3A6C58u, 0x2BE7E0u, {I(o0), I(0x44C0E0u), I(stage), I(no)}); // sprintf
            }
            else
            {
                c.call(0x3A6C58u, 0x2BE7BCu, {I(o0), I(0x44C118u), I(stage), I(no)}); // sprintf
            }
        }
        else
        {
            if (stage == 15)
            {
                c.call(0x3A6C58u, 0x2BE7E0u, {I(o0), I(0x44C150u), I(stage), I(no)}); // sprintf
            }
            else
            {
                c.call(0x3A6C58u, 0x2BE7F4u, {I(o0), I(0x44C170u), I(stage), I(no)}); // sprintf
            }
        }
        c.call(0x2BE838u, 0x2BE804u, {I(self), I(o0), I(0u)}); // cRelSys::load
    }
done:
    return c.leave();
}

// cRelSys::unlinkRoom (func_002BE818)
template <class Env>
bool f2BE818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BE858u, 0x2BE828u, {I(self), I(0u)}); // cRelSys::unlinkFree
done:
    return c.leave();
}

// cRelSys::load (func_002BE838)
template <class Env>
bool f2BE838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t path{};
    uint32_t type{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    type = static_cast<uint32_t>(c.arg(2));
    c.call(0x2BE560u, 0x2BE84Cu, {I((self + type * 8u)), I(path)}); // cRel::load
    t1 = static_cast<uint8_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cRelSys::unlinkFree (func_002BE858)
template <class Env>
bool f2BE858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t self_2{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + type * 8u);
    {
        t1 = c.u8((self_2 + 0x4u));
    }
    if (static_cast<int32_t>(t1) == 1)
    {
        c.call(0x2BE5F0u, 0x2BE880u, {I((self + type * 8u))}); // cRel::unlinkFree
    }
done:
    return c.leave();
}

// cRelSys::linkNoAlloc (cRelSys_linkNoAlloc)
template <class Env>
bool f2BE890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t image{};
    uint32_t path{};
    uint32_t type{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    image = static_cast<uint32_t>(c.arg(1));
    path = static_cast<uint32_t>(c.arg(2));
    type = static_cast<uint32_t>(c.arg(3));
    c.call(0x2BE630u, 0x2BE8A4u, {I((self + type * 8u)), I(image)}); // cRel::linkNoAlloc
    t1 = static_cast<uint8_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cRelSys::unlinkNoFree (cRelSys_unlinkNoFree)
template <class Env>
bool f2BE8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    uint32_t self_2{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + type * 8u);
    {
        t1 = c.u8((self_2 + 0x4u));
    }
    if (static_cast<int32_t>(t1) == 1)
    {
        c.call(0x2BE670u, 0x2BE8D8u, {I((self + type * 8u))}); // cRel::unlinkNoFree
    }
done:
    return c.leave();
}

// ---- src/cod/002be8e8.c

// func_002BE8E8
template <class Env>
bool f2BE8E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0x0u)))
    {
        p = 0x5E8640u;
        i = 2;
        once0 = 0u;
        for (;;)
        {
            if (!(i != (-1))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x2BE550u, 0x2BE924u, {I(p)}); // func_002BE550
                p = p + 8u;
            }
            i = sub(i, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002BE948
template <class Env>
bool f2BE948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2BE8E8u, 0x2BE95Cu, {I(1), I(0xFFFF)}); // func_002BE8E8
done:
    return c.leave();
}

// ---- ntb/src/cRoomSave.cpp

// cRoomJump::cRoomJump (cRoomJump)
template <class Env>
bool f2BE968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, c.u32(0x747A44u));
done:
    c.returnI(self);
    return c.leave();
}

// cRoomJump::cRoomJump (func_002BE980)
template <class Env>
bool f2BE980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tbl{};
    self = static_cast<uint32_t>(c.arg(0));
    tbl = static_cast<uint32_t>(c.arg(1));
    c.put32(self, tbl);
done:
    c.returnI(self);
    return c.leave();
}

// cRoomJump::setTblAddr (cRoomJump_setTblAddr)
template <class Env>
bool f2BE990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tbl{};
    self = static_cast<uint32_t>(c.arg(0));
    tbl = static_cast<uint32_t>(c.arg(1));
    c.put32(self, tbl);
done:
    return c.leave();
}

// cRoomJump::setNextPos (cRoomJump_setNextPos)
template <class Env>
bool f2BE998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint8_t no{};
    uint32_t pos{};
    uint32_t pPos{};
    uint32_t t1{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    float vz{};
    float vw{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    no = static_cast<uint8_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    c.call(0x2BEB00u, 0x2BE9BCu, {I(self), I16(room), I8(no)}); // cRoomJump::getPos
    t1 = static_cast<uint32_t>(c.v0());
    pPos = t1;
    if (pPos != 0)
    {
        c.putF(0x747A60u, c.f32(pPos));
        c.putF(0x747A64u, c.f32((pPos + 0x4u)));
        c.putF(0x747A68u, c.f32((pPos + 0x8u)));
        if ((flt(c.f32((pPos + 0xCu)), (-3.1415927f)) || flt(3.1415927f, c.f32((pPos + 0xCu)))))
        {
            c.putF(0x747A70u, (fmul(c.f32((pPos + 0xCu)), 0.017453292f)));
        }
        else
        {
            c.putF(0x747A70u, c.f32((pPos + 0xCu)));
        }
    }
    else
    {
        c.putF(0x747A60u, 0.0f);
        c.putF(0x747A64u, 0.0f);
        c.putF(0x747A68u, 0.0f);
        c.putF(0x747A70u, 0.0f);
    }
    if (pos != 0)
    {
        self_2 = pos;
        vx = c.f32(0x747A60u);
        vy = c.f32(0x747A64u);
        vz = c.f32(0x747A68u);
        vw = c.f32(0x747A70u);
        {
            c.putF(self_2, vx);
            c.putF((self_2 + 0x4u), vy);
            c.putF((self_2 + 0x8u), vz);
            c.putF((self_2 + 0xCu), vw);
        }
    }
    c.put16(0x747A54u, room);
    c.put8(0x747A5Au, 0u);
done:
    return c.leave();
}

// cRoomJump::getRoom (cRoomJump_findRecord)
template <class Env>
bool f2BEAA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint32_t pTbl{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    pTbl = c.u32(self);
    if (pTbl != 0)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.u32(pTbl))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (static_cast<int32_t>(c.u16(((pTbl + i * 4u) + 0x10u))) == static_cast<int32_t>(room))
                {
                    result = ((pTbl + i * 4u) + 0x10u);
                    goto done;
                }
            }
            i = i + 1u;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cRoomJump::getPos (cRoomJump_getRecord)
template <class Env>
bool f2BEB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint8_t no{};
    uint32_t pRoom{};
    uint32_t t1{};
    uint32_t pPos{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    no = static_cast<uint8_t>(c.arg(2));
    c.call(0x2BEAA8u, 0x2BEB20u, {I(self), I16(room)}); // cRoomJump::getRoom
    t1 = static_cast<uint32_t>(c.v0());
    pRoom = t1;
    pPos = 0x0u;
    if (((pRoom != 0) && (static_cast<int32_t>(no) < static_cast<int32_t>(c.u8((pRoom + 0x2u))))))
    {
        pPos = (c.u32(self) + c.u32((c.u32(self) + 0x8u)));
        pPos = pPos + (static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((pRoom + 0x3u))), static_cast<int32_t>(no)))) * 48u);
    }
    result = pPos;
done:
    c.returnI(result);
    return c.leave();
}

// cRoomSave::systemInit (cRoomSave_systemInit)
template <class Env>
bool f2BEB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2BEBA4u, {I(0x5E9CB8u), I(0), I(0x9C30u)}); // memset
    c.call(0x3A52F0u, 0x2BEBB4u, {I((self + 0x8u)), I(0), I(0x1650u)}); // memset
    c.put32(self, 0x0u);
done:
    return c.leave();
}

// cRoomSave::setRoom (func_002BEBC8)
template <class Env>
bool f2BEBC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint32_t pData{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    pData = 0x3C26C0u;
    once0 = 0u;
    for (;;)
    {
        if (!(((static_cast<int32_t>(c.u16(pData)) != 0xFFFF) && (static_cast<int32_t>(c.u16(pData)) != static_cast<int32_t>(room))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pData = pData + 20u;
        }
    }
    if (static_cast<int32_t>(c.u16((pData + 0x2u))) == 0xFFFF)
    {
        c.call(0x3A52F0u, 0x2BEC44u, {I((self + 0x8u)), I(0), I(0x1650u)}); // memset
        c.put32(self, (self + 0x8u));
    }
    else
    {
        c.put32(self, (0x5E9CB8u + c.u16((pData + 0x2u)) * 5712u));
    }
    c.put32((self + 0x1658u), static_cast<int32_t>(c.u16((pData + 0x2u))));
    if (((c.s32((self + 0x1658u)) == 0) && (!((c.u32(0x747A24u) & 0x4000000u) != 0))))
    {
        c.call(0x3A52F0u, 0x2BEC98u, {I(c.u32(self)), I(0), I(0x1650u)}); // memset
    }
done:
    return c.leave();
}

// cRoomSave::setOmBreak (func_002BECB0)
template <class Env>
bool f2BECB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t name{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint64_t>(c.arg(1));
    if (name == UINT64_C(0x0))
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x100u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u64(((c.u32(self) + i * 16u) + 0x610u)) == UINT64_C(0x0))
            {
                c.put64(((c.u32(self) + i * 16u) + 0x610u), name);
                c.put8(((c.u32(self) + i * 16u) + 0x618u), 1u);
                goto done;
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cRoomSave::isOmBreak (func_002BED08)
template <class Env>
bool f2BED08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t name{};
    uint8_t result{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint64_t>(c.arg(1));
    if (name == UINT64_C(0x0))
    {
        result = 0u;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x100u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u64(((c.u32(self) + i * 16u) + 0x610u)) == name)
            {
                result = static_cast<uint8_t>(static_cast<int32_t>(c.u8(((c.u32(self) + i * 16u) + 0x618u))) == 1);
                c.loop();
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/2BED60.c

// ForwardCheckedRequest_2BED60
template <class Env>
bool f2BED60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t room{};
    uint64_t key{};
    uint32_t saved{};
    int32_t found{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<int32_t>(c.arg(1));
    key = static_cast<uint64_t>(c.arg(2));
    room = (room & 0xFFFF);
    if (static_cast<uint32_t>(c.u8(0x747A51u)) != (static_cast<uint32_t>(room) >> 8))
    {
        result = 0;
        goto done;
    }
    saved = c.u32(self);
    c.call(0x2BEBC8u, 0x2BED98u, {I(self), I16(static_cast<uint16_t>(room))}); // func_002BEBC8
    c.call(0x2BED08u, 0x2BEDA4u, {I(self), I(key)}); // func_002BED08
    t1 = static_cast<int32_t>(c.v0());
    found = t1;
    c.put32(self, saved);
    result = found;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cRoomSave.cpp

// cRoomSave::setEmNum (func_002BEDC8)
template <class Env>
bool f2BEDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    c.put8((c.u32(self) + 0x8u), static_cast<uint8_t>(num));
done:
    return c.leave();
}

// cRoomSave::getEmNum (func_002BEDD8)
template <class Env>
bool f2BEDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint32_t>(c.u8((c.u32(self) + 0x8u)));
done:
    c.returnI(result);
    return c.leave();
}

// cRoomSave::initEm (func_002BEDE8)
template <class Env>
bool f2BEDE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t num{};
    uint32_t pSet{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    uint32_t pSet_2{};
    float x{};
    int32_t t1{};
    int32_t r{};
    float t2{};
    int32_t t3{};
    float x_2{};
    int32_t t4{};
    int32_t r_2{};
    float t5{};
    int32_t t6{};
    float x_3{};
    int32_t t7{};
    int32_t r_3{};
    float t8{};
    int32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    pSet = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x2BEE1Cu, {I((c.u32(self) + 0xCu)), I(0), I(1536u)}); // memset
    c.call(0x2BEDC8u, 0x2BEE28u, {I(self), I(num)}); // cRoomSave::setEmNum
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = ((c.u32(self) + i * 24u) + 0xCu);
            pSet_2 = (pSet + i * 64u);
            {
                x = (fmul(c.f32(pSet_2), 2e+01f));
                {
                    t2 = x;
                    t2 = bitsF(static_cast<uint32_t>(toInt(t2)));
                    t3 = static_cast<int32_t>(bitsOf(t2));
                    x = t2;
                    r = t3;
                    t1 = r;
                }
                c.put16(pEm, static_cast<int16_t>(t1));
                x_2 = (fmul(c.f32((pSet_2 + 0x4u)), 2e+01f));
                {
                    t5 = x_2;
                    t5 = bitsF(static_cast<uint32_t>(toInt(t5)));
                    t6 = static_cast<int32_t>(bitsOf(t5));
                    x_2 = t5;
                    r_2 = t6;
                    t4 = r_2;
                }
                c.put16((pEm + 0x2u), static_cast<int16_t>(t4));
                x_3 = (fmul(c.f32((pSet_2 + 0x8u)), 2e+01f));
                {
                    t8 = x_3;
                    t8 = bitsF(static_cast<uint32_t>(toInt(t8)));
                    t9 = static_cast<int32_t>(bitsOf(t8));
                    x_3 = t8;
                    r_3 = t9;
                    t7 = r_3;
                }
                c.put16((pEm + 0x4u), static_cast<int16_t>(t7));
                c.put16((pEm + 0x6u), static_cast<int16_t>(toInt((fmul(c.f32((pSet_2 + 0x14u)), 57.295776f)))));
                c.put32((pEm + 0x8u), static_cast<uint32_t>(c.s32((pSet_2 + 0x20u))));
                c.put32((pEm + 0xCu), c.s32((pSet_2 + 0x24u)));
                c.put8((pEm + 0x10u), c.u8((pSet_2 + 0x28u)));
                c.put8((pEm + 0x11u), c.u8((pSet_2 + 0x29u)));
                c.put8((pEm + 0x12u), c.u8((pSet_2 + 0x2Au)));
                c.put8((pEm + 0x13u), c.u8((pSet_2 + 0x2Bu)));
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cRoomSave::getEm (cRoomSave_getEm)
template <class Env>
bool f2BEF08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t index{};
    uint32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    index = static_cast<uint32_t>(c.arg(1));
    c.call(0x2BEDD8u, 0x2BEF24u, {I(self)}); // cRoomSave::getEmNum
    t1 = static_cast<uint32_t>(c.v0());
    if (index < t1)
    {
        result = ((c.u32(self) + index * 24u) + 0xCu);
        goto done;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cRoomSave::searchEm (cRoomSave_findEm)
template <class Env>
bool f2BEF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t result{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t pEm{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (no == 0xFFu)
    {
        result = 0x0u;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2BEDD8u, 0x2BEFC0u, {I(self)}); // cRoomSave::getEmNum
        t1 = static_cast<uint32_t>(c.v0());
        if (!(i < t1)) break;
        c.loop();
        {
            c.call(0x2BEF08u, 0x2BEFA0u, {I(self), I(i)}); // cRoomSave::getEm
            t2 = static_cast<uint32_t>(c.v0());
            pEm = t2;
            if (((pEm != 0) && (static_cast<uint32_t>(c.u8((pEm + 0x13u))) == no)))
            {
                result = pEm;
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

// cRoomSave::setEmDeadFlag (cRoomSave_setEmDeadFlag)
template <class Env>
bool f2BEFE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t pEm{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2BEDD8u, 0x2BF04Cu, {I(self)}); // cRoomSave::getEmNum
        t1 = static_cast<uint32_t>(c.v0());
        if (!(i < t1)) break;
        c.loop();
        {
            c.call(0x2BEF08u, 0x2BF020u, {I(self), I(i)}); // cRoomSave::getEm
            t2 = static_cast<uint32_t>(c.v0());
            pEm = t2;
            if (((pEm != 0) && (static_cast<uint32_t>(c.u8((pEm + 0x13u))) == no)))
            {
                c.put8((pEm + 0x14u), 1u);
                result = 1;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cRoomSave::clearEmDeadFlag (cRoomSave_clearEmDeadFlag)
template <class Env>
bool f2BF078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t pEm{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2BEDD8u, 0x2BF0D4u, {I(self)}); // cRoomSave::getEmNum
        t1 = static_cast<uint32_t>(c.v0());
        if (!(i < t1)) break;
        c.loop();
        {
            c.call(0x2BEF08u, 0x2BF0A8u, {I(self), I(i)}); // cRoomSave::getEm
            t2 = static_cast<uint32_t>(c.v0());
            pEm = t2;
            if (((pEm != 0) && (static_cast<uint32_t>(c.u8((pEm + 0x13u))) == no)))
            {
                c.put8((pEm + 0x14u), 0u);
                result = 1;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cRoomSave::getFree (cRoomSave_getFree)
template <class Env>
bool f2BF108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (no >= 0x10u)
    {
        result = ((self + no * 4u) + 0x1618u);
        goto done;
    }
    result = ((c.u32(self) + no * 4u) + 0x1610u);
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cSaveLoad.cpp

// cSaveLoad::systemInit (func_002BF130)
template <class Env>
bool f2BF130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF170u, 0x2BF140u, {I(self)}); // cSaveLoad::clear
done:
    return c.leave();
}

// cSaveLoad::init (func_002BF150)
template <class Env>
bool f2BF150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF170u, 0x2BF160u, {I(self)}); // cSaveLoad::clear
done:
    return c.leave();
}

// cSaveLoad::clear (func_002BF170)
template <class Env>
bool f2BF170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // a temporary
    uint32_t self{};
    int8_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x6u), 0u);
    c.put8((self + 0x7u), 0u);
    c.put8((self + 0x9u), 0u);
    c.put16((self + 0x4u), 0u);
    c.put8((self + 0xAu), 0u);
    c.put8((self + 0xCu), 0u);
    c.put8((self + 0xDu), 0u);
    c.put32(o0, 0);
    {
        mode = static_cast<int8_t>(c.s32(o0));
        {
            c.put8(self, mode);
            c.put8((self + 0x1u), 0);
            c.put8((self + 0x2u), 0);
            c.put8((self + 0x3u), 0);
        }
    }
done:
    return c.leave();
}

// cSaveLoad::openSave (cSaveLoad_openSave)
template <class Env>
bool f2BF1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t point{};
    uint8_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t result{};
    int32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    point = static_cast<int32_t>(c.arg(1));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((127 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((127 & 31)) & 31u))))) != 0u);
    }
    t3 = t1 != 0;
    if (t3 == 0)
    {
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((75 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((75 & 31)) & 31u))))) != 0u);
        }
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        {
            t4 = (0x747A84u + static_cast<uint32_t>((62 >> 5)) * 4u);
            c.put32(t4, c.u32(t4) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((62 & 31)) & 31u))))));
        }
        result = 1;
        goto done;
    }
    c.call(0x2BF700u, 0x2BF200u, {I(self)}); // cSaveLoad::isOpenOk
    t5 = static_cast<int32_t>(c.v0());
    if (!(t5 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2BF170u, 0x2BF210u, {I(self)}); // cSaveLoad::clear
    if (point != (-1))
    {
        c.put32(0x5E6908u, point);
    }
    {
        t6 = (0x747A84u + static_cast<uint32_t>((62 >> 5)) * 4u);
        c.put32(t6, c.u32(t6) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((62 & 31)) & 31u)))));
    }
    {
        c.put8(self, 3);
        c.put8((self + 0x1u), 1);
        c.put8((self + 0x2u), 0);
        c.put8((self + 0x3u), 0);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSaveLoad::openLoad (cSaveLoad_openLoad)
template <class Env>
bool f2BF268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int8_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF700u, 0x2BF27Cu, {I(self)}); // cSaveLoad::isOpenOk
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2BF170u, 0x2BF28Cu, {I(self)}); // cSaveLoad::clear
    {
        t2 = (0x747A84u + static_cast<uint32_t>((62 >> 5)) * 4u);
        c.put32(t2, c.u32(t2) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((62 & 31)) & 31u)))));
    }
    c.put32(o0, 2);
    {
        mode = static_cast<int8_t>(c.s32(o0));
        {
            c.put8(self, mode);
            c.put8((self + 0x1u), 0);
            c.put8((self + 0x2u), 0);
            c.put8((self + 0x3u), 0);
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSaveLoad::move (func_002BF2D0)
template <class Env>
bool f2BF2D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF380u, 0x2BF2E4u, {I(self)}); // cSaveLoad::debugMove
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((62 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((62 & 31)) & 31u))))) != 0u);
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x30E5C0u, 0x2BF30Cu, {I(1u), I8(0u), I8(0u), I8(0u)}); // Set_bg_mode
    switch (static_cast<int32_t>(c.s8(self)))
    {
        case 0:;
        case 1:;
        break;
        case 2:;
        c.call(0x2BF388u, 0x2BF33Cu, {I(self)}); // cSaveLoad::moveLoad
        break;
        case 3:;
        c.call(0x2BF478u, 0x2BF34Cu, {I(self)}); // cSaveLoad::moveSave
        break;
        case 4:;
        c.call(0x2BF540u, 0x2BF35Cu, {I(self)}); // cSaveLoad::moveLoaded
        break;
        case 5:;
        c.call(0x2BF568u, 0x2BF36Cu, {I(self)}); // cSaveLoad::moveEnd
        break;
    }
done:
    return c.leave();
}

// cSaveLoad::debugMove (func_002BF380)
template <class Env>
bool f2BF380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cSaveLoad::moveLoad (ScenarioCursor_runStep)
template <class Env>
bool f2BF388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((self + 0x1u))))
    {
        case 0:;
        c.call(0x2BF3D0u, 0x2BF3B4u, {I(self)}); // cSaveLoad::loadStart
        break;
        case 1:;
        c.call(0x2BF420u, 0x2BF3C4u, {I(self)}); // cSaveLoad::loadWait
        break;
    }
done:
    return c.leave();
}

// cSaveLoad::loadStart (cScenarioCursor_reinit)
template <class Env>
bool f2BF3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int8_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF708u, 0x2BF3E4u, {I(self)}); // cSaveLoad::setStopFlag2
    c.call(0x2BF790u, 0x2BF3ECu, {I(self)}); // cSaveLoad::setStopFlag
    c.call(0x2C0A08u, 0x2BF3F8u, {I(c.u32(0x3C264Cu))}); // cSaveManager::execLoad
    mode = c.s8(self);
    {
        c.put8(self, mode);
        c.put8((self + 0x1u), 1);
        c.put8((self + 0x2u), 0);
        c.put8((self + 0x3u), 0);
    }
done:
    return c.leave();
}

// cSaveLoad::loadWait (func_002BF420)
template <class Env>
bool f2BF420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp - 0x20u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    int8_t mode{};
    int8_t mode_2{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((63 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((63 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A24u)) >> 6) & UINT64_C(0x1)) != 0);
    }
    if (t2 != 0)
    {
        c.put8((self + 0xCu), 1u);
        c.put32(o0, 4);
        {
            mode = static_cast<int8_t>(c.s32(o0));
            {
                c.put8(self, mode);
                c.put8((self + 0x1u), 0);
                c.put8((self + 0x2u), 0);
                c.put8((self + 0x3u), 0);
            }
        }
    }
    else
    {
        c.put32(o1, 5);
        {
            mode_2 = static_cast<int8_t>(c.s32(o1));
            {
                c.put8(self, mode_2);
                c.put8((self + 0x1u), 0);
                c.put8((self + 0x2u), 0);
                c.put8((self + 0x3u), 0);
            }
        }
    }
done:
    return c.leave();
}

// cSaveLoad::moveSave (StepRec_runKindHandler)
template <class Env>
bool f2BF478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((self + 0x1u))))
    {
        case 1:;
        c.call(0x2BF4C8u, 0x2BF4A8u, {I(self)}); // cSaveLoad::saveStart
        break;
        case 2:;
        c.call(0x2BF518u, 0x2BF4B8u, {I(self)}); // cSaveLoad::saveWait
        break;
    }
done:
    return c.leave();
}

// cSaveLoad::saveStart (ScenarioCursor_reinitStep2)
template <class Env>
bool f2BF4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int8_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF708u, 0x2BF4DCu, {I(self)}); // cSaveLoad::setStopFlag2
    c.call(0x2BF790u, 0x2BF4E4u, {I(self)}); // cSaveLoad::setStopFlag
    c.call(0x2C09E8u, 0x2BF4F0u, {I(c.u32(0x3C264Cu))}); // cSaveManager::execSave
    mode = c.s8(self);
    {
        c.put8(self, mode);
        c.put8((self + 0x1u), 2);
        c.put8((self + 0x2u), 0);
        c.put8((self + 0x3u), 0);
    }
done:
    return c.leave();
}

// cSaveLoad::saveWait (func_002BF518)
template <class Env>
bool f2BF518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    int8_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((63 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((63 & 31)) & 31u))))) != 0u);
    }
    if (!(t1 != 0))
    {
        c.put32(o0, 5);
        {
            mode = static_cast<int8_t>(c.s32(o0));
            {
                c.put8(self, mode);
                c.put8((self + 0x1u), 0);
                c.put8((self + 0x2u), 0);
                c.put8((self + 0x3u), 0);
            }
        }
    }
done:
    return c.leave();
}

// cSaveLoad::moveLoaded (func_002BF540)
template <class Env>
bool f2BF540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp - 0x10u; // a temporary
    uint32_t self{};
    int8_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((self + 0x1u))))
    {
        case 0:;
        c.put32(o0, 5);
        {
            mode = static_cast<int8_t>(c.s32(o0));
            {
                c.put8(self, mode);
                c.put8((self + 0x1u), 0);
                c.put8((self + 0x2u), 0);
                c.put8((self + 0x3u), 0);
            }
        }
        break;
    }
done:
    return c.leave();
}

// cSaveLoad::moveEnd (ScenarioStep_runJumpKind)
template <class Env>
bool f2BF568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int8_t mode{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint16_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint16_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    t2 = static_cast<int32_t>(c.u8(0x74748Cu)) == 0;
    if (t2 == 0)
    {
        {
            t1 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        c.put8((self + 0xAu), 0u);
        {
            t3 = (0x747A84u + static_cast<uint32_t>((62 >> 5)) * 4u);
            c.put32(t3, c.u32(t3) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((62 & 31)) & 31u))))));
        }
        c.call(0x2BF800u, 0x2BF5CCu, {I(self)}); // cSaveLoad::resetStopFlag
        c.call(0x2BF780u, 0x2BF5D4u, {I(self)}); // cSaveLoad::resetStopFlag2
        c.put32(o0, 0);
        {
            mode = static_cast<int8_t>(c.s32(o0));
            {
                c.put8(self, mode);
                c.put8((self + 0x1u), 0);
                c.put8((self + 0x2u), 0);
                c.put8((self + 0x3u), 0);
            }
        }
        if (static_cast<int32_t>(c.u8((self + 0xCu))) == 1)
        {
            {
                c.put32(0x747A24u, c.u32(0x747A24u) | static_cast<uint32_t>((shl(1, 6))));
            }
            c.call(0x2D1768u, 0x2BF620u, {I(0x5FEE00u), I(0)}, {1e+01f, 0.0f, (-1.0f)}); // cSnd::BgmEventFade
            {
                c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) | static_cast<uint32_t>((shl(1, 21))));
            }
            {
                c.put32(0x5FEEACu, c.u32(0x5FEEACu) | static_cast<uint32_t>((shl(1, 21))));
            }
            {
                t4 = (0x747A84u + static_cast<uint32_t>((14 >> 5)) * 4u);
                c.put32(t4, c.u32(t4) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((14 & 31)) & 31u))))));
            }
            if (static_cast<int32_t>(c.u16(0x747A54u)) == 256)
            {
                c.call(0x2C0840u, 0x2BF668u, {I(c.u32(0x3C264Cu))}); // cSaveManager::restartGame
                t8 = c.u16(0x747A54u);
                c.call(0x2DB6B0u, 0x2BF678u, {}); // Getplayer
                t6 = static_cast<uint32_t>(c.v0());
                c.call(0x2DB6B0u, 0x2BF680u, {}); // Getplayer
                t7 = static_cast<uint32_t>(c.v0());
                c.call(0x1FFF30u, 0x2BF6A0u, {I(0x583EC0u), I16(t8), I(c.u32((t6 + 0xF0u))), I8(1u), I(0x80000000u), I8(1u)}, {c.f32((t7 + 0x104u))}); // cDoor::setJump
            }
            else
            {
                t11 = c.u16(0x747A54u);
                c.call(0x2DB6B0u, 0x2BF6B8u, {}); // Getplayer
                t9 = static_cast<uint32_t>(c.v0());
                c.call(0x2DB6B0u, 0x2BF6C0u, {}); // Getplayer
                t10 = static_cast<uint32_t>(c.v0());
                c.call(0x1FFF30u, 0x2BF6E0u, {I(0x583EC0u), I16(t11), I(c.u32((t9 + 0xF0u))), I8(0u), I(0x80000000u), I8(0u)}, {c.f32((t10 + 0x104u))}); // cDoor::setJump
            }
        }
    }
done:
    return c.leave();
}

// cSaveLoad::isOpenOk (func_002BF700)
template <class Env>
bool f2BF700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cSaveLoad::setStopFlag2 (func_002BF708)
template <class Env>
bool f2BF708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.copy((self + 0x70u), 0x747A80u, static_cast<uint32_t>(4u));
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 31))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 30))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 29))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 28))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 27))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 26))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 25))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 24))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 23))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 22))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 21))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 20))));
    }
done:
    return c.leave();
}

// cSaveLoad::resetStopFlag2 (Obj0000_Set_D_00747A80_Field_70_2BF780)
template <class Env>
bool f2BF780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(0x747A80u, c.u32((self + 0x70u)));
done:
    return c.leave();
}

// cSaveLoad::setStopFlag (SysFlags_saveAndFreeze)
template <class Env>
bool f2BF790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.copy((self + 0x74u), 0x747A78u, static_cast<uint32_t>(8u));
    {
        c.put32(0x747A78u, c.u32(0x747A78u) & static_cast<uint32_t>((~(shl(1, 25)))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 31))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 30))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 31))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 17))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 28))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 13))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 18))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 27))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 23))));
    }
done:
    return c.leave();
}

// cSaveLoad::resetStopFlag (func_002BF800)
template <class Env>
bool f2BF800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.copy(0x747A78u, (self + 0x74u), static_cast<uint32_t>(8u));
done:
    return c.leave();
}

// ---- src/cod/002bf820.c

// func_002BF820
template <class Env>
bool f2BF820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t init{};
    int32_t priority{};
    uint32_t obj{};
    init = static_cast<int32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    if (((priority == 0xFFFF) && (init != 0)))
    {
        obj = 0x5F38F0u;
        {
            c.call(0x2A9DC0u, 0x2BF848u, {I((obj + 0x20u))}); // cIDBase
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002BF858
template <class Env>
bool f2BF858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2BF820u, 0x2BF86Cu, {I(1), I(0xFFFF)}); // func_002BF820
done:
    return c.leave();
}

// ---- ntb/src/cSaveManager.cpp

// cSaveManager::systemInit (WorkArea_clear)
template <class Env>
bool f2BF878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2BF894u, {I(self), I(0), I(0x14A0u)}); // memset
    c.call(0x3A52F0u, 0x2BF8A4u, {I((self + 0x14A0u)), I(0), I(0x9C30u)}); // memset
    c.call(0x3A52F0u, 0x2BF8B8u, {I((self + 0xB0D0u)), I(0), I(0x20u)}); // memset
done:
    return c.leave();
}

// cSaveManager::stageClear (cSaveManager_stageClear)
template <class Env>
bool f2BF8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F9B10u, 0x2BF8DCu, {I(0x569B70u)}); // cCoreSave::stageInit
    c.call(0x2BEB80u, 0x2BF8E8u, {I(0x5E8658u)}); // cRoomSave::systemInit
done:
    return c.leave();
}

// cSaveManager::roomInit (func_002BF8F8)
template <class Env>
bool f2BF8F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((75 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((75 & 31)) & 31u))))) != 0u);
    }
    if (((!(t1 != 0)) && (!((c.u32(0x747A24u) & 0x8000000u) != 0))))
    {
        c.call(0x2C05B0u, 0x2BF938u, {I(self), I8(0u), I(0x0u), I(0x0u)}); // cSaveManager::setCheckPoint
    }
done:
    return c.leave();
}

// cSaveManager::continueGame (func_002BF948)
template <class Env>
bool f2BF948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x250u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // combo
    [[maybe_unused]] const uint32_t o1 = sp + 0xE0u; // skill
    [[maybe_unused]] const uint32_t o2 = sp + 0x160u; // killEmNum
    [[maybe_unused]] const uint32_t o3 = sp + 0x170u; // allKillEmNum
    [[maybe_unused]] const uint32_t o4 = sp + 0x180u; // reelCommand
    uint32_t self{};
    int16_t levelPoint{};
    int16_t t1{};
    int32_t gold{};
    int32_t t2{};
    uint16_t continueNum{};
    uint16_t t3{};
    int32_t allContinueNum{};
    uint16_t t4{};
    uint8_t isUfo{};
    uint32_t flag{};
    uint8_t t5{};
    uint32_t godReel{};
    int32_t soundOutMode{};
    int32_t vibration{};
    int32_t language{};
    int32_t option{};
    uint8_t isPaper{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t flag_2{};
    uint8_t on{};
    uint32_t flag_3{};
    int32_t no{};
    uint32_t flag_4{};
    int32_t no_2{};
    int32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA620u, 0x2BF98Cu, {I(0x569B70u)}); // cCoreSave::getGameLevelPoint
    t1 = static_cast<int16_t>(c.v0());
    levelPoint = t1;
    c.call(0x1FA710u, 0x2BF998u, {I(0x569B70u)}); // cCoreSave::getGold
    t2 = static_cast<int32_t>(c.v0());
    gold = t2;
    c.call(0x1FBF48u, 0x2BF9A4u, {I(0x569B70u)}); // cCoreSave::getContinueNum
    t3 = static_cast<uint16_t>(c.v0());
    continueNum = t3;
    c.call(0x1FC600u, 0x2BF9B0u, {I(0x569B70u)}); // cCoreSave::getAllContinueNum
    t4 = static_cast<uint16_t>(c.v0());
    allContinueNum = static_cast<int32_t>(t4);
    flag = (c.u32(0x569B70u) + 0x14u);
    {
        t5 = static_cast<uint8_t>((c.u32((flag + static_cast<uint32_t>((28 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((28 & 31)) & 31u))))) != 0u);
    }
    isUfo = t5;
    godReel = c.u32((c.u32(0x569B70u) + 0x130u));
    c.unset(o0, 0xD8u);
    c.copy(o0, (c.u32(0x569B70u) + 0x1B0u), static_cast<uint32_t>(0xD8u));
    c.unset(o1, 0x80u);
    c.copy(o1, (c.u32(0x569B70u) + 0xB0u), static_cast<uint32_t>(0x80u));
    c.unset(o2, 0xAu);
    c.copy(o2, (c.u32(0x569B70u) + 0x8Cu), static_cast<uint32_t>(0xAu));
    c.unset(o3, 0xAu);
    c.copy(o3, (c.u32(0x569B70u) + 0xBACu), static_cast<uint32_t>(0xAu));
    c.unset(o4, 0xAu);
    c.copy(o4, (c.u32(0x569B70u) + 0x98u), static_cast<uint32_t>(0xAu));
    soundOutMode = c.s32((c.u32(0x569B70u) + 0x170u));
    vibration = c.s32((c.u32(0x569B70u) + 0x174u));
    language = c.s32((c.u32(0x569B70u) + 0x178u));
    option = static_cast<int32_t>(c.u16((c.u32(0x569B70u) + 0xBBAu)));
    c.call(0x2DB6B0u, 0x2BFAB0u, {}); // Getplayer
    t6 = static_cast<uint32_t>(c.v0());
    isPaper = static_cast<uint8_t>(c.u32((t6 + 0x6A8u)) != 0x0u);
    c.call(0x2C06D0u, 0x2BFAC4u, {I(self), I8(0u)}); // cSaveManager::getCheckPoint
    c.put8((c.u32(0x569B70u) + 0x157u), isPaper);
    c.call(0x1FA638u, 0x2BFAD8u, {I(0x569B70u), I16(levelPoint)}); // cCoreSave::setGameLevelPoint
    c.call(0x1FA6F8u, 0x2BFAE4u, {I(0x569B70u), I(gold)}); // cCoreSave::setGold
    c.call(0x1FAC80u, 0x2BFAECu, {I(0x569B70u)}); // cCoreSave::getVitalMax
    t7 = static_cast<int32_t>(c.v0());
    c.call(0x1FAC98u, 0x2BFAF8u, {I(0x569B70u), I(t7)}); // cCoreSave::setVital
    c.call(0x1FBF78u, 0x2BFB04u, {I(0x569B70u), I16(continueNum)}); // cCoreSave::setContinueNum
    c.put16((c.u32(0x569B70u) + 0xBB8u), static_cast<uint16_t>(allContinueNum));
    c.put32((c.u32(0x569B70u) + 0x130u), godReel);
    flag_2 = (c.u32(0x569B70u) + 0x14u);
    on = isUfo;
    {
        if (on != 0)
        {
            flag_3 = flag_2;
            no = 28;
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no) & 31u)))));
            }
        }
        else
        {
            flag_4 = flag_2;
            no_2 = 28;
            {
                c.put32(flag_4, c.u32(flag_4) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>(no_2) & 31u))))));
            }
        }
    }
    c.call(0x1FABB0u, 0x2BFB54u, {I(0x569B70u)}); // cCoreSave::getGodItemNum
    t8 = static_cast<int32_t>(c.v0());
    if (t8 == 0)
    {
        c.call(0x1FAB50u, 0x2BFB68u, {I(0x569B70u), I8(1u)}); // cCoreSave::addGodItem
    }
    t9 = (c.u32(0x569B70u) + 0x1B0u);
    c.copy(t9, o0, static_cast<uint32_t>(0xD8u));
    t10 = (c.u32(0x569B70u) + 0xB0u);
    c.copy(t10, o1, static_cast<uint32_t>(0x80u));
    t11 = (c.u32(0x569B70u) + 0x8Cu);
    c.copy(t11, o2, static_cast<uint32_t>(0xAu));
    t12 = (c.u32(0x569B70u) + 0xBACu);
    c.copy(t12, o3, static_cast<uint32_t>(0xAu));
    t13 = (c.u32(0x569B70u) + 0x98u);
    c.copy(t13, o4, static_cast<uint32_t>(0xAu));
    c.put32((c.u32(0x569B70u) + 0x170u), soundOutMode);
    c.put32((c.u32(0x569B70u) + 0x174u), vibration);
    c.put32((c.u32(0x569B70u) + 0x178u), language);
    c.put16((c.u32(0x569B70u) + 0xBBAu), static_cast<uint16_t>(option));
done:
    return c.leave();
}

// cSaveManager::endExtraGame (func_002BFC80)
template <class Env>
bool f2BFC80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x2A0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // posOld
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // flag
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // combo
    [[maybe_unused]] const uint32_t o5 = sp + 0x120u; // reelCommand
    [[maybe_unused]] const uint32_t o6 = sp + 0x130u; // skill
    uint32_t self{};
    int16_t levelPoint{};
    int16_t t1{};
    int32_t gold{};
    int32_t t2{};
    float heatGage{};
    uint32_t godItemNum{};
    int32_t t3{};
    uint32_t pPl{};
    uint32_t t4{};
    int32_t hp{};
    uint32_t o{};
    uint32_t o_2{};
    uint32_t o_3{};
    uint8_t isPaper{};
    uint32_t godReel{};
    int32_t soundOutMode{};
    int32_t vibration{};
    int32_t language{};
    int32_t option{};
    uint32_t t5{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    uint32_t self_2{};
    uint32_t t9{};
    uint32_t self_3{};
    uint32_t t10{};
    uint32_t self_4{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA620u, 0x2BFCC8u, {I(0x569B70u)}); // cCoreSave::getGameLevelPoint
    t1 = static_cast<int16_t>(c.v0());
    levelPoint = t1;
    c.call(0x1FA710u, 0x2BFCD4u, {I(0x569B70u)}); // cCoreSave::getGold
    t2 = static_cast<int32_t>(c.v0());
    gold = t2;
    heatGage = c.f32(0x5CB004u);
    c.call(0x1FABB0u, 0x2BFCE8u, {I(0x569B70u)}); // cCoreSave::getGodItemNum
    t3 = static_cast<int32_t>(c.v0());
    godItemNum = static_cast<uint32_t>(t3);
    c.call(0x2DB6B0u, 0x2BFCF0u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    pPl = t4;
    hp = static_cast<int32_t>(c.s16((pPl + 0x54Au)));
    o = c.u32((pPl + 0xF0u));
    {
        vf4 = c.quad(o);
        c.putQuad(o0, vf4);
    }
    o_2 = (pPl + 0x490u);
    {
        vf4 = c.quad(o_2);
        c.putQuad(o1, vf4);
    }
    o_3 = (pPl + 0x100u);
    {
        vf4 = c.quad(o_3);
        c.putQuad(o2, vf4);
    }
    c.unset(o3, 0x8u);
    c.copy(o3, (c.u32(0x569B70u) + 0x14u), static_cast<uint32_t>(8u));
    godReel = c.u32((c.u32(0x569B70u) + 0x130u));
    soundOutMode = c.s32((c.u32(0x569B70u) + 0x170u));
    vibration = c.s32((c.u32(0x569B70u) + 0x174u));
    language = c.s32((c.u32(0x569B70u) + 0x178u));
    option = static_cast<int32_t>(c.u16((c.u32(0x569B70u) + 0xBBAu)));
    isPaper = static_cast<uint8_t>(c.u32((pPl + 0x6A8u)) != 0x0u);
    c.unset(o4, 0xD8u);
    c.copy(o4, (c.u32(0x569B70u) + 0x1B0u), static_cast<uint32_t>(0xD8u));
    c.unset(o5, 0xAu);
    c.copy(o5, (c.u32(0x569B70u) + 0x98u), static_cast<uint32_t>(0xAu));
    c.unset(o6, 0x80u);
    c.copy(o6, (c.u32(0x569B70u) + 0xB0u), static_cast<uint32_t>(0x80u));
    c.call(0x2C06D0u, 0x2BFE18u, {I(self), I8(0u)}); // cSaveManager::getCheckPoint
    if (c.u8((c.u32(0x3C2F84u) + 0x1Au)) != 0)
    {
        c.call(0x1FA638u, 0x2BFE3Cu, {I(0x569B70u), I16(levelPoint)}); // cCoreSave::setGameLevelPoint
        c.call(0x1FA6F8u, 0x2BFE48u, {I(0x569B70u), I(gold)}); // cCoreSave::setGold
        c.call(0x1FAC98u, 0x2BFE54u, {I(0x569B70u), I(hp)}); // cCoreSave::setVital
        c.call(0x2A9C58u, 0x2BFE64u, {I(0x5CB000u)}, {heatGage}); // cHeatSys::SetHeatGage
        c.call(0x1FAB28u, 0x2BFE6Cu, {I(0x569B70u)}); // cCoreSave::clearGodItem
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < godItemNum)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1FAB50u, 0x2BFE80u, {I(0x569B70u), I8(1u)}); // cCoreSave::addGodItem
            }
            i = i + 1u;
        }
    }
    else
    {
        c.call(0x2DB6B0u, 0x2BFEA0u, {}); // Getplayer
        t6 = static_cast<uint32_t>(c.v0());
        c.call(0x1FAC68u, 0x2BFEACu, {I(0x569B70u)}); // cCoreSave::getVital
        t7 = static_cast<int32_t>(c.v0());
        {
            if (t7 >= static_cast<int32_t>(c.s16((t6 + 0x548u))))
            {
                c.put16((t6 + 0x54Au), c.s16((t6 + 0x548u)));
            }
            else
            {
                c.put16((t6 + 0x54Au), static_cast<int16_t>(t7));
            }
        }
    }
    t8 = (c.u32(0x569B70u) + 0x14u);
    c.copy(t8, o3, static_cast<uint32_t>(8u));
    self_2 = c.u32((pPl + 0xF0u));
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t9 = self_2;
    }
    self_3 = (pPl + 0x490u);
    {
        if (self_3 != o1)
        {
            c.putF(self_3, c.f32(o1));
            c.putF((self_3 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t10 = self_3;
    }
    self_4 = (pPl + 0x100u);
    {
        if (self_4 != o2)
        {
            c.putF(self_4, c.f32(o2));
            c.putF((self_4 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t11 = self_4;
    }
    c.put8((c.u32(0x569B70u) + 0x157u), isPaper);
    c.put32((c.u32(0x569B70u) + 0x130u), godReel);
    t12 = (c.u32(0x569B70u) + 0x1B0u);
    c.copy(t12, o4, static_cast<uint32_t>(0xD8u));
    t13 = (c.u32(0x569B70u) + 0xB0u);
    c.copy(t13, o6, static_cast<uint32_t>(0x80u));
    t14 = (c.u32(0x569B70u) + 0x98u);
    c.copy(t14, o5, static_cast<uint32_t>(0xAu));
    c.put32((c.u32(0x569B70u) + 0x170u), soundOutMode);
    c.put32((c.u32(0x569B70u) + 0x174u), vibration);
    c.put32((c.u32(0x569B70u) + 0x178u), language);
    c.put16((c.u32(0x569B70u) + 0xBBAu), static_cast<uint16_t>(option));
done:
    c.setVf(4, vf4);
    return c.leave();
}
}

extern const Function kCode2B[395] = {
    {"cMessDrawFont_execCommand", 0x2B0028u, &callEntry<&f2B0028<kamite::native::RealEnv>>},
    {"func_002B00A0", 0x2B00A0u, &callEntry<&f2B00A0<kamite::native::RealEnv>>},
    {"func_002B0208", 0x2B0208u, &callEntry<&f2B0208<kamite::native::RealEnv>>},
    {"PosObj_forwardSpan", 0x2B0420u, &callEntry<&f2B0420<kamite::native::RealEnv>>},
    {"func_002B0480", 0x2B0480u, &leafEntry<&f2B0480<kamite::native::RealEnv>>},
    {"func_002B04C0", 0x2B04C0u, &loopEntry<&f2B04C0<kamite::native::RealEnv>>},
    {"cMessDrawFont_measurePage", 0x2B0610u, &callEntry<&f2B0610<kamite::native::RealEnv>>},
    {"cMessDrawFont_measureText", 0x2B0700u, &callEntry<&f2B0700<kamite::native::RealEnv>>},
    {"cMessDrawFont_measureLineHeight", 0x2B0830u, &callEntry<&f2B0830<kamite::native::RealEnv>>},
    {"cMessDrawFont_measureCode", 0x2B0908u, &callEntry<&f2B0908<kamite::native::RealEnv>>},
    {"func_002B0A58", 0x2B0A58u, &callEntry<&f2B0A58<kamite::native::RealEnv>>},
    {"func_002B0BE0", 0x2B0BE0u, &callEntry<&f2B0BE0<kamite::native::RealEnv>>},
    {"func_002B0D68", 0x2B0D68u, &callEntry<&f2B0D68<kamite::native::RealEnv>>},
    {"cMessDrawFont_isListedCode", 0x2B0EB8u, &callEntry<&f2B0EB8<kamite::native::RealEnv>>},
    {"func_002B0F20", 0x2B0F20u, &callEntry<&f2B0F20<kamite::native::RealEnv>>},
    {"cMessDrawFont_measureNumberWidth", 0x2B1090u, &callEntry<&f2B1090<kamite::native::RealEnv>>},
    {"func_002B1168", 0x2B1168u, &callEntry<&f2B1168<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_003C23A4_By_Short_A1p2_2B1270", 0x2B1270u, &leafEntry<&f2B1270<kamite::native::RealEnv>>},
    {"GetField_BEE_2B1290", 0x2B1290u, &leafEntry<&f2B1290<kamite::native::RealEnv>>},
    {"func_002B12A0", 0x2B12A0u, &leafEntry<&f2B12A0<kamite::native::RealEnv>>},
    {"func_002B12D8", 0x2B12D8u, &leafEntry<&f2B12D8<kamite::native::RealEnv>>},
    {"func_002B1300", 0x2B1300u, &callEntry<&f2B1300<kamite::native::RealEnv>>},
    {"func_002B16F0", 0x2B16F0u, &callEntry<&f2B16F0<kamite::native::RealEnv>>},
    {"CornerPanel_initState0", 0x2B17A8u, &callEntry<&f2B17A8<kamite::native::RealEnv>>},
    {"func_002B17F8", 0x2B17F8u, &callEntry<&f2B17F8<kamite::native::RealEnv>>},
    {"Panel_resetToStartPose", 0x2B1830u, &callEntry<&f2B1830<kamite::native::RealEnv>>},
    {"func_002B1890", 0x2B1890u, &callEntry<&f2B1890<kamite::native::RealEnv>>},
    {"CornerPanel_setPointsState4", 0x2B1BE8u, &callEntry<&f2B1BE8<kamite::native::RealEnv>>},
    {"CornerPanel_setPointsState5", 0x2B1C30u, &callEntry<&f2B1C30<kamite::native::RealEnv>>},
    {"func_002B1C80", 0x2B1C80u, &callEntry<&f2B1C80<kamite::native::RealEnv>>},
    {"cScrSheet_drawCellBox", 0x2B1F80u, &callEntry<&f2B1F80<kamite::native::RealEnv>>},
    {"cScrSheet_drawCell", 0x2B2058u, &callEntry<&f2B2058<kamite::native::RealEnv>>},
    {"func_002B2080", 0x2B2080u, &loopEntry<&f2B2080<kamite::native::RealEnv>>},
    {"ActorMove_resetMotion", 0x2B2158u, &callEntry<&f2B2158<kamite::native::RealEnv>>},
    {"func_002B21F0", 0x2B21F0u, &callEntry<&f2B21F0<kamite::native::RealEnv>>},
    {"func_002B22E0", 0x2B22E0u, &leafEntry<&f2B22E0<kamite::native::RealEnv>>},
    {"func_002B22E8", 0x2B22E8u, &leafEntry<&f2B22E8<kamite::native::RealEnv>>},
    {"func_002B2318", 0x2B2318u, &leafEntry<&f2B2318<kamite::native::RealEnv>>},
    {"cMessageWin_close", 0x2B2348u, &callEntry<&f2B2348<kamite::native::RealEnv>>},
    {"func_002B2400", 0x2B2400u, &leafEntry<&f2B2400<kamite::native::RealEnv>>},
    {"func_002B2438", 0x2B2438u, &callEntry<&f2B2438<kamite::native::RealEnv>>},
    {"UpdatePlayStage", 0x2B2500u, &callEntry<&f2B2500<kamite::native::RealEnv>>},
    {"func_002B2580", 0x2B2580u, &leafEntry<&f2B2580<kamite::native::RealEnv>>},
    {"ScriptRun_runChannel", 0x2B2588u, &callEntry<&f2B2588<kamite::native::RealEnv>>},
    {"func_002B2638", 0x2B2638u, &callEntry<&f2B2638<kamite::native::RealEnv>>},
    {"func_002B2A30", 0x2B2A30u, &callEntry<&f2B2A30<kamite::native::RealEnv>>},
    {"func_002B2A58", 0x2B2A58u, &callEntry<&f2B2A58<kamite::native::RealEnv>>},
    {"func_002B2A88", 0x2B2A88u, &callEntry<&f2B2A88<kamite::native::RealEnv>>},
    {"func_002B2AE8", 0x2B2AE8u, &leafEntry<&f2B2AE8<kamite::native::RealEnv>>},
    {"func_002B2B08", 0x2B2B08u, &leafEntry<&f2B2B08<kamite::native::RealEnv>>},
    {"func_002B2B78", 0x2B2B78u, &leafEntry<&f2B2B78<kamite::native::RealEnv>>},
    {"func_002B2BA8", 0x2B2BA8u, &leafEntry<&f2B2BA8<kamite::native::RealEnv>>},
    {"CutCmd_resolveCuts", 0x2B2BD8u, &callEntry<&f2B2BD8<kamite::native::RealEnv>>},
    {"CutStep_isBeforeEndFrame", 0x2B2C98u, &callEntry<&f2B2C98<kamite::native::RealEnv>>},
    {"Obj2B28_SetField34_To1_ReturnZero", 0x2B2D08u, &leafEntry<&f2B2D08<kamite::native::RealEnv>>},
    {"Obj2B28_SetField34_To2_ReturnZero", 0x2B2D18u, &leafEntry<&f2B2D18<kamite::native::RealEnv>>},
    {"func_002B2D28", 0x2B2D28u, &leafEntry<&f2B2D28<kamite::native::RealEnv>>},
    {"CutFrameCmd_resolveBefore", 0x2B2D88u, &callEntry<&f2B2D88<kamite::native::RealEnv>>},
    {"cSndSeTrack_switchSoundData", 0x2B2E80u, &callEntry<&f2B2E80<kamite::native::RealEnv>>},
    {"func_002B2F38", 0x2B2F38u, &leafEntry<&f2B2F38<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_F68", 0x2B2F68u, &leafEntry<&f2B2F68<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_F70", 0x2B2F70u, &leafEntry<&f2B2F70<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_F78", 0x2B2F78u, &leafEntry<&f2B2F78<kamite::native::RealEnv>>},
    {"func_002B2F80", 0x2B2F80u, &callEntry<&f2B2F80<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_FA8", 0x2B2FA8u, &leafEntry<&f2B2FA8<kamite::native::RealEnv>>},
    {"func_002B2FB0", 0x2B2FB0u, &leafEntry<&f2B2FB0<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_FD0", 0x2B2FD0u, &leafEntry<&f2B2FD0<kamite::native::RealEnv>>},
    {"Obj2B28_CopyU16_8C2_To38_ReturnZero", 0x2B2FD8u, &leafEntry<&f2B2FD8<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_FF0", 0x2B2FF0u, &leafEntry<&f2B2FF0<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_FF8", 0x2B2FF8u, &leafEntry<&f2B2FF8<kamite::native::RealEnv>>},
    {"func_002B3000", 0x2B3000u, &leafEntry<&f2B3000<kamite::native::RealEnv>>},
    {"func_002B3008", 0x2B3008u, &leafEntry<&f2B3008<kamite::native::RealEnv>>},
    {"func_002B3020", 0x2B3020u, &leafEntry<&f2B3020<kamite::native::RealEnv>>},
    {"func_002B3038", 0x2B3038u, &leafEntry<&f2B3038<kamite::native::RealEnv>>},
    {"func_002B3050", 0x2B3050u, &callEntry<&f2B3050<kamite::native::RealEnv>>},
    {"func_002B3078", 0x2B3078u, &callEntry<&f2B3078<kamite::native::RealEnv>>},
    {"func_002B3158", 0x2B3158u, &callEntry<&f2B3158<kamite::native::RealEnv>>},
    {"EaseStep_advance", 0x2B3190u, &leafEntry<&f2B3190<kamite::native::RealEnv>>},
    {"func_002B31F8", 0x2B31F8u, &callEntry<&f2B31F8<kamite::native::RealEnv>>},
    {"func_002B3230", 0x2B3230u, &leafEntry<&f2B3230<kamite::native::RealEnv>>},
    {"StepObj_stepTimer", 0x2B3240u, &callEntry<&f2B3240<kamite::native::RealEnv>>},
    {"ScriptRun_runDueCommands", 0x2B3338u, &callEntry<&f2B3338<kamite::native::RealEnv>>},
    {"func_002B33D8", 0x2B33D8u, &callEntry<&f2B33D8<kamite::native::RealEnv>>},
    {"func_002B3460", 0x2B3460u, &callEntry<&f2B3460<kamite::native::RealEnv>>},
    {"ScrCmdObj_dispatchOpcode", 0x2B34D8u, &callEntry<&f2B34D8<kamite::native::RealEnv>>},
    {"func_002B39B0", 0x2B39B0u, &callEntry<&f2B39B0<kamite::native::RealEnv>>},
    {"cMessageWin_takeCode", 0x2B3A38u, &callEntry<&f2B3A38<kamite::native::RealEnv>>},
    {"ScrElem_selectModeByState", 0x2B3AD0u, &leafEntry<&f2B3AD0<kamite::native::RealEnv>>},
    {"func_002B3B40", 0x2B3B40u, &leafEntry<&f2B3B40<kamite::native::RealEnv>>},
    {"func_002B3B70", 0x2B3B70u, &callEntry<&f2B3B70<kamite::native::RealEnv>>},
    {"func_002B3BE0", 0x2B3BE0u, &leafEntry<&f2B3BE0<kamite::native::RealEnv>>},
    {"func_002B3C20", 0x2B3C20u, &callEntry<&f2B3C20<kamite::native::RealEnv>>},
    {"BgmObj_startEventAndArmTimer", 0x2B3CF8u, &callEntry<&f2B3CF8<kamite::native::RealEnv>>},
    {"func_002B3D70", 0x2B3D70u, &callEntry<&f2B3D70<kamite::native::RealEnv>>},
    {"func_002B3EC8", 0x2B3EC8u, &callEntry<&f2B3EC8<kamite::native::RealEnv>>},
    {"ScriptRun_choiceWrap", 0x2B4028u, &callEntry<&f2B4028<kamite::native::RealEnv>>},
    {"PhaseJob_step", 0x2B4188u, &callEntry<&f2B4188<kamite::native::RealEnv>>},
    {"func_002B41F0", 0x2B41F0u, &callEntry<&f2B41F0<kamite::native::RealEnv>>},
    {"func_002B4228", 0x2B4228u, &leafEntry<&f2B4228<kamite::native::RealEnv>>},
    {"ActorMove_endStep", 0x2B42F0u, &callEntry<&f2B42F0<kamite::native::RealEnv>>},
    {"func_002B4390", 0x2B4390u, &callEntry<&f2B4390<kamite::native::RealEnv>>},
    {"MessWin_closeIfNoEndCode", 0x2B43B0u, &callEntry<&f2B43B0<kamite::native::RealEnv>>},
    {"func_002B4428", 0x2B4428u, &callEntry<&f2B4428<kamite::native::RealEnv>>},
    {"func_002B4518", 0x2B4518u, &leafEntry<&f2B4518<kamite::native::RealEnv>>},
    {"func_002B4528", 0x2B4528u, &callEntry<&f2B4528<kamite::native::RealEnv>>},
    {"func_002B4560", 0x2B4560u, &callEntry<&f2B4560<kamite::native::RealEnv>>},
    {"func_002B4598", 0x2B4598u, &leafEntry<&f2B4598<kamite::native::RealEnv>>},
    {"func_002B45B0", 0x2B45B0u, &leafEntry<&f2B45B0<kamite::native::RealEnv>>},
    {"func_002B45C8", 0x2B45C8u, &leafEntry<&f2B45C8<kamite::native::RealEnv>>},
    {"func_002B45D0", 0x2B45D0u, &leafEntry<&f2B45D0<kamite::native::RealEnv>>},
    {"func_002B45D8", 0x2B45D8u, &leafEntry<&f2B45D8<kamite::native::RealEnv>>},
    {"func_002B45E0", 0x2B45E0u, &leafEntry<&f2B45E0<kamite::native::RealEnv>>},
    {"func_002B45E8", 0x2B45E8u, &leafEntry<&f2B45E8<kamite::native::RealEnv>>},
    {"func_002B45F0", 0x2B45F0u, &leafEntry<&f2B45F0<kamite::native::RealEnv>>},
    {"func_002B45F8", 0x2B45F8u, &callEntry<&f2B45F8<kamite::native::RealEnv>>},
    {"func_002B4690", 0x2B4690u, &callEntry<&f2B4690<kamite::native::RealEnv>>},
    {"cSnd_SeCallGlobal", 0x2B46F0u, &callEntry<&f2B46F0<kamite::native::RealEnv>>},
    {"func_002B4768", 0x2B4768u, &callEntry<&f2B4768<kamite::native::RealEnv>>},
    {"CutCmd_isInRange", 0x2B47C8u, &callEntry<&f2B47C8<kamite::native::RealEnv>>},
    {"func_002B4850", 0x2B4850u, &callEntry<&f2B4850<kamite::native::RealEnv>>},
    {"func_002B4880", 0x2B4880u, &callEntry<&f2B4880<kamite::native::RealEnv>>},
    {"func_002B48A0", 0x2B48A0u, &callEntry<&f2B48A0<kamite::native::RealEnv>>},
    {"func_002B48C8", 0x2B48C8u, &callEntry<&f2B48C8<kamite::native::RealEnv>>},
    {"func_002B48F0", 0x2B48F0u, &callEntry<&f2B48F0<kamite::native::RealEnv>>},
    {"MoviePool_init", 0x2B4960u, &callEntry<&f2B4960<kamite::native::RealEnv>>},
    {"func_002B4A30", 0x2B4A30u, &callEntry<&f2B4A30<kamite::native::RealEnv>>},
    {"func_002B4A50", 0x2B4A50u, &callEntry<&f2B4A50<kamite::native::RealEnv>>},
    {"cMovie_Start", 0x2B4BE8u, &callEntry<&f2B4BE8<kamite::native::RealEnv>>},
    {"cMovie_haltActive", 0x2B4D38u, &callEntry<&f2B4D38<kamite::native::RealEnv>>},
    {"cMovie_Stop", 0x2B4D68u, &callEntry<&f2B4D68<kamite::native::RealEnv>>},
    {"cMovie_stopAllTracks", 0x2B4DA8u, &callEntry<&f2B4DA8<kamite::native::RealEnv>>},
    {"cMovie_isIdle", 0x2B4E48u, &callEntry<&f2B4E48<kamite::native::RealEnv>>},
    {"cMovie_GetStatus", 0x2B4EC8u, &callEntry<&f2B4EC8<kamite::native::RealEnv>>},
    {"func_002B4F38", 0x2B4F38u, &loopEntry<&f2B4F38<kamite::native::RealEnv>>},
    {"func_002B4F78", 0x2B4F78u, &leafEntry<&f2B4F78<kamite::native::RealEnv>>},
    {"func_002B4F98", 0x2B4F98u, &loopEntry<&f2B4F98<kamite::native::RealEnv>>},
    {"func_002B4FE8", 0x2B4FE8u, &loopEntry<&f2B4FE8<kamite::native::RealEnv>>},
    {"func_002B5028", 0x2B5028u, &callEntry<&f2B5028<kamite::native::RealEnv>>},
    {"func_002B5AE8", 0x2B5AE8u, &leafEntry<&f2B5AE8<kamite::native::RealEnv>>},
    {"func_002B5AF8", 0x2B5AF8u, &callEntry<&f2B5AF8<kamite::native::RealEnv>>},
    {"FreeEntrySlot_2B5BB8", 0x2B5BB8u, &callEntry<&f2B5BB8<kamite::native::RealEnv>>},
    {"func_002B5C00", 0x2B5C00u, &callEntry<&f2B5C00<kamite::native::RealEnv>>},
    {"cNode_construct", 0x2B5C20u, &callEntry<&f2B5C20<kamite::native::RealEnv>>},
    {"func_002B5CF0", 0x2B5CF0u, &callEntry<&f2B5CF0<kamite::native::RealEnv>>},
    {"func_002B5D58", 0x2B5D58u, &callEntry<&f2B5D58<kamite::native::RealEnv>>},
    {"func_002B5E50", 0x2B5E50u, &leafEntry<&f2B5E50<kamite::native::RealEnv>>},
    {"func_002B5E58", 0x2B5E58u, &loopEntry<&f2B5E58<kamite::native::RealEnv>>},
    {"func_002B5E90", 0x2B5E90u, &loopEntry<&f2B5E90<kamite::native::RealEnv>>},
    {"func_002B5EC0", 0x2B5EC0u, &leafEntry<&f2B5EC0<kamite::native::RealEnv>>},
    {"func_002B5F18", 0x2B5F18u, &leafEntry<&f2B5F18<kamite::native::RealEnv>>},
    {"cNode_setTranslationFromParent", 0x2B5F28u, &callEntry<&f2B5F28<kamite::native::RealEnv>>},
    {"cNode_setTranslationFromWorld", 0x2B5FC8u, &callEntry<&f2B5FC8<kamite::native::RealEnv>>},
    {"func_002B6080", 0x2B6080u, &callEntry<&f2B6080<kamite::native::RealEnv>>},
    {"func_002B60D0", 0x2B60D0u, &callEntry<&f2B60D0<kamite::native::RealEnv>>},
    {"StoreVecFromFieldB0_2B6160", 0x2B6160u, &callEntry<&f2B6160<kamite::native::RealEnv>>},
    {"CallThenReturnPlusB0_002B6420_2B61B0", 0x2B61B0u, &callEntry<&f2B61B0<kamite::native::RealEnv>>},
    {"cNode_setLocalScale", 0x2B61D8u, &callEntry<&f2B61D8<kamite::native::RealEnv>>},
    {"func_002B6230", 0x2B6230u, &callEntry<&f2B6230<kamite::native::RealEnv>>},
    {"cNode_setLocalTranslation", 0x2B6288u, &callEntry<&f2B6288<kamite::native::RealEnv>>},
    {"CopyVec16From20_B62E0", 0x2B62E0u, &leafEntry<&f2B62E0<kamite::native::RealEnv>>},
    {"func_002B62F8", 0x2B62F8u, &leafEntry<&f2B62F8<kamite::native::RealEnv>>},
    {"func_002B6310", 0x2B6310u, &leafEntry<&f2B6310<kamite::native::RealEnv>>},
    {"func_002B6328", 0x2B6328u, &callEntry<&f2B6328<kamite::native::RealEnv>>},
    {"func_002B6350", 0x2B6350u, &callEntry<&f2B6350<kamite::native::RealEnv>>},
    {"cNode_clearActiveRecursive", 0x2B6370u, &callEntry<&f2B6370<kamite::native::RealEnv>>},
    {"func_002B6400", 0x2B6400u, &callEntry<&f2B6400<kamite::native::RealEnv>>},
    {"cNode_updateWorldMatrix", 0x2B6420u, &callEntry<&f2B6420<kamite::native::RealEnv>>},
    {"func_002B64C0", 0x2B64C0u, &callEntry<&f2B64C0<kamite::native::RealEnv>>},
    {"func_002B6510", 0x2B6510u, &leafEntry<&f2B6510<kamite::native::RealEnv>>},
    {"GetOrInit_460D58_2B6528", 0x2B6528u, &callEntry<&f2B6528<kamite::native::RealEnv>>},
    {"cNode__dtor", 0x2B6568u, &callEntry<&f2B6568<kamite::native::RealEnv>>},
    {"Obj0000_Clear_Bytes_D_003C2554_D_003C2555_2B6598", 0x2B6598u, &leafEntry<&f2B6598<kamite::native::RealEnv>>},
    {"cNowLoading_executeTask", 0x2B65B0u, &callEntry<&f2B65B0<kamite::native::RealEnv>>},
    {"cNowLoading_exitTask", 0x2B65F0u, &leafEntry<&f2B65F0<kamite::native::RealEnv>>},
    {"func_002B6688", 0x2B6688u, &loopEntry<&f2B6688<kamite::native::RealEnv>>},
    {"cObjSimple_Initialize", 0x2B6768u, &callEntry<&f2B6768<kamite::native::RealEnv>>},
    {"cObjSimple_R0_Init", 0x2B6918u, &leafEntry<&f2B6918<kamite::native::RealEnv>>},
    {"cObjSimple_UpdateHandMesh", 0x2B6DA0u, &callEntry<&f2B6DA0<kamite::native::RealEnv>>},
    {"cObjSimple_FollowParent", 0x2B6FE8u, &callEntry<&f2B6FE8<kamite::native::RealEnv>>},
    {"cObjSimple_MoveRing", 0x2B79E0u, &callEntry<&f2B79E0<kamite::native::RealEnv>>},
    {"cObjSimple_SwingLimb", 0x2B80D0u, &callEntry<&f2B80D0<kamite::native::RealEnv>>},
    {"cObjSimple_Dtor", 0x2B8320u, &callEntry<&f2B8320<kamite::native::RealEnv>>},
    {"cObjSimple_GetTypeInfo", 0x2B8340u, &callEntry<&f2B8340<kamite::native::RealEnv>>},
    {"cObjSimple_SetOneBodyFlag", 0x2B83B8u, &callEntry<&f2B83B8<kamite::native::RealEnv>>},
    {"cObjSimple_SetRingFlag", 0x2B84F8u, &leafEntry<&f2B84F8<kamite::native::RealEnv>>},
    {"cObjSimple_SetBustFlag", 0x2B8500u, &leafEntry<&f2B8500<kamite::native::RealEnv>>},
    {"cObjSimple_SetPendulum", 0x2B8508u, &callEntry<&f2B8508<kamite::native::RealEnv>>},
    {"cObjSimple_SetPackIndex", 0x2B8570u, &leafEntry<&f2B8570<kamite::native::RealEnv>>},
    {"cObjSimple_SetParentInfo", 0x2B8588u, &leafEntry<&f2B8588<kamite::native::RealEnv>>},
    {"cObjSimple__SetTexChange", 0x2B8630u, &callEntry<&f2B8630<kamite::native::RealEnv>>},
    {"cObjTestSet_Initialize", 0x2B8820u, &leafEntry<&f2B8820<kamite::native::RealEnv>>},
    {"PartObj_refresh", 0x2B8850u, &callEntry<&f2B8850<kamite::native::RealEnv>>},
    {"cObjTestSet__dtor", 0x2B8908u, &callEntry<&f2B8908<kamite::native::RealEnv>>},
    {"cObjTestSet__tf", 0x2B8928u, &callEntry<&f2B8928<kamite::native::RealEnv>>},
    {"cObjTestSet_isClip", 0x2B8978u, &leafEntry<&f2B8978<kamite::native::RealEnv>>},
    {"cCollisionUnit__ctor", 0x2B8990u, &callEntry<&f2B8990<kamite::native::RealEnv>>},
    {"func_002B8A30", 0x2B8A30u, &leafEntry<&f2B8A30<kamite::native::RealEnv>>},
    {"func_002B8A70", 0x2B8A70u, &callEntry<&f2B8A70<kamite::native::RealEnv>>},
    {"func_002B8AA8", 0x2B8AA8u, &callEntry<&f2B8AA8<kamite::native::RealEnv>>},
    {"InitVtableEntry_2B8AE0", 0x2B8AE0u, &callEntry<&f2B8AE0<kamite::native::RealEnv>>},
    {"cCollisionManager__dtor", 0x2B8B20u, &callEntry<&f2B8B20<kamite::native::RealEnv>>},
    {"func_002B8B50", 0x2B8B50u, &callEntry<&f2B8B50<kamite::native::RealEnv>>},
    {"func_002B8D88", 0x2B8D88u, &leafEntry<&f2B8D88<kamite::native::RealEnv>>},
    {"cCollisionManager_checkNearCollision", 0x2B8E10u, &callEntry<&f2B8E10<kamite::native::RealEnv>>},
    {"func_002B8F48", 0x2B8F48u, &callEntry<&f2B8F48<kamite::native::RealEnv>>},
    {"func_002B9D58", 0x2B9D58u, &callEntry<&f2B9D58<kamite::native::RealEnv>>},
    {"func_002B9DB8", 0x2B9DB8u, &leafEntry<&f2B9DB8<kamite::native::RealEnv>>},
    {"Pool_createObjWithScale", 0x2B9DF0u, &callEntry<&f2B9DF0<kamite::native::RealEnv>>},
    {"Pool_createObjWithTable", 0x2B9EF0u, &callEntry<&f2B9EF0<kamite::native::RealEnv>>},
    {"Pool_createObjWithVt", 0x2BA020u, &callEntry<&f2BA020<kamite::native::RealEnv>>},
    {"func_002BA158", 0x2BA158u, &callEntry<&f2BA158<kamite::native::RealEnv>>},
    {"func_002BA178", 0x2BA178u, &leafEntry<&f2BA178<kamite::native::RealEnv>>},
    {"func_002BA1B0", 0x2BA1B0u, &leafEntry<&f2BA1B0<kamite::native::RealEnv>>},
    {"arrayAlloc", 0x2BA1C8u, &callEntry<&f2BA1C8<kamite::native::RealEnv>>},
    {"func_002BA250", 0x2BA250u, &callEntry<&f2BA250<kamite::native::RealEnv>>},
    {"create", 0x2BA300u, &callEntry<&f2BA300<kamite::native::RealEnv>>},
    {"func_002BA3F0", 0x2BA3F0u, &leafEntry<&f2BA3F0<kamite::native::RealEnv>>},
    {"func_002BA428", 0x2BA428u, &callEntry<&f2BA428<kamite::native::RealEnv>>},
    {"func_002BA458", 0x2BA458u, &leafEntry<&f2BA458<kamite::native::RealEnv>>},
    {"func_002BA468", 0x2BA468u, &leafEntry<&f2BA468<kamite::native::RealEnv>>},
    {"func_002BA470", 0x2BA470u, &leafEntry<&f2BA470<kamite::native::RealEnv>>},
    {"func_002BA480", 0x2BA480u, &leafEntry<&f2BA480<kamite::native::RealEnv>>},
    {"func_002BA488", 0x2BA488u, &leafEntry<&f2BA488<kamite::native::RealEnv>>},
    {"func_002BA4A8", 0x2BA4A8u, &leafEntry<&f2BA4A8<kamite::native::RealEnv>>},
    {"func_002BA4B0", 0x2BA4B0u, &callEntry<&f2BA4B0<kamite::native::RealEnv>>},
    {"func_002BA4D0", 0x2BA4D0u, &leafEntry<&f2BA4D0<kamite::native::RealEnv>>},
    {"cCollisionShapeSphere__dtor", 0x2BA4D8u, &leafEntry<&f2BA4D8<kamite::native::RealEnv>>},
    {"cCollisionShapeSphere__tf", 0x2BA4E8u, &callEntry<&f2BA4E8<kamite::native::RealEnv>>},
    {"func_002BA538", 0x2BA538u, &leafEntry<&f2BA538<kamite::native::RealEnv>>},
    {"func_002BA540", 0x2BA540u, &callEntry<&f2BA540<kamite::native::RealEnv>>},
    {"func_002BA570", 0x2BA570u, &leafEntry<&f2BA570<kamite::native::RealEnv>>},
    {"cCollisionShapeCapsule__dtor", 0x2BA580u, &leafEntry<&f2BA580<kamite::native::RealEnv>>},
    {"cCollisionShapeCapsule__tf", 0x2BA590u, &callEntry<&f2BA590<kamite::native::RealEnv>>},
    {"func_002BA5E0", 0x2BA5E0u, &leafEntry<&f2BA5E0<kamite::native::RealEnv>>},
    {"func_002BA5E8", 0x2BA5E8u, &callEntry<&f2BA5E8<kamite::native::RealEnv>>},
    {"func_002BA648", 0x2BA648u, &leafEntry<&f2BA648<kamite::native::RealEnv>>},
    {"func_002BA650", 0x2BA650u, &callEntry<&f2BA650<kamite::native::RealEnv>>},
    {"func_002BA6B0", 0x2BA6B0u, &callEntry<&f2BA6B0<kamite::native::RealEnv>>},
    {"cCollisionShapeCylinder__dtor", 0x2BA6E8u, &leafEntry<&f2BA6E8<kamite::native::RealEnv>>},
    {"cCollisionShapeCylinder__tf", 0x2BA6F8u, &callEntry<&f2BA6F8<kamite::native::RealEnv>>},
    {"func_002BA748", 0x2BA748u, &leafEntry<&f2BA748<kamite::native::RealEnv>>},
    {"func_002BA750", 0x2BA750u, &callEntry<&f2BA750<kamite::native::RealEnv>>},
    {"func_002BA780", 0x2BA780u, &leafEntry<&f2BA780<kamite::native::RealEnv>>},
    {"func_002BA788", 0x2BA788u, &callEntry<&f2BA788<kamite::native::RealEnv>>},
    {"func_002BA7B8", 0x2BA7B8u, &callEntry<&f2BA7B8<kamite::native::RealEnv>>},
    {"cCollisionShapeLine__dtor", 0x2BA818u, &leafEntry<&f2BA818<kamite::native::RealEnv>>},
    {"cCollisionShapeLine__tf", 0x2BA828u, &callEntry<&f2BA828<kamite::native::RealEnv>>},
    {"func_002BA878", 0x2BA878u, &callEntry<&f2BA878<kamite::native::RealEnv>>},
    {"cCollisionShapePoint__dtor", 0x2BA8D0u, &leafEntry<&f2BA8D0<kamite::native::RealEnv>>},
    {"cCollisionShapePoint__tf", 0x2BA8E0u, &callEntry<&f2BA8E0<kamite::native::RealEnv>>},
    {"func_002BA930", 0x2BA930u, &leafEntry<&f2BA930<kamite::native::RealEnv>>},
    {"cCollisionShapeBox__dtor", 0x2BA938u, &leafEntry<&f2BA938<kamite::native::RealEnv>>},
    {"GetPilotClassDesc2_2BA948", 0x2BA948u, &callEntry<&f2BA948<kamite::native::RealEnv>>},
    {"func_002BA998", 0x2BA998u, &callEntry<&f2BA998<kamite::native::RealEnv>>},
    {"cCollisionShapeRectbox__dtor", 0x2BAA30u, &leafEntry<&f2BAA30<kamite::native::RealEnv>>},
    {"cCollisionShapeRectbox__tf", 0x2BAA40u, &callEntry<&f2BAA40<kamite::native::RealEnv>>},
    {"func_002BAA90", 0x2BAA90u, &leafEntry<&f2BAA90<kamite::native::RealEnv>>},
    {"cCollisionShapeRectbox_setSize", 0x2BAAA8u, &callEntry<&f2BAAA8<kamite::native::RealEnv>>},
    {"func_002BAAF8", 0x2BAAF8u, &leafEntry<&f2BAAF8<kamite::native::RealEnv>>},
    {"func_002BAB00", 0x2BAB00u, &callEntry<&f2BAB00<kamite::native::RealEnv>>},
    {"func_002BAB30", 0x2BAB30u, &callEntry<&f2BAB30<kamite::native::RealEnv>>},
    {"func_002BABC8", 0x2BABC8u, &leafEntry<&f2BABC8<kamite::native::RealEnv>>},
    {"cNode_updateLiftedPos", 0x2BABD0u, &callEntry<&f2BABD0<kamite::native::RealEnv>>},
    {"func_002BAC88", 0x2BAC88u, &leafEntry<&f2BAC88<kamite::native::RealEnv>>},
    {"cCollisionUnit__dtor", 0x2BAC98u, &loopEntry<&f2BAC98<kamite::native::RealEnv>>},
    {"cCollisionUnit__tf", 0x2BACF0u, &callEntry<&f2BACF0<kamite::native::RealEnv>>},
    {"GetOrInit_460D60_2BAD40", 0x2BAD40u, &callEntry<&f2BAD40<kamite::native::RealEnv>>},
    {"cCollisionManager__tf", 0x2BAD80u, &callEntry<&f2BAD80<kamite::native::RealEnv>>},
    {"func_002BADF8", 0x2BADF8u, &callEntry<&f2BADF8<kamite::native::RealEnv>>},
    {"func_002BAE20", 0x2BAE20u, &callEntry<&f2BAE20<kamite::native::RealEnv>>},
    {"func_002BAE40", 0x2BAE40u, &callEntry<&f2BAE40<kamite::native::RealEnv>>},
    {"_$_t8cManager1Z14cCollisionUnit", 0x2BAE68u, &callEntry<&f2BAE68<kamite::native::RealEnv>>},
    {"func_002BAE98", 0x2BAE98u, &callEntry<&f2BAE98<kamite::native::RealEnv>>},
    {"GetOrInit_460D68_2BAFA0", 0x2BAFA0u, &callEntry<&f2BAFA0<kamite::native::RealEnv>>},
    {"cCollisionShape__dtor", 0x2BAFE0u, &callEntry<&f2BAFE0<kamite::native::RealEnv>>},
    {"func_002BB010", 0x2BB010u, &leafEntry<&f2BB010<kamite::native::RealEnv>>},
    {"func_002BB018", 0x2BB018u, &leafEntry<&f2BB018<kamite::native::RealEnv>>},
    {"func_002BB020", 0x2BB020u, &callEntry<&f2BB020<kamite::native::RealEnv>>},
    {"func_002BB040", 0x2BB040u, &loopEntry<&f2BB040<kamite::native::RealEnv>>},
    {"func_002BB068", 0x2BB068u, &loopEntry<&f2BB068<kamite::native::RealEnv>>},
    {"func_002BB098", 0x2BB098u, &loopEntry<&f2BB098<kamite::native::RealEnv>>},
    {"KeySlotTable_set", 0x2BB0C8u, &callEntry<&f2BB0C8<kamite::native::RealEnv>>},
    {"func_002BB138", 0x2BB138u, &callEntry<&f2BB138<kamite::native::RealEnv>>},
    {"cCollisionShape_construct", 0x2BB160u, &callEntry<&f2BB160<kamite::native::RealEnv>>},
    {"UpdateObjWithVtableDispatch_2BB1F0", 0x2BB1F0u, &callEntry<&f2BB1F0<kamite::native::RealEnv>>},
    {"cCollisionShape_setOffsetPos", 0x2BB258u, &callEntry<&f2BB258<kamite::native::RealEnv>>},
    {"func_002BB298", 0x2BB298u, &callEntry<&f2BB298<kamite::native::RealEnv>>},
    {"func_002BB2D8", 0x2BB2D8u, &callEntry<&f2BB2D8<kamite::native::RealEnv>>},
    {"Sphere_overlapTest", 0x2BB3F0u, &callEntry<&f2BB3F0<kamite::native::RealEnv>>},
    {"func_002BB488", 0x2BB488u, &callEntry<&f2BB488<kamite::native::RealEnv>>},
    {"Mtx_checkLineDistanceSum", 0x2BB670u, &callEntry<&f2BB670<kamite::native::RealEnv>>},
    {"func_002BB760", 0x2BB760u, &callEntry<&f2BB760<kamite::native::RealEnv>>},
    {"func_002BB868", 0x2BB868u, &callEntry<&f2BB868<kamite::native::RealEnv>>},
    {"func_002BBBA0", 0x2BBBA0u, &callEntry<&f2BBBA0<kamite::native::RealEnv>>},
    {"LengthFromLineAtTurnedOffset", 0x2BBCE0u, &callEntry<&f2BBCE0<kamite::native::RealEnv>>},
    {"HitCheck_capsulePairFromMtxInset", 0x2BBDB8u, &callEntry<&f2BBDB8<kamite::native::RealEnv>>},
    {"func_002BC0F8", 0x2BC0F8u, &callEntry<&f2BC0F8<kamite::native::RealEnv>>},
    {"HitCheck_capsulePairFromMtx", 0x2BC470u, &callEntry<&f2BC470<kamite::native::RealEnv>>},
    {"func_002BC6C8", 0x2BC6C8u, &callEntry<&f2BC6C8<kamite::native::RealEnv>>},
    {"func_002BC950", 0x2BC950u, &callEntry<&f2BC950<kamite::native::RealEnv>>},
    {"func_002BCB80", 0x2BCB80u, &callEntry<&f2BCB80<kamite::native::RealEnv>>},
    {"func_002BCCC0", 0x2BCCC0u, &callEntry<&f2BCCC0<kamite::native::RealEnv>>},
    {"func_002BCD58", 0x2BCD58u, &callEntry<&f2BCD58<kamite::native::RealEnv>>},
    {"func_002BCF28", 0x2BCF28u, &callEntry<&f2BCF28<kamite::native::RealEnv>>},
    {"func_002BD078", 0x2BD078u, &callEntry<&f2BD078<kamite::native::RealEnv>>},
    {"func_002BD200", 0x2BD200u, &callEntry<&f2BD200<kamite::native::RealEnv>>},
    {"func_002BD340", 0x2BD340u, &callEntry<&f2BD340<kamite::native::RealEnv>>},
    {"Mtx_checkLineDistance", 0x2BD3D8u, &callEntry<&f2BD3D8<kamite::native::RealEnv>>},
    {"func_002BD4B0", 0x2BD4B0u, &callEntry<&f2BD4B0<kamite::native::RealEnv>>},
    {"func_002BD6A8", 0x2BD6A8u, &callEntry<&f2BD6A8<kamite::native::RealEnv>>},
    {"func_002BD7E8", 0x2BD7E8u, &leafEntry<&f2BD7E8<kamite::native::RealEnv>>},
    {"func_002BD7F8", 0x2BD7F8u, &callEntry<&f2BD7F8<kamite::native::RealEnv>>},
    {"cCollisionSolid_boxesOverlap", 0x2BD828u, &callEntry<&f2BD828<kamite::native::RealEnv>>},
    {"func_002BDA10", 0x2BDA10u, &leafEntry<&f2BDA10<kamite::native::RealEnv>>},
    {"cCollisionUtils_checkRectboxPoint", 0x2BDA20u, &callEntry<&f2BDA20<kamite::native::RealEnv>>},
    {"cPadVib_init", 0x2BDB78u, &callEntry<&f2BDB78<kamite::native::RealEnv>>},
    {"func_002BDBD0", 0x2BDBD0u, &callEntry<&f2BDBD0<kamite::native::RealEnv>>},
    {"func_002BDC00", 0x2BDC00u, &callEntry<&f2BDC00<kamite::native::RealEnv>>},
    {"func_002BDD90", 0x2BDD90u, &leafEntry<&f2BDD90<kamite::native::RealEnv>>},
    {"func_002BDDE0", 0x2BDDE0u, &callEntry<&f2BDDE0<kamite::native::RealEnv>>},
    {"func_002BDEE8", 0x2BDEE8u, &loopEntry<&f2BDEE8<kamite::native::RealEnv>>},
    {"func_002BDF30", 0x2BDF30u, &loopEntry<&f2BDF30<kamite::native::RealEnv>>},
    {"cPadVib_setSeq", 0x2BDF80u, &leafEntry<&f2BDF80<kamite::native::RealEnv>>},
    {"cPadVib_stopSeq", 0x2BDFD8u, &leafEntry<&f2BDFD8<kamite::native::RealEnv>>},
    {"func_002BDFF8", 0x2BDFF8u, &callEntry<&f2BDFF8<kamite::native::RealEnv>>},
    {"func_002BE028", 0x2BE028u, &callEntry<&f2BE028<kamite::native::RealEnv>>},
    {"System_bringUp", 0x2BE0F0u, &callEntry<&f2BE0F0<kamite::native::RealEnv>>},
    {"func_002BE200", 0x2BE200u, &callEntry<&f2BE200<kamite::native::RealEnv>>},
    {"func_002BE240", 0x2BE240u, &callEntry<&f2BE240<kamite::native::RealEnv>>},
    {"FileLoader_readWholeFile", 0x2BE458u, &callEntry<&f2BE458<kamite::native::RealEnv>>},
    {"func_002BE4E8", 0x2BE4E8u, &callEntry<&f2BE4E8<kamite::native::RealEnv>>},
    {"func_002BE510", 0x2BE510u, &leafEntry<&f2BE510<kamite::native::RealEnv>>},
    {"func_002BE530", 0x2BE530u, &callEntry<&f2BE530<kamite::native::RealEnv>>},
    {"func_002BE550", 0x2BE550u, &leafEntry<&f2BE550<kamite::native::RealEnv>>},
    {"cRelSys_loadSlot", 0x2BE560u, &callEntry<&f2BE560<kamite::native::RealEnv>>},
    {"HeapBuf_release", 0x2BE5F0u, &callEntry<&f2BE5F0<kamite::native::RealEnv>>},
    {"SetValueAndValidate_2BE630", 0x2BE630u, &callEntry<&f2BE630<kamite::native::RealEnv>>},
    {"func_002BE670", 0x2BE670u, &callEntry<&f2BE670<kamite::native::RealEnv>>},
    {"func_002BE6A0", 0x2BE6A0u, &callEntry<&f2BE6A0<kamite::native::RealEnv>>},
    {"func_002BE6C8", 0x2BE6C8u, &callEntry<&f2BE6C8<kamite::native::RealEnv>>},
    {"func_002BE6E8", 0x2BE6E8u, &callEntry<&f2BE6E8<kamite::native::RealEnv>>},
    {"func_002BE708", 0x2BE708u, &callEntry<&f2BE708<kamite::native::RealEnv>>},
    {"func_002BE818", 0x2BE818u, &callEntry<&f2BE818<kamite::native::RealEnv>>},
    {"func_002BE838", 0x2BE838u, &callEntry<&f2BE838<kamite::native::RealEnv>>},
    {"func_002BE858", 0x2BE858u, &callEntry<&f2BE858<kamite::native::RealEnv>>},
    {"cRelSys_linkNoAlloc", 0x2BE890u, &callEntry<&f2BE890<kamite::native::RealEnv>>},
    {"cRelSys_unlinkNoFree", 0x2BE8B0u, &callEntry<&f2BE8B0<kamite::native::RealEnv>>},
    {"func_002BE8E8", 0x2BE8E8u, &callEntry<&f2BE8E8<kamite::native::RealEnv>>},
    {"func_002BE948", 0x2BE948u, &callEntry<&f2BE948<kamite::native::RealEnv>>},
    {"cRoomJump", 0x2BE968u, &leafEntry<&f2BE968<kamite::native::RealEnv>>},
    {"func_002BE980", 0x2BE980u, &leafEntry<&f2BE980<kamite::native::RealEnv>>},
    {"cRoomJump_setTblAddr", 0x2BE990u, &leafEntry<&f2BE990<kamite::native::RealEnv>>},
    {"cRoomJump_setNextPos", 0x2BE998u, &callEntry<&f2BE998<kamite::native::RealEnv>>},
    {"cRoomJump_findRecord", 0x2BEAA8u, &loopEntry<&f2BEAA8<kamite::native::RealEnv>>},
    {"cRoomJump_getRecord", 0x2BEB00u, &callEntry<&f2BEB00<kamite::native::RealEnv>>},
    {"cRoomSave_systemInit", 0x2BEB80u, &callEntry<&f2BEB80<kamite::native::RealEnv>>},
    {"func_002BEBC8", 0x2BEBC8u, &callEntry<&f2BEBC8<kamite::native::RealEnv>>},
    {"func_002BECB0", 0x2BECB0u, &loopEntry<&f2BECB0<kamite::native::RealEnv>>},
    {"func_002BED08", 0x2BED08u, &loopEntry<&f2BED08<kamite::native::RealEnv>>},
    {"ForwardCheckedRequest_2BED60", 0x2BED60u, &callEntry<&f2BED60<kamite::native::RealEnv>>},
    {"func_002BEDC8", 0x2BEDC8u, &leafEntry<&f2BEDC8<kamite::native::RealEnv>>},
    {"func_002BEDD8", 0x2BEDD8u, &leafEntry<&f2BEDD8<kamite::native::RealEnv>>},
    {"func_002BEDE8", 0x2BEDE8u, &callEntry<&f2BEDE8<kamite::native::RealEnv>>},
    {"cRoomSave_getEm", 0x2BEF08u, &callEntry<&f2BEF08<kamite::native::RealEnv>>},
    {"cRoomSave_findEm", 0x2BEF60u, &callEntry<&f2BEF60<kamite::native::RealEnv>>},
    {"cRoomSave_setEmDeadFlag", 0x2BEFE8u, &callEntry<&f2BEFE8<kamite::native::RealEnv>>},
    {"cRoomSave_clearEmDeadFlag", 0x2BF078u, &callEntry<&f2BF078<kamite::native::RealEnv>>},
    {"cRoomSave_getFree", 0x2BF108u, &leafEntry<&f2BF108<kamite::native::RealEnv>>},
    {"func_002BF130", 0x2BF130u, &callEntry<&f2BF130<kamite::native::RealEnv>>},
    {"func_002BF150", 0x2BF150u, &callEntry<&f2BF150<kamite::native::RealEnv>>},
    {"func_002BF170", 0x2BF170u, &leafEntry<&f2BF170<kamite::native::RealEnv>>},
    {"cSaveLoad_openSave", 0x2BF1A0u, &callEntry<&f2BF1A0<kamite::native::RealEnv>>},
    {"cSaveLoad_openLoad", 0x2BF268u, &callEntry<&f2BF268<kamite::native::RealEnv>>},
    {"func_002BF2D0", 0x2BF2D0u, &callEntry<&f2BF2D0<kamite::native::RealEnv>>},
    {"func_002BF380", 0x2BF380u, &leafEntry<&f2BF380<kamite::native::RealEnv>>},
    {"ScenarioCursor_runStep", 0x2BF388u, &callEntry<&f2BF388<kamite::native::RealEnv>>},
    {"cScenarioCursor_reinit", 0x2BF3D0u, &callEntry<&f2BF3D0<kamite::native::RealEnv>>},
    {"func_002BF420", 0x2BF420u, &leafEntry<&f2BF420<kamite::native::RealEnv>>},
    {"StepRec_runKindHandler", 0x2BF478u, &callEntry<&f2BF478<kamite::native::RealEnv>>},
    {"ScenarioCursor_reinitStep2", 0x2BF4C8u, &callEntry<&f2BF4C8<kamite::native::RealEnv>>},
    {"func_002BF518", 0x2BF518u, &leafEntry<&f2BF518<kamite::native::RealEnv>>},
    {"func_002BF540", 0x2BF540u, &leafEntry<&f2BF540<kamite::native::RealEnv>>},
    {"ScenarioStep_runJumpKind", 0x2BF568u, &callEntry<&f2BF568<kamite::native::RealEnv>>},
    {"func_002BF700", 0x2BF700u, &leafEntry<&f2BF700<kamite::native::RealEnv>>},
    {"func_002BF708", 0x2BF708u, &leafEntry<&f2BF708<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_00747A80_Field_70_2BF780", 0x2BF780u, &leafEntry<&f2BF780<kamite::native::RealEnv>>},
    {"SysFlags_saveAndFreeze", 0x2BF790u, &leafEntry<&f2BF790<kamite::native::RealEnv>>},
    {"func_002BF800", 0x2BF800u, &leafEntry<&f2BF800<kamite::native::RealEnv>>},
    {"func_002BF820", 0x2BF820u, &callEntry<&f2BF820<kamite::native::RealEnv>>},
    {"func_002BF858", 0x2BF858u, &callEntry<&f2BF858<kamite::native::RealEnv>>},
    {"WorkArea_clear", 0x2BF878u, &callEntry<&f2BF878<kamite::native::RealEnv>>},
    {"cSaveManager_stageClear", 0x2BF8C8u, &callEntry<&f2BF8C8<kamite::native::RealEnv>>},
    {"func_002BF8F8", 0x2BF8F8u, &callEntry<&f2BF8F8<kamite::native::RealEnv>>},
    {"func_002BF948", 0x2BF948u, &callEntry<&f2BF948<kamite::native::RealEnv>>},
    {"func_002BFC80", 0x2BFC80u, &callEntry<&f2BFC80<kamite::native::RealEnv>>},
};
}
