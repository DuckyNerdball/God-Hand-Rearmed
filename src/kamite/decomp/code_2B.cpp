// Written by tools/decomp (decomp.h): the decomp's C at 0x2B0000 to 0x2BFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/001a9588.c

// cMessDrawFont_execCommand
template <class Env>
bool f2B0028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t cmd{};
    uint32_t code{};
    self = static_cast<uint32_t>(c.arg(0));
    cmd = static_cast<uint32_t>(c.arg(1));
    code = c.u32((self + 0x64u));
    switch ((static_cast<int32_t>(c.u16(code)) & 0xFF00))
    {
        case 0xA800:;
        c.call(0x2B00A0u, 0x2B0074u, {I(self), I(cmd)}); // func_002B00A0
        break;
        case 0x9300:;
        c.call(0x2B0208u, 0x2B0084u, {I(self), I(cmd)}); // func_002B0208
        break;
        case 0x9400:;
        c.call(0x2B0420u, 0x2B0094u, {I(self), I(cmd)}); // PosObj_forwardSpan
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002b00a0.c

// func_002B00A0
template <class Env>
bool f2B00A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t frame{};
    uint32_t uv{};
    float x{};
    float y{};
    float c_{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x64u)) + 0x2u))) != static_cast<int32_t>(c.s16((self + 0x54u))))
    {
        goto done;
    }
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
    c_ = (fadd(y, 13.0f));
    uv = (sp + 0x10u);
    c.put32((sp + 0x10u), 1);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 1.0f);
    c.putF((sp + 0x1Cu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x60u), x);
    c.putF((sp + 0x64u), (fadd(c_, 17.0f)));
    c.putF((sp + 0x68u), 65535.0f);
    c.putF((sp + 0x6Cu), 1.0f);
    c.putF((sp + 0x80u), x);
    c.putF((sp + 0x84u), (fsub(c_, 17.0f)));
    c.putF((sp + 0x88u), 65535.0f);
    c.putF((sp + 0x8Cu), 1.0f);
    c.putF((sp + 0x70u), (fadd(x, 34.0f)));
    c.putF((sp + 0x74u), (fadd(c_, 17.0f)));
    c.putF((sp + 0x78u), 65535.0f);
    c.putF((sp + 0x7Cu), 1.0f);
    c.putF((sp + 0x90u), (fadd(x, 34.0f)));
    c.putF((sp + 0x94u), (fsub(c_, 17.0f)));
    c.putF((sp + 0x98u), 65535.0f);
    c.putF((sp + 0x9Cu), 1.0f);
    c.call(0x2ACE28u, 0x2B01C8u, {I(c.u32(0x3C2388u)), I(0x2Fu)}); // cIDManager_getTexAddr_2ACE28
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(sp, 2);
    c.call(0x15BCF0u, 0x2B01F8u, {I((sp + 0x60u)), I(0x80808080u), I(1), I(t1), I(0x3B00u), I(0x1CF0), I(uv), I(6)}, {}, 1); // Gp_draw_polyFT4
done:
    return c.leave();
}

// ---- src/cod/002b0208.c

// func_002B0208
template <class Env>
bool f2B0208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t frame{};
    uint32_t n{};
    uint32_t i{};
    int32_t p{};
    int32_t d{};
    int32_t val{};
    int32_t lim{};
    int32_t r{};
    uint16_t w{};
    float x{};
    float y{};
    int32_t t1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<uint32_t>(c.arg(1));
    x = c.f32((self + 0x88u));
    lim = c.s32((self + 0x6Cu));
    y = c.f32((self + 0x8Cu));
    c.call(0x2B1270u, 0x2B025Cu, {I(self), I(c.u32((self + 0x64u)))}); // Obj0000_Get_D_003C23A4_By_Short_A1p2_2B1270
    t1 = static_cast<int32_t>(c.v0());
    val = t1;
    c.call(0x2AF348u, 0x2B0268u, {I(val)}); // func_002AF348
    t2 = static_cast<int32_t>(c.v0());
    n = static_cast<uint32_t>(t2);
    p = 1;
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = mul(p, 10);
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
        if (!(p != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            d = (quotient(val, p));
            lim = add(lim, 30);
            c.call(0x2AEAD0u, 0x2B02F8u, {I(c.u32(0x3C23A4u)), I(4)}); // cMessage_getMessageAddr
            t3 = static_cast<uint32_t>(c.v0());
            w = c.u16((t3 + static_cast<uint32_t>(d) * 2u));
            c.putF((c.u32(0x3C2380u) + 0x2A068u), (fmul((fmul(c.f32(frame), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u)))));
            c.putF((c.u32(0x3C2380u) + 0x2A06Cu), (fmul((fmul(c.f32(frame), c.f32((self + 0x40u)))), c.f32((self + 0x48u)))));
            c.call(0x2A52E8u, 0x2B0350u, {I(c.u32(0x3C2380u)), I(static_cast<uint32_t>(c.s32((frame + 0x4u))))}); // func_002A52E8
            c.call(0x2A53A8u, 0x2B0370u, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(w))}, {x, y, 65535.0f}); // func_002A53A8
            c.call(0x2A4B20u, 0x2B037Cu, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(w))}); // func_002A4B20
            t4 = static_cast<int32_t>(c.v0());
            r = t4;
            x = fadd(x, (fadd((fmul(toFloat(r), (fmul((fmul(c.f32(frame), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u)))))), (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u)))))));
            val = sub(val, (mul(d, p)));
            if (c.s32((self + 0x1Cu)) < lim)
            {
                break;
            }
            p = quotient(p, 10);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00149488.c

// PosObj_forwardSpan
template <class Env>
bool f2B0420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t frame{};
    int32_t left{};
    uint16_t id{};
    uint16_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<uint32_t>(c.arg(1));
    left = (sub(c.s32((self + 0x1Cu)), c.s32((self + 0x6Cu))));
    c.call(0x2B1290u, 0x2B044Cu, {}); // GetField_BEE_2B1290
    t1 = static_cast<uint16_t>(c.v0());
    id = t1;
    c.call(0x2AFED0u, 0x2B0468u, {I(self), I16(id), I(frame), I(left)}, {c.f32((self + 0x88u)), c.f32((self + 0x8Cu))}); // func_002AFED0
done:
    return c.leave();
}

// ---- src/cod/002afc08.c

// func_002B0480
template <class Env>
bool f2B0480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t frame{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<uint32_t>(c.arg(1));
    c.putF(frame, 1.0f);
    c.put32((frame + 0x4u), c.s32(((0x3C23B0u + static_cast<uint32_t>(c.s32((self + 0x4Cu))) * 20u) + static_cast<uint32_t>(c.s32((self + 0x50u))) * 4u)));
    c.put32((frame + 0x8u), 0);
done:
    return c.leave();
}

// ---- src/cod/00184fe0.c

// func_002B04C0
template <class Env>
bool f2B04C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t text{};
    uint32_t frame{};
    uint16_t v{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    text = static_cast<uint32_t>(c.arg(1));
    frame = static_cast<uint32_t>(c.arg(2));
    v = c.u16(text);
    if ((static_cast<int32_t>(v) >> 15) == 0)
    {
        result = 0;
        goto done;
    }
    switch ((static_cast<int32_t>(v) & 0xFF00))
    {
        case 0xB000:;
        c.putF(frame, (fdiv(toFloat(static_cast<int32_t>(c.u16((text + 0x2u)))), 1e+02f)));
        result = 1;
        goto done;
        case 0xB200:;
        c.put32((frame + 0x4u), ((shl(static_cast<int32_t>(c.u16((text + 0x2u))), 16)) | static_cast<int32_t>(c.u16((text + 0x4u)))));
        result = 1;
        goto done;
        case 0xB300:;
        c.put32((frame + 0x4u), c.s32(((0x3C23B0u + static_cast<uint32_t>(c.s32((self + 0x4Cu))) * 20u) + static_cast<uint32_t>(c.s32((self + 0x50u))) * 4u)));
        result = 1;
        goto done;
        case 0xB600:;
        c.put32((frame + 0x4u), c.s32(((0x3C23B0u + static_cast<uint32_t>(c.s32((self + 0x4Cu))) * 20u) + c.u16((text + 0x2u)) * 4u)));
        result = 1;
        c.loop();
        goto done;
        case 0xB700:;
        c.put32((frame + 0x8u), c.s32((frame + 0x8u)) | 1);
        result = 1;
        goto done;
        case 0xB800:;
        c.put32((frame + 0x8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((frame + 0x8u))) & 0xFFFFFFFEu));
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

// ---- src/cod/00172490.c

// cMessDrawFont_measurePage
template <class Env>
bool f2B0610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t text{};
    uint32_t maxW{};
    uint32_t sumH{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    text = static_cast<uint32_t>(c.arg(1));
    maxW = static_cast<uint32_t>(c.arg(2));
    sumH = static_cast<uint32_t>(c.arg(3));
    c.putF(maxW, 0.0f);
    c.putF(sumH, 0.0f);
    c.call(0x2B0480u, 0x2B0650u, {I(self), I(sp)}); // func_002B0480
    once0 = 0u;
    for (;;)
    {
        c.call(0x2B0700u, 0x2B06A0u, {I(self), I(text), I(sp), I((sp + 0x10u)), I((sp + 0x14u))}); // cMessDrawFont_measureText
        t1 = static_cast<uint32_t>(c.v0());
        text = t1;
        if (flt(c.f32(maxW), c.f32((sp + 0x10u))))
        {
            c.putF(maxW, c.f32((sp + 0x10u)));
        }
        c.putF(sumH, fadd(c.f32(sumH), c.f32((sp + 0x14u))));
        c.call(0x2AF0B8u, 0x2B06D4u, {I16(c.u16(text))}); // cMessCommon_isPageEndCode
        t2 = static_cast<int32_t>(c.v0());
        if (!(t2 == 0)) break;
        c.loop();
        {
            c.putF(sumH, fadd(c.f32(sumH), (fmul(c.f32((self + 0x30u)), c.f32((self + 0x48u))))));
            c.call(0x2AF1F8u, 0x2B0680u, {I(static_cast<uint32_t>(c.u16(text)))}); // cMessCommon_getCodeSize
            t3 = static_cast<int32_t>(c.v0());
            text = text + (static_cast<uint32_t>(t3) * 2u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001599b0.c

// cMessDrawFont_measureText
template <class Env>
bool f2B0700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t text{};
    uint32_t frame{};
    uint32_t width{};
    uint32_t height{};
    float w{};
    float h{};
    float z{};
    float t1{};
    float t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    text = static_cast<uint32_t>(c.arg(1));
    frame = static_cast<uint32_t>(c.arg(2));
    width = static_cast<uint32_t>(c.arg(3));
    height = static_cast<uint32_t>(c.arg(4));
    c.put32(width, 0);
    c.put32(height, 0);
    z = c.f32(height);
    goto L1_test;
    L2_plain:;
    c.putF(width, fadd(c.f32(width), (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u))))));
    L3_glyph:;
    for (;;)
    {
        {
            c.call(0x2B0908u, 0x2B0770u, {I(self), I(text), I(frame)}); // cMessDrawFont_measureCode
            t1 = c.f0();
            w = t1;
        }
        break;
    }
    c.call(0x2B0A58u, 0x2B0784u, {I(self), I(text), I(frame)}); // func_002B0A58
    t2 = c.f0();
    h = t2;
    if (!feq(w, z))
    {
        c.putF(width, fadd(c.f32(width), w));
    }
    if (flt(c.f32(height), h))
    {
        c.putF(height, h);
    }
    c.call(0x2AF1F8u, 0x2B07BCu, {I(static_cast<uint32_t>(c.u16(text)))}); // cMessCommon_getCodeSize
    t3 = static_cast<uint32_t>(c.v0());
    text = text + (t3 * 2u);
    L1_test:;
    if ((static_cast<int32_t>(c.u16(text)) >> 15) == 0)
    {
        c.loop();
        goto L2_plain;
    }
    c.call(0x2B04C0u, 0x2B07E0u, {I(self), I(text), I(frame)}); // func_002B04C0
    c.call(0x2AF068u, 0x2B07E8u, {I(static_cast<int32_t>(c.u16(text)))}); // cMessCommon_isHighCodeEnd
    t4 = static_cast<int32_t>(c.v0());
    if (t4 == 0)
    {
        c.loop();
        goto L3_glyph;
    }
    c.putF(width, fsub(c.f32(width), (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u))))));
    result = text;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00167fa8.c

// cMessDrawFont_measureLineHeight
template <class Env>
bool f2B0830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t text{};
    uint32_t frame{};
    uint32_t out{};
    float best{};
    float h{};
    float t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    text = static_cast<uint32_t>(c.arg(1));
    frame = static_cast<uint32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    best = 0.0f;
    c.putF(out, best);
    goto L1_test;
    L2_glyph:;
    c.call(0x2B0BE0u, 0x2B0878u, {I(self), I(text), I(frame)}); // func_002B0BE0
    t1 = c.f0();
    h = t1;
    if (flt(best, h))
    {
        best = h;
        c.putF(out, (fmul((fmul(c.f32(frame), c.f32((self + 0x40u)))), c.f32((self + 0x48u)))));
    }
    c.call(0x2AF1F8u, 0x2B08B0u, {I(static_cast<uint32_t>(c.u16(text)))}); // cMessCommon_getCodeSize
    t2 = static_cast<uint32_t>(c.v0());
    text = text + (t2 * 2u);
    L1_test:;
    if ((static_cast<int32_t>(c.u16(text)) >> 15) == 0)
    {
        c.loop();
        goto L2_glyph;
    }
    c.call(0x2B04C0u, 0x2B08D4u, {I(self), I(text), I(frame)}); // func_002B04C0
    c.call(0x2AF068u, 0x2B08DCu, {I16(c.u16(text))}); // cMessCommon_isHighCodeEnd
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        c.loop();
        goto L2_glyph;
    }
    result = text;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b0908.c

// cMessDrawFont_measureCode
template <class Env>
bool f2B0908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t text{};
    uint32_t arg{};
    uint32_t code{};
    float result{};
    int32_t t1{};
    float t2{};
    uint16_t t3{};
    float t4{};
    int32_t t5{};
    float t6{};
    int32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    text = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    code = static_cast<uint32_t>(c.u16(text));
    if ((code >> 15) != 0u)
    {
        switch (static_cast<int32_t>((code & 0xFF00u)))
        {
            case 0xA800:;
            result = (fmul((fmul((fmul(c.f32(arg), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u)))), 4e+01f));
            goto done;
            case 0x9300:;
            c.call(0x2B1270u, 0x2B0994u, {I(self), I(text)}); // Obj0000_Get_D_003C23A4_By_Short_A1p2_2B1270
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x2B0D68u, 0x2B09A4u, {I(self), I(t1), I(arg)}); // func_002B0D68
            t2 = c.f0();
            result = t2;
            goto done;
            case 0x9400:;
            c.call(0x2B1290u, 0x2B09B4u, {I(self)}); // GetField_BEE_2B1290
            t3 = static_cast<uint16_t>(c.v0());
            c.call(0x2B1090u, 0x2B09C4u, {I(self), I16(t3), I(arg)}); // cMessDrawFont_measureNumberWidth
            t4 = c.f0();
            result = t4;
            goto done;
            default:;
            result = 0.0f;
            goto done;
        }
    }
    c.call(0x2B12A0u, 0x2B09E0u, {I(text)}); // func_002B12A0
    t5 = static_cast<int32_t>(c.v0());
    if (t5 != 0)
    {
        c.call(0x2B12D8u, 0x2B0A24u, {}); // func_002B12D8
        t6 = c.f0();
        result = (fmul(t6, (fmul((fmul(c.f32(arg), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))))));
        goto done;
    }
    c.call(0x2A4B20u, 0x2B09F4u, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(c.u16(text)))}); // func_002A4B20
    t7 = static_cast<int32_t>(c.v0());
    result = (fmul(toFloat(t7), (fmul((fmul(c.f32(arg), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u))))));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002b0a58.c

// func_002B0A58
template <class Env>
bool f2B0A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t text{};
    uint32_t scale{};
    float w{};
    int32_t t1{};
    float t2{};
    int32_t t3{};
    float t4{};
    int32_t t5{};
    float t6{};
    int32_t t7{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    text = static_cast<uint32_t>(c.arg(1));
    scale = static_cast<uint32_t>(c.arg(2));
    if ((static_cast<int32_t>(c.u16(text)) >> 15) != 0)
    {
        switch ((static_cast<int32_t>(c.u16(text)) & 0xFF00))
        {
            case 0xA800:;
            w = (fmul((fmul((fmul(c.f32(scale), c.f32((self + 0x40u)))), c.f32((self + 0x48u)))), 26.0f));
            break;
            case 0x9300:;
            c.call(0x2B1270u, 0x2B0AE4u, {I(self), I(text)}); // Obj0000_Get_D_003C23A4_By_Short_A1p2_2B1270
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x2B0F20u, 0x2B0AF4u, {I(self), I(t1), I(scale)}); // func_002B0F20
            t2 = c.f0();
            w = t2;
            break;
            case 0x9400:;
            c.call(0x2B1290u, 0x2B0B04u, {I(self)}); // GetField_BEE_2B1290
            t3 = static_cast<int32_t>(c.v0());
            c.call(0x2B1168u, 0x2B0B14u, {I(self), I(t3), I(scale)}); // func_002B1168
            t4 = c.f0();
            w = t4;
            break;
            default:;
            w = 0.0f;
            break;
        }
    }
    else
    {
        c.call(0x2B12A0u, 0x2B0B30u, {I(text)}); // func_002B12A0
        t5 = static_cast<int32_t>(c.v0());
        if (t5 != 0)
        {
            c.call(0x2B12D8u, 0x2B0B40u, {}); // func_002B12D8
            t6 = c.f0();
            w = (fmul(t6, (fmul((fmul(c.f32(scale), c.f32((self + 0x40u)))), c.f32((self + 0x48u))))));
            if ((c.s32(self) & 1) != 0)
            {
                w = fadd(w, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
            }
        }
        else
        {
            c.call(0x2A4B88u, 0x2B0B70u, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(c.u16(text)))}); // func_002A4B88
            t7 = static_cast<int32_t>(c.v0());
            w = (fmul(toFloat(t7), (fmul((fmul(c.f32(scale), c.f32((self + 0x40u)))), c.f32((self + 0x48u))))));
            if ((c.s32(self) & 1) != 0)
            {
                w = fadd(w, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
            }
        }
    }
    result = w;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// func_002B0BE0
template <class Env>
bool f2B0BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t text{};
    uint32_t scale{};
    float w{};
    int32_t t1{};
    float t2{};
    int32_t t3{};
    float t4{};
    int32_t t5{};
    float t6{};
    int32_t t7{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    text = static_cast<uint32_t>(c.arg(1));
    scale = static_cast<uint32_t>(c.arg(2));
    if ((static_cast<int32_t>(c.u16(text)) >> 15) != 0)
    {
        switch ((static_cast<int32_t>(c.u16(text)) & 0xFF00))
        {
            case 0xA800:;
            w = (fmul((fmul((fmul(c.f32(scale), c.f32((self + 0x40u)))), c.f32((self + 0x48u)))), 26.0f));
            break;
            case 0x9300:;
            c.call(0x2B1270u, 0x2B0C6Cu, {I(self), I(text)}); // Obj0000_Get_D_003C23A4_By_Short_A1p2_2B1270
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x2B0F20u, 0x2B0C7Cu, {I(self), I(t1), I(scale)}); // func_002B0F20
            t2 = c.f0();
            w = t2;
            break;
            case 0x9400:;
            c.call(0x2B1290u, 0x2B0C8Cu, {I(self)}); // GetField_BEE_2B1290
            t3 = static_cast<int32_t>(c.v0());
            c.call(0x2B1168u, 0x2B0C9Cu, {I(self), I(t3), I(scale)}); // func_002B1168
            t4 = c.f0();
            w = t4;
            break;
            default:;
            w = 0.0f;
            break;
        }
    }
    else
    {
        c.call(0x2B12A0u, 0x2B0CB8u, {I(text)}); // func_002B12A0
        t5 = static_cast<int32_t>(c.v0());
        if (t5 != 0)
        {
            c.call(0x2B12D8u, 0x2B0CC8u, {}); // func_002B12D8
            t6 = c.f0();
            w = (fmul(t6, (fmul((fmul(c.f32(scale), c.f32((self + 0x40u)))), c.f32((self + 0x48u))))));
            if ((c.s32(self) & 1) != 0)
            {
                w = fadd(w, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
            }
        }
        else
        {
            c.call(0x2A4BA0u, 0x2B0CF8u, {I(c.u32(0x3C2380u)), I16(c.u16(text))}); // func_002A4BA0
            t7 = static_cast<int32_t>(c.v0());
            w = (fmul(toFloat(t7), (fmul((fmul(c.f32(scale), c.f32((self + 0x40u)))), c.f32((self + 0x48u))))));
            if ((c.s32(self) & 1) != 0)
            {
                w = fadd(w, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
            }
        }
    }
    result = w;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002b0d68.c

// func_002B0D68
template <class Env>
bool f2B0D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t val{};
    uint32_t scale{};
    uint32_t n{};
    uint32_t i{};
    int32_t p{};
    int32_t d{};
    int32_t r{};
    uint16_t w{};
    float acc_{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    int32_t t3{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    val = static_cast<int32_t>(c.arg(1));
    scale = static_cast<uint32_t>(c.arg(2));
    acc_ = 0.0f;
    c.call(0x2AF348u, 0x2B0DACu, {I(val)}); // func_002AF348
    t1 = static_cast<int32_t>(c.v0());
    n = static_cast<uint32_t>(t1);
    p = 1;
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = mul(p, 10);
        }
        i = i + 1u;
    }
    once1 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            d = (quotient(val, p));
            c.call(0x2AEAD0u, 0x2B0E0Cu, {I(c.u32(0x3C23A4u)), I(4)}); // cMessage_getMessageAddr
            t2 = static_cast<uint32_t>(c.v0());
            w = c.u16((t2 + static_cast<uint32_t>(d) * 2u));
            c.call(0x2A4B20u, 0x2B0E20u, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(w))}); // func_002A4B20
            t3 = static_cast<int32_t>(c.v0());
            r = t3;
            acc_ = fadd(acc_, (fadd((fmul(toFloat(r), (fmul((fmul(c.f32(scale), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u)))))), (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u)))))));
            val = sub(val, (mul(d, p)));
            p = quotient(p, 10);
        }
    }
    result = (fsub(acc_, (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u))))));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00134458.c

// cMessDrawFont_isListedCode
template <class Env>
bool f2B0EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t code{};
    uint32_t list_{};
    uint32_t t1{};
    uint16_t c_{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    unused = static_cast<uint32_t>(c.arg(0));
    code = static_cast<uint32_t>(c.arg(1));
    c.call(0x2AEAD0u, 0x2B0ED8u, {I(c.u32(0x3C23A4u)), I(4)}); // cMessage_getMessageAddr
    t1 = static_cast<uint32_t>(c.v0());
    list_ = t1;
    c_ = c.u16(code);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xAu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c_) == static_cast<int32_t>(c.u16((list_ + i * 2u))))
            {
                result = 1;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b0d68.c

// func_002B0F20
template <class Env>
bool f2B0F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t val{};
    uint32_t scale{};
    uint32_t n{};
    uint32_t i{};
    int32_t p{};
    int32_t d{};
    int32_t r{};
    uint16_t w{};
    float acc_{};
    float t{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    int32_t t3{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    val = static_cast<int32_t>(c.arg(1));
    scale = static_cast<uint32_t>(c.arg(2));
    acc_ = 0.0f;
    c.call(0x2AF348u, 0x2B0F64u, {I(val)}); // func_002AF348
    t1 = static_cast<int32_t>(c.v0());
    n = static_cast<uint32_t>(t1);
    p = 1;
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = mul(p, 10);
        }
        i = i + 1u;
    }
    once1 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            d = (quotient(val, p));
            c.call(0x2AEAD0u, 0x2B0FC4u, {I(c.u32(0x3C23A4u)), I(4)}); // cMessage_getMessageAddr
            t2 = static_cast<uint32_t>(c.v0());
            w = c.u16((t2 + static_cast<uint32_t>(d) * 2u));
            c.call(0x2A4B88u, 0x2B0FD8u, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(w))}); // func_002A4B88
            t3 = static_cast<int32_t>(c.v0());
            r = t3;
            t = (fmul(toFloat(r), (fmul((fmul(c.f32(scale), c.f32((self + 0x40u)))), c.f32((self + 0x48u))))));
            if (flt(acc_, t))
            {
                acc_ = t;
            }
            val = sub(val, (mul(d, p)));
            p = quotient(p, 10);
        }
    }
    if ((c.s32(self) & 1) != 0)
    {
        acc_ = fadd(acc_, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
    }
    result = acc_;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002b0908.c

// cMessDrawFont_measureNumberWidth
template <class Env>
bool f2B1090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t msgNo{};
    uint32_t arg{};
    uint32_t p{};
    uint32_t t1{};
    float acc_{};
    float adv{};
    int32_t t2{};
    uint32_t t3{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    msgNo = static_cast<uint16_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    c.call(0x2AEAD0u, 0x2B10C0u, {I(c.u32(0x3C23A4u)), I(static_cast<int32_t>(msgNo))}); // cMessage_getMessageAddr
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    acc_ = 0.0f;
    goto L1_test;
    for (;;)
    {
        {
        }
        break;
    }
    L3_plain:;
    c.call(0x2A4B20u, 0x2B10DCu, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(c.u16(p)))}); // func_002A4B20
    t2 = static_cast<int32_t>(c.v0());
    adv = toFloat(t2);
    acc_ = fadd(acc_, (fadd((fmul(adv, (fmul((fmul(c.f32(arg), c.f32((self + 0x3Cu)))), c.f32((self + 0x44u)))))), (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u)))))));
    L4_skip:;
    c.call(0x2AF1F8u, 0x2B1118u, {I(static_cast<uint32_t>(c.u16(p)))}); // cMessCommon_getCodeSize
    t3 = static_cast<uint32_t>(c.v0());
    p = p + (t3 * 2u);
    L1_test:;
    if ((static_cast<int32_t>(c.u16(p)) >> 15) == 0)
    {
        c.loop();
        goto L3_plain;
    }
    if ((static_cast<int32_t>(c.u16(p)) & 0xFF00) != 0x8000)
    {
        c.loop();
        goto L4_skip;
    }
    result = (fsub(acc_, (fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x44u))))));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002b1090.c

// func_002B1168
template <class Env>
bool f2B1168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t scale{};
    uint32_t text{};
    float h{};
    float ch{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    scale = static_cast<uint32_t>(c.arg(2));
    h = 0.0f;
    c.call(0x2AEAD0u, 0x2B1198u, {I(c.s32(0x3C23A4u)), I16(static_cast<uint16_t>(id))}); // cMessage_getMessageAddr
    t1 = static_cast<uint32_t>(c.v0());
    text = t1;
    goto L1_check;
    for (;;)
    {
        {
            c.call(0x2A4B88u, 0x2B11B4u, {I(c.u32(0x3C2380u)), I(static_cast<int32_t>(c.u16(text)))}); // func_002A4B88
            t2 = static_cast<int32_t>(c.v0());
            ch = (fmul(toFloat(t2), (fmul((fmul(c.f32(scale), c.f32((self + 0x40u)))), c.f32((self + 0x48u))))));
            if (flt(h, ch))
            {
                h = ch;
            }
            L3_next:;
            c.call(0x2AF1F8u, 0x2B11F0u, {I(static_cast<uint32_t>(c.u16(text)))}); // cMessCommon_getCodeSize
            t3 = static_cast<int32_t>(c.v0());
            text = text + (static_cast<uint32_t>(t3) * 2u);
            L1_check:;
            if (!((static_cast<int32_t>(c.u16(text)) >> 15) != 0))
            {
                goto cont2;
            }
            if ((static_cast<int32_t>(c.u16(text)) & 0xFF00) != 0x8000)
            {
                c.loop();
                goto L3_next;
            }
            break;
        }
        cont2:;
        if (!(1 != 0)) break;
        c.loop();
    }
    if ((c.s32(self) & 1) != 0)
    {
        h = fadd(h, (fmul((fadd(c.f32((self + 0x38u)), 12.0f)), c.f32((self + 0x48u)))));
    }
    result = h;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_D_003C23A4_By_Short_A1p2_2B1270
template <class Env>
bool f2B1270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    uint32_t idx{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    idx = (static_cast<uint32_t>(c.u16((a1 + 0x2u))) << 2);
    result = c.s32(((c.u32(0x3C23A4u) + idx) + 0xBDCu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// GetField_BEE_2B1290
template <class Env>
bool f2B1290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint16_t result{};
    result = c.u16((c.u32(0x3C23A4u) + 0xBEEu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b12a0.c

// func_002B12A0
template <class Env>
bool f2B12A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u16(p)))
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
        default:;
        result = 0;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// func_002B12D8
template <class Env>
bool f2B12D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float r{};
    float result{};
    r = 26.0f;
    if (c.s32(0x747A0Cu) != 0)
    {
        r = 32.0f;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002b1300.c

// func_002B1300
template <class Env>
bool f2B1300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float px{};
    float py{};
    float sc{};
    uint32_t tex{};
    int32_t i{};
    uint32_t p{};
    float w{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w_2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_3{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_4{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_5{};
    uint32_t v_5{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_6{};
    uint32_t v_6{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_7{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    px = c.argF(0);
    py = c.argF(1);
    sc = c.argF(2);
    c.put32((sp + 0x10u), 0);
    c.call(0x2ACE28u, 0x2B133Cu, {I(c.u32(0x3C2388u)), I(0x18u)}); // cIDManager_getTexAddr_2ACE28
    t1 = static_cast<uint32_t>(c.v0());
    tex = t1;
    if (c.s32(0x747A0Cu) != 0)
    {
        py = (fadd(py, 3.0f));
    }
    switch (static_cast<int32_t>(c.u16(a0)))
    {
        case 0:;
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), 0.0f);
        c.putF((sp + 0x1Cu), 0.25f);
        c.putF((sp + 0x20u), 0.25f);
        break;
        case 1:;
        c.putF((sp + 0x14u), 0.25f);
        c.putF((sp + 0x18u), 0.0f);
        c.putF((sp + 0x1Cu), 0.5f);
        c.putF((sp + 0x20u), 0.25f);
        break;
        case 2:;
        c.putF((sp + 0x14u), 0.5f);
        c.putF((sp + 0x18u), 0.0f);
        c.putF((sp + 0x1Cu), 0.75f);
        c.putF((sp + 0x20u), 0.25f);
        break;
        case 3:;
        c.putF((sp + 0x14u), 0.75f);
        c.putF((sp + 0x18u), 0.0f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), 0.25f);
        break;
        case 4:;
        c.putF((sp + 0x14u), 0.5f);
        c.putF((sp + 0x18u), 0.25f);
        c.putF((sp + 0x1Cu), 0.75f);
        c.putF((sp + 0x20u), 0.5f);
        break;
        case 5:;
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), 0.25f);
        c.putF((sp + 0x1Cu), 0.25f);
        c.putF((sp + 0x20u), 0.5f);
        break;
        case 6:;
        c.putF((sp + 0x14u), 0.75f);
        c.putF((sp + 0x18u), 0.25f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), 0.5f);
        break;
        case 7:;
        c.putF((sp + 0x14u), 0.25f);
        c.putF((sp + 0x18u), 0.25f);
        c.putF((sp + 0x1Cu), 0.5f);
        c.putF((sp + 0x20u), 0.5f);
        break;
        case 8:;
        c.putF((sp + 0x14u), 0.25f);
        c.putF((sp + 0x18u), 0.5f);
        c.putF((sp + 0x1Cu), 0.5f);
        c.putF((sp + 0x20u), 0.75f);
        break;
        case 9:;
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), 0.5f);
        c.putF((sp + 0x1Cu), 0.25f);
        c.putF((sp + 0x20u), 0.75f);
        break;
        case 10:;
        c.putF((sp + 0x14u), 0.75f);
        c.putF((sp + 0x18u), 0.5f);
        c.putF((sp + 0x1Cu), 1.0f);
        c.putF((sp + 0x20u), 0.75f);
        break;
        case 11:;
        c.putF((sp + 0x14u), 0.5f);
        c.putF((sp + 0x18u), 0.5f);
        c.putF((sp + 0x1Cu), 0.75f);
        c.putF((sp + 0x20u), 0.75f);
        break;
        case 12:;
        c.putF((sp + 0x14u), 0.25f);
        c.putF((sp + 0x18u), 0.75f);
        c.putF((sp + 0x1Cu), 0.5f);
        c.putF((sp + 0x20u), 1.0f);
        break;
        case 13:;
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), 0.75f);
        c.putF((sp + 0x1Cu), 0.25f);
        c.putF((sp + 0x20u), 1.0f);
        break;
        default:;
        goto done;
    }
    c.put32((sp + 0x10u), 1);
    p = (sp + 0x60u);
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            p = p + (static_cast<uint32_t>(4) * 4u);
        }
        i = sub(i, 1);
    }
    c.putQuad((sp + 0xA0u), vf0);
    c.putQuad((sp + 0xB0u), vf0);
    v = (sp + 0xC0u);
    x = (-1.0f);
    y = (-1.0f);
    z = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w_2);
    }
    d = (sp + 0xA0u);
    s = (sp + 0xC0u);
    {
        c.putF(d, c.f32(s));
        c.putF((d + 0x4u), c.f32((s + 0x4u)));
        c.putF((d + 0x8u), c.f32((s + 0x8u)));
    }
    v_2 = (sp + 0xC0u);
    x_2 = 513.0f;
    y_2 = 448.0f;
    z_2 = 0.0f;
    w_3 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_3);
    }
    d_2 = (sp + 0xB0u);
    s_2 = (sp + 0xC0u);
    {
        c.putF(d_2, c.f32(s_2));
        c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
        c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
    }
    w = (fmul(sc, 26.0f));
    v_3 = (sp + 0x60u);
    x_3 = px;
    y_3 = py;
    z_3 = 65535.0f;
    w_4 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_4);
    }
    v_4 = (sp + 0x70u);
    x_4 = (fadd(px, w));
    y_4 = py;
    z_4 = 65535.0f;
    w_5 = 1.0f;
    {
        c.putF(v_4, x_4);
        c.putF((v_4 + 0x4u), y_4);
        c.putF((v_4 + 0x8u), z_4);
        c.putF((v_4 + 0xCu), w_5);
    }
    v_5 = (sp + 0x80u);
    x_5 = px;
    y_5 = (fadd(py, w));
    z_5 = 65535.0f;
    w_6 = 1.0f;
    {
        c.putF(v_5, x_5);
        c.putF((v_5 + 0x4u), y_5);
        c.putF((v_5 + 0x8u), z_5);
        c.putF((v_5 + 0xCu), w_6);
    }
    v_6 = (sp + 0x90u);
    x_6 = (fadd(px, w));
    y_6 = (fadd(py, w));
    z_6 = 65535.0f;
    w_7 = 1.0f;
    {
        c.putF(v_6, x_6);
        c.putF((v_6 + 0x4u), y_6);
        c.putF((v_6 + 0x8u), z_6);
        c.putF((v_6 + 0xCu), w_7);
    }
    c.put32(sp, 5);
    c.call(0x15BCF0u, 0x2B16D0u, {I((sp + 0x60u)), I(0x80808080u), I(1), I(tex), I(0x3B00u), I(0x1CF0), I((sp + 0x10u)), I(6)}, {}, 1); // Gp_draw_polyFT4
done:
    return c.leave();
}

// ---- src/cod/002b16f0.c

// func_002B16F0
template <class Env>
bool f2B16F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t g{};
    uint64_t f{};
    uint64_t b{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    g = 0x747A2Cu;
    f = static_cast<uint64_t>(c.s32((g + 0x4u)));
    b = ((f >> 1) & UINT64_C(0x1));
    if (b != 0)
    {
        goto done;
    }
    if ((c.s32((g + 0x58u)) & 0x8000000) != 0)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((p + 0xA4u))))
    {
        case 0:;
        c.call(0x2B17A8u, 0x2B1758u, {I(p)}); // CornerPanel_initState0
        break;
        case 2:;
        c.call(0x2B17F8u, 0x2B1768u, {I(p)}); // func_002B17F8
        break;
        case 3:;
        c.call(0x2B1830u, 0x2B1778u, {I(p)}); // Panel_resetToStartPose
        break;
        case 4:;
        c.call(0x2B1BE8u, 0x2B1788u, {I(p)}); // CornerPanel_setPointsState4
        break;
        case 5:;
        c.call(0x2B1C30u, 0x2B1798u, {I(p)}); // CornerPanel_setPointsState5
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0013d698.c

// CornerPanel_initState0
template <class Env>
bool f2B17A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0xA6u), 256);
    c.put16((self + 0xA8u), 386);
    c.put16((self + 0xAAu), 480);
    c.put16((self + 0xACu), 136);
    c.put16((self + 0xAEu), 256);
    c.put16((self + 0xB0u), 386);
    c.call(0x2B1C80u, 0x2B17E4u, {I(self)}); // func_002B1C80
done:
    return c.leave();
}

// ---- src/cod/002b17f8.c

// func_002B17F8
template <class Env>
bool f2B17F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t panel{};
    panel = static_cast<uint32_t>(c.arg(0));
    c.put16((panel + 0xAEu), c.u16((panel + 0xA6u)));
    c.put16((panel + 0xB0u), c.u16((panel + 0xA8u)));
    c.call(0x2B1C80u, 0x2B1818u, {I(panel)}); // func_002B1C80
done:
    return c.leave();
}

// ---- src/cod/00201a00.c

// Panel_resetToStartPose
template <class Env>
bool f2B1830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0xAEu), c.u16((self + 0xA6u)));
    c.put16((self + 0xB0u), c.u16((self + 0xA8u)));
    c.putF((self + 0x54u), 1.0f);
    c.putF((self + 0x58u), 1.0f);
    c.put16((self + 0x5Cu), 1);
    c.put16((self + 0x5Eu), (-20));
    c.call(0x2B1C80u, 0x2B1874u, {I(self)}); // func_002B1C80
    c.call(0x2B1890u, 0x2B187Cu, {I(self)}); // func_002B1890
done:
    return c.leave();
}

// ---- src/cod/002b1890.c

// func_002B1890
template <class Env>
bool f2B1890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t t{};
    float x0{};
    float y0{};
    float w{};
    float h{};
    float xe{};
    float x1{};
    float x2{};
    float wm{};
    float y1{};
    float hm{};
    float y2{};
    uint32_t font{};
    uint32_t spr{};
    self = static_cast<uint32_t>(c.arg(0));
    t = static_cast<int64_t>(c.s32((self + 0x14u)));
    if (((static_cast<uint64_t>(t) >> 3) & UINT64_C(0x1)) == UINT64_C(0x0))
    {
        goto done;
    }
    font = 0x5E7510u;
    spr = 0x5E75A0u;
    w = (fadd(c.f32((font + 0x70u)), (fmul(c.f32((self + 0x98u)), 24.0f))));
    x0 = (fsub(toFloat(static_cast<int32_t>(static_cast<int16_t>(c.u16((self + 0xA6u))))), 12.0f));
    y0 = (fsub(toFloat(static_cast<int32_t>(static_cast<int16_t>(c.u16((self + 0xA8u))))), 12.0f));
    h = (fadd(c.f32((font + 0x74u)), (fmul(c.f32((self + 0x9Cu)), 24.0f))));
    c.put32((spr + 0x4u), 0x3C2478u);
    x1 = (fadd(x0, 21.0f));
    wm = (fsub(w, 42.0f));
    c.call(0x2B2058u, 0x2B1998u, {I(spr), I(0), I(c.u32(0x3C254Cu))}, {x0, y0, 21.0f, 21.0f}); // cScrSheet_drawCell
    xe = (fadd(x0, w));
    x2 = (fsub(xe, 21.0f));
    c.call(0x2B2058u, 0x2B19C0u, {I(spr), I(1), I(c.u32(0x3C254Cu))}, {x1, y0, wm, 21.0f}); // cScrSheet_drawCell
    y1 = (fadd(y0, 21.0f));
    hm = (fsub(h, 42.0f));
    c.call(0x2B2058u, 0x2B19E4u, {I(spr), I(2), I(c.u32(0x3C254Cu))}, {x2, y0, 21.0f, 21.0f}); // cScrSheet_drawCell
    c.call(0x2B2058u, 0x2B1A04u, {I(spr), I(3), I(c.u32(0x3C254Cu))}, {x0, y1, 21.0f, hm}); // cScrSheet_drawCell
    c.call(0x2B2058u, 0x2B1A24u, {I(spr), I(4), I(c.u32(0x3C254Cu))}, {x1, y1, wm, hm}); // cScrSheet_drawCell
    c.call(0x2B2058u, 0x2B1A44u, {I(spr), I(5), I(c.u32(0x3C254Cu))}, {x2, y1, 21.0f, hm}); // cScrSheet_drawCell
    y2 = (fsub((fadd(y0, h)), 21.0f));
    c.call(0x2B2058u, 0x2B1A6Cu, {I(spr), I(6), I(c.u32(0x3C254Cu))}, {x0, y2, 21.0f, 21.0f}); // cScrSheet_drawCell
    c.call(0x2B2058u, 0x2B1A8Cu, {I(spr), I(7), I(c.u32(0x3C254Cu))}, {x1, y2, wm, 21.0f}); // cScrSheet_drawCell
    c.call(0x2B2058u, 0x2B1AACu, {I(spr), I(8), I(c.u32(0x3C254Cu))}, {x2, y2, 21.0f, 21.0f}); // cScrSheet_drawCell
    switch (static_cast<int32_t>(c.u16((self + 0x62u))))
    {
        case 1:;
        c.call(0x2B2058u, 0x2B1B6Cu, {I(spr), I(9), I(c.u32(0x3C254Cu))}, {(fsub(x0, 42.0f)), y1, (fmul(c.f32((self + 0x98u)), 42.0f)), (fmul(c.f32((self + 0x9Cu)), 42.0f))}); // cScrSheet_drawCell
        break;
        case 2:;
        c.call(0x2B2058u, 0x2B1B6Cu, {I(spr), I(9), I(c.u32(0x3C254Cu))}, {(fadd(xe, 42.0f)), y1, (fmul(c.f32((self + 0x98u)), (-42.0f))), (fmul(c.f32((self + 0x9Cu)), 42.0f))}); // cScrSheet_drawCell
        break;
        case 3:;
        c.call(0x2B2058u, 0x2B1B6Cu, {I(spr), I(9), I(c.u32(0x3C254Cu))}, {(fsub(x0, 42.0f)), y2, (fmul(c.f32((self + 0x98u)), 42.0f)), (fmul(c.f32((self + 0x9Cu)), (-42.0f)))}); // cScrSheet_drawCell
        break;
        case 4:;
        c.call(0x2B2058u, 0x2B1BA0u, {I(spr), I(9), I(c.u32(0x3C254Cu))}, {(fadd(xe, 42.0f)), y2, (fmul(c.f32((self + 0x98u)), (-42.0f))), (fmul(c.f32((self + 0x9Cu)), (-42.0f)))}); // cScrSheet_drawCell
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0017e058.c

// CornerPanel_setPointsState4
template <class Env>
bool f2B1BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0xA6u), 256);
    c.put16((self + 0xA8u), 368);
    c.put16((self + 0xAAu), 480);
    c.put16((self + 0xACu), 120);
    c.put16((self + 0xAEu), 256);
    c.put16((self + 0xB0u), 368);
    c.call(0x2B1C80u, 0x2B1C24u, {I(self)}); // func_002B1C80
done:
    return c.leave();
}

// ---- src/cod/001bded8.c

// CornerPanel_setPointsState5
template <class Env>
bool f2B1C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0xA6u), 256);
    c.put16((self + 0xA8u), 324);
    c.put16((self + 0xAAu), 480);
    c.put16((self + 0xACu), 120);
    c.put16((self + 0xAEu), 256);
    c.put16((self + 0xB0u), 324);
    c.call(0x2B1C80u, 0x2B1C6Cu, {I(self)}); // func_002B1C80
done:
    return c.leave();
}

// ---- src/cod/002b1c80.c

// func_002B1C80
template <class Env>
bool f2B1C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    uint32_t r{};
    int64_t t{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    m = static_cast<uint32_t>(c.arg(0));
    t = static_cast<int64_t>(c.s32((m + 0x14u)));
    if (!(((static_cast<uint64_t>(t) >> 4) & UINT64_C(0x1)) != 0))
    {
        goto done;
    }
    c.put32((m + 0x80u), c.u32((m + 0x78u)));
    once0 = 0u;
    for (;;)
    {
        t1 = c.u32((m + 0x80u));
        r = t1;
        if (!(t1 != 0x0u)) break;
        {
            if (static_cast<int32_t>(c.u16(r)) == 0xFFFF)
            {
                c.put32((m + 0x80u), 0x0u);
            }
            else
            {
                if ((c.u32((m + 0x74u)) + static_cast<uint32_t>(static_cast<int32_t>(c.u16(r))) * 2u) < c.u32((m + 0x7Cu)))
                {
                    c.put32((m + 0x80u), (r + static_cast<uint32_t>((add(static_cast<int32_t>(c.u16((r + 0x4u))), 3))) * 2u));
                }
                else
                {
                    break;
                }
            }
        }
        c.loop();
    }
    c.call(0x2AF3F8u, 0x2B1D0Cu, {I(0x5E7510u)}); // cMessDrawFont_setEnvInit
    c.call(0x2AF628u, 0x2B1D20u, {I(0x5E7510u), I(c.u32((m + 0x74u))), I(c.u32((m + 0x7Cu))), I(c.s32((m + 0x8Cu)))}); // cMessDrawFont_setBodyData
    c.call(0x2AF638u, 0x2B1D30u, {I(0x5E7510u), I(c.u32((m + 0x78u))), I(c.u32((m + 0x80u)))}); // cMessDrawFont_setRubyData
    c.call(0x2AF648u, 0x2B1D40u, {I(0x5E7510u), I(c.s32((m + 0x84u))), I(c.s32((m + 0x68u)))}); // cMessDrawFont_setDrawCounter
    c.call(0x2ACC28u, 0x2B1D50u, {I(0x5E7510u), I(4), I(0)}); // func_002ACC28
    if (static_cast<int32_t>(c.u8((m + 0xA4u))) == 2)
    {
        c.call(0x2AF658u, 0x2B1D8Cu, {I(0x5E7510u), I(0)}, {toFloat(static_cast<int32_t>(static_cast<int16_t>(c.u16((m + 0xAEu))))), toFloat(static_cast<int32_t>(static_cast<int16_t>(c.u16((m + 0xB0u)))))}); // cMessDrawFont_setDrawPos
        c.call(0x2AF698u, 0x2B1D9Cu, {I(0x5E7510u)}, {c.f32((m + 0x54u)), c.f32((m + 0x58u))}); // func_002AF698
        c.call(0x2AF668u, 0x2B1DC4u, {I(0x5E7510u)}, {toFloat(static_cast<int32_t>(c.s16((m + 0x5Cu)))), toFloat(static_cast<int32_t>(c.s16((m + 0x5Eu))))}); // func_002AF668
        c.call(0x2AF6A8u, 0x2B1E48u, {I(0x5E7510u), I(static_cast<int32_t>(c.s8((m + 0x60u)))), I(0)}); // func_002AF6A8
    }
    else
    {
        if (static_cast<int32_t>(c.u8((m + 0xA4u))) == 3)
        {
            c.call(0x2AF658u, 0x2B1E00u, {I(0x5E7510u), I(0)}, {toFloat(static_cast<int32_t>(static_cast<int16_t>(c.u16((m + 0xAEu))))), toFloat(static_cast<int32_t>(static_cast<int16_t>(c.u16((m + 0xB0u)))))}); // cMessDrawFont_setDrawPos
            c.call(0x2AF698u, 0x2B1E10u, {I(0x5E7510u)}, {c.f32((m + 0x54u)), c.f32((m + 0x58u))}); // func_002AF698
            c.call(0x2AF668u, 0x2B1E38u, {I(0x5E7510u)}, {toFloat(static_cast<int32_t>(c.s16((m + 0x5Cu)))), toFloat(static_cast<int32_t>(c.s16((m + 0x5Eu))))}); // func_002AF668
            c.call(0x2AF6A8u, 0x2B1E48u, {I(0x5E7510u), I(4), I(0)}); // func_002AF6A8
        }
        else
        {
            c.call(0x2AF658u, 0x2B1E78u, {I(0x5E7510u), I(3)}, {toFloat(static_cast<int32_t>(static_cast<int16_t>(c.u16((m + 0xAEu))))), toFloat(static_cast<int32_t>(static_cast<int16_t>(c.u16((m + 0xB0u)))))}); // cMessDrawFont_setDrawPos
            c.call(0x2AF6A8u, 0x2B1E88u, {I(0x5E7510u), I(4), I(0)}); // func_002AF6A8
            if (c.s32(0x747A0Cu) == 0)
            {
                c.call(0x2AF698u, 0x2B1EB4u, {I(0x5E7510u)}, {0.9f, 1.0f}); // func_002AF698
            }
            else
            {
                c.call(0x2AF698u, 0x2B1EDCu, {I(0x5E7510u)}, {0.9f, 1.1f}); // func_002AF698
            }
        }
    }
    c.call(0x2AF6B8u, 0x2B1EECu, {I(0x5E7510u), I(1)}); // func_002AF6B8
    c.call(0x2AF6E0u, 0x2B1EF8u, {I(0x5E7510u), I(0)}); // func_002AF6E0
    t = static_cast<int64_t>(c.s32((m + 0x14u)));
    if (((static_cast<uint64_t>(t) >> 5) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        c.call(0x2AF708u, 0x2B1F18u, {I(0x5E7510u), I(static_cast<int32_t>(c.s16((m + 0x94u))))}); // func_002AF708
    }
    c.call(0x2AF728u, 0x2B1F28u, {I(0x5E7510u), I(0x0u), I(0x0u)}); // cMessDrawFont_draw
    if (static_cast<int32_t>(c.u8((m + 0xA4u))) != 2)
    {
        c.call(0x2AF6E0u, 0x2B1F40u, {I(0x5E7510u), I(1)}); // func_002AF6E0
        c.call(0x2AF728u, 0x2B1F50u, {I(0x5E7510u), I(0x0u), I(0x0u)}); // cMessDrawFont_draw
        c.call(0x2AF6E0u, 0x2B1F5Cu, {I(0x5E7510u), I(0)}); // func_002AF6E0
    }
done:
    return c.leave();
}

// ---- src/cod/002b1f80.c

// cScrSheet_drawCellBox
template <class Env>
bool f2B1F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sheet{};
    int32_t idx{};
    uint32_t color{};
    float x0{};
    float y0{};
    float x1{};
    float y1{};
    uint32_t cell{};
    int32_t tex{};
    uint32_t sys{};
    uint32_t data{};
    sheet = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    x0 = c.argF(0);
    y0 = c.argF(1);
    x1 = c.argF(2);
    y1 = c.argF(3);
    cell = (c.u32((sheet + 0x4u)) + static_cast<uint32_t>(idx) * 20u);
    tex = c.s32(cell);
    if (tex == (-1))
    {
        tex = c.s32(sheet);
    }
    sys = c.u32(0x7479F4u);
    data = static_cast<uint32_t>((add(c.s32((sys + static_cast<uint32_t>(tex) * 4u)), static_cast<int32_t>(sys))));
    c.put32((sp + 0x10u), 1);
    c.putF((sp + 0x14u), c.f32((cell + 0x4u)));
    c.putF((sp + 0x18u), c.f32((cell + 0x8u)));
    c.putF((sp + 0x1Cu), c.f32((cell + 0xCu)));
    c.putF((sp + 0x20u), c.f32((cell + 0x10u)));
    c.putF((sp + 0x60u), x0);
    c.putF((sp + 0x64u), y0);
    c.putF((sp + 0x68u), 65535.0f);
    c.putF((sp + 0x6Cu), 1.0f);
    c.putF((sp + 0x70u), x1);
    c.putF((sp + 0x74u), y1);
    c.putF((sp + 0x78u), 65535.0f);
    c.putF((sp + 0x7Cu), 1.0f);
    c.put32(sp, 2);
    c.call(0x15D168u, 0x2B2048u, {I((sp + 0x60u)), I(color), I(1), I(data), I(0x3B00), I(0x1CF0), I((sp + 0x10u)), I(6)}, {}, 1); // func_0015D168
done:
    return c.leave();
}

// ---- src/cod/002b2058.c

// cScrSheet_drawCell
template <class Env>
bool f2B2058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sheet{};
    int32_t idx{};
    uint32_t color{};
    float x{};
    float y{};
    float w{};
    float h{};
    sheet = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    color = static_cast<uint32_t>(c.arg(2));
    x = c.argF(0);
    y = c.argF(1);
    w = c.argF(2);
    h = c.argF(3);
    c.call(0x2B1F80u, 0x2B206Cu, {I(sheet), I(idx), I(color)}, {x, y, (fadd(x, w)), (fadd(y, h))}); // cScrSheet_drawCellBox
done:
    return c.leave();
}

// ---- src/cod/002aa480.c

// func_002B2080
template <class Env>
bool f2B2080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    dst = static_cast<uint32_t>(c.arg(0));
    c.copy(dst, 0x5E7910u, 0xBCu);
done:
    return c.leave();
}

// ---- src/cod/00144b50.c

// ActorMove_resetMotion
template <class Env>
bool f2B2158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t move{};
    uint8_t mode{};
    int32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    mode = static_cast<uint8_t>(c.arg(2));
    arg = static_cast<int32_t>(c.arg(3));
    c.put32((self + 0x14u), c.u32((self + 0x14u)) | 0x1000u);
    c.call(0x2B22E0u, 0x2B218Cu, {I(self), I(arg)}); // func_002B22E0
    c.put8((self + 0x2Cu), mode);
    c.put32((self + 0x1Cu), 0);
    c.put8((self + 0x2Du), 0u);
    c.put8((self + 0xB2u), 0u);
    c.put16((self + 0x2Eu), 0);
    c.put8((self + 0x44u), 0u);
    c.put8((self + 0x4Cu), 0u);
    c.put32((self + 0x50u), 0);
    c.put32((self + 0x20u), (-1));
    c.put8((self + 0x30u), static_cast<int8_t>((-1)));
    c.call(0x2B21F0u, 0x2B21C4u, {I(self), I(static_cast<int32_t>(move))}); // func_002B21F0
    c.put8((self + 0xCu), 0u);
    c.put8((self + 0xDu), 0u);
    c.put8((self + 0xEu), 0u);
    c.put8((self + 0xFu), 0u);
done:
    return c.leave();
}

// ---- src/cod/00143598.c

// func_002B21F0
template <class Env>
bool f2B21F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    uint32_t s{};
    uint32_t msg{};
    uint32_t ruby{};
    uint16_t fill{};
    uint32_t i{};
    uint32_t t1{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    s = self;
    c.call(0x2AEAD0u, 0x2B2220u, {I(c.u32(0x3C23A4u)), I(static_cast<int32_t>(id))}); // cMessage_getMessageAddr
    t1 = static_cast<uint32_t>(c.v0());
    msg = t1;
    c.call(0x2AEB00u, 0x2B2230u, {I(c.u32(0x3C23A4u)), I(static_cast<int32_t>(id))}); // cMessage_getRubyAddr
    t2 = static_cast<uint32_t>(c.v0());
    ruby = t2;
    c.put16((s + 0x94u), 0);
    c.put16((s + 0x88u), 0xFFFFu);
    c.put32((s + 0x14u), c.s32((s + 0x14u)) | 2);
    c.put8((s + 0x70u), 0);
    c.put8((s + 0xA4u), 0);
    c.put32((s + 0x34u), 0);
    fill = 0xFFFFu;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16(((self + i * 2u) + 0x24u), fill);
        }
        i = i + 1u;
    }
    c.put16((s + 0x64u), id);
    c.put32((s + 0x8Cu), msg);
    c.put32((s + 0x7Cu), msg);
    c.put32((s + 0x74u), msg);
    c.putF((s + 0x6Cu), 1.0f);
    c.put8((s + 0x30u), (-1));
    c.put32((s + 0x68u), 0);
    c.put32((s + 0x90u), 0);
    c.put32((s + 0x84u), 0);
    c.put32((s + 0x78u), ruby);
    c.put16((s + 0x38u), 0);
    c.put32((s + 0x80u), ruby);
    c.put8((s + 0x3Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/002b22e0.c

// func_002B22E0
template <class Env>
bool f2B22E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x18u), a1);
done:
    return c.leave();
}

// ---- src/cod/002b22e8.c

// func_002B22E8
template <class Env>
bool f2B22E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int16_t a3{};
    uint16_t a4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<int16_t>(c.arg(3));
    a4 = static_cast<uint16_t>(c.arg(4));
    if (a1 != 0x0u)
    {
        c.put32((a1 + 0x8u), a0);
    }
    if (a2 != 0x0u)
    {
        c.put32((a2 + 0x4u), a0);
    }
    c.put32((a0 + 0x4u), a1);
    c.put32((a0 + 0x8u), a2);
    c.put16((a0 + 0x2u), a3);
    c.put16(a0, a4);
done:
    return c.leave();
}

// ---- src/cod/00276090.c

// func_002B2318
template <class Env>
bool f2B2318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t prev{};
    uint32_t next{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    prev = c.u32((a0 + 0x4u));
    if (prev != 0x0u)
    {
        c.put32((prev + 0x8u), c.u32((a0 + 0x8u)));
    }
    next = c.u32((a0 + 0x8u));
    if (next != 0x0u)
    {
        c.put32((next + 0x4u), c.u32((a0 + 0x4u)));
    }
    result = c.u32((a0 + 0x8u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b9030.c

// cMessageWin_close
template <class Env>
bool f2B2348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x14u)) & 0x1000) == 0)
    {
        goto done;
    }
    if (c.s32((self + 0x1Cu)) != 0)
    {
        c.call(0x2CB7E8u, 0x2B2384u, {I(0x5FEE00u), I(c.s32((self + 0x20u)))}); // cSndSeVoice_CheckEnd
    }
    c.put32((self + 0x1Cu), 0);
    c.put32((self + 0x20u), (-1));
    c.call(0x2AEF90u, 0x2B239Cu, {I(c.u32(0x3C23A4u))}); // func_002AEF90
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x2B4428u, 0x2B23B0u, {I(self), I(0), I(0)}); // func_002B4428
    }
    else
    {
        c.call(0x2AEF98u, 0x2B23C0u, {I(c.u32(0x3C23A4u))}); // func_002AEF98
    }
    c.call(0x2B45E8u, 0x2B23C8u, {I(self)}); // func_002B45E8
    c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-4097));
    c.put8((self + 0xCu), 7u);
    c.put8((self + 0xDu), 0u);
    c.put8((self + 0xEu), 0u);
    c.put8((self + 0xFu), 0u);
done:
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002B2400
template <class Env>
bool f2B2400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint8_t s{};
    p = static_cast<uint32_t>(c.arg(0));
    s = c.u8((p + 0xCu));
    c.put32((p + 0x14u), c.s32((p + 0x14u)) | 64);
    if (static_cast<uint32_t>((sub(static_cast<int32_t>(s), 6))) < 2u)
    {
        goto done;
    }
    c.put8((p + 0xFu), 0u);
    c.put8((p + 0xDu), 0u);
    c.put8((p + 0xEu), 0u);
    c.put8((p + 0xCu), 6u);
done:
    return c.leave();
}

// ---- src/cod/002b2438.c

// func_002B2438
template <class Env>
bool f2B2438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t idx{};
    uint16_t v0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    idx = c.u8((a0 + 0xCu));
    switch (static_cast<int32_t>(idx))
    {
        case 0:;
        c.call(0x2B2500u, 0x2B2478u, {I(a0)}); // UpdatePlayStage
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            break;
        }
        case 1:;
        c.call(0x2B3078u, 0x2B2488u, {I(a0)}); // func_002B3078
        break;
        case 2:;
        c.call(0x2B3240u, 0x2B2498u, {I(a0)}); // StepObj_stepTimer
        break;
        case 3:;
        c.call(0x2B3D70u, 0x2B24A8u, {I(a0)}); // func_002B3D70
        break;
        case 4:;
        c.call(0x2B3EC8u, 0x2B24B8u, {I(a0)}); // func_002B3EC8
        break;
        case 5:;
        c.call(0x2B4028u, 0x2B24C8u, {I(a0)}); // ScriptRun_choiceWrap
        break;
        case 6:;
        c.call(0x2B4188u, 0x2B24D8u, {I(a0)}); // PhaseJob_step
        case 7:;
        break;
    }
    v0 = c.u16((a0 + 0x2Eu));
    if (static_cast<int32_t>(v0) != 0)
    {
        c.put16((a0 + 0x2Eu), static_cast<uint16_t>((sub(static_cast<int32_t>(v0), 1))));
    }
    c.call(0x2B4390u, 0x2B24F0u, {I(a0)}); // func_002B4390
done:
    return c.leave();
}

// ---- src/cod/0013e380.c

// UpdatePlayStage
template <class Env>
bool f2B2500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0xDu))))
    {
        case 0:;
        c.call(0x2B2580u, 0x2B2534u, {I(self)}); // func_002B2580
        c.put8((self + 0xDu), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0xDu))), 1))));
        case 1:;
        c.call(0x2B2588u, 0x2B2548u, {I(self)}); // ScriptRun_runChannel
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.call(0x2B2E80u, 0x2B2558u, {I(self)}); // cSndSeTrack_switchSoundData
            ret = 1;
            c.put8((self + 0xFu), 0u);
            c.put8((self + 0xDu), 0u);
            c.put8((self + 0xEu), 0u);
            c.put8((self + 0xCu), static_cast<uint8_t>(ret));
            result = ret;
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

// ---- src/cod/002b2580.c

// func_002B2580
template <class Env>
bool f2B2580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/001169d8.c

// ScriptRun_runChannel
template <class Env>
bool f2B2588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t run{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    run = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AEDC0u, 0x2B25A8u, {I(c.u32(0x3C23A4u)), I(static_cast<int32_t>(c.u8((run + 0x2Cu))))}); // func_002AEDC0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 >= 2)
    {
        result = 0;
        goto done;
    }
    for (;;)
    {
        {
            if ((static_cast<int32_t>(c.u16(c.u32((run + 0x8Cu)))) >> 15) == 0)
            {
                result = 1;
                goto done;
            }
            c.call(0x2B2638u, 0x2B25D8u, {I(run)}); // func_002B2638
            t2 = static_cast<int32_t>(c.v0());
            switch (t2)
            {
                case 0:;
                c.call(0x2B4768u, 0x2B261Cu, {I(run), I((run + 0x90u)), I((run + 0x8Cu))}); // func_002B4768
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

// ---- src/cod/0024a768.c

// func_002B2638
template <class Env>
bool f2B2638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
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
    obj = static_cast<uint32_t>(c.arg(0));
    switch ((static_cast<int32_t>(c.u16(c.u32((obj + 0x8Cu)))) & 0xFF00))
    {
        default:;
        result = 2;
        goto done;
        case 0x8100:;
        c.call(0x2B2A30u, 0x2B2868u, {I(obj)}); // func_002B2A30
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
        case 0x8200:;
        c.call(0x2B2A58u, 0x2B2878u, {I(obj)}); // func_002B2A58
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
        case 0x8300:;
        c.call(0x2B2AE8u, 0x2B2888u, {I(obj)}); // func_002B2AE8
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
        case 0x8500:;
        c.call(0x2B2B08u, 0x2B2898u, {I(obj)}); // func_002B2B08
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
        case 0xA600:;
        c.call(0x2B2B78u, 0x2B28A8u, {I(obj)}); // func_002B2B78
        t5 = static_cast<int32_t>(c.v0());
        result = t5;
        goto done;
        case 0xA700:;
        c.call(0x2B2BA8u, 0x2B28B8u, {I(obj)}); // func_002B2BA8
        t6 = static_cast<int32_t>(c.v0());
        result = t6;
        goto done;
        case 0x8700:;
        c.call(0x2B2D08u, 0x2B28C8u, {I(obj)}); // Obj2B28_SetField34_To1_ReturnZero
        t7 = static_cast<int32_t>(c.v0());
        result = t7;
        goto done;
        case 0x8A00:;
        c.call(0x2B2D18u, 0x2B28D8u, {I(obj)}); // Obj2B28_SetField34_To2_ReturnZero
        t8 = static_cast<int32_t>(c.v0());
        result = t8;
        goto done;
        case 0xA100:;
        case 0xA500:;
        result = 0;
        goto done;
        case 0xA200:;
        c.call(0x2B2F38u, 0x2B28F0u, {I(obj)}); // func_002B2F38
        t9 = static_cast<int32_t>(c.v0());
        result = t9;
        goto done;
        case 0xE100:;
        c.call(0x2B2F68u, 0x2B2900u, {I(obj)}); // Obj2B28_ReturnZero_F68
        t10 = static_cast<int32_t>(c.v0());
        result = t10;
        goto done;
        case 0xE000:;
        c.call(0x2B2F70u, 0x2B2910u, {I(obj)}); // Obj2B28_ReturnZero_F70
        t11 = static_cast<int32_t>(c.v0());
        result = t11;
        goto done;
        case 0xE200:;
        c.call(0x2B2F78u, 0x2B2920u, {I(obj)}); // Obj2B28_ReturnZero_F78
        t12 = static_cast<int32_t>(c.v0());
        result = t12;
        goto done;
        case 0xE400:;
        c.call(0x2B2BD8u, 0x2B2930u, {I(obj)}); // CutCmd_resolveCuts
        t13 = static_cast<int32_t>(c.v0());
        result = t13;
        goto done;
        case 0xE500:;
        c.call(0x2B2C98u, 0x2B2940u, {I(obj)}); // CutStep_isBeforeEndFrame
        t14 = static_cast<int32_t>(c.v0());
        result = t14;
        goto done;
        case 0xD300:;
        c.call(0x2B2F80u, 0x2B2950u, {I(obj)}); // func_002B2F80
        t15 = static_cast<int32_t>(c.v0());
        result = t15;
        goto done;
        case 0x8800:;
        c.call(0x2B2FA8u, 0x2B2960u, {I(obj)}); // Obj2B28_ReturnZero_FA8
        t16 = static_cast<int32_t>(c.v0());
        result = t16;
        goto done;
        case 0x8B00:;
        c.call(0x2B2FB0u, 0x2B2970u, {I(obj)}); // func_002B2FB0
        t17 = static_cast<int32_t>(c.v0());
        result = t17;
        goto done;
        case 0xD500:;
        c.call(0x2B2FD0u, 0x2B2980u, {I(obj)}); // Obj2B28_ReturnZero_FD0
        t18 = static_cast<int32_t>(c.v0());
        result = t18;
        goto done;
        case 0xAC00:;
        c.call(0x2B2FD8u, 0x2B2990u, {I(obj)}); // Obj2B28_CopyU16_8C2_To38_ReturnZero
        t19 = static_cast<int32_t>(c.v0());
        result = t19;
        goto done;
        case 0xD600:;
        c.call(0x2B2FF0u, 0x2B29A0u, {I(obj)}); // Obj2B28_ReturnZero_FF0
        t20 = static_cast<int32_t>(c.v0());
        result = t20;
        goto done;
        case 0xD700:;
        c.call(0x2B2FF8u, 0x2B29B0u, {I(obj)}); // Obj2B28_ReturnZero_FF8
        t21 = static_cast<int32_t>(c.v0());
        result = t21;
        goto done;
        case 0xD800:;
        c.call(0x2B3000u, 0x2B29C0u, {I(obj)}); // func_002B3000
        t22 = static_cast<int32_t>(c.v0());
        result = t22;
        goto done;
        case 0x8C00:;
        c.call(0x2B3008u, 0x2B29D0u, {I(obj)}); // func_002B3008
        t23 = static_cast<int32_t>(c.v0());
        result = t23;
        goto done;
        case 0x8E00:;
        c.call(0x2B3020u, 0x2B29E0u, {I(obj)}); // func_002B3020
        t24 = static_cast<int32_t>(c.v0());
        result = t24;
        goto done;
        case 0xAD00:;
        c.call(0x2B2D28u, 0x2B29F0u, {I(obj)}); // func_002B2D28
        t25 = static_cast<int32_t>(c.v0());
        result = t25;
        goto done;
        case 0x8F00:;
        c.call(0x2B3038u, 0x2B2A00u, {I(obj)}); // func_002B3038
        t26 = static_cast<int32_t>(c.v0());
        result = t26;
        goto done;
        case 0xDA00:;
        c.call(0x2B3050u, 0x2B2A10u, {I(obj)}); // func_002B3050
        t27 = static_cast<int32_t>(c.v0());
        result = t27;
        goto done;
        case 0xE700:;
        c.call(0x2B2D88u, 0x2B2A20u, {I(obj)}); // CutFrameCmd_resolveBefore
        t28 = static_cast<int32_t>(c.v0());
        result = t28;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b28.c

// func_002B2A30
template <class Env>
bool f2B2A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put8((p + 0x70u), 0u);
    c.put8((p + 0xA4u), 0u);
    c.call(0x2B2A88u, 0x2B2A48u, {I(p)}); // func_002B2A88
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002B2A58
template <class Env>
bool f2B2A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put8((p + 0x70u), 1u);
    c.put8((p + 0xA4u), 0u);
    c.call(0x2B2A88u, 0x2B2A74u, {I(p)}); // func_002B2A88
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014a338.c

// func_002B2A88
template <class Env>
bool f2B2A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t t{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B4690u, 0x2B2AA4u, {I(a0), I((add(c.s32((a0 + 0x8Cu)), 2)))}); // func_002B4690
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x2B22E0u, 0x2B2AB0u, {I(a0), I(t1)}); // func_002B22E0
    c.put8((a0 + 0x3Cu), 0);
    t = c.u32((a0 + 0x18u));
    if (((t != 0x0u) && (static_cast<int32_t>(c.u16((t + 0x2FEu))) == 258)))
    {
        c.put8((a0 + 0xA4u), 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002b28.c

// func_002B2AE8
template <class Env>
bool f2B2AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put8((p + 0x3Cu), 0u);
    c.put8((p + 0x70u), 2u);
    c.put32((p + 0x18u), 0);
    c.put8((p + 0xA4u), 2u);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ae630.c

// func_002B2B08
template <class Env>
bool f2B2B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint16_t v{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put8((p + 0x70u), 2u);
    c.put8((p + 0xA4u), 3u);
    c.put32((p + 0x18u), 0);
    c.put8((p + 0x3Cu), 0u);
    v = c.u16((c.u32((p + 0x8Cu)) + 0x2u));
    if (static_cast<int32_t>(v) != 0xFFFF)
    {
        c.put16((p + 0x62u), v);
    }
    else
    {
        c.put16((p + 0x62u), 0u);
    }
    v = c.u16((c.u32((p + 0x8Cu)) + 0x4u));
    if (static_cast<int32_t>(v) == 0xFFFF)
    {
        c.put16((p + 0xA6u), 0x100u);
    }
    else
    {
        c.put16((p + 0xA6u), v);
    }
    v = c.u16((c.u32((p + 0x8Cu)) + 0x6u));
    if (static_cast<int32_t>(v) == 0xFFFF)
    {
        c.put16((p + 0xA8u), 0xE0u);
    }
    else
    {
        c.put16((p + 0xA8u), v);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b28.c

// func_002B2B78
template <class Env>
bool f2B2B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put8((p + 0x70u), 2);
    c.put8((p + 0xA4u), 4);
    c.put32((p + 0x18u), 0);
    c.put16((p + 0x94u), static_cast<int16_t>(c.u16(static_cast<uint32_t>((add(c.s32((p + 0x8Cu)), 2))))));
    c.put16((p + 0x96u), 0);
    c.put8((p + 0x3Cu), 0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002B2BA8
template <class Env>
bool f2B2BA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put8((p + 0x70u), 2);
    c.put8((p + 0xA4u), 5);
    c.put32((p + 0x18u), 0);
    c.put16((p + 0x94u), static_cast<int16_t>(c.u16(static_cast<uint32_t>((add(c.s32((p + 0x8Cu)), 2))))));
    c.put16((p + 0x96u), 0);
    c.put8((p + 0x3Cu), 0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001632e8.c

// CutCmd_resolveCuts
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
    if ((c.u32(0x747A84u) & 0x20000000u) == 0u)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))) == 255)
    {
        c.call(0x297B98u, 0x2B2C2Cu, {I(0x586AF0u)}); // cEvent_getCutNo
        t1 = static_cast<uint32_t>(c.v0());
        t2 = t1;
    }
    else
    {
        t2 = static_cast<uint32_t>(c.u8((c.u32((self + 0x8Cu)) + 0x2u)));
    }
    c.put8((self + 0x44u), static_cast<uint8_t>(t2));
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x4u))) == 255)
    {
        c.call(0x297B98u, 0x2B2C58u, {I(0x586AF0u)}); // cEvent_getCutNo
        t3 = static_cast<uint32_t>(c.v0());
        t4 = t3;
    }
    else
    {
        t4 = static_cast<uint32_t>(c.u8((c.u32((self + 0x8Cu)) + 0x4u)));
    }
    c.put8((self + 0x4Cu), static_cast<uint8_t>(t4));
    c.call(0x297BA8u, 0x2B2C74u, {I(0x586AF0u), I(static_cast<int32_t>(c.u8((self + 0x4Cu))))}); // func_00297BA8
    c.call(0x297B98u, 0x2B2C7Cu, {I(0x586AF0u)}); // cEvent_getCutNo
    t5 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(t5 < static_cast<uint32_t>(c.u8((self + 0x44u))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2B2C98.c

// CutStep_isBeforeEndFrame
template <class Env>
bool f2B2C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float frame{};
    int32_t result{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A84u) & 0x20000000u) == 0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x297B88u, 0x2B2CC8u, {I(0x586AF0u)}); // cEvent_getCutFrame
    t1 = c.f0();
    frame = t1;
    if (fle(toFloat(static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u)))), frame))
    {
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

// ---- src/cod/002b28.c

// Obj2B28_SetField34_To1_ReturnZero
template <class Env>
bool f2B2D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x34u), 1);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj2B28_SetField34_To2_ReturnZero
template <class Env>
bool f2B2D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x34u), 2);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a97a0.c

// func_002B2D28
template <class Env>
bool f2B2D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint16_t t{};
    uint16_t h{};
    int32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((o + 0x14u)) & 0x8000) == 0)
    {
        h = c.u16(static_cast<uint32_t>((add(c.s32((o + 0x8Cu)), 2))));
        c.put32((o + 0x14u), c.s32((o + 0x14u)) | 0x8000);
        c.put16((o + 0x3Au), h);
    }
    t = c.u16((o + 0x3Au));
    if (static_cast<int32_t>(t) != 0)
    {
        c.put16((o + 0x3Au), static_cast<uint16_t>((sub(static_cast<int32_t>(t), 1))));
        result = 1;
        goto done;
    }
    c.put32((o + 0x14u), c.u32((o + 0x14u)) & 0xFFFF7FFFu);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001946e0.c

// CutFrameCmd_resolveBefore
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
    float now{};
    float t6{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A84u) & 0x20000000u) == 0u)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u))) == 255)
    {
        c.call(0x297B98u, 0x2B2DDCu, {I(0x586AF0u)}); // cEvent_getCutNo
        t1 = static_cast<uint32_t>(c.v0());
        t2 = t1;
    }
    else
    {
        t2 = static_cast<uint32_t>(c.u8((c.u32((self + 0x8Cu)) + 0x2u)));
    }
    c.put8((self + 0x44u), static_cast<uint8_t>(t2));
    c.put32((self + 0x48u), static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x4u))));
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x6u))) == 255)
    {
        c.call(0x297B98u, 0x2B2E10u, {I(0x586AF0u)}); // cEvent_getCutNo
        t3 = static_cast<uint32_t>(c.v0());
        t4 = t3;
    }
    else
    {
        t4 = static_cast<uint32_t>(c.u8((c.u32((self + 0x8Cu)) + 0x6u)));
    }
    c.put8((self + 0x4Cu), static_cast<uint8_t>(t4));
    c.put32((self + 0x50u), static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x8u))));
    c.call(0x297B98u, 0x2B2E34u, {I(0x586AF0u)}); // cEvent_getCutNo
    t5 = static_cast<uint32_t>(c.v0());
    if (t5 < static_cast<uint32_t>(c.u8((self + 0x44u))))
    {
        result = 1;
        goto done;
    }
    c.call(0x297B88u, 0x2B2E4Cu, {I(0x586AF0u)}); // cEvent_getCutFrame
    t6 = c.f0();
    now = t6;
    if (fle(toFloat(c.s32((self + 0x48u))), now))
    {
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

// ---- src/cod/0012cae0.c

// cSndSeTrack_switchSoundData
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
        c.call(0x31CCF0u, 0x2B2EB8u, {I(c.u32((c.u32((self + 0x18u)) + 0x304u))), I(0x44B1E0u), I(0)}); // SearchData
        t1 = static_cast<uint32_t>(c.v0());
        data = t1;
    }
    if (data != c.u32((self + 0x1Cu)))
    {
        if (c.u32((self + 0x1Cu)) != 0x0u)
        {
            c.call(0x2CB7E8u, 0x2B2EE0u, {I(0x5FEE00u), I(c.s32((self + 0x20u)))}); // cSndSeVoice_CheckEnd
        }
        if (data != 0x0u)
        {
            c.call(0x2CB6E0u, 0x2B2EF4u, {I(0x5FEE00u), I(data)}); // cSnd_ReserveSeSlot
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
    c.put32((self + 0x7Cu), c.s32((self + 0x8Cu)));
    c.put8((self + 0x30u), static_cast<uint8_t>(c.u8((self + 0x30u)) + 1));
done:
    return c.leave();
}

// ---- src/cod/002b2f38.c

// func_002B2F38
template <class Env>
bool f2B2F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = c.u32((p + 0x8Cu));
    c.putF((p + 0x6Cu), (fdiv(toFloat(static_cast<int32_t>(c.u16((q_ + 0x2u)))), 1e+02f)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b28.c

// Obj2B28_ReturnZero_F68
template <class Env>
bool f2B2F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj2B28_ReturnZero_F70
template <class Env>
bool f2B2F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj2B28_ReturnZero_F78
template <class Env>
bool f2B2F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002B2F80
template <class Env>
bool f2B2F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B45E0u, 0x2B2F94u, {I(a0), I(static_cast<int32_t>(c.u16(static_cast<uint32_t>((add(c.s32((a0 + 0x8Cu)), 2))))))}); // func_002B45E0
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj2B28_ReturnZero_FA8
template <class Env>
bool f2B2FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002B2FB0
template <class Env>
bool f2B2FB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    uint8_t b{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = c.u32((p + 0x8Cu));
    b = c.u8((q_ + 0x2u));
    c.put8((p + 0x31u), b);
    c.put32((p + 0x14u), c.s32((p + 0x14u)) | 512);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj2B28_ReturnZero_FD0
template <class Env>
bool f2B2FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj2B28_CopyU16_8C2_To38_ReturnZero
template <class Env>
bool f2B2FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put16((a0 + 0x38u), c.u16(static_cast<uint32_t>((add(c.s32((a0 + 0x8Cu)), 2)))));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj2B28_ReturnZero_FF0
template <class Env>
bool f2B2FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj2B28_ReturnZero_FF8
template <class Env>
bool f2B2FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b3000.c

// func_002B3000
template <class Env>
bool f2B3000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b3008.c

// func_002B3008
template <class Env>
bool f2B3008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x3Cu), static_cast<int8_t>(c.u8(static_cast<uint32_t>((add(c.s32((a0 + 0x8Cu)), 2))))));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b3020.c

// func_002B3020
template <class Env>
bool f2B3020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x14u), (c.s32((a0 + 0x14u)) | 0x4000));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b3038.c

// func_002B3038
template <class Env>
bool f2B3038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x14u), (c.s32((a0 + 0x14u)) | 4));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_002B3050
template <class Env>
bool f2B3050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B4528u, 0x2B3064u, {I(self), I((add(c.s32((self + 0x8Cu)), 2)))}); // func_002B4528
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b3078.c

// func_002B3078
template <class Env>
bool f2B3078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    switch (static_cast<int32_t>(c.u8((s0 + 0xDu))))
    {
        case 0:;
        c.call(0x2B3158u, 0x2B30C8u, {I(s0)}); // func_002B3158
        switch (static_cast<int32_t>(c.u8((s0 + 0xA4u))))
        {
            case 3:;
            c.put8((s0 + 0xDu), 1);
            break;
            case 0:;
            case 2:;
            case 4:;
            case 5:;
            c.put8((s0 + 0xDu), 2);
            break;
            case 1:;
            default:;
            break;
        }
        case 1:;
        c.call(0x2B3190u, 0x2B3108u, {I(s0)}); // EaseStep_advance
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            break;
        }
        c.put8((s0 + 0xDu), static_cast<int8_t>((add(static_cast<int32_t>(c.u8((s0 + 0xDu))), 1))));
        case 2:;
        c.call(0x2B31F8u, 0x2B3124u, {I(s0)}); // func_002B31F8
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            break;
        }
        c.call(0x2B3230u, 0x2B3134u, {I(s0)}); // func_002B3230
        c.put8((s0 + 0xFu), 0);
        c.put8((s0 + 0xDu), 0);
        c.put8((s0 + 0xEu), 0);
        c.put8((s0 + 0xCu), 2);
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002b3158.c

// func_002B3158
template <class Env>
bool f2B3158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x10u), 0);
    c.put32((self + 0x14u), c.s32((self + 0x14u)) | 8);
    c.put32((self + 0x98u), 0);
    c.put32((self + 0x9Cu), 0);
    c.put32((self + 0xA0u), 0);
    c.call(0x2B45C8u, 0x2B3184u, {I(self)}); // func_002B45C8
done:
    return c.leave();
}

// ---- src/cod/002b3190.c

// EaseStep_advance
template <class Env>
bool f2B3190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t frame{};
    float easeOut{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = (add(c.s32((self + 0x10u)), 1));
    c.put32((self + 0x10u), frame);
    c.putF((self + 0xA0u), (fdiv(toFloat((mul(frame, frame))), 36.0f)));
    easeOut = (fsub((fadd((fdiv(toFloat(frame), 6.0f)), (fdiv(toFloat(frame), 6.0f)))), c.f32((self + 0xA0u))));
    c.putF((self + 0x98u), easeOut);
    c.putF((self + 0x9Cu), easeOut);
    result = static_cast<int32_t>(frame == 6);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b3158.c

// func_002B31F8
template <class Env>
bool f2B31F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32((p + 0x1Cu)) != 0)
    {
        c.call(0x2CB778u, 0x2B3220u, {I(0x5FEE00u), I(c.s32((p + 0x20u)))}); // cSnd_SeIsLoaded
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b3230.c

// func_002B3230
template <class Env>
bool f2B3230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x14u), (c.s32((a0 + 0x14u)) | 16));
    result = (c.s32((a0 + 0x14u)) | 16);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b3240.c

// StepObj_stepTimer
template <class Env>
bool f2B3240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t add_{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0xDu))))
    {
        case 0:;
        c.call(0x2B45D0u, 0x2B3274u, {I(self)}); // func_002B45D0
        c.put8((self + 0xDu), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0xDu))), 1))));
        case 1:;
        c.call(0x2B45D8u, 0x2B3288u, {I(self)}); // func_002B45D8
    }
    add_ = static_cast<int32_t>(static_cast<int16_t>(toInt((fmul(toFloat(static_cast<int32_t>(c.s16((c.u32(0x3C23A4u) + 0xBDAu)))), c.f32((self + 0x6Cu)))))));
    if ((c.s64(0x747640u) & INT64_C(268435456)) != INT64_C(0))
    {
        c.put32((self + 0x14u), c.s32((self + 0x14u)) | 1);
    }
    if (c.s32((self + 0x34u)) == 0)
    {
        if ((((c.s32((self + 0x14u)) & 1) != 0) || ((c.s64(0x747618u) & c.s64(0x3C3D48u)) != INT64_C(0))))
        {
            add_ = (mul(add_, 10));
        }
    }
    c.put32((self + 0x68u), (add(c.s32((self + 0x68u)), add_)));
    c.call(0x2B3338u, 0x2B3328u, {I(self)}); // ScriptRun_runDueCommands
done:
    return c.leave();
}

// ---- src/cod/0017ec98.c

// ScriptRun_runDueCommands
template <class Env>
bool f2B3338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t run{};
    int32_t t1{};
    run = static_cast<uint32_t>(c.arg(0));
    for (;;)
    {
        {
            if (c.s32((run + 0x90u)) > c.s32((run + 0x68u)))
            {
                break;
            }
            if (static_cast<int32_t>(c.u8((run + 0xCu))) != 2)
            {
                break;
            }
            if ((static_cast<int32_t>(c.u16(c.u32((run + 0x8Cu)))) >> 15) == 0)
            {
                c.call(0x2B33D8u, 0x2B33A0u, {I(run)}); // func_002B33D8
                goto cont1;
            }
            c.call(0x2B34D8u, 0x2B33B0u, {I(run)}); // ScrCmdObj_dispatchOpcode
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                c.put32((run + 0x68u), c.s32((run + 0x90u)));
                break;
            }
        }
        cont1:;
        c.loop();
        c.call(0x2B4768u, 0x2B3364u, {I(run), I((run + 0x90u)), I((run + 0x8Cu))}); // func_002B4768
    }
done:
    return c.leave();
}

// ---- src/cod/002b33d8.c

// func_002B33D8
template <class Env>
bool f2B33D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t r{};
    int64_t t{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x1Cu)) == 0)
    {
        goto done;
    }
    c.call(0x2A4C00u, 0x2B3404u, {I(c.u32(0x3C2380u)), I16(c.u16(c.u32((self + 0x8Cu))))}); // func_002A4C00
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    t = static_cast<int64_t>(c.s32((self + 0x14u)));
    if ((((((static_cast<uint64_t>(t) >> 1) & UINT64_C(0x1)) != UINT64_C(0x1)) || (((static_cast<uint64_t>(t) >> 2) & UINT64_C(0x1)) == UINT64_C(0x1))) || ((r & 1u) != 0)))
    {
        c.put32((self + 0x14u), c.s32((self + 0x14u)) | 2);
        goto done;
    }
    c.call(0x2B3460u, 0x2B344Cu, {I(self)}); // func_002B3460
done:
    return c.leave();
}

// ---- src/cod/00107e40.c

// func_002B3460
template <class Env>
bool f2B3460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t this_{};
    uint32_t p{};
    uint32_t i{};
    int32_t x{};
    uint32_t y{};
    int32_t z{};
    [[maybe_unused]] uint32_t once0{};
    obj = static_cast<uint32_t>(c.arg(0));
    this_ = obj;
    z = 0;
    x = c.s32((this_ + 0x20u));
    y = 0x0u;
    if (static_cast<int32_t>(c.u8((this_ + 0x70u))) == 0)
    {
        y = c.u32((this_ + 0x18u));
    }
    c.call(0x2B46F0u, 0x2B3490u, {I(this_), I(x), I16(0), I(y)}); // cSnd_SeCallGlobal
    p = (this_ + 0x24u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16((p + i * 2u), c.u16((p + (i + 1u) * 2u)));
        }
        i = i + 1u;
    }
    c.put32((this_ + 0x14u), c.s32((this_ + 0x14u)) & (-3));
    c.put16((this_ + 0x28u), static_cast<int16_t>(z));
done:
    return c.leave();
}

// ---- src/cod/002b34d8.c

// ScrCmdObj_dispatchOpcode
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
        c.call(0x2B3B70u, 0x2B3754u, {I(self)}); // func_002B3B70
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
        case 0x8100:;
        c.call(0x2B3B70u, 0x2B3764u, {I(self)}); // func_002B3B70
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
        case 0x8200:;
        c.call(0x2B3B70u, 0x2B3774u, {I(self)}); // func_002B3B70
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
        case 0x8300:;
        c.call(0x2B3B70u, 0x2B3784u, {I(self)}); // func_002B3B70
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
        case 0x8500:;
        c.call(0x2B3B70u, 0x2B3794u, {I(self)}); // func_002B3B70
        t5 = static_cast<int32_t>(c.v0());
        result = t5;
        goto done;
        case 0xA600:;
        c.call(0x2B3B70u, 0x2B37A4u, {I(self)}); // func_002B3B70
        t6 = static_cast<int32_t>(c.v0());
        result = t6;
        goto done;
        case 0xA700:;
        c.call(0x2B3B70u, 0x2B37B4u, {I(self)}); // func_002B3B70
        t7 = static_cast<int32_t>(c.v0());
        result = t7;
        goto done;
        case 0x8900:;
        c.call(0x2B3B70u, 0x2B37C4u, {I(self)}); // func_002B3B70
        t8 = static_cast<int32_t>(c.v0());
        result = t8;
        goto done;
        case 0x9000:;
        c.call(0x2B3B70u, 0x2B37D4u, {I(self)}); // func_002B3B70
        t9 = static_cast<int32_t>(c.v0());
        result = t9;
        goto done;
        case 0xE700:;
        c.call(0x2B3B70u, 0x2B37E4u, {I(self)}); // func_002B3B70
        t10 = static_cast<int32_t>(c.v0());
        result = t10;
        goto done;
        case 0xA100:;
        c.call(0x2B3A38u, 0x2B37F4u, {I(self)}); // cMessageWin_takeCode
        t11 = static_cast<int32_t>(c.v0());
        result = t11;
        goto done;
        case 0xA200:;
        c.call(0x2B2F38u, 0x2B3804u, {I(self)}); // func_002B2F38
        t12 = static_cast<int32_t>(c.v0());
        result = t12;
        goto done;
        case 0xA300:;
        c.call(0x2B3AD0u, 0x2B3814u, {I(self)}); // ScrElem_selectModeByState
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
        c.call(0x2B3BE0u, 0x2B3834u, {I(self)}); // func_002B3BE0
        t14 = static_cast<int32_t>(c.v0());
        result = t14;
        goto done;
        case 0xA500:;
        c.call(0x2B3B70u, 0x2B3844u, {I(self)}); // func_002B3B70
        t15 = static_cast<int32_t>(c.v0());
        result = t15;
        goto done;
        case 0xD000:;
        c.call(0x2B39B0u, 0x2B3854u, {I(self)}); // func_002B39B0
        t16 = static_cast<int32_t>(c.v0());
        result = t16;
        goto done;
        case 0xE100:;
        c.call(0x2B2F68u, 0x2B3864u, {I(self)}); // Obj2B28_ReturnZero_F68
        t17 = static_cast<int32_t>(c.v0());
        result = t17;
        goto done;
        case 0xE000:;
        c.call(0x2B2F70u, 0x2B3874u, {I(self)}); // Obj2B28_ReturnZero_F70
        t18 = static_cast<int32_t>(c.v0());
        result = t18;
        goto done;
        case 0xE200:;
        c.call(0x2B2F78u, 0x2B3884u, {I(self)}); // Obj2B28_ReturnZero_F78
        t19 = static_cast<int32_t>(c.v0());
        result = t19;
        goto done;
        case 0xE400:;
        c.call(0x2B3B70u, 0x2B3894u, {I(self)}); // func_002B3B70
        t20 = static_cast<int32_t>(c.v0());
        result = t20;
        goto done;
        case 0xE500:;
        c.call(0x2B3B70u, 0x2B38A4u, {I(self)}); // func_002B3B70
        t21 = static_cast<int32_t>(c.v0());
        result = t21;
        goto done;
        case 0xA800:;
        c.call(0x2B3B40u, 0x2B38B4u, {I(self)}); // func_002B3B40
        t22 = static_cast<int32_t>(c.v0());
        result = t22;
        goto done;
        case 0xD100:;
        c.call(0x2B3C20u, 0x2B38C4u, {I(self)}); // func_002B3C20
        t23 = static_cast<int32_t>(c.v0());
        result = t23;
        goto done;
        case 0xD300:;
        c.call(0x2B2F80u, 0x2B38D4u, {I(self)}); // func_002B2F80
        t24 = static_cast<int32_t>(c.v0());
        result = t24;
        goto done;
        case 0xD400:;
        c.call(0x2B3CF8u, 0x2B38E4u, {I(self)}); // BgmObj_startEventAndArmTimer
        t25 = static_cast<int32_t>(c.v0());
        result = t25;
        goto done;
        case 0x8800:;
        c.call(0x2B2FA8u, 0x2B38F4u, {I(self)}); // Obj2B28_ReturnZero_FA8
        t26 = static_cast<int32_t>(c.v0());
        result = t26;
        goto done;
        case 0x8B00:;
        c.call(0x2B2FB0u, 0x2B3904u, {I(self)}); // func_002B2FB0
        t27 = static_cast<int32_t>(c.v0());
        result = t27;
        goto done;
        case 0xD500:;
        c.call(0x2B2FD0u, 0x2B3914u, {I(self)}); // Obj2B28_ReturnZero_FD0
        t28 = static_cast<int32_t>(c.v0());
        result = t28;
        goto done;
        case 0xAC00:;
        c.call(0x2B2FD8u, 0x2B3924u, {I(self)}); // Obj2B28_CopyU16_8C2_To38_ReturnZero
        t29 = static_cast<int32_t>(c.v0());
        result = t29;
        goto done;
        case 0xD600:;
        c.call(0x2B2FF0u, 0x2B3934u, {I(self)}); // Obj2B28_ReturnZero_FF0
        t30 = static_cast<int32_t>(c.v0());
        result = t30;
        goto done;
        case 0xD700:;
        c.call(0x2B2FF8u, 0x2B3944u, {I(self)}); // Obj2B28_ReturnZero_FF8
        t31 = static_cast<int32_t>(c.v0());
        result = t31;
        goto done;
        case 0xD800:;
        c.call(0x2B3000u, 0x2B3954u, {I(self)}); // func_002B3000
        t32 = static_cast<int32_t>(c.v0());
        result = t32;
        goto done;
        case 0x8C00:;
        c.call(0x2B3008u, 0x2B3964u, {I(self)}); // func_002B3008
        t33 = static_cast<int32_t>(c.v0());
        result = t33;
        goto done;
        case 0x8E00:;
        c.call(0x2B3020u, 0x2B3974u, {I(self)}); // func_002B3020
        t34 = static_cast<int32_t>(c.v0());
        result = t34;
        goto done;
        case 0x8F00:;
        c.call(0x2B3038u, 0x2B3984u, {I(self)}); // func_002B3038
        t35 = static_cast<int32_t>(c.v0());
        result = t35;
        goto done;
        case 0xDA00:;
        c.call(0x2B3050u, 0x2B3994u, {I(self)}); // func_002B3050
        t36 = static_cast<int32_t>(c.v0());
        result = t36;
        goto done;
        case 0xE800:;
        c.call(0x2B47C8u, 0x2B39A4u, {I(self)}); // CutCmd_isInRange
        t37 = static_cast<int32_t>(c.v0());
        result = t37;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b39b0.c

// func_002B39B0
template <class Env>
bool f2B39B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t mode{};
    int32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u16((c.u32((obj + 0x8Cu)) + 0x2u))))
    {
        case 0:;
        default:;
        mode = 0;
        break;
        case 1:;
        mode = 1;
        break;
        case 2:;
        mode = 6;
        break;
        case 3:;
        mode = 2;
        break;
        case 4:;
        mode = 3;
        break;
        case 6:;
        mode = c.s32((obj + 0x20u));
        break;
    }
    c.call(0x2B46F0u, 0x2B3A28u, {I(obj), I(mode), I16(c.s16((c.u32((obj + 0x8Cu)) + 0x4u))), I(c.u32((obj + 0x18u)))}); // cSnd_SeCallGlobal
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00126820.c

// cMessageWin_takeCode
template <class Env>
bool f2B3A38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t pen{};
    int32_t size{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AF218u, 0x2B3A54u, {I(c.u32((self + 0x8Cu)))}); // cScriptCmd_getTicks
    t1 = static_cast<int32_t>(c.v0());
    pen = (add(c.s32((self + 0x90u)), t1));
    c.call(0x2AF1F8u, 0x2B3A68u, {I(static_cast<int32_t>(c.u16(c.u32((self + 0x8Cu)))))}); // cMessCommon_getCodeSize
    t2 = static_cast<int32_t>(c.v0());
    size = t2;
    c.put32((self + 0x68u), pen);
    c.put32((self + 0x84u), pen);
    c.put32((self + 0x7Cu), (c.u32((self + 0x8Cu)) + static_cast<uint32_t>(size) * 2u));
    c.put8((self + 0x30u), static_cast<uint8_t>(c.u8((self + 0x30u)) + 1));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-3));
    c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-5));
    c.call(0x2B43B0u, 0x2B3AACu, {I(self)}); // MessWin_closeIfNoEndCode
    c.call(0x2B45E8u, 0x2B3AB4u, {I(self)}); // func_002B45E8
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b3ad0.c

// ScrElem_selectModeByState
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
        c.put8((self + 0xFu), 0u);
        c.put8((self + 0xCu), 3u);
        c.put8((self + 0xDu), 0u);
        break;
        case 1:;
        c.put8((self + 0xFu), 0u);
        c.put8((self + 0xCu), 3u);
        c.put8((self + 0xDu), 0u);
        break;
        case 2:;
        c.put8((self + 0xFu), 0u);
        c.put8((self + 0xCu), 3u);
        c.put8((self + 0xDu), 0u);
        break;
        case 3:;
        c.put8((self + 0xFu), 0u);
        c.put8((self + 0xCu), 3u);
        c.put8((self + 0xDu), 0u);
        break;
        case 4:;
        c.put8((self + 0xFu), 0u);
        c.put8((self + 0xCu), 4u);
        c.put8((self + 0xDu), 0u);
        break;
        case 5:;
        c.put8((self + 0xFu), 0u);
        c.put8((self + 0xCu), 5u);
        c.put8((self + 0xDu), 0u);
        break;
    }
    c.put8((self + 0xEu), 0u);
    result = 2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b3b40.c

// func_002B3B40
template <class Env>
bool f2B3B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t obj{};
    int16_t cur{};
    int16_t newVal{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    obj = c.u32((a0 + 0x8Cu));
    cur = c.s16((a0 + 0x96u));
    newVal = static_cast<int16_t>((add(static_cast<int32_t>(c.u16((obj + 0x2u))), 1)));
    if (static_cast<int32_t>(cur) < static_cast<int32_t>(newVal))
    {
        c.put16((a0 + 0x96u), newVal);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b7de8.c

// func_002B3B70
template <class Env>
bool f2B3B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AEF90u, 0x2B3B8Cu, {I(c.u32(0x3C23A4u))}); // func_002AEF90
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 == 0;
    if (t3 == 0)
    {
        c.call(0x2B45F8u, 0x2B3BA0u, {I(a0), I(c.s32((a0 + 0x8Cu))), I(0x8000)}); // func_002B45F8
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 == 0;
    }
    if ((t3 != 0))
    {
        c.call(0x2B43B0u, 0x2B3BB0u, {I(a0)}); // MessWin_closeIfNoEndCode
    }
    c.call(0x2B45E8u, 0x2B3BB8u, {I(a0)}); // func_002B45E8
    c.put8((a0 + 0xCu), 6);
    c.put8((a0 + 0xDu), 0);
    c.put8((a0 + 0xEu), 0);
    c.put8((a0 + 0xFu), 0);
    result = 2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002B3BE0
template <class Env>
bool f2B3BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t f{};
    int32_t g{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    f = (c.s32((p + 0x14u)) | 2048);
    c.put32((p + 0x14u), f);
    if ((f & 256) != 0)
    {
        g = (f & (-2049));
        g = (g & (-257));
        c.put32((p + 0x14u), g);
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

// ---- src/cod/002b3c20.c

// func_002B3C20
template <class Env>
bool f2B3C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t p{};
    uint32_t t1{};
    int32_t no{};
    uint32_t tag{};
    int32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B4690u, 0x2B3C3Cu, {I(o), I((c.u32((o + 0x8Cu)) + 0x8u))}); // func_002B4690
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    no = (add(static_cast<int32_t>(c.u16((c.u32((o + 0x8Cu)) + 0x6u))), 1));
    tag = static_cast<uint32_t>(((shl(static_cast<int32_t>(c.u16((c.u32((o + 0x8Cu)) + 0x4u))), 16)) | static_cast<int32_t>(c.u16((c.u32((o + 0x8Cu)) + 0x2u)))));
    switch (tag)
    {
        case 0x45524F43u:;
        case 0x65726F63u:;
        c.call(0x306528u, 0x2B3CC4u, {I(0), I(no), I(p), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 0x4D4F4F52u:;
        case 0x6D6F6F72u:;
        c.call(0x306528u, 0x2B3CE4u, {I(1), I(no), I(p), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a9588.c

// BgmObj_startEventAndArmTimer
template <class Env>
bool f2B3CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t event{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    event = static_cast<int32_t>(c.u16((c.u32((self + 0x8Cu)) + 0x2u)));
    c.call(0x2D1610u, 0x2B3D2Cu, {I(0x5FEE00u), I(event), I(0), I(0)}); // cSnd_BgmEventStart
    switch (event)
    {
        case 6:;
        c.put16((self + 0x2Eu), 30);
        break;
        case 11:;
        c.put16((self + 0x2Eu), 30);
        break;
        case 46:;
        c.put16((self + 0x2Eu), 30);
        break;
        case 47:;
        c.put16((self + 0x2Eu), 30);
        break;
        default:;
        c.put16((self + 0x2Eu), 30);
        break;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b3d70.c

// func_002B3D70
template <class Env>
bool f2B3D70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t w{};
    int32_t b{};
    uint64_t w_2{};
    int32_t b_2{};
    uint8_t t1{};
    uint32_t w_3{};
    int32_t b_3{};
    uint32_t w_4{};
    int32_t b_4{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0xDu))))
    {
        case 0:;
        if (static_cast<int32_t>(c.u16((self + 0x2Eu))) != 0)
        {
            goto done;
        }
        w = (self + 0x14u);
        b = 7;
        {
            if (static_cast<uint32_t>(b) < 0x20u)
            {
                c.put32(w, c.s32(w) | static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b) & 63u)))));
            }
        }
        c.put8((self + 0xB2u), 0u);
        c.put8((self + 0xDu), static_cast<uint8_t>(c.u8((self + 0xDu)) + 1));
        case 1:;
        c.put8((self + 0xB2u), static_cast<uint8_t>(c.u8((self + 0xB2u)) + 1));
        c.put32(0x3C2550u, add(c.s32(0x3C2550u), 1));
        w_2 = static_cast<uint64_t>(c.s32(0x747A84u));
        b_2 = 4;
        {
            if (static_cast<uint32_t>(b_2) >= 0x20u)
            {
                t1 = 0u;
                goto end2;
            }
            t1 = static_cast<uint8_t>(((w_2 >> (static_cast<uint32_t>(b_2) & 63u)) & UINT64_C(0x1)));
            goto end2;
        }
    end2:;
        if (t1 != 0)
        {
            goto done;
        }
        if (c.s32((self + 0x34u)) == 1)
        {
            if (c.s32(0x3C2550u) < 90)
            {
                goto done;
            }
        }
        else
        {
            if ((((c.s64(0x747618u) & c.s64(0x3C3D48u)) == INT64_C(0)) && ((c.s64(0x747640u) & INT64_C(268435456)) == INT64_C(0))))
            {
                goto done;
            }
        }
        c.put32(0x3C2550u, 0);
        w_3 = (self + 0x14u);
        b_3 = 7;
        {
            if (static_cast<uint32_t>(b_3) < 0x20u)
            {
                c.put32(w_3, c.s32(w_3) & (~static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_3) & 63u))))));
            }
        }
        w_4 = (self + 0x14u);
        b_4 = 0;
        {
            if (static_cast<uint32_t>(b_4) < 0x20u)
            {
                c.put32(w_4, c.s32(w_4) & (~static_cast<int32_t>((shl(INT64_C(1), (static_cast<uint32_t>(b_4) & 63u))))));
            }
        }
        c.call(0x2B4768u, 0x2B3E80u, {I(self), I((self + 0x90u)), I((self + 0x8Cu))}); // func_002B4768
        c.put8((self + 0xCu), 2u);
        c.put8((self + 0xDu), 0u);
        c.put8((self + 0xEu), 0u);
        c.put8((self + 0xFu), 0u);
        if ((c.s32(0x747A84u) & 0x20000000) != 0)
        {
            c.call(0x297BF8u, 0x2B3EB4u, {I(0x586AF0u)}); // cEvent_clearCutEntry
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001d2888.c

// func_002B3EC8
template <class Env>
bool f2B3EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t g{};
    int32_t old{};
    int32_t n{};
    int32_t w{};
    int32_t k{};
    int32_t r{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A84u) & 0x8000000u) != 0)
    {
        goto done;
    }
    s0 = a0;
    g = 0x7474A0u;
    c.put32((s0 + 0x14u), c.s32((s0 + 0x14u)) | 32);
    old = static_cast<int32_t>(c.s16((s0 + 0x94u)));
    if ((c.s64((g + 0x1A0u)) & INT64_C(1125900041060352)) != 0)
    {
        c.put16((s0 + 0x94u), static_cast<int16_t>((sub(static_cast<int32_t>(c.u16((s0 + 0x94u))), 1))));
    }
    if ((c.s64((g + 0x1A0u)) & INT64_C(2251799880794112)) != 0)
    {
        c.put16((s0 + 0x94u), static_cast<int16_t>((add(static_cast<int32_t>(c.u16((s0 + 0x94u))), 1))));
    }
    n = static_cast<int32_t>(c.s16((s0 + 0x94u)));
    if (n >= 0)
    {
        r = (sub(static_cast<int32_t>(c.s16((s0 + 0x96u))), 1));
        if (r < n)
        {
            w = r;
        }
        else
        {
            w = n;
        }
    }
    else
    {
        w = 0;
    }
    c.put16((s0 + 0x94u), static_cast<int16_t>(w));
    if (static_cast<int32_t>(static_cast<int16_t>(w)) != old)
    {
        c.call(0x2B46F0u, 0x2B3F9Cu, {I(s0), I(0), I16(351), I(0x0u)}); // cSnd_SeCallGlobal
    }
    if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
    {
        k = static_cast<int32_t>(c.s16((s0 + 0x94u)));
        c.put16((c.u32(0x3C23A4u) + 0xBECu), static_cast<int16_t>(k));
        c.call(0x2B46F0u, 0x2B3FD4u, {I(s0), I(0), I16(350), I(0x0u)}); // cSnd_SeCallGlobal
        c.put32((s0 + 0x14u), (c.s32((s0 + 0x14u)) & (-2)));
        c.put32((s0 + 0x14u), (c.s32((s0 + 0x14u)) & (-33)));
        c.put32((s0 + 0x14u), (c.s32((s0 + 0x14u)) | 1024));
        c.call(0x2B4768u, 0x2B4000u, {I(s0), I((s0 + 0x90u)), I((s0 + 0x8Cu))}); // func_002B4768
        c.put8((s0 + 0xCu), 2);
        c.put8((s0 + 0xDu), 0);
        c.put8((s0 + 0xEu), 0);
        c.put8((s0 + 0xFu), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/002b4028.c

// ScriptRun_choiceWrap
template <class Env>
bool f2B4028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t run{};
    uint32_t g{};
    uint32_t g2_{};
    int32_t old{};
    int32_t pick{};
    int32_t cur{};
    int32_t raw{};
    run = static_cast<uint32_t>(c.arg(0));
    g = 0x7474A0u;
    c.put32((run + 0x14u), c.s32((run + 0x14u)) | 32);
    old = static_cast<int32_t>(static_cast<int16_t>(c.u16((run + 0x94u))));
    if ((c.s64((g + 0x1A0u)) & INT64_C(281474993487872)) != 0)
    {
        c.put16((run + 0x94u), static_cast<uint16_t>((sub(static_cast<int32_t>(c.u16((run + 0x94u))), 1))));
    }
    if ((c.s64((g + 0x1A0u)) & INT64_C(562949986975744)) != 0)
    {
        c.put16((run + 0x94u), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((run + 0x94u))), 1))));
    }
    if (static_cast<int32_t>(static_cast<int16_t>(c.u16((run + 0x94u)))) != old)
    {
        c.call(0x2B46F0u, 0x2B40C8u, {I(run), I(0), I16(351), I(0x0u)}); // cSnd_SeCallGlobal
    }
    raw = static_cast<int32_t>(c.u16((run + 0x94u)));
    cur = static_cast<int32_t>(static_cast<int16_t>(c.u16((run + 0x94u))));
    if (cur < 0)
    {
        pick = (sub(static_cast<int32_t>(c.u16((run + 0x96u))), 1));
    }
    else
    {
        pick = 0;
        if ((sub(static_cast<int32_t>(static_cast<int16_t>(c.u16((run + 0x96u)))), 1)) >= cur)
        {
            pick = raw;
            c.put16((run + 0x94u), static_cast<uint16_t>(pick));
            goto L1_stored;
        }
    }
    c.put16((run + 0x94u), static_cast<uint16_t>(pick));
    L1_stored:;
    g2_ = 0x7474A0u;
    if ((c.s64((g2_ + 0x1A0u)) & INT64_C(268435456)) != 0)
    {
        c.put16((c.u32(0x3C23A4u) + 0xBECu), static_cast<int16_t>(pick));
        c.call(0x2B46F0u, 0x2B4130u, {I(run), I(0), I16(350), I(0x0u)}); // cSnd_SeCallGlobal
        c.put32((run + 0x14u), c.s32((run + 0x14u)) & (-2));
        c.put32((run + 0x14u), c.s32((run + 0x14u)) & (-33));
        c.put32((run + 0x14u), c.s32((run + 0x14u)) | 1024);
        c.call(0x2B4768u, 0x2B415Cu, {I(run), I((run + 0x90u)), I((run + 0x8Cu))}); // func_002B4768
        c.put8((run + 0xCu), 2u);
        c.put8((run + 0xDu), 0u);
        c.put8((run + 0xEu), 0u);
        c.put8((run + 0xFu), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00143b70.c

// PhaseJob_step
template <class Env>
bool f2B4188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t job{};
    int32_t t1{};
    job = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((job + 0xDu))))
    {
        case 0:;
        c.call(0x2B41F0u, 0x2B41BCu, {I(job)}); // func_002B41F0
        c.put8((job + 0xDu), static_cast<uint8_t>(c.u8((job + 0xDu)) + 1));
        case 1:;
        c.call(0x2B4228u, 0x2B41D0u, {I(job)}); // func_002B4228
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.call(0x2B42F0u, 0x2B41E0u, {I(job)}); // ActorMove_endStep
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/002b41f0.c

// func_002B41F0
template <class Env>
bool f2B41F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B45F0u, 0x2B4204u, {I(self)}); // func_002B45F0
    c.put32((self + 0x14u), c.s32((self + 0x14u)) & (-17));
    c.put32((self + 0x10u), 0);
done:
    return c.leave();
}

// ---- ours/2B4228.c

// func_002B4228
template <class Env>
bool f2B4228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t job{};
    uint32_t left{};
    float part{};
    float square{};
    float t1{};
    int32_t result{};
    job = static_cast<uint32_t>(c.arg(0));
    c.put32((job + 0x10u), add(c.s32((job + 0x10u)), 1));
    left = static_cast<uint32_t>((sub(6, c.s32((job + 0x10u)))));
    part = (fdiv(unsignedToFloat(left), 6.0f));
    square = (fdiv(unsignedToFloat((left * left)), 36.0f));
    c.putF((job + 0xA0u), square);
    t1 = (fsub((fadd(part, part)), square));
    c.putF((job + 0x9Cu), t1);
    c.putF((job + 0x98u), t1);
    result = static_cast<int32_t>(c.s32((job + 0x10u)) == 6);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001aa510.c

// ActorMove_endStep
template <class Env>
bool f2B42F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t fi{};
    uint64_t f{};
    uint64_t ending{};
    uint32_t cmd{};
    uint32_t self_2{};
    int32_t p0{};
    int32_t p1{};
    int32_t p2{};
    int32_t p3{};
    uint32_t self_3{};
    int32_t p0_2{};
    int32_t p1_2{};
    int32_t p2_2{};
    int32_t p3_2{};
    uint32_t self_4{};
    int32_t p0_3{};
    int32_t p1_3{};
    int32_t p2_3{};
    int32_t p3_3{};
    self = static_cast<uint32_t>(c.arg(0));
    fi = static_cast<int32_t>(c.u32((self + 0x14u)));
    f = static_cast<uint64_t>(fi);
    c.put32((self + 0x14u), static_cast<uint32_t>((fi & (-9))));
    ending = ((f >> 6) & UINT64_C(0x1));
    if (ending != UINT64_C(0x0))
    {
        self_2 = self;
        p0 = 7;
        p1 = 0;
        p2 = 0;
        p3 = 0;
        {
            c.put8((self_2 + 0xCu), static_cast<uint8_t>(p0));
            c.put8((self_2 + 0xDu), static_cast<uint8_t>(p1));
            c.put8((self_2 + 0xEu), static_cast<uint8_t>(p2));
            c.put8((self_2 + 0xFu), static_cast<uint8_t>(p3));
        }
        goto done;
    }
    cmd = c.u32((self + 0x8Cu));
    switch ((static_cast<int32_t>(c.u16(cmd)) & 0xFF00))
    {
        case 0x8000:;
        self_3 = self;
        p0_2 = 7;
        p1_2 = 0;
        p2_2 = 0;
        p3_2 = 0;
        {
            c.put8((self_3 + 0xCu), static_cast<uint8_t>(p0_2));
            c.put8((self_3 + 0xDu), static_cast<uint8_t>(p1_2));
            c.put8((self_3 + 0xEu), static_cast<uint8_t>(p2_2));
            c.put8((self_3 + 0xFu), static_cast<uint8_t>(p3_2));
        }
        break;
        case 0x9000:;
        c.call(0x2B21F0u, 0x2B436Cu, {I(self), I(static_cast<int32_t>(c.u16((cmd + 0x2u))))}); // func_002B21F0
        default:;
        self_4 = self;
        p0_3 = 0;
        p1_3 = 0;
        p2_3 = 0;
        p3_3 = 0;
        {
            c.put8((self_4 + 0xCu), static_cast<uint8_t>(p0_3));
            c.put8((self_4 + 0xDu), static_cast<uint8_t>(p1_3));
            c.put8((self_4 + 0xEu), static_cast<uint8_t>(p2_3));
            c.put8((self_4 + 0xFu), static_cast<uint8_t>(p3_3));
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002B4390
template <class Env>
bool f2B4390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2B4560u, 0x2B43A0u, {}); // func_002B4560
done:
    return c.leave();
}

// ---- src/cod/00124fd8.c

// MessWin_closeIfNoEndCode
template <class Env>
bool f2B43B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t win{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    win = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B45F8u, 0x2B43CCu, {I(win), I(c.s32((win + 0x8Cu))), I(0xD200)}); // func_002B45F8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x2B45F8u, 0x2B43E4u, {I(win), I(c.s32((win + 0x8Cu))), I(0xD900)}); // func_002B45F8
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    c.call(0x2B45F8u, 0x2B43FCu, {I(win), I(c.s32((win + 0x8Cu))), I(0xDA00)}); // func_002B45F8
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        goto done;
    }
    c.call(0x2B4428u, 0x2B4414u, {I(win), I(0), I(0)}); // func_002B4428
done:
    return c.leave();
}

// ---- src/cod/002b4428.c

// func_002B4428
template <class Env>
bool f2B4428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    int32_t cam{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    cam = static_cast<int32_t>(c.arg(2));
    if (((c.s32((self + 0xB4u)) == on) && (c.s32((self + 0x40u)) == cam)))
    {
        result = 0;
        goto done;
    }
    if ((c.u32(0x747A84u) & 0x20000000u) != 0)
    {
        result = 0;
        goto done;
    }
    if (on == 0)
    {
        c.call(0x2B45B0u, 0x2B4484u, {I(self)}); // func_002B45B0
        t1 = c.u32(0x5CAFF0u);
        c.copy(t1, 0x5E75B0u, 0x360u);
    }
    else
    {
        if (c.s32((self + 0xB4u)) == 0)
        {
            c.copy(0x5E75B0u, c.u32(0x5CAFF0u), 0x360u);
        }
    }
    c.put32((self + 0x40u), cam);
    c.put32((self + 0xB4u), on);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b4518.c

// func_002B4518
template <class Env>
bool f2B4518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    result = static_cast<int32_t>(static_cast<uint32_t>((c.s32((a0 + 0xB4u)) ^ a1)) < 1u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b4528.c

// func_002B4528
template <class Env>
bool f2B4528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t camera{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    camera = static_cast<int32_t>(c.arg(1));
    c.call(0x31CE38u, 0x2B4540u, {I(camera)}); // SearchCameraData
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x2B4428u, 0x2B4550u, {I(self), I(1), I(t1)}); // func_002B4428
done:
    return c.leave();
}

// func_002B4560
template <class Env>
bool f2B4560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B4518u, 0x2B4578u, {I(self), I(1)}); // func_002B4518
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2B4598u, 0x2B4588u, {I(self)}); // func_002B4598
    }
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// func_002B4598
template <class Env>
bool f2B4598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32((p + 0xB8u)) != 1)
    {
        c.put32((p + 0xB8u), 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001bd178.c

// func_002B45B0
template <class Env>
bool f2B45B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32((p + 0xB8u)) == 1)
    {
        c.put32((p + 0xB8u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/002b45c8.c

// func_002B45C8
template <class Env>
bool f2B45C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002b45d0.c

// func_002B45D0
template <class Env>
bool f2B45D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002b45d8.c

// func_002B45D8
template <class Env>
bool f2B45D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002b45e0.c

// func_002B45E0
template <class Env>
bool f2B45E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002af628.c

// func_002B45E8
template <class Env>
bool f2B45E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/002b45f0.c

// func_002B45F0
template <class Env>
bool f2B45F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002b45f8.c

// func_002B45F8
template <class Env>
bool f2B45F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t text{};
    uint16_t kind{};
    uint16_t code{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    text = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<uint16_t>(c.arg(2));
    once0 = 0u;
    for (;;)
    {
        c.call(0x2AF218u, 0x2B4664u, {I(text)}); // cScriptCmd_getTicks
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 == 0)) break;
        c.loop();
        {
            code = c.u16(text);
            if ((static_cast<int32_t>(code) >> 15) != 0)
            {
                if ((static_cast<int32_t>(code) & 0xFF00) == static_cast<int32_t>(kind))
                {
                    result = 1;
                    goto done;
                }
                if ((static_cast<int32_t>(code) & 0xFF00) == 0x8000)
                {
                    result = 0;
                    goto done;
                }
            }
            c.call(0x2AF1F8u, 0x2B4654u, {I(static_cast<uint32_t>(c.u16(text)))}); // cMessCommon_getCodeSize
            t2 = static_cast<int32_t>(c.v0());
            text = text + (static_cast<uint32_t>(t2) * 2u);
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b4690.c

// func_002B4690
template <class Env>
bool f2B4690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t id{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    __m128 vf4 = c.vf(4);
    c.call(0x2C4C58u, 0x2B46A8u, {I(c.u32(0x3C2F84u))}); // cScenario_getObjIdFromStr
    t1 = static_cast<int32_t>(c.v0());
    id = t1;
    if (id == 0xFFFF)
    {
        result = 0;
        goto done;
    }
    p = (c.u32(0x5CAFF0u) + 0x210u);
    vf4 = c.quad(p);
    c.putQuad(sp, vf4);
    c.call(0x2DB0D0u, 0x2B46D8u, {I(id), I(sp)}, {(-1.0f)}); // func_002DB0D0
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017c3a0.c

// cSnd_SeCallGlobal
template <class Env>
bool f2B46F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    int32_t slot{};
    int16_t key{};
    uint32_t voice{};
    uint64_t fl{};
    uint64_t bit{};
    int64_t t{};
    unused = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    key = static_cast<int16_t>(c.arg(2));
    voice = static_cast<uint32_t>(c.arg(3));
    fl = static_cast<uint64_t>(c.u32(0x747A30u));
    bit = (fl >> 1);
    t = static_cast<int64_t>((bit & UINT64_C(0x1)));
    if (t == INT64_C(0))
    {
        if (voice != 0x0u)
        {
            c.call(0x2CBA48u, 0x2B4734u, {I(0x5FEE00u), I(slot), I16(key), I(voice), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        else
        {
            c.call(0x2CB8A0u, 0x2B4754u, {I(0x5FEE00u), I(slot), I16(key), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00126770.c

// func_002B4768
template <class Env>
bool f2B4768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t run{};
    uint32_t time{};
    uint32_t cmd{};
    int32_t t1{};
    int32_t t2{};
    run = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    cmd = static_cast<uint32_t>(c.arg(2));
    c.call(0x2AF218u, 0x2B4788u, {I(c.u32(cmd))}); // cScriptCmd_getTicks
    t1 = static_cast<int32_t>(c.v0());
    c.put32(time, add(c.s32(time), t1));
    c.call(0x2AF1F8u, 0x2B47A0u, {I(static_cast<uint32_t>(c.u16(c.u32(cmd))))}); // cMessCommon_getCodeSize
    t2 = static_cast<int32_t>(c.v0());
    c.put32(cmd, (c.u32(cmd) + static_cast<uint32_t>(t2) * 2u));
done:
    return c.leave();
}

// ---- src/cod/00146f18.c

// CutCmd_isInRange
template <class Env>
bool f2B47C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ev{};
    float frame{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    float t3{};
    self = static_cast<uint32_t>(c.arg(0));
    ev = 0x586AF0u;
    c.call(0x297B98u, 0x2B47ECu, {I(ev)}); // cEvent_getCutNo
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 < static_cast<uint32_t>(c.u8((self + 0x44u))))
    {
        result = 0;
        goto done;
    }
    c.call(0x297B98u, 0x2B4804u, {I(ev)}); // cEvent_getCutNo
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 < static_cast<uint32_t>(c.u8((self + 0x4Cu))))
    {
        result = 1;
        goto done;
    }
    c.call(0x297B88u, 0x2B481Cu, {I(ev)}); // cEvent_getCutFrame
    t3 = c.f0();
    frame = t3;
    if (flt(toFloat(c.s32((self + 0x50u))), frame))
    {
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

// ---- src/cod/002b48a0.c

// func_002B48A0
template <class Env>
bool f2B48A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t size{};
    uint32_t result{};
    uint32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B5AF8u, 0x2B48BCu, {I(0x5E79D0u), I(a0), I(size)}); // func_002B5AF8
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b48c8.c

// func_002B48C8
template <class Env>
bool f2B48C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    int32_t result{};
    int32_t t1{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    c.call(0x2B5BB8u, 0x2B48E4u, {I(0x5E79D0u), I(a), I(b)}); // FreeEntrySlot_2B5BB8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b48f0.c

// func_002B48F0
template <class Env>
bool f2B48F0(Env &env, R5900Context *ctx)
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
    c.put32(p, static_cast<int32_t>(0x5E7E30u));
    q_ = (p + 0x1Cu);
    i = 63;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2B5AE8u, 0x2B4934u, {I(q_)}); // func_002B5AE8
            q_ = q_ + static_cast<uint32_t>(8);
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

// ---- src/cod/001bfb80.c

// MoviePool_init
template <class Env>
bool f2B4960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    uint32_t node{};
    int32_t i{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x10u), 0);
    c.put8((self + 0x14u), 0u);
    c.put32((self + 0x18u), 0u);
    slot = (self + 0x4u);
    i = 2;
    c.put32(self, 0x5E7E30u);
    c.call(0x3A52F0u, 0x2B49A8u, {I(sp), I(0), I(0x20u)}); // func_003A52F0
    c.putF(sp, 59.94f);
    c.put32((sp + 0x4u), 1);
    c.put32((sp + 0x8u), 1);
    c.put32((sp + 0xCu), 0);
    c.call(0x3452D8u, 0x2B49D0u, {I(sp)}); // mwPlyInitSfdFx
    c.call(0x346B78u, 0x2B49D8u, {I((-1))}); // mwPlySetTimerCh
    c.call(0x344520u, 0x2B49F0u, {I(0x2B48A0u), I(0x2B48C8u), I(0x0u)}); // mwPlySetMallocFn
    node = c.u32(self);
    for (;;)
    {
        {
            c.call(0x2D3710u, 0x2B4A04u, {I(node)}); // FreeResourceNode_2D3710
            i = sub(i, 1);
            node = node + 172u;
            t1 = slot;
            slot = t1 + 4u;
            c.put32(t1, 0);
        }
        if (!(i >= 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002B4A30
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

// ---- ours/2B4A50.c

// func_002B4A50
template <class Env>
bool f2B4A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t track{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    track = c.u32(self);
    c.put8((self + 0x14u), 0u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t = track;
            {
                if (c.s32(t) != 0)
                {
                    t1 = 1u;
                    goto end2;
                }
                t1 = 0u;
                goto end2;
            }
        end2:;
            if (t1 != 0)
            {
                c.call(0x2D3750u, 0x2B4B64u, {I(track)}); // func_002D3750
                c.put8((self + 0x14u), 1u);
            }
            else
            {
                if (c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x4u)) != 0)
                {
                    c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x4u), 0);
                    if (c.u32((self + 0x18u)) != 0u)
                    {
                        c.put32((self + 0x18u), c.u32((self + 0x18u)) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>(i) & 31u))))));
                        if (c.u32((self + 0x18u)) == 0u)
                        {
                            c.put32(0x747A80u, c.u32(0x747A80u) & 0x27FFFFFu);
                        }
                    }
                }
            }
        }
        i = add(i, 1);
        track = track + 172u;
    }
done:
    return c.leave();
}

// ---- src/cod/cMovie.c

// cMovie_Start
template <class Env>
bool f2B4BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t arg{};
    int32_t no{};
    uint32_t track{};
    uint32_t clip{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    arg = static_cast<int32_t>(c.arg(2));
    c.call(0x2B4F38u, 0x2B4C08u, {I(self)}); // func_002B4F38
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no < 0)
    {
        result = 0;
        goto done;
    }
    track = (c.u32(self) + static_cast<uint32_t>(no) * 172u);
    if (c.s32(0x747A0Cu) == 0)
    {
        clip = (0x5E7BF0u + static_cast<uint32_t>(id) * 48u);
    }
    else
    {
        clip = (0x5E7D10u + static_cast<uint32_t>(id) * 48u);
    }
    c.call(0x2D3BA8u, 0x2B4C68u, {I(track), I(clip)}); // cMovieTrack_start
    c.call(0x2B4F78u, 0x2B4C70u, {I(self)}); // func_002B4F78
    t2 = static_cast<int32_t>(c.v0());
    c.put32(((self + static_cast<uint32_t>(no) * 4u) + 0x4u), t2);
    if ((c.u32((clip + 0x2Cu)) & 0x20u) != 0)
    {
        c.put32((self + 0x18u), c.u32((self + 0x18u)) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no) & 31u)))));
        c.put32(0x747A80u, c.u32(0x747A80u) | 0x800000u);
        c.put32(0x747A80u, c.u32(0x747A80u) | 0x80000000u);
        c.put32(0x747A80u, c.u32(0x747A80u) | 0x40000000u);
        c.put32(0x747A80u, c.u32(0x747A80u) | 0x20000000u);
        c.put32(0x747A80u, c.u32(0x747A80u) | 0x10000000u);
        c.put32(0x747A80u, c.u32(0x747A80u) | 0x1000000u);
        c.put32(0x747A80u, c.u32(0x747A80u) | 0x4000000u);
        c.put32(0x747A80u, c.u32(0x747A80u) | 0x8000000u);
    }
    c.put32(0x3C3CD4u, 1);
    c.put32(0x747A84u, c.s32(0x747A84u) | 0x2000);
    result = c.s32(((self + static_cast<uint32_t>(no) * 4u) + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a7ec0.c

// cMovie_haltActive
template <class Env>
bool f2B4D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t handle{};
    uint32_t track{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    handle = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B4F98u, 0x2B4D48u, {I(self), I(handle)}); // func_002B4F98
    t1 = static_cast<uint32_t>(c.v0());
    track = t1;
    if (track != 0)
    {
        c.call(0x2D42F8u, 0x2B4D58u, {I(track)}); // cMovieTrack_stop
    }
done:
    return c.leave();
}

// ---- src/cod/cmovie_stop.c

// cMovie_Stop
template <class Env>
bool f2B4D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t handle{};
    uint32_t track{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    handle = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B4F98u, 0x2B4D78u, {I(self), I(handle)}); // func_002B4F98
    t1 = static_cast<uint32_t>(c.v0());
    track = t1;
    if (track != 0)
    {
        c.call(0x2D42E0u, 0x2B4D88u, {I(track)}); // func_002D42E0
    }
    c.put32(0x747A84u, c.s32(0x747A84u) & (-8193));
done:
    return c.leave();
}

// ---- src/cod/0010d0e0.c

// cMovie_stopAllTracks
template <class Env>
bool f2B4DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t off2{};
    int32_t off{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    off2 = 0;
    off = 0;
    n = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(n >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t = static_cast<uint32_t>((add(off, static_cast<int32_t>(c.u32(self)))));
            {
                if (c.s32(t) != 0)
                {
                    t1 = 1u;
                    goto end2;
                }
                t1 = 0u;
                goto end2;
            }
        end2:;
            if (t1 != 0)
            {
                c.call(0x2D42E0u, 0x2B4E08u, {I((c.u32(self) + static_cast<uint32_t>(off2)))}); // func_002D42E0
            }
            off2 = static_cast<int32_t>(static_cast<uint32_t>(off2) + 0xACu);
            off = static_cast<int32_t>(static_cast<uint32_t>(off) + 0xACu);
        }
        n = sub(n, 1);
    }
    c.put32(0x747A84u, c.s32(0x747A84u) & (-8193));
done:
    return c.leave();
}

// ---- src/cod/001a7ec0.c

// cMovie_isIdle
template <class Env>
bool f2B4E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t_2{};
    uint8_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B4A50u, 0x2B4E5Cu, {I(self)}); // func_002B4A50
    t = c.u32(self);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t_2 = t;
            {
                if (c.s32(t_2) != 0)
                {
                    t1 = 1u;
                    goto end2;
                }
                t1 = 0u;
                goto end2;
            }
        end2:;
            if (static_cast<int32_t>(t1) == 1)
            {
                result = 0;
                goto done;
            }
        }
        i = add(i, 1);
        t = t + 172u;
    }
    result = 1;
    goto done;
    c.noResult();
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

// ---- src/cod/002b4f38.c

// func_002B4F38
template <class Env>
bool f2B4F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    int32_t count{};
    uint32_t t_2{};
    uint8_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    t = c.u32(self);
    count = 0;
    for (;;)
    {
        {
            t_2 = t;
            {
                if (c.s32(t_2) != 0)
                {
                    t1 = 1u;
                    goto end2;
                }
                t1 = 0u;
                goto end2;
            }
        end2:;
            if (!(t1 != 0))
            {
                result = count;
                goto done;
            }
            count = add(count, 1);
            if (count >= 3)
            {
                result = (-1);
                goto done;
            }
            t = t + 172u;
        }
        c.loop();
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001bd178.c

// func_002B4F78
template <class Env>
bool f2B4F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    n = (add(c.s32((self + 0x10u)), 1));
    c.put32((self + 0x10u), n);
    if (n == 0)
    {
        c.put32((self + 0x10u), 1);
    }
    result = c.s32((self + 0x10u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b4f98.c

// func_002B4F98
template <class Env>
bool f2B4F98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t handle{};
    int32_t i{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    handle = static_cast<uint32_t>(c.arg(1));
    if (handle == 0u)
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
            if (static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x4u))) == handle)
            {
                result = (c.u32(self) + static_cast<uint32_t>(i) * 172u);
                c.loop();
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fe1e0.c

// func_002B4FE8
template <class Env>
bool f2B4FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    int32_t key{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    uint32_t result{};
    base = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int32_t>(c.arg(1));
    p = (base + 0x1Cu);
    q_ = (base + 0x1Cu);
    i = 0;
    for (;;)
    {
        {
            if (c.s32(p) == key)
            {
                result = q_;
                goto done;
            }
            i = add(i, 1);
            q_ = q_ + static_cast<uint32_t>(8);
            p = p + static_cast<uint32_t>(8);
        }
        if (!(i < 64)) break;
        c.loop();
    }
    result = 0x0u;
    goto done;
    c.noResult();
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

// ---- src/cod/002af638.c

// func_002B5AE8
template <class Env>
bool f2B5AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/001dece0.c

// func_002B5AF8
template <class Env>
bool f2B5AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t size{};
    uint32_t res{};
    int32_t i{};
    uint32_t v{};
    int32_t t1{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    c.copy(sp, 0x44B288u, 0x8u);
    c.call(0x2B4FE8u, 0x2B5B38u, {I(a0), I(0)}); // func_002B4FE8
    t1 = static_cast<int32_t>(c.v0());
    res = static_cast<uint32_t>(t1);
    if (res == 0x0u)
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
            c.call(0x30EE08u, 0x2B5B78u, {I(size), I(0x80u), I(c.u32((sp + static_cast<uint32_t>(i) * 4u)))}); // _MemoryAlloc
            t2 = static_cast<uint32_t>(c.v0());
            v = t2;
            if (v != 0x0u)
            {
                c.put32(res, v);
                c.put32((res + 0x4u), c.u32((sp + static_cast<uint32_t>(i) * 4u)));
                result = v;
                c.loop();
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b5bb8.c

// FreeEntrySlot_2B5BB8
template <class Env>
bool f2B5BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t s0{};
    int32_t v0{};
    int32_t v1{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x2B4FE8u, 0x2B5BCCu, {I(a0), I(a2)}); // func_002B4FE8
    t1 = static_cast<int32_t>(c.v0());
    s0 = static_cast<uint32_t>(t1);
    v0 = c.s32(s0);
    v1 = c.s32((s0 + 0x4u));
    if (v0 != 0)
    {
        c.call(0x2A9680u, 0x2B5BE4u, {I(static_cast<uint32_t>(v1)), I(static_cast<uint32_t>(v0))}); // cHeap_free
    }
    c.put32(s0, 0);
    c.put32((s0 + 0x4u), 0);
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

// ---- src/cod/0012a2e0.c

// cNode_construct
template <class Env>
bool f2B5C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t name{};
    uint32_t parent{};
    uint32_t m{};
    uint32_t m2{};
    float one{};
    uint32_t sc{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<int32_t>(c.arg(1));
    parent = static_cast<uint32_t>(c.arg(2));
    one = 1.0f;
    c.put32(self, name);
    c.put32((self + 0xF0u), 0x44B310u);
    sc = (self + 0x20u);
    c.putF((self + 0x20u), one);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
    c.put32((self + 0x10u), 0x0u);
    c.put8((self + 0x14u), 0u);
    c.put8((self + 0x15u), 0u);
    c.put8((self + 0x16u), 0u);
    c.putF((sc + 0x4u), one);
    c.putF((sc + 0x8u), one);
    c.putF((sc + 0xCu), one);
    c.putQuad((self + 0x30u), vf0);
    c.putQuad((self + 0x40u), vf0);
    c.put32((self + 0x90u), 0);
    c.putQuad((self + 0xA0u), vf0);
    c.call(0x2B5D58u, 0x2B5C94u, {I(self), I(parent)}); // func_002B5D58
    m = (self + 0x50u);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((m + 0x30u), vf4);
    c.putQuad((m + 0x20u), vf5);
    c.putQuad((m + 0x10u), vf6);
    c.putQuad(m, vf7);
    m2 = (self + 0xB0u);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((m2 + 0x30u), vf4);
    c.putQuad((m2 + 0x20u), vf5);
    c.putQuad((m2 + 0x10u), vf6);
    c.putQuad(m2, vf7);
    result = self;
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

// ---- src/cod/002b5cf0.c

// func_002B5CF0
template <class Env>
bool f2B5CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    s0 = a0;
    once0 = 0u;
    for (;;)
    {
        if (!(c.u32((s0 + 0x8u)) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2B5D58u, 0x2B5D20u, {I(c.u32((s0 + 0x8u))), I(a1)}); // func_002B5D58
        }
    }
    c.put32((s0 + 0x8u), 0x0u);
    c.call(0x2B5EC0u, 0x2B5D3Cu, {I(s0)}); // func_002B5EC0
done:
    return c.leave();
}

// ---- src/cod/002b5d58.c

// func_002B5D58
template <class Env>
bool f2B5D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t parent{};
    uint32_t self{};
    uint32_t to{};
    uint32_t p{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    arg = static_cast<uint32_t>(c.arg(0));
    parent = static_cast<uint32_t>(c.arg(1));
    self = arg;
    to = parent;
    if (parent == 0x0u)
    {
        c.call(0x2B6080u, 0x2B5D84u, {I(sp), I(self)}); // func_002B6080
        c.call(0x2B60D0u, 0x2B5D94u, {I((sp + 0x10u)), I(self)}); // func_002B60D0
        c.call(0x2B6160u, 0x2B5DA4u, {I((sp + 0x20u)), I(self)}); // StoreVecFromFieldB0_2B6160
        c.call(0x2B5EC0u, 0x2B5DACu, {I(arg)}); // func_002B5EC0
        c.put32((self + 0x4u), 0x0u);
        c.call(0x2B61D8u, 0x2B5DBCu, {I(self), I(sp)}); // cNode_setLocalScale
        c.call(0x2B6230u, 0x2B5DC8u, {I(self), I((sp + 0x10u))}); // func_002B6230
        c.call(0x2B6288u, 0x2B5DD4u, {I(self), I((sp + 0x20u))}); // cNode_setLocalTranslation
    }
    else
    {
        c.call(0x2B5E50u, 0x2B5DE4u, {I(self)}); // func_002B5E50
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.put32((self + 0x4u), to);
            if (c.u32((to + 0x8u)) == 0x0u)
            {
                c.put32((to + 0x8u), self);
            }
            else
            {
                p = c.u32((to + 0x8u));
                once0 = 0u;
                for (;;)
                {
                    if (!(c.u32((p + 0x10u)) != 0x0u)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        p = c.u32((p + 0x10u));
                    }
                }
                c.put32((self + 0xCu), p);
                c.put32((p + 0x10u), self);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002b5e50.c

// func_002B5E50
template <class Env>
bool f2B5E50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fab28.c

// func_002B5E58
template <class Env>
bool f2B5E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    this_ = static_cast<uint32_t>(c.arg(0));
    n = 0;
    p = c.u32((this_ + 0x8u));
    if (p != 0x0u)
    {
        n = 1;
        p = c.u32((p + 0x10u));
        once0 = 0u;
        for (;;)
        {
            if (!(p != 0x0u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                n = add(n, 1);
            }
            p = c.u32((p + 0x10u));
        }
    }
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001e3218.c

// func_002B5E90
template <class Env>
bool f2B5E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t n{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    p = c.u32((obj + 0x8u));
    once0 = 0u;
    for (;;)
    {
        t1 = n;
        n = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = c.u32((p + 0x10u));
        }
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fb2d8.c

// func_002B5EC0
template <class Env>
bool f2B5EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t q_{};
    n = static_cast<uint32_t>(c.arg(0));
    if (c.u32((n + 0x4u)) == 0x0u)
    {
        goto done;
    }
    q_ = c.u32((n + 0x10u));
    if (q_ != 0x0u)
    {
        c.put32((q_ + 0xCu), c.u32((n + 0xCu)));
    }
    q_ = c.u32((n + 0xCu));
    if (q_ != 0x0u)
    {
        c.put32((q_ + 0x10u), c.u32((n + 0x10u)));
    }
    else
    {
        q_ = c.u32((n + 0x4u));
        c.put32((q_ + 0x8u), c.u32((n + 0x10u)));
    }
    c.put32((n + 0x10u), 0x0u);
    c.put32((n + 0xCu), 0x0u);
    c.put32((n + 0x4u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/002b5f18.c

// func_002B5F18
template <class Env>
bool f2B5F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0013cf20.c

// cNode_setTranslationFromParent
template <class Env>
bool f2B5F28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t parent{};
    int32_t t1{};
    uint32_t r_{};
    uint32_t a_{};
    uint32_t b_{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6370u, 0x2B5F48u, {I(self)}); // cNode_clearActiveRecursive
    c.putQuad(sp, vf0);
    c.call(0x2B5E50u, 0x2B5F54u, {I(self)}); // func_002B5E50
    t1 = static_cast<int32_t>(c.v0());
    parent = static_cast<uint32_t>(t1);
    if (parent != 0x0u)
    {
        c.call(0x2B60D0u, 0x2B5F68u, {I((sp + 0x10u)), I(parent)}); // func_002B60D0
        r_ = (sp + 0x10u);
        if (sp != r_)
        {
            c.putF(sp, c.f32((sp + 0x10u)));
            c.putF((sp + 0x4u), c.f32((sp + 0x14u)));
            c.putF((sp + 0x8u), c.f32((sp + 0x18u)));
        }
    }
    a_ = pos;
    b_ = sp;
    c.putQuad((sp + 0x20u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x2B6230u, 0x2B5FB0u, {I(self), I((sp + 0x10u))}); // func_002B6230
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00126918.c

// cNode_setTranslationFromWorld
template <class Env>
bool f2B5FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t vec{};
    uint32_t parent{};
    int32_t t1{};
    int32_t t2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6370u, 0x2B5FE8u, {I(self)}); // cNode_clearActiveRecursive
    c.call(0x2B5E50u, 0x2B5FF0u, {I(self)}); // func_002B5E50
    t1 = static_cast<int32_t>(c.v0());
    parent = static_cast<uint32_t>(t1);
    if (parent != 0x0u)
    {
        c.call(0x2B61B0u, 0x2B6000u, {I(parent)}); // CallThenReturnPlusB0_002B6420_2B61B0
        t2 = static_cast<int32_t>(c.v0());
        c.call(0x147568u, 0x2B600Cu, {I(sp), I(static_cast<uint32_t>(t2))}); // MtxInverse
        vec = (sp + 0x50u);
    }
    else
    {
        vf4 = blend<15>(vf4, vf0);
        vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
        vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
        vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
        c.putQuad((sp + 0x30u), vf4);
        c.putQuad((sp + 0x20u), vf5);
        c.putQuad((sp + 0x10u), vf6);
        c.putQuad(sp, vf7);
        vec = (sp + 0x50u);
    }
    vf4 = c.quad(pos);
    c.putQuad((sp + 0x50u), vf4);
    c.call(0x30A2B0u, 0x2B6050u, {I(vec), I(sp), I(vec)}); // sceVu0ApplyMatrix
    vf4 = c.quad(vec);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x2B6288u, 0x2B6064u, {I(self), I((sp + 0x40u))}); // cNode_setLocalTranslation
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/002b6080.c

// func_002B6080
template <class Env>
bool f2B6080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.putQuad(sp, vf0);
    c.call(0x2B6420u, 0x2B60A4u, {I(a1)}); // cNode_updateWorldMatrix
    c.call(0x148160u, 0x2B60B0u, {I(sp), I((a1 + 0xB0u))}); // MtxGetScaleVec
    vf4 = c.quad(sp);
    c.putQuad(a0, vf4);
    result = a0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b6fb8.c

// func_002B60D0
template <class Env>
bool f2B60D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6420u, 0x2B60F0u, {I(a1)}); // cNode_updateWorldMatrix
    c.putQuad(sp, vf0);
    if ((((!feq(c.f32((a1 + 0x20u)), 0.0f)) && (!feq(c.f32((a1 + 0x24u)), 0.0f))) && (!feq(c.f32((a1 + 0x28u)), 0.0f))))
    {
        c.call(0x147C88u, 0x2B6140u, {I(sp), I((a1 + 0xB0u)), I(0)}); // func_00147C88
    }
    vf4 = c.quad(sp);
    c.putQuad(a0, vf4);
    result = a0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014b6f8.c

// StoreVecFromFieldB0_2B6160
template <class Env>
bool f2B6160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.putQuad(sp, vf0);
    c.call(0x2B6420u, 0x2B6184u, {I(a1)}); // cNode_updateWorldMatrix
    c.call(0x147C60u, 0x2B6190u, {I(sp), I((a1 + 0xB0u))}); // ForwardVec3At30_147C60
    vf4 = c.quad(sp);
    c.putQuad(a0, vf4);
    result = a0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00200cb0.c

// CallThenReturnPlusB0_002B6420_2B61B0
template <class Env>
bool f2B61B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x2B6420u, 0x2B61C4u, {I(a0)}); // cNode_updateWorldMatrix
    result = (add(a0, 176));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00134880.c

// cNode_setLocalScale
template <class Env>
bool f2B61D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    uint32_t d_{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6400u, 0x2B61F4u, {I(self)}); // func_002B6400
    d_ = (self + 0x20u);
    if (d_ != v)
    {
        c.putF(d_, c.f32(v));
        c.putF((d_ + 0x4u), c.f32((v + 0x4u)));
        c.putF((d_ + 0x8u), c.f32((v + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/001c8f30.c

// func_002B6230
template <class Env>
bool f2B6230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6400u, 0x2B624Cu, {I(a0)}); // func_002B6400
    v0 = (a0 + 0x30u);
    if (v0 != a1)
    {
        c.putF((a0 + 0x30u), c.f32(a1));
        c.putF((v0 + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((v0 + 0x8u), c.f32((a1 + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/00134880.c

// cNode_setLocalTranslation
template <class Env>
bool f2B6288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    uint32_t d_{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    c.call(0x2B6400u, 0x2B62A4u, {I(self)}); // func_002B6400
    d_ = (self + 0x40u);
    if (d_ != v)
    {
        c.putF(d_, c.f32(v));
        c.putF((d_ + 0x4u), c.f32((v + 0x4u)));
        c.putF((d_ + 0x8u), c.f32((v + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/002b62e0.c

// CopyVec16From20_B62E0
template <class Env>
bool f2B62E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t self{};
    uint32_t t1{};
    uint32_t result{};
    __m128 vf4 = c.vf(4);
    out = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    t1 = (self + 0x20u);
    vf4 = c.quad(t1);
    c.putQuad(out, vf4);
    result = out;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b62f8.c

// func_002B62F8
template <class Env>
bool f2B62F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t t1{};
    uint32_t result{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    t1 = (a1 + 0x30u);
    vf4 = c.quad(t1);
    c.putQuad(a0, vf4);
    result = a0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b6310.c

// func_002B6310
template <class Env>
bool f2B6310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t self{};
    uint32_t t1{};
    uint32_t result{};
    __m128 vf4 = c.vf(4);
    out = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    t1 = (self + 0x40u);
    vf4 = c.quad(t1);
    c.putQuad(out, vf4);
    result = out;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00126770.c

// func_002B6328
template <class Env>
bool f2B6328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x2B64C0u, 0x2B633Cu, {I(a0)}); // func_002B64C0
    result = (add(a0, 80));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0028b148.c

// func_002B6350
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

// ---- src/cod/001de7c8.c

// cNode_clearActiveRecursive
template <class Env>
bool f2B6370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t i{};
    int32_t n{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B6510u, 0x2B638Cu, {I(self)}); // func_002B6510
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2B5E58u, 0x2B63A0u, {I(self)}); // func_002B5E58
        t2 = static_cast<int32_t>(c.v0());
        n = t2;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < n)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x2B5E90u, 0x2B63B8u, {I(self), I(i)}); // func_002B5E90
                t3 = static_cast<uint32_t>(c.v0());
                c.toItself(0x2B63C4u, {I(t3)});
                f2B6370(env, ctx);
                c.fromItself(); // cNode_clearActiveRecursive
            }
            i = add(i, 1);
        }
        c.put32((self + 0x90u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x90u))) & 0xFFFFFFFEu)));
    }
done:
    return c.leave();
}

// ---- src/cod/002ba878.c

// func_002B6400
template <class Env>
bool f2B6400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x16u), 0);
    c.call(0x2B6370u, 0x2B6414u, {I(self)}); // cNode_clearActiveRecursive
done:
    return c.leave();
}

// ---- src/cod/001de7c8.c

// cNode_updateWorldMatrix
template <class Env>
bool f2B6420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t parent{};
    int32_t t2{};
    uint32_t parentMtx{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B6510u, 0x2B643Cu, {I(self)}); // func_002B6510
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x2B5E50u, 0x2B644Cu, {I(self)}); // func_002B5E50
        t2 = static_cast<int32_t>(c.v0());
        parent = static_cast<uint32_t>(t2);
        if (parent != 0x0u)
        {
            c.call(0x2B61B0u, 0x2B645Cu, {I(parent)}); // CallThenReturnPlusB0_002B6420_2B61B0
            t3 = static_cast<uint32_t>(c.v0());
            parentMtx = t3;
            t5 = (self + 0xB0u);
            c.call(0x2B6328u, 0x2B6468u, {I(self)}); // func_002B6328
            t4 = static_cast<uint32_t>(c.v0());
            c.call(0x147548u, 0x2B6478u, {I(t5), I(parentMtx), I(t4)}); // MtxMultiply
        }
        else
        {
            t7 = (self + 0xB0u);
            c.call(0x2B6328u, 0x2B648Cu, {I(self)}); // func_002B6328
            t6 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2B6498u, {I(t7), I(t6)}); // MtxCopy
        }
        c.put32((self + 0x90u), c.s32((self + 0x90u)) | 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0012bfb8.c

// func_002B64C0
template <class Env>
bool f2B64C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x16u))) == 0)
    {
        c.call(0x147A48u, 0x2B64F4u, {I((self + 0x50u)), I(static_cast<int32_t>((self + 0x40u))), I(static_cast<int32_t>((self + 0x30u))), I(static_cast<int32_t>((self + 0x20u))), I(static_cast<int32_t>(c.u8((self + 0x15u))))}); // MtxInitCoord
        c.put8((self + 0x16u), 1u);
    }
done:
    return c.leave();
}

// ---- src/cod/002af638.c

// func_002B6510
template <class Env>
bool f2B6510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((a0 + 0x90u)) != 0);
    goto done;
    c.noResult();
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

// ---- src/cod/00150048.c

// cNode__dtor
template <class Env>
bool f2B6568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0xF0u), 0x44B310u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2B658Cu, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Clear_Bytes_D_003C2554_D_003C2555_2B6598
template <class Env>
bool f2B6598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put8(0x3C2555u, 0);
    c.put8(0x3C2554u, 0);
done:
    return c.leave();
}

// ---- src/cod/cnowloading_executetask.c

// cNowLoading_executeTask
template <class Env>
bool f2B65B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u8(0x3C2554u) != 0)
    {
        goto done;
    }
    c.put8(0x3C2554u, 1u);
    c.call(0x2D5470u, 0x2B65E4u, {I(0x752C00u), I(0x2B6600u), I((-1))}); // cTaskManager_execute
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cNowLoading_exitTask
template <class Env>
bool f2B65F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8(0x3C2555u, 1);
done:
    return c.leave();
}

// ---- ours/2B6688.c

// func_002B6688
template <class Env>
bool f2B6688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once4{};
    id = static_cast<int32_t>(c.arg(0));
    if (id == 612)
    {
        result = 4;
        goto done;
    }
    if (static_cast<uint32_t>((sub(id, 768))) < 0x200u)
    {
        L1_ret0:;
        result = 0;
        goto done;
        L2_ret3:;
        result = 3;
        goto done;
        L3_ret2:;
        result = 2;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(c.s32((0x44B360u + i * 4u)) != 0xFFFF)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (id == c.s32((0x44B360u + i * 4u)))
            {
                c.loop();
                goto L1_ret0;
            }
        }
        i = i + 1u;
    }
    i = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(c.s32((0x44B378u + i * 4u)) != 0xFFFF)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            if (id == c.s32((0x44B378u + i * 4u)))
            {
                c.loop();
                goto L2_ret3;
            }
        }
        i = i + 1u;
    }
    i = 0u;
    once4 = 0u;
    for (;;)
    {
        if (!(c.s32((0x44B410u + i * 4u)) != 0xFFFF)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            if (id == c.s32((0x44B410u + i * 4u)))
            {
                c.loop();
                goto L3_ret2;
            }
        }
        i = i + 1u;
    }
    if (static_cast<uint32_t>((sub(id, 512))) < 0x100u)
    {
        result = 3;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b6768.c

// cObjSimple_Initialize
template <class Env>
bool f2B6768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t m1{};
    uint32_t m2{};
    int32_t n{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    int32_t result{};
    int32_t t8{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x4D0u))) == 0)
    {
        c.call(0x31CCF0u, 0x2B679Cu, {I(c.u32((a0 + 0x304u))), I(0x44B4B8u), I(0)}); // SearchData
        t1 = static_cast<uint32_t>(c.v0());
        m1 = t1;
        c.call(0x31CCF0u, 0x2B67B4u, {I(c.u32((a0 + 0x304u))), I(0x44B4A8u), I(0)}); // SearchData
        t2 = static_cast<uint32_t>(c.v0());
        m2 = t2;
        if (m2 == 0x0u)
        {
            c.call(0x31CCF0u, 0x2B6818u, {I(c.u32((a0 + 0x304u))), I(0x44B4B0u), I(0)}); // SearchData
            t3 = static_cast<uint32_t>(c.v0());
            m2 = t3;
        }
    }
    else
    {
        c.call(0x31CCF0u, 0x2B67E0u, {I(c.u32((a0 + 0x304u))), I(0x44B4B8u), I(c.s32((a0 + 0x4D4u)))}); // SearchData
        t4 = static_cast<uint32_t>(c.v0());
        m1 = t4;
        c.call(0x31CCF0u, 0x2B67F8u, {I(c.u32((a0 + 0x304u))), I(0x44B4A8u), I(c.s32((a0 + 0x4D4u)))}); // SearchData
        t5 = static_cast<uint32_t>(c.v0());
        m2 = t5;
        if (m2 == 0x0u)
        {
            c.call(0x31CCF0u, 0x2B6818u, {I(c.u32((a0 + 0x304u))), I(0x44B4B0u), I(c.s32((a0 + 0x4D4u)))}); // SearchData
            t6 = static_cast<uint32_t>(c.v0());
            m2 = t6;
        }
    }
    c.call(0x2B6688u, 0x2B6824u, {I(static_cast<int32_t>(c.u16((a0 + 0x2FEu))))}); // func_002B6688
    t7 = static_cast<int32_t>(c.v0());
    n = t7;
    c.put32((a0 + 0x4DCu), n);
    switch (n)
    {
        case 1:;
        c.call(0x14EF50u, 0x2B6864u, {I(a0), I((a0 + 0x4F0u)), I(0x3C3F68u)}); // cObjBase_KageInit
        break;
        case 2:;
        c.call(0x14EF50u, 0x2B6880u, {I(a0), I((a0 + 0x4F0u)), I(0x3C3F58u)}); // cObjBase_KageInit
        c.put32((a0 + 0x4A8u), (c.s32((a0 + 0x4A8u)) | 0x40000000));
        break;
        case 3:;
        c.call(0x14EF50u, 0x2B68A0u, {I(a0), I((a0 + 0x4F0u)), I(0x3C3F68u)}); // cObjBase_KageInit
        c.put32((a0 + 0x4A8u), (c.s32((a0 + 0x4A8u)) | 0x20000000));
        break;
        case 4:;
        c.call(0x14EF50u, 0x2B68C8u, {I(a0), I((a0 + 0x4F0u)), I(0x3C3FB0u)}); // cObjBase_KageInit
        break;
        case 0:;
        break;
    }
    c.put32((a0 + 0x254u), (c.s32((a0 + 0x254u)) | 0x8000000));
    if (m1 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x149738u, 0x2B68F4u, {I(a0), I(m1), I(m2), I(0), I(0)}); // cModel_setupModel
    t8 = static_cast<int32_t>(c.v0());
    result = t8;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// cObjSimple_R0_Init
template <class Env>
bool f2B6918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 1u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/002b6da0.c

// cObjSimple_UpdateHandMesh
template <class Env>
bool f2B6DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hand{};
    uint32_t model{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    float bendR{};
    float bendL{};
    float step{};
    self = static_cast<uint32_t>(c.arg(0));
    model = self;
    b = self;
    frame = sp;
    idx = 27;
    {
        t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t2;
        c.put32(frame, t2);
        if (idx < n)
        {
            t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t1 = 0x0u;
        goto end1;
    }
end1:;
    hand = t1;
    if (hand != 0x0u)
    {
        bendR = c.f32((hand + 0x100u));
        bendL = c.f32((hand + 0x108u));
        step = 0.17453292f;
        c.call(0x14A338u, 0x2B6E1Cu, {I(model), I(0x44B4D8u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B6E34u, {I(model), I(0x44B4E0u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B6E4Cu, {I(model), I(0x44B4E8u), I(0)}); // cModel_setMeshDisplay
        switch (toInt((fdiv(bendR, step))))
        {
            case 0:;
            default:;
            c.call(0x14A338u, 0x2B6E98u, {I(model), I(0x44B4D8u), I(1)}); // cModel_setMeshDisplay
            break;
            case 1:;
            c.call(0x14A338u, 0x2B6E98u, {I(model), I(0x44B4E0u), I(1)}); // cModel_setMeshDisplay
            break;
            case 2:;
            c.call(0x14A338u, 0x2B6EACu, {I(model), I(0x44B4E8u), I(1)}); // cModel_setMeshDisplay
            break;
        }
        c.call(0x14A338u, 0x2B6EC4u, {I(model), I(0x44B4F0u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B6EDCu, {I(model), I(0x44B4F8u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B6EF4u, {I(model), I(0x44B500u), I(0)}); // cModel_setMeshDisplay
        switch (toInt((fdiv(bendL, step))))
        {
            case 0:;
            default:;
            c.call(0x14A338u, 0x2B6F40u, {I(model), I(0x44B4F0u), I(1)}); // cModel_setMeshDisplay
            break;
            case 1:;
            c.call(0x14A338u, 0x2B6F40u, {I(model), I(0x44B4F8u), I(1)}); // cModel_setMeshDisplay
            break;
            case 2:;
            c.call(0x14A338u, 0x2B6F40u, {I(model), I(0x44B500u), I(1)}); // cModel_setMeshDisplay
            break;
        }
    }
    else
    {
        c.call(0x14A338u, 0x2B6F5Cu, {I(model), I(0x44B4D8u), I(1)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B6F70u, {I(model), I(0x44B4E0u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B6F84u, {I(model), I(0x44B4E8u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B6F98u, {I(model), I(0x44B4F0u), I(1)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B6FACu, {I(model), I(0x44B4F8u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B6FC0u, {I(model), I(0x44B500u), I(0)}); // cModel_setMeshDisplay
    }
done:
    return c.leave();
}

// ---- src/cod/002b6fe8.c

// cObjSimple_FollowParent
template <class Env>
bool f2B6FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t idx{};
    int32_t sel{};
    uint32_t obj{};
    uint32_t o{};
    int32_t n{};
    int32_t ok{};
    uint32_t ep{};
    uint32_t dd{};
    uint32_t ss{};
    uint32_t dd_2{};
    uint32_t ss_2{};
    uint32_t m{};
    uint32_t o2{};
    uint32_t d2{};
    uint32_t s2{};
    int32_t n_2{};
    uint32_t ep_2{};
    uint32_t dp{};
    int32_t t1{};
    int32_t i{};
    int32_t n_3{};
    uint32_t ep_3{};
    uint32_t dp_2{};
    int32_t t2{};
    int32_t n_4{};
    uint32_t ep_4{};
    uint32_t dp_3{};
    int32_t t3{};
    int32_t i_2{};
    int32_t n_5{};
    uint32_t ep_5{};
    uint32_t dp_4{};
    int32_t t4{};
    int32_t i_3{};
    int32_t n_6{};
    uint32_t ep_6{};
    uint32_t dp_5{};
    int32_t t5{};
    int32_t i_4{};
    int32_t n_7{};
    uint32_t ep_7{};
    uint32_t dp_6{};
    int32_t t6{};
    int32_t i_5{};
    int32_t n_8{};
    uint32_t ep_8{};
    uint32_t dp_7{};
    int32_t t7{};
    int32_t i_6{};
    int32_t n_9{};
    uint32_t ep_9{};
    uint32_t dp_8{};
    int32_t t8{};
    int32_t n_10{};
    uint32_t ep_10{};
    uint32_t dp_9{};
    int32_t t9{};
    int32_t i_7{};
    int32_t n_11{};
    uint32_t ep_11{};
    uint32_t dp_10{};
    int32_t t10{};
    int32_t i_8{};
    int32_t n_12{};
    uint32_t ep_12{};
    uint32_t dp_11{};
    int32_t t11{};
    int32_t n_13{};
    uint32_t ep_13{};
    uint32_t dp_12{};
    int32_t t12{};
    int32_t i_9{};
    int32_t n_14{};
    uint32_t ep_14{};
    uint32_t dp_13{};
    int32_t t13{};
    int32_t i_10{};
    int32_t n_15{};
    uint32_t ep_15{};
    uint32_t dp_14{};
    int32_t t14{};
    int32_t n_16{};
    uint32_t ep_16{};
    uint32_t dp_15{};
    int32_t t15{};
    int32_t i_11{};
    int32_t n_17{};
    uint32_t ep_17{};
    uint32_t dp_16{};
    int32_t t16{};
    int32_t n_18{};
    uint32_t ep_18{};
    uint32_t dp_17{};
    int32_t t17{};
    int32_t i_12{};
    int32_t n_19{};
    uint32_t ep_19{};
    uint32_t dp_18{};
    int32_t t18{};
    int32_t n_20{};
    uint32_t ep_20{};
    uint32_t dp_19{};
    int32_t t19{};
    int32_t i_13{};
    int32_t n_21{};
    uint32_t ep_21{};
    uint32_t dp_20{};
    int32_t t20{};
    int32_t i_14{};
    int32_t n_22{};
    uint32_t ep_22{};
    uint32_t dp_21{};
    int32_t t21{};
    int32_t i_15{};
    int32_t n_23{};
    uint32_t ep_23{};
    uint32_t dp_22{};
    int32_t t22{};
    int32_t i_16{};
    int32_t n_24{};
    uint32_t ep_24{};
    uint32_t dp_23{};
    int32_t t23{};
    int32_t i_17{};
    int32_t n_25{};
    uint32_t ep_25{};
    uint32_t dp_24{};
    int32_t t24{};
    int32_t i_18{};
    int32_t n_26{};
    uint32_t ep_26{};
    uint32_t dp_25{};
    int32_t t25{};
    int32_t n_27{};
    uint32_t ep_27{};
    uint32_t dp_26{};
    int32_t t26{};
    int32_t i_19{};
    int32_t n_28{};
    uint32_t ep_28{};
    uint32_t dp_27{};
    int32_t t27{};
    int32_t i_20{};
    int32_t n_29{};
    uint32_t ep_29{};
    uint32_t dp_28{};
    int32_t t28{};
    int32_t i_21{};
    int32_t n_30{};
    uint32_t ep_30{};
    uint32_t dp_29{};
    int32_t t29{};
    int32_t i_22{};
    int32_t n_31{};
    uint32_t ep_31{};
    uint32_t dp_30{};
    int32_t t30{};
    int32_t i_23{};
    int32_t n_32{};
    uint32_t ep_32{};
    uint32_t dp_31{};
    int32_t t31{};
    int32_t i_24{};
    int32_t n_33{};
    uint32_t ep_33{};
    uint32_t dp_32{};
    int32_t t32{};
    uint32_t o3{};
    uint32_t d3{};
    uint32_t s3{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = c.s32((self + 0x30B4u));
    if (idx != (-1))
    {
        o = c.u32((self + 0x30B0u));
        n = static_cast<int32_t>(c.u8((o + 0x2B4u)));
        ok = 0;
        c.put32(sp, n);
        if (idx >= 0)
        {
            ok = static_cast<int32_t>(idx < n);
            n = 0;
        }
        if ((ok & 255) != 0)
        {
            ep = c.u32((c.u32((o + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
        }
        else
        {
            ep = 0x0u;
        }
        dd = c.u32((self + 0xF0u));
        ss = (self + 0x30C0u);
        if (dd != ss)
        {
            c.putF(dd, c.f32(ss));
            c.putF((dd + 0x4u), c.f32((ss + 0x4u)));
            c.putF((dd + 0x8u), c.f32((ss + 0x8u)));
        }
        c.call(0x30A2B0u, 0x2B7070u, {I(c.u32((self + 0xF0u))), I((ep + 0x80u)), I(c.u32((self + 0xF0u)))}); // sceVu0ApplyMatrix
    }
    else
    {
        dd_2 = c.u32((self + 0xF0u));
        ss_2 = (self + 0x30C0u);
        if (dd_2 != ss_2)
        {
            c.putF(dd_2, c.f32(ss_2));
            c.putF((dd_2 + 0x4u), c.f32((ss_2 + 0x4u)));
            c.putF((dd_2 + 0x8u), c.f32((ss_2 + 0x8u)));
        }
        m = c.u32((self + 0xF0u));
        c.call(0x30A2B0u, 0x2B70B4u, {I(m), I((c.u32((self + 0x30B0u)) + 0x80u)), I(m)}); // sceVu0ApplyMatrix
    }
    o2 = c.u32((self + 0x30B0u));
    d2 = (self + 0x100u);
    s2 = (o2 + 0x100u);
    if (d2 != s2)
    {
        c.putF(d2, c.f32(s2));
        c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
        c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
    }
    sel = c.s32((self + 0x30A4u));
    switch (sel)
    {
        case 1:;
        t1 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_2 = t1;
        c.put32(sp, t1);
        if (n_2 != 0)
        {
            ep_2 = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            ep_2 = 0x0u;
        }
        dp = c.u32((ep_2 + 0xD0u));
        c.putF(dp, c.f32(0x3BD880u));
        c.putF((dp + 0x4u), c.f32(0x3BD884u));
        c.putF((dp + 0x8u), c.f32(0x3BD888u));
        i = 1;
        t2 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_3 = t2;
        c.put32(sp, t2);
        if (i < n_3)
        {
            ep_3 = c.u32((c.u32((self + 0x278u)) + 0x4u));
        }
        else
        {
            ep_3 = 0x0u;
        }
        dp_2 = c.u32((ep_3 + 0xD0u));
        c.putF(dp_2, c.f32(0x3BD880u));
        c.putF((dp_2 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_2 + 0x8u), c.f32(0x3BD888u));
        t3 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_4 = t3;
        c.put32(sp, t3);
        if (n_4 != 0)
        {
            ep_4 = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            ep_4 = 0x0u;
        }
        dp_3 = (ep_4 + 0xE0u);
        c.putF(dp_3, c.f32(0x3BD880u));
        c.putF((dp_3 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_3 + 0x8u), c.f32(0x3BD888u));
        i_2 = 1;
        t4 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_5 = t4;
        c.put32(sp, t4);
        if (i_2 < n_5)
        {
            ep_5 = c.u32((c.u32((self + 0x278u)) + 0x4u));
        }
        else
        {
            ep_5 = 0x0u;
        }
        dp_4 = (ep_5 + 0xE0u);
        c.putF(dp_4, c.f32(0x3BD880u));
        c.putF((dp_4 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_4 + 0x8u), c.f32(0x3BD888u));
        i_3 = 17;
        t5 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_6 = t5;
        c.put32(sp, t5);
        if (i_3 < n_6)
        {
            ep_6 = c.u32((c.u32((self + 0x278u)) + 0x44u));
        }
        else
        {
            ep_6 = 0x0u;
        }
        dp_5 = c.u32((ep_6 + 0xD0u));
        c.putF(dp_5, c.f32(0x3BD880u));
        c.putF((dp_5 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_5 + 0x8u), c.f32(0x3BD888u));
        i_4 = 18;
        t6 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_7 = t6;
        c.put32(sp, t6);
        if (i_4 < n_7)
        {
            ep_7 = c.u32((c.u32((self + 0x278u)) + 0x48u));
        }
        else
        {
            ep_7 = 0x0u;
        }
        dp_6 = c.u32((ep_7 + 0xD0u));
        c.putF(dp_6, c.f32(0x3BD880u));
        c.putF((dp_6 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_6 + 0x8u), c.f32(0x3BD888u));
        i_5 = 17;
        t7 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_8 = t7;
        c.put32(sp, t7);
        if (i_5 < n_8)
        {
            ep_8 = c.u32((c.u32((self + 0x278u)) + 0x44u));
        }
        else
        {
            ep_8 = 0x0u;
        }
        dp_7 = (ep_8 + 0xE0u);
        c.putF(dp_7, c.f32(0x3BD880u));
        c.putF((dp_7 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_7 + 0x8u), c.f32(0x3BD888u));
        i_6 = 18;
        t8 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_9 = t8;
        c.put32(sp, t8);
        if (i_6 < n_9)
        {
            ep_9 = c.u32((c.u32((self + 0x278u)) + 0x48u));
        }
        else
        {
            ep_9 = 0x0u;
        }
        dp_8 = (ep_9 + 0xE0u);
        c.putF(dp_8, c.f32(0x3BD880u));
        c.putF((dp_8 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_8 + 0x8u), c.f32(0x3BD888u));
        break;
        case 2:;
        t9 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_10 = t9;
        c.put32(sp, t9);
        if (n_10 != 0)
        {
            ep_10 = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            ep_10 = 0x0u;
        }
        dp_9 = c.u32((ep_10 + 0xD0u));
        c.putF(dp_9, c.f32(0x3BD880u));
        c.putF((dp_9 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_9 + 0x8u), c.f32(0x3BD888u));
        i_7 = 1;
        t10 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_11 = t10;
        c.put32(sp, t10);
        if (i_7 < n_11)
        {
            ep_11 = c.u32((c.u32((self + 0x278u)) + 0x4u));
        }
        else
        {
            ep_11 = 0x0u;
        }
        dp_10 = c.u32((ep_11 + 0xD0u));
        c.putF(dp_10, c.f32(0x3BD880u));
        c.putF((dp_10 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_10 + 0x8u), c.f32(0x3BD888u));
        i_8 = 2;
        t11 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_12 = t11;
        c.put32(sp, t11);
        if (i_8 < n_12)
        {
            ep_12 = c.u32((c.u32((self + 0x278u)) + 0x8u));
        }
        else
        {
            ep_12 = 0x0u;
        }
        dp_11 = c.u32((ep_12 + 0xD0u));
        c.putF(dp_11, c.f32(0x3BD880u));
        c.putF((dp_11 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_11 + 0x8u), c.f32(0x3BD888u));
        t12 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_13 = t12;
        c.put32(sp, t12);
        if (n_13 != 0)
        {
            ep_13 = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            ep_13 = 0x0u;
        }
        dp_12 = (ep_13 + 0xE0u);
        c.putF(dp_12, c.f32(0x3BD880u));
        c.putF((dp_12 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_12 + 0x8u), c.f32(0x3BD888u));
        i_9 = 1;
        t13 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_14 = t13;
        c.put32(sp, t13);
        if (i_9 < n_14)
        {
            ep_14 = c.u32((c.u32((self + 0x278u)) + 0x4u));
        }
        else
        {
            ep_14 = 0x0u;
        }
        dp_13 = (ep_14 + 0xE0u);
        c.putF(dp_13, c.f32(0x3BD880u));
        c.putF((dp_13 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_13 + 0x8u), c.f32(0x3BD888u));
        i_10 = 2;
        t14 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_15 = t14;
        c.put32(sp, t14);
        if (i_10 < n_15)
        {
            ep_15 = c.u32((c.u32((self + 0x278u)) + 0x8u));
        }
        else
        {
            ep_15 = 0x0u;
        }
        dp_14 = (ep_15 + 0xE0u);
        c.putF(dp_14, c.f32(0x3BD880u));
        c.putF((dp_14 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_14 + 0x8u), c.f32(0x3BD888u));
        break;
        case 3:;
        t15 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_16 = t15;
        c.put32(sp, t15);
        if (n_16 != 0)
        {
            ep_16 = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            ep_16 = 0x0u;
        }
        dp_15 = c.u32((ep_16 + 0xD0u));
        c.putF(dp_15, c.f32(0x3BD880u));
        c.putF((dp_15 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_15 + 0x8u), c.f32(0x3BD888u));
        i_11 = 1;
        t16 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_17 = t16;
        c.put32(sp, t16);
        if (i_11 < n_17)
        {
            ep_17 = c.u32((c.u32((self + 0x278u)) + 0x4u));
        }
        else
        {
            ep_17 = 0x0u;
        }
        dp_16 = c.u32((ep_17 + 0xD0u));
        c.putF(dp_16, c.f32(0x3BD880u));
        c.putF((dp_16 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_16 + 0x8u), c.f32(0x3BD888u));
        t17 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_18 = t17;
        c.put32(sp, t17);
        if (n_18 != 0)
        {
            ep_18 = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            ep_18 = 0x0u;
        }
        dp_17 = (ep_18 + 0xE0u);
        c.putF(dp_17, c.f32(0x3BD880u));
        c.putF((dp_17 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_17 + 0x8u), c.f32(0x3BD888u));
        i_12 = 1;
        t18 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_19 = t18;
        c.put32(sp, t18);
        if (i_12 < n_19)
        {
            ep_19 = c.u32((c.u32((self + 0x278u)) + 0x4u));
        }
        else
        {
            ep_19 = 0x0u;
        }
        dp_18 = (ep_19 + 0xE0u);
        c.putF(dp_18, c.f32(0x3BD880u));
        c.putF((dp_18 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_18 + 0x8u), c.f32(0x3BD888u));
        c.call(0x14A338u, 0x2B7584u, {I(c.u32((self + 0x30B0u))), I(0x44B4D8u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B7598u, {I(c.u32((self + 0x30B0u))), I(0x44B4E0u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B75ACu, {I(c.u32((self + 0x30B0u))), I(0x44B4E8u), I(0)}); // cModel_setMeshDisplay
        break;
        case 4:;
        t19 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_20 = t19;
        c.put32(sp, t19);
        if (n_20 != 0)
        {
            ep_20 = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            ep_20 = 0x0u;
        }
        dp_19 = c.u32((ep_20 + 0xD0u));
        c.putF(dp_19, c.f32(0x3BD880u));
        c.putF((dp_19 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_19 + 0x8u), c.f32(0x3BD888u));
        i_13 = 1;
        t20 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_21 = t20;
        c.put32(sp, t20);
        if (i_13 < n_21)
        {
            ep_21 = c.u32((c.u32((self + 0x278u)) + 0x4u));
        }
        else
        {
            ep_21 = 0x0u;
        }
        dp_20 = c.u32((ep_21 + 0xD0u));
        c.putF(dp_20, c.f32(0x3BD880u));
        c.putF((dp_20 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_20 + 0x8u), c.f32(0x3BD888u));
        i_14 = 2;
        t21 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_22 = t21;
        c.put32(sp, t21);
        if (i_14 < n_22)
        {
            ep_22 = c.u32((c.u32((self + 0x278u)) + 0x8u));
        }
        else
        {
            ep_22 = 0x0u;
        }
        dp_21 = c.u32((ep_22 + 0xD0u));
        c.putF(dp_21, c.f32(0x3BD880u));
        c.putF((dp_21 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_21 + 0x8u), c.f32(0x3BD888u));
        i_15 = 3;
        t22 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_23 = t22;
        c.put32(sp, t22);
        if (i_15 < n_23)
        {
            ep_23 = c.u32((c.u32((self + 0x278u)) + 0xCu));
        }
        else
        {
            ep_23 = 0x0u;
        }
        dp_22 = c.u32((ep_23 + 0xD0u));
        c.putF(dp_22, c.f32(0x3BD880u));
        c.putF((dp_22 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_22 + 0x8u), c.f32(0x3BD888u));
        i_16 = 4;
        t23 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_24 = t23;
        c.put32(sp, t23);
        if (i_16 < n_24)
        {
            ep_24 = c.u32((c.u32((self + 0x278u)) + 0x10u));
        }
        else
        {
            ep_24 = 0x0u;
        }
        dp_23 = c.u32((ep_24 + 0xD0u));
        c.putF(dp_23, c.f32(0x3BD880u));
        c.putF((dp_23 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_23 + 0x8u), c.f32(0x3BD888u));
        i_17 = 5;
        t24 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_25 = t24;
        c.put32(sp, t24);
        if (i_17 < n_25)
        {
            ep_25 = c.u32((c.u32((self + 0x278u)) + 0x14u));
        }
        else
        {
            ep_25 = 0x0u;
        }
        dp_24 = c.u32((ep_25 + 0xD0u));
        c.putF(dp_24, c.f32(0x3BD880u));
        c.putF((dp_24 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_24 + 0x8u), c.f32(0x3BD888u));
        i_18 = 6;
        t25 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_26 = t25;
        c.put32(sp, t25);
        if (i_18 < n_26)
        {
            ep_26 = c.u32((c.u32((self + 0x278u)) + 0x18u));
        }
        else
        {
            ep_26 = 0x0u;
        }
        dp_25 = c.u32((ep_26 + 0xD0u));
        c.putF(dp_25, c.f32(0x3BD880u));
        c.putF((dp_25 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_25 + 0x8u), c.f32(0x3BD888u));
        t26 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_27 = t26;
        c.put32(sp, t26);
        if (n_27 != 0)
        {
            ep_27 = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            ep_27 = 0x0u;
        }
        dp_26 = (ep_27 + 0xE0u);
        c.putF(dp_26, c.f32(0x3BD880u));
        c.putF((dp_26 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_26 + 0x8u), c.f32(0x3BD888u));
        i_19 = 1;
        t27 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_28 = t27;
        c.put32(sp, t27);
        if (i_19 < n_28)
        {
            ep_28 = c.u32((c.u32((self + 0x278u)) + 0x4u));
        }
        else
        {
            ep_28 = 0x0u;
        }
        dp_27 = (ep_28 + 0xE0u);
        c.putF(dp_27, c.f32(0x3BD880u));
        c.putF((dp_27 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_27 + 0x8u), c.f32(0x3BD888u));
        i_20 = 2;
        t28 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_29 = t28;
        c.put32(sp, t28);
        if (i_20 < n_29)
        {
            ep_29 = c.u32((c.u32((self + 0x278u)) + 0x8u));
        }
        else
        {
            ep_29 = 0x0u;
        }
        dp_28 = (ep_29 + 0xE0u);
        c.putF(dp_28, c.f32(0x3BD880u));
        c.putF((dp_28 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_28 + 0x8u), c.f32(0x3BD888u));
        i_21 = 3;
        t29 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_30 = t29;
        c.put32(sp, t29);
        if (i_21 < n_30)
        {
            ep_30 = c.u32((c.u32((self + 0x278u)) + 0xCu));
        }
        else
        {
            ep_30 = 0x0u;
        }
        dp_29 = (ep_30 + 0xE0u);
        c.putF(dp_29, c.f32(0x3BD880u));
        c.putF((dp_29 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_29 + 0x8u), c.f32(0x3BD888u));
        i_22 = 4;
        t30 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_31 = t30;
        c.put32(sp, t30);
        if (i_22 < n_31)
        {
            ep_31 = c.u32((c.u32((self + 0x278u)) + 0x10u));
        }
        else
        {
            ep_31 = 0x0u;
        }
        dp_30 = (ep_31 + 0xE0u);
        c.putF(dp_30, c.f32(0x3BD880u));
        c.putF((dp_30 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_30 + 0x8u), c.f32(0x3BD888u));
        i_23 = 5;
        t31 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_32 = t31;
        c.put32(sp, t31);
        if (i_23 < n_32)
        {
            ep_32 = c.u32((c.u32((self + 0x278u)) + 0x14u));
        }
        else
        {
            ep_32 = 0x0u;
        }
        dp_31 = (ep_32 + 0xE0u);
        c.putF(dp_31, c.f32(0x3BD880u));
        c.putF((dp_31 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_31 + 0x8u), c.f32(0x3BD888u));
        i_24 = 6;
        t32 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n_33 = t32;
        c.put32(sp, t32);
        if (i_24 < n_33)
        {
            ep_33 = c.u32((c.u32((self + 0x278u)) + 0x18u));
        }
        else
        {
            ep_33 = 0x0u;
        }
        dp_32 = (ep_33 + 0xE0u);
        c.putF(dp_32, c.f32(0x3BD880u));
        c.putF((dp_32 + 0x4u), c.f32(0x3BD884u));
        c.putF((dp_32 + 0x8u), c.f32(0x3BD888u));
        break;
        case 0:;
        case 5:;
        default:;
        break;
    }
    o3 = c.u32((self + 0x30B0u));
    d3 = (self + 0x240u);
    s3 = (o3 + 0x240u);
    if (d3 != s3)
    {
        c.putF(d3, c.f32(s3));
        c.putF((d3 + 0x4u), c.f32((s3 + 0x4u)));
        c.putF((d3 + 0x8u), c.f32((s3 + 0x8u)));
    }
    obj = c.u32((self + 0x30B0u));
    c.putF((self + 0x24Cu), c.f32((obj + 0x24Cu)));
    if ((c.s32((obj + 0x250u)) & 16) != 0)
    {
        c.put32((self + 0x250u), c.s32((self + 0x250u)) | 16);
    }
    else
    {
        c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
    }
done:
    return c.leave();
}

// ---- ours/2B79E0.c

// cObjSimple_MoveRing
template <class Env>
bool f2B79E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t near_{};
    uint32_t far_{};
    float lift{};
    float side{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t3{};
    int32_t n_2{};
    int32_t t4{};
    uint32_t w{};
    uint32_t far__2{};
    uint32_t near__2{};
    float t5{};
    uint32_t out{};
    uint32_t part{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w_2{};
    uint32_t out_2{};
    uint32_t part_2{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_3{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    float t9{};
    float t10{};
    uint32_t w_4{};
    uint32_t far__3{};
    uint32_t near__3{};
    uint32_t last{};
    uint32_t gone{};
    float t11{};
    float along{};
    uint32_t out_3{};
    uint32_t part_3{};
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_5{};
    float t12{};
    uint32_t out_4{};
    uint32_t part_4{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_6{};
    float t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t out_5{};
    uint32_t part_5{};
    uint32_t v_5{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_7{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t out_6{};
    uint32_t part_6{};
    uint32_t v_6{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_8{};
    uint32_t d{};
    uint32_t s{};
    uint32_t out_7{};
    uint32_t part_7{};
    uint32_t v_7{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_9{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t19{};
    int32_t n_3{};
    int32_t t20{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t21{};
    int32_t n_4{};
    int32_t t22{};
    uint32_t w_10{};
    uint32_t far__4{};
    uint32_t near__4{};
    float t23{};
    uint32_t out_8{};
    uint32_t part_8{};
    uint32_t v_8{};
    float x_8{};
    float y_8{};
    float z_8{};
    float w_11{};
    uint32_t out_9{};
    uint32_t part_9{};
    uint32_t v_9{};
    float x_9{};
    float y_9{};
    float z_9{};
    float w_12{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    float t27{};
    float t28{};
    uint32_t w_13{};
    uint32_t far__5{};
    uint32_t near__5{};
    uint32_t last_2{};
    uint32_t gone_2{};
    float t29{};
    float along_2{};
    uint32_t out_10{};
    uint32_t part_10{};
    uint32_t v_10{};
    float x_10{};
    float y_10{};
    float z_10{};
    float w_14{};
    float t30{};
    uint32_t out_11{};
    uint32_t part_11{};
    uint32_t v_11{};
    float x_11{};
    float y_11{};
    float z_11{};
    float w_15{};
    float t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t out_12{};
    uint32_t part_12{};
    uint32_t v_12{};
    float x_12{};
    float y_12{};
    float z_12{};
    float w_16{};
    uint32_t t35{};
    uint32_t t36{};
    uint32_t out_13{};
    uint32_t part_13{};
    uint32_t v_13{};
    float x_13{};
    float y_13{};
    float z_13{};
    float w_17{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t out_14{};
    uint32_t part_14{};
    uint32_t v_14{};
    float x_14{};
    float y_14{};
    float z_14{};
    float w_18{};
    uint32_t d_4{};
    uint32_t s_4{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    side = 0.0f;
    lift = 0.0f;
    b = self;
    frame = (sp + 0x10u);
    idx = 8;
    {
        t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t2;
        c.put32(frame, t2);
        if (idx < n)
        {
            t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t1 = 0x0u;
        goto end1;
    }
end1:;
    near_ = t1;
    b_2 = self;
    frame_2 = (sp + 0x10u);
    idx_2 = 10;
    {
        t4 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
        n_2 = t4;
        c.put32(frame_2, t4);
        if (idx_2 < n_2)
        {
            t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
            goto end2;
        }
        t3 = 0x0u;
        goto end2;
    }
end2:;
    far_ = t3;
    if (((near_ != 0x0u) && (far_ != 0x0u)))
    {
        w = (sp + 0x20u);
        far__2 = far_;
        near__2 = near_;
        {
            c.putQuad(w, vf0);
            out = (w + 0x20u);
            part = far__2;
            {
                v = out;
                x = c.f32((part + 0xB0u));
                y = c.f32((part + 0xB4u));
                z = c.f32((part + 0xB8u));
                w_2 = 1.0f;
                {
                    c.putF(v, x);
                    c.putF((v + 0x4u), y);
                    c.putF((v + 0x8u), z);
                    c.putF((v + 0xCu), w_2);
                }
            }
            out_2 = (w + 0x30u);
            part_2 = near__2;
            {
                v_2 = out_2;
                x_2 = c.f32((part_2 + 0xB0u));
                y_2 = c.f32((part_2 + 0xB4u));
                z_2 = c.f32((part_2 + 0xB8u));
                w_3 = 1.0f;
                {
                    c.putF(v_2, x_2);
                    c.putF((v_2 + 0x4u), y_2);
                    c.putF((v_2 + 0x8u), z_2);
                    c.putF((v_2 + 0xCu), w_3);
                }
            }
            t6 = (w + 0x20u);
            t7 = (w + 0x30u);
            c.putQuad((w + 0x40u), vf0);
            vf4 = c.quad(t6);
            vf5 = c.quad(t7);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((w + 0x40u), vf4);
            t8 = (w + 0x40u);
            vf4 = c.quad(t8);
            c.putQuad((w + 0x10u), vf4);
            c.putF(w, c.f32((w + 0x10u)));
            c.putF((w + 0x4u), c.f32((w + 0x14u)));
            c.putF((w + 0x8u), c.f32((w + 0x18u)));
            c.call(0x1F8180u, 0x2B7B24u, {}, {c.f32((w + 0x4u)), fsqrt((fadd((fmul(c.f32(w), c.f32(w))), (fmul(c.f32((w + 0x8u)), c.f32((w + 0x8u)))))))}); // capVu0Atan2
            t9 = c.f0();
            c.call(0x1F7EF0u, 0x2B7B30u, {}, {fneg(t9)}); // capVu0Sin
            t10 = c.f0();
            t5 = (fmul(t10, 0.03f));
            goto end3;
        }
    end3:;
        lift = t5;
        w_4 = (sp + 0x20u);
        far__3 = far_;
        near__3 = near_;
        last = (self + 0x3000u);
        gone = sp;
        {
            out_3 = (w_4 + 0x10u);
            part_3 = far__3;
            {
                v_3 = out_3;
                x_3 = c.f32((part_3 + 0xB0u));
                y_3 = c.f32((part_3 + 0xB4u));
                z_3 = c.f32((part_3 + 0xB8u));
                w_5 = 1.0f;
                {
                    c.putF(v_3, x_3);
                    c.putF((v_3 + 0x4u), y_3);
                    c.putF((v_3 + 0x8u), z_3);
                    c.putF((v_3 + 0xCu), w_5);
                }
            }
            c.call(0x1F7E80u, 0x2B7B68u, {I((w_4 + 0x10u)), I(last)}); // capVu0MagnitudeXZ
            t12 = c.f0();
            c.putF(gone, t12);
            out_4 = (w_4 + 0x10u);
            part_4 = near__3;
            {
                v_4 = out_4;
                x_4 = c.f32((part_4 + 0xB0u));
                y_4 = c.f32((part_4 + 0xB4u));
                z_4 = c.f32((part_4 + 0xB8u));
                w_6 = 1.0f;
                {
                    c.putF(v_4, x_4);
                    c.putF((v_4 + 0x4u), y_4);
                    c.putF((v_4 + 0x8u), z_4);
                    c.putF((v_4 + 0xCu), w_6);
                }
            }
            c.call(0x1F7E80u, 0x2B7B94u, {I((w_4 + 0x10u)), I((last + 0x10u))}); // capVu0MagnitudeXZ
            t13 = c.f0();
            c.putF((gone + 0x4u), t13);
            t14 = (w_4 + 0x10u);
            c.putQuad(t14, vf0);
            t15 = (last + 0x10u);
            c.putQuad((w_4 + 0x30u), vf0);
            vf4 = c.quad(last);
            vf5 = c.quad(t15);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((w_4 + 0x30u), vf4);
            t16 = (w_4 + 0x30u);
            vf4 = c.quad(t16);
            c.putQuad((w_4 + 0x20u), vf4);
            c.putF(w_4, c.f32((w_4 + 0x20u)));
            c.putF((w_4 + 0x4u), c.f32((w_4 + 0x24u)));
            c.putF((w_4 + 0x8u), c.f32((w_4 + 0x28u)));
            out_5 = (w_4 + 0x30u);
            part_5 = far__3;
            {
                v_5 = out_5;
                x_5 = c.f32((part_5 + 0xB0u));
                y_5 = c.f32((part_5 + 0xB4u));
                z_5 = c.f32((part_5 + 0xB8u));
                w_7 = 1.0f;
                {
                    c.putF(v_5, x_5);
                    c.putF((v_5 + 0x4u), y_5);
                    c.putF((v_5 + 0x8u), z_5);
                    c.putF((v_5 + 0xCu), w_7);
                }
            }
            t17 = (w_4 + 0x30u);
            c.putQuad((w_4 + 0x40u), vf0);
            vf4 = c.quad(t17);
            vf5 = c.quad(last);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((w_4 + 0x40u), vf4);
            t18 = (w_4 + 0x40u);
            vf4 = c.quad(t18);
            c.putQuad((w_4 + 0x20u), vf4);
            c.putF((w_4 + 0x10u), c.f32((w_4 + 0x20u)));
            c.putF((w_4 + 0x14u), c.f32((w_4 + 0x24u)));
            c.putF((w_4 + 0x18u), c.f32((w_4 + 0x28u)));
            along = (fsub((fadd((fadd((fmul(c.f32(w_4), c.f32((w_4 + 0x10u)))), (fmul(c.f32((w_4 + 0x4u)), c.f32((w_4 + 0x14u)))))), (fmul(c.f32((w_4 + 0x8u)), c.f32((w_4 + 0x18u)))))), 0.5f));
            along = (fadd(along, along));
            if (flt(1.0f, along))
            {
                along = 1.0f;
            }
            if (flt(along, (-1.0f)))
            {
                along = (-1.0f);
            }
            along = (fmul(fneg(along), (fmul(c.f32(gone), 0.1f))));
            out_6 = (w_4 + 0x20u);
            part_6 = far__3;
            {
                v_6 = out_6;
                x_6 = c.f32((part_6 + 0xB0u));
                y_6 = c.f32((part_6 + 0xB4u));
                z_6 = c.f32((part_6 + 0xB8u));
                w_8 = 1.0f;
                {
                    c.putF(v_6, x_6);
                    c.putF((v_6 + 0x4u), y_6);
                    c.putF((v_6 + 0x8u), z_6);
                    c.putF((v_6 + 0xCu), w_8);
                }
            }
            d = last;
            s = (w_4 + 0x20u);
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            out_7 = (w_4 + 0x20u);
            part_7 = near__3;
            {
                v_7 = out_7;
                x_7 = c.f32((part_7 + 0xB0u));
                y_7 = c.f32((part_7 + 0xB4u));
                z_7 = c.f32((part_7 + 0xB8u));
                w_9 = 1.0f;
                {
                    c.putF(v_7, x_7);
                    c.putF((v_7 + 0x4u), y_7);
                    c.putF((v_7 + 0x8u), z_7);
                    c.putF((v_7 + 0xCu), w_9);
                }
            }
            d_2 = (last + 0x10u);
            s_2 = (w_4 + 0x20u);
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
            t11 = along;
            goto end8;
        }
    end8:;
        side = t11;
    }
    side = (fmul(side, 0.5f));
    lift = (fmul(lift, 0.5f));
    c.call(0x2B80D0u, 0x2B7D2Cu, {I(self), I(0)}, {lift, side}); // cObjSimple_SwingLimb
    c.call(0x2B80D0u, 0x2B7D40u, {I(self), I(1)}, {lift, side}); // cObjSimple_SwingLimb
    c.call(0x2B80D0u, 0x2B7D54u, {I(self), I(2)}, {lift, side}); // cObjSimple_SwingLimb
    side = 0.0f;
    lift = 0.0f;
    b_3 = self;
    frame_3 = (sp + 0x10u);
    idx_3 = 14;
    {
        t20 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
        n_3 = t20;
        c.put32(frame_3, t20);
        if (idx_3 < n_3)
        {
            t19 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
            goto end21;
        }
        t19 = 0x0u;
        goto end21;
    }
end21:;
    near_ = t19;
    b_4 = self;
    frame_4 = (sp + 0x10u);
    idx_4 = 16;
    {
        t22 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
        n_4 = t22;
        c.put32(frame_4, t22);
        if (idx_4 < n_4)
        {
            t21 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
            goto end22;
        }
        t21 = 0x0u;
        goto end22;
    }
end22:;
    far_ = t21;
    if (((near_ != 0x0u) && (far_ != 0x0u)))
    {
        w_10 = (sp + 0x10u);
        far__4 = far_;
        near__4 = near_;
        {
            c.putQuad(w_10, vf0);
            out_8 = (w_10 + 0x20u);
            part_8 = far__4;
            {
                v_8 = out_8;
                x_8 = c.f32((part_8 + 0xB0u));
                y_8 = c.f32((part_8 + 0xB4u));
                z_8 = c.f32((part_8 + 0xB8u));
                w_11 = 1.0f;
                {
                    c.putF(v_8, x_8);
                    c.putF((v_8 + 0x4u), y_8);
                    c.putF((v_8 + 0x8u), z_8);
                    c.putF((v_8 + 0xCu), w_11);
                }
            }
            out_9 = (w_10 + 0x30u);
            part_9 = near__4;
            {
                v_9 = out_9;
                x_9 = c.f32((part_9 + 0xB0u));
                y_9 = c.f32((part_9 + 0xB4u));
                z_9 = c.f32((part_9 + 0xB8u));
                w_12 = 1.0f;
                {
                    c.putF(v_9, x_9);
                    c.putF((v_9 + 0x4u), y_9);
                    c.putF((v_9 + 0x8u), z_9);
                    c.putF((v_9 + 0xCu), w_12);
                }
            }
            t24 = (w_10 + 0x20u);
            t25 = (w_10 + 0x30u);
            c.putQuad((w_10 + 0x40u), vf0);
            vf4 = c.quad(t24);
            vf5 = c.quad(t25);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((w_10 + 0x40u), vf4);
            t26 = (w_10 + 0x40u);
            vf4 = c.quad(t26);
            c.putQuad((w_10 + 0x10u), vf4);
            c.putF(w_10, c.f32((w_10 + 0x10u)));
            c.putF((w_10 + 0x4u), c.f32((w_10 + 0x14u)));
            c.putF((w_10 + 0x8u), c.f32((w_10 + 0x18u)));
            c.call(0x1F8180u, 0x2B7E5Cu, {}, {c.f32((w_10 + 0x4u)), fsqrt((fadd((fmul(c.f32(w_10), c.f32(w_10))), (fmul(c.f32((w_10 + 0x8u)), c.f32((w_10 + 0x8u)))))))}); // capVu0Atan2
            t27 = c.f0();
            c.call(0x1F7EF0u, 0x2B7E68u, {}, {fneg(t27)}); // capVu0Sin
            t28 = c.f0();
            t23 = (fmul(t28, 0.03f));
            goto end23;
        }
    end23:;
        lift = t23;
        w_13 = (sp + 0x10u);
        far__5 = far_;
        near__5 = near_;
        last_2 = (self + 0x3020u);
        gone_2 = sp;
        {
            out_10 = (w_13 + 0x10u);
            part_10 = far__5;
            {
                v_10 = out_10;
                x_10 = c.f32((part_10 + 0xB0u));
                y_10 = c.f32((part_10 + 0xB4u));
                z_10 = c.f32((part_10 + 0xB8u));
                w_14 = 1.0f;
                {
                    c.putF(v_10, x_10);
                    c.putF((v_10 + 0x4u), y_10);
                    c.putF((v_10 + 0x8u), z_10);
                    c.putF((v_10 + 0xCu), w_14);
                }
            }
            c.call(0x1F7E80u, 0x2B7EA0u, {I((w_13 + 0x10u)), I(last_2)}); // capVu0MagnitudeXZ
            t30 = c.f0();
            c.putF(gone_2, t30);
            out_11 = (w_13 + 0x10u);
            part_11 = near__5;
            {
                v_11 = out_11;
                x_11 = c.f32((part_11 + 0xB0u));
                y_11 = c.f32((part_11 + 0xB4u));
                z_11 = c.f32((part_11 + 0xB8u));
                w_15 = 1.0f;
                {
                    c.putF(v_11, x_11);
                    c.putF((v_11 + 0x4u), y_11);
                    c.putF((v_11 + 0x8u), z_11);
                    c.putF((v_11 + 0xCu), w_15);
                }
            }
            c.call(0x1F7E80u, 0x2B7ECCu, {I((w_13 + 0x10u)), I((last_2 + 0x10u))}); // capVu0MagnitudeXZ
            t31 = c.f0();
            c.putF((gone_2 + 0x4u), t31);
            t32 = (w_13 + 0x10u);
            c.putQuad(t32, vf0);
            t33 = (last_2 + 0x10u);
            c.putQuad((w_13 + 0x30u), vf0);
            vf4 = c.quad(last_2);
            vf5 = c.quad(t33);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((w_13 + 0x30u), vf4);
            t34 = (w_13 + 0x30u);
            vf4 = c.quad(t34);
            c.putQuad((w_13 + 0x20u), vf4);
            c.putF(w_13, c.f32((w_13 + 0x20u)));
            c.putF((w_13 + 0x4u), c.f32((w_13 + 0x24u)));
            c.putF((w_13 + 0x8u), c.f32((w_13 + 0x28u)));
            out_12 = (w_13 + 0x30u);
            part_12 = far__5;
            {
                v_12 = out_12;
                x_12 = c.f32((part_12 + 0xB0u));
                y_12 = c.f32((part_12 + 0xB4u));
                z_12 = c.f32((part_12 + 0xB8u));
                w_16 = 1.0f;
                {
                    c.putF(v_12, x_12);
                    c.putF((v_12 + 0x4u), y_12);
                    c.putF((v_12 + 0x8u), z_12);
                    c.putF((v_12 + 0xCu), w_16);
                }
            }
            t35 = (w_13 + 0x30u);
            c.putQuad((w_13 + 0x40u), vf0);
            vf4 = c.quad(t35);
            vf5 = c.quad(last_2);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((w_13 + 0x40u), vf4);
            t36 = (w_13 + 0x40u);
            vf4 = c.quad(t36);
            c.putQuad((w_13 + 0x20u), vf4);
            c.putF((w_13 + 0x10u), c.f32((w_13 + 0x20u)));
            c.putF((w_13 + 0x14u), c.f32((w_13 + 0x24u)));
            c.putF((w_13 + 0x18u), c.f32((w_13 + 0x28u)));
            along_2 = (fsub((fadd((fadd((fmul(c.f32(w_13), c.f32((w_13 + 0x10u)))), (fmul(c.f32((w_13 + 0x4u)), c.f32((w_13 + 0x14u)))))), (fmul(c.f32((w_13 + 0x8u)), c.f32((w_13 + 0x18u)))))), 0.5f));
            along_2 = (fadd(along_2, along_2));
            if (flt(1.0f, along_2))
            {
                along_2 = 1.0f;
            }
            if (flt(along_2, (-1.0f)))
            {
                along_2 = (-1.0f);
            }
            along_2 = (fmul(fneg(along_2), (fmul(c.f32(gone_2), 0.1f))));
            out_13 = (w_13 + 0x20u);
            part_13 = far__5;
            {
                v_13 = out_13;
                x_13 = c.f32((part_13 + 0xB0u));
                y_13 = c.f32((part_13 + 0xB4u));
                z_13 = c.f32((part_13 + 0xB8u));
                w_17 = 1.0f;
                {
                    c.putF(v_13, x_13);
                    c.putF((v_13 + 0x4u), y_13);
                    c.putF((v_13 + 0x8u), z_13);
                    c.putF((v_13 + 0xCu), w_17);
                }
            }
            d_3 = last_2;
            s_3 = (w_13 + 0x20u);
            {
                if (d_3 != s_3)
                {
                    c.putF(d_3, c.f32(s_3));
                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                }
            }
            out_14 = (w_13 + 0x20u);
            part_14 = near__5;
            {
                v_14 = out_14;
                x_14 = c.f32((part_14 + 0xB0u));
                y_14 = c.f32((part_14 + 0xB4u));
                z_14 = c.f32((part_14 + 0xB8u));
                w_18 = 1.0f;
                {
                    c.putF(v_14, x_14);
                    c.putF((v_14 + 0x4u), y_14);
                    c.putF((v_14 + 0x8u), z_14);
                    c.putF((v_14 + 0xCu), w_18);
                }
            }
            d_4 = (last_2 + 0x10u);
            s_4 = (w_13 + 0x20u);
            {
                if (d_4 != s_4)
                {
                    c.putF(d_4, c.f32(s_4));
                    c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                    c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                }
            }
            t29 = along_2;
            goto end28;
        }
    end28:;
        side = t29;
    }
    side = (fmul(side, 0.5f));
    lift = (fmul(lift, 0.5f));
    c.call(0x2B80D0u, 0x2B8064u, {I(self), I(3)}, {lift, side}); // cObjSimple_SwingLimb
    c.call(0x2B80D0u, 0x2B8078u, {I(self), I(4)}, {lift, side}); // cObjSimple_SwingLimb
    c.call(0x2B80D0u, 0x2B808Cu, {I(self), I(5)}, {lift, side}); // cObjSimple_SwingLimb
    c.putF((self + 0x30A0u), 0.0f);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ours/2B80D0.c

// cObjSimple_SwingLimb
template <class Env>
bool f2B80D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t limb{};
    float lift{};
    float side{};
    uint32_t part{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int64_t in{};
    int32_t t2{};
    int32_t below{};
    float t3{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    limb = static_cast<uint32_t>(c.arg(1));
    lift = c.argF(0);
    side = c.argF(1);
    c.putQuad(sp, vf0);
    if (limb >= 8u)
    {
        goto done;
    }
    b = self;
    frame = (sp + 0x10u);
    idx = c.s32((0x3C2560u + limb * 4u));
    {
        in = INT64_C(0);
        t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t2;
        c.put32(frame, t2);
        if (idx >= 0)
        {
            below = static_cast<int32_t>(idx < n);
            in = static_cast<int64_t>(below);
        }
        if ((in & INT64_C(255)) != 0)
        {
            t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t1 = 0x0u;
        goto end1;
    }
end1:;
    part = t1;
    if (part == 0x0u)
    {
        goto done;
    }
    c.call(0x297B88u, 0x2B8160u, {I(0x586AF0u)}); // cEvent_getCutFrame
    t3 = c.f0();
    if ((feq(t3, 0.0f) || ((c.u32((self + 0x2F0u)) & 1u) != 0)))
    {
        c.putF((self + 0x30A0u), 0.0f);
        c.putF(((self + limb * 4u) + 0x3080u), 0.0f);
        side = 0.0f;
        lift = 0.0f;
    }
    c.put32((part + 0x154u), c.s32((part + 0x154u)) | 0x100200);
    lift = (fadd(lift, c.f32((self + 0x30A0u))));
    c.putF(((self + limb * 4u) + 0x3080u), (fadd(c.f32(((self + limb * 4u) + 0x3080u)), (fmul(lift, (flt(0.0f, lift) ? c.f32((0x3C2580u + limb * 4u)) : c.f32((0x3C25A0u + limb * 4u))))))));
    c.putF(((self + limb * 4u) + 0x3080u), (fadd(c.f32(((self + limb * 4u) + 0x3080u)), (fmul(side, (flt(0.0f, side) ? c.f32((0x3C2580u + limb * 4u)) : c.f32((0x3C25A0u + limb * 4u))))))));
    c.putF((sp + 0x20u), c.f32((part + 0x30u)));
    c.putF((sp + 0x24u), c.f32((part + 0x34u)));
    c.putF((sp + 0x28u), c.f32((part + 0x38u)));
    c.putF((sp + 0x2Cu), 1.0f);
    c.putF(sp, c.f32((sp + 0x20u)));
    c.putF((sp + 0x4u), c.f32((sp + 0x24u)));
    c.putF((sp + 0x8u), c.f32((sp + 0x28u)));
    c.putF(sp, (fadd(c.f32(sp), c.f32(((self + limb * 4u) + 0x3080u)))));
    if (flt(c.f32(sp), c.f32((0x3C25C0u + limb * 4u))))
    {
        c.putF(sp, c.f32((0x3C25C0u + limb * 4u)));
        c.putF(((self + limb * 4u) + 0x3080u), 0.0f);
    }
    if (flt(c.f32((0x3C25E0u + limb * 4u)), c.f32(sp)))
    {
        c.putF(sp, c.f32((0x3C25E0u + limb * 4u)));
        c.putF(((self + limb * 4u) + 0x3080u), 0.0f);
    }
    d = c.u32((part + 0xD0u));
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// cObjSimple_Dtor
template <class Env>
bool f2B8320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.call(0x14EA28u, 0x2B8330u, {I(self), I(flags)}); // cObjBase__dtor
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

// ---- src/cod/002b83b8.c

// cObjSimple_SetOneBodyFlag
template <class Env>
bool f2B83B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x4D8u), static_cast<uint8_t>(on));
    if (on == 0)
    {
        goto done;
    }
    c.call(0x14A338u, 0x2B83E0u, {I(self), I(0x44B430u), I(0)}); // cModel_setMeshDisplay
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 516:;
        case 555:;
        c.call(0x14A338u, 0x2B84A0u, {I(self), I(0x44B438u), I(0)}); // cModel_setMeshDisplay
        break;
        case 586:;
        c.call(0x14A338u, 0x2B8430u, {I(self), I(0x44B440u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B8444u, {I(self), I(0x44B448u), I(0)}); // cModel_setMeshDisplay
        case 576:;
        c.call(0x14A338u, 0x2B84A0u, {I(self), I(0x44B458u), I(0)}); // cModel_setMeshDisplay
        break;
        case 513:;
        case 552:;
        c.call(0x14A338u, 0x2B84A0u, {I(self), I(0x44B468u), I(0)}); // cModel_setMeshDisplay
        break;
        case 578:;
        c.call(0x14A338u, 0x2B8478u, {I(self), I(0x44B470u), I(0)}); // cModel_setMeshDisplay
        c.call(0x14A338u, 0x2B848Cu, {I(self), I(0x44B478u), I(0)}); // cModel_setMeshDisplay
        case 579:;
        case 580:;
        c.call(0x14A338u, 0x2B84A0u, {I(self), I(0x44B480u), I(0)}); // cModel_setMeshDisplay
        break;
        case 593:;
        c.call(0x14A338u, 0x2B84BCu, {I(self), I(0x44B488u), I(0)}); // cModel_setMeshDisplay
        default:;
        break;
    }
    c.call(0x14A338u, 0x2B84D0u, {I(self), I(0x44B490u), I(0)}); // cModel_setMeshDisplay
    c.call(0x14A338u, 0x2B84E4u, {I(self), I(0x44B498u), I(0)}); // cModel_setMeshDisplay
done:
    return c.leave();
}

// ---- src/cod/001a80f8.c

// cObjSimple_SetRingFlag
template <class Env>
bool f2B84F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2FF0u), static_cast<uint8_t>(on));
done:
    return c.leave();
}

// cObjSimple_SetBustFlag
template <class Env>
bool f2B8500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2FA0u), static_cast<uint8_t>(on));
done:
    return c.leave();
}

// ---- src/cod/cObjSimple.c

// cObjSimple_SetPendulum
template <class Env>
bool f2B8508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t a2{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x1394u), id);
    c.put8((self + 0x1390u), 1u);
    c.call(0x2DE980u, 0x2B8548u, {I(id), I(self), I((self + 0x13A0u)), I((self + 0x2F20u))}); // EmClothInit
    if (a2 != 0)
    {
        c.call(0x2DF938u, 0x2B8558u, {I(a2), I((self + 0x2F20u))}); // func_002DF938
    }
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// cObjSimple_SetPackIndex
template <class Env>
bool f2B8570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    if (i >= 0)
    {
        c.put32((self + 0x4D4u), i);
        c.put8((self + 0x4D0u), 1u);
    }
done:
    return c.leave();
}

// ---- src/cod/001c6968.c

// cObjSimple_SetParentInfo
template <class Env>
bool f2B8588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t parent{};
    int32_t idx{};
    uint32_t ofsA{};
    uint32_t ofsB{};
    uint32_t d{};
    uint32_t e{};
    int32_t ok{};
    int32_t cnt{};
    self = static_cast<uint32_t>(c.arg(0));
    parent = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    ofsA = static_cast<uint32_t>(c.arg(3));
    ofsB = static_cast<uint32_t>(c.arg(4));
    if (parent == 0x0u)
    {
        goto done;
    }
    if (idx != (-1))
    {
        ok = 0;
        cnt = static_cast<int32_t>(c.u8((parent + 0x2B4u)));
        c.put32(sp, cnt);
        if (idx >= 0)
        {
            ok = static_cast<int32_t>(idx < cnt);
            cnt = 0;
        }
        if ((ok & 255) != 0)
        {
            e = c.u32((c.u32((parent + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
        }
        else
        {
            e = 0x0u;
        }
        if (e == 0x0u)
        {
            goto done;
        }
    }
    c.put32((self + 0x30B0u), parent);
    c.put32((self + 0x30B4u), idx);
    d = (self + 0x30C0u);
    if (d != ofsA)
    {
        c.putF(d, c.f32(ofsA));
        c.putF((d + 0x4u), c.f32((ofsA + 0x4u)));
        c.putF((d + 0x8u), c.f32((ofsA + 0x8u)));
    }
    d = (self + 0x30D0u);
    if (d != ofsB)
    {
        c.putF(d, c.f32(ofsB));
        c.putF((d + 0x4u), c.f32((ofsB + 0x4u)));
        c.putF((d + 0x8u), c.f32((ofsB + 0x8u)));
    }
    c.put8((self + 0x4E0u), 1u);
done:
    return c.leave();
}

// ---- src/cod/002b8630.c

// cObjSimple__SetTexChange
template <class Env>
bool f2B8630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    uint32_t m{};
    int32_t val{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u8((self + 0x4D0u))) == 0)
    {
        c.call(0x31CCF0u, 0x2B8664u, {I(c.u32((self + 0x304u))), I(0x44B4A8u), I(0)}); // SearchData
        t1 = static_cast<uint32_t>(c.v0());
        m = t1;
        if (m == 0x0u)
        {
            c.call(0x31CCF0u, 0x2B86BCu, {I(c.u32((self + 0x304u))), I(0x44B4B0u), I(0)}); // SearchData
            t2 = static_cast<uint32_t>(c.v0());
            m = t2;
        }
    }
    else
    {
        c.call(0x31CCF0u, 0x2B8698u, {I(c.u32((self + 0x304u))), I(0x44B4A8u), I(c.s32((self + 0x4D4u)))}); // SearchData
        t3 = static_cast<uint32_t>(c.v0());
        m = t3;
        if (m == 0x0u)
        {
            c.call(0x31CCF0u, 0x2B86BCu, {I(c.u32((self + 0x304u))), I(0x44B4B0u), I(c.s32((self + 0x4D4u)))}); // SearchData
            t4 = static_cast<uint32_t>(c.v0());
            m = t4;
        }
    }
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 551:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x44u)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 552:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x48u)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 553:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x4Cu)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 554:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x50u)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 555:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x54u)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 556:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x58u)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 557:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x78u)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 558:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x70u)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 579:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x80u)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 586:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x64u)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 587:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x6Cu)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 588:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x74u)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 589:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x7Cu)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 590:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x88u)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        case 625:;
        case 626:;
        case 627:;
        val = (add(c.s32((c.u32((self + 0x304u)) + 0x5Cu)), static_cast<int32_t>(c.u32((self + 0x304u)))));
        break;
        default:;
        val = 0;
        break;
    }
    if (m != 0x0u)
    {
        if (val != 0)
        {
            c.put32((self + 0x254u), (c.s32((self + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x2B8808u, {I(self), I(m), I(val), I(n)}); // cModel_setTextureExchange
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002b8820.c

// cObjTestSet_Initialize
template <class Env>
bool f2B8820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x254u), c.s32((a0 + 0x254u)) | 0x8000000);
    c.put32((a0 + 0x4A8u), c.s32((a0 + 0x4A8u)) | 0x10000000);
    c.put8((a0 + 0x4D4u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001efff8.c

// PartObj_refresh
template <class Env>
bool f2B8850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t dst{};
    uint32_t src{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A78u) & 0x10000000) == 0)
    {
        if (((c.u32((self + 0x4D0u)) != 0x0u) && (static_cast<int32_t>(c.u8((self + 0x4D4u))) == 0)))
        {
            c.call(0x1582A0u, 0x2B88A8u, {I(self), I(c.u32((self + 0x4D0u))), I(0), I(0), I(0)}, {1.0f, 0.0f}); // func_001582A0
        }
        if ((c.u32((self + 0x2F8u)) & 1u) != 0u)
        {
            dst = (self + 0x100u);
            src = (c.u32(0x5CAFF0u) + 0x220u);
            if (dst != src)
            {
                c.putF(dst, c.f32(src));
                c.putF((dst + 0x4u), c.f32((src + 0x4u)));
                c.putF((dst + 0x8u), c.f32((src + 0x8u)));
            }
            c.call(0x150128u, 0x2B88F0u, {I(self), I(4)}); // cParts_setRotationOrder
        }
        c.call(0x149EB8u, 0x2B88F8u, {I(self)}); // cModel_calcParts
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// cObjTestSet__dtor
template <class Env>
bool f2B8908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.call(0x14EA28u, 0x2B8918u, {I(self), I(flags)}); // cObjBase__dtor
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

// ---- src/cod/000000.c

// cObjTestSet_isClip
template <class Env>
bool f2B8978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    uint32_t result{};
    v = (static_cast<uint32_t>(c.s32(0x747A80u)) & 0x10000000u);
    result = static_cast<uint32_t>(static_cast<int32_t>(0u < v));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b8990.c

// cCollisionUnit__ctor
template <class Env>
bool f2B8990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t this_{};
    uint32_t p{};
    uint32_t base{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    this_ = a0;
    c.put32(this_, 3);
    c.put32((this_ + 0x8u), 0x44BAF8u);
    c.put8((this_ + 0xDu), 0);
    base = (this_ + 0x14u);
    p = base;
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2BAC88u, 0x2B89E4u, {I(p)}); // func_002BAC88
            p = p + static_cast<uint32_t>(8);
        }
        i = sub(i, 1);
    }
    c.call(0x2BB040u, 0x2B89F8u, {I(base)}); // func_002BB040
    c.call(0x2BB040u, 0x2B8A00u, {I((this_ + 0x14u))}); // func_002BB040
    c.put32(this_, c.s32(this_) | 3);
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b8a30.c

// func_002B8A30
template <class Env>
bool f2B8A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t group{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    group = static_cast<uint32_t>(c.arg(1));
    switch (group)
    {
        case 0u:;
        case 1u:;
        case 3u:;
        case 5u:;
        case 7u:;
        result = 1;
        goto done;
        case 2u:;
        case 4u:;
        case 6u:;
        case 8u:;
        result = 0;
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

// ---- src/cod/002b8a70.c

// func_002B8A70
template <class Env>
bool f2B8A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t group{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    group = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x10u), group);
    c.call(0x2B8A30u, 0x2B8A94u, {I(0x5E8040u), I(static_cast<uint32_t>(group))}); // func_002B8A30
    t1 = static_cast<int32_t>(c.v0());
    c.put8((self + 0xCu), static_cast<uint8_t>(t1));
done:
    return c.leave();
}

// func_002B8AA8
template <class Env>
bool f2B8AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t active{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0xD8u), 0u);
    active = static_cast<int32_t>((c.u32(self) & 0x203u) == 3u);
    if (active != 0)
    {
        c.call(0x2BB1F0u, 0x2B8AD0u, {I(c.u32((self + 0x34u)))}); // UpdateObjWithVtableDispatch_2BB1F0
    }
done:
    return c.leave();
}

// ---- src/cod/001398d0.c

// InitVtableEntry_2B8AE0
template <class Env>
bool f2B8AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x2BA178u, 0x2B8AFCu, {I(a0), I(620), I(2)}); // func_002BA178
    c.put32(static_cast<uint32_t>((add(a0, 24))), static_cast<int32_t>(0x44BA68u));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cCollisionManager__dtor
template <class Env>
bool f2B8B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x18u), 0x44BAB0u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2B8B44u, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/002b8b50.c

// func_002B8B50
template <class Env>
bool f2B8B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BA1B0u, 0x2B8B64u, {I(p)}); // func_002BA1B0
    c.call(0x2BA1C8u, 0x2B8B70u, {I(p), I(400)}); // arrayAlloc
    c.call(0x2B8D88u, 0x2B8B84u, {I(p), I(1), I(1), I(4)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8B98u, {I(p), I(1), I(1), I(6)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8BACu, {I(p), I(1), I(1), I(8)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8BC0u, {I(p), I(1), I(2), I(3)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8BD4u, {I(p), I(1), I(2), I(5)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8BE8u, {I(p), I(1), I(2), I(7)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8BFCu, {I(p), I(1), I(3), I(2)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8C10u, {I(p), I(1), I(3), I(6)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8C24u, {I(p), I(1), I(3), I(8)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8C38u, {I(p), I(1), I(4), I(1)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8C4Cu, {I(p), I(1), I(4), I(5)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8C60u, {I(p), I(1), I(4), I(7)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8C74u, {I(p), I(1), I(5), I(2)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8C88u, {I(p), I(1), I(5), I(4)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8C9Cu, {I(p), I(1), I(5), I(8)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8CB0u, {I(p), I(1), I(6), I(1)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8CC4u, {I(p), I(1), I(6), I(3)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8CD8u, {I(p), I(1), I(6), I(7)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8CECu, {I(p), I(1), I(7), I(2)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8D00u, {I(p), I(1), I(7), I(4)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8D14u, {I(p), I(1), I(7), I(6)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8D28u, {I(p), I(1), I(7), I(8)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8D3Cu, {I(p), I(1), I(8), I(1)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8D50u, {I(p), I(1), I(8), I(3)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8D64u, {I(p), I(1), I(8), I(5)}); // func_002B8D88
    c.call(0x2B8D88u, 0x2B8D78u, {I(p), I(1), I(8), I(7)}); // func_002B8D88
done:
    return c.leave();
}

// ---- src/cod/002b8d88.c

// func_002B8D88
template <class Env>
bool f2B8D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    int32_t a{};
    int32_t b{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    a = static_cast<int32_t>(c.arg(2));
    b = static_cast<int32_t>(c.arg(3));
    if (on == 1)
    {
        t1 = (self + static_cast<uint32_t>(a) * 4u);
        c.put32((t1 + 0x1Cu), c.s32((t1 + 0x1Cu)) | (shl(1, (static_cast<uint32_t>(b) & 31u))));
        t2 = (self + static_cast<uint32_t>(b) * 4u);
        c.put32((t2 + 0x1Cu), c.s32((t2 + 0x1Cu)) | (shl(1, (static_cast<uint32_t>(a) & 31u))));
    }
    else
    {
        t3 = (self + static_cast<uint32_t>(a) * 4u);
        c.put32((t3 + 0x1Cu), c.s32((t3 + 0x1Cu)) & (~(shl(1, (static_cast<uint32_t>(b) & 31u)))));
        t4 = (self + static_cast<uint32_t>(b) * 4u);
        c.put32((t4 + 0x1Cu), c.s32((t4 + 0x1Cu)) | (~(shl(1, (static_cast<uint32_t>(a) & 31u)))));
    }
done:
    return c.leave();
}

// ---- src/cod/00103760.c

// cCollisionManager_checkNearCollision
template <class Env>
bool f2B8E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t layer{};
    uint32_t pos{};
    float radius{};
    float r2_{};
    int32_t want{};
    uint32_t node{};
    int32_t ok{};
    uint32_t shapePos{};
    uint32_t copyDst{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    float t2{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<int32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    radius = c.argF(0);
    r2_ = (fmul(radius, radius));
    c.call(0x2B8A30u, 0x2B8E4Cu, {I(self), I(static_cast<uint32_t>(layer))}); // func_002B8A30
    t1 = static_cast<int32_t>(c.v0());
    want = t1;
    c.putQuad(sp, vf0);
    node = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(node != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            ok = static_cast<int32_t>((c.u32(node) & 0x203u) == 3u);
            if (ok != 1)
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.u8((node + 0xCu))) == want)
            {
                goto cont1;
            }
            if ((c.u32(((self + static_cast<uint32_t>(layer) * 4u) + 0x1Cu)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(c.s32((node + 0x10u))) & 31u))))) == 0u)
            {
                goto cont1;
            }
            shapePos = c.u32((c.u32((node + 0x34u)) + 0xC0u));
            c.putQuad((sp + 0x20u), vf0);
            vf4 = c.quad(shapePos);
            copyDst = (sp + 0x10u);
            vf5 = c.quad(pos);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x20u), vf4);
            for (;;)
            {
                {
                    vf4 = c.quad((sp + 0x20u));
                }
                break;
            }
            c.putQuad((sp + 0x10u), vf4);
            if (sp != copyDst)
            {
                c.putF(sp, c.f32((sp + 0x10u)));
                c.putF((sp + 0x4u), c.f32((sp + 0x14u)));
                c.putF((sp + 0x8u), c.f32((sp + 0x18u)));
            }
            c.call(0x1F7E28u, 0x2B8EF8u, {I(sp)}); // capVu0LengthSq
            t2 = c.f0();
            if (flt(t2, r2_))
            {
                result = node;
                goto done;
            }
        }
        cont1:;
        node = c.u32((node + 0x4u));
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- ours/2B8F48.c

// func_002B8F48
template <class Env>
bool f2B8F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a{};
    uint32_t b{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_3{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t s{};
    float t4{};
    uint32_t t5{};
    uint32_t s_2{};
    float t6{};
    int32_t t7{};
    int32_t type{};
    int32_t swap{};
    uint32_t first{};
    uint32_t second{};
    int32_t hit{};
    uint32_t p{};
    uint32_t s_3{};
    uint32_t t8{};
    float r1_{};
    float t9{};
    uint32_t m2{};
    uint32_t s_4{};
    uint32_t t10{};
    float r2_{};
    float t11{};
    float h2{};
    float t12{};
    int32_t t13{};
    uint32_t p_2{};
    uint32_t s_5{};
    uint32_t t14{};
    float r1__2{};
    float t15{};
    uint32_t m2_2{};
    uint32_t s_6{};
    uint32_t t16{};
    float r2__2{};
    float t17{};
    float h2_2{};
    float t18{};
    int32_t t19{};
    uint32_t p_3{};
    uint32_t s_7{};
    uint32_t t20{};
    float r1__3{};
    float t21{};
    uint32_t s_8{};
    uint32_t t22{};
    int32_t t23{};
    uint32_t p_4{};
    uint32_t s_9{};
    uint32_t t24{};
    float r1__4{};
    float t25{};
    uint32_t m2_3{};
    uint32_t s_10{};
    uint32_t t26{};
    int32_t t27{};
    uint32_t p_5{};
    uint32_t s_11{};
    uint32_t t28{};
    float r1__5{};
    float t29{};
    uint32_t s_12{};
    uint32_t t30{};
    int32_t t31{};
    uint32_t m1{};
    uint32_t s_13{};
    uint32_t t32{};
    float r1__6{};
    float t33{};
    float h1{};
    float t34{};
    uint32_t m2_4{};
    uint32_t s_14{};
    uint32_t t35{};
    float r2__3{};
    float t36{};
    float h2_3{};
    float t37{};
    int32_t t38{};
    uint32_t m1_2{};
    uint32_t s_15{};
    uint32_t t39{};
    float r1__7{};
    float t40{};
    float h1_2{};
    float t41{};
    uint32_t m2_5{};
    uint32_t s_16{};
    uint32_t t42{};
    float r2__4{};
    float t43{};
    float h2_4{};
    float t44{};
    int32_t t45{};
    uint32_t m1_3{};
    uint32_t s_17{};
    uint32_t t46{};
    float r1__8{};
    float t47{};
    float h1_3{};
    float t48{};
    uint32_t m2_6{};
    uint32_t s_18{};
    uint32_t t49{};
    float r2__5{};
    float t50{};
    float h2_5{};
    float t51{};
    int32_t t52{};
    uint32_t m1_4{};
    uint32_t s_19{};
    uint32_t t53{};
    float r1__9{};
    float t54{};
    float h1_4{};
    float t55{};
    uint32_t s_20{};
    uint32_t t56{};
    int32_t t57{};
    uint32_t m1_5{};
    uint32_t s_21{};
    uint32_t t58{};
    float r1__10{};
    float t59{};
    float h1_5{};
    float t60{};
    uint32_t s_22{};
    uint32_t t61{};
    int32_t t62{};
    uint32_t m1_6{};
    uint32_t s_23{};
    uint32_t t63{};
    float r1__11{};
    float t64{};
    float h1_6{};
    float t65{};
    uint32_t s_24{};
    uint32_t t66{};
    int32_t t67{};
    uint32_t m1_7{};
    uint32_t s_25{};
    uint32_t t68{};
    float r1__12{};
    float t69{};
    float h1_7{};
    float t70{};
    uint32_t s_26{};
    uint32_t t71{};
    int32_t t72{};
    uint32_t m1_8{};
    uint32_t s_27{};
    uint32_t t73{};
    float r1__13{};
    float t74{};
    float h1_8{};
    float t75{};
    uint32_t m2_7{};
    uint32_t s_28{};
    uint32_t t76{};
    int32_t t77{};
    uint32_t m1_9{};
    uint32_t s_29{};
    uint32_t t78{};
    float r1__14{};
    float t79{};
    float h1_9{};
    float t80{};
    uint32_t m2_8{};
    uint32_t s_30{};
    uint32_t t81{};
    int32_t t82{};
    uint32_t m1_10{};
    uint32_t s_31{};
    uint32_t t83{};
    float r1__15{};
    float t84{};
    float h1_10{};
    float t85{};
    uint32_t s_32{};
    uint32_t t86{};
    int32_t t87{};
    uint32_t m1_11{};
    uint32_t s_33{};
    uint32_t t88{};
    float r1__16{};
    float t89{};
    float h1_11{};
    float t90{};
    uint32_t s_34{};
    uint32_t t91{};
    int32_t t92{};
    uint32_t s_35{};
    uint32_t t93{};
    uint32_t s_36{};
    uint32_t t94{};
    uint32_t t95{};
    int32_t t96{};
    uint32_t s_37{};
    uint32_t t97{};
    uint32_t s_38{};
    uint32_t t98{};
    uint32_t t99{};
    int32_t t100{};
    uint32_t m1_12{};
    uint32_t s_39{};
    uint32_t t101{};
    uint32_t m2_9{};
    uint32_t s_40{};
    uint32_t t102{};
    int32_t t103{};
    uint32_t s_41{};
    uint32_t t104{};
    uint32_t s_42{};
    uint32_t t105{};
    uint32_t t106{};
    int32_t t107{};
    uint32_t m1_13{};
    uint32_t s_43{};
    uint32_t t108{};
    uint32_t m2_10{};
    uint32_t s_44{};
    uint32_t t109{};
    int32_t t110{};
    uint32_t m1_14{};
    uint32_t s_45{};
    uint32_t t111{};
    uint32_t s_46{};
    uint32_t t112{};
    int32_t t113{};
    uint32_t m1_15{};
    uint32_t s_47{};
    uint32_t t114{};
    uint32_t s_48{};
    uint32_t t115{};
    int32_t t116{};
    float dist{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    float t117{};
    uint32_t self_4{};
    uint32_t unit{};
    float dist_2{};
    uint32_t self_5{};
    uint8_t t118{};
    uint32_t i{};
    [[maybe_unused]] uint32_t ended2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_6{};
    uint32_t unit_2{};
    float dist_3{};
    uint32_t self_7{};
    uint8_t t119{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t ended3{};
    [[maybe_unused]] uint32_t once3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    a = c.u32((self + 0x10u));
    once0 = 0u;
    for (;;)
    {
        if (!(a != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = a;
            {
                t1 = static_cast<uint8_t>(static_cast<int32_t>((c.u32(self_2) & 0x203u) == 3u));
                goto end2;
            }
        end2:;
            if (!((static_cast<int32_t>(t1) == 1) && (static_cast<int32_t>(c.u8((a + 0xCu))) == 1)))
            {
                goto cont1;
            }
            b = c.u32((self + 0x10u));
            once1 = 0u;
            for (;;)
            {
                if (!(b != 0x0u)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    self_3 = b;
                    {
                        t2 = static_cast<uint8_t>(static_cast<int32_t>((c.u32(self_3) & 0x203u) == 3u));
                        goto end4;
                    }
                end4:;
                    if (!((static_cast<int32_t>(t2) == 1) && (static_cast<int32_t>(c.u8((b + 0xCu))) == 0)))
                    {
                        goto cont3;
                    }
                    if (!((c.u32(((self + static_cast<uint32_t>(c.s32((a + 0x10u))) * 4u) + 0x1Cu)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(c.s32((b + 0x10u))) & 31u))))) != 0))
                    {
                        goto cont3;
                    }
                    c.callAt(c.u32((c.u32((c.u32((a + 0x34u)) + 0x100u)) + 0x44u)), 0x2B9018u, {I((c.u32((a + 0x34u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((c.u32((a + 0x34u)) + 0x100u)) + 0x40u))))))});
                    t3 = static_cast<uint32_t>(c.v0());
                    s = c.u32((a + 0x34u));
                    {
                        t4 = c.f32((s + 0xE4u));
                        goto end5;
                    }
                end5:;
                    c.callAt(c.u32((c.u32((c.u32((b + 0x34u)) + 0x100u)) + 0x44u)), 0x2B903Cu, {I((c.u32((b + 0x34u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((c.u32((b + 0x34u)) + 0x100u)) + 0x40u))))))});
                    t5 = static_cast<uint32_t>(c.v0());
                    s_2 = c.u32((b + 0x34u));
                    {
                        t6 = c.f32((s_2 + 0xE4u));
                        goto end6;
                    }
                end6:;
                    c.call(0x2BB3F0u, 0x2B9054u, {I(t3), I(t5)}, {t4, t6}); // Sphere_overlapTest
                    t7 = static_cast<int32_t>(c.v0());
                    if (t7 != 1)
                    {
                        goto cont3;
                    }
                    type = 0;
                    swap = 0;
                    hit = 0;
                    switch (c.s32(c.u32((a + 0x34u))))
                    {
                        case 0:;
                        switch (c.s32(c.u32((b + 0x34u))))
                        {
                            case 0:;
                            type = 1;
                            break;
                            case 1:;
                            type = 2;
                            break;
                            case 2:;
                            type = 3;
                            break;
                            case 3:;
                            type = 4;
                            break;
                            case 4:;
                            type = 5;
                            break;
                            case 5:;
                            type = 6;
                            break;
                            case 6:;
                            type = 7;
                            break;
                        }
                        break;
                        case 1:;
                        switch (c.s32(c.u32((b + 0x34u))))
                        {
                            case 0:;
                            type = 2;
                            swap = 1;
                            break;
                            case 1:;
                            type = 8;
                            break;
                            case 2:;
                            type = 9;
                            break;
                            case 3:;
                            type = 10;
                            break;
                            case 4:;
                            type = 11;
                            break;
                            case 5:;
                            type = 12;
                            break;
                            case 6:;
                            type = 13;
                            break;
                        }
                        break;
                        case 2:;
                        switch (c.s32(c.u32((b + 0x34u))))
                        {
                            case 0:;
                            type = 3;
                            swap = 1;
                            break;
                            case 1:;
                            type = 9;
                            swap = 1;
                            break;
                            case 2:;
                            type = 14;
                            break;
                            case 3:;
                            type = 15;
                            break;
                            case 4:;
                            type = 16;
                            break;
                            case 5:;
                            type = 17;
                            break;
                            case 6:;
                            type = 18;
                            break;
                        }
                        break;
                        case 3:;
                        switch (c.s32(c.u32((b + 0x34u))))
                        {
                            case 0:;
                            type = 4;
                            swap = 1;
                            break;
                            case 1:;
                            type = 10;
                            swap = 1;
                            break;
                            case 2:;
                            type = 15;
                            swap = 1;
                            break;
                            case 3:;
                            type = 19;
                            break;
                            case 4:;
                            type = 20;
                            break;
                            case 5:;
                            type = 21;
                            break;
                            case 6:;
                            type = 22;
                            break;
                        }
                        break;
                        case 4:;
                        switch (c.s32(c.u32((b + 0x34u))))
                        {
                            case 0:;
                            type = 5;
                            swap = 1;
                            break;
                            case 1:;
                            type = 11;
                            swap = 1;
                            break;
                            case 2:;
                            type = 16;
                            swap = 1;
                            break;
                            case 3:;
                            type = 20;
                            swap = 1;
                            break;
                            case 4:;
                            type = 23;
                            break;
                            case 5:;
                            type = 24;
                            break;
                            case 6:;
                            type = 25;
                            break;
                        }
                        break;
                        case 5:;
                        switch (c.s32(c.u32((b + 0x34u))))
                        {
                            case 0:;
                            type = 6;
                            swap = 1;
                            break;
                            case 1:;
                            type = 12;
                            swap = 1;
                            break;
                            case 2:;
                            type = 17;
                            swap = 1;
                            break;
                            case 3:;
                            type = 21;
                            swap = 1;
                            break;
                            case 4:;
                            type = 24;
                            swap = 1;
                            break;
                            case 5:;
                            case 6:;
                            type = 0;
                            break;
                        }
                        break;
                        case 6:;
                        switch (c.s32(c.u32((b + 0x34u))))
                        {
                            case 0:;
                            type = 7;
                            swap = 1;
                            break;
                            case 1:;
                            type = 13;
                            swap = 1;
                            break;
                            case 2:;
                            type = 18;
                            swap = 1;
                            break;
                            case 3:;
                            type = 22;
                            swap = 1;
                            break;
                            case 4:;
                            type = 25;
                            swap = 1;
                            break;
                            case 5:;
                            case 6:;
                            type = 0;
                            break;
                        }
                        break;
                    }
                    if (swap == 1)
                    {
                        first = c.u32((b + 0x34u));
                        second = c.u32((a + 0x34u));
                    }
                    else
                    {
                        first = c.u32((a + 0x34u));
                        second = c.u32((b + 0x34u));
                    }
                    hit = 0;
                    switch (type)
                    {
                        case 2:;
                        s_3 = first;
                        {
                            t8 = c.u32((s_3 + 0xC0u));
                            goto end7;
                        }
                    end7:;
                        p = t8;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B9400u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t9 = c.f0();
                        r1_ = t9;
                        s_4 = second;
                        {
                            t10 = c.u32((s_4 + 0x70u));
                            goto end8;
                        }
                    end8:;
                        m2 = t10;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x14u)), 0x2B941Cu, {I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x10u))))))});
                        t11 = c.f0();
                        r2_ = t11;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x24u)), 0x2B9434u, {I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x20u))))))});
                        t12 = c.f0();
                        h2 = t12;
                        c.call(0x2BB488u, 0x2B944Cu, {I(p), I(m2)}, {r1_, r2_, h2}); // func_002BB488
                        t13 = static_cast<int32_t>(c.v0());
                        hit = t13;
                        break;
                        case 3:;
                        s_5 = first;
                        {
                            t14 = c.u32((s_5 + 0xC0u));
                            goto end9;
                        }
                    end9:;
                        p_2 = t14;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B946Cu, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t15 = c.f0();
                        r1__2 = t15;
                        s_6 = second;
                        {
                            t16 = c.u32((s_6 + 0x70u));
                            goto end10;
                        }
                    end10:;
                        m2_2 = t16;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x14u)), 0x2B9488u, {I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x10u))))))});
                        t17 = c.f0();
                        r2__2 = t17;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x24u)), 0x2B94A0u, {I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x20u))))))});
                        t18 = c.f0();
                        h2_2 = t18;
                        c.call(0x2BB670u, 0x2B94B8u, {I(p_2), I(m2_2)}, {r1__2, r2__2, h2_2}); // Mtx_checkLineDistanceSum
                        t19 = static_cast<int32_t>(c.v0());
                        hit = t19;
                        break;
                        case 4:;
                        s_7 = first;
                        {
                            t20 = c.u32((s_7 + 0xC0u));
                            goto end11;
                        }
                    end11:;
                        p_3 = t20;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B94D8u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t21 = c.f0();
                        r1__3 = t21;
                        s_8 = second;
                        {
                            t22 = c.u32((s_8 + 0x70u));
                            goto end12;
                        }
                    end12:;
                        c.call(0x2BB760u, 0x2B94ECu, {I(p_3), I(t22), I((second + 0x110u))}, {r1__3}); // func_002BB760
                        t23 = static_cast<int32_t>(c.v0());
                        hit = t23;
                        break;
                        case 5:;
                        s_9 = first;
                        {
                            t24 = c.u32((s_9 + 0xC0u));
                            goto end13;
                        }
                    end13:;
                        p_4 = t24;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B950Cu, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t25 = c.f0();
                        r1__4 = t25;
                        s_10 = second;
                        {
                            t26 = c.u32((s_10 + 0x70u));
                            goto end14;
                        }
                    end14:;
                        m2_3 = t26;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x34u)), 0x2B952Cu, {I(sp), I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x30u))))))});
                        c.call(0x2BBBA0u, 0x2B9540u, {I(p_4), I(m2_3), I(sp)}, {r1__4}); // func_002BBBA0
                        t27 = static_cast<int32_t>(c.v0());
                        hit = t27;
                        break;
                        case 6:;
                        s_11 = first;
                        {
                            t28 = c.u32((s_11 + 0xC0u));
                            goto end15;
                        }
                    end15:;
                        p_5 = t28;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B9560u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t29 = c.f0();
                        r1__5 = t29;
                        s_12 = second;
                        {
                            t30 = c.u32((s_12 + 0x70u));
                            goto end16;
                        }
                    end16:;
                        c.call(0x2BBCE0u, 0x2B9574u, {I(p_5), I(t30), I((second + 0x110u))}, {r1__5}); // LengthFromLineAtTurnedOffset
                        t31 = static_cast<int32_t>(c.v0());
                        hit = t31;
                        break;
                        case 1:;
                        case 7:;
                        hit = 1;
                        break;
                        case 8:;
                        s_13 = first;
                        {
                            t32 = c.u32((s_13 + 0x70u));
                            goto end17;
                        }
                    end17:;
                        m1 = t32;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B959Cu, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t33 = c.f0();
                        r1__6 = t33;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x24u)), 0x2B95B4u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x20u))))))});
                        t34 = c.f0();
                        h1 = t34;
                        s_14 = second;
                        {
                            t35 = c.u32((s_14 + 0x70u));
                            goto end18;
                        }
                    end18:;
                        m2_4 = t35;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x14u)), 0x2B95D0u, {I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x10u))))))});
                        t36 = c.f0();
                        r2__3 = t36;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x24u)), 0x2B95E8u, {I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x20u))))))});
                        t37 = c.f0();
                        h2_3 = t37;
                        c.call(0x2BBDB8u, 0x2B9604u, {I(m1), I(m2_4)}, {r1__6, h1, r2__3, h2_3}); // HitCheck_capsulePairFromMtxInset
                        t38 = static_cast<int32_t>(c.v0());
                        hit = t38;
                        break;
                        case 9:;
                        s_15 = first;
                        {
                            t39 = c.u32((s_15 + 0x70u));
                            goto end19;
                        }
                    end19:;
                        m1_2 = t39;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B9624u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t40 = c.f0();
                        r1__7 = t40;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x24u)), 0x2B963Cu, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x20u))))))});
                        t41 = c.f0();
                        h1_2 = t41;
                        s_16 = second;
                        {
                            t42 = c.u32((s_16 + 0x70u));
                            goto end20;
                        }
                    end20:;
                        m2_5 = t42;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x14u)), 0x2B9658u, {I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x10u))))))});
                        t43 = c.f0();
                        r2__4 = t43;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x24u)), 0x2B9670u, {I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x20u))))))});
                        t44 = c.f0();
                        h2_4 = t44;
                        c.call(0x2BC470u, 0x2B968Cu, {I(m1_2), I(m2_5)}, {r1__7, h1_2, r2__4, h2_4}); // HitCheck_capsulePairFromMtx
                        t45 = static_cast<int32_t>(c.v0());
                        hit = t45;
                        break;
                        case 14:;
                        s_17 = first;
                        {
                            t46 = c.u32((s_17 + 0x70u));
                            goto end21;
                        }
                    end21:;
                        m1_3 = t46;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B9808u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t47 = c.f0();
                        r1__8 = t47;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x24u)), 0x2B9820u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x20u))))))});
                        t48 = c.f0();
                        h1_3 = t48;
                        s_18 = second;
                        {
                            t49 = c.u32((s_18 + 0x70u));
                            goto end22;
                        }
                    end22:;
                        m2_6 = t49;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x14u)), 0x2B983Cu, {I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x10u))))))});
                        t50 = c.f0();
                        r2__5 = t50;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x24u)), 0x2B9854u, {I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x20u))))))});
                        t51 = c.f0();
                        h2_5 = t51;
                        c.call(0x2BCF28u, 0x2B9870u, {I(m1_3), I(m2_6)}, {r1__8, h1_3, r2__5, h2_5}); // func_002BCF28
                        t52 = static_cast<int32_t>(c.v0());
                        hit = t52;
                        break;
                        case 10:;
                        s_19 = first;
                        {
                            t53 = c.u32((s_19 + 0x70u));
                            goto end23;
                        }
                    end23:;
                        m1_4 = t53;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B96ACu, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t54 = c.f0();
                        r1__9 = t54;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x24u)), 0x2B96C4u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x20u))))))});
                        t55 = c.f0();
                        h1_4 = t55;
                        s_20 = second;
                        {
                            t56 = c.u32((s_20 + 0x70u));
                            goto end24;
                        }
                    end24:;
                        c.call(0x2BC6C8u, 0x2B96DCu, {I(m1_4), I(t56), I((second + 0x110u))}, {r1__9, h1_4}); // func_002BC6C8
                        t57 = static_cast<int32_t>(c.v0());
                        hit = t57;
                        break;
                        case 12:;
                        s_21 = first;
                        {
                            t58 = c.u32((s_21 + 0x70u));
                            goto end25;
                        }
                    end25:;
                        m1_5 = t58;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B976Cu, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t59 = c.f0();
                        r1__10 = t59;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x24u)), 0x2B9784u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x20u))))))});
                        t60 = c.f0();
                        h1_5 = t60;
                        s_22 = second;
                        {
                            t61 = c.u32((s_22 + 0x70u));
                            goto end26;
                        }
                    end26:;
                        c.call(0x2BCCC0u, 0x2B979Cu, {I(m1_5), I(t61), I((second + 0x110u))}, {r1__10, h1_5}); // func_002BCCC0
                        t62 = static_cast<int32_t>(c.v0());
                        hit = t62;
                        break;
                        case 15:;
                        s_23 = first;
                        {
                            t63 = c.u32((s_23 + 0x70u));
                            goto end27;
                        }
                    end27:;
                        m1_6 = t63;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B9890u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t64 = c.f0();
                        r1__11 = t64;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x24u)), 0x2B98A8u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x20u))))))});
                        t65 = c.f0();
                        h1_6 = t65;
                        s_24 = second;
                        {
                            t66 = c.u32((s_24 + 0x70u));
                            goto end28;
                        }
                    end28:;
                        c.call(0x2BD078u, 0x2B98C0u, {I(m1_6), I(t66), I((second + 0x110u))}, {r1__11, h1_6}); // func_002BD078
                        t67 = static_cast<int32_t>(c.v0());
                        hit = t67;
                        break;
                        case 17:;
                        s_25 = first;
                        {
                            t68 = c.u32((s_25 + 0x70u));
                            goto end29;
                        }
                    end29:;
                        m1_7 = t68;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B9950u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t69 = c.f0();
                        r1__12 = t69;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x24u)), 0x2B9968u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x20u))))))});
                        t70 = c.f0();
                        h1_7 = t70;
                        s_26 = second;
                        {
                            t71 = c.u32((s_26 + 0x70u));
                            goto end30;
                        }
                    end30:;
                        c.call(0x2BD340u, 0x2B9980u, {I(m1_7), I(t71), I((second + 0x110u))}, {r1__12, h1_7}); // func_002BD340
                        t72 = static_cast<int32_t>(c.v0());
                        hit = t72;
                        break;
                        case 11:;
                        s_27 = first;
                        {
                            t73 = c.u32((s_27 + 0x70u));
                            goto end31;
                        }
                    end31:;
                        m1_8 = t73;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B96FCu, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t74 = c.f0();
                        r1__13 = t74;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x24u)), 0x2B9714u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x20u))))))});
                        t75 = c.f0();
                        h1_8 = t75;
                        s_28 = second;
                        {
                            t76 = c.u32((s_28 + 0x70u));
                            goto end32;
                        }
                    end32:;
                        m2_7 = t76;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x34u)), 0x2B9734u, {I(sp), I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x30u))))))});
                        c.call(0x2BCB80u, 0x2B974Cu, {I(m1_8), I(m2_7), I(sp)}, {r1__13, h1_8}); // func_002BCB80
                        t77 = static_cast<int32_t>(c.v0());
                        hit = t77;
                        break;
                        case 16:;
                        s_29 = first;
                        {
                            t78 = c.u32((s_29 + 0x70u));
                            goto end33;
                        }
                    end33:;
                        m1_9 = t78;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B98E0u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t79 = c.f0();
                        r1__14 = t79;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x24u)), 0x2B98F8u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x20u))))))});
                        t80 = c.f0();
                        h1_9 = t80;
                        s_30 = second;
                        {
                            t81 = c.u32((s_30 + 0x70u));
                            goto end34;
                        }
                    end34:;
                        m2_8 = t81;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x34u)), 0x2B9918u, {I(sp), I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x30u))))))});
                        c.call(0x2BD200u, 0x2B9930u, {I(m1_9), I(m2_8), I(sp)}, {r1__14, h1_9}); // func_002BD200
                        t82 = static_cast<int32_t>(c.v0());
                        hit = t82;
                        break;
                        case 13:;
                        s_31 = first;
                        {
                            t83 = c.u32((s_31 + 0x70u));
                            goto end35;
                        }
                    end35:;
                        m1_10 = t83;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B97BCu, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t84 = c.f0();
                        r1__15 = t84;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x24u)), 0x2B97D4u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x20u))))))});
                        t85 = c.f0();
                        h1_10 = t85;
                        s_32 = second;
                        {
                            t86 = c.u32((s_32 + 0xC0u));
                            goto end36;
                        }
                    end36:;
                        c.call(0x2BCD58u, 0x2B97E8u, {I(m1_10), I(t86)}, {r1__15, h1_10}); // func_002BCD58
                        t87 = static_cast<int32_t>(c.v0());
                        hit = t87;
                        break;
                        case 18:;
                        s_33 = first;
                        {
                            t88 = c.u32((s_33 + 0x70u));
                            goto end37;
                        }
                    end37:;
                        m1_11 = t88;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x14u)), 0x2B99A0u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x10u))))))});
                        t89 = c.f0();
                        r1__16 = t89;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x24u)), 0x2B99B8u, {I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x20u))))))});
                        t90 = c.f0();
                        h1_11 = t90;
                        s_34 = second;
                        {
                            t91 = c.u32((s_34 + 0xC0u));
                            goto end38;
                        }
                    end38:;
                        c.call(0x2BD3D8u, 0x2B99CCu, {I(m1_11), I(t91)}, {r1__16, h1_11}); // Mtx_checkLineDistance
                        t92 = static_cast<int32_t>(c.v0());
                        hit = t92;
                        break;
                        case 19:;
                        s_35 = first;
                        {
                            t93 = c.u32((s_35 + 0x70u));
                            goto end39;
                        }
                    end39:;
                        t95 = (first + 0x110u);
                        s_36 = second;
                        {
                            t94 = c.u32((s_36 + 0x70u));
                            goto end40;
                        }
                    end40:;
                        c.call(0x2BD4B0u, 0x2B99E8u, {I(t93), I(t95), I(t94), I((second + 0x110u))}); // func_002BD4B0
                        t96 = static_cast<int32_t>(c.v0());
                        hit = t96;
                        break;
                        case 21:;
                        s_37 = first;
                        {
                            t97 = c.u32((s_37 + 0x70u));
                            goto end41;
                        }
                    end41:;
                        t99 = (first + 0x110u);
                        s_38 = second;
                        {
                            t98 = c.u32((s_38 + 0x70u));
                            goto end42;
                        }
                    end42:;
                        c.call(0x2BD7E8u, 0x2B9A44u, {I(t97), I(t99), I(t98), I((second + 0x110u))}); // func_002BD7E8
                        t100 = static_cast<int32_t>(c.v0());
                        hit = t100;
                        break;
                        case 20:;
                        s_39 = first;
                        {
                            t101 = c.u32((s_39 + 0x70u));
                            goto end43;
                        }
                    end43:;
                        m1_12 = t101;
                        s_40 = second;
                        {
                            t102 = c.u32((s_40 + 0x70u));
                            goto end44;
                        }
                    end44:;
                        m2_9 = t102;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x34u)), 0x2B9A14u, {I(sp), I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x30u))))))});
                        c.call(0x2BD6A8u, 0x2B9A28u, {I(m1_12), I((first + 0x110u)), I(m2_9), I(sp)}); // func_002BD6A8
                        t103 = static_cast<int32_t>(c.v0());
                        hit = t103;
                        break;
                        case 22:;
                        s_41 = first;
                        {
                            t104 = c.u32((s_41 + 0x70u));
                            goto end45;
                        }
                    end45:;
                        t106 = (first + 0x110u);
                        s_42 = second;
                        {
                            t105 = c.u32((s_42 + 0xC0u));
                            goto end46;
                        }
                    end46:;
                        c.call(0x2BD7F8u, 0x2B9A5Cu, {I(t104), I(t106), I(t105)}); // func_002BD7F8
                        t107 = static_cast<int32_t>(c.v0());
                        hit = t107;
                        break;
                        case 23:;
                        s_43 = first;
                        {
                            t108 = c.u32((s_43 + 0x70u));
                            goto end47;
                        }
                    end47:;
                        m1_13 = t108;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x34u)), 0x2B9A80u, {I(sp), I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x30u))))))});
                        s_44 = second;
                        {
                            t109 = c.u32((s_44 + 0x70u));
                            goto end48;
                        }
                    end48:;
                        m2_10 = t109;
                        c.callAt(c.u32((c.u32((second + 0x100u)) + 0x34u)), 0x2B9AA0u, {I((sp + 0x10u)), I((second + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((second + 0x100u)) + 0x30u))))))});
                        c.call(0x2BD828u, 0x2B9AB4u, {I(m1_13), I(sp), I(m2_10), I((sp + 0x10u))}); // cCollisionSolid_boxesOverlap
                        t110 = static_cast<int32_t>(c.v0());
                        hit = t110;
                        break;
                        case 24:;
                        s_45 = first;
                        {
                            t111 = c.u32((s_45 + 0x70u));
                            goto end49;
                        }
                    end49:;
                        m1_14 = t111;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x34u)), 0x2B9AD8u, {I(sp), I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x30u))))))});
                        s_46 = second;
                        {
                            t112 = c.u32((s_46 + 0x70u));
                            goto end50;
                        }
                    end50:;
                        c.call(0x2BDA10u, 0x2B9AECu, {I(m1_14), I(sp), I(t112), I((second + 0x110u))}); // func_002BDA10
                        t113 = static_cast<int32_t>(c.v0());
                        hit = t113;
                        break;
                        case 25:;
                        s_47 = first;
                        {
                            t114 = c.u32((s_47 + 0x70u));
                            goto end51;
                        }
                    end51:;
                        m1_15 = t114;
                        c.callAt(c.u32((c.u32((first + 0x100u)) + 0x34u)), 0x2B9B10u, {I(sp), I((first + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((first + 0x100u)) + 0x30u))))))});
                        s_48 = second;
                        {
                            t115 = c.u32((s_48 + 0xC0u));
                            goto end52;
                        }
                    end52:;
                        c.call(0x2BDA20u, 0x2B9B20u, {I(m1_15), I(sp), I(t115)}); // cCollisionUtils_checkRectboxPoint
                        t116 = static_cast<int32_t>(c.v0());
                        hit = t116;
                        break;
                        case 0:;
                        hit = 0;
                        break;
                    }
                    if (hit == 1)
                    {
                        c.putQuad(sp, vf0);
                        a_ = c.u32((c.u32((a + 0x34u)) + 0xC0u));
                        b_ = c.u32((c.u32((b + 0x34u)) + 0xC0u));
                        r_ = (sp + 0x10u);
                        c.putQuad((sp + 0x20u), vf0);
                        vf4 = c.quad(a_);
                        vf5 = c.quad(b_);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad((sp + 0x20u), vf4);
                        vf4 = c.quad((sp + 0x20u));
                        c.putQuad((sp + 0x10u), vf4);
                        if (sp != r_)
                        {
                            c.putF(sp, c.f32((sp + 0x10u)));
                            c.putF((sp + 0x4u), c.f32((sp + 0x14u)));
                            c.putF((sp + 0x8u), c.f32((sp + 0x18u)));
                        }
                        c.call(0x1F7E28u, 0x2B9B94u, {I(sp)}); // capVu0LengthSq
                        t117 = c.f0();
                        dist = t117;
                        if ((static_cast<int32_t>(c.u8((b + 0xDu))) & 1) == 0)
                        {
                            self_4 = (a + 0x38u);
                            unit = b;
                            dist_2 = dist;
                            {
                                self_5 = self_4;
                                {
                                    if (c.u32((self_5 + 0xA0u)) >= 0x14u)
                                    {
                                        t118 = 0u;
                                        goto end54;
                                    }
                                    t118 = 1u;
                                    goto end54;
                                }
                            end54:;
                                if (static_cast<int32_t>(t118) == 1)
                                {
                                    c.put32((self_4 + c.u32((self_4 + 0xA0u)) * 4u), unit);
                                    c.putF(((self_4 + c.u32((self_4 + 0xA0u)) * 4u) + 0x50u), dist_2);
                                    c.put32((self_4 + 0xA0u), c.u32((self_4 + 0xA0u)) + 1u);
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
                                            if (flt(dist_2, c.f32(((self_4 + i * 4u) + 0x50u))))
                                            {
                                                c.put32((self_4 + i * 4u), unit);
                                                c.putF(((self_4 + i * 4u) + 0x50u), dist_2);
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
                        if ((static_cast<int32_t>(c.u8((a + 0xDu))) & 1) == 0)
                        {
                            self_6 = (b + 0x38u);
                            unit_2 = a;
                            dist_3 = dist;
                            {
                                self_7 = self_6;
                                {
                                    if (c.u32((self_7 + 0xA0u)) >= 0x14u)
                                    {
                                        t119 = 0u;
                                        goto end57;
                                    }
                                    t119 = 1u;
                                    goto end57;
                                }
                            end57:;
                                if (static_cast<int32_t>(t119) == 1)
                                {
                                    c.put32((self_6 + c.u32((self_6 + 0xA0u)) * 4u), unit_2);
                                    c.putF(((self_6 + c.u32((self_6 + 0xA0u)) * 4u) + 0x50u), dist_3);
                                    c.put32((self_6 + 0xA0u), c.u32((self_6 + 0xA0u)) + 1u);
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
                                            if (flt(dist_3, c.f32(((self_6 + i_2 * 4u) + 0x50u))))
                                            {
                                                c.put32((self_6 + i_2 * 4u), unit_2);
                                                c.putF(((self_6 + i_2 * 4u) + 0x50u), dist_3);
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
                b = c.u32((b + 0x4u));
            }
        }
        cont1:;
        a = c.u32((a + 0x4u));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/002b9d58.c

// func_002B9D58
template <class Env>
bool f2B9D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BA250u, 0x2B9D70u, {I(self)}); // func_002BA250
    p = c.u32((self + 0x10u));
    if (p != 0x0u)
    {
        for (;;)
        {
            {
                c.call(0x2B8AA8u, 0x2B9D88u, {I(p)}); // func_002B8AA8
                p = c.u32((p + 0x4u));
            }
            if (!(p != 0x0u)) break;
            c.loop();
        }
    }
    c.call(0x2B8F48u, 0x2B9DA0u, {I(self)}); // func_002B8F48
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

// ---- src/cod/0015a040.c

// Pool_createObjWithScale
template <class Env>
bool f2B9DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pool{};
    int32_t group{};
    uint32_t mtx{};
    uint32_t ofs{};
    float radius{};
    uint32_t obj{};
    uint32_t t1{};
    uint32_t shape{};
    uint32_t result{};
    pool = static_cast<uint32_t>(c.arg(0));
    group = static_cast<int32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    ofs = static_cast<uint32_t>(c.arg(3));
    radius = c.argF(0);
    c.call(0x2BA300u, 0x2B9E2Cu, {I(pool), I(0)}); // create
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    if (((c.u32(obj) & 0x201u) ^ 1u) != 0u)
    {
        c.callAt(c.u32((c.u32((pool + 0x18u)) + 0x34u)), 0x2B9EBCu, {I((pool + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pool + 0x18u)) + 0x30u)))))), I(obj)});
        result = 0x0u;
        goto done;
    }
    c.call(0x2B8A70u, 0x2B9E58u, {I(obj), I(group)}); // func_002B8A70
    shape = (obj + 0xE0u);
    c.call(0x2BB160u, 0x2B9E74u, {I(shape), I(mtx), I(ofs), I(0x747B00u)}); // cCollisionShape_construct
    c.put32((shape + 0x100u), 0x44BD60u);
    c.put32(shape, 0);
    c.callAt(c.u32((c.u32((shape + 0x100u)) + 0x1Cu)), 0x2B9E9Cu, {I((shape + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((shape + 0x100u)) + 0x18u))))))}, {radius});
    c.put32((obj + 0x34u), shape);
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0010a2c8.c

// Pool_createObjWithTable
template <class Env>
bool f2B9EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pool{};
    int32_t group{};
    uint32_t mtx{};
    uint32_t ofs{};
    uint32_t rot{};
    float height{};
    float radius{};
    uint32_t obj{};
    uint32_t t1{};
    uint32_t shape{};
    uint32_t result{};
    pool = static_cast<uint32_t>(c.arg(0));
    group = static_cast<int32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    ofs = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    height = c.argF(0);
    radius = c.argF(1);
    c.call(0x2BA300u, 0x2B9F3Cu, {I(pool), I(2)}); // create
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    if (((c.u32(obj) & 0x201u) ^ 1u) != 0u)
    {
        c.callAt(c.u32((c.u32((pool + 0x18u)) + 0x34u)), 0x2B9FE4u, {I((pool + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pool + 0x18u)) + 0x30u)))))), I(obj)});
        result = 0x0u;
        goto done;
    }
    c.call(0x2B8A70u, 0x2B9F68u, {I(obj), I(group)}); // func_002B8A70
    shape = (obj + 0xE0u);
    c.call(0x2BB160u, 0x2B9F80u, {I(shape), I(mtx), I(ofs), I(rot)}); // cCollisionShape_construct
    c.put32((shape + 0x100u), 0x44BCA0u);
    c.put32(shape, 2);
    c.callAt(c.u32((c.u32((shape + 0x100u)) + 0x1Cu)), 0x2B9FACu, {I((shape + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((shape + 0x100u)) + 0x18u))))))}, {radius});
    c.callAt(c.u32((c.u32((shape + 0x100u)) + 0x2Cu)), 0x2B9FC4u, {I((shape + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((shape + 0x100u)) + 0x28u))))))}, {height});
    c.put32((obj + 0x34u), shape);
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f60d8.c

// Pool_createObjWithVt
template <class Env>
bool f2BA020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pool{};
    int32_t group{};
    uint32_t mtx{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t obj{};
    uint32_t t1{};
    uint32_t shape{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    pool = static_cast<uint32_t>(c.arg(0));
    group = static_cast<int32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    ofs = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    size = static_cast<uint32_t>(c.arg(5));
    c.call(0x2BA300u, 0x2BA064u, {I(pool), I(4)}); // create
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    if (((c.u32(obj) & 0x201u) ^ 1u) != 0u)
    {
        c.callAt(c.u32((c.u32((pool + 0x18u)) + 0x34u)), 0x2BA110u, {I((pool + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pool + 0x18u)) + 0x30u)))))), I(obj)});
        result = 0x0u;
        goto done;
    }
    c.call(0x2B8A70u, 0x2BA090u, {I(obj), I(group)}); // func_002B8A70
    shape = (obj + 0xE0u);
    c.call(0x2BB160u, 0x2BA0A8u, {I(shape), I(mtx), I(ofs), I(rot)}); // cCollisionShape_construct
    c.put32((shape + 0x100u), 0x44BB20u);
    c.putQuad((obj + 0x1F0u), vf0);
    c.putQuad((obj + 0x200u), vf0);
    c.put32(shape, 4);
    c.callAt(c.u32((c.u32((shape + 0x100u)) + 0x3Cu)), 0x2BA0DCu, {I((shape + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((shape + 0x100u)) + 0x38u)))))), I(size)});
    c.callAt(c.u32((c.u32((shape + 0x100u)) + 0x54u)), 0x2BA0F0u, {I((shape + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((shape + 0x100u)) + 0x50u))))))});
    c.put32((obj + 0x34u), shape);
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ba158.c

// func_002BA158
template <class Env>
bool f2BA158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x2B8990u, 0x2BA168u, {I(a1)}); // func_002B8990
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002BA178
template <class Env>
bool f2BA178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t sz{};
    int32_t flag{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    sz = static_cast<int32_t>(c.arg(1));
    flag = static_cast<int32_t>(c.arg(2));
    c.put32((p + 0x8u), static_cast<int32_t>((static_cast<uint32_t>((add(sz, 15))) & 0xFFFFFFF0u)));
    c.put32((p + 0x18u), 0x44BAB0u);
    c.put8((p + 0xCu), static_cast<int8_t>(flag));
    c.put32(p, 0);
    c.put32((p + 0x4u), 0);
    c.put32((p + 0x10u), 0);
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ba1b0.c

// func_002BA1B0
template <class Env>
bool f2BA1B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0x10u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00146f18.c

// arrayAlloc
template <class Env>
bool f2BA1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    int32_t n{};
    uint32_t items{};
    uint32_t t1{};
    int32_t result{};
    a = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    c.call(0x2A7280u, 0x2BA1E4u, {I(a)}); // arrayFree
    c.callAt(c.u32((c.u32((a + 0x18u)) + 0x14u)), 0x2BA204u, {I((a + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((a + 0x18u)) + 0x10u)))))), I((mul(c.s32((a + 0x8u)), n)))});
    t1 = static_cast<uint32_t>(c.v0());
    items = t1;
    c.put32((a + 0x4u), n);
    c.put32(a, items);
    if (n != 0)
    {
        c.callAt(c.u32((c.u32((a + 0x18u)) + 0x24u)), 0x2BA234u, {I((a + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((a + 0x18u)) + 0x20u)))))), I(items), I((mul(c.s32((a + 0x8u)), n)))});
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013eba0.c

// func_002BA250
template <class Env>
bool f2BA250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t i{};
    uint32_t e{};
    int32_t f{};
    uint32_t vt{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.s32((p + 0x4u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            e = (c.u32(p) + (static_cast<uint32_t>(c.s32((p + 0x8u))) * i));
            f = c.s32(e);
            if ((f & 1539) != 0)
            {
                if ((f & 1024) != 0)
                {
                    if (e != 0x0u)
                    {
                        vt = c.u32((e + 0x8u));
                        c.callAt(c.u32((vt + 0xCu)), 0x2BA2B8u, {I((e + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x8u)))))), I(3)});
                    }
                    c.put32(e, 0);
                }
                else
                {
                    if ((f & 512) != 0)
                    {
                        c.put32(e, (f | 1024));
                    }
                }
            }
        }
        i = i + 1u;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2BA300.c

// create
template <class Env>
bool f2BA300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pool{};
    int32_t kind{};
    uint32_t all{};
    uint32_t unit{};
    uint32_t live{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once1{};
    pool = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    all = pool;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((all + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            unit = (c.u32(all) + (static_cast<uint32_t>(c.s32((all + 0x8u))) * i));
            if ((c.u32(unit) & 0x603u) != 0)
            {
                goto cont1;
            }
            c.callAt(c.u32((c.u32((pool + 0x18u)) + 0x24u)), 0x2BA364u, {I((pool + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pool + 0x18u)) + 0x20u)))))), I(unit), I(c.s32((all + 0x8u)))});
            c.callAt(c.u32((c.u32((pool + 0x18u)) + 0x3Cu)), 0x2BA380u, {I((pool + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pool + 0x18u)) + 0x38u)))))), I(unit), I(kind)});
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                result = 0x0u;
                goto done;
            }
            live = c.u32((pool + 0x10u));
            once1 = 0u;
            for (;;)
            {
                if (!(live != 0x0u)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (live == unit)
                    {
                        result = unit;
                        goto done;
                    }
                }
                live = c.u32((live + 0x4u));
            }
            c.put32((unit + 0x4u), c.u32((pool + 0x10u)));
            c.put32((pool + 0x10u), unit);
            result = unit;
            goto done;
        }
        cont1:;
        i = i + 1u;
    }
    result = 0x0u;
    goto done;
    c.noResult();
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

// ---- src/cod/002ba458.c

// func_002BA458
template <class Env>
bool f2BA458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0.0f;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002ba468.c

// func_002BA468
template <class Env>
bool f2BA468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002ba470.c

// func_002BA470
template <class Env>
bool f2BA470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0.0f;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002ba480.c

// func_002BA480
template <class Env>
bool f2BA480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002ba488.c

// func_002BA488
template <class Env>
bool f2BA488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    vf4 = c.quad(0x747B00u);
    c.putQuad(a0, vf4);
    result = a0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ba4a8.c

// func_002BA4A8
template <class Env>
bool f2BA4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002BA4B0
template <class Env>
bool f2BA4B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2BB010u, 0x2BA4C0u, {}); // func_002BB010
done:
    return c.leave();
}

// ---- src/cod/002ba4d0.c

// func_002BA4D0
template <class Env>
bool f2BA4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCollisionShapeSphere__dtor
template <class Env>
bool f2BA4D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x100u), 0x44BED0u);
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

// ---- src/cod/002ba538.c

// func_002BA538
template <class Env>
bool f2BA538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.f32((a0 + 0x110u));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002ba878.c

// func_002BA540
template <class Env>
bool f2BA540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float value{};
    uint32_t table{};
    self = static_cast<uint32_t>(c.arg(0));
    value = c.argF(0);
    c.putF((self + 0x110u), value);
    table = c.u32((self + 0x100u));
    c.callAt(c.u32((table + 0x54u)), 0x2BA560u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((table + 0x50u))))))});
done:
    return c.leave();
}

// ---- src/cod/002ba570.c

// func_002BA570
template <class Env>
bool f2BA570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.putF((a0 + 0xE4u), c.f32((a0 + 0x110u)));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCollisionShapeCapsule__dtor
template <class Env>
bool f2BA580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x100u), 0x44BED0u);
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

// ---- src/cod/002ba5e0.c

// func_002BA5E0
template <class Env>
bool f2BA5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.f32((a0 + 0x114u));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00178980.c

// func_002BA5E8
template <class Env>
bool f2BA5E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float f12{};
    uint32_t o{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f12 = c.argF(0);
    c.putF((a0 + 0x114u), f12);
    if (flt(c.f32((a0 + 0x110u)), (fadd(f12, f12))))
    {
        c.putF((a0 + 0x114u), (fmul(c.f32((a0 + 0x110u)), 0.5f)));
    }
    o = c.u32((a0 + 0x100u));
    c.callAt(c.u32((o + 0x54u)), 0x2BA638u, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((o + 0x50u))))))});
done:
    return c.leave();
}

// ---- src/cod/002ba648.c

// func_002BA648
template <class Env>
bool f2BA648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.f32((a0 + 0x110u));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00178980.c

// func_002BA650
template <class Env>
bool f2BA650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float f12{};
    uint32_t o{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f12 = c.argF(0);
    c.putF((a0 + 0x110u), f12);
    if (flt(f12, (fadd(c.f32((a0 + 0x114u)), c.f32((a0 + 0x114u))))))
    {
        c.putF((a0 + 0x114u), (fmul(f12, 0.5f)));
    }
    o = c.u32((a0 + 0x100u));
    c.callAt(c.u32((o + 0x54u)), 0x2BA6A0u, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((o + 0x50u))))))});
done:
    return c.leave();
}

// ---- src/cod/002ba6b0.c

// func_002BA6B0
template <class Env>
bool f2BA6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t object{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    object = c.u32((self + 0x100u));
    c.callAt(c.u32((object + 0x24u)), 0x2BA6D4u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((object + 0x20u))))))});
    t1 = c.f0();
    c.putF((self + 0xE4u), t1);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCollisionShapeCylinder__dtor
template <class Env>
bool f2BA6E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x100u), 0x44BED0u);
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

// ---- src/cod/002ba748.c

// func_002BA748
template <class Env>
bool f2BA748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.f32((a0 + 0x114u));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002ba878.c

// func_002BA750
template <class Env>
bool f2BA750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float value{};
    uint32_t table{};
    self = static_cast<uint32_t>(c.arg(0));
    value = c.argF(0);
    c.putF((self + 0x114u), value);
    table = c.u32((self + 0x100u));
    c.callAt(c.u32((table + 0x54u)), 0x2BA770u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((table + 0x50u))))))});
done:
    return c.leave();
}

// ---- src/cod/002ba780.c

// func_002BA780
template <class Env>
bool f2BA780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.f32((a0 + 0x110u));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002ba878.c

// func_002BA788
template <class Env>
bool f2BA788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float value{};
    uint32_t table{};
    self = static_cast<uint32_t>(c.arg(0));
    value = c.argF(0);
    c.putF((self + 0x110u), value);
    table = c.u32((self + 0x100u));
    c.callAt(c.u32((table + 0x54u)), 0x2BA7A8u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((table + 0x50u))))))});
done:
    return c.leave();
}

// ---- src/cod/0013e6e0.c

// func_002BA7B8
template <class Env>
bool f2BA7B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float a{};
    float t1{};
    float b{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.callAt(c.u32((c.u32((self + 0x100u)) + 0x24u)), 0x2BA7E0u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x100u)) + 0x20u))))))});
    t1 = c.f0();
    a = t1;
    c.callAt(c.u32((c.u32((self + 0x100u)) + 0x14u)), 0x2BA7F8u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x100u)) + 0x10u))))))});
    t2 = c.f0();
    b = t2;
    c.putF((self + 0xE4u), (fadd(a, b)));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCollisionShapeLine__dtor
template <class Env>
bool f2BA818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x100u), 0x44BED0u);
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

// ---- src/cod/002ba878.c

// func_002BA878
template <class Env>
bool f2BA878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7E28u, 0x2BA890u, {I((a0 + 0x110u))}); // capVu0LengthSq
    t1 = c.f0();
    c.putF((a0 + 0xE4u), fsqrt(t1));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCollisionShapePoint__dtor
template <class Env>
bool f2BA8D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x100u), 0x44BED0u);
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

// ---- src/cod/002ba930.c

// func_002BA930
template <class Env>
bool f2BA930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xE4u), 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCollisionShapeBox__dtor
template <class Env>
bool f2BA938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x100u), 0x44BED0u);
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

// ---- src/cod/002ba878.c

// func_002BA998
template <class Env>
bool f2BA998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s2{};
    float max_{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float d{};
    float t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s2 = a0;
    max_ = 0.0f;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1F7E28u, 0x2BA9C8u, {I(((s2 + (i * 0x10u)) + 0x110u))}); // capVu0LengthSq
            t1 = c.f0();
            d = fsqrt(t1);
            if (flt(max_, d))
            {
                max_ = d;
            }
        }
        i = i + 1u;
    }
    c.putF((s2 + 0xE4u), max_);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCollisionShapeRectbox__dtor
template <class Env>
bool f2BAA30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x100u), 0x44BED0u);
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

// ---- src/cod/002baa90.c

// func_002BAA90
template <class Env>
bool f2BAA90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t result{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a1 = (a1 + 0x110u);
    vf4 = c.quad(a1);
    c.putQuad(a0, vf4);
    result = a0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b1860.c

// cCollisionShapeRectbox_setSize
template <class Env>
bool f2BAAA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    uint32_t ent{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    d = (self + 0x110u);
    s = size;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    ent = (c.u32((self + 0x100u)) + 0x50u);
    c.callAt(c.u32((ent + 0x4u)), 0x2BAAE8u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent)))))});
done:
    return c.leave();
}

// ---- src/cod/002baaf8.c

// func_002BAAF8
template <class Env>
bool f2BAAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.f32((a0 + 0x114u));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/002ba878.c

// func_002BAB00
template <class Env>
bool f2BAB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float value{};
    uint32_t table{};
    self = static_cast<uint32_t>(c.arg(0));
    value = c.argF(0);
    c.putF((self + 0x114u), value);
    table = c.u32((self + 0x100u));
    c.callAt(c.u32((table + 0x54u)), 0x2BAB20u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((table + 0x50u))))))});
done:
    return c.leave();
}

// func_002BAB30
template <class Env>
bool f2BAB30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t vt{};
    float t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    vt = c.u32((s0 + 0x100u));
    c.callAt(c.u32((vt + 0x34u)), 0x2BAB58u, {I(sp), I((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x30u))))))});
    c.putF(sp, fmul(c.f32(sp), 0.5f));
    c.putF((sp + 0x4u), fmul(c.f32((sp + 0x4u)), 0.5f));
    c.putF((sp + 0x8u), fmul(c.f32((sp + 0x8u)), 0.5f));
    c.call(0x1F7E28u, 0x2BAB8Cu, {I(sp)}); // capVu0LengthSq
    t1 = c.f0();
    c.putF((s0 + 0xE4u), fsqrt(t1));
done:
    return c.leave();
}

// ---- src/cod/002babc8.c

// func_002BABC8
template <class Env>
bool f2BABC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (a0 + 0x120u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001cec68.c

// cNode_updateLiftedPos
template <class Env>
bool f2BABD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t vt{};
    uint32_t rot{};
    uint32_t mtx{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    vt = c.u32((self + 0x100u));
    c.callAt(c.u32((vt + 0x34u)), 0x2BAC04u, {I((sp + 0x10u)), I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x30u))))))});
    rot = (sp + 0x20u);
    mtx = c.u32((self + 0x70u));
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), (fmul(c.f32((sp + 0x14u)), 0.5f)));
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    vf4 = c.quad(sp);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x30A2B0u, 0x2BAC48u, {I(rot), I(mtx), I(rot)}); // sceVu0ApplyMatrix
    vf4 = c.quad(rot);
    c.putQuad((sp + 0x10u), vf4);
    d = (self + 0x120u);
    s = (sp + 0x10u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/002af638.c

// func_002BAC88
template <class Env>
bool f2BAC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/00107e40.c

// cCollisionUnit__dtor
template <class Env>
bool f2BAC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t this_{};
    uint32_t base{};
    uint32_t p{};
    obj = static_cast<uint32_t>(c.arg(0));
    this_ = obj;
    base = (this_ + 0x14u);
    if (base != 0x0u)
    {
        p = (this_ + 0x34u);
        if (base != p)
        {
            for (;;)
            {
                {
                    p = p - static_cast<uint32_t>(8);
                }
                if (!(base != p)) break;
                c.loop();
            }
        }
    }
    c.put32((this_ + 0x8u), 0x42C320u);
    c.put32(this_, c.u32(this_) & 0xFFFFF9FCu);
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

// ---- src/cod/002badf8.c

// func_002BADF8
template <class Env>
bool f2BADF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t size{};
    uint32_t result{};
    uint32_t t1{};
    unused = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    c.call(0x30EE08u, 0x2BAE14u, {I(size), I(0x10u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ba878.c

// func_002BAE20
template <class Env>
bool f2BAE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t unused{};
    uint32_t allocation{};
    uint32_t p{};
    uint32_t t1{};
    unused = static_cast<int32_t>(c.arg(0));
    allocation = static_cast<uint32_t>(c.arg(1));
    if (allocation != 0x0u)
    {
        p = allocation;
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x2BAE34u, {I(t1), I(allocation)}); // cHeap_free
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002BAE40
template <class Env>
bool f2BAE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t dst{};
    uint32_t n{};
    a0 = static_cast<int32_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    n = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x2BAE54u, {I(dst), I(0), I(n)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/001342b8.c

// _$_t8cManager1Z14cCollisionUnit
template <class Env>
bool f2BAE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x18u), 0x44BAB0u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2BAE8Cu, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/002bae98.c

// func_002BAE98
template <class Env>
bool f2BAE98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unit{};
    uint32_t self_2{};
    uint32_t unit_2{};
    uint32_t self_3{};
    int32_t t1{};
    uint32_t self_4{};
    uint32_t unit_3{};
    uint32_t prev{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_5{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    unit = static_cast<uint32_t>(c.arg(1));
    if (unit != 0x0u)
    {
        self_2 = self;
        unit_2 = unit;
        {
            self_3 = unit_2;
            {
                t1 = static_cast<int32_t>((c.u32(self_3) & 0x201u) == 1u);
                goto end2;
            }
        end2:;
            if (t1 != 0)
            {
                self_4 = self_2;
                unit_3 = unit_2;
                {
                    prev = c.u32((self_4 + 0x10u));
                    if (prev == unit_3)
                    {
                        c.put32((self_4 + 0x10u), c.u32((unit_3 + 0x4u)));
                        c.put32((unit_3 + 0x4u), 0x0u);
                        goto end3;
                    }
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(c.u32((prev + 0x4u)) != 0x0u)) break;
                        c.loop();
                        {
                            if (c.u32((prev + 0x4u)) == unit_3)
                            {
                                c.put32((prev + 0x4u), c.u32((unit_3 + 0x4u)));
                                c.put32((unit_3 + 0x4u), 0x0u);
                                c.loop();
                                goto end3;
                            }
                            prev = c.u32((prev + 0x4u));
                        }
                    }
                }
            end3:;
            }
            switch (static_cast<int32_t>(c.u8((self_2 + 0xCu))))
            {
                case 0:;
                self_5 = unit_2;
                {
                    t2 = static_cast<int32_t>((c.u32(self_5) & 0x201u) == 1u);
                    goto end4;
                }
            end4:;
                if (t2 != 0)
                {
                    if (unit_2 != 0x0u)
                    {
                        c.callAt(c.u32((c.u32((unit_2 + 0x8u)) + 0xCu)), 0x2BAF6Cu, {I((unit_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((unit_2 + 0x8u)) + 0x8u)))))), I(3)});
                    }
                    c.put32(unit_2, 0u);
                }
                break;
                case 1:;
                c.put32(unit_2, c.u32(unit_2) | 0x600u);
                break;
                case 2:;
                c.put32(unit_2, c.u32(unit_2) | 0x200u);
                break;
            }
        }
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

// ---- src/cod/002bafe0.c

// cCollisionShape__dtor
template <class Env>
bool f2BAFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x100u), 0x44BED0u);
    if ((flags & 1) != 0)
    {
        c.call(0x2BB018u, 0x2BB004u, {I(self), I(272)}); // func_002BB018
    }
done:
    return c.leave();
}

// ---- src/cod/002bb010.c

// func_002BB010
template <class Env>
bool f2BB010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0xC0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bb018.c

// func_002BB018
template <class Env>
bool f2BB018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t size{};
    p = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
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

// ---- src/cod/002bb040.c

// func_002BB040
template <class Env>
bool f2BB040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    p = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(p, 0);
            c.put32((p + 0x4u), 0);
            p = p + (static_cast<uint32_t>(2) * 4u);
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/002bb068.c

// func_002BB068
template <class Env>
bool f2BB068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    int32_t key{};
    uint32_t i{};
    uint32_t result{};
    uint32_t t1{};
    tbl = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int32_t>(c.arg(1));
    i = 0u;
    for (;;)
    {
        {
            if (c.s32(tbl) == key)
            {
                result = tbl;
                goto done;
            }
            tbl = tbl + 8u;
        }
        t1 = i + 1u;
        i = t1;
        if (!(t1 < 4u)) break;
        c.loop();
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002BB098
template <class Env>
bool f2BB098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    uint32_t i{};
    uint32_t result{};
    uint32_t t1{};
    tbl = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    for (;;)
    {
        {
            if (c.s32(tbl) == 0)
            {
                result = tbl;
                goto done;
            }
            tbl = tbl + 8u;
        }
        t1 = i + 1u;
        i = t1;
        if (!(t1 < 4u)) break;
        c.loop();
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012bf50.c

// KeySlotTable_set
template <class Env>
bool f2BB0C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    int32_t key{};
    int32_t value{};
    uint32_t found{};
    uint32_t t1{};
    uint32_t fresh{};
    uint32_t t2{};
    int32_t result{};
    tbl = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int32_t>(c.arg(1));
    value = static_cast<int32_t>(c.arg(2));
    c.call(0x2BB068u, 0x2BB0ECu, {I(tbl), I(key)}); // func_002BB068
    t1 = static_cast<uint32_t>(c.v0());
    found = t1;
    if (found != 0x0u)
    {
        c.put32((found + 0x4u), value);
    }
    else
    {
        c.call(0x2BB098u, 0x2BB104u, {I(tbl)}); // func_002BB098
        t2 = static_cast<uint32_t>(c.v0());
        fresh = t2;
        if (fresh == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.put32(fresh, key);
        c.put32((fresh + 0x4u), value);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bb138.c

// func_002BB138
template <class Env>
bool f2BB138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    int32_t key{};
    uint32_t h{};
    uint32_t t1{};
    int32_t result{};
    tbl = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int32_t>(c.arg(1));
    c.call(0x2BB068u, 0x2BB148u, {I(tbl), I(key)}); // func_002BB068
    t1 = static_cast<uint32_t>(c.v0());
    h = t1;
    if (h == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = c.s32((h + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00144b50.c

// cCollisionShape_construct
template <class Env>
bool f2BB160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    ofs = static_cast<uint32_t>(c.arg(2));
    rot = static_cast<uint32_t>(c.arg(3));
    c.put32((self + 0x100u), 0x44BED0u);
    c.put8((self + 0x4u), 0u);
    c.putQuad((self + 0x50u), vf0);
    c.putQuad((self + 0x60u), vf0);
    c.putQuad((self + 0xD0u), vf0);
    c.putQuad((self + 0xF0u), vf0);
    c.put32((self + 0x8u), mtx);
    if (mtx != 0x747AC0u)
    {
        c.put8((self + 0x4u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((self + 0x4u))) | 2)));
    }
    else
    {
        c.put8((self + 0x4u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((self + 0x4u))) & (-3))));
    }
    c.call(0x2BB258u, 0x2BB1CCu, {I(self), I(ofs)}); // cCollisionShape_setOffsetPos
    c.call(0x2BB298u, 0x2BB1D8u, {I(self), I(rot)}); // func_002BB298
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bb1f0.c

// UpdateObjWithVtableDispatch_2BB1F0
template <class Env>
bool f2BB1F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int64_t v1{};
    int64_t a0v{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    v1 = static_cast<int64_t>(c.u8((s0 + 0x4u)));
    a0v = (v1 & INT64_C(1));
    if (((a0v == INT64_C(1)) && (((v1 >> 1) & INT64_C(1)) == a0v)))
    {
        c.call(0x147548u, 0x2BB234u, {I((s0 + 0x80u)), I(c.u32((s0 + 0x8u))), I((s0 + 0x10u))}); // MtxMultiply
    }
    v0 = c.u32((s0 + 0x100u));
    c.callAt(c.u32((v0 + 0x4Cu)), 0x2BB248u, {I((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((v0 + 0x48u))))))});
done:
    return c.leave();
}

// ---- src/cod/00171a70.c

// cCollisionShape_setOffsetPos
template <class Env>
bool f2BB258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ofs{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    ofs = static_cast<uint32_t>(c.arg(1));
    d = (self + 0x50u);
    s = ofs;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x2BB2D8u, 0x2BB288u, {I(self)}); // func_002BB2D8
done:
    return c.leave();
}

// func_002BB298
template <class Env>
bool f2BB298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    d = (self + 0x60u);
    s = rot;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x2BB2D8u, 0x2BB2C8u, {I(self)}); // func_002BB2D8
done:
    return c.leave();
}

// ---- src/cod/002bb2d8.c

// func_002BB2D8
template <class Env>
bool f2BB2D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    int64_t t{};
    float t1{};
    float t2{};
    int32_t t3{};
    n = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7E28u, 0x2BB2FCu, {I((n + 0x50u))}); // capVu0LengthSq
    t1 = c.f0();
    t3 = !feq(t1, 0.0f);
    if (t3 == 0)
    {
        c.call(0x1F7E28u, 0x2BB314u, {I((n + 0x60u))}); // capVu0LengthSq
        t2 = c.f0();
        t3 = !feq(t2, 0.0f);
    }
    if ((t3 != 0))
    {
        c.put8((n + 0x4u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((n + 0x4u))) | 1));
        t = static_cast<int64_t>(c.u8((n + 0x4u)));
        if ((remainder(static_cast<uint64_t>((t >> 1)), UINT64_C(0x2))) == UINT64_C(0x1))
        {
            c.put32((n + 0x70u), (n + 0x80u));
            c.put32((n + 0xC0u), (n + 0xB0u));
        }
        else
        {
            c.put32((n + 0xC0u), (n + 0x40u));
            c.put32((n + 0x70u), (n + 0x10u));
        }
    }
    else
    {
        c.put8((n + 0x4u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((n + 0x4u))) & (-2)));
        c.put32((n + 0xC0u), (c.u32((n + 0x8u)) + 0x30u));
        c.put32((n + 0x70u), c.u32((n + 0x8u)));
    }
    c.call(0x147728u, 0x2BB3A8u, {I((n + 0x10u)), I((n + 0x60u)), I8(0u)}); // MtxInitRotVec
    c.call(0x147C40u, 0x2BB3B4u, {I((n + 0x10u)), I((n + 0x50u))}); // CopyVec3ToField30_147C40
done:
    return c.leave();
}

// ---- src/cod/001482c0.c

// Sphere_overlapTest
template <class Env>
bool f2BB3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    float ra{};
    uint32_t b{};
    float rb{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    int32_t result{};
    float t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a = static_cast<uint32_t>(c.arg(0));
    ra = c.argF(0);
    b = static_cast<uint32_t>(c.arg(1));
    rb = c.argF(1);
    c.putQuad(sp, vf0);
    a_ = b;
    b_ = a;
    r_ = (sp + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    if (sp != r_)
    {
        c.putF(sp, c.f32((sp + 0x10u)));
        c.putF((sp + 0x4u), c.f32((sp + 0x14u)));
        c.putF((sp + 0x8u), c.f32((sp + 0x18u)));
    }
    c.call(0x1F7E28u, 0x2BB454u, {I(sp)}); // capVu0LengthSq
    t1 = c.f0();
    result = static_cast<int32_t>(flt(t1, (fmul((fadd(ra, rb)), (fadd(ra, rb))))));
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bb488.c

// func_002BB488
template <class Env>
bool f2BB488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pt{};
    float r{};
    uint32_t mtx{};
    float a3{};
    float a4{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t p3{};
    float len{};
    float dist{};
    float x{};
    float y{};
    float z{};
    float x_2{};
    float y_2{};
    float z_2{};
    float t1{};
    float inv{};
    float x_3{};
    float y_3{};
    float z_3{};
    __m128i g2{};
    float t3{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pt = static_cast<uint32_t>(c.arg(0));
    r = c.argF(0);
    mtx = static_cast<uint32_t>(c.arg(1));
    a3 = c.argF(1);
    a4 = c.argF(2);
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    p1 = (sp + 0x20u);
    p3 = (sp + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    c.call(0x147C60u, 0x2BB4E4u, {I(sp), I(mtx)}); // ForwardVec3At30_147C60
    p2 = (sp + 0x40u);
    c.putF((sp + 0x14u), a4);
    vf4 = c.quad(p3);
    c.putQuad((p1 + 0x20u), vf4);
    c.call(0x30A2B0u, 0x2BB504u, {I(p2), I(mtx), I(p2)}); // sceVu0ApplyMatrix
    vf4 = c.quad(p2);
    c.putQuad((sp + 0x30u), vf4);
    x = c.f32((sp + 0x30u));
    y = c.f32((sp + 0x34u));
    z = c.f32((sp + 0x38u));
    c.putF((sp + 0x10u), x);
    c.putF((sp + 0x14u), y);
    c.putF((sp + 0x18u), z);
    c.putQuad((sp + 0x40u), vf0);
    vf4 = c.quad(p3);
    vf5 = c.quad(sp);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((p1 + 0x20u), vf4);
    vf4 = c.quad(p2);
    c.putQuad((sp + 0x30u), vf4);
    x_2 = c.f32((sp + 0x30u));
    y_2 = c.f32((sp + 0x34u));
    z_2 = c.f32((sp + 0x38u));
    c.putF((sp + 0x20u), x_2);
    c.putF((sp + 0x24u), y_2);
    c.putF((sp + 0x28u), z_2);
    c.putQuad((sp + 0x40u), vf0);
    c.call(0x101E28u, 0x2BB564u, {I(p1)}); // Tramp_001F7DF8_00101E28
    t1 = c.f0();
    len = t1;
    if (flt(0.0f, len))
    {
        inv = (fdiv(1.0f, len));
        c.putF((sp + 0x40u), (fmul(c.f32((sp + 0x20u)), inv)));
        c.putF((sp + 0x44u), (fmul(c.f32((p1 + 0x4u)), inv)));
        c.putF((sp + 0x48u), (fmul(c.f32((p1 + 0x8u)), inv)));
        c.putF((sp + 0x4Cu), c.f32((p1 + 0xCu)));
    }
    vf4 = c.quad(p2);
    c.putQuad((sp + 0x30u), vf4);
    x_3 = c.f32((sp + 0x30u));
    y_3 = c.f32((sp + 0x34u));
    z_3 = c.f32((sp + 0x38u));
    c.putF((sp + 0x20u), x_3);
    c.putF((sp + 0x24u), y_3);
    c.putF((sp + 0x28u), z_3);
    vf4 = c.quad((sp + 0x20u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(a3)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad(sp);
    vf5 = c.quad(p1);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad(sp, vf4);
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad(p1);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x1566C0u, 0x2BB624u, {I(pt), I(sp), I(p3), I(0x0u)}); // LengthPositionToGivenLine
    t3 = c.f0();
    dist = t3;
    result = static_cast<int32_t>(fle(dist, (fadd(r, a3))));
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001855a8.c

// Mtx_checkLineDistanceSum
template <class Env>
bool f2BB670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pt{};
    float k0{};
    uint32_t mtx{};
    float k1{};
    float h{};
    uint32_t v{};
    uint32_t d{};
    float x{};
    float y{};
    float z{};
    int32_t result{};
    float t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    pt = static_cast<uint32_t>(c.arg(0));
    k0 = c.argF(0);
    mtx = static_cast<uint32_t>(c.arg(1));
    k1 = c.argF(1);
    h = c.argF(2);
    c.putQuad(sp, vf0);
    v = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), h);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x147C60u, 0x2BB6CCu, {I(sp), I(mtx)}); // ForwardVec3At30_147C60
    d = (sp + 0x30u);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x30u), vf4);
    c.call(0x30A2B0u, 0x2BB6E8u, {I(d), I(mtx), I(d)}); // sceVu0ApplyMatrix
    vf4 = c.quad(d);
    c.putQuad((sp + 0x20u), vf4);
    x = c.f32((sp + 0x20u));
    y = c.f32((sp + 0x24u));
    z = c.f32((sp + 0x28u));
    c.putF((sp + 0x10u), x);
    c.putF((sp + 0x14u), y);
    c.putF((sp + 0x18u), z);
    c.call(0x1566C0u, 0x2BB71Cu, {I(pt), I(sp), I(v), I(0x0u)}); // LengthPositionToGivenLine
    t1 = c.f0();
    result = static_cast<int32_t>(fle(t1, (fadd(k0, k1))));
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001212d0.c

// func_002BB760
template <class Env>
bool f2BB760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float f12{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t d{};
    uint32_t p{};
    uint32_t i{};
    int32_t n{};
    int32_t t1{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    f12 = c.argF(0);
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    p = sp;
    n = 7;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            p = p + static_cast<uint32_t>(16);
        }
        t1 = sub(n, 1);
        n = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    i = 0u;
    d = sp;
    for (;;)
    {
        {
            t2 = (a2 + i * 16u);
            vf4 = c.quad(t2);
            c.putQuad((sp + 0x90u), vf4);
            c.call(0x30A2B0u, 0x2BB7E8u, {I((sp + 0x90u)), I(a1), I((sp + 0x90u))}); // sceVu0ApplyMatrix
            vf4 = c.quad((sp + 0x90u));
            c.putQuad((sp + 0x80u), vf4);
            if (d != (sp + 0x80u))
            {
                c.putF(d, c.f32((sp + 0x80u)));
                c.putF((d + 0x4u), c.f32((sp + 0x84u)));
                c.putF((d + 0x8u), c.f32((sp + 0x88u)));
            }
            d = d + (static_cast<uint32_t>(4) * 4u);
            i = i + 1u;
        }
        if (!(i < 8u)) break;
        c.loop();
    }
    c.call(0x2BB868u, 0x2BB830u, {I(a0), I(sp)}, {f12}); // func_002BB868
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- ours/2BB868.c

// func_002BB868
template <class Env>
bool f2BB868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pt{};
    float margin{};
    uint32_t box{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    uint32_t a__2{};
    uint32_t b__2{};
    uint32_t r__2{};
    uint32_t d_4{};
    uint32_t a{};
    uint32_t b{};
    uint32_t d_5{};
    uint32_t s_4{};
    uint32_t a__3{};
    uint32_t r__3{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t2{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pt = static_cast<uint32_t>(c.arg(0));
    margin = c.argF(0);
    box = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = (sp + static_cast<uint32_t>(i) * 16u);
            c.putQuad(t1, vf0);
        }
        i = add(i, 1);
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            d = sp;
            s = (box + static_cast<uint32_t>(c.s32((0x3C2600u + static_cast<uint32_t>(i) * 12u))) * 16u);
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            d_2 = (sp + 0x10u);
            s_2 = (box + static_cast<uint32_t>(c.s32(((0x3C2600u + static_cast<uint32_t>(i) * 12u) + 0x4u))) * 16u);
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
            d_3 = (sp + 0x20u);
            s_3 = (box + static_cast<uint32_t>(c.s32(((0x3C2600u + static_cast<uint32_t>(i) * 12u) + 0x8u))) * 16u);
            {
                if (d_3 != s_3)
                {
                    c.putF(d_3, c.f32(s_3));
                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                }
            }
            c.putQuad((sp + 0x30u), vf0);
            c.putQuad((sp + 0x40u), vf0);
            c.putQuad((sp + 0x50u), vf0);
            a_ = (sp + 0x20u);
            b_ = sp;
            r_ = (sp + 0x60u);
            c.putQuad((sp + 0x70u), vf0);
            vf4 = c.quad(a_);
            vf5 = c.quad(b_);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x70u), vf4);
            vf4 = c.quad((sp + 0x70u));
            c.putQuad((sp + 0x60u), vf4);
            if ((sp + 0x40u) != r_)
            {
                c.putF((sp + 0x40u), c.f32((sp + 0x60u)));
                c.putF((sp + 0x44u), c.f32((sp + 0x64u)));
                c.putF((sp + 0x48u), c.f32((sp + 0x68u)));
            }
            a__2 = (sp + 0x10u);
            b__2 = sp;
            r__2 = (sp + 0x60u);
            c.putQuad((sp + 0x70u), vf0);
            vf4 = c.quad(a__2);
            vf5 = c.quad(b__2);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x70u), vf4);
            vf4 = c.quad((sp + 0x70u));
            c.putQuad((sp + 0x60u), vf4);
            if ((sp + 0x50u) != r__2)
            {
                c.putF((sp + 0x50u), c.f32((sp + 0x60u)));
                c.putF((sp + 0x54u), c.f32((sp + 0x64u)));
                c.putF((sp + 0x58u), c.f32((sp + 0x68u)));
            }
            d_4 = (sp + 0x60u);
            a = (sp + 0x40u);
            b = (sp + 0x50u);
            {
                c.putF(d_4, (fsub((fmul(c.f32((a + 0x4u)), c.f32((b + 0x8u)))), (fmul(c.f32((a + 0x8u)), c.f32((b + 0x4u)))))));
                c.putF((d_4 + 0x4u), (fsub((fmul(c.f32((a + 0x8u)), c.f32(b))), (fmul(c.f32(a), c.f32((b + 0x8u)))))));
                c.putF((d_4 + 0x8u), (fsub((fmul(c.f32(a), c.f32((b + 0x4u)))), (fmul(c.f32((a + 0x4u)), c.f32(b))))));
                c.putF((d_4 + 0xCu), 1.0f);
            }
            d_5 = (sp + 0x30u);
            s_4 = (sp + 0x60u);
            {
                if (d_5 != s_4)
                {
                    c.putF(d_5, c.f32(s_4));
                    c.putF((d_5 + 0x4u), c.f32((s_4 + 0x4u)));
                    c.putF((d_5 + 0x8u), c.f32((s_4 + 0x8u)));
                }
            }
            a__3 = (sp + 0x30u);
            r__3 = (sp + 0x60u);
            out = (sp + 0x70u);
            v = a__3;
            {
                c.putQuad(out, vf0);
                c.call(0x101E28u, 0x2BBA74u, {I(v)}); // Tramp_001F7DF8_00101E28
                t2 = c.f0();
                len = t2;
                if (flt(0.0f, len))
                {
                    inv = (fdiv(1.0f, len));
                    c.putF(out, (fmul(c.f32(v), inv)));
                    c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
                    c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
                    c.putF((out + 0xCu), c.f32((v + 0xCu)));
                }
            }
            vf4 = c.quad((sp + 0x70u));
            c.putQuad((sp + 0x60u), vf4);
            if ((sp + 0x30u) != r__3)
            {
                c.putF((sp + 0x30u), c.f32((sp + 0x60u)));
                c.putF((sp + 0x34u), c.f32((sp + 0x64u)));
                c.putF((sp + 0x38u), c.f32((sp + 0x68u)));
            }
            if (flt(margin, (fsub((fadd((fadd((fmul(c.f32((sp + 0x30u)), c.f32(pt))), (fmul(c.f32((sp + 0x34u)), c.f32((pt + 0x4u)))))), (fmul(c.f32((sp + 0x38u)), c.f32((pt + 0x8u)))))), (fadd((fadd((fmul(c.f32((sp + 0x30u)), c.f32(sp))), (fmul(c.f32((sp + 0x34u)), c.f32((sp + 0x4u)))))), (fmul(c.f32((sp + 0x38u)), c.f32((sp + 0x8u))))))))))
            {
                result = 0;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001edfd8.c

// func_002BBBA0
template <class Env>
bool f2BBBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float r{};
    uint32_t a1{};
    uint32_t size{};
    uint32_t p{};
    uint32_t v1{};
    uint32_t v2{};
    uint32_t v3{};
    uint32_t v4{};
    uint32_t v5{};
    uint32_t v6{};
    uint32_t v7{};
    float w{};
    float t{};
    int32_t i{};
    int32_t t1{};
    __m128i g2{};
    float xx{};
    float zz{};
    float xx_2{};
    float zz_2{};
    float xx_3{};
    float zz_3{};
    float xx_4{};
    float zz_4{};
    float xx_5{};
    float zz_5{};
    float xx_6{};
    float zz_6{};
    float xx_7{};
    float zz_7{};
    int32_t result{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    r = c.argF(0);
    a1 = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    p = sp;
    i = 7;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            p = p + 16u;
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    vf4 = c.quad(size);
    c.putQuad((sp + 0x80u), vf4);
    t = 0.5f;
    vf4 = c.quad((sp + 0x80u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x80u), vf4);
    v1 = (sp + 0x10u);
    v2 = (sp + 0x20u);
    v3 = (sp + 0x30u);
    v4 = (sp + 0x40u);
    v5 = (sp + 0x50u);
    v6 = (sp + 0x60u);
    v7 = (sp + 0x70u);
    w = c.f32((size + 0x4u));
    xx = c.f32((sp + 0x80u));
    zz = c.f32((sp + 0x88u));
    c.putF(sp, fneg(xx));
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), fneg(zz));
    c.putF(v1, xx);
    c.putF((v1 + 0x4u), 0.0f);
    c.putF((v1 + 0x8u), fneg(zz));
    xx_2 = c.f32((sp + 0x80u));
    zz_2 = c.f32((sp + 0x88u));
    c.putF(v2, fneg(xx_2));
    c.putF((v2 + 0x4u), 0.0f);
    c.putF((v2 + 0x8u), zz_2);
    xx_3 = c.f32((sp + 0x80u));
    zz_3 = c.f32((sp + 0x88u));
    c.putF(v3, xx_3);
    c.putF((v3 + 0x4u), 0.0f);
    c.putF((v3 + 0x8u), zz_3);
    xx_4 = c.f32((sp + 0x80u));
    zz_4 = c.f32((sp + 0x88u));
    c.putF(v4, fneg(xx_4));
    c.putF((v4 + 0x4u), w);
    c.putF((v4 + 0x8u), fneg(zz_4));
    xx_5 = c.f32((sp + 0x80u));
    zz_5 = c.f32((sp + 0x88u));
    c.putF(v5, xx_5);
    c.putF((v5 + 0x4u), w);
    c.putF((v5 + 0x8u), fneg(zz_5));
    xx_6 = c.f32((sp + 0x80u));
    zz_6 = c.f32((sp + 0x88u));
    c.putF(v6, fneg(xx_6));
    c.putF((v6 + 0x4u), w);
    c.putF((v6 + 0x8u), zz_6);
    xx_7 = c.f32((sp + 0x80u));
    zz_7 = c.f32((sp + 0x88u));
    c.putF(v7, xx_7);
    c.putF((v7 + 0x4u), w);
    c.putF((v7 + 0x8u), zz_7);
    c.call(0x2BB760u, 0x2BBCCCu, {I(a0), I(a1), I(sp)}, {r}); // func_002BB760
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00170050.c

// LengthFromLineAtTurnedOffset
template <class Env>
bool f2BBCE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pt{};
    float k{};
    uint32_t mtx{};
    uint32_t offset{};
    uint32_t v{};
    uint32_t d{};
    float x{};
    float y{};
    float z{};
    int32_t result{};
    float t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    pt = static_cast<uint32_t>(c.arg(0));
    k = c.argF(0);
    mtx = static_cast<uint32_t>(c.arg(1));
    offset = static_cast<uint32_t>(c.arg(2));
    c.putQuad(sp, vf0);
    vf4 = c.quad(offset);
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x147C60u, 0x2BBD20u, {I(sp), I(mtx)}); // ForwardVec3At30_147C60
    v = (sp + 0x10u);
    d = (sp + 0x30u);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x30u), vf4);
    c.call(0x30A2B0u, 0x2BBD40u, {I(d), I(mtx), I(d)}); // sceVu0ApplyMatrix
    vf4 = c.quad(d);
    c.putQuad((sp + 0x20u), vf4);
    x = c.f32((sp + 0x20u));
    y = c.f32((sp + 0x24u));
    z = c.f32((sp + 0x28u));
    c.putF((sp + 0x10u), x);
    c.putF((sp + 0x14u), y);
    c.putF((sp + 0x18u), z);
    c.call(0x1566C0u, 0x2BBD74u, {I(pt), I(sp), I(v), I(0x0u)}); // LengthPositionToGivenLine
    t1 = c.f0();
    result = static_cast<int32_t>(fle(t1, k));
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bbdb8.c

// HitCheck_capsulePairFromMtxInset
template <class Env>
bool f2BBDB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtx{};
    float r0_{};
    float len0{};
    uint32_t mtx2{};
    float r1_{};
    float len1{};
    float core0{};
    uint32_t axis{};
    uint32_t a1v{};
    uint32_t dir{};
    uint32_t b0{};
    uint32_t b1{};
    float len{};
    float t1{};
    float inv{};
    __m128i g2{};
    float t3{};
    float inv_2{};
    __m128i g4{};
    int32_t result{};
    int32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtx = static_cast<uint32_t>(c.arg(0));
    r0_ = c.argF(0);
    len0 = c.argF(1);
    mtx2 = static_cast<uint32_t>(c.arg(1));
    r1_ = c.argF(2);
    len1 = c.argF(3);
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    c.putQuad((sp + 0x30u), vf0);
    axis = (sp + 0x40u);
    a1v = (sp + 0x10u);
    c.putQuad((sp + 0x40u), vf0);
    c.call(0x147C60u, 0x2BBE2Cu, {I(sp), I(mtx)}); // ForwardVec3At30_147C60
    dir = (sp + 0x60u);
    c.putF((sp + 0x14u), len0);
    vf4 = c.quad(a1v);
    c.putQuad((axis + 0x20u), vf4);
    c.call(0x30A2B0u, 0x2BBE4Cu, {I(dir), I(mtx), I(dir)}); // sceVu0ApplyMatrix
    vf4 = c.quad(dir);
    c.putQuad((sp + 0x50u), vf4);
    c.putF((sp + 0x10u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x58u)));
    c.putQuad((sp + 0x60u), vf0);
    vf4 = c.quad(a1v);
    vf5 = c.quad(sp);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((axis + 0x20u), vf4);
    vf4 = c.quad(dir);
    c.putQuad((sp + 0x50u), vf4);
    c.putF((sp + 0x40u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x44u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x48u), c.f32((sp + 0x58u)));
    c.putQuad((sp + 0x60u), vf0);
    c.call(0x101E28u, 0x2BBEB0u, {I(axis)}); // Tramp_001F7DF8_00101E28
    t1 = c.f0();
    len = t1;
    if (flt(0.0f, len))
    {
        inv = (fdiv(1.0f, len));
        c.putF((sp + 0x60u), (fmul(c.f32((sp + 0x40u)), inv)));
        c.putF((sp + 0x64u), (fmul(c.f32((axis + 0x4u)), inv)));
        c.putF((sp + 0x68u), (fmul(c.f32((axis + 0x8u)), inv)));
        c.putF((sp + 0x6Cu), c.f32((axis + 0xCu)));
    }
    vf4 = c.quad(dir);
    c.putQuad((sp + 0x50u), vf4);
    c.putF((sp + 0x40u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x44u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x48u), c.f32((sp + 0x58u)));
    vf4 = c.quad((sp + 0x40u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(r0_)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad(sp);
    vf5 = c.quad(axis);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad(sp, vf4);
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad(axis);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    core0 = (fsub(len0, (fadd(r0_, r0_))));
    b0 = (sp + 0x20u);
    b1 = (sp + 0x30u);
    c.putQuad((sp + 0x40u), vf0);
    c.call(0x147C60u, 0x2BBF70u, {I(b0), I(mtx2)}); // ForwardVec3At30_147C60
    c.putF((sp + 0x34u), len1);
    vf4 = c.quad(b1);
    c.putQuad((axis + 0x20u), vf4);
    c.call(0x30A2B0u, 0x2BBF8Cu, {I(dir), I(mtx2), I(dir)}); // sceVu0ApplyMatrix
    vf4 = c.quad(dir);
    c.putQuad((sp + 0x50u), vf4);
    c.putF((sp + 0x30u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x34u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x38u), c.f32((sp + 0x58u)));
    c.putQuad((sp + 0x60u), vf0);
    vf4 = c.quad(b1);
    vf5 = c.quad(b0);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((axis + 0x20u), vf4);
    vf4 = c.quad(dir);
    c.putQuad((sp + 0x50u), vf4);
    c.putF((sp + 0x40u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x44u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x48u), c.f32((sp + 0x58u)));
    c.putQuad((sp + 0x60u), vf0);
    c.call(0x101E28u, 0x2BBFECu, {I(axis)}); // Tramp_001F7DF8_00101E28
    t3 = c.f0();
    len = t3;
    if (flt(0.0f, len))
    {
        inv_2 = (fdiv(1.0f, len));
        c.putF((sp + 0x60u), (fmul(c.f32((sp + 0x40u)), inv_2)));
        c.putF((sp + 0x64u), (fmul(c.f32((axis + 0x4u)), inv_2)));
        c.putF((sp + 0x68u), (fmul(c.f32((axis + 0x8u)), inv_2)));
        c.putF((sp + 0x6Cu), c.f32((axis + 0xCu)));
    }
    vf4 = c.quad(dir);
    c.putQuad((sp + 0x50u), vf4);
    c.putF((sp + 0x40u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x44u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x48u), c.f32((sp + 0x58u)));
    vf4 = c.quad((sp + 0x40u));
    g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(r1_)));
    vf5 = hold(_mm_castsi128_ps(g4));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x20u));
    vf5 = c.quad(axis);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x30u));
    vf5 = c.quad(axis);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    c.call(0x2BC0F8u, 0x2BC0B4u, {I(sp), I(a1v), I(b0), I(b1)}, {r0_, core0, r1_, (fsub(len1, (fadd(r1_, r1_))))}); // func_002BC0F8
    t5 = static_cast<int32_t>(c.v0());
    result = t5;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bc0f8.c

// func_002BC0F8
template <class Env>
bool f2BC0F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float r0_{};
    float len0{};
    uint32_t b0{};
    uint32_t b1{};
    float r1_{};
    float len1{};
    float rA{};
    float lenA{};
    float rB{};
    float step{};
    uint32_t steps{};
    uint32_t i{};
    uint32_t tp{};
    uint32_t s_{};
    uint32_t s__2{};
    uint32_t s__3{};
    uint32_t s__4{};
    uint32_t s__5{};
    uint32_t s__6{};
    uint32_t s__7{};
    uint32_t s__8{};
    float t1{};
    int32_t result{};
    float t2{};
    float f{};
    uint32_t t3{};
    uint32_t r{};
    float t4{};
    uint32_t t5{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t6{};
    __m128i g7{};
    [[maybe_unused]] uint32_t once0{};
    float t8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    r0_ = c.argF(0);
    len0 = c.argF(1);
    b0 = static_cast<uint32_t>(c.arg(2));
    b1 = static_cast<uint32_t>(c.arg(3));
    r1_ = c.argF(2);
    len1 = c.argF(3);
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    c.putQuad((sp + 0x30u), vf0);
    if (flt(r1_, r0_))
    {
        s_ = a0;
        if (sp != s_)
        {
            c.putF(sp, c.f32(s_));
            c.putF((sp + 0x4u), c.f32((s_ + 0x4u)));
            c.putF((sp + 0x8u), c.f32((s_ + 0x8u)));
        }
        for (;;)
        {
            {
                rA = r0_;
            }
            break;
        }
        s__2 = a1;
        if ((sp + 0x10u) != s__2)
        {
            c.putF((sp + 0x10u), c.f32(s__2));
            c.putF((sp + 0x14u), c.f32((s__2 + 0x4u)));
            c.putF((sp + 0x18u), c.f32((s__2 + 0x8u)));
        }
        lenA = len0;
        s__3 = b0;
        if ((sp + 0x20u) != s__3)
        {
            c.putF((sp + 0x20u), c.f32(s__3));
            c.putF((sp + 0x24u), c.f32((s__3 + 0x4u)));
            c.putF((sp + 0x28u), c.f32((s__3 + 0x8u)));
        }
        s__4 = b1;
        if ((sp + 0x30u) != s__4)
        {
            c.putF((sp + 0x30u), c.f32(s__4));
            c.putF((sp + 0x34u), c.f32((s__4 + 0x4u)));
            c.putF((sp + 0x38u), c.f32((s__4 + 0x8u)));
        }
        rB = r1_;
    }
    else
    {
        s__5 = b0;
        if (sp != s__5)
        {
            c.putF(sp, c.f32(s__5));
            c.putF((sp + 0x4u), c.f32((s__5 + 0x4u)));
            c.putF((sp + 0x8u), c.f32((s__5 + 0x8u)));
        }
        rA = r1_;
        s__6 = b1;
        if ((sp + 0x10u) != s__6)
        {
            c.putF((sp + 0x10u), c.f32(s__6));
            c.putF((sp + 0x14u), c.f32((s__6 + 0x4u)));
            c.putF((sp + 0x18u), c.f32((s__6 + 0x8u)));
        }
        lenA = len1;
        s__7 = a0;
        if ((sp + 0x20u) != s__7)
        {
            c.putF((sp + 0x20u), c.f32(s__7));
            c.putF((sp + 0x24u), c.f32((s__7 + 0x4u)));
            c.putF((sp + 0x28u), c.f32((s__7 + 0x8u)));
        }
        s__8 = a1;
        if ((sp + 0x30u) != s__8)
        {
            c.putF((sp + 0x30u), c.f32(s__8));
            c.putF((sp + 0x34u), c.f32((s__8 + 0x4u)));
            c.putF((sp + 0x38u), c.f32((s__8 + 0x8u)));
        }
        rB = r0_;
    }
    c.call(0x1566C0u, 0x2BC270u, {I(sp), I((sp + 0x20u)), I((sp + 0x30u)), I(0x0u)}); // LengthPositionToGivenLine
    t1 = c.f0();
    if (fle(t1, (fadd(rB, rA))))
    {
        result = 1;
        goto done;
    }
    c.call(0x1566C0u, 0x2BC298u, {I((sp + 0x10u)), I((sp + 0x20u)), I((sp + 0x30u)), I(0x0u)}); // LengthPositionToGivenLine
    t2 = c.f0();
    if (fle(t2, (fadd(rB, rA))))
    {
        result = 1;
        goto done;
    }
    f = (fdiv(lenA, rA));
    {
        if (flt(f, 0.0f))
        {
            t3 = 0u;
            goto end2;
        }
        t4 = bitsF(static_cast<uint32_t>(toInt(f)));
        f = t4;
        t5 = static_cast<uint32_t>(bitsOf(f));
        r = t5;
        t3 = r;
        goto end2;
    }
end2:;
    steps = t3;
    step = (fdiv(lenA, unsignedToFloat((steps + 1u))));
    c.putQuad((sp + 0x40u), vf0);
    tp = (sp + 0x60u);
    c.putQuad((sp + 0x60u), vf0);
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad(sp);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x60u), vf4);
    vf4 = c.quad(tp);
    c.putQuad((sp + 0x50u), vf4);
    c.putF((sp + 0x40u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x44u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x48u), c.f32((sp + 0x58u)));
    out = (sp + 0x60u);
    v = (sp + 0x40u);
    {
        c.putQuad(out, vf0);
        c.call(0x101E28u, 0x2BC368u, {I(v)}); // Tramp_001F7DF8_00101E28
        t6 = c.f0();
        len = t6;
        if (flt(0.0f, len))
        {
            inv = (fdiv(1.0f, len));
            c.putF(out, (fmul(c.f32(v), inv)));
            c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
            c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
            c.putF((out + 0xCu), c.f32((v + 0xCu)));
        }
    }
    vf4 = c.quad(tp);
    c.putQuad((sp + 0x50u), vf4);
    c.putF((sp + 0x40u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x44u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x48u), c.f32((sp + 0x58u)));
    vf4 = c.quad((sp + 0x40u));
    g7 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(step)));
    vf5 = hold(_mm_castsi128_ps(g7));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x40u), vf4);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < steps)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            vf4 = c.quad(sp);
            vf5 = c.quad((sp + 0x40u));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(sp, vf4);
            c.call(0x1566C0u, 0x2BC424u, {I(sp), I((sp + 0x20u)), I((sp + 0x30u)), I(0x0u)}); // LengthPositionToGivenLine
            t8 = c.f0();
            if (fle(t8, (fadd(rB, rA))))
            {
                result = 1;
                c.loop();
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bc470.c

// HitCheck_capsulePairFromMtx
template <class Env>
bool f2BC470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtx{};
    float r0_{};
    float len0{};
    uint32_t mtx2{};
    float r1_{};
    float len1{};
    uint32_t a1{};
    uint32_t axis{};
    uint32_t dir{};
    uint32_t tmp{};
    uint32_t b0{};
    uint32_t b1{};
    float len{};
    float inv{};
    float t1{};
    __m128i g2{};
    int32_t result{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtx = static_cast<uint32_t>(c.arg(0));
    r0_ = c.argF(0);
    len0 = c.argF(1);
    mtx2 = static_cast<uint32_t>(c.arg(1));
    r1_ = c.argF(2);
    len1 = c.argF(3);
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    c.putQuad((sp + 0x30u), vf0);
    axis = (sp + 0x40u);
    a1 = (sp + 0x10u);
    c.putQuad((sp + 0x40u), vf0);
    c.call(0x147C60u, 0x2BC4E0u, {I(sp), I(mtx)}); // ForwardVec3At30_147C60
    dir = (sp + 0x60u);
    c.putF((sp + 0x14u), len0);
    vf4 = c.quad(a1);
    c.putQuad((axis + 0x20u), vf4);
    c.call(0x30A2B0u, 0x2BC500u, {I(dir), I(mtx), I(dir)}); // sceVu0ApplyMatrix
    vf4 = c.quad(dir);
    c.putQuad((sp + 0x50u), vf4);
    tmp = (sp + 0x50u);
    c.putF((sp + 0x10u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x58u)));
    c.putQuad((sp + 0x60u), vf0);
    vf4 = c.quad(a1);
    vf5 = c.quad(sp);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((axis + 0x20u), vf4);
    vf4 = c.quad(dir);
    c.putQuad((sp + 0x50u), vf4);
    c.putF((sp + 0x40u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x44u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x48u), c.f32((sp + 0x58u)));
    c.putQuad((sp + 0x60u), vf0);
    c.call(0x101E28u, 0x2BC564u, {I(axis)}); // Tramp_001F7DF8_00101E28
    t1 = c.f0();
    len = t1;
    if (flt(0.0f, len))
    {
        inv = (fdiv(1.0f, len));
        c.putF((sp + 0x60u), (fmul(c.f32((sp + 0x40u)), inv)));
        c.putF((sp + 0x64u), (fmul(c.f32((axis + 0x4u)), inv)));
        c.putF((sp + 0x68u), (fmul(c.f32((axis + 0x8u)), inv)));
        c.putF((sp + 0x6Cu), c.f32((axis + 0xCu)));
    }
    vf4 = c.quad(dir);
    c.putQuad((sp + 0x50u), vf4);
    c.putF((sp + 0x40u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x44u), c.f32((sp + 0x54u)));
    c.putF((sp + 0x48u), c.f32((sp + 0x58u)));
    vf4 = c.quad((sp + 0x40u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(r0_)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad(sp);
    vf5 = c.quad(axis);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad(sp, vf4);
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad(axis);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    len0 = (fsub(len0, (fadd(r0_, r0_))));
    b0 = (sp + 0x20u);
    c.call(0x147C60u, 0x2BC628u, {I(b0), I(mtx2)}); // ForwardVec3At30_147C60
    c.putF((sp + 0x34u), len1);
    b1 = (sp + 0x30u);
    vf4 = c.quad(b1);
    c.putQuad((sp + 0x50u), vf4);
    c.call(0x30A2B0u, 0x2BC648u, {I(tmp), I(mtx2), I(tmp)}); // sceVu0ApplyMatrix
    vf4 = c.quad(tmp);
    c.putQuad((sp + 0x40u), vf4);
    c.putF((sp + 0x30u), c.f32((sp + 0x40u)));
    c.putF((sp + 0x34u), c.f32((sp + 0x44u)));
    c.putF((sp + 0x38u), c.f32((sp + 0x48u)));
    c.call(0x2BC0F8u, 0x2BC68Cu, {I(sp), I((sp + 0x10u)), I(b0), I(b1)}, {r0_, len0, r1_, len1}); // func_002BC0F8
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bc6c8.c

// func_002BC6C8
template <class Env>
bool f2BC6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x180u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    float f12{};
    float f13{};
    uint32_t mtx{};
    uint32_t src{};
    uint32_t pB{};
    uint32_t pC{};
    uint32_t pD{};
    uint32_t d{};
    uint32_t pT{};
    uint32_t s{};
    uint32_t z{};
    float len{};
    float t{};
    uint32_t i{};
    int32_t n{};
    float t1{};
    __m128i g2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t4{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t result{};
    int32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    obj = static_cast<uint32_t>(c.arg(0));
    f12 = c.argF(0);
    f13 = c.argF(1);
    mtx = static_cast<uint32_t>(c.arg(1));
    src = static_cast<uint32_t>(c.arg(2));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    pC = (sp + 0x20u);
    pB = (sp + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    c.call(0x147C60u, 0x2BC730u, {I(sp), I(obj)}); // ForwardVec3At30_147C60
    pD = (sp + 0x40u);
    c.putF((sp + 0x14u), f13);
    vf4 = c.quad(pB);
    c.putQuad((pC + 0x20u), vf4);
    c.call(0x30A2B0u, 0x2BC750u, {I(pD), I(obj), I(pD)}); // sceVu0ApplyMatrix
    vf4 = c.quad(pD);
    c.putQuad((sp + 0x30u), vf4);
    c.putF((sp + 0x10u), c.f32((sp + 0x30u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x34u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x38u)));
    c.putQuad((sp + 0x40u), vf0);
    vf4 = c.quad(pB);
    vf5 = c.quad(sp);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((pC + 0x20u), vf4);
    vf4 = c.quad(pD);
    c.putQuad((sp + 0x30u), vf4);
    c.putF((sp + 0x20u), c.f32((sp + 0x30u)));
    c.putF((sp + 0x24u), c.f32((sp + 0x34u)));
    c.putF((sp + 0x28u), c.f32((sp + 0x38u)));
    c.putQuad((sp + 0x40u), vf0);
    c.call(0x101E28u, 0x2BC7B4u, {I(pC)}); // Tramp_001F7DF8_00101E28
    t1 = c.f0();
    len = t1;
    if (flt(0.0f, len))
    {
        t = (fdiv(1.0f, len));
        c.putF((sp + 0x4Cu), c.f32((pC + 0xCu)));
        c.putF((sp + 0x40u), (fmul(c.f32((sp + 0x20u)), t)));
        c.putF((sp + 0x44u), (fmul(c.f32((pC + 0x4u)), t)));
        c.putF((sp + 0x48u), (fmul(c.f32((pC + 0x8u)), t)));
    }
    vf4 = c.quad(pD);
    c.putQuad((sp + 0x30u), vf4);
    c.putF((sp + 0x20u), c.f32((sp + 0x30u)));
    c.putF((sp + 0x24u), c.f32((sp + 0x34u)));
    c.putF((sp + 0x28u), c.f32((sp + 0x38u)));
    vf4 = c.quad((sp + 0x20u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(f12)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad(sp);
    vf5 = c.quad((sp + 0x20u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad(sp, vf4);
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad((sp + 0x20u));
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    f13 = (fsub(f13, (fadd(f12, f12))));
    z = (sp + 0x50u);
    n = 7;
    for (;;)
    {
        {
            c.putQuad(z, vf0);
            z = z + static_cast<uint32_t>(16);
        }
        t3 = sub(n, 1);
        n = t3;
        if (!(t3 != (-1))) break;
        c.loop();
    }
    for (;;)
    {
        {
            i = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 8u)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    pT = (sp + 0x30u);
                    t4 = (src + i * 16u);
                    vf4 = c.quad(t4);
                    c.putQuad((sp + 0x30u), vf4);
                    c.call(0x30A2B0u, 0x2BC8C0u, {I(pT), I(mtx), I(pT)}); // sceVu0ApplyMatrix
                    vf4 = c.quad(pT);
                    c.putQuad((sp + 0x20u), vf4);
                    d_2 = ((sp + i * 16u) + 0x50u);
                    s_2 = (sp + 0x20u);
                    {
                        if (d_2 != s_2)
                        {
                            c.putF(d_2, c.f32(s_2));
                            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                        }
                    }
                }
                i = i + 1u;
            }
            c.call(0x2BC950u, 0x2BC910u, {I(sp), I((sp + 0x10u)), I((sp + 0x50u))}, {f12, f13}); // func_002BC950
            t5 = static_cast<int32_t>(c.v0());
            result = t5;
            goto done;
        }
        break;
    }
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bc950.cc

// func_002BC950
template <class Env>
bool f2BC950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    float r{};
    float len{};
    uint32_t box{};
    float step{};
    uint32_t steps{};
    uint32_t i{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    float f{};
    uint32_t t3{};
    uint32_t r_2{};
    float t4{};
    uint32_t t5{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    uint32_t out{};
    uint32_t v{};
    float len_2{};
    float inv{};
    float t6{};
    uint32_t r__2{};
    __m128i g7{};
    uint32_t s_{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    r = c.argF(0);
    len = c.argF(1);
    box = static_cast<uint32_t>(c.arg(2));
    c.call(0x2BB868u, 0x2BC994u, {I(a), I(box)}, {r}); // func_002BB868
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 1;
        goto done;
    }
    c.call(0x2BB868u, 0x2BC9A8u, {I(b), I(box)}, {r}); // func_002BB868
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        result = 1;
        goto done;
    }
    f = (fdiv(len, r));
    {
        if (flt(f, 0.0f))
        {
            t3 = 0u;
            goto end1;
        }
        t4 = bitsF(static_cast<uint32_t>(toInt(f)));
        f = t4;
        t5 = static_cast<uint32_t>(bitsOf(f));
        r_2 = t5;
        t3 = r_2;
        goto end1;
    }
end1:;
    steps = t3;
    step = (fdiv(len, unsignedToFloat((steps + 1u))));
    c.putQuad(sp, vf0);
    a_ = b;
    b_ = a;
    r_ = (sp + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    if (sp != r_)
    {
        c.putF(sp, c.f32((sp + 0x10u)));
        c.putF((sp + 0x4u), c.f32((sp + 0x14u)));
        c.putF((sp + 0x8u), c.f32((sp + 0x18u)));
    }
    out = (sp + 0x20u);
    v = sp;
    {
        c.putQuad(out, vf0);
        c.call(0x101E28u, 0x2BCA7Cu, {I(v)}); // Tramp_001F7DF8_00101E28
        t6 = c.f0();
        len_2 = t6;
        if (flt(0.0f, len_2))
        {
            inv = (fdiv(1.0f, len_2));
            c.putF(out, (fmul(c.f32(v), inv)));
            c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
            c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
            c.putF((out + 0xCu), c.f32((v + 0xCu)));
        }
    }
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    r__2 = (sp + 0x10u);
    if (sp != r__2)
    {
        c.putF(sp, c.f32((sp + 0x10u)));
        c.putF((sp + 0x4u), c.f32((sp + 0x14u)));
        c.putF((sp + 0x8u), c.f32((sp + 0x18u)));
    }
    vf4 = c.quad(sp);
    g7 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(step)));
    vf5 = hold(_mm_castsi128_ps(g7));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    s_ = a;
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x10u), vf4);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < steps)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            vf4 = c.quad((sp + 0x10u));
            vf5 = c.quad(sp);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0x10u), vf4);
            c.call(0x2BB868u, 0x2BCB40u, {I((sp + 0x10u)), I(box)}, {r}); // func_002BB868
            t8 = static_cast<int32_t>(c.v0());
            if (t8 == 1)
            {
                result = 1;
                c.loop();
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001346f8.c

// func_002BCB80
template <class Env>
bool f2BCB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float r{};
    float h{};
    uint32_t a1{};
    uint32_t size{};
    uint32_t p{};
    uint32_t v1{};
    uint32_t v2{};
    uint32_t v3{};
    uint32_t v4{};
    uint32_t v5{};
    uint32_t v6{};
    uint32_t v7{};
    float w{};
    float t{};
    int32_t i{};
    int32_t t1{};
    __m128i g2{};
    float xx{};
    float zz{};
    float xx_2{};
    float zz_2{};
    float xx_3{};
    float zz_3{};
    float xx_4{};
    float zz_4{};
    float xx_5{};
    float zz_5{};
    float xx_6{};
    float zz_6{};
    float xx_7{};
    float zz_7{};
    int32_t result{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    r = c.argF(0);
    h = c.argF(1);
    a1 = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    p = sp;
    i = 7;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            p = p + 16u;
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    vf4 = c.quad(size);
    c.putQuad((sp + 0x80u), vf4);
    t = 0.5f;
    vf4 = c.quad((sp + 0x80u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x80u), vf4);
    v1 = (sp + 0x10u);
    v2 = (sp + 0x20u);
    v3 = (sp + 0x30u);
    v4 = (sp + 0x40u);
    v5 = (sp + 0x50u);
    v6 = (sp + 0x60u);
    v7 = (sp + 0x70u);
    w = c.f32((size + 0x4u));
    xx = c.f32((sp + 0x80u));
    zz = c.f32((sp + 0x88u));
    c.putF(sp, fneg(xx));
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), fneg(zz));
    c.putF(v1, xx);
    c.putF((v1 + 0x4u), 0.0f);
    c.putF((v1 + 0x8u), fneg(zz));
    xx_2 = c.f32((sp + 0x80u));
    zz_2 = c.f32((sp + 0x88u));
    c.putF(v2, fneg(xx_2));
    c.putF((v2 + 0x4u), 0.0f);
    c.putF((v2 + 0x8u), zz_2);
    xx_3 = c.f32((sp + 0x80u));
    zz_3 = c.f32((sp + 0x88u));
    c.putF(v3, xx_3);
    c.putF((v3 + 0x4u), 0.0f);
    c.putF((v3 + 0x8u), zz_3);
    xx_4 = c.f32((sp + 0x80u));
    zz_4 = c.f32((sp + 0x88u));
    c.putF(v4, fneg(xx_4));
    c.putF((v4 + 0x4u), w);
    c.putF((v4 + 0x8u), fneg(zz_4));
    xx_5 = c.f32((sp + 0x80u));
    zz_5 = c.f32((sp + 0x88u));
    c.putF(v5, xx_5);
    c.putF((v5 + 0x4u), w);
    c.putF((v5 + 0x8u), fneg(zz_5));
    xx_6 = c.f32((sp + 0x80u));
    zz_6 = c.f32((sp + 0x88u));
    c.putF(v6, fneg(xx_6));
    c.putF((v6 + 0x4u), w);
    c.putF((v6 + 0x8u), zz_6);
    xx_7 = c.f32((sp + 0x80u));
    zz_7 = c.f32((sp + 0x88u));
    c.putF(v7, xx_7);
    c.putF((v7 + 0x4u), w);
    c.putF((v7 + 0x8u), zz_7);
    c.call(0x2BC6C8u, 0x2BCCACu, {I(a0), I(a1), I(sp)}, {r, h}); // func_002BC6C8
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ba878.c

// func_002BCCC0
template <class Env>
bool f2BCCC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float f0{};
    float f1{};
    uint32_t a1{};
    uint32_t a2{};
    float t{};
    float t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f0 = c.argF(0);
    f1 = c.argF(1);
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x1F7E28u, 0x2BCCF0u, {I(a2)}); // capVu0LengthSq
    t1 = c.f0();
    t = fsqrt(t1);
    c.call(0x2BBDB8u, 0x2BCD34u, {I(a0), I(a1)}, {f0, f1, 0.0f, t}); // HitCheck_capsulePairFromMtxInset
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bb488.c

// func_002BCD58
template <class Env>
bool f2BCD58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtx{};
    float k{};
    float h{};
    uint32_t pt{};
    uint32_t c_{};
    uint32_t b{};
    uint32_t d{};
    float len{};
    float x{};
    float y{};
    float z{};
    float x_2{};
    float y_2{};
    float z_2{};
    float t1{};
    float inv{};
    float x_3{};
    float y_3{};
    float z_3{};
    __m128i g2{};
    int32_t result{};
    float t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtx = static_cast<uint32_t>(c.arg(0));
    k = c.argF(0);
    h = c.argF(1);
    pt = static_cast<uint32_t>(c.arg(1));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c_ = (sp + 0x20u);
    b = (sp + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    c.call(0x147C60u, 0x2BCDACu, {I(sp), I(mtx)}); // ForwardVec3At30_147C60
    d = (sp + 0x40u);
    c.putF((sp + 0x14u), h);
    vf4 = c.quad(b);
    c.putQuad((c_ + 0x20u), vf4);
    c.call(0x30A2B0u, 0x2BCDCCu, {I(d), I(mtx), I(d)}); // sceVu0ApplyMatrix
    vf4 = c.quad(d);
    c.putQuad((sp + 0x30u), vf4);
    x = c.f32((sp + 0x30u));
    y = c.f32((sp + 0x34u));
    z = c.f32((sp + 0x38u));
    c.putF((sp + 0x10u), x);
    c.putF((sp + 0x14u), y);
    c.putF((sp + 0x18u), z);
    c.putQuad((sp + 0x40u), vf0);
    vf4 = c.quad(b);
    vf5 = c.quad(sp);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((c_ + 0x20u), vf4);
    vf4 = c.quad(d);
    c.putQuad((sp + 0x30u), vf4);
    x_2 = c.f32((sp + 0x30u));
    y_2 = c.f32((sp + 0x34u));
    z_2 = c.f32((sp + 0x38u));
    c.putF((sp + 0x20u), x_2);
    c.putF((sp + 0x24u), y_2);
    c.putF((sp + 0x28u), z_2);
    c.putQuad((sp + 0x40u), vf0);
    c.call(0x101E28u, 0x2BCE2Cu, {I(c_)}); // Tramp_001F7DF8_00101E28
    t1 = c.f0();
    len = t1;
    if (flt(0.0f, len))
    {
        inv = (fdiv(1.0f, len));
        c.putF((sp + 0x40u), (fmul(c.f32((sp + 0x20u)), inv)));
        c.putF((sp + 0x44u), (fmul(c.f32((c_ + 0x4u)), inv)));
        c.putF((sp + 0x48u), (fmul(c.f32((c_ + 0x8u)), inv)));
        c.putF((sp + 0x4Cu), c.f32((c_ + 0xCu)));
    }
    vf4 = c.quad(d);
    c.putQuad((sp + 0x30u), vf4);
    x_3 = c.f32((sp + 0x30u));
    y_3 = c.f32((sp + 0x34u));
    z_3 = c.f32((sp + 0x38u));
    c.putF((sp + 0x20u), x_3);
    c.putF((sp + 0x24u), y_3);
    c.putF((sp + 0x28u), z_3);
    vf4 = c.quad((sp + 0x20u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(k)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad(sp);
    vf5 = c.quad(c_);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad(sp, vf4);
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad(c_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x1566C0u, 0x2BCEECu, {I(pt), I(sp), I(b), I(0x0u)}); // LengthPositionToGivenLine
    t3 = c.f0();
    result = static_cast<int32_t>(fle(t3, k));
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bcf28.c

// func_002BCF28
template <class Env>
bool f2BCF28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtxA{};
    float rA{};
    float highA{};
    uint32_t mtxB{};
    float rB{};
    float highB{};
    uint32_t dst{};
    uint32_t mtx{};
    uint32_t tmp{};
    uint32_t ret{};
    uint32_t dst_2{};
    uint32_t mtx_2{};
    uint32_t tmp_2{};
    uint32_t ret_2{};
    int32_t result{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    mtxA = static_cast<uint32_t>(c.arg(0));
    rA = c.argF(0);
    highA = c.argF(1);
    mtxB = static_cast<uint32_t>(c.arg(1));
    rB = c.argF(2);
    highB = c.argF(3);
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    c.putQuad((sp + 0x30u), vf0);
    c.call(0x147C60u, 0x2BCF88u, {I(sp), I(mtxA)}); // ForwardVec3At30_147C60
    c.putF((sp + 0x14u), highA);
    dst = (sp + 0x10u);
    mtx = mtxA;
    tmp = (sp + 0x50u);
    ret = (sp + 0x40u);
    {
        vf4 = c.quad(dst);
        c.putQuad(tmp, vf4);
        c.call(0x30A2B0u, 0x2BCFACu, {I(tmp), I(mtx), I(tmp)}); // sceVu0ApplyMatrix
        vf4 = c.quad(tmp);
        c.putQuad(ret, vf4);
        c.putF(dst, c.f32(ret));
        c.putF((dst + 0x4u), c.f32((ret + 0x4u)));
        c.putF((dst + 0x8u), c.f32((ret + 0x8u)));
    }
    c.call(0x147C60u, 0x2BCFDCu, {I((sp + 0x20u)), I(mtxB)}); // ForwardVec3At30_147C60
    c.putF((sp + 0x34u), highB);
    dst_2 = (sp + 0x30u);
    mtx_2 = mtxB;
    tmp_2 = (sp + 0x50u);
    ret_2 = (sp + 0x40u);
    {
        vf4 = c.quad(dst_2);
        c.putQuad(tmp_2, vf4);
        c.call(0x30A2B0u, 0x2BCFFCu, {I(tmp_2), I(mtx_2), I(tmp_2)}); // sceVu0ApplyMatrix
        vf4 = c.quad(tmp_2);
        c.putQuad(ret_2, vf4);
        c.putF(dst_2, c.f32(ret_2));
        c.putF((dst_2 + 0x4u), c.f32((ret_2 + 0x4u)));
        c.putF((dst_2 + 0x8u), c.f32((ret_2 + 0x8u)));
    }
    c.call(0x2BC0F8u, 0x2BD040u, {I(sp), I((sp + 0x10u)), I((sp + 0x20u)), I((sp + 0x30u))}, {rA, highA, rB, highB}); // func_002BC0F8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bd078.c

// func_002BD078
template <class Env>
bool f2BD078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x160u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    float f12{};
    float f13{};
    uint32_t mtx{};
    uint32_t src{};
    uint32_t pB{};
    uint32_t pT{};
    uint32_t pL{};
    uint32_t z{};
    uint32_t i{};
    int32_t n{};
    float x{};
    float y{};
    float zz{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    obj = static_cast<uint32_t>(c.arg(0));
    f12 = c.argF(0);
    f13 = c.argF(1);
    mtx = static_cast<uint32_t>(c.arg(1));
    src = static_cast<uint32_t>(c.arg(2));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.call(0x147C60u, 0x2BD0D0u, {I(sp), I(obj)}); // ForwardVec3At30_147C60
    c.putF((sp + 0x14u), f13);
    pB = (sp + 0x10u);
    pT = (sp + 0x30u);
    vf4 = c.quad(pB);
    c.putQuad((sp + 0x30u), vf4);
    c.call(0x30A2B0u, 0x2BD0F4u, {I(pT), I(obj), I(pT)}); // sceVu0ApplyMatrix
    vf4 = c.quad(pT);
    c.putQuad((sp + 0x20u), vf4);
    x = c.f32((sp + 0x20u));
    y = c.f32((sp + 0x24u));
    zz = c.f32((sp + 0x28u));
    c.putF((sp + 0x10u), x);
    c.putF((sp + 0x14u), y);
    c.putF((sp + 0x18u), zz);
    z = (sp + 0x40u);
    n = 7;
    for (;;)
    {
        {
            c.putQuad(z, vf0);
            z = z + static_cast<uint32_t>(16);
        }
        t1 = sub(n, 1);
        n = t1;
        if (!(t1 != (-1))) break;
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
            pL = (sp + 0x30u);
            t2 = (src + i * 16u);
            vf4 = c.quad(t2);
            c.putQuad((sp + 0x30u), vf4);
            c.call(0x30A2B0u, 0x2BD170u, {I(pL), I(mtx), I(pL)}); // sceVu0ApplyMatrix
            vf4 = c.quad(pL);
            c.putQuad((sp + 0x20u), vf4);
            d = ((sp + i * 16u) + 0x40u);
            s = (sp + 0x20u);
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
        }
        i = i + 1u;
    }
    c.call(0x2BC950u, 0x2BD1C0u, {I(sp), I((sp + 0x10u)), I((sp + 0x40u))}, {f12, f13}); // func_002BC950
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0015fd98.c

// func_002BD200
template <class Env>
bool f2BD200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float r{};
    float h{};
    uint32_t a1{};
    uint32_t size{};
    uint32_t p{};
    uint32_t v1{};
    uint32_t v2{};
    uint32_t v3{};
    uint32_t v4{};
    uint32_t v5{};
    uint32_t v6{};
    uint32_t v7{};
    float w{};
    float t{};
    int32_t i{};
    int32_t t1{};
    __m128i g2{};
    float xx{};
    float zz{};
    float xx_2{};
    float zz_2{};
    float xx_3{};
    float zz_3{};
    float xx_4{};
    float zz_4{};
    float xx_5{};
    float zz_5{};
    float xx_6{};
    float zz_6{};
    float xx_7{};
    float zz_7{};
    int32_t result{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    r = c.argF(0);
    h = c.argF(1);
    a1 = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    p = sp;
    i = 7;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            p = p + 16u;
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    vf4 = c.quad(size);
    c.putQuad((sp + 0x80u), vf4);
    t = 0.5f;
    vf4 = c.quad((sp + 0x80u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x80u), vf4);
    v1 = (sp + 0x10u);
    v2 = (sp + 0x20u);
    v3 = (sp + 0x30u);
    v4 = (sp + 0x40u);
    v5 = (sp + 0x50u);
    v6 = (sp + 0x60u);
    v7 = (sp + 0x70u);
    w = c.f32((size + 0x4u));
    xx = c.f32((sp + 0x80u));
    zz = c.f32((sp + 0x88u));
    c.putF(sp, fneg(xx));
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), fneg(zz));
    c.putF(v1, xx);
    c.putF((v1 + 0x4u), 0.0f);
    c.putF((v1 + 0x8u), fneg(zz));
    xx_2 = c.f32((sp + 0x80u));
    zz_2 = c.f32((sp + 0x88u));
    c.putF(v2, fneg(xx_2));
    c.putF((v2 + 0x4u), 0.0f);
    c.putF((v2 + 0x8u), zz_2);
    xx_3 = c.f32((sp + 0x80u));
    zz_3 = c.f32((sp + 0x88u));
    c.putF(v3, xx_3);
    c.putF((v3 + 0x4u), 0.0f);
    c.putF((v3 + 0x8u), zz_3);
    xx_4 = c.f32((sp + 0x80u));
    zz_4 = c.f32((sp + 0x88u));
    c.putF(v4, fneg(xx_4));
    c.putF((v4 + 0x4u), w);
    c.putF((v4 + 0x8u), fneg(zz_4));
    xx_5 = c.f32((sp + 0x80u));
    zz_5 = c.f32((sp + 0x88u));
    c.putF(v5, xx_5);
    c.putF((v5 + 0x4u), w);
    c.putF((v5 + 0x8u), fneg(zz_5));
    xx_6 = c.f32((sp + 0x80u));
    zz_6 = c.f32((sp + 0x88u));
    c.putF(v6, fneg(xx_6));
    c.putF((v6 + 0x4u), w);
    c.putF((v6 + 0x8u), zz_6);
    xx_7 = c.f32((sp + 0x80u));
    zz_7 = c.f32((sp + 0x88u));
    c.putF(v7, xx_7);
    c.putF((v7 + 0x4u), w);
    c.putF((v7 + 0x8u), zz_7);
    c.call(0x2BD078u, 0x2BD32Cu, {I(a0), I(a1), I(sp)}, {r, h}); // func_002BD078
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ba878.c

// func_002BD340
template <class Env>
bool f2BD340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float f12{};
    float f13{};
    uint32_t a1{};
    uint32_t a2{};
    float d{};
    float t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f12 = c.argF(0);
    f13 = c.argF(1);
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x1F7E28u, 0x2BD370u, {I(a2)}); // capVu0LengthSq
    t1 = c.f0();
    d = fsqrt(t1);
    c.call(0x2BCF28u, 0x2BD3B4u, {I(a0), I(a1)}, {f12, f13, 0.0f, d}); // func_002BCF28
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012bb38.c

// Mtx_checkLineDistance
template <class Env>
bool f2BD3D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtx{};
    float k{};
    float h{};
    uint32_t pt{};
    uint32_t v{};
    uint32_t d{};
    float x{};
    float y{};
    float z{};
    int32_t result{};
    float t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    mtx = static_cast<uint32_t>(c.arg(0));
    k = c.argF(0);
    h = c.argF(1);
    pt = static_cast<uint32_t>(c.arg(1));
    c.putQuad(sp, vf0);
    v = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), h);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x147C60u, 0x2BD42Cu, {I(sp), I(mtx)}); // ForwardVec3At30_147C60
    d = (sp + 0x30u);
    vf4 = c.quad(v);
    c.putQuad((sp + 0x30u), vf4);
    c.call(0x30A2B0u, 0x2BD448u, {I(d), I(mtx), I(d)}); // sceVu0ApplyMatrix
    vf4 = c.quad(d);
    c.putQuad((sp + 0x20u), vf4);
    x = c.f32((sp + 0x20u));
    y = c.f32((sp + 0x24u));
    z = c.f32((sp + 0x28u));
    c.putF((sp + 0x10u), x);
    c.putF((sp + 0x14u), y);
    c.putF((sp + 0x18u), z);
    c.call(0x1566C0u, 0x2BD47Cu, {I(pt), I(sp), I(v), I(0x0u)}); // LengthPositionToGivenLine
    t1 = c.f0();
    result = static_cast<int32_t>(fle(t1, k));
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- ours/2BD4B0.c

// func_002BD4B0
template <class Env>
bool f2BD4B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtxA{};
    uint32_t cornerA{};
    uint32_t mtxB{};
    uint32_t cornerB{};
    uint32_t i{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t a_{};
    uint32_t m_{};
    uint32_t t_{};
    uint32_t r_{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t a__2{};
    uint32_t m__2{};
    uint32_t t__2{};
    uint32_t r__2{};
    [[maybe_unused]] uint32_t once4{};
    int32_t t3{};
    int32_t result{};
    [[maybe_unused]] uint32_t once5{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    mtxA = static_cast<uint32_t>(c.arg(0));
    cornerA = static_cast<uint32_t>(c.arg(1));
    mtxB = static_cast<uint32_t>(c.arg(2));
    cornerB = static_cast<uint32_t>(c.arg(3));
    n = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(n < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = (sp + static_cast<uint32_t>(n) * 16u);
            c.putQuad(t1, vf0);
        }
        n = add(n, 1);
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            a_ = (cornerA + i * 16u);
            m_ = mtxA;
            t_ = (sp + 0x90u);
            r_ = (sp + 0x80u);
            vf4 = c.quad(a_);
            c.putQuad((sp + 0x90u), vf4);
            c.call(0x30A2B0u, 0x2BD540u, {I(t_), I(m_), I(t_)}); // sceVu0ApplyMatrix
            vf4 = c.quad(t_);
            c.putQuad((sp + 0x80u), vf4);
            if ((sp + i * 16u) != r_)
            {
                c.putF((sp + i * 16u), c.f32((sp + 0x80u)));
                c.putF(((sp + i * 16u) + 0x4u), c.f32((sp + 0x84u)));
                c.putF(((sp + i * 16u) + 0x8u), c.f32((sp + 0x88u)));
            }
        }
        i = i + 1u;
    }
    n = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(n < 8)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            t2 = (sp + static_cast<uint32_t>(n) * 16u);
            c.putQuad((t2 + 0xA0u), vf0);
        }
        n = add(n, 1);
    }
    i = 0u;
    once3 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            a__2 = (cornerB + i * 16u);
            m__2 = mtxB;
            t__2 = (sp + 0x90u);
            r__2 = (sp + 0x80u);
            vf4 = c.quad(a__2);
            c.putQuad((sp + 0x90u), vf4);
            c.call(0x30A2B0u, 0x2BD5C8u, {I(t__2), I(m__2), I(t__2)}); // sceVu0ApplyMatrix
            vf4 = c.quad(t__2);
            c.putQuad((sp + 0x80u), vf4);
            if (((sp + i * 16u) + 0xA0u) != r__2)
            {
                c.putF(((sp + i * 16u) + 0xA0u), c.f32((sp + 0x80u)));
                c.putF(((sp + i * 16u) + 0xA4u), c.f32((sp + 0x84u)));
                c.putF(((sp + i * 16u) + 0xA8u), c.f32((sp + 0x88u)));
            }
        }
        i = i + 1u;
    }
    i = 0u;
    once4 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.call(0x2BB868u, 0x2BD620u, {I((sp + i * 16u)), I((sp + 0xA0u))}, {0.0f}); // func_002BB868
            t3 = static_cast<int32_t>(c.v0());
            if (t3 == 1)
            {
                result = 1;
                goto done;
            }
        }
        i = i + 1u;
    }
    i = 0u;
    once5 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once5 != 0u) c.loop();
        once5 = 1u;
        {
            c.call(0x2BB868u, 0x2BD650u, {I(((sp + i * 16u) + 0xA0u)), I(sp)}, {0.0f}); // func_002BB868
            t4 = static_cast<int32_t>(c.v0());
            if (t4 == 1)
            {
                result = 1;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001edfd8.c

// func_002BD6A8
template <class Env>
bool f2BD6A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t size{};
    uint32_t p{};
    uint32_t v1{};
    uint32_t v2{};
    uint32_t v3{};
    uint32_t v4{};
    uint32_t v5{};
    uint32_t v6{};
    uint32_t v7{};
    float w{};
    float t{};
    int32_t i{};
    int32_t t1{};
    __m128i g2{};
    float xx{};
    float zz{};
    float xx_2{};
    float zz_2{};
    float xx_3{};
    float zz_3{};
    float xx_4{};
    float zz_4{};
    float xx_5{};
    float zz_5{};
    float xx_6{};
    float zz_6{};
    float xx_7{};
    float zz_7{};
    int32_t result{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    size = static_cast<uint32_t>(c.arg(3));
    p = sp;
    i = 7;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            p = p + 16u;
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    vf4 = c.quad(size);
    c.putQuad((sp + 0x80u), vf4);
    t = 0.5f;
    vf4 = c.quad((sp + 0x80u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x80u), vf4);
    v1 = (sp + 0x10u);
    v2 = (sp + 0x20u);
    v3 = (sp + 0x30u);
    v4 = (sp + 0x40u);
    v5 = (sp + 0x50u);
    v6 = (sp + 0x60u);
    v7 = (sp + 0x70u);
    w = c.f32((size + 0x4u));
    xx = c.f32((sp + 0x80u));
    zz = c.f32((sp + 0x88u));
    c.putF(sp, fneg(xx));
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), fneg(zz));
    c.putF(v1, xx);
    c.putF((v1 + 0x4u), 0.0f);
    c.putF((v1 + 0x8u), fneg(zz));
    xx_2 = c.f32((sp + 0x80u));
    zz_2 = c.f32((sp + 0x88u));
    c.putF(v2, fneg(xx_2));
    c.putF((v2 + 0x4u), 0.0f);
    c.putF((v2 + 0x8u), zz_2);
    xx_3 = c.f32((sp + 0x80u));
    zz_3 = c.f32((sp + 0x88u));
    c.putF(v3, xx_3);
    c.putF((v3 + 0x4u), 0.0f);
    c.putF((v3 + 0x8u), zz_3);
    xx_4 = c.f32((sp + 0x80u));
    zz_4 = c.f32((sp + 0x88u));
    c.putF(v4, fneg(xx_4));
    c.putF((v4 + 0x4u), w);
    c.putF((v4 + 0x8u), fneg(zz_4));
    xx_5 = c.f32((sp + 0x80u));
    zz_5 = c.f32((sp + 0x88u));
    c.putF(v5, xx_5);
    c.putF((v5 + 0x4u), w);
    c.putF((v5 + 0x8u), fneg(zz_5));
    xx_6 = c.f32((sp + 0x80u));
    zz_6 = c.f32((sp + 0x88u));
    c.putF(v6, fneg(xx_6));
    c.putF((v6 + 0x4u), w);
    c.putF((v6 + 0x8u), zz_6);
    xx_7 = c.f32((sp + 0x80u));
    zz_7 = c.f32((sp + 0x88u));
    c.putF(v7, xx_7);
    c.putF((v7 + 0x4u), w);
    c.putF((v7 + 0x8u), zz_7);
    c.call(0x2BD4B0u, 0x2BD7D4u, {I(a0), I(a1), I(a2), I(sp)}); // func_002BD4B0
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bd7e8.c

// func_002BD7E8
template <class Env>
bool f2BD7E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bd7f8.c

// func_002BD7F8
template <class Env>
bool f2BD7F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x2BB760u, 0x2BD81Cu, {I(a2), I(a0), I(a1)}, {0.0f}); // func_002BB760
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bd828.c

// cCollisionSolid_boxesOverlap
template <class Env>
bool f2BD828(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x190u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mtxA{};
    uint32_t sizeA{};
    uint32_t mtxB{};
    uint32_t sizeB{};
    uint32_t pC0{};
    uint32_t pE0{};
    uint32_t pD0{};
    uint32_t pF0{};
    __m128i g1{};
    __m128i g2{};
    int32_t result{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtxA = static_cast<uint32_t>(c.arg(0));
    sizeA = static_cast<uint32_t>(c.arg(1));
    mtxB = static_cast<uint32_t>(c.arg(2));
    sizeB = static_cast<uint32_t>(c.arg(3));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x50u), vf0);
    c.putQuad((sp + 0x60u), vf0);
    c.putQuad((sp + 0xB0u), vf0);
    pC0 = (sp + 0xC0u);
    pE0 = (sp + 0xE0u);
    c.putF((sp + 0xC4u), (fmul(c.f32((sizeA + 0x4u)), 0.5f)));
    c.putF((sp + 0xC0u), 0.0f);
    c.putF((sp + 0xC8u), 0.0f);
    c.putF((pC0 + 0xCu), 1.0f);
    vf4 = c.quad(pC0);
    c.putQuad((sp + 0xE0u), vf4);
    c.call(0x30A2B0u, 0x2BD8B8u, {I(pE0), I(mtxA), I(pE0)}); // sceVu0ApplyMatrix
    vf4 = c.quad(pE0);
    c.putQuad((sp + 0xD0u), vf4);
    pD0 = (sp + 0xD0u);
    if (sp != pD0)
    {
        c.putF(sp, c.f32((sp + 0xD0u)));
        c.putF((sp + 0x4u), c.f32((sp + 0xD4u)));
        c.putF((sp + 0x8u), c.f32((sp + 0xD8u)));
    }
    c.call(0x147528u, 0x2BD8ECu, {I((sp + 0x10u)), I(mtxA)}); // MtxCopy
    vf4 = c.quad(sizeA);
    c.putQuad((sp + 0xE0u), vf4);
    vf4 = c.quad((sp + 0xE0u));
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.5f)));
    vf5 = hold(_mm_castsi128_ps(g1));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0xE0u), vf4);
    vf4 = c.quad(pE0);
    c.putQuad((sp + 0xD0u), vf4);
    pF0 = (sp + 0xF0u);
    c.putF((sp + 0x50u), c.f32((sp + 0xD0u)));
    c.putF((sp + 0x54u), c.f32((sp + 0xD4u)));
    c.putF((sp + 0x58u), c.f32((sp + 0xD8u)));
    c.putF((sp + 0xD4u), (fmul(c.f32((sizeB + 0x4u)), 0.5f)));
    c.putF((sp + 0xD0u), 0.0f);
    c.putF((sp + 0xD8u), 0.0f);
    c.putF((pD0 + 0xCu), 1.0f);
    vf4 = c.quad(pD0);
    c.putQuad((sp + 0xF0u), vf4);
    c.call(0x30A2B0u, 0x2BD95Cu, {I(pF0), I(mtxB), I(pF0)}); // sceVu0ApplyMatrix
    vf4 = c.quad(pF0);
    c.putQuad((sp + 0xE0u), vf4);
    c.putF((sp + 0x60u), c.f32((sp + 0xE0u)));
    c.putF((sp + 0x64u), c.f32((sp + 0xE4u)));
    c.putF((sp + 0x68u), c.f32((sp + 0xE8u)));
    c.call(0x147528u, 0x2BD98Cu, {I((sp + 0x70u)), I(mtxB)}); // MtxCopy
    vf4 = c.quad(sizeB);
    c.putQuad((sp + 0xF0u), vf4);
    vf4 = c.quad((sp + 0xF0u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.5f)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0xF0u), vf4);
    vf4 = c.quad(pF0);
    c.putQuad((sp + 0xE0u), vf4);
    c.putF((sp + 0xB0u), c.f32((sp + 0xE0u)));
    c.putF((sp + 0xB4u), c.f32((sp + 0xE4u)));
    c.putF((sp + 0xB8u), c.f32((sp + 0xE8u)));
    c.call(0x136A88u, 0x2BD9D8u, {I(sp), I((sp + 0x60u)), I((sp + 0x100u))}); // func_00136A88
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bda10.c

// func_002BDA10
template <class Env>
bool f2BDA10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001346f8.c

// cCollisionUtils_checkRectboxPoint
template <class Env>
bool f2BDA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t size{};
    uint32_t a2{};
    uint32_t p{};
    uint32_t v1{};
    uint32_t v2{};
    uint32_t v3{};
    uint32_t v4{};
    uint32_t v5{};
    uint32_t v6{};
    uint32_t v7{};
    float w{};
    float t{};
    int32_t i{};
    int32_t t1{};
    __m128i g2{};
    float xx{};
    float zz{};
    float xx_2{};
    float zz_2{};
    float xx_3{};
    float zz_3{};
    float xx_4{};
    float zz_4{};
    float xx_5{};
    float zz_5{};
    float xx_6{};
    float zz_6{};
    float xx_7{};
    float zz_7{};
    int32_t result{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    p = sp;
    i = 7;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            p = p + 16u;
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    vf4 = c.quad(size);
    c.putQuad((sp + 0x80u), vf4);
    t = 0.5f;
    vf4 = c.quad((sp + 0x80u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x80u), vf4);
    v1 = (sp + 0x10u);
    v2 = (sp + 0x20u);
    v3 = (sp + 0x30u);
    v4 = (sp + 0x40u);
    v5 = (sp + 0x50u);
    v6 = (sp + 0x60u);
    v7 = (sp + 0x70u);
    w = c.f32((size + 0x4u));
    xx = c.f32((sp + 0x80u));
    zz = c.f32((sp + 0x88u));
    c.putF(sp, fneg(xx));
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), fneg(zz));
    c.putF(v1, xx);
    c.putF((v1 + 0x4u), 0.0f);
    c.putF((v1 + 0x8u), fneg(zz));
    xx_2 = c.f32((sp + 0x80u));
    zz_2 = c.f32((sp + 0x88u));
    c.putF(v2, fneg(xx_2));
    c.putF((v2 + 0x4u), 0.0f);
    c.putF((v2 + 0x8u), zz_2);
    xx_3 = c.f32((sp + 0x80u));
    zz_3 = c.f32((sp + 0x88u));
    c.putF(v3, xx_3);
    c.putF((v3 + 0x4u), 0.0f);
    c.putF((v3 + 0x8u), zz_3);
    xx_4 = c.f32((sp + 0x80u));
    zz_4 = c.f32((sp + 0x88u));
    c.putF(v4, fneg(xx_4));
    c.putF((v4 + 0x4u), w);
    c.putF((v4 + 0x8u), fneg(zz_4));
    xx_5 = c.f32((sp + 0x80u));
    zz_5 = c.f32((sp + 0x88u));
    c.putF(v5, xx_5);
    c.putF((v5 + 0x4u), w);
    c.putF((v5 + 0x8u), fneg(zz_5));
    xx_6 = c.f32((sp + 0x80u));
    zz_6 = c.f32((sp + 0x88u));
    c.putF(v6, fneg(xx_6));
    c.putF((v6 + 0x4u), w);
    c.putF((v6 + 0x8u), zz_6);
    xx_7 = c.f32((sp + 0x80u));
    zz_7 = c.f32((sp + 0x88u));
    c.putF(v7, xx_7);
    c.putF((v7 + 0x4u), w);
    c.putF((v7 + 0x8u), zz_7);
    c.call(0x2BB760u, 0x2BDB64u, {I(a2), I(a0), I(sp)}, {0.0f}); // func_002BB760
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001710f0.c

// cPadVib_init
template <class Env>
bool f2BDB78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, (add(c.s32((c.u32(0x7479F4u) + 0x4u)), static_cast<int32_t>(c.u32(0x7479F4u)))));
    c.call(0x2BDFD8u, 0x2BDBA0u, {I(self)}); // cPadVib_stopSeq
    c.put32((self + 0x10u), c.u32((self + 0x10u)) | 1u);
done:
    return c.leave();
}

// ---- src/cod/0028b148.c

// func_002BDBD0
template <class Env>
bool f2BDBD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t x{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.u8((a0 + 0x10u));
    if (((static_cast<int32_t>(x) ^ 1) & 1) == 0)
    {
        c.call(0x2BDC00u, 0x2BDBF4u, {}); // func_002BDC00
    }
done:
    return c.leave();
}

// ---- src/cod/002bdc00.c

// func_002BDC00
template <class Env>
bool f2BDC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t big{};
    uint8_t small_{};
    int32_t len{};
    float t{};
    float end{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((c.s32(self) == 0) || (c.u32((self + 0x4u)) == 0x0u)))
    {
        goto done;
    }
    c.call(0x2BDDE0u, 0x2BDC4Cu, {I(self), I(c.u32((self + 0x8u))), I(static_cast<int32_t>(c.u8(c.u32((self + 0x4u)))))}, {c.f32((self + 0x20u))}); // func_002BDDE0
    t1 = static_cast<int32_t>(c.v0());
    big = static_cast<uint8_t>(t1);
    c.call(0x2BDDE0u, 0x2BDC68u, {I(self), I(c.u32((self + 0xCu))), I(static_cast<int32_t>(c.u8((c.u32((self + 0x4u)) + 0x1u))))}, {c.f32((self + 0x20u))}); // func_002BDDE0
    t2 = static_cast<int32_t>(c.v0());
    small_ = static_cast<uint8_t>(t2);
    c.call(0x31BB08u, 0x2BDC9Cu, {I(0x5E8140u), I(static_cast<uint32_t>(((shl(static_cast<int32_t>(big), 16)) | 0x2000000))), I(static_cast<uint32_t>((shl((shl(1, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))), 16))))}); // classPAD_WORK_Pad_act_set
    c.put32((self + 0x24u), c.u32((self + 0x24u)) + static_cast<uint32_t>(small_));
    if (c.u32((self + 0x24u)) >= 0xFFu)
    {
        c.put32((self + 0x24u), c.u32((self + 0x24u)) - 0xFFu);
        c.call(0x31BB08u, 0x2BDCD0u, {I(0x5E8140u), I(0x1000000u), I(static_cast<uint32_t>((shl((shl(1, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))), 16))))}); // classPAD_WORK_Pad_act_set
    }
    c.putF((self + 0x20u), fadd(c.f32((self + 0x20u)), c.f32((self + 0x1Cu))));
    c.call(0x2BDD90u, 0x2BDCE8u, {I(self)}); // func_002BDD90
    t3 = static_cast<int32_t>(c.v0());
    len = t3;
    t = c.f32((self + 0x20u));
    if ((c.u32((self + 0x18u)) & 1u) != 0)
    {
        end = (fsub(toFloat(len), 1.0f));
        if (fle(end, t))
        {
            c.putF((self + 0x20u), (fsub(t, end)));
        }
    }
    else
    {
        if (flt((fsub(toFloat(len), 1.0f)), t))
        {
            c.call(0x2BDFD8u, 0x2BDD68u, {I(self)}); // cPadVib_stopSeq
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002acd78.c

// func_002BDD90
template <class Env>
bool f2BDD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t q_{};
    int32_t r{};
    int32_t n{};
    uint32_t t{};
    uint32_t t_2{};
    int32_t x{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    q_ = c.u32((a0 + 0x4u));
    r = 0;
    n = static_cast<int32_t>(c.u8(q_));
    if (n != 0)
    {
        t = c.u32((a0 + 0x8u));
        n = sub(n, 1);
        r = static_cast<int32_t>(c.u16(((t + static_cast<uint32_t>((mul(n, 4)))) + 0x2u)));
    }
    for (;;)
    {
        {
            n = static_cast<int32_t>(c.u8((q_ + 0x1u)));
        }
        break;
    }
    if (n != 0)
    {
        n = sub(n, 1);
        t_2 = c.u32((a0 + 0xCu));
        x = static_cast<int32_t>(c.u16(((t_2 + static_cast<uint32_t>((mul(n, 4)))) + 0x2u)));
        if (r < x)
        {
            r = x;
        }
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bdde0.c

// func_002BDDE0
template <class Env>
bool f2BDDE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    float t{};
    uint32_t p{};
    uint32_t q_{};
    int32_t y0{};
    int32_t y1{};
    float d{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    t = c.argF(0);
    c.call(0x2BDEE8u, 0x2BDE10u, {I(static_cast<int32_t>(a0)), I(a1), I(static_cast<int32_t>(a2))}, {t}); // func_002BDEE8
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    c.call(0x2BDF30u, 0x2BDE28u, {I(a0), I(a1), I(a2)}, {t}); // func_002BDF30
    t2 = static_cast<uint32_t>(c.v0());
    q_ = t2;
    if (((p == 0x0u) || (q_ == 0x0u)))
    {
        result = 0;
        goto done;
    }
    if (p == q_)
    {
        result = static_cast<int32_t>(c.u8(p));
        goto done;
    }
    y0 = static_cast<int32_t>(c.u16((p + 0x2u)));
    y1 = static_cast<int32_t>(c.u16((q_ + 0x2u)));
    d = (fdiv((fsub(t, toFloat(y0))), toFloat((sub(y1, y0)))));
    result = toInt((fadd((fmul(toFloat(static_cast<int32_t>(c.u8(p))), (fsub(1.0f, d)))), (fmul(toFloat(static_cast<int32_t>(c.u8(q_))), d)))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002BDEE8
template <class Env>
bool f2BDEE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t unused{};
    uint32_t table{};
    int32_t count{};
    float limit{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t entry_{};
    uint32_t result{};
    unused = static_cast<int32_t>(c.arg(0));
    table = static_cast<uint32_t>(c.arg(1));
    count = static_cast<int32_t>(c.arg(2));
    limit = c.argF(0);
    count = sub(count, 1);
    once0 = 0u;
    for (;;)
    {
        if (!(count >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            entry_ = (table + static_cast<uint32_t>((mul(count, 4))));
            if (fle(toFloat(static_cast<int32_t>(c.u16((entry_ + 0x2u)))), limit))
            {
                result = entry_;
                goto done;
            }
            count = sub(count, 1);
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bdf30.c

// func_002BDF30
template <class Env>
bool f2BDF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t a1{};
    int32_t n{};
    float thresh{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    unused = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    thresh = c.argF(0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (fle(thresh, toFloat(static_cast<int32_t>(c.u16((a1 + static_cast<uint32_t>((add((mul(i, 2)), 1))) * 2u))))))
            {
                result = (a1 + static_cast<uint32_t>((mul(i, 2))) * 2u);
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00151630.c

// cPadVib_setSeq
template <class Env>
bool f2BDF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t seq{};
    int32_t a2{};
    float f{};
    uint32_t base{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t n0{};
    self = static_cast<uint32_t>(c.arg(0));
    seq = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    f = c.argF(0);
    base = c.u32(self);
    q_ = (base + 0x4u);
    n0 = static_cast<uint32_t>(c.u16(base));
    p = (q_ + static_cast<uint32_t>((mul(seq, 4))));
    c.put32((self + 0x4u), p);
    q_ = q_ + (n0 * 4u);
    q_ = q_ + static_cast<uint32_t>((mul(static_cast<int32_t>(c.u16((p + 0x2u))), 4)));
    c.put32((self + 0x8u), q_);
    q_ = q_ + static_cast<uint32_t>((mul(static_cast<int32_t>(c.u8(p)), 4)));
    c.put32((self + 0x14u), seq);
    c.put32((self + 0x18u), a2);
    c.putF((self + 0x1Cu), f);
    c.put32((self + 0xCu), q_);
    c.put32((self + 0x20u), 0);
    c.put32((self + 0x24u), 0);
done:
    return c.leave();
}

// ---- src/cod/001fa6f8.c

// cPadVib_stopSeq
template <class Env>
bool f2BDFD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// func_002BDFF8
template <class Env>
bool f2BDFF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BE028u, 0x2BE00Cu, {I(a0)}); // func_002BE028
    c.call(0x2BE0F0u, 0x2BE014u, {I(a0)}); // System_bringUp
done:
    return c.leave();
}

// ---- ours/2BE028.c

// func_002BE028
template <class Env>
bool f2BE028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t4{};
    int32_t t5{};
    unused = static_cast<uint32_t>(c.arg(0));
    c.call(0x3B2900u, 0x2BE040u, {I(0)}); // sceSifInitRpc
    once0 = 0u;
    for (;;)
    {
        c.call(0x399008u, 0x2BE048u, {I(0)}); // sceCdInit
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 == 0)) break;
        c.loop();
        {
        }
    }
    once1 = 0u;
    for (;;)
    {
        c.call(0x3B6290u, 0x2BE060u, {I(0x44C008u)}); // sceSifRebootIop
        t2 = static_cast<int32_t>(c.v0());
        if (!(t2 == 0)) break;
        c.loop();
        {
        }
    }
    once2 = 0u;
    for (;;)
    {
        c.call(0x3B6240u, 0x2BE078u, {}); // sceSifSyncIop
        t3 = static_cast<int32_t>(c.v0());
        if (!(t3 == 0)) break;
        c.loop();
        {
        }
    }
    c.call(0x3B2900u, 0x2BE090u, {I(0)}); // sceSifInitRpc
    once3 = 0u;
    for (;;)
    {
        c.call(0x399008u, 0x2BE098u, {I(0)}); // sceCdInit
        t4 = static_cast<int32_t>(c.v0());
        if (!(t4 == 0)) break;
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
        c.call(0x3A6A20u, 0x2BE0DCu, {I(0x44C028u)}); // func_003A6A20
        c.call(0x31DB70u, 0x2BE0E4u, {I((-1))}); // func_0031DB70
    }
done:
    return c.leave();
}

// ---- src/cod/001efff8.c

// System_bringUp
template <class Env>
bool f2BE0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t sys{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    arg = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BE458u, 0x2BE110u, {I(arg)}); // FileLoader_readWholeFile
    for (;;)
    {
        {
            c.call(0x2BE240u, 0x2BE128u, {I(arg), I(0x44C048u), I(0), I(0)}); // func_002BE240
            t1 = static_cast<int32_t>(c.v0());
            r = t1;
        }
        if (!(r < 0)) break;
        c.loop();
    }
    for (;;)
    {
        {
            c.call(0x2BE240u, 0x2BE140u, {I(arg), I(0x44C068u), I(0), I(0)}); // func_002BE240
            t2 = static_cast<int32_t>(c.v0());
            r = t2;
        }
        if (!(r < 0)) break;
        c.loop();
    }
    c.call(0x397128u, 0x2BE150u, {I(1)}); // sceDmaReset
    c.call(0x30ABD8u, 0x2BE158u, {}); // func_0030ABD8
    c.call(0x395058u, 0x2BE160u, {}); // sceGsResetPath
    sys = 0x7474A0u;
    if ((c.s32((sys + 0x578u)) ^ 1) == 0)
    {
        c.call(0x3951F8u, 0x2BE188u, {I(0), I(1), I(3), I(0)}); // sceGsResetGraph
    }
    else
    {
        c.call(0x3951F8u, 0x2BE1A0u, {I(0), I(1), I(2), I(0)}); // sceGsResetGraph
    }
    c.call(0x395398u, 0x2BE1A8u, {I(0)}); // sceGsSyncV
    c.call(0x200AC0u, 0x2BE1B4u, {I(0x583F20u)}); // cDvd_init
    c.call(0x2C9D20u, 0x2BE1C0u, {I(0x5FEE00u)}); // func_002C9D20
    c.call(0x2B4960u, 0x2BE1CCu, {I(0x5E79D0u)}); // MoviePool_init
    c.call(0x2AE3F0u, 0x2BE1D8u, {I(0x5E6900u)}); // SlotIds_sendSetup
    c.call(0x31A718u, 0x2BE1E0u, {I(arg)}); // func_0031A718
    c.call(0x2BE4E8u, 0x2BE1E8u, {I(arg)}); // func_002BE4E8
done:
    return c.leave();
}

// ---- src/cod/002be200.c

// func_002BE200
template <class Env>
bool f2BE200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2019F8u, 0x2BE21Cu, {I(0x583F20u)}); // GetField_110C_2019F8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x31A808u, 0x2BE22Cu, {I(self)}); // func_0031A808
    }
done:
    return c.leave();
}

// ---- src/cod/002be240.c

// func_002BE240
template <class Env>
bool f2BE240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t path{};
    int32_t a2{};
    int32_t a3{};
    uint32_t name{};
    uint32_t e{};
    int32_t i{};
    int32_t n{};
    int32_t j{};
    uint32_t src{};
    uint32_t buf{};
    uint32_t id{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t c_{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once2{};
    int32_t c__2{};
    int32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t9{};
    int32_t result{};
    int32_t t10{};
    int32_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    if (c.u32((self + 0x4C0u)) != 0x0u)
    {
        c.call(0x3A93A8u, 0x2BE28Cu, {I(path), I(47)}); // func_003A93A8
        t1 = static_cast<uint32_t>(c.v0());
        name = t1;
        t3 = t1 == 0x0u;
        if (t3 != 0)
        {
            c.call(0x3A93A8u, 0x2BE2A4u, {I(path), I(92)}); // func_003A93A8
            t2 = static_cast<uint32_t>(c.v0());
            name = t2;
            t3 = t2 == 0x0u;
        }
        if ((t3 != 0))
        {
            name = path;
        }
        else
        {
            name = name + 1u;
        }
        e = (c.u32((self + 0x4C0u)) + 0x10u);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((c.u32((self + 0x4C0u)) + 0x8u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                n = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!((static_cast<int32_t>(c.s8((name + static_cast<uint32_t>(n)))) != 0) && (static_cast<int32_t>(c.s8((name + static_cast<uint32_t>(n)))) != 59))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c_ = static_cast<int32_t>(c.s8((name + static_cast<uint32_t>(n))));
                        {
                            t4 = ((static_cast<int32_t>(c.u8((0x45F039u + static_cast<uint32_t>(c_)))) & 1) != 0 ? (add(c_, 32)) : c_);
                            goto end3;
                        }
                    end3:;
                        c.put8((name + static_cast<uint32_t>(n)), static_cast<int8_t>(t4));
                    }
                    n = add(n, 1);
                }
                c.put8((name + static_cast<uint32_t>(n)), 0);
                j = 0;
                once2 = 0u;
                for (;;)
                {
                    if (!(static_cast<int32_t>(c.s8((e + static_cast<uint32_t>(j)))) != 0)) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                        c__2 = static_cast<int32_t>(c.s8((e + static_cast<uint32_t>(j))));
                        {
                            t5 = ((static_cast<int32_t>(c.u8((0x45F039u + static_cast<uint32_t>(c__2)))) & 1) != 0 ? (add(c__2, 32)) : c__2);
                            goto end5;
                        }
                    end5:;
                        c.put8((e + static_cast<uint32_t>(j)), static_cast<int8_t>(t5));
                    }
                    j = add(j, 1);
                }
                c.call(0x3A5678u, 0x2BE394u, {I(name), I(e)}); // func_003A5678
                t6 = static_cast<int32_t>(c.v0());
                if (t6 == 0)
                {
                    src = (c.u32((self + 0x4C0u)) + static_cast<uint32_t>(c.s32((e + 0x10u))));
                    c.call(0x3B5968u, 0x2BE3ACu, {I(c.s32((e + 0x14u)))}); // sceSifAllocIopHeap
                    t7 = static_cast<uint32_t>(c.v0());
                    buf = t7;
                    if (buf == 0x0u)
                    {
                        c.loop();
                        c.call(0x3A6A20u, 0x2BE2C4u, {I(0x44C088u)}); // func_003A6A20
                        break;
                    }
                    c.put32(sp, src);
                    c.put32((sp + 0x4u), buf);
                    c.put32((sp + 0x8u), static_cast<uint32_t>(c.s32((e + 0x14u))));
                    c.put32((sp + 0xCu), 0u);
                    c.call(0x3B2148u, 0x2BE3D4u, {I(sp), I(1)}); // func_003B2148
                    t8 = static_cast<uint32_t>(c.v0());
                    id = t8;
                    once3 = 0u;
                    for (;;)
                    {
                        c.call(0x3B0040u, 0x2BE3E0u, {I(id)}); // SifDmaStat
                        t9 = static_cast<int32_t>(c.v0());
                        if (!(t9 < 0)) break;
                        c.loop();
                        {
                        }
                    }
                    c.call(0x3B5E50u, 0x2BE3FCu, {I(buf), I(a2), I(a3)}); // func_003B5E50
                    t10 = static_cast<int32_t>(c.v0());
                    result = t10;
                    goto done;
                }
            }
            i = add(i, 1);
            e = e + 32u;
        }
    }
    c.call(0x3B60A0u, 0x2BE428u, {I(path), I(a2), I(a3)}); // sceSifLoadModule
    t11 = static_cast<int32_t>(c.v0());
    result = t11;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00126820.c

// FileLoader_readWholeFile
template <class Env>
bool f2BE458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t sectors{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2BE47Cu, {I(sp), I(0), I(4u)}); // func_003A52F0
    c.put8((sp + 0x1u), 1u);
    c.call(0x398B90u, 0x2BE494u, {I((sp + 0x10u)), I(0x44C0B8u)}); // func_00398B90
    sectors = ((c.u32((sp + 0x14u)) + 0x7FFu) >> 11);
    c.call(0x30EE08u, 0x2BE4B4u, {I((sectors << 11)), I(0x40u), I(c.u32(0x3C3CF0u))}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x4C0u), t1);
    c.call(0x399728u, 0x2BE4CCu, {I(c.u32((sp + 0x10u))), I(sectors), I(c.u32((self + 0x4C0u))), I(sp)}); // sceCdRead
    c.call(0x398DA0u, 0x2BE4D4u, {I(0)}); // sceCdSync
done:
    return c.leave();
}

// ---- src/cod/002be4e8.c

// func_002BE4E8
template <class Env>
bool f2BE4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t object{};
    uint32_t block{};
    uint32_t p{};
    uint32_t t1{};
    object = static_cast<uint32_t>(c.arg(0));
    block = c.u32((object + 0x4C0u));
    if (block != 0x0u)
    {
        p = block;
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x2BE504u, {I(t1), I(block)}); // cHeap_free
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

// ---- src/cod/002be550.c

// func_002BE550
template <class Env>
bool f2BE550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put8((a0 + 0x4u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b9030.c

// cRelSys_loadSlot
template <class Env>
bool f2BE560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t name{};
    int32_t id{};
    int32_t t1{};
    int32_t t2{};
    uint32_t node{};
    uint32_t p{};
    uint32_t t3{};
    uint8_t result{};
    slot = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    c.call(0x200CB0u, 0x2BE5A0u, {I(0x583F20u), I(name), I(slot), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t1 = static_cast<int32_t>(c.v0());
    id = t1;
    c.call(0x201108u, 0x2BE5ACu, {I(0x583F20u), I(id)}); // cDvd_CheckWaitFrame
    c.call(0x2BE6A0u, 0x2BE5B4u, {I(slot)}); // func_002BE6A0
    t2 = static_cast<int32_t>(c.v0());
    c.put8((slot + 0x4u), static_cast<uint8_t>(t2));
    if (static_cast<int32_t>(c.u8((slot + 0x4u))) == 0)
    {
        node = c.u32(slot);
        if (node != 0x0u)
        {
            p = node;
            {
                t3 = c.u32((p - 0x20u));
                goto end1;
            }
        end1:;
            c.call(0x2A9680u, 0x2BE5D4u, {I(t3), I(node)}); // cHeap_free
        }
        c.put32(slot, 0x0u);
    }
    result = c.u8((slot + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001710f0.c

// HeapBuf_release
template <class Env>
bool f2BE5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BE6C8u, 0x2BE604u, {I(self)}); // func_002BE6C8
    if (c.u32(self) != 0x0u)
    {
        p = c.u32(self);
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x2BE618u, {I(t1), I(c.u32(self))}); // cHeap_free
    }
    c.put8((self + 0x4u), 0);
    c.put32(self, 0x0u);
done:
    return c.leave();
}

// ---- src/cod/001398d0.c

// SetValueAndValidate_2BE630
template <class Env>
bool f2BE630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t r{};
    int32_t t1{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(a0, a1);
    c.call(0x2BE6A0u, 0x2BE648u, {I(a0)}); // func_002BE6A0
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.put8((a0 + 0x4u), static_cast<int8_t>(r));
    if ((static_cast<uint32_t>(r) & 0xFFu) == 0u)
    {
        c.put32(a0, 0);
    }
    result = c.u8((a0 + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002be670.c

// func_002BE670
template <class Env>
bool f2BE670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t entry_{};
    entry_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BE6C8u, 0x2BE684u, {I(entry_)}); // func_002BE6C8
    c.put8((entry_ + 0x4u), 0u);
    c.put32(entry_, 0);
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_002BE6A0
template <class Env>
bool f2BE6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x394DD8u, 0x2BE6B4u, {I(c.u32(self)), I(0)}); // snDllLoaded
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002BE6C8
template <class Env>
bool f2BE6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x394F20u, 0x2BE6D8u, {I(c.s32(a0))}); // snDllUnload
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002BE6E8
template <class Env>
bool f2BE6E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x394D58u, 0x2BE6F8u, {I(0)}); // snInitDllSystem
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002be708.c

// func_002BE708
template <class Env>
bool f2BE708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    uint16_t id{};
    uint32_t e{};
    uint32_t t1{};
    uint32_t hi{};
    int32_t lo{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    id = static_cast<uint16_t>(arg);
    c.call(0x2C5028u, 0x2BE730u, {I(c.u32(0x3C2F84u)), I16(id)}); // func_002C5028
    t1 = static_cast<uint32_t>(c.v0());
    e = t1;
    if (((e == 0x0u) || (static_cast<int32_t>(c.u8((e + 0x10u))) != 1)))
    {
        goto done;
    }
    hi = static_cast<uint32_t>((static_cast<int32_t>(id) >> 8));
    lo = (static_cast<int32_t>(id) & 255);
    if (((hi == 0u) && (lo >= 64)))
    {
        if (lo < 70)
        {
            goto L1_set;
        }
        if (lo < 78)
        {
            if (lo >= 76)
            {
                L1_set:;
                lo = 64;
            }
        }
    }
    if ((c.s32(0x747A30u) & 1024) != 0)
    {
        if (hi == 0xFu)
        {
            c.call(0x3A6C58u, 0x2BE7E0u, {I(sp), I(0x44C0E0u), I(15), I(lo)}); // func_003A6C58
        }
        else
        {
            c.call(0x3A6C58u, 0x2BE7BCu, {I(sp), I(0x44C118u), I(hi), I(lo)}); // func_003A6C58
        }
    }
    else
    {
        if (hi == 0xFu)
        {
            c.call(0x3A6C58u, 0x2BE7E0u, {I(sp), I(0x44C150u), I(15), I(lo)}); // func_003A6C58
        }
        else
        {
            c.call(0x3A6C58u, 0x2BE7F4u, {I(sp), I(0x44C170u), I(hi), I(lo)}); // func_003A6C58
        }
    }
    c.call(0x2BE838u, 0x2BE804u, {I(self), I(sp), I(0)}); // func_002BE838
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002BE818
template <class Env>
bool f2BE818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slots{};
    slots = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BE858u, 0x2BE828u, {I(slots), I(0)}); // func_002BE858
done:
    return c.leave();
}

// ---- src/cod/00150830.c

// func_002BE838
template <class Env>
bool f2BE838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x2BE560u, 0x2BE84Cu, {I((a0 + static_cast<uint32_t>((mul(a2, 8))))), I(a1)}); // cRelSys_loadSlot
done:
    return c.leave();
}

// ---- src/cod/0028b148.c

// func_002BE858
template <class Env>
bool f2BE858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    p = static_cast<uint32_t>((add((mul(a1, 8)), static_cast<int32_t>(a0))));
    if (static_cast<int32_t>(c.u8((p + 0x4u))) == 1)
    {
        c.call(0x2BE5F0u, 0x2BE880u, {I(p)}); // HeapBuf_release
    }
done:
    return c.leave();
}

// ---- src/cod/crelsys_linknoalloc.c

// cRelSys_linkNoAlloc
template <class Env>
bool f2BE890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x2BE630u, 0x2BE8A4u, {I((a0 + static_cast<uint32_t>((mul(a3, 8))))), I(a1), I(a2)}); // SetValueAndValidate_2BE630
done:
    return c.leave();
}

// ---- src/cod/crelsys_unlinknofree.c

// cRelSys_unlinkNoFree
template <class Env>
bool f2BE8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    p = static_cast<uint32_t>((add((mul(a1, 8)), static_cast<int32_t>(a0))));
    if (static_cast<int32_t>(c.u8((p + 0x4u))) == 1)
    {
        c.call(0x2BE670u, 0x2BE8D8u, {I(p)}); // func_002BE670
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

// ---- src/cod/000000.c

// cRoomJump
template <class Env>
bool f2BE968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    uint32_t result{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    c.put32(arg0, c.s32(0x747A44u));
    result = arg0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002af638.c

// func_002BE980
template <class Env>
bool f2BE980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(a0, a1);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fa6f8.c

// cRoomJump_setTblAddr
template <class Env>
bool f2BE990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    c.put32(arg0, arg1);
done:
    return c.leave();
}

// ---- src/cod/cRoomJump.c

// cRoomJump_setNextPos
template <class Env>
bool f2BE998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint16_t a1{};
    uint8_t a2{};
    uint32_t a3{};
    uint32_t src{};
    float w{};
    int32_t idx{};
    uint32_t t1{};
    float t0_{};
    float t1_{};
    float t2_{};
    float t3_{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint16_t>(c.arg(1));
    a2 = static_cast<uint8_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    idx = (static_cast<int32_t>(a1) & 0xFFFF);
    c.call(0x2BEB00u, 0x2BE9BCu, {I(a0), I(idx), I8(a2)}); // cRoomJump_getRecord
    t1 = static_cast<uint32_t>(c.v0());
    src = t1;
    if (src != 0x0u)
    {
        c.putF(0x747A60u, c.f32(src));
        c.putF(0x747A64u, c.f32((src + 0x4u)));
        c.putF(0x747A68u, c.f32((src + 0x8u)));
        w = c.f32((src + 0xCu));
        if (flt(w, (-3.1415927f)))
        {
            c.putF(0x747A70u, (fmul(w, 0.017453292f)));
        }
        else
        {
            if (flt(3.1415927f, w))
            {
                c.putF(0x747A70u, (fmul(w, 0.017453292f)));
            }
            else
            {
                c.putF(0x747A70u, w);
            }
        }
    }
    else
    {
        c.putF(0x747A60u, 0.0f);
        c.putF(0x747A64u, 0.0f);
        c.putF(0x747A68u, 0.0f);
        c.putF(0x747A70u, 0.0f);
    }
    if (a3 != 0x0u)
    {
        t0_ = c.f32(0x747A60u);
        t1_ = c.f32(0x747A64u);
        t2_ = c.f32(0x747A68u);
        t3_ = c.f32(0x747A70u);
        c.putF(a3, t0_);
        c.putF((a3 + 0x4u), t1_);
        c.putF((a3 + 0x8u), t2_);
        c.putF((a3 + 0xCu), t3_);
    }
    c.put16(0x747A54u, static_cast<uint16_t>(static_cast<int16_t>(idx)));
    c.put8(0x747A5Au, 0u);
done:
    return c.leave();
}

// ---- src/cod/002beaa8.c

// cRoomJump_findRecord
template <class Env>
bool f2BEAA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    uint32_t tbl{};
    uint32_t p{};
    uint32_t rec{};
    uint32_t i{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.s32(self));
    if (tbl != 0x0u)
    {
        i = 0u;
        if (c.u32(tbl) != 0u)
        {
            p = (tbl + 0x10u);
            rec = (tbl + 0x10u);
            for (;;)
            {
                {
                    if (static_cast<int32_t>(c.u16(p)) == static_cast<int32_t>(id))
                    {
                        result = rec;
                        goto done;
                    }
                    i = i + 1u;
                    rec = rec + 4u;
                    p = p + 4u;
                }
                if (!(i < c.u32(tbl))) break;
                c.loop();
            }
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00193050.c

// cRoomJump_getRecord
template <class Env>
bool f2BEB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t group{};
    uint8_t n{};
    uint32_t grp{};
    int32_t t1{};
    uint32_t rec{};
    uint32_t tbl{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    group = static_cast<uint16_t>(c.arg(1));
    n = static_cast<uint8_t>(c.arg(2));
    c.call(0x2BEAA8u, 0x2BEB20u, {I(self), I(static_cast<int32_t>(group))}); // cRoomJump_findRecord
    t1 = static_cast<int32_t>(c.v0());
    grp = static_cast<uint32_t>(t1);
    rec = 0x0u;
    if (((grp != 0x0u) && (static_cast<int32_t>(n) < static_cast<int32_t>(c.u8((grp + 0x2u))))))
    {
        tbl = static_cast<uint32_t>(c.s32(self));
        rec = (tbl + static_cast<uint32_t>(c.s32((tbl + 0x8u))));
        rec = rec + static_cast<uint32_t>((mul((add(static_cast<int32_t>(c.u8((grp + 0x3u))), static_cast<int32_t>(n))), 48)));
    }
    result = rec;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ecaf0.c

// cRoomSave_systemInit
template <class Env>
bool f2BEB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2BEBA4u, {I(0x5E9CB8u), I(0), I(0x9C30u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x2BEBB4u, {I((self + 0x8u)), I(0), I(0x1650u)}); // func_003A52F0
    c.put32(self, 0x0u);
done:
    return c.leave();
}

// ---- src/cod/002bebc8.c

// func_002BEBC8
template <class Env>
bool f2BEBC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint32_t row{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    row = 0x3C26C0u;
    once0 = 0u;
    for (;;)
    {
        if (!((static_cast<int32_t>(c.u16(row)) != 0xFFFF) && (static_cast<int32_t>(c.u16(row)) != static_cast<int32_t>(room)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            row = row + 20u;
        }
    }
    if (static_cast<int32_t>(c.u16((row + 0x2u))) == 0xFFFF)
    {
        c.call(0x3A52F0u, 0x2BEC44u, {I((self + 0x8u)), I(0), I(0x1650u)}); // func_003A52F0
        c.put32(self, (self + 0x8u));
    }
    else
    {
        c.put32(self, (0x5E9CB8u + c.u16((row + 0x2u)) * 5712u));
    }
    c.put32((self + 0x1658u), static_cast<int32_t>(c.u16((row + 0x2u))));
    if (((c.s32((self + 0x1658u)) == 0) && (!((c.s32(0x747A24u) & 0x4000000) != 0))))
    {
        c.call(0x3A52F0u, 0x2BEC98u, {I(c.u32(self)), I(0), I(0x1650u)}); // func_003A52F0
    }
done:
    return c.leave();
}

// ---- ours/2BECB0.c

// func_002BECB0
template <class Env>
bool f2BECB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t key{};
    uint32_t slot{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int64_t>(c.arg(1));
    if (key == INT64_C(0))
    {
        goto done;
    }
    slot = (c.u32(self) + 0x610u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x100u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s64((slot + i * 16u)) == INT64_C(0))
            {
                c.put64((slot + i * 16u), key);
                c.put8(((c.u32(self) + i * 16u) + 0x618u), 1u);
                goto done;
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/00151630.c

// func_002BED08
template <class Env>
bool f2BED08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t key{};
    uint32_t base{};
    uint32_t t{};
    uint32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    key = static_cast<uint64_t>(c.arg(1));
    if (key == UINT64_C(0x0))
    {
        result = 0;
        goto done;
    }
    base = c.u32(self);
    t = (base + 0x610u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x100u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<uint64_t>(c.s64((t + i * 16u))) == key)
            {
                result = static_cast<int32_t>(static_cast<int32_t>(c.u8(((base + (i * 0x10u)) + 0x618u))) == 1);
                c.loop();
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0;
    goto done;
    c.noResult();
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

// ---- src/cod/002af638.c

// func_002BEDC8
template <class Env>
bool f2BEDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    c.put8((c.u32(self) + 0x8u), static_cast<uint8_t>(num));
done:
    return c.leave();
}

// func_002BEDD8
template <class Env>
bool f2BEDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((c.u32(self) + 0x8u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2BEDE8.c

// func_002BEDE8
template <class Env>
bool f2BEDE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t num{};
    uint32_t src{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t em{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    src = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x2BEE1Cu, {I((c.u32(self) + 0xCu)), I(0), I(0x600u)}); // memset
    c.call(0x2BEDC8u, 0x2BEE28u, {I(self), I(static_cast<int32_t>(num))}); // func_002BEDC8
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = ((c.u32(self) + i * 24u) + 0xCu);
            c.put16(em, static_cast<int16_t>(toInt((fmul(c.f32((src + i * 64u)), 2e+01f)))));
            c.put16((em + 0x2u), static_cast<int16_t>(toInt((fmul(c.f32(((src + i * 64u) + 0x4u)), 2e+01f)))));
            c.put16((em + 0x4u), static_cast<int16_t>(toInt((fmul(c.f32(((src + i * 64u) + 0x8u)), 2e+01f)))));
            c.put16((em + 0x6u), static_cast<int16_t>(toInt((fmul(c.f32(((src + i * 64u) + 0x14u)), 57.295776f)))));
            c.put32((em + 0x8u), c.u32(((src + i * 64u) + 0x20u)));
            c.put32((em + 0xCu), c.s32(((src + i * 64u) + 0x24u)));
            c.put8((em + 0x10u), c.u8(((src + i * 64u) + 0x28u)));
            c.put8((em + 0x11u), c.u8(((src + i * 64u) + 0x29u)));
            c.put8((em + 0x12u), c.u8(((src + i * 64u) + 0x2Au)));
            c.put8((em + 0x13u), c.u8(((src + i * 64u) + 0x2Bu)));
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/00168080.c

// cRoomSave_getEm
template <class Env>
bool f2BEF08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t idx{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint32_t>(c.arg(1));
    c.call(0x2BEDD8u, 0x2BEF24u, {I(self)}); // func_002BEDD8
    t1 = static_cast<int32_t>(c.v0());
    if (idx < static_cast<uint32_t>(t1))
    {
        result = ((c.u32(self) + idx * 24u) + 0xCu);
        goto done;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cRoomSave_findEm
template <class Env>
bool f2BEF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t i{};
    uint32_t em{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    if (id == 0xFFu)
    {
        result = 0x0u;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2BEDD8u, 0x2BEFC0u, {I(self)}); // func_002BEDD8
        t1 = static_cast<int32_t>(c.v0());
        if (!(i < static_cast<uint32_t>(t1))) break;
        c.loop();
        {
            c.call(0x2BEF08u, 0x2BEFA0u, {I(self), I(i)}); // cRoomSave_getEm
            t2 = static_cast<uint32_t>(c.v0());
            em = t2;
            if (((em != 0x0u) && (static_cast<uint32_t>(c.u8((em + 0x13u))) == id)))
            {
                result = em;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001030c8.c

// cRoomSave_setEmDeadFlag
template <class Env>
bool f2BEFE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t i{};
    uint32_t e{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2BEDD8u, 0x2BF04Cu, {I(a0)}); // func_002BEDD8
        t1 = static_cast<int32_t>(c.v0());
        if (!(static_cast<uint32_t>(i) < static_cast<uint32_t>(t1))) break;
        c.loop();
        {
            c.call(0x2BEF08u, 0x2BF020u, {I(a0), I(i)}); // cRoomSave_getEm
            t2 = static_cast<int32_t>(c.v0());
            e = static_cast<uint32_t>(t2);
            if (((e != 0x0u) && (static_cast<int32_t>(c.u8((e + 0x13u))) == a1)))
            {
                c.put8((e + 0x14u), 1u);
                result = 1;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/cRoomSave.c

// cRoomSave_clearEmDeadFlag
template <class Env>
bool f2BF078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t i{};
    uint32_t em{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        c.call(0x2BEDD8u, 0x2BF0D4u, {I(self)}); // func_002BEDD8
        t1 = static_cast<uint32_t>(c.v0());
        if (!(static_cast<uint32_t>(i) < t1)) break;
        c.loop();
        {
            c.call(0x2BEF08u, 0x2BF0A8u, {I(self), I(static_cast<uint32_t>(i))}); // cRoomSave_getEm
            t2 = static_cast<uint32_t>(c.v0());
            em = t2;
            if (((em != 0x0u) && (static_cast<int32_t>(c.u8((em + 0x13u))) == id)))
            {
                c.put8((em + 0x14u), 0u);
                result = 1;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bf108.c

// cRoomSave_getFree
template <class Env>
bool f2BF108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (static_cast<uint32_t>(n) < 0x10u)
    {
        result = ((c.u32(self) + static_cast<uint32_t>(n) * 4u) + 0x1610u);
        goto done;
    }
    result = ((self + static_cast<uint32_t>(n) * 4u) + 0x1618u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002BF130
template <class Env>
bool f2BF130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF170u, 0x2BF140u, {I(a0)}); // func_002BF170
done:
    return c.leave();
}

// func_002BF150
template <class Env>
bool f2BF150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF170u, 0x2BF160u, {I(a0)}); // func_002BF170
done:
    return c.leave();
}

// ---- src/cod/002bf170.c

// func_002BF170
template <class Env>
bool f2BF170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x6u), 0);
    c.put8((a0 + 0x7u), 0);
    c.put8((a0 + 0x9u), 0);
    c.put16((a0 + 0x4u), 0);
    c.put8((a0 + 0xAu), 0);
    c.put8((a0 + 0xCu), 0);
    c.put8((a0 + 0xDu), 0);
    c.put8(a0, 0);
    c.put8((a0 + 0x1u), 0);
    c.put8((a0 + 0x2u), 0);
    c.put8((a0 + 0x3u), 0);
done:
    return c.leave();
}

// ---- ours/2BF1A0.c

// cSaveLoad_openSave
template <class Env>
bool f2BF1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    if (((c.s32(0x747A38u) < 0) || ((c.u32(0x747A34u) & 0x800u) != 0)))
    {
        c.put32(0x747A88u, c.s32(0x747A88u) & (-1073741825));
        result = 1;
        goto done;
    }
    c.call(0x2BF700u, 0x2BF200u, {I(self)}); // func_002BF700
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2BF170u, 0x2BF210u, {I(self)}); // func_002BF170
    if (arg != (-1))
    {
        c.put32(0x5E6908u, arg);
    }
    c.put32(0x747A88u, c.s32(0x747A88u) | 0x40000000);
    c.put8(self, 3u);
    c.put8((self + 0x1u), 1u);
    c.put8((self + 0x3u), 0u);
    c.put8((self + 0x2u), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/system/cSaveLoad.c

// cSaveLoad_openLoad
template <class Env>
bool f2BF268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF700u, 0x2BF27Cu, {I(self)}); // func_002BF700
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2BF170u, 0x2BF28Cu, {I(self)}); // func_002BF170
    c.put32(0x747A88u, c.s32(0x747A88u) | 0x40000000);
    c.put8((self + 0x3u), 0u);
    c.put8((self + 0x1u), 0u);
    c.put8((self + 0x2u), 0u);
    c.put8(self, 2u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bf2d0.c

// func_002BF2D0
template <class Env>
bool f2BF2D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF380u, 0x2BF2E4u, {}); // func_002BF380
    if ((c.s32(0x747A88u) & 0x40000000) != 0)
    {
        c.call(0x30E5C0u, 0x2BF30Cu, {I(1), I8(0u), I8(0u), I8(0u)}); // Set_bg_mode
        switch (static_cast<int32_t>(c.s8(obj)))
        {
            case 2:;
            c.call(0x2BF388u, 0x2BF33Cu, {I(obj)}); // ScenarioCursor_runStep
            break;
            case 3:;
            c.call(0x2BF478u, 0x2BF34Cu, {I(obj)}); // StepRec_runKindHandler
            break;
            case 4:;
            c.call(0x2BF540u, 0x2BF35Cu, {I(obj)}); // func_002BF540
            break;
            case 5:;
            c.call(0x2BF568u, 0x2BF36Cu, {I(obj)}); // ScenarioStep_runJumpKind
            break;
            case 0:;
            default:;
            break;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002bf380.c

// func_002BF380
template <class Env>
bool f2BF380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0017b8f0.c

// ScenarioCursor_runStep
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
        c.call(0x2BF3D0u, 0x2BF3B4u, {I(self)}); // cScenarioCursor_reinit
        break;
        case 1:;
        c.call(0x2BF420u, 0x2BF3C4u, {I(self)}); // func_002BF420
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00201a00.c

// cScenarioCursor_reinit
template <class Env>
bool f2BF3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int8_t old{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF708u, 0x2BF3E4u, {I(self)}); // func_002BF708
    c.call(0x2BF790u, 0x2BF3ECu, {I(self)}); // SysFlags_saveAndFreeze
    c.call(0x2C0A08u, 0x2BF3F8u, {I(c.u32(0x3C264Cu))}); // func_002C0A08
    old = c.s8(self);
    c.put8((self + 0x1u), 1);
    c.put8(self, old);
    c.put8((self + 0x2u), 0);
    c.put8((self + 0x3u), 0);
done:
    return c.leave();
}

// ---- src/cod/002bf420.c

// func_002BF420
template <class Env>
bool f2BF420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t w{};
    int32_t b{};
    uint8_t t1{};
    uint32_t self_2{};
    int32_t kind{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x747A88u) >= 0)
    {
        w = static_cast<uint64_t>(c.s32(0x747A24u));
        b = 6;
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
            self_2 = self;
            kind = 4;
            {
                c.put8((self_2 + 0xCu), 1u);
                c.put8(self_2, static_cast<uint8_t>(kind));
            }
            c.put8((self + 0x3u), 0u);
        }
        else
        {
            c.put8((self + 0x3u), 0u);
            c.put8(self, 5u);
        }
        c.put8((self + 0x2u), 0u);
        c.put8((self + 0x1u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/0012b2e0.c

// StepRec_runKindHandler
template <class Env>
bool f2BF478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rec{};
    rec = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((rec + 0x1u))))
    {
        case 1:;
        c.call(0x2BF4C8u, 0x2BF4A8u, {I(rec)}); // ScenarioCursor_reinitStep2
        break;
        case 2:;
        c.call(0x2BF518u, 0x2BF4B8u, {I(rec)}); // func_002BF518
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0013c298.c

// ScenarioCursor_reinitStep2
template <class Env>
bool f2BF4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int8_t old{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2BF708u, 0x2BF4DCu, {I(self)}); // func_002BF708
    c.call(0x2BF790u, 0x2BF4E4u, {I(self)}); // SysFlags_saveAndFreeze
    c.call(0x2C09E8u, 0x2BF4F0u, {I(c.u32(0x3C264Cu))}); // func_002C09E8
    old = c.s8(self);
    c.put8((self + 0x1u), 2);
    c.put8(self, old);
    c.put8((self + 0x2u), 0);
    c.put8((self + 0x3u), 0);
done:
    return c.leave();
}

// ---- src/cod/002919c0.c

// func_002BF518
template <class Env>
bool f2BF518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x747A88u) >= 0)
    {
        c.put8(p, 5u);
        c.put8((p + 0x1u), 0u);
        c.put8((p + 0x2u), 0u);
        c.put8((p + 0x3u), 0u);
    }
done:
    return c.leave();
}

// func_002BF540
template <class Env>
bool f2BF540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((p + 0x1u))) == 0)
    {
        c.put8(p, 5u);
        c.put8((p + 0x1u), 0u);
        c.put8((p + 0x2u), 0u);
        c.put8((p + 0x3u), 0u);
    }
done:
    return c.leave();
}

// ---- ours/2BF568.c

// ScenarioStep_runJumpKind
template <class Env>
bool f2BF568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t step{};
    uint32_t h{};
    uint32_t g{};
    int32_t one{};
    uint16_t id{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    step = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.u8(0x74748Cu)) == 0) || (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)))
    {
        c.put8((step + 0xAu), 0u);
        one = 1;
        h = 0x747A84u;
        c.put32((h + 0x4u), c.u32((h + 0x4u)) & 0xBFFFFFFFu);
        c.call(0x2BF800u, 0x2BF5CCu, {I(step)}); // func_002BF800
        c.call(0x2BF780u, 0x2BF5D4u, {I(step)}); // Obj0000_Set_D_00747A80_Field_70_2BF780
        c.put8(step, 0u);
        c.put8((step + 0x1u), 0u);
        c.put8((step + 0x2u), 0u);
        c.put8((step + 0x3u), 0u);
        if (static_cast<int32_t>(c.u8((step + 0xCu))) == one)
        {
            c.put32((h - 0x60u), c.s32((h - 0x60u)) | 64);
            c.call(0x2D1768u, 0x2BF620u, {I(0x5FEE00u), I(0)}, {1e+01f, 0.0f, (-1.0f)}); // cSnd_BgmEventFade
            g = (h - 0x5E4u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) | 0x200000u);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) | 0x200000u);
            c.put32(0x747A84u, c.s32(0x747A84u) & (-16385));
            if (static_cast<int32_t>(c.u16((g + 0x5B4u))) == 256)
            {
                c.call(0x2C0840u, 0x2BF668u, {I(c.u32(0x3C264Cu))}); // func_002C0840
                id = c.u16((g + 0x5B4u));
                c.call(0x2DB6B0u, 0x2BF678u, {}); // Getplayer
                t1 = static_cast<uint32_t>(c.v0());
                c.call(0x2DB6B0u, 0x2BF680u, {}); // Getplayer
                t2 = static_cast<uint32_t>(c.v0());
                c.call(0x1FFF30u, 0x2BF6A0u, {I(0x583EC0u), I16(id), I(c.u32((t1 + 0xF0u))), I8(1u), I(INT32_MIN), I8(1u)}, {c.f32((t2 + 0x104u))}); // func_001FFF30
            }
            else
            {
                id = c.u16((g + 0x5B4u));
                c.call(0x2DB6B0u, 0x2BF6B8u, {}); // Getplayer
                t3 = static_cast<uint32_t>(c.v0());
                c.call(0x2DB6B0u, 0x2BF6C0u, {}); // Getplayer
                t4 = static_cast<uint32_t>(c.v0());
                c.call(0x1FFF30u, 0x2BF6E0u, {I(0x583EC0u), I16(id), I(c.u32((t3 + 0xF0u))), I8(0u), I(INT32_MIN), I8(0u)}, {c.f32((t4 + 0x104u))}); // func_001FFF30
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002bf700.c

// func_002BF700
template <class Env>
bool f2BF700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133aa8.c

// func_002BF708
template <class Env>
bool f2BF708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x70u), c.u32(0x747A80u));
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x80000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x40000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x20000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x10000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x8000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x4000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x2000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x1000000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x800000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x400000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x200000u);
    c.put32(0x747A80u, c.u32(0x747A80u) | 0x100000u);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_00747A80_Field_70_2BF780
template <class Env>
bool f2BF780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    c.put32(0x747A80u, c.s32((arg0 + 0x70u)));
done:
    return c.leave();
}

// ---- src/cod/00149488.c

// SysFlags_saveAndFreeze
template <class Env>
bool f2BF790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.copy((self + 0x74u), 0x747A78u, 0x8u);
    c.put32(0x747A78u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x747A78u)) & 0xFDFFFFFFu));
    c.put32(0x747A78u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x747A78u)) | 0x80000000u));
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x40000000);
    c.put32(0x747A78u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x747A78u)) | 0x80000000u));
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x20000);
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x10002000);
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x40000);
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x8000000);
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x800000);
done:
    return c.leave();
}

// ---- src/cod/002009b0.c

// func_002BF800
template <class Env>
bool f2BF800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.copy(0x747A78u, (p + 0x74u), 0x8u);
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

// ---- src/cod/001710f0.c

// WorkArea_clear
template <class Env>
bool f2BF878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x2BF894u, {I(self), I(0), I(0x14A0u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x2BF8A4u, {I((self + 0x14A0u)), I(0), I(0x9C30u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x2BF8B8u, {I((self + 0xB0D0u)), I(0), I(0x20u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/system/cSaveManager.c

// cSaveManager_stageClear
template <class Env>
bool f2BF8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1F9B10u, 0x2BF8DCu, {I(0x569B70u)}); // cCoreSave_stageInit
    c.call(0x2BEB80u, 0x2BF8E8u, {I(0x5E8658u)}); // cRoomSave_systemInit
done:
    return c.leave();
}

// ---- src/cod/001ffe10.c

// func_002BF8F8
template <class Env>
bool f2BF8F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = 0x747A2Cu;
    if ((c.u32((p + 0x8u)) & 0x800u) != 0u)
    {
        goto done;
    }
    if ((c.s32((p - 0x8u)) & 0x8000000) != 0)
    {
        goto done;
    }
    c.call(0x2C05B0u, 0x2BF938u, {I(a0), I(0), I(0), I(0)}); // cSaveManager_setCheckPoint
done:
    return c.leave();
}

// ---- src/cod/002bf948.c

// func_002BF948
template <class Env>
bool f2BF948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x250u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    int16_t lvl{};
    int32_t gold{};
    uint16_t cont{};
    uint16_t allCont{};
    int32_t toggle{};
    int32_t active{};
    int32_t saved{};
    int32_t stateBits{};
    uint32_t godReel{};
    int32_t flag{};
    int32_t paper{};
    uint32_t data{};
    uint32_t pl{};
    int16_t t1{};
    int32_t t2{};
    uint16_t t3{};
    uint16_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    src = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA620u, 0x2BF98Cu, {I(0x569B70u)}); // cCoreSave_getGameLevelPoint
    t1 = static_cast<int16_t>(c.v0());
    lvl = t1;
    c.call(0x1FA710u, 0x2BF998u, {I(0x569B70u)}); // cCoreSave_getGold
    t2 = static_cast<int32_t>(c.v0());
    gold = t2;
    c.call(0x1FBF48u, 0x2BF9A4u, {I(0x569B70u)}); // cCoreSave_getContinueNum
    t3 = static_cast<uint16_t>(c.v0());
    cont = t3;
    c.call(0x1FC600u, 0x2BF9B0u, {I(0x569B70u)}); // cCoreSave_getAllContinueNum
    t4 = static_cast<uint16_t>(c.v0());
    allCont = t4;
    if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x10000000u) != 0)
    {
        flag = 1;
    }
    else
    {
        flag = 0;
    }
    godReel = c.u32((c.u32(0x569B70u) + 0x130u));
    c.copy(sp, (c.u32(0x569B70u) + 0x1B0u), 0xD8u);
    c.copy((sp + 0xE0u), (c.u32(0x569B70u) + 0xB0u), 0x80u);
    c.copy((sp + 0x160u), (c.u32(0x569B70u) + 0x8Cu), 0xAu);
    c.copy((sp + 0x170u), (c.u32(0x569B70u) + 0xBACu), 0xAu);
    c.copy((sp + 0x180u), (c.u32(0x569B70u) + 0x98u), 0xAu);
    toggle = c.s32((c.u32(0x569B70u) + 0x170u));
    active = c.s32((c.u32(0x569B70u) + 0x174u));
    saved = c.s32((c.u32(0x569B70u) + 0x178u));
    stateBits = static_cast<int32_t>(c.u16((c.u32(0x569B70u) + 0xBBAu)));
    c.call(0x2DB6B0u, 0x2BFAB0u, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    pl = t5;
    if (c.u32((pl + 0x6A8u)) != 0x0u)
    {
        paper = 1;
    }
    else
    {
        paper = 0;
    }
    c.call(0x2C06D0u, 0x2BFAC4u, {I(src), I(0)}); // cSaveManager_getCheckPoint
    c.put8((c.u32(0x569B70u) + 0x157u), static_cast<uint8_t>(paper));
    c.call(0x1FA638u, 0x2BFAD8u, {I(0x569B70u), I16(lvl)}); // cCoreSave_setLevelPoint
    c.call(0x1FA6F8u, 0x2BFAE4u, {I(0x569B70u), I(gold)}); // cCoreSave_setGold
    c.call(0x1FAC80u, 0x2BFAECu, {I(0x569B70u)}); // cCoreSave_getVitalMax
    t6 = static_cast<int32_t>(c.v0());
    c.call(0x1FAC98u, 0x2BFAF8u, {I(0x569B70u), I(t6)}); // cCoreSave_setVital
    c.call(0x1FBF78u, 0x2BFB04u, {I(0x569B70u), I16(cont)}); // cCoreSave_setContinueNum
    c.put16((c.u32(0x569B70u) + 0xBB8u), allCont);
    c.put32((c.u32(0x569B70u) + 0x130u), godReel);
    data = c.u32(0x569B70u);
    if (flag != 0)
    {
        c.put32((data + 0x14u), c.u32((data + 0x14u)) | 0x10000000u);
    }
    else
    {
        c.put32((data + 0x14u), c.u32((data + 0x14u)) & 0xEFFFFFFFu);
    }
    c.call(0x1FABB0u, 0x2BFB54u, {I(0x569B70u)}); // cCoreSave_getGodItemNum
    t7 = static_cast<uint32_t>(c.v0());
    if (t7 == 0u)
    {
        c.call(0x1FAB50u, 0x2BFB68u, {I(0x569B70u), I8(1u)}); // cCoreSave_addGodItem
    }
    t8 = c.u32(0x569B70u);
    c.copy((t8 + 0x1B0u), sp, 0xD8u);
    t9 = c.u32(0x569B70u);
    c.copy((t9 + 0xB0u), (sp + 0xE0u), 0x80u);
    t10 = c.u32(0x569B70u);
    c.copy((t10 + 0x8Cu), (sp + 0x160u), 0xAu);
    t11 = c.u32(0x569B70u);
    c.copy((t11 + 0xBACu), (sp + 0x170u), 0xAu);
    t12 = c.u32(0x569B70u);
    c.copy((t12 + 0x98u), (sp + 0x180u), 0xAu);
    c.put32((c.u32(0x569B70u) + 0x170u), toggle);
    c.put32((c.u32(0x569B70u) + 0x174u), active);
    c.put32((c.u32(0x569B70u) + 0x178u), saved);
    c.put16((c.u32(0x569B70u) + 0xBBAu), static_cast<uint16_t>(stateBits));
done:
    return c.leave();
}

// ---- src/cod/002bfc80.c

// func_002BFC80
template <class Env>
bool f2BFC80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x2A0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t levelPoint{};
    int32_t gold{};
    int32_t paper{};
    uint32_t godReel{};
    int32_t soundOut{};
    int32_t worldActive{};
    int32_t savedToggle{};
    int32_t stateBits{};
    float heat{};
    uint32_t itemNum{};
    uint32_t i{};
    uint32_t player{};
    int32_t hp{};
    int16_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t self_2{};
    int32_t hp_2{};
    uint32_t t10{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA620u, 0x2BFCC8u, {I(0x569B70u)}); // cCoreSave_getGameLevelPoint
    t1 = static_cast<int16_t>(c.v0());
    levelPoint = t1;
    c.call(0x1FA710u, 0x2BFCD4u, {I(0x569B70u)}); // cCoreSave_getGold
    t2 = static_cast<int32_t>(c.v0());
    gold = t2;
    heat = c.f32(0x5CB004u);
    c.call(0x1FABB0u, 0x2BFCE8u, {I(0x569B70u)}); // cCoreSave_getGodItemNum
    t3 = static_cast<uint32_t>(c.v0());
    itemNum = t3;
    c.call(0x2DB6B0u, 0x2BFCF0u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    player = t4;
    hp = static_cast<int32_t>(c.s16((player + 0x54Au)));
    t5 = c.u32((player + 0xF0u));
    vf4 = c.quad(t5);
    c.putQuad(sp, vf4);
    t6 = (player + 0x490u);
    vf4 = c.quad(t6);
    c.putQuad((sp + 0x10u), vf4);
    t7 = (player + 0x100u);
    vf4 = c.quad(t7);
    c.putQuad((sp + 0x20u), vf4);
    c.copy((sp + 0x30u), (c.u32(0x569B70u) + 0x14u), 0x8u);
    godReel = c.u32((c.u32(0x569B70u) + 0x130u));
    soundOut = c.s32((c.u32(0x569B70u) + 0x170u));
    worldActive = c.s32((c.u32(0x569B70u) + 0x174u));
    savedToggle = c.s32((c.u32(0x569B70u) + 0x178u));
    stateBits = static_cast<int32_t>(c.u16((c.u32(0x569B70u) + 0xBBAu)));
    paper = static_cast<int32_t>(c.u32((player + 0x6A8u)) != 0x0u);
    c.copy((sp + 0x40u), (c.u32(0x569B70u) + 0x1B0u), 0xD8u);
    c.copy((sp + 0x120u), (c.u32(0x569B70u) + 0x98u), 0xAu);
    c.copy((sp + 0x130u), (c.u32(0x569B70u) + 0xB0u), 0x80u);
    c.call(0x2C06D0u, 0x2BFE18u, {I(self), I(0)}); // cSaveManager_getCheckPoint
    if (static_cast<int32_t>(c.u8((c.u32(0x3C2F84u) + 0x1Au))) != 0)
    {
        c.call(0x1FA638u, 0x2BFE3Cu, {I(0x569B70u), I16(levelPoint)}); // cCoreSave_setLevelPoint
        c.call(0x1FA6F8u, 0x2BFE48u, {I(0x569B70u), I(gold)}); // cCoreSave_setGold
        c.call(0x1FAC98u, 0x2BFE54u, {I(0x569B70u), I(hp)}); // cCoreSave_setVital
        c.call(0x2A9C58u, 0x2BFE64u, {I(0x5CB000u)}, {heat}); // cHeatSys_SetHeatGage
        c.call(0x1FAB28u, 0x2BFE6Cu, {I(0x569B70u)}); // cCoreSave_clearGodItem
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < itemNum)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1FAB50u, 0x2BFE80u, {I(0x569B70u), I8(1u)}); // cCoreSave_addGodItem
            }
            i = i + 1u;
        }
    }
    else
    {
        c.call(0x2DB6B0u, 0x2BFEA0u, {}); // Getplayer
        t8 = static_cast<uint32_t>(c.v0());
        c.call(0x1FAC68u, 0x2BFEACu, {I(0x569B70u)}); // cCoreSave_getVital
        t9 = static_cast<int32_t>(c.v0());
        self_2 = t8;
        hp_2 = t9;
        {
            if (hp_2 >= static_cast<int32_t>(c.s16((self_2 + 0x548u))))
            {
                c.put16((self_2 + 0x54Au), c.s16((self_2 + 0x548u)));
            }
            else
            {
                c.put16((self_2 + 0x54Au), static_cast<int16_t>(hp_2));
            }
        }
    }
    t10 = c.u32(0x569B70u);
    c.copy((t10 + 0x14u), (sp + 0x30u), 0x8u);
    d = c.u32((player + 0xF0u));
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (player + 0x490u);
    s_2 = (sp + 0x10u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    d_3 = (player + 0x100u);
    s_3 = (sp + 0x20u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.put8((c.u32(0x569B70u) + 0x157u), static_cast<uint8_t>(paper));
    c.put32((c.u32(0x569B70u) + 0x130u), godReel);
    t11 = c.u32(0x569B70u);
    c.copy((t11 + 0x1B0u), (sp + 0x40u), 0xD8u);
    t12 = c.u32(0x569B70u);
    c.copy((t12 + 0xB0u), (sp + 0x130u), 0x80u);
    t13 = c.u32(0x569B70u);
    c.copy((t13 + 0x98u), (sp + 0x120u), 0xAu);
    c.put32((c.u32(0x569B70u) + 0x170u), soundOut);
    c.put32((c.u32(0x569B70u) + 0x174u), worldActive);
    c.put32((c.u32(0x569B70u) + 0x178u), savedToggle);
    c.put16((c.u32(0x569B70u) + 0xBBAu), static_cast<uint16_t>(stateBits));
done:
    c.setVf(4, vf4);
    return c.leave();
}
}

extern const Function kCode2B[395] = {
    {"cMessDrawFont_execCommand", 0x2B0028u, &callEntry<&f2B0028<kamite::native::RealEnv>>, &g_held<&f2B0028<kamite::native::RealEnv>>},
    {"func_002B00A0", 0x2B00A0u, &callEntry<&f2B00A0<kamite::native::RealEnv>>, &g_held<&f2B00A0<kamite::native::RealEnv>>},
    {"func_002B0208", 0x2B0208u, &callEntry<&f2B0208<kamite::native::RealEnv>>, &g_held<&f2B0208<kamite::native::RealEnv>>},
    {"PosObj_forwardSpan", 0x2B0420u, &callEntry<&f2B0420<kamite::native::RealEnv>>, &g_held<&f2B0420<kamite::native::RealEnv>>},
    {"func_002B0480", 0x2B0480u, &leafEntry<&f2B0480<kamite::native::RealEnv>>, &g_held<&f2B0480<kamite::native::RealEnv>>},
    {"func_002B04C0", 0x2B04C0u, &loopEntry<&f2B04C0<kamite::native::RealEnv>>, &g_held<&f2B04C0<kamite::native::RealEnv>>},
    {"cMessDrawFont_measurePage", 0x2B0610u, &callEntry<&f2B0610<kamite::native::RealEnv>>, &g_held<&f2B0610<kamite::native::RealEnv>>},
    {"cMessDrawFont_measureText", 0x2B0700u, &callEntry<&f2B0700<kamite::native::RealEnv>>, &g_held<&f2B0700<kamite::native::RealEnv>>},
    {"cMessDrawFont_measureLineHeight", 0x2B0830u, &callEntry<&f2B0830<kamite::native::RealEnv>>, &g_held<&f2B0830<kamite::native::RealEnv>>},
    {"cMessDrawFont_measureCode", 0x2B0908u, &callEntry<&f2B0908<kamite::native::RealEnv>>, &g_held<&f2B0908<kamite::native::RealEnv>>},
    {"func_002B0A58", 0x2B0A58u, &callEntry<&f2B0A58<kamite::native::RealEnv>>, &g_held<&f2B0A58<kamite::native::RealEnv>>},
    {"func_002B0BE0", 0x2B0BE0u, &callEntry<&f2B0BE0<kamite::native::RealEnv>>, &g_held<&f2B0BE0<kamite::native::RealEnv>>},
    {"func_002B0D68", 0x2B0D68u, &callEntry<&f2B0D68<kamite::native::RealEnv>>, &g_held<&f2B0D68<kamite::native::RealEnv>>},
    {"cMessDrawFont_isListedCode", 0x2B0EB8u, &callEntry<&f2B0EB8<kamite::native::RealEnv>>, &g_held<&f2B0EB8<kamite::native::RealEnv>>},
    {"func_002B0F20", 0x2B0F20u, &callEntry<&f2B0F20<kamite::native::RealEnv>>, &g_held<&f2B0F20<kamite::native::RealEnv>>},
    {"cMessDrawFont_measureNumberWidth", 0x2B1090u, &callEntry<&f2B1090<kamite::native::RealEnv>>, &g_held<&f2B1090<kamite::native::RealEnv>>},
    {"func_002B1168", 0x2B1168u, &callEntry<&f2B1168<kamite::native::RealEnv>>, &g_held<&f2B1168<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_003C23A4_By_Short_A1p2_2B1270", 0x2B1270u, &leafEntry<&f2B1270<kamite::native::RealEnv>>, &g_held<&f2B1270<kamite::native::RealEnv>>},
    {"GetField_BEE_2B1290", 0x2B1290u, &leafEntry<&f2B1290<kamite::native::RealEnv>>, &g_held<&f2B1290<kamite::native::RealEnv>>},
    {"func_002B12A0", 0x2B12A0u, &leafEntry<&f2B12A0<kamite::native::RealEnv>>, &g_held<&f2B12A0<kamite::native::RealEnv>>},
    {"func_002B12D8", 0x2B12D8u, &leafEntry<&f2B12D8<kamite::native::RealEnv>>, &g_held<&f2B12D8<kamite::native::RealEnv>>},
    {"func_002B1300", 0x2B1300u, &callEntry<&f2B1300<kamite::native::RealEnv>>, &g_held<&f2B1300<kamite::native::RealEnv>>},
    {"func_002B16F0", 0x2B16F0u, &callEntry<&f2B16F0<kamite::native::RealEnv>>, &g_held<&f2B16F0<kamite::native::RealEnv>>},
    {"CornerPanel_initState0", 0x2B17A8u, &callEntry<&f2B17A8<kamite::native::RealEnv>>, &g_held<&f2B17A8<kamite::native::RealEnv>>},
    {"func_002B17F8", 0x2B17F8u, &callEntry<&f2B17F8<kamite::native::RealEnv>>, &g_held<&f2B17F8<kamite::native::RealEnv>>},
    {"Panel_resetToStartPose", 0x2B1830u, &callEntry<&f2B1830<kamite::native::RealEnv>>, &g_held<&f2B1830<kamite::native::RealEnv>>},
    {"func_002B1890", 0x2B1890u, &callEntry<&f2B1890<kamite::native::RealEnv>>, &g_held<&f2B1890<kamite::native::RealEnv>>},
    {"CornerPanel_setPointsState4", 0x2B1BE8u, &callEntry<&f2B1BE8<kamite::native::RealEnv>>, &g_held<&f2B1BE8<kamite::native::RealEnv>>},
    {"CornerPanel_setPointsState5", 0x2B1C30u, &callEntry<&f2B1C30<kamite::native::RealEnv>>, &g_held<&f2B1C30<kamite::native::RealEnv>>},
    {"func_002B1C80", 0x2B1C80u, &callEntry<&f2B1C80<kamite::native::RealEnv>>, &g_held<&f2B1C80<kamite::native::RealEnv>>},
    {"cScrSheet_drawCellBox", 0x2B1F80u, &callEntry<&f2B1F80<kamite::native::RealEnv>>, &g_held<&f2B1F80<kamite::native::RealEnv>>},
    {"cScrSheet_drawCell", 0x2B2058u, &callEntry<&f2B2058<kamite::native::RealEnv>>, &g_held<&f2B2058<kamite::native::RealEnv>>},
    {"func_002B2080", 0x2B2080u, &loopEntry<&f2B2080<kamite::native::RealEnv>>, &g_held<&f2B2080<kamite::native::RealEnv>>},
    {"ActorMove_resetMotion", 0x2B2158u, &callEntry<&f2B2158<kamite::native::RealEnv>>, &g_held<&f2B2158<kamite::native::RealEnv>>},
    {"func_002B21F0", 0x2B21F0u, &callEntry<&f2B21F0<kamite::native::RealEnv>>, &g_held<&f2B21F0<kamite::native::RealEnv>>},
    {"func_002B22E0", 0x2B22E0u, &leafEntry<&f2B22E0<kamite::native::RealEnv>>, &g_held<&f2B22E0<kamite::native::RealEnv>>},
    {"func_002B22E8", 0x2B22E8u, &leafEntry<&f2B22E8<kamite::native::RealEnv>>, &g_held<&f2B22E8<kamite::native::RealEnv>>},
    {"func_002B2318", 0x2B2318u, &leafEntry<&f2B2318<kamite::native::RealEnv>>, &g_held<&f2B2318<kamite::native::RealEnv>>},
    {"cMessageWin_close", 0x2B2348u, &callEntry<&f2B2348<kamite::native::RealEnv>>, &g_held<&f2B2348<kamite::native::RealEnv>>},
    {"func_002B2400", 0x2B2400u, &leafEntry<&f2B2400<kamite::native::RealEnv>>, &g_held<&f2B2400<kamite::native::RealEnv>>},
    {"func_002B2438", 0x2B2438u, &callEntry<&f2B2438<kamite::native::RealEnv>>, &g_held<&f2B2438<kamite::native::RealEnv>>},
    {"UpdatePlayStage", 0x2B2500u, &callEntry<&f2B2500<kamite::native::RealEnv>>, &g_held<&f2B2500<kamite::native::RealEnv>>},
    {"func_002B2580", 0x2B2580u, &leafEntry<&f2B2580<kamite::native::RealEnv>>, &g_held<&f2B2580<kamite::native::RealEnv>>},
    {"ScriptRun_runChannel", 0x2B2588u, &callEntry<&f2B2588<kamite::native::RealEnv>>, &g_held<&f2B2588<kamite::native::RealEnv>>},
    {"func_002B2638", 0x2B2638u, &callEntry<&f2B2638<kamite::native::RealEnv>>, &g_held<&f2B2638<kamite::native::RealEnv>>},
    {"func_002B2A30", 0x2B2A30u, &callEntry<&f2B2A30<kamite::native::RealEnv>>, &g_held<&f2B2A30<kamite::native::RealEnv>>},
    {"func_002B2A58", 0x2B2A58u, &callEntry<&f2B2A58<kamite::native::RealEnv>>, &g_held<&f2B2A58<kamite::native::RealEnv>>},
    {"func_002B2A88", 0x2B2A88u, &callEntry<&f2B2A88<kamite::native::RealEnv>>, &g_held<&f2B2A88<kamite::native::RealEnv>>},
    {"func_002B2AE8", 0x2B2AE8u, &leafEntry<&f2B2AE8<kamite::native::RealEnv>>, &g_held<&f2B2AE8<kamite::native::RealEnv>>},
    {"func_002B2B08", 0x2B2B08u, &leafEntry<&f2B2B08<kamite::native::RealEnv>>, &g_held<&f2B2B08<kamite::native::RealEnv>>},
    {"func_002B2B78", 0x2B2B78u, &leafEntry<&f2B2B78<kamite::native::RealEnv>>, &g_held<&f2B2B78<kamite::native::RealEnv>>},
    {"func_002B2BA8", 0x2B2BA8u, &leafEntry<&f2B2BA8<kamite::native::RealEnv>>, &g_held<&f2B2BA8<kamite::native::RealEnv>>},
    {"CutCmd_resolveCuts", 0x2B2BD8u, &callEntry<&f2B2BD8<kamite::native::RealEnv>>, &g_held<&f2B2BD8<kamite::native::RealEnv>>},
    {"CutStep_isBeforeEndFrame", 0x2B2C98u, &callEntry<&f2B2C98<kamite::native::RealEnv>>, &g_held<&f2B2C98<kamite::native::RealEnv>>},
    {"Obj2B28_SetField34_To1_ReturnZero", 0x2B2D08u, &leafEntry<&f2B2D08<kamite::native::RealEnv>>, &g_held<&f2B2D08<kamite::native::RealEnv>>},
    {"Obj2B28_SetField34_To2_ReturnZero", 0x2B2D18u, &leafEntry<&f2B2D18<kamite::native::RealEnv>>, &g_held<&f2B2D18<kamite::native::RealEnv>>},
    {"func_002B2D28", 0x2B2D28u, &leafEntry<&f2B2D28<kamite::native::RealEnv>>, &g_held<&f2B2D28<kamite::native::RealEnv>>},
    {"CutFrameCmd_resolveBefore", 0x2B2D88u, &callEntry<&f2B2D88<kamite::native::RealEnv>>, &g_held<&f2B2D88<kamite::native::RealEnv>>},
    {"cSndSeTrack_switchSoundData", 0x2B2E80u, &callEntry<&f2B2E80<kamite::native::RealEnv>>, &g_held<&f2B2E80<kamite::native::RealEnv>>},
    {"func_002B2F38", 0x2B2F38u, &leafEntry<&f2B2F38<kamite::native::RealEnv>>, &g_held<&f2B2F38<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_F68", 0x2B2F68u, &leafEntry<&f2B2F68<kamite::native::RealEnv>>, &g_held<&f2B2F68<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_F70", 0x2B2F70u, &leafEntry<&f2B2F70<kamite::native::RealEnv>>, &g_held<&f2B2F70<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_F78", 0x2B2F78u, &leafEntry<&f2B2F78<kamite::native::RealEnv>>, &g_held<&f2B2F78<kamite::native::RealEnv>>},
    {"func_002B2F80", 0x2B2F80u, &callEntry<&f2B2F80<kamite::native::RealEnv>>, &g_held<&f2B2F80<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_FA8", 0x2B2FA8u, &leafEntry<&f2B2FA8<kamite::native::RealEnv>>, &g_held<&f2B2FA8<kamite::native::RealEnv>>},
    {"func_002B2FB0", 0x2B2FB0u, &leafEntry<&f2B2FB0<kamite::native::RealEnv>>, &g_held<&f2B2FB0<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_FD0", 0x2B2FD0u, &leafEntry<&f2B2FD0<kamite::native::RealEnv>>, &g_held<&f2B2FD0<kamite::native::RealEnv>>},
    {"Obj2B28_CopyU16_8C2_To38_ReturnZero", 0x2B2FD8u, &leafEntry<&f2B2FD8<kamite::native::RealEnv>>, &g_held<&f2B2FD8<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_FF0", 0x2B2FF0u, &leafEntry<&f2B2FF0<kamite::native::RealEnv>>, &g_held<&f2B2FF0<kamite::native::RealEnv>>},
    {"Obj2B28_ReturnZero_FF8", 0x2B2FF8u, &leafEntry<&f2B2FF8<kamite::native::RealEnv>>, &g_held<&f2B2FF8<kamite::native::RealEnv>>},
    {"func_002B3000", 0x2B3000u, &leafEntry<&f2B3000<kamite::native::RealEnv>>, &g_held<&f2B3000<kamite::native::RealEnv>>},
    {"func_002B3008", 0x2B3008u, &leafEntry<&f2B3008<kamite::native::RealEnv>>, &g_held<&f2B3008<kamite::native::RealEnv>>},
    {"func_002B3020", 0x2B3020u, &leafEntry<&f2B3020<kamite::native::RealEnv>>, &g_held<&f2B3020<kamite::native::RealEnv>>},
    {"func_002B3038", 0x2B3038u, &leafEntry<&f2B3038<kamite::native::RealEnv>>, &g_held<&f2B3038<kamite::native::RealEnv>>},
    {"func_002B3050", 0x2B3050u, &callEntry<&f2B3050<kamite::native::RealEnv>>, &g_held<&f2B3050<kamite::native::RealEnv>>},
    {"func_002B3078", 0x2B3078u, &callEntry<&f2B3078<kamite::native::RealEnv>>, &g_held<&f2B3078<kamite::native::RealEnv>>},
    {"func_002B3158", 0x2B3158u, &callEntry<&f2B3158<kamite::native::RealEnv>>, &g_held<&f2B3158<kamite::native::RealEnv>>},
    {"EaseStep_advance", 0x2B3190u, &leafEntry<&f2B3190<kamite::native::RealEnv>>, &g_held<&f2B3190<kamite::native::RealEnv>>},
    {"func_002B31F8", 0x2B31F8u, &callEntry<&f2B31F8<kamite::native::RealEnv>>, &g_held<&f2B31F8<kamite::native::RealEnv>>},
    {"func_002B3230", 0x2B3230u, &leafEntry<&f2B3230<kamite::native::RealEnv>>, &g_held<&f2B3230<kamite::native::RealEnv>>},
    {"StepObj_stepTimer", 0x2B3240u, &callEntry<&f2B3240<kamite::native::RealEnv>>, &g_held<&f2B3240<kamite::native::RealEnv>>},
    {"ScriptRun_runDueCommands", 0x2B3338u, &callEntry<&f2B3338<kamite::native::RealEnv>>, &g_held<&f2B3338<kamite::native::RealEnv>>},
    {"func_002B33D8", 0x2B33D8u, &callEntry<&f2B33D8<kamite::native::RealEnv>>, &g_held<&f2B33D8<kamite::native::RealEnv>>},
    {"func_002B3460", 0x2B3460u, &callEntry<&f2B3460<kamite::native::RealEnv>>, &g_held<&f2B3460<kamite::native::RealEnv>>},
    {"ScrCmdObj_dispatchOpcode", 0x2B34D8u, &callEntry<&f2B34D8<kamite::native::RealEnv>>, &g_held<&f2B34D8<kamite::native::RealEnv>>},
    {"func_002B39B0", 0x2B39B0u, &callEntry<&f2B39B0<kamite::native::RealEnv>>, &g_held<&f2B39B0<kamite::native::RealEnv>>},
    {"cMessageWin_takeCode", 0x2B3A38u, &callEntry<&f2B3A38<kamite::native::RealEnv>>, &g_held<&f2B3A38<kamite::native::RealEnv>>},
    {"ScrElem_selectModeByState", 0x2B3AD0u, &leafEntry<&f2B3AD0<kamite::native::RealEnv>>, &g_held<&f2B3AD0<kamite::native::RealEnv>>},
    {"func_002B3B40", 0x2B3B40u, &leafEntry<&f2B3B40<kamite::native::RealEnv>>, &g_held<&f2B3B40<kamite::native::RealEnv>>},
    {"func_002B3B70", 0x2B3B70u, &callEntry<&f2B3B70<kamite::native::RealEnv>>, &g_held<&f2B3B70<kamite::native::RealEnv>>},
    {"func_002B3BE0", 0x2B3BE0u, &leafEntry<&f2B3BE0<kamite::native::RealEnv>>, &g_held<&f2B3BE0<kamite::native::RealEnv>>},
    {"func_002B3C20", 0x2B3C20u, &callEntry<&f2B3C20<kamite::native::RealEnv>>, &g_held<&f2B3C20<kamite::native::RealEnv>>},
    {"BgmObj_startEventAndArmTimer", 0x2B3CF8u, &callEntry<&f2B3CF8<kamite::native::RealEnv>>, &g_held<&f2B3CF8<kamite::native::RealEnv>>},
    {"func_002B3D70", 0x2B3D70u, &callEntry<&f2B3D70<kamite::native::RealEnv>>, &g_held<&f2B3D70<kamite::native::RealEnv>>},
    {"func_002B3EC8", 0x2B3EC8u, &callEntry<&f2B3EC8<kamite::native::RealEnv>>, &g_held<&f2B3EC8<kamite::native::RealEnv>>},
    {"ScriptRun_choiceWrap", 0x2B4028u, &callEntry<&f2B4028<kamite::native::RealEnv>>, &g_held<&f2B4028<kamite::native::RealEnv>>},
    {"PhaseJob_step", 0x2B4188u, &callEntry<&f2B4188<kamite::native::RealEnv>>, &g_held<&f2B4188<kamite::native::RealEnv>>},
    {"func_002B41F0", 0x2B41F0u, &callEntry<&f2B41F0<kamite::native::RealEnv>>, &g_held<&f2B41F0<kamite::native::RealEnv>>},
    {"func_002B4228", 0x2B4228u, &leafEntry<&f2B4228<kamite::native::RealEnv>>, &g_held<&f2B4228<kamite::native::RealEnv>>},
    {"ActorMove_endStep", 0x2B42F0u, &callEntry<&f2B42F0<kamite::native::RealEnv>>, &g_held<&f2B42F0<kamite::native::RealEnv>>},
    {"func_002B4390", 0x2B4390u, &callEntry<&f2B4390<kamite::native::RealEnv>>, &g_held<&f2B4390<kamite::native::RealEnv>>},
    {"MessWin_closeIfNoEndCode", 0x2B43B0u, &callEntry<&f2B43B0<kamite::native::RealEnv>>, &g_held<&f2B43B0<kamite::native::RealEnv>>},
    {"func_002B4428", 0x2B4428u, &callEntry<&f2B4428<kamite::native::RealEnv>>, &g_held<&f2B4428<kamite::native::RealEnv>>},
    {"func_002B4518", 0x2B4518u, &leafEntry<&f2B4518<kamite::native::RealEnv>>, &g_held<&f2B4518<kamite::native::RealEnv>>},
    {"func_002B4528", 0x2B4528u, &callEntry<&f2B4528<kamite::native::RealEnv>>, &g_held<&f2B4528<kamite::native::RealEnv>>},
    {"func_002B4560", 0x2B4560u, &callEntry<&f2B4560<kamite::native::RealEnv>>, &g_held<&f2B4560<kamite::native::RealEnv>>},
    {"func_002B4598", 0x2B4598u, &leafEntry<&f2B4598<kamite::native::RealEnv>>, &g_held<&f2B4598<kamite::native::RealEnv>>},
    {"func_002B45B0", 0x2B45B0u, &leafEntry<&f2B45B0<kamite::native::RealEnv>>, &g_held<&f2B45B0<kamite::native::RealEnv>>},
    {"func_002B45C8", 0x2B45C8u, &leafEntry<&f2B45C8<kamite::native::RealEnv>>, &g_held<&f2B45C8<kamite::native::RealEnv>>},
    {"func_002B45D0", 0x2B45D0u, &leafEntry<&f2B45D0<kamite::native::RealEnv>>, &g_held<&f2B45D0<kamite::native::RealEnv>>},
    {"func_002B45D8", 0x2B45D8u, &leafEntry<&f2B45D8<kamite::native::RealEnv>>, &g_held<&f2B45D8<kamite::native::RealEnv>>},
    {"func_002B45E0", 0x2B45E0u, &leafEntry<&f2B45E0<kamite::native::RealEnv>>, &g_held<&f2B45E0<kamite::native::RealEnv>>},
    {"func_002B45E8", 0x2B45E8u, &leafEntry<&f2B45E8<kamite::native::RealEnv>>, &g_held<&f2B45E8<kamite::native::RealEnv>>},
    {"func_002B45F0", 0x2B45F0u, &leafEntry<&f2B45F0<kamite::native::RealEnv>>, &g_held<&f2B45F0<kamite::native::RealEnv>>},
    {"func_002B45F8", 0x2B45F8u, &callEntry<&f2B45F8<kamite::native::RealEnv>>, &g_held<&f2B45F8<kamite::native::RealEnv>>},
    {"func_002B4690", 0x2B4690u, &callEntry<&f2B4690<kamite::native::RealEnv>>, &g_held<&f2B4690<kamite::native::RealEnv>>},
    {"cSnd_SeCallGlobal", 0x2B46F0u, &callEntry<&f2B46F0<kamite::native::RealEnv>>, &g_held<&f2B46F0<kamite::native::RealEnv>>},
    {"func_002B4768", 0x2B4768u, &callEntry<&f2B4768<kamite::native::RealEnv>>, &g_held<&f2B4768<kamite::native::RealEnv>>},
    {"CutCmd_isInRange", 0x2B47C8u, &callEntry<&f2B47C8<kamite::native::RealEnv>>, &g_held<&f2B47C8<kamite::native::RealEnv>>},
    {"func_002B4850", 0x2B4850u, &callEntry<&f2B4850<kamite::native::RealEnv>>, &g_held<&f2B4850<kamite::native::RealEnv>>},
    {"func_002B4880", 0x2B4880u, &callEntry<&f2B4880<kamite::native::RealEnv>>, &g_held<&f2B4880<kamite::native::RealEnv>>},
    {"func_002B48A0", 0x2B48A0u, &callEntry<&f2B48A0<kamite::native::RealEnv>>, &g_held<&f2B48A0<kamite::native::RealEnv>>},
    {"func_002B48C8", 0x2B48C8u, &callEntry<&f2B48C8<kamite::native::RealEnv>>, &g_held<&f2B48C8<kamite::native::RealEnv>>},
    {"func_002B48F0", 0x2B48F0u, &callEntry<&f2B48F0<kamite::native::RealEnv>>, &g_held<&f2B48F0<kamite::native::RealEnv>>},
    {"MoviePool_init", 0x2B4960u, &callEntry<&f2B4960<kamite::native::RealEnv>>, &g_held<&f2B4960<kamite::native::RealEnv>>},
    {"func_002B4A30", 0x2B4A30u, &callEntry<&f2B4A30<kamite::native::RealEnv>>, &g_held<&f2B4A30<kamite::native::RealEnv>>},
    {"func_002B4A50", 0x2B4A50u, &callEntry<&f2B4A50<kamite::native::RealEnv>>, &g_held<&f2B4A50<kamite::native::RealEnv>>},
    {"cMovie_Start", 0x2B4BE8u, &callEntry<&f2B4BE8<kamite::native::RealEnv>>, &g_held<&f2B4BE8<kamite::native::RealEnv>>},
    {"cMovie_haltActive", 0x2B4D38u, &callEntry<&f2B4D38<kamite::native::RealEnv>>, &g_held<&f2B4D38<kamite::native::RealEnv>>},
    {"cMovie_Stop", 0x2B4D68u, &callEntry<&f2B4D68<kamite::native::RealEnv>>, &g_held<&f2B4D68<kamite::native::RealEnv>>},
    {"cMovie_stopAllTracks", 0x2B4DA8u, &callEntry<&f2B4DA8<kamite::native::RealEnv>>, &g_held<&f2B4DA8<kamite::native::RealEnv>>},
    {"cMovie_isIdle", 0x2B4E48u, &callEntry<&f2B4E48<kamite::native::RealEnv>>, &g_held<&f2B4E48<kamite::native::RealEnv>>},
    {"cMovie_GetStatus", 0x2B4EC8u, &callEntry<&f2B4EC8<kamite::native::RealEnv>>, &g_held<&f2B4EC8<kamite::native::RealEnv>>},
    {"func_002B4F38", 0x2B4F38u, &loopEntry<&f2B4F38<kamite::native::RealEnv>>, &g_held<&f2B4F38<kamite::native::RealEnv>>},
    {"func_002B4F78", 0x2B4F78u, &leafEntry<&f2B4F78<kamite::native::RealEnv>>, &g_held<&f2B4F78<kamite::native::RealEnv>>},
    {"func_002B4F98", 0x2B4F98u, &loopEntry<&f2B4F98<kamite::native::RealEnv>>, &g_held<&f2B4F98<kamite::native::RealEnv>>},
    {"func_002B4FE8", 0x2B4FE8u, &loopEntry<&f2B4FE8<kamite::native::RealEnv>>, &g_held<&f2B4FE8<kamite::native::RealEnv>>},
    {"func_002B5028", 0x2B5028u, &callEntry<&f2B5028<kamite::native::RealEnv>>, &g_held<&f2B5028<kamite::native::RealEnv>>},
    {"func_002B5AE8", 0x2B5AE8u, &leafEntry<&f2B5AE8<kamite::native::RealEnv>>, &g_held<&f2B5AE8<kamite::native::RealEnv>>},
    {"func_002B5AF8", 0x2B5AF8u, &callEntry<&f2B5AF8<kamite::native::RealEnv>>, &g_held<&f2B5AF8<kamite::native::RealEnv>>},
    {"FreeEntrySlot_2B5BB8", 0x2B5BB8u, &callEntry<&f2B5BB8<kamite::native::RealEnv>>, &g_held<&f2B5BB8<kamite::native::RealEnv>>},
    {"func_002B5C00", 0x2B5C00u, &callEntry<&f2B5C00<kamite::native::RealEnv>>, &g_held<&f2B5C00<kamite::native::RealEnv>>},
    {"cNode_construct", 0x2B5C20u, &callEntry<&f2B5C20<kamite::native::RealEnv>>, &g_held<&f2B5C20<kamite::native::RealEnv>>},
    {"func_002B5CF0", 0x2B5CF0u, &callEntry<&f2B5CF0<kamite::native::RealEnv>>, &g_held<&f2B5CF0<kamite::native::RealEnv>>},
    {"func_002B5D58", 0x2B5D58u, &callEntry<&f2B5D58<kamite::native::RealEnv>>, &g_held<&f2B5D58<kamite::native::RealEnv>>},
    {"func_002B5E50", 0x2B5E50u, &leafEntry<&f2B5E50<kamite::native::RealEnv>>, &g_held<&f2B5E50<kamite::native::RealEnv>>},
    {"func_002B5E58", 0x2B5E58u, &loopEntry<&f2B5E58<kamite::native::RealEnv>>, &g_held<&f2B5E58<kamite::native::RealEnv>>},
    {"func_002B5E90", 0x2B5E90u, &loopEntry<&f2B5E90<kamite::native::RealEnv>>, &g_held<&f2B5E90<kamite::native::RealEnv>>},
    {"func_002B5EC0", 0x2B5EC0u, &leafEntry<&f2B5EC0<kamite::native::RealEnv>>, &g_held<&f2B5EC0<kamite::native::RealEnv>>},
    {"func_002B5F18", 0x2B5F18u, &leafEntry<&f2B5F18<kamite::native::RealEnv>>, &g_held<&f2B5F18<kamite::native::RealEnv>>},
    {"cNode_setTranslationFromParent", 0x2B5F28u, &callEntry<&f2B5F28<kamite::native::RealEnv>>, &g_held<&f2B5F28<kamite::native::RealEnv>>},
    {"cNode_setTranslationFromWorld", 0x2B5FC8u, &callEntry<&f2B5FC8<kamite::native::RealEnv>>, &g_held<&f2B5FC8<kamite::native::RealEnv>>},
    {"func_002B6080", 0x2B6080u, &callEntry<&f2B6080<kamite::native::RealEnv>>, &g_held<&f2B6080<kamite::native::RealEnv>>},
    {"func_002B60D0", 0x2B60D0u, &callEntry<&f2B60D0<kamite::native::RealEnv>>, &g_held<&f2B60D0<kamite::native::RealEnv>>},
    {"StoreVecFromFieldB0_2B6160", 0x2B6160u, &callEntry<&f2B6160<kamite::native::RealEnv>>, &g_held<&f2B6160<kamite::native::RealEnv>>},
    {"CallThenReturnPlusB0_002B6420_2B61B0", 0x2B61B0u, &callEntry<&f2B61B0<kamite::native::RealEnv>>, &g_held<&f2B61B0<kamite::native::RealEnv>>},
    {"cNode_setLocalScale", 0x2B61D8u, &callEntry<&f2B61D8<kamite::native::RealEnv>>, &g_held<&f2B61D8<kamite::native::RealEnv>>},
    {"func_002B6230", 0x2B6230u, &callEntry<&f2B6230<kamite::native::RealEnv>>, &g_held<&f2B6230<kamite::native::RealEnv>>},
    {"cNode_setLocalTranslation", 0x2B6288u, &callEntry<&f2B6288<kamite::native::RealEnv>>, &g_held<&f2B6288<kamite::native::RealEnv>>},
    {"CopyVec16From20_B62E0", 0x2B62E0u, &leafEntry<&f2B62E0<kamite::native::RealEnv>>, &g_held<&f2B62E0<kamite::native::RealEnv>>},
    {"func_002B62F8", 0x2B62F8u, &leafEntry<&f2B62F8<kamite::native::RealEnv>>, &g_held<&f2B62F8<kamite::native::RealEnv>>},
    {"func_002B6310", 0x2B6310u, &leafEntry<&f2B6310<kamite::native::RealEnv>>, &g_held<&f2B6310<kamite::native::RealEnv>>},
    {"func_002B6328", 0x2B6328u, &callEntry<&f2B6328<kamite::native::RealEnv>>, &g_held<&f2B6328<kamite::native::RealEnv>>},
    {"func_002B6350", 0x2B6350u, &callEntry<&f2B6350<kamite::native::RealEnv>>, &g_held<&f2B6350<kamite::native::RealEnv>>},
    {"cNode_clearActiveRecursive", 0x2B6370u, &callEntry<&f2B6370<kamite::native::RealEnv>>, &g_held<&f2B6370<kamite::native::RealEnv>>},
    {"func_002B6400", 0x2B6400u, &callEntry<&f2B6400<kamite::native::RealEnv>>, &g_held<&f2B6400<kamite::native::RealEnv>>},
    {"cNode_updateWorldMatrix", 0x2B6420u, &callEntry<&f2B6420<kamite::native::RealEnv>>, &g_held<&f2B6420<kamite::native::RealEnv>>},
    {"func_002B64C0", 0x2B64C0u, &callEntry<&f2B64C0<kamite::native::RealEnv>>, &g_held<&f2B64C0<kamite::native::RealEnv>>},
    {"func_002B6510", 0x2B6510u, &leafEntry<&f2B6510<kamite::native::RealEnv>>, &g_held<&f2B6510<kamite::native::RealEnv>>},
    {"GetOrInit_460D58_2B6528", 0x2B6528u, &callEntry<&f2B6528<kamite::native::RealEnv>>, &g_held<&f2B6528<kamite::native::RealEnv>>},
    {"cNode__dtor", 0x2B6568u, &callEntry<&f2B6568<kamite::native::RealEnv>>, &g_held<&f2B6568<kamite::native::RealEnv>>},
    {"Obj0000_Clear_Bytes_D_003C2554_D_003C2555_2B6598", 0x2B6598u, &leafEntry<&f2B6598<kamite::native::RealEnv>>, &g_held<&f2B6598<kamite::native::RealEnv>>},
    {"cNowLoading_executeTask", 0x2B65B0u, &callEntry<&f2B65B0<kamite::native::RealEnv>>, &g_held<&f2B65B0<kamite::native::RealEnv>>},
    {"cNowLoading_exitTask", 0x2B65F0u, &leafEntry<&f2B65F0<kamite::native::RealEnv>>, &g_held<&f2B65F0<kamite::native::RealEnv>>},
    {"func_002B6688", 0x2B6688u, &loopEntry<&f2B6688<kamite::native::RealEnv>>, &g_held<&f2B6688<kamite::native::RealEnv>>},
    {"cObjSimple_Initialize", 0x2B6768u, &callEntry<&f2B6768<kamite::native::RealEnv>>, &g_held<&f2B6768<kamite::native::RealEnv>>},
    {"cObjSimple_R0_Init", 0x2B6918u, &leafEntry<&f2B6918<kamite::native::RealEnv>>, &g_held<&f2B6918<kamite::native::RealEnv>>},
    {"cObjSimple_UpdateHandMesh", 0x2B6DA0u, &callEntry<&f2B6DA0<kamite::native::RealEnv>>, &g_held<&f2B6DA0<kamite::native::RealEnv>>},
    {"cObjSimple_FollowParent", 0x2B6FE8u, &callEntry<&f2B6FE8<kamite::native::RealEnv>>, &g_held<&f2B6FE8<kamite::native::RealEnv>>},
    {"cObjSimple_MoveRing", 0x2B79E0u, &callEntry<&f2B79E0<kamite::native::RealEnv>>, &g_held<&f2B79E0<kamite::native::RealEnv>>},
    {"cObjSimple_SwingLimb", 0x2B80D0u, &callEntry<&f2B80D0<kamite::native::RealEnv>>, &g_held<&f2B80D0<kamite::native::RealEnv>>},
    {"cObjSimple_Dtor", 0x2B8320u, &callEntry<&f2B8320<kamite::native::RealEnv>>, &g_held<&f2B8320<kamite::native::RealEnv>>},
    {"cObjSimple_GetTypeInfo", 0x2B8340u, &callEntry<&f2B8340<kamite::native::RealEnv>>, &g_held<&f2B8340<kamite::native::RealEnv>>},
    {"cObjSimple_SetOneBodyFlag", 0x2B83B8u, &callEntry<&f2B83B8<kamite::native::RealEnv>>, &g_held<&f2B83B8<kamite::native::RealEnv>>},
    {"cObjSimple_SetRingFlag", 0x2B84F8u, &leafEntry<&f2B84F8<kamite::native::RealEnv>>, &g_held<&f2B84F8<kamite::native::RealEnv>>},
    {"cObjSimple_SetBustFlag", 0x2B8500u, &leafEntry<&f2B8500<kamite::native::RealEnv>>, &g_held<&f2B8500<kamite::native::RealEnv>>},
    {"cObjSimple_SetPendulum", 0x2B8508u, &callEntry<&f2B8508<kamite::native::RealEnv>>, &g_held<&f2B8508<kamite::native::RealEnv>>},
    {"cObjSimple_SetPackIndex", 0x2B8570u, &leafEntry<&f2B8570<kamite::native::RealEnv>>, &g_held<&f2B8570<kamite::native::RealEnv>>},
    {"cObjSimple_SetParentInfo", 0x2B8588u, &leafEntry<&f2B8588<kamite::native::RealEnv>>, &g_held<&f2B8588<kamite::native::RealEnv>>},
    {"cObjSimple__SetTexChange", 0x2B8630u, &callEntry<&f2B8630<kamite::native::RealEnv>>, &g_held<&f2B8630<kamite::native::RealEnv>>},
    {"cObjTestSet_Initialize", 0x2B8820u, &leafEntry<&f2B8820<kamite::native::RealEnv>>, &g_held<&f2B8820<kamite::native::RealEnv>>},
    {"PartObj_refresh", 0x2B8850u, &callEntry<&f2B8850<kamite::native::RealEnv>>, &g_held<&f2B8850<kamite::native::RealEnv>>},
    {"cObjTestSet__dtor", 0x2B8908u, &callEntry<&f2B8908<kamite::native::RealEnv>>, &g_held<&f2B8908<kamite::native::RealEnv>>},
    {"cObjTestSet__tf", 0x2B8928u, &callEntry<&f2B8928<kamite::native::RealEnv>>, &g_held<&f2B8928<kamite::native::RealEnv>>},
    {"cObjTestSet_isClip", 0x2B8978u, &leafEntry<&f2B8978<kamite::native::RealEnv>>, &g_held<&f2B8978<kamite::native::RealEnv>>},
    {"cCollisionUnit__ctor", 0x2B8990u, &callEntry<&f2B8990<kamite::native::RealEnv>>, &g_held<&f2B8990<kamite::native::RealEnv>>},
    {"func_002B8A30", 0x2B8A30u, &leafEntry<&f2B8A30<kamite::native::RealEnv>>, &g_held<&f2B8A30<kamite::native::RealEnv>>},
    {"func_002B8A70", 0x2B8A70u, &callEntry<&f2B8A70<kamite::native::RealEnv>>, &g_held<&f2B8A70<kamite::native::RealEnv>>},
    {"func_002B8AA8", 0x2B8AA8u, &callEntry<&f2B8AA8<kamite::native::RealEnv>>, &g_held<&f2B8AA8<kamite::native::RealEnv>>},
    {"InitVtableEntry_2B8AE0", 0x2B8AE0u, &callEntry<&f2B8AE0<kamite::native::RealEnv>>, &g_held<&f2B8AE0<kamite::native::RealEnv>>},
    {"cCollisionManager__dtor", 0x2B8B20u, &callEntry<&f2B8B20<kamite::native::RealEnv>>, &g_held<&f2B8B20<kamite::native::RealEnv>>},
    {"func_002B8B50", 0x2B8B50u, &callEntry<&f2B8B50<kamite::native::RealEnv>>, &g_held<&f2B8B50<kamite::native::RealEnv>>},
    {"func_002B8D88", 0x2B8D88u, &leafEntry<&f2B8D88<kamite::native::RealEnv>>, &g_held<&f2B8D88<kamite::native::RealEnv>>},
    {"cCollisionManager_checkNearCollision", 0x2B8E10u, &callEntry<&f2B8E10<kamite::native::RealEnv>>, &g_held<&f2B8E10<kamite::native::RealEnv>>},
    {"func_002B8F48", 0x2B8F48u, &callEntry<&f2B8F48<kamite::native::RealEnv>>, &g_held<&f2B8F48<kamite::native::RealEnv>>},
    {"func_002B9D58", 0x2B9D58u, &callEntry<&f2B9D58<kamite::native::RealEnv>>, &g_held<&f2B9D58<kamite::native::RealEnv>>},
    {"func_002B9DB8", 0x2B9DB8u, &leafEntry<&f2B9DB8<kamite::native::RealEnv>>, &g_held<&f2B9DB8<kamite::native::RealEnv>>},
    {"Pool_createObjWithScale", 0x2B9DF0u, &callEntry<&f2B9DF0<kamite::native::RealEnv>>, &g_held<&f2B9DF0<kamite::native::RealEnv>>},
    {"Pool_createObjWithTable", 0x2B9EF0u, &callEntry<&f2B9EF0<kamite::native::RealEnv>>, &g_held<&f2B9EF0<kamite::native::RealEnv>>},
    {"Pool_createObjWithVt", 0x2BA020u, &callEntry<&f2BA020<kamite::native::RealEnv>>, &g_held<&f2BA020<kamite::native::RealEnv>>},
    {"func_002BA158", 0x2BA158u, &callEntry<&f2BA158<kamite::native::RealEnv>>, &g_held<&f2BA158<kamite::native::RealEnv>>},
    {"func_002BA178", 0x2BA178u, &leafEntry<&f2BA178<kamite::native::RealEnv>>, &g_held<&f2BA178<kamite::native::RealEnv>>},
    {"func_002BA1B0", 0x2BA1B0u, &leafEntry<&f2BA1B0<kamite::native::RealEnv>>, &g_held<&f2BA1B0<kamite::native::RealEnv>>},
    {"arrayAlloc", 0x2BA1C8u, &callEntry<&f2BA1C8<kamite::native::RealEnv>>, &g_held<&f2BA1C8<kamite::native::RealEnv>>},
    {"func_002BA250", 0x2BA250u, &callEntry<&f2BA250<kamite::native::RealEnv>>, &g_held<&f2BA250<kamite::native::RealEnv>>},
    {"create", 0x2BA300u, &callEntry<&f2BA300<kamite::native::RealEnv>>, &g_held<&f2BA300<kamite::native::RealEnv>>},
    {"func_002BA3F0", 0x2BA3F0u, &leafEntry<&f2BA3F0<kamite::native::RealEnv>>, &g_held<&f2BA3F0<kamite::native::RealEnv>>},
    {"func_002BA428", 0x2BA428u, &callEntry<&f2BA428<kamite::native::RealEnv>>, &g_held<&f2BA428<kamite::native::RealEnv>>},
    {"func_002BA458", 0x2BA458u, &leafEntry<&f2BA458<kamite::native::RealEnv>>, &g_held<&f2BA458<kamite::native::RealEnv>>},
    {"func_002BA468", 0x2BA468u, &leafEntry<&f2BA468<kamite::native::RealEnv>>, &g_held<&f2BA468<kamite::native::RealEnv>>},
    {"func_002BA470", 0x2BA470u, &leafEntry<&f2BA470<kamite::native::RealEnv>>, &g_held<&f2BA470<kamite::native::RealEnv>>},
    {"func_002BA480", 0x2BA480u, &leafEntry<&f2BA480<kamite::native::RealEnv>>, &g_held<&f2BA480<kamite::native::RealEnv>>},
    {"func_002BA488", 0x2BA488u, &leafEntry<&f2BA488<kamite::native::RealEnv>>, &g_held<&f2BA488<kamite::native::RealEnv>>},
    {"func_002BA4A8", 0x2BA4A8u, &leafEntry<&f2BA4A8<kamite::native::RealEnv>>, &g_held<&f2BA4A8<kamite::native::RealEnv>>},
    {"func_002BA4B0", 0x2BA4B0u, &callEntry<&f2BA4B0<kamite::native::RealEnv>>, &g_held<&f2BA4B0<kamite::native::RealEnv>>},
    {"func_002BA4D0", 0x2BA4D0u, &leafEntry<&f2BA4D0<kamite::native::RealEnv>>, &g_held<&f2BA4D0<kamite::native::RealEnv>>},
    {"cCollisionShapeSphere__dtor", 0x2BA4D8u, &leafEntry<&f2BA4D8<kamite::native::RealEnv>>, &g_held<&f2BA4D8<kamite::native::RealEnv>>},
    {"cCollisionShapeSphere__tf", 0x2BA4E8u, &callEntry<&f2BA4E8<kamite::native::RealEnv>>, &g_held<&f2BA4E8<kamite::native::RealEnv>>},
    {"func_002BA538", 0x2BA538u, &leafEntry<&f2BA538<kamite::native::RealEnv>>, &g_held<&f2BA538<kamite::native::RealEnv>>},
    {"func_002BA540", 0x2BA540u, &callEntry<&f2BA540<kamite::native::RealEnv>>, &g_held<&f2BA540<kamite::native::RealEnv>>},
    {"func_002BA570", 0x2BA570u, &leafEntry<&f2BA570<kamite::native::RealEnv>>, &g_held<&f2BA570<kamite::native::RealEnv>>},
    {"cCollisionShapeCapsule__dtor", 0x2BA580u, &leafEntry<&f2BA580<kamite::native::RealEnv>>, &g_held<&f2BA580<kamite::native::RealEnv>>},
    {"cCollisionShapeCapsule__tf", 0x2BA590u, &callEntry<&f2BA590<kamite::native::RealEnv>>, &g_held<&f2BA590<kamite::native::RealEnv>>},
    {"func_002BA5E0", 0x2BA5E0u, &leafEntry<&f2BA5E0<kamite::native::RealEnv>>, &g_held<&f2BA5E0<kamite::native::RealEnv>>},
    {"func_002BA5E8", 0x2BA5E8u, &callEntry<&f2BA5E8<kamite::native::RealEnv>>, &g_held<&f2BA5E8<kamite::native::RealEnv>>},
    {"func_002BA648", 0x2BA648u, &leafEntry<&f2BA648<kamite::native::RealEnv>>, &g_held<&f2BA648<kamite::native::RealEnv>>},
    {"func_002BA650", 0x2BA650u, &callEntry<&f2BA650<kamite::native::RealEnv>>, &g_held<&f2BA650<kamite::native::RealEnv>>},
    {"func_002BA6B0", 0x2BA6B0u, &callEntry<&f2BA6B0<kamite::native::RealEnv>>, &g_held<&f2BA6B0<kamite::native::RealEnv>>},
    {"cCollisionShapeCylinder__dtor", 0x2BA6E8u, &leafEntry<&f2BA6E8<kamite::native::RealEnv>>, &g_held<&f2BA6E8<kamite::native::RealEnv>>},
    {"cCollisionShapeCylinder__tf", 0x2BA6F8u, &callEntry<&f2BA6F8<kamite::native::RealEnv>>, &g_held<&f2BA6F8<kamite::native::RealEnv>>},
    {"func_002BA748", 0x2BA748u, &leafEntry<&f2BA748<kamite::native::RealEnv>>, &g_held<&f2BA748<kamite::native::RealEnv>>},
    {"func_002BA750", 0x2BA750u, &callEntry<&f2BA750<kamite::native::RealEnv>>, &g_held<&f2BA750<kamite::native::RealEnv>>},
    {"func_002BA780", 0x2BA780u, &leafEntry<&f2BA780<kamite::native::RealEnv>>, &g_held<&f2BA780<kamite::native::RealEnv>>},
    {"func_002BA788", 0x2BA788u, &callEntry<&f2BA788<kamite::native::RealEnv>>, &g_held<&f2BA788<kamite::native::RealEnv>>},
    {"func_002BA7B8", 0x2BA7B8u, &callEntry<&f2BA7B8<kamite::native::RealEnv>>, &g_held<&f2BA7B8<kamite::native::RealEnv>>},
    {"cCollisionShapeLine__dtor", 0x2BA818u, &leafEntry<&f2BA818<kamite::native::RealEnv>>, &g_held<&f2BA818<kamite::native::RealEnv>>},
    {"cCollisionShapeLine__tf", 0x2BA828u, &callEntry<&f2BA828<kamite::native::RealEnv>>, &g_held<&f2BA828<kamite::native::RealEnv>>},
    {"func_002BA878", 0x2BA878u, &callEntry<&f2BA878<kamite::native::RealEnv>>, &g_held<&f2BA878<kamite::native::RealEnv>>},
    {"cCollisionShapePoint__dtor", 0x2BA8D0u, &leafEntry<&f2BA8D0<kamite::native::RealEnv>>, &g_held<&f2BA8D0<kamite::native::RealEnv>>},
    {"cCollisionShapePoint__tf", 0x2BA8E0u, &callEntry<&f2BA8E0<kamite::native::RealEnv>>, &g_held<&f2BA8E0<kamite::native::RealEnv>>},
    {"func_002BA930", 0x2BA930u, &leafEntry<&f2BA930<kamite::native::RealEnv>>, &g_held<&f2BA930<kamite::native::RealEnv>>},
    {"cCollisionShapeBox__dtor", 0x2BA938u, &leafEntry<&f2BA938<kamite::native::RealEnv>>, &g_held<&f2BA938<kamite::native::RealEnv>>},
    {"GetPilotClassDesc2_2BA948", 0x2BA948u, &callEntry<&f2BA948<kamite::native::RealEnv>>, &g_held<&f2BA948<kamite::native::RealEnv>>},
    {"func_002BA998", 0x2BA998u, &callEntry<&f2BA998<kamite::native::RealEnv>>, &g_held<&f2BA998<kamite::native::RealEnv>>},
    {"cCollisionShapeRectbox__dtor", 0x2BAA30u, &leafEntry<&f2BAA30<kamite::native::RealEnv>>, &g_held<&f2BAA30<kamite::native::RealEnv>>},
    {"cCollisionShapeRectbox__tf", 0x2BAA40u, &callEntry<&f2BAA40<kamite::native::RealEnv>>, &g_held<&f2BAA40<kamite::native::RealEnv>>},
    {"func_002BAA90", 0x2BAA90u, &leafEntry<&f2BAA90<kamite::native::RealEnv>>, &g_held<&f2BAA90<kamite::native::RealEnv>>},
    {"cCollisionShapeRectbox_setSize", 0x2BAAA8u, &callEntry<&f2BAAA8<kamite::native::RealEnv>>, &g_held<&f2BAAA8<kamite::native::RealEnv>>},
    {"func_002BAAF8", 0x2BAAF8u, &leafEntry<&f2BAAF8<kamite::native::RealEnv>>, &g_held<&f2BAAF8<kamite::native::RealEnv>>},
    {"func_002BAB00", 0x2BAB00u, &callEntry<&f2BAB00<kamite::native::RealEnv>>, &g_held<&f2BAB00<kamite::native::RealEnv>>},
    {"func_002BAB30", 0x2BAB30u, &callEntry<&f2BAB30<kamite::native::RealEnv>>, &g_held<&f2BAB30<kamite::native::RealEnv>>},
    {"func_002BABC8", 0x2BABC8u, &leafEntry<&f2BABC8<kamite::native::RealEnv>>, &g_held<&f2BABC8<kamite::native::RealEnv>>},
    {"cNode_updateLiftedPos", 0x2BABD0u, &callEntry<&f2BABD0<kamite::native::RealEnv>>, &g_held<&f2BABD0<kamite::native::RealEnv>>},
    {"func_002BAC88", 0x2BAC88u, &leafEntry<&f2BAC88<kamite::native::RealEnv>>, &g_held<&f2BAC88<kamite::native::RealEnv>>},
    {"cCollisionUnit__dtor", 0x2BAC98u, &loopEntry<&f2BAC98<kamite::native::RealEnv>>, &g_held<&f2BAC98<kamite::native::RealEnv>>},
    {"cCollisionUnit__tf", 0x2BACF0u, &callEntry<&f2BACF0<kamite::native::RealEnv>>, &g_held<&f2BACF0<kamite::native::RealEnv>>},
    {"GetOrInit_460D60_2BAD40", 0x2BAD40u, &callEntry<&f2BAD40<kamite::native::RealEnv>>, &g_held<&f2BAD40<kamite::native::RealEnv>>},
    {"cCollisionManager__tf", 0x2BAD80u, &callEntry<&f2BAD80<kamite::native::RealEnv>>, &g_held<&f2BAD80<kamite::native::RealEnv>>},
    {"func_002BADF8", 0x2BADF8u, &callEntry<&f2BADF8<kamite::native::RealEnv>>, &g_held<&f2BADF8<kamite::native::RealEnv>>},
    {"func_002BAE20", 0x2BAE20u, &callEntry<&f2BAE20<kamite::native::RealEnv>>, &g_held<&f2BAE20<kamite::native::RealEnv>>},
    {"func_002BAE40", 0x2BAE40u, &callEntry<&f2BAE40<kamite::native::RealEnv>>, &g_held<&f2BAE40<kamite::native::RealEnv>>},
    {"_$_t8cManager1Z14cCollisionUnit", 0x2BAE68u, &callEntry<&f2BAE68<kamite::native::RealEnv>>, &g_held<&f2BAE68<kamite::native::RealEnv>>},
    {"func_002BAE98", 0x2BAE98u, &callEntry<&f2BAE98<kamite::native::RealEnv>>, &g_held<&f2BAE98<kamite::native::RealEnv>>},
    {"GetOrInit_460D68_2BAFA0", 0x2BAFA0u, &callEntry<&f2BAFA0<kamite::native::RealEnv>>, &g_held<&f2BAFA0<kamite::native::RealEnv>>},
    {"cCollisionShape__dtor", 0x2BAFE0u, &callEntry<&f2BAFE0<kamite::native::RealEnv>>, &g_held<&f2BAFE0<kamite::native::RealEnv>>},
    {"func_002BB010", 0x2BB010u, &leafEntry<&f2BB010<kamite::native::RealEnv>>, &g_held<&f2BB010<kamite::native::RealEnv>>},
    {"func_002BB018", 0x2BB018u, &leafEntry<&f2BB018<kamite::native::RealEnv>>, &g_held<&f2BB018<kamite::native::RealEnv>>},
    {"func_002BB020", 0x2BB020u, &callEntry<&f2BB020<kamite::native::RealEnv>>, &g_held<&f2BB020<kamite::native::RealEnv>>},
    {"func_002BB040", 0x2BB040u, &loopEntry<&f2BB040<kamite::native::RealEnv>>, &g_held<&f2BB040<kamite::native::RealEnv>>},
    {"func_002BB068", 0x2BB068u, &loopEntry<&f2BB068<kamite::native::RealEnv>>, &g_held<&f2BB068<kamite::native::RealEnv>>},
    {"func_002BB098", 0x2BB098u, &loopEntry<&f2BB098<kamite::native::RealEnv>>, &g_held<&f2BB098<kamite::native::RealEnv>>},
    {"KeySlotTable_set", 0x2BB0C8u, &callEntry<&f2BB0C8<kamite::native::RealEnv>>, &g_held<&f2BB0C8<kamite::native::RealEnv>>},
    {"func_002BB138", 0x2BB138u, &callEntry<&f2BB138<kamite::native::RealEnv>>, &g_held<&f2BB138<kamite::native::RealEnv>>},
    {"cCollisionShape_construct", 0x2BB160u, &callEntry<&f2BB160<kamite::native::RealEnv>>, &g_held<&f2BB160<kamite::native::RealEnv>>},
    {"UpdateObjWithVtableDispatch_2BB1F0", 0x2BB1F0u, &callEntry<&f2BB1F0<kamite::native::RealEnv>>, &g_held<&f2BB1F0<kamite::native::RealEnv>>},
    {"cCollisionShape_setOffsetPos", 0x2BB258u, &callEntry<&f2BB258<kamite::native::RealEnv>>, &g_held<&f2BB258<kamite::native::RealEnv>>},
    {"func_002BB298", 0x2BB298u, &callEntry<&f2BB298<kamite::native::RealEnv>>, &g_held<&f2BB298<kamite::native::RealEnv>>},
    {"func_002BB2D8", 0x2BB2D8u, &callEntry<&f2BB2D8<kamite::native::RealEnv>>, &g_held<&f2BB2D8<kamite::native::RealEnv>>},
    {"Sphere_overlapTest", 0x2BB3F0u, &callEntry<&f2BB3F0<kamite::native::RealEnv>>, &g_held<&f2BB3F0<kamite::native::RealEnv>>},
    {"func_002BB488", 0x2BB488u, &callEntry<&f2BB488<kamite::native::RealEnv>>, &g_held<&f2BB488<kamite::native::RealEnv>>},
    {"Mtx_checkLineDistanceSum", 0x2BB670u, &callEntry<&f2BB670<kamite::native::RealEnv>>, &g_held<&f2BB670<kamite::native::RealEnv>>},
    {"func_002BB760", 0x2BB760u, &callEntry<&f2BB760<kamite::native::RealEnv>>, &g_held<&f2BB760<kamite::native::RealEnv>>},
    {"func_002BB868", 0x2BB868u, &callEntry<&f2BB868<kamite::native::RealEnv>>, &g_held<&f2BB868<kamite::native::RealEnv>>},
    {"func_002BBBA0", 0x2BBBA0u, &callEntry<&f2BBBA0<kamite::native::RealEnv>>, &g_held<&f2BBBA0<kamite::native::RealEnv>>},
    {"LengthFromLineAtTurnedOffset", 0x2BBCE0u, &callEntry<&f2BBCE0<kamite::native::RealEnv>>, &g_held<&f2BBCE0<kamite::native::RealEnv>>},
    {"HitCheck_capsulePairFromMtxInset", 0x2BBDB8u, &callEntry<&f2BBDB8<kamite::native::RealEnv>>, &g_held<&f2BBDB8<kamite::native::RealEnv>>},
    {"func_002BC0F8", 0x2BC0F8u, &callEntry<&f2BC0F8<kamite::native::RealEnv>>, &g_held<&f2BC0F8<kamite::native::RealEnv>>},
    {"HitCheck_capsulePairFromMtx", 0x2BC470u, &callEntry<&f2BC470<kamite::native::RealEnv>>, &g_held<&f2BC470<kamite::native::RealEnv>>},
    {"func_002BC6C8", 0x2BC6C8u, &callEntry<&f2BC6C8<kamite::native::RealEnv>>, &g_held<&f2BC6C8<kamite::native::RealEnv>>},
    {"func_002BC950", 0x2BC950u, &callEntry<&f2BC950<kamite::native::RealEnv>>, &g_held<&f2BC950<kamite::native::RealEnv>>},
    {"func_002BCB80", 0x2BCB80u, &callEntry<&f2BCB80<kamite::native::RealEnv>>, &g_held<&f2BCB80<kamite::native::RealEnv>>},
    {"func_002BCCC0", 0x2BCCC0u, &callEntry<&f2BCCC0<kamite::native::RealEnv>>, &g_held<&f2BCCC0<kamite::native::RealEnv>>},
    {"func_002BCD58", 0x2BCD58u, &callEntry<&f2BCD58<kamite::native::RealEnv>>, &g_held<&f2BCD58<kamite::native::RealEnv>>},
    {"func_002BCF28", 0x2BCF28u, &callEntry<&f2BCF28<kamite::native::RealEnv>>, &g_held<&f2BCF28<kamite::native::RealEnv>>},
    {"func_002BD078", 0x2BD078u, &callEntry<&f2BD078<kamite::native::RealEnv>>, &g_held<&f2BD078<kamite::native::RealEnv>>},
    {"func_002BD200", 0x2BD200u, &callEntry<&f2BD200<kamite::native::RealEnv>>, &g_held<&f2BD200<kamite::native::RealEnv>>},
    {"func_002BD340", 0x2BD340u, &callEntry<&f2BD340<kamite::native::RealEnv>>, &g_held<&f2BD340<kamite::native::RealEnv>>},
    {"Mtx_checkLineDistance", 0x2BD3D8u, &callEntry<&f2BD3D8<kamite::native::RealEnv>>, &g_held<&f2BD3D8<kamite::native::RealEnv>>},
    {"func_002BD4B0", 0x2BD4B0u, &callEntry<&f2BD4B0<kamite::native::RealEnv>>, &g_held<&f2BD4B0<kamite::native::RealEnv>>},
    {"func_002BD6A8", 0x2BD6A8u, &callEntry<&f2BD6A8<kamite::native::RealEnv>>, &g_held<&f2BD6A8<kamite::native::RealEnv>>},
    {"func_002BD7E8", 0x2BD7E8u, &leafEntry<&f2BD7E8<kamite::native::RealEnv>>, &g_held<&f2BD7E8<kamite::native::RealEnv>>},
    {"func_002BD7F8", 0x2BD7F8u, &callEntry<&f2BD7F8<kamite::native::RealEnv>>, &g_held<&f2BD7F8<kamite::native::RealEnv>>},
    {"cCollisionSolid_boxesOverlap", 0x2BD828u, &callEntry<&f2BD828<kamite::native::RealEnv>>, &g_held<&f2BD828<kamite::native::RealEnv>>},
    {"func_002BDA10", 0x2BDA10u, &leafEntry<&f2BDA10<kamite::native::RealEnv>>, &g_held<&f2BDA10<kamite::native::RealEnv>>},
    {"cCollisionUtils_checkRectboxPoint", 0x2BDA20u, &callEntry<&f2BDA20<kamite::native::RealEnv>>, &g_held<&f2BDA20<kamite::native::RealEnv>>},
    {"cPadVib_init", 0x2BDB78u, &callEntry<&f2BDB78<kamite::native::RealEnv>>, &g_held<&f2BDB78<kamite::native::RealEnv>>},
    {"func_002BDBD0", 0x2BDBD0u, &callEntry<&f2BDBD0<kamite::native::RealEnv>>, &g_held<&f2BDBD0<kamite::native::RealEnv>>},
    {"func_002BDC00", 0x2BDC00u, &callEntry<&f2BDC00<kamite::native::RealEnv>>, &g_held<&f2BDC00<kamite::native::RealEnv>>},
    {"func_002BDD90", 0x2BDD90u, &leafEntry<&f2BDD90<kamite::native::RealEnv>>, &g_held<&f2BDD90<kamite::native::RealEnv>>},
    {"func_002BDDE0", 0x2BDDE0u, &callEntry<&f2BDDE0<kamite::native::RealEnv>>, &g_held<&f2BDDE0<kamite::native::RealEnv>>},
    {"func_002BDEE8", 0x2BDEE8u, &loopEntry<&f2BDEE8<kamite::native::RealEnv>>, &g_held<&f2BDEE8<kamite::native::RealEnv>>},
    {"func_002BDF30", 0x2BDF30u, &loopEntry<&f2BDF30<kamite::native::RealEnv>>, &g_held<&f2BDF30<kamite::native::RealEnv>>},
    {"cPadVib_setSeq", 0x2BDF80u, &leafEntry<&f2BDF80<kamite::native::RealEnv>>, &g_held<&f2BDF80<kamite::native::RealEnv>>},
    {"cPadVib_stopSeq", 0x2BDFD8u, &leafEntry<&f2BDFD8<kamite::native::RealEnv>>, &g_held<&f2BDFD8<kamite::native::RealEnv>>},
    {"func_002BDFF8", 0x2BDFF8u, &callEntry<&f2BDFF8<kamite::native::RealEnv>>, &g_held<&f2BDFF8<kamite::native::RealEnv>>},
    {"func_002BE028", 0x2BE028u, &callEntry<&f2BE028<kamite::native::RealEnv>>, &g_held<&f2BE028<kamite::native::RealEnv>>},
    {"System_bringUp", 0x2BE0F0u, &callEntry<&f2BE0F0<kamite::native::RealEnv>>, &g_held<&f2BE0F0<kamite::native::RealEnv>>},
    {"func_002BE200", 0x2BE200u, &callEntry<&f2BE200<kamite::native::RealEnv>>, &g_held<&f2BE200<kamite::native::RealEnv>>},
    {"func_002BE240", 0x2BE240u, &callEntry<&f2BE240<kamite::native::RealEnv>>, &g_held<&f2BE240<kamite::native::RealEnv>>},
    {"FileLoader_readWholeFile", 0x2BE458u, &callEntry<&f2BE458<kamite::native::RealEnv>>, &g_held<&f2BE458<kamite::native::RealEnv>>},
    {"func_002BE4E8", 0x2BE4E8u, &callEntry<&f2BE4E8<kamite::native::RealEnv>>, &g_held<&f2BE4E8<kamite::native::RealEnv>>},
    {"func_002BE510", 0x2BE510u, &leafEntry<&f2BE510<kamite::native::RealEnv>>, &g_held<&f2BE510<kamite::native::RealEnv>>},
    {"func_002BE530", 0x2BE530u, &callEntry<&f2BE530<kamite::native::RealEnv>>, &g_held<&f2BE530<kamite::native::RealEnv>>},
    {"func_002BE550", 0x2BE550u, &leafEntry<&f2BE550<kamite::native::RealEnv>>, &g_held<&f2BE550<kamite::native::RealEnv>>},
    {"cRelSys_loadSlot", 0x2BE560u, &callEntry<&f2BE560<kamite::native::RealEnv>>, &g_held<&f2BE560<kamite::native::RealEnv>>},
    {"HeapBuf_release", 0x2BE5F0u, &callEntry<&f2BE5F0<kamite::native::RealEnv>>, &g_held<&f2BE5F0<kamite::native::RealEnv>>},
    {"SetValueAndValidate_2BE630", 0x2BE630u, &callEntry<&f2BE630<kamite::native::RealEnv>>, &g_held<&f2BE630<kamite::native::RealEnv>>},
    {"func_002BE670", 0x2BE670u, &callEntry<&f2BE670<kamite::native::RealEnv>>, &g_held<&f2BE670<kamite::native::RealEnv>>},
    {"func_002BE6A0", 0x2BE6A0u, &callEntry<&f2BE6A0<kamite::native::RealEnv>>, &g_held<&f2BE6A0<kamite::native::RealEnv>>},
    {"func_002BE6C8", 0x2BE6C8u, &callEntry<&f2BE6C8<kamite::native::RealEnv>>, &g_held<&f2BE6C8<kamite::native::RealEnv>>},
    {"func_002BE6E8", 0x2BE6E8u, &callEntry<&f2BE6E8<kamite::native::RealEnv>>, &g_held<&f2BE6E8<kamite::native::RealEnv>>},
    {"func_002BE708", 0x2BE708u, &callEntry<&f2BE708<kamite::native::RealEnv>>, &g_held<&f2BE708<kamite::native::RealEnv>>},
    {"func_002BE818", 0x2BE818u, &callEntry<&f2BE818<kamite::native::RealEnv>>, &g_held<&f2BE818<kamite::native::RealEnv>>},
    {"func_002BE838", 0x2BE838u, &callEntry<&f2BE838<kamite::native::RealEnv>>, &g_held<&f2BE838<kamite::native::RealEnv>>},
    {"func_002BE858", 0x2BE858u, &callEntry<&f2BE858<kamite::native::RealEnv>>, &g_held<&f2BE858<kamite::native::RealEnv>>},
    {"cRelSys_linkNoAlloc", 0x2BE890u, &callEntry<&f2BE890<kamite::native::RealEnv>>, &g_held<&f2BE890<kamite::native::RealEnv>>},
    {"cRelSys_unlinkNoFree", 0x2BE8B0u, &callEntry<&f2BE8B0<kamite::native::RealEnv>>, &g_held<&f2BE8B0<kamite::native::RealEnv>>},
    {"func_002BE8E8", 0x2BE8E8u, &callEntry<&f2BE8E8<kamite::native::RealEnv>>, &g_held<&f2BE8E8<kamite::native::RealEnv>>},
    {"func_002BE948", 0x2BE948u, &callEntry<&f2BE948<kamite::native::RealEnv>>, &g_held<&f2BE948<kamite::native::RealEnv>>},
    {"cRoomJump", 0x2BE968u, &leafEntry<&f2BE968<kamite::native::RealEnv>>, &g_held<&f2BE968<kamite::native::RealEnv>>},
    {"func_002BE980", 0x2BE980u, &leafEntry<&f2BE980<kamite::native::RealEnv>>, &g_held<&f2BE980<kamite::native::RealEnv>>},
    {"cRoomJump_setTblAddr", 0x2BE990u, &leafEntry<&f2BE990<kamite::native::RealEnv>>, &g_held<&f2BE990<kamite::native::RealEnv>>},
    {"cRoomJump_setNextPos", 0x2BE998u, &callEntry<&f2BE998<kamite::native::RealEnv>>, &g_held<&f2BE998<kamite::native::RealEnv>>},
    {"cRoomJump_findRecord", 0x2BEAA8u, &loopEntry<&f2BEAA8<kamite::native::RealEnv>>, &g_held<&f2BEAA8<kamite::native::RealEnv>>},
    {"cRoomJump_getRecord", 0x2BEB00u, &callEntry<&f2BEB00<kamite::native::RealEnv>>, &g_held<&f2BEB00<kamite::native::RealEnv>>},
    {"cRoomSave_systemInit", 0x2BEB80u, &callEntry<&f2BEB80<kamite::native::RealEnv>>, &g_held<&f2BEB80<kamite::native::RealEnv>>},
    {"func_002BEBC8", 0x2BEBC8u, &callEntry<&f2BEBC8<kamite::native::RealEnv>>, &g_held<&f2BEBC8<kamite::native::RealEnv>>},
    {"func_002BECB0", 0x2BECB0u, &loopEntry<&f2BECB0<kamite::native::RealEnv>>, &g_held<&f2BECB0<kamite::native::RealEnv>>},
    {"func_002BED08", 0x2BED08u, &loopEntry<&f2BED08<kamite::native::RealEnv>>, &g_held<&f2BED08<kamite::native::RealEnv>>},
    {"ForwardCheckedRequest_2BED60", 0x2BED60u, &callEntry<&f2BED60<kamite::native::RealEnv>>, &g_held<&f2BED60<kamite::native::RealEnv>>},
    {"func_002BEDC8", 0x2BEDC8u, &leafEntry<&f2BEDC8<kamite::native::RealEnv>>, &g_held<&f2BEDC8<kamite::native::RealEnv>>},
    {"func_002BEDD8", 0x2BEDD8u, &leafEntry<&f2BEDD8<kamite::native::RealEnv>>, &g_held<&f2BEDD8<kamite::native::RealEnv>>},
    {"func_002BEDE8", 0x2BEDE8u, &callEntry<&f2BEDE8<kamite::native::RealEnv>>, &g_held<&f2BEDE8<kamite::native::RealEnv>>},
    {"cRoomSave_getEm", 0x2BEF08u, &callEntry<&f2BEF08<kamite::native::RealEnv>>, &g_held<&f2BEF08<kamite::native::RealEnv>>},
    {"cRoomSave_findEm", 0x2BEF60u, &callEntry<&f2BEF60<kamite::native::RealEnv>>, &g_held<&f2BEF60<kamite::native::RealEnv>>},
    {"cRoomSave_setEmDeadFlag", 0x2BEFE8u, &callEntry<&f2BEFE8<kamite::native::RealEnv>>, &g_held<&f2BEFE8<kamite::native::RealEnv>>},
    {"cRoomSave_clearEmDeadFlag", 0x2BF078u, &callEntry<&f2BF078<kamite::native::RealEnv>>, &g_held<&f2BF078<kamite::native::RealEnv>>},
    {"cRoomSave_getFree", 0x2BF108u, &leafEntry<&f2BF108<kamite::native::RealEnv>>, &g_held<&f2BF108<kamite::native::RealEnv>>},
    {"func_002BF130", 0x2BF130u, &callEntry<&f2BF130<kamite::native::RealEnv>>, &g_held<&f2BF130<kamite::native::RealEnv>>},
    {"func_002BF150", 0x2BF150u, &callEntry<&f2BF150<kamite::native::RealEnv>>, &g_held<&f2BF150<kamite::native::RealEnv>>},
    {"func_002BF170", 0x2BF170u, &leafEntry<&f2BF170<kamite::native::RealEnv>>, &g_held<&f2BF170<kamite::native::RealEnv>>},
    {"cSaveLoad_openSave", 0x2BF1A0u, &callEntry<&f2BF1A0<kamite::native::RealEnv>>, &g_held<&f2BF1A0<kamite::native::RealEnv>>},
    {"cSaveLoad_openLoad", 0x2BF268u, &callEntry<&f2BF268<kamite::native::RealEnv>>, &g_held<&f2BF268<kamite::native::RealEnv>>},
    {"func_002BF2D0", 0x2BF2D0u, &callEntry<&f2BF2D0<kamite::native::RealEnv>>, &g_held<&f2BF2D0<kamite::native::RealEnv>>},
    {"func_002BF380", 0x2BF380u, &leafEntry<&f2BF380<kamite::native::RealEnv>>, &g_held<&f2BF380<kamite::native::RealEnv>>},
    {"ScenarioCursor_runStep", 0x2BF388u, &callEntry<&f2BF388<kamite::native::RealEnv>>, &g_held<&f2BF388<kamite::native::RealEnv>>},
    {"cScenarioCursor_reinit", 0x2BF3D0u, &callEntry<&f2BF3D0<kamite::native::RealEnv>>, &g_held<&f2BF3D0<kamite::native::RealEnv>>},
    {"func_002BF420", 0x2BF420u, &leafEntry<&f2BF420<kamite::native::RealEnv>>, &g_held<&f2BF420<kamite::native::RealEnv>>},
    {"StepRec_runKindHandler", 0x2BF478u, &callEntry<&f2BF478<kamite::native::RealEnv>>, &g_held<&f2BF478<kamite::native::RealEnv>>},
    {"ScenarioCursor_reinitStep2", 0x2BF4C8u, &callEntry<&f2BF4C8<kamite::native::RealEnv>>, &g_held<&f2BF4C8<kamite::native::RealEnv>>},
    {"func_002BF518", 0x2BF518u, &leafEntry<&f2BF518<kamite::native::RealEnv>>, &g_held<&f2BF518<kamite::native::RealEnv>>},
    {"func_002BF540", 0x2BF540u, &leafEntry<&f2BF540<kamite::native::RealEnv>>, &g_held<&f2BF540<kamite::native::RealEnv>>},
    {"ScenarioStep_runJumpKind", 0x2BF568u, &callEntry<&f2BF568<kamite::native::RealEnv>>, &g_held<&f2BF568<kamite::native::RealEnv>>},
    {"func_002BF700", 0x2BF700u, &leafEntry<&f2BF700<kamite::native::RealEnv>>, &g_held<&f2BF700<kamite::native::RealEnv>>},
    {"func_002BF708", 0x2BF708u, &leafEntry<&f2BF708<kamite::native::RealEnv>>, &g_held<&f2BF708<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_00747A80_Field_70_2BF780", 0x2BF780u, &leafEntry<&f2BF780<kamite::native::RealEnv>>, &g_held<&f2BF780<kamite::native::RealEnv>>},
    {"SysFlags_saveAndFreeze", 0x2BF790u, &leafEntry<&f2BF790<kamite::native::RealEnv>>, &g_held<&f2BF790<kamite::native::RealEnv>>},
    {"func_002BF800", 0x2BF800u, &leafEntry<&f2BF800<kamite::native::RealEnv>>, &g_held<&f2BF800<kamite::native::RealEnv>>},
    {"func_002BF820", 0x2BF820u, &callEntry<&f2BF820<kamite::native::RealEnv>>, &g_held<&f2BF820<kamite::native::RealEnv>>},
    {"func_002BF858", 0x2BF858u, &callEntry<&f2BF858<kamite::native::RealEnv>>, &g_held<&f2BF858<kamite::native::RealEnv>>},
    {"WorkArea_clear", 0x2BF878u, &callEntry<&f2BF878<kamite::native::RealEnv>>, &g_held<&f2BF878<kamite::native::RealEnv>>},
    {"cSaveManager_stageClear", 0x2BF8C8u, &callEntry<&f2BF8C8<kamite::native::RealEnv>>, &g_held<&f2BF8C8<kamite::native::RealEnv>>},
    {"func_002BF8F8", 0x2BF8F8u, &callEntry<&f2BF8F8<kamite::native::RealEnv>>, &g_held<&f2BF8F8<kamite::native::RealEnv>>},
    {"func_002BF948", 0x2BF948u, &callEntry<&f2BF948<kamite::native::RealEnv>>, &g_held<&f2BF948<kamite::native::RealEnv>>},
    {"func_002BFC80", 0x2BFC80u, &callEntry<&f2BFC80<kamite::native::RealEnv>>, &g_held<&f2BFC80<kamite::native::RealEnv>>},
};
}
