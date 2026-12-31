// Written by tools/decomp (decomp.h): the decomp's C at 0x370000 to 0x37FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/000000.c

// Obj0000_Set_Field_80_372C68
template <class Env>
bool f372C68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    uint32_t result{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    c.put32((arg0 + 0x80u), 0x3BAFE0u);
    result = arg0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e598.c

// func_00372C80
template <class Env>
bool f372C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a1{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x80u), 0x3BAFE0u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x372CA4u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/00373118.c

// func_00373118
template <class Env>
bool f373118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t object{};
    int32_t value{};
    uint32_t source{};
    int32_t enabled{};
    int32_t flags{};
    int32_t result{};
    object = static_cast<uint32_t>(c.arg(0));
    value = static_cast<int32_t>(c.arg(1));
    source = static_cast<uint32_t>(c.arg(2));
    enabled = static_cast<int32_t>(c.arg(3));
    flags = c.s32((object + 0x4Cu));
    c.put32((object + 0x48u), 1);
    c.put32((object + 0x74u), value);
    c.put32((object + 0x7Cu), c.s32((source + 0x8u)));
    c.put32((object + 0x6Cu), c.s32((source + 0x4u)));
    c.put32((object + 0x4Cu), (flags | 1));
    if (enabled != 0)
    {
        c.put32((object + 0x4Cu), c.s32((object + 0x4Cu)) | 16);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012cc00.c

// ResetNodeData_3733C8
template <class Env>
bool f3733C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x3733DCu, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x373B20u, 0x3733ECu, {I(a0)}); // func_00373B20
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 1)
        {
            c.call(0x374318u, 0x373400u, {I(a0)}); // ClearSequenceNode_374318
        }
        else
        {
            c.call(0x373D48u, 0x373410u, {I(a0)}); // FreeSequenceNode_373D48
        }
        c.call(0x3A52F0u, 0x373420u, {I(a0), I(0), I(132)}); // func_003A52F0
    }
done:
    return c.leave();
}

// ---- src/cod/00373158.c

// UpdateSequenceNode_373430
template <class Env>
bool f373430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x373444u, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x373B20u, 0x373454u, {I(a0)}); // func_00373B20
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 1)
        {
            c.call(0x374548u, 0x373468u, {I(a0)}); // func_00374548
        }
        else
        {
            c.call(0x373F78u, 0x373478u, {I(a0)}); // func_00373F78
        }
    }
done:
    return c.leave();
}

// UpdateSequenceNodeSetFlag_373488
template <class Env>
bool f373488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t n{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    n = a0;
    c.call(0x373A50u, 0x37349Cu, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x373B20u, 0x3734ACu, {I(a0)}); // func_00373B20
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 1)
        {
            c.call(0x374570u, 0x3734C0u, {I(a0)}); // func_00374570
        }
        else
        {
            c.call(0x373FA0u, 0x3734D0u, {I(a0)}); // func_00373FA0
        }
        c.put32((n + 0x4Cu), c.s32((n + 0x4Cu)) | 2);
    }
done:
    return c.leave();
}

// ---- src/cod/0013dae0.c

// UpdateStateAndClearFlag_3734F0
template <class Env>
bool f3734F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x373504u, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x373B20u, 0x373514u, {I(a0)}); // func_00373B20
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 1)
        {
            c.call(0x374598u, 0x373528u, {I(a0)}); // func_00374598
        }
        else
        {
            c.call(0x373FC8u, 0x373538u, {I(a0)}); // func_00373FC8
        }
        c.put32((a0 + 0x4Cu), static_cast<int32_t>(static_cast<uint32_t>(c.s32((a0 + 0x4Cu))) & 0xFFFFFFFDu));
    }
done:
    return c.leave();
}

// ---- src/cod/00373158.c

// UpdateSequenceNodeWeighted_373560
template <class Env>
bool f373560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    float f{};
    uint32_t n{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    f = c.argF(0);
    n = a0;
    c.call(0x373A50u, 0x373584u, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x373B20u, 0x373594u, {I(a0)}); // func_00373B20
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 1)
        {
            c.call(0x3745C0u, 0x3735B0u, {I(a0), I(c.s32((n + 0x54u))), I(a1)}, {f}); // func_003745C0
        }
        else
        {
            c.call(0x373FF0u, 0x3735C4u, {I(a0), I(c.s32((n + 0x54u)))}, {f}); // func_00373FF0
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003735e0.c

// func_003735E0
template <class Env>
bool f3735E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a1{};
    float f{};
    float g{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    f = c.argF(0);
    g = c.argF(1);
    c.call(0x373A50u, 0x37360Cu, {I(self)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    if (flt(f, 0.001f))
    {
        f = 0.0f;
    }
    c.call(0x373B20u, 0x373640u, {I(self)}); // func_00373B20
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x374720u, 0x37365Cu, {I(self), I(a1)}, {f, g}); // func_00374720
    }
    else
    {
        c.call(0x3740C8u, 0x373670u, {I(self)}, {f, g}); // func_003740C8
    }
done:
    return c.leave();
}

// ---- src/cod/00373158.c

// ForwardSequenceItems_373690
template <class Env>
bool f373690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t n{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    n = a0;
    c.call(0x373A50u, 0x3736B4u, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        if (c.s32((n + 0x58u)) >= 2)
        {
            c.call(0x374820u, 0x3736D8u, {I(a0), I(a2), I(a1)}); // ForwardCollectionItems_374820
        }
        else
        {
            c.call(0x374120u, 0x3736ECu, {I(a0), I(a2), I(a1)}); // func_00374120
        }
    }
done:
    return c.leave();
}

// UpdateSequenceState_373708
template <class Env>
bool f373708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x373A50u, 0x37372Cu, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x373B20u, 0x37373Cu, {I(a0)}); // func_00373B20
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 1)
        {
            c.call(0x374148u, 0x373754u, {I(a0), I(a1), I(a2)}); // func_00374148
        }
    }
done:
    return c.leave();
}

// GetSequenceResult_373770
template <class Env>
bool f373770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x373784u, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x373B20u, 0x373794u, {I(a0)}); // func_00373B20
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 1)
    {
        c.call(0x374170u, 0x3737B8u, {I(a0)}); // func_00374170
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    c.call(0x3748A8u, 0x3737A8u, {I(a0)}); // func_003748A8
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// IsSequenceFlagSet_3737C8
template <class Env>
bool f3737C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t n{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    n = a0;
    c.call(0x373A50u, 0x3737E4u, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>((c.s32((n + 0x4Cu)) & a1) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SetSequenceFlags_373810
template <class Env>
bool f373810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t n{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    n = a0;
    c.call(0x373A50u, 0x37382Cu, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((n + 0x4Cu), c.s32((n + 0x4Cu)) | a1);
    }
done:
    return c.leave();
}

// ---- src/cod/002b5bb8.c

// ClearFlagBits_373858
template <class Env>
bool f373858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x373A50u, 0x373874u, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((a0 + 0x4Cu), static_cast<int32_t>((static_cast<uint32_t>(c.s32((a0 + 0x4Cu))) & (~a1))));
    }
done:
    return c.leave();
}

// ---- src/cod/003738a0.c

// func_003738A0
template <class Env>
bool f3738A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t idx{};
    float val{};
    uint32_t p{};
    int32_t i{};
    int32_t t1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    node = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    val = c.argF(0);
    p = node;
    c.call(0x373A50u, 0x3738C4u, {I(p), I(idx)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x373B20u, 0x3738D4u, {I(p)}); // func_00373B20
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 1)
        {
            if (idx < 0)
            {
                i = 0;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < c.s32((p + 0x58u)))) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.putF(((p + static_cast<uint32_t>(i) * 4u) + 0x2Cu), val);
                    }
                    i = add(i, 1);
                }
            }
            else
            {
                c.putF(((p + static_cast<uint32_t>(idx) * 4u) + 0x2Cu), val);
            }
        }
        else
        {
            c.putF((p + 0x20u), val);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00373158.c

// GetSequenceBlendWeight_373938
template <class Env>
bool f373938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t n{};
    float r{};
    int32_t t1{};
    int32_t t2{};
    float result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    n = a0;
    c.call(0x373A50u, 0x373954u, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        r = 0.0f;
    }
    else
    {
        c.call(0x373B20u, 0x373970u, {I(a0)}); // func_00373B20
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 1)
        {
            r = c.f32(((n + static_cast<uint32_t>(a1) * 4u) + 0x2Cu));
        }
        else
        {
            r = c.f32((n + 0x20u));
        }
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// SetSequenceBlendWeight_3739A0
template <class Env>
bool f3739A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    float f{};
    uint32_t n{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    f = c.argF(0);
    n = a0;
    c.call(0x373A50u, 0x3739C4u, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x373B20u, 0x3739D4u, {I(a0)}); // func_00373B20
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.putF((n + 0x40u), f);
        if (a1 == 1)
        {
            c.putF((n + 0x3Cu), f);
        }
    }
    else
    {
        c.putF((n + 0x30u), f);
        if (a1 == 1)
        {
            c.putF((n + 0x2Cu), f);
        }
    }
done:
    return c.leave();
}

// SetSequenceParam_373A18
template <class Env>
bool f373A18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t n{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    n = a0;
    c.call(0x373A50u, 0x373A34u, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((n + 0x50u), a1);
    }
done:
    return c.leave();
}

// ---- src/cod/002b5e50.c

// func_00373A50
template <class Env>
bool f373A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x48u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327e18.c

// func_00373A58
template <class Env>
bool f373A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t v{};
    int32_t result{};
    node = static_cast<uint32_t>(c.arg(0));
    v = (c.s32((node + 0x4Cu)) & 2);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f218.c

// func_00373A68
template <class Env>
bool f373A68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>((c.s32((a0 + 0x4Cu)) & 16) > 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00373a78.c

// func_00373A78
template <class Env>
bool f373A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t i{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    node = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x373A8Cu, {I(node)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x373B20u, 0x373A9Cu, {I(node)}); // func_00373B20
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((node + 0x58u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (flt(0.0f, c.f32(((node + static_cast<uint32_t>(i) * 4u) + 0x1Cu))))
                {
                    result = 0;
                    goto done;
                }
            }
            i = add(i, 1);
        }
        result = 1;
        goto done;
    }
    if (flt(0.0f, c.f32((node + 0x18u))))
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

// ---- src/cod/00373b20.c

// func_00373B20
template <class Env>
bool f373B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t n{};
    int32_t one{};
    int32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    n = o;
    one = 1;
    result = static_cast<int32_t>(one < c.s32((n + 0x58u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001abd40.c

// func_00373B30
template <class Env>
bool f373B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    int32_t t1{};
    int32_t result{};
    node = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A50u, 0x373B44u, {I(node)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32((node + 0x58u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00373158.c

// GetSequenceHandle_373B68
template <class Env>
bool f373B68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t n{};
    int32_t t{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    n = a0;
    c.call(0x373A50u, 0x373B7Cu, {I(a0)}); // func_00373A50
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x373B20u, 0x373B8Cu, {I(a0)}); // func_00373B20
    t2 = static_cast<int32_t>(c.v0());
    t = t2;
    if (t == 1)
    {
        result = c.s32((n + 0x10u));
        goto done;
    }
    result = c.s32((n + 0x10u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00373ba8.c

// func_00373BA8
template <class Env>
bool f373BA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t freq{};
    int32_t nblk{};
    int32_t mode{};
    int32_t flag{};
    int32_t nch{};
    int32_t hdr{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    s = static_cast<uint32_t>(c.arg(0));
    freq = static_cast<int32_t>(c.arg(1));
    nblk = static_cast<int32_t>(c.arg(2));
    mode = static_cast<int32_t>(c.arg(3));
    flag = static_cast<int32_t>(c.arg(4));
    nch = c.s32((s + 0x10u));
    if (((nch >= 2) || (flag == 0)))
    {
        if (mode == 1)
        {
            c.put32((s + 0x8u), (add((mul(nch, 0x40C0)), 64)));
        }
        else
        {
            hdr = (add((mul(nch, 0x40C0)), 36));
            c.put32((s + 0x8u), (add((add((mul((quotient((add((mul((quotient((mul((mul(0x61A8, nch)), (quotient(freq, 1000)))), 44)), (add(nblk, 1)))), 2048)), 2048)), 2048)), hdr)), 64)));
        }
        c.call(0x31C8E0u, 0x373C60u, {I(static_cast<uint32_t>(c.s32((s + 0x8u)))), I(0x40u), I(0x754210u)}); // func_0031C8E0
        t1 = static_cast<uint32_t>(c.v0());
        c.put32((s + 0x4u), t1);
        if (c.u32((s + 0x4u)) == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.call(0x329438u, 0x373C78u, {I(c.s32((s + 0x10u))), I(c.u32((s + 0x4u))), I(c.s32((s + 0x8u)))}); // func_00329438
        t2 = static_cast<uint32_t>(c.v0());
        c.put32(s, t2);
    }
    else
    {
        if (mode == 1)
        {
            c.put32((s + 0x8u), 0x85C0);
        }
        else
        {
            c.put32((s + 0x8u), (add((mul((quotient((add((mul((quotient((mul((quotient(freq, 1000)), 0x61A8)), 44)), (add(nblk, 1)))), 2048)), 2048)), 2048)), 0x85E4)));
        }
        c.call(0x31C8E0u, 0x373CF8u, {I(static_cast<uint32_t>(c.s32((s + 0x8u)))), I(0x40u), I(0x754210u)}); // func_0031C8E0
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((s + 0x4u), t3);
        if (c.u32((s + 0x4u)) == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.call(0x3297A8u, 0x373D0Cu, {I(c.u32((s + 0x4u))), I(c.s32((s + 0x8u)))}); // func_003297A8
        t4 = static_cast<uint32_t>(c.v0());
        c.put32(s, t4);
    }
    if (c.u32(s) == 0x0u)
    {
        c.call(0x31C928u, 0x373D28u, {I(c.u32((s + 0x4u))), I(0x754210u)}); // func_0031C928
        c.put32((s + 0x4u), 0x0u);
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

// ---- src/cod/00373158.c

// FreeSequenceNode_373D48
template <class Env>
bool f373D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t n{};
    a0 = static_cast<uint32_t>(c.arg(0));
    n = a0;
    if (c.s32(n) != 0)
    {
        c.call(0x3298C0u, 0x373D6Cu, {I(c.s32(n))}); // ADXT_Destroy
        c.call(0x31C928u, 0x373D7Cu, {I(c.s32((n + 0x4u))), I(0x754210u)}); // func_0031C928
    }
done:
    return c.leave();
}

// ---- src/cod/0016acd0.c

// func_00373D90
template <class Env>
bool f373D90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    int32_t a3{};
    uint32_t o{};
    uint32_t c_{};
    int32_t flag{};
    int32_t one{};
    int32_t nil{};
    int32_t m{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    o = a0;
    c_ = a2;
    if (c.s32(o) != 0)
    {
        result = 0;
        goto done;
    }
    one = 1;
    nil = 0;
    flag = nil;
    if (static_cast<int32_t>(c.u8((c_ + 0x10u))) != 0)
    {
        flag = one;
    }
    c.putF((o + 0x20u), toFloat(static_cast<int32_t>(c.u8((c_ + 0xCu)))));
    c.putF((o + 0x24u), toFloat(static_cast<int32_t>(c.u16((c_ + 0x4u)))));
    c.putF((o + 0x28u), toFloat(static_cast<int32_t>(c.u16((c_ + 0x6u)))));
    c.put32((o + 0x18u), 0);
    c.put32((o + 0x1Cu), 0);
    c.putF((o + 0x34u), (fdiv(toFloat((add(toInt((fmul((fdiv(toFloat(static_cast<int32_t>(c.u8((c_ + 0xDu)))), toFloat(static_cast<int32_t>(c.u8((c_ + 0xCu)))))), 1e+02f))), 1))), 1e+02f)));
    c.put32((o + 0xCu), static_cast<int32_t>(c.u16((c_ + 0x8u))));
    m = ((static_cast<int32_t>(c.u8((c_ + 0xBu))) >> 2) & 3);
    c.put32((o + 0x10u), m);
    if (m == 0)
    {
        c.put32((o + 0x10u), 2);
    }
    c.putF((o + 0x2Cu), 1.0f);
    c.putF((o + 0x30u), 1.0f);
    c.call(0x373BA8u, 0x373EB4u, {I(o), I(static_cast<int32_t>(c.u16((c_ + 0x8u)))), I(static_cast<int32_t>(c.u8((c_ + 0xFu)))), I(flag)}); // func_00373BA8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x373FA0u, 0x373ECCu, {I(o)}); // func_00373FA0
    c.call(0x32B188u, 0x373ED8u, {I(c.s32(o)), I(1)}); // func_0032B188
    if (flag == one)
    {
        c.call(0x32BDC0u, 0x373EECu, {I(c.u32(o)), I(a3), I(static_cast<int32_t>(c.u16((c_ + 0x2u))))}); // func_0032BDC0
    }
    else
    {
        c.call(0x32BB48u, 0x373F00u, {I(c.u32(o)), I(a1), I(static_cast<int32_t>(c.u16((c_ + 0x2u))))}); // func_0032BB48
    }
    c.call(0x3741B0u, 0x373F10u, {I(o)}, {2.0f}); // func_003741B0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00373f38.c

// func_00373F38
template <class Env>
bool f373F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    int32_t a3{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x373D90u, 0x373F50u, {I(a0), I(a1), I(a2), I(a3)}); // func_00373D90
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    c.call(0x373FC8u, 0x373F5Cu, {I(a0)}); // func_00373FC8
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// func_00373F78
template <class Env>
bool f373F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.u32(a0) != 0)
    {
        c.call(0x329EA8u, 0x373F94u, {I(c.u32(a0))}); // ADXT_Stop
    }
done:
    return c.leave();
}

// ---- src/cod/00373fa0.c

// func_00373FA0
template <class Env>
bool f373FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32(p) != 0)
    {
        c.call(0x32B300u, 0x373FBCu, {I(static_cast<uint32_t>(c.s32(p))), I(1)}); // func_0032B300
    }
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// func_00373FC8
template <class Env>
bool f373FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.u32(a0) != 0)
    {
        c.call(0x32B300u, 0x373FE4u, {I(c.u32(a0)), I(0)}); // func_0032B300
    }
done:
    return c.leave();
}

// ---- src/cod/00178980.c

// func_003740C8
template <class Env>
bool f3740C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    float f12{};
    float f13{};
    float x{};
    a0 = static_cast<int32_t>(c.arg(0));
    f12 = c.argF(0);
    f13 = c.argF(1);
    if (c.s32(static_cast<uint32_t>(a0)) != 0)
    {
        if (feq(f13, 0.0f))
        {
            x = c.f32((static_cast<uint32_t>(a0) + 0x18u));
            if (fle(f12, x))
            {
                c.putF((static_cast<uint32_t>(a0) + 0x1Cu), c.f32((static_cast<uint32_t>(a0) + 0x28u)));
            }
            else
            {
                c.putF((static_cast<uint32_t>(a0) + 0x1Cu), c.f32((static_cast<uint32_t>(a0) + 0x24u)));
            }
        }
        else
        {
            c.putF((static_cast<uint32_t>(a0) + 0x1Cu), f13);
        }
        c.putF((static_cast<uint32_t>(a0) + 0x18u), f12);
    }
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// func_00374120
template <class Env>
bool f374120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.u32(a0) != 0)
    {
        c.call(0x32A6D0u, 0x37413Cu, {I(c.u32(a0))}); // func_0032A6D0
    }
done:
    return c.leave();
}

// func_00374148
template <class Env>
bool f374148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t x{};
    int32_t y{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    y = static_cast<int32_t>(c.arg(2));
    if (c.u32(a0) != 0)
    {
        c.call(0x336D08u, 0x374164u, {I(c.u32(a0)), I(x), I(y)}); // ADXT_SetOutPos
    }
done:
    return c.leave();
}

// ---- src/cod/00374170.c

// func_00374170
template <class Env>
bool f374170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32(p) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x329F98u, 0x37418Cu, {I(c.s32(p))}); // GuardedCall_00329FD0_329F98
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003741b0.c

// func_003741B0
template <class Env>
bool f3741B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float scale{};
    int32_t object{};
    self = static_cast<uint32_t>(c.arg(0));
    scale = c.argF(0);
    object = c.s32(self);
    if (object == 0)
    {
        goto done;
    }
    if (feq(scale, 0.0f))
    {
        c.call(0x32ABE8u, 0x3741F0u, {I(object), I(c.s32((self + 0x10u))), I(c.s32((self + 0xCu)))}, {2.0f}); // ADXT_SetReloadTime
    }
    else
    {
        c.call(0x32ABE8u, 0x374200u, {I(object), I(c.s32((self + 0x10u))), I(c.s32((self + 0xCu)))}, {scale}); // ADXT_SetReloadTime
    }
done:
    return c.leave();
}

// ---- src/cod/00374210.c

// func_00374210
template <class Env>
bool f374210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t rate{};
    int32_t sec{};
    int32_t n{};
    int32_t sz{};
    int32_t hdr{};
    int32_t bps{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    s = static_cast<uint32_t>(c.arg(0));
    rate = static_cast<int32_t>(c.arg(1));
    sec = static_cast<int32_t>(c.arg(2));
    n = static_cast<int32_t>(c.arg(3));
    bps = (mul((quotient(rate, 1000)), 0x61A8));
    hdr = (add((mul(c.s32((s + 0x10u)), 0x40C0)), 36));
    sz = (mul((quotient((mul(c.s32((s + 0x10u)), bps)), 44)), (add(sec, 1))));
    sz = (mul((quotient((add(sz, 2048)), 2048)), 2048));
    c.put32((s + 0x8u), (add((mul((add(sz, hdr)), n)), 64)));
    c.call(0x31C8E0u, 0x3742B8u, {I(static_cast<uint32_t>(c.s32((s + 0x8u)))), I(0x40u), I(0x754210u)}); // func_0031C8E0
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((s + 0x4u), t1);
    if (c.u32((s + 0x4u)) != 0x0u)
    {
        c.call(0x32D340u, 0x3742D4u, {I(n), I(c.s32((s + 0x10u))), I(static_cast<int32_t>(c.u32((s + 0x4u)))), I(c.s32((s + 0x8u)))}); // func_0032D340
        t2 = static_cast<int32_t>(c.v0());
        c.put32(s, static_cast<uint32_t>(t2));
        if (c.u32(s) != 0x0u)
        {
            result = 1;
            goto done;
        }
        c.call(0x31C928u, 0x3742F0u, {I(c.u32((s + 0x4u))), I(0x754210u)}); // func_0031C928
        c.put32((s + 0x4u), 0x0u);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00373158.c

// ClearSequenceNode_374318
template <class Env>
bool f374318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t n{};
    a0 = static_cast<uint32_t>(c.arg(0));
    n = a0;
    if (c.s32(n) != 0)
    {
        c.call(0x32D6F0u, 0x37433Cu, {I(c.s32(n))}); // func_0032D6F0
        c.call(0x31C928u, 0x37434Cu, {I(c.s32((n + 0x4u))), I(0x754210u)}); // func_0031C928
    }
done:
    return c.leave();
}

// ---- src/cod/0016acd0.c

// func_00374360
template <class Env>
bool f374360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t o{};
    uint32_t c_{};
    uint32_t v{};
    int32_t i{};
    int32_t m{};
    int32_t result{};
    float f{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    o = a0;
    c_ = a2;
    if (c.s32(o) != 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((c_ + 0xAu))) != 0)
    {
        i = 0;
        v = (o + 0x24u);
        for (;;)
        {
            {
                f = toFloat(static_cast<int32_t>(c.u8((c_ + 0xCu))));
                c.put32((v - 0x8u), 0);
                c.put32(v, 0);
                c.putF((v + 0x8u), f);
                v = v + static_cast<uint32_t>(4);
            }
            t1 = add(i, 1);
            i = t1;
            if (!(t1 < static_cast<int32_t>(c.u8((c_ + 0xAu))))) break;
            c.loop();
        }
    }
    c.putF((o + 0x34u), toFloat(static_cast<int32_t>(c.u16((c_ + 0x4u)))));
    c.putF((o + 0x38u), toFloat(static_cast<int32_t>(c.u16((c_ + 0x6u)))));
    c.putF((o + 0x44u), (fdiv(toFloat((add(toInt((fmul((fdiv(toFloat(static_cast<int32_t>(c.u8((c_ + 0xDu)))), toFloat(static_cast<int32_t>(c.u8((c_ + 0xCu)))))), 1e+02f))), 1))), 1e+02f)));
    c.put32((o + 0xCu), static_cast<int32_t>(c.u8((c_ + 0xAu))));
    m = ((static_cast<int32_t>(c.u8((c_ + 0xBu))) >> 2) & 3);
    c.put32((o + 0x10u), m);
    if (m == 0)
    {
        c.put32((o + 0x10u), 2);
    }
    c.putF((o + 0x3Cu), 1.0f);
    c.putF((o + 0x40u), 1.0f);
    c.call(0x374210u, 0x374488u, {I(o), I(static_cast<int32_t>(c.u16((c_ + 0x8u)))), I(static_cast<int32_t>(c.u8((c_ + 0xFu)))), I(static_cast<int32_t>(c.u8((c_ + 0xAu))))}); // func_00374210
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x374570u, 0x374498u, {I(o)}); // func_00374570
    c.call(0x32DE88u, 0x3744A4u, {I(c.s32(o)), I(1)}); // func_0032DE88
    c.call(0x32DEF8u, 0x3744B0u, {I(c.s32(o)), I(1)}); // func_0032DEF8
    c.call(0x32DF70u, 0x3744C0u, {I(c.u32(o)), I(1), I(1)}); // func_0032DF70
    c.call(0x32DA28u, 0x3744D0u, {I(c.u32(o)), I(a1), I(static_cast<int32_t>(c.u16((c_ + 0x2u))))}); // func_0032DA28
    c.call(0x374958u, 0x3744E0u, {I(o)}, {2.0f}); // func_00374958
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00374508.c

// func_00374508
template <class Env>
bool f374508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x374360u, 0x374520u, {I(a0), I(a1), I(a2)}); // func_00374360
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    c.call(0x374598u, 0x37452Cu, {I(a0)}); // func_00374598
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// func_00374548
template <class Env>
bool f374548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.u32(a0) != 0)
    {
        c.call(0x32DB70u, 0x374564u, {I(c.u32(a0))}); // func_0032DB70
    }
done:
    return c.leave();
}

// ---- src/cod/00374570.c

// func_00374570
template <class Env>
bool f374570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32(p) != 0)
    {
        c.call(0x32E040u, 0x37458Cu, {I(c.s32(p)), I(1)}); // func_0032E040
    }
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// func_00374598
template <class Env>
bool f374598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.u32(a0) != 0)
    {
        c.call(0x32E040u, 0x3745B4u, {I(c.u32(a0)), I(0)}); // func_0032E040
    }
done:
    return c.leave();
}

// ---- src/cod/001fcde8.c

// ForwardCollectionItems_374820
template <class Env>
bool f374820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t i{};
    uint32_t p{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    if (c.s32(a0) == 0)
    {
        goto done;
    }
    if (c.s32((a0 + 0xCu)) <= 0)
    {
        goto done;
    }
    i = 0;
    for (;;)
    {
        {
            c.call(0x374928u, 0x374868u, {I(a0), I(i)}); // func_00374928
            t1 = static_cast<int32_t>(c.v0());
            p = static_cast<uint32_t>(t1);
            i = add(i, 1);
            c.call(0x32A6D0u, 0x37487Cu, {I(p), I(a1), I(a2)}); // func_0032A6D0
        }
        if (!(i < c.s32((a0 + 0xCu)))) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/003748a8.c

// func_003748A8
template <class Env>
bool f3748A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    int32_t x{};
    int32_t result{};
    int32_t t1{};
    arg = static_cast<uint32_t>(c.arg(0));
    x = c.s32(arg);
    if (x == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x32DC58u, 0x3748CCu, {I(x)}); // func_0032DC58
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 0:;
        result = 0;
        goto done;
        case 1:;
        result = 2;
        goto done;
        case 2:;
        result = 3;
        goto done;
        case 3:;
        result = 5;
        goto done;
        case 4:;
        default:;
        result = 6;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00374928.c

// func_00374928
template <class Env>
bool f374928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t arg{};
    int32_t result{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    if (c.s32(p) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x32DCD0u, 0x374944u, {I(c.s32(p)), I(arg)}); // func_0032DCD0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// func_00374958
template <class Env>
bool f374958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32(a0);
    if (p != 0)
    {
        c.call(0x32DDF8u, 0x374974u, {I(p)}); // AIXP_SetReloadTime
    }
done:
    return c.leave();
}

// ---- src/cod/002cbdc0.c

// SdeSystemEfxGet
template <class Env>
bool f374980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t i{};
    uint32_t dst{};
    i = static_cast<int16_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    c.copy(dst, (0x76A7D4u + static_cast<uint32_t>(i) * 32u), 0x20u);
done:
    return c.leave();
}

// ---- src/cod/003749d8.c

// StoreSoundEntry_3749D8
template <class Env>
bool f3749D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t core{};
    uint32_t src{};
    uint32_t dst{};
    int32_t n{};
    uint32_t used{};
    int32_t result{};
    int32_t t1{};
    core = static_cast<int16_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    dst = (0x76A7D4u + static_cast<uint32_t>(core) * 32u);
    n = 0;
    if (static_cast<int32_t>(core) == 0)
    {
        n = (static_cast<int32_t>(c.u16((src + 0x2u))) & 1);
    }
    used = static_cast<uint32_t>(c.u16(src));
    if (used >= 0xAu)
    {
        n = add(n, 1);
    }
    if (static_cast<int32_t>(c.u16((src + 0x4u))) >= 129)
    {
        n = add(n, 1);
    }
    if (static_cast<int32_t>(c.u16((src + 0x6u))) >= 129)
    {
        n = add(n, 1);
    }
    if (static_cast<int32_t>(c.u16((src + 0x8u))) >= 128)
    {
        n = add(n, 1);
    }
    if (static_cast<int32_t>(c.u16((src + 0xAu))) >= 128)
    {
        n = add(n, 1);
    }
    if (((c.s32((src + 0xCu)) & 0x1FFFF) ^ 0x1FFFF) != 0)
    {
        n = add(n, 1);
    }
    if (n != 0)
    {
        result = (-1);
        goto done;
    }
    c.put16(dst, static_cast<uint16_t>(used));
    c.put16((dst + 0x2u), c.u16((src + 0x2u)));
    c.put16((dst + 0x4u), c.u16((src + 0x4u)));
    c.put16((dst + 0x6u), c.u16((src + 0x6u)));
    c.put16((dst + 0x8u), c.u16((src + 0x8u)));
    c.put16((dst + 0xAu), c.u16((src + 0xAu)));
    c.put32((dst + 0xCu), c.s32((src + 0xCu)));
    c.call(0x374AE0u, 0x374AC4u, {I(static_cast<int32_t>(static_cast<int16_t>(used)))}); // func_00374AE0
    t1 = static_cast<int32_t>(c.v0());
    c.put32((dst + 0x10u), t1);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c23f8.c

// func_00374AE0
template <class Env>
bool f374AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t index{};
    int32_t offset{};
    uint32_t table{};
    uint32_t ptr{};
    int32_t result{};
    index = static_cast<int32_t>(c.arg(0));
    offset = ((shl(index, 16)) >> 14);
    table = 0x3F2160u;
    ptr = (table + static_cast<uint32_t>(offset));
    result = c.s32(ptr);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00321208.c

// SdeEfxOrderMake
template <class Env>
bool f374B00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    uint32_t d{};
    uint32_t s{};
    [[maybe_unused]] uint32_t once0{};
    d = 0x76B040u;
    s = 0x76A7D4u;
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.copy(d, s, 0x20u);
            d = d + 32u;
            s = s + 32u;
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00374b70.c

// func_00374B70
template <class Env>
bool f374B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t bank{};
    uint32_t hdr{};
    int32_t sysMem{};
    int32_t size{};
    uint32_t ext{};
    uint32_t b{};
    uint32_t c_{};
    uint32_t e{};
    bank = static_cast<int16_t>(c.arg(0));
    hdr = static_cast<uint32_t>(c.arg(1));
    sysMem = static_cast<int32_t>(c.arg(2));
    size = static_cast<int32_t>(c.arg(3));
    ext = static_cast<uint32_t>(c.arg(4));
    c_ = 0x76A880u;
    b = (0x76DF10u + static_cast<uint32_t>(bank) * 32u);
    c.put32(b, c.s32(hdr));
    c.put32((b + 0x4u), (hdr + static_cast<uint32_t>(c.s32((hdr + 0x4u)))));
    c.put32((b + 0x8u), sysMem);
    c.put32((b + 0xCu), size);
    if (c.s32((hdr + 0x10u)) == 0)
    {
        c.put32((b + 0x10u), 0x0u);
    }
    else
    {
        c.put32((b + 0x10u), (hdr + static_cast<uint32_t>(c.s32((hdr + 0x10u)))));
    }
    c.put32((b + 0x14u), c.s32((hdr + 0x14u)));
    if (c.s32((hdr + 0x18u)) == 0)
    {
        c.put32((b + 0x18u), 0x0u);
    }
    else
    {
        c.put32((b + 0x18u), (hdr + static_cast<uint32_t>(c.s32((hdr + 0x18u)))));
    }
    if (c.s32((hdr + 0x1Cu)) == 0)
    {
        c.put32((b + 0x1Cu), 0x0u);
    }
    else
    {
        c.put32((b + 0x1Cu), (hdr + static_cast<uint32_t>(c.s32((hdr + 0x1Cu)))));
    }
    e = (0x773250u + static_cast<uint32_t>(bank) * 4u);
    c.put32(e, ext);
    if (((ext != 0x0u) && (static_cast<int32_t>(c.u8((ext + 0xCu))) == 0)))
    {
        c.put32((ext + 0x4u), (c.u32((ext + 0x4u)) + static_cast<uint32_t>(static_cast<int32_t>(ext))));
        if (c.u32((c.u32(e) + 0x8u)) != 0x0u)
        {
            c.put32((c.u32(e) + 0x8u), (c.u32((c.u32(e) + 0x8u)) + static_cast<uint32_t>(static_cast<int32_t>(c.u32(e)))));
        }
        c.put8((c.u32(e) + 0xCu), 1u);
    }
    c.put32((c_ + 0x4u), static_cast<int32_t>(bank));
    c.put32((c_ + 0x8u), c.s32(b));
    c.put32((c_ + 0xCu), c.u32((b + 0x4u)));
    c.put32((c_ + 0x10u), c.s32((b + 0x8u)));
    c.put32((c_ + 0x14u), c.s32((b + 0xCu)));
    c.put32((c_ + 0x18u), c.u32((b + 0x10u)));
    c.put32((c_ + 0x1Cu), c.s32((b + 0x14u)));
    c.put32((c_ + 0x20u), c.u32((b + 0x18u)));
    c.put32((c_ + 0x24u), c.u32((b + 0x1Cu)));
    c.call(0x3758E8u, 0x374CA4u, {I(3)}); // func_003758E8
done:
    return c.leave();
}

// ---- src/cod/00374cb8.c

// SdeIssTblGet
template <class Env>
bool f374CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t bank{};
    int16_t reqNo{};
    uint32_t dst{};
    uint32_t b{};
    uint32_t row{};
    int32_t result{};
    bank = static_cast<int16_t>(c.arg(0));
    reqNo = static_cast<int16_t>(c.arg(1));
    dst = static_cast<uint32_t>(c.arg(2));
    b = (0x76DF10u + static_cast<uint32_t>(bank) * 32u);
    if (static_cast<int32_t>(reqNo) < static_cast<int32_t>(static_cast<int16_t>(c.s32(b))))
    {
        row = c.u32((b + 0x4u));
        row = row + (static_cast<uint32_t>(static_cast<int32_t>(reqNo)) * 48u);
        if ((static_cast<int32_t>(c.u16((row + 0xEu))) & 0x8000) == 0)
        {
            c.copy(dst, row, 0x30u);
            c.put16(dst, bank);
            c.put16((dst + 0x2u), reqNo);
            result = 0;
            goto done;
        }
    }
    c.call(0x374D98u, 0x374D84u, {I16(bank), I16(reqNo), I(dst)}); // InitSoundBlock_374D98
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003749d8.c

// InitSoundBlock_374D98
template <class Env>
bool f374D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t bank{};
    int16_t reqNo{};
    uint32_t e{};
    bank = static_cast<int16_t>(c.arg(0));
    reqNo = static_cast<int16_t>(c.arg(1));
    e = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x374DD0u, {I(e), I(0), I(0x30u)}); // func_003A52F0
    c.put16((e + 0x2u), reqNo);
    c.put16(e, bank);
    c.put16((e + 0xEu), 0x8000u);
done:
    return c.leave();
}

// ---- src/cod/00375050.c

// func_00375050
template <class Env>
bool f375050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t handle{};
    int16_t fade{};
    uint32_t c_{};
    uint32_t t1{};
    int32_t result{};
    handle = static_cast<int32_t>(c.arg(0));
    fade = static_cast<int16_t>(c.arg(1));
    c.call(0x37D170u, 0x375070u, {}); // func_0037D170
    t1 = static_cast<uint32_t>(c.v0());
    c_ = t1;
    if (c_ == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(c_, 1u);
    c.put32((c_ + 0x4u), handle);
    c.put32((c_ + 0x8u), 0);
    c.put8((c_ + 0xCu), 0x10u);
    c.put8((c_ + 0xDu), 1u);
    c.put16((c_ + 0xEu), 0);
    c.put16((c_ + 0x10u), fade);
    c.put16((c_ + 0x12u), (-1));
    c.put16((c_ + 0x14u), 0);
    c.put16((c_ + 0x16u), 0u);
    c.put16((c_ + 0x18u), 0);
    c.put16((c_ + 0x1Au), 0);
    c.put16((c_ + 0x1Cu), 0);
    c.put16((c_ + 0x1Eu), 0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003749d8.c

// SdeIssStatusGetBySndId
template <class Env>
bool f3750E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    id = static_cast<int32_t>(c.arg(0));
    c.call(0x37D1A8u, 0x3750FCu, {I8(1u), I(id)}); // SeqCmd_findStartByMask
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        result = 1;
        goto done;
    }
    c.call(0x37D060u, 0x37510Cu, {I(id)}); // func_0037D060
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 != 0x0u)
    {
        result = 2;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_00375128
template <class Env>
bool f375128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t bank{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    bank = static_cast<int16_t>(c.arg(0));
    c.call(0x37D220u, 0x375148u, {I8(1u), I16(bank)}); // func_0037D220
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        result = 1;
        goto done;
    }
    c.call(0x37D100u, 0x375158u, {I16(static_cast<uint16_t>((static_cast<int32_t>(bank) & 0xFFFF)))}); // func_0037D100
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 != 0x0u)
    {
        result = 2;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00375180.c

// SdeIssEndCheck
template <class Env>
bool f375180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t1{};
    int32_t result{};
    c.call(0x37D1A8u, 0x375194u, {I8(1u), I(0)}); // SeqCmd_findStartByMask
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<int32_t>(c.u8(0x76A7B4u)) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003749d8.c

// UpdateEntryVolume_3751B8
template <class Env>
bool f3751B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t e{};
    int16_t dist{};
    int32_t d{};
    uint32_t bank{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t vol{};
    int32_t t2{};
    e = static_cast<uint32_t>(c.arg(0));
    dist = static_cast<int16_t>(c.arg(1));
    d = static_cast<int32_t>(dist);
    bank = (0x76DF10u + static_cast<uint32_t>(c.s16(e)) * 32u);
    if (((c.u32((bank + 0x10u)) != 0x0u) && ((static_cast<int32_t>(c.u16((e + 0xEu))) & 1) == 0)))
    {
        c.call(0x3781F8u, 0x375218u, {I(d), I(e), I(sp)}); // func_003781F8
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        if (r == (-1))
        {
            result = (-1);
            goto done;
        }
        if (r == 0)
        {
            vol = (quotient((mul(static_cast<int32_t>(c.s16((e + 0x10u))), static_cast<int32_t>(c.s16(sp)))), 127));
            c.put16((e + 0x10u), static_cast<int16_t>(vol));
            c.put16((e + 0x12u), static_cast<int16_t>(vol));
        }
        c.call(0x378398u, 0x375260u, {I(d), I(e), I(sp)}); // func_00378398
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
        if (r == (-1))
        {
            result = (-1);
            goto done;
        }
        if (r == 0)
        {
            c.put16((e + 0x1Cu), c.s16(sp));
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// UpdateEntryParams_3752A0
template <class Env>
bool f3752A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t e{};
    int32_t dir{};
    int32_t r{};
    int16_t d{};
    int32_t t1{};
    int32_t result{};
    e = static_cast<uint32_t>(c.arg(0));
    dir = static_cast<int32_t>(c.arg(1));
    r = 0;
    d = static_cast<int16_t>(dir);
    if ((static_cast<int32_t>(c.u16((e + 0xEu))) & 2) == 0)
    {
        c.call(0x378180u, 0x3752D8u, {I(static_cast<int32_t>(d)), I(sp)}); // func_00378180
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        if (r == 0)
        {
            c.put16((e + 0x14u), c.s16(sp));
        }
    }
    if ((static_cast<int32_t>(c.u16((e + 0xEu))) & 4) == 0)
    {
        c.put16((e + 0x16u), d);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00308f40.c

// sndDrv_start
template <class Env>
bool f375318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    c_ = 0x76A880u;
    c.call(0x3B2900u, 0x375334u, {I(0)}); // sceSifInitRpc
    c.call(0x377BC8u, 0x37533Cu, {}); // func_00377BC8
    c.call(0x375860u, 0x375344u, {}); // SdeRpcClientInit
    c.put32((c_ + 0x4u), static_cast<int32_t>(0x76A9C0u));
    c.put32((c_ + 0x8u), static_cast<int32_t>(0x76B1C0u));
    c.call(0x3758E8u, 0x375364u, {I(0)}); // func_003758E8
    c.call(0x3758E8u, 0x37536Cu, {I(1)}); // func_003758E8
done:
    return c.leave();
}

// ---- src/cod/002f9dc8.c

// func_003754A8
template <class Env>
bool f3754A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(static_cast<uint32_t>((add(a0, 168))), c.s32(0x76B580u));
    c.put32(static_cast<uint32_t>((add(a0, 172))), c.s32(0x76B584u));
    c.put32(static_cast<uint32_t>((add(a0, 176))), c.s32(0x76B588u));
    c.put32(static_cast<uint32_t>((add(a0, 180))), c.s32(0x76B58Cu));
    c.put32(static_cast<uint32_t>((add(a0, 184))), c.s32(0x76B590u));
    c.put32(static_cast<uint32_t>((add(a0, 188))), c.s32(0x76B594u));
    c.put32(static_cast<uint32_t>((add(a0, 192))), c.s32(0x76B598u));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_0076B080_Field_A4_3754F0
template <class Env>
bool f3754F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    c.put32(0x76B080u, c.s32((arg0 + 0xA4u)));
done:
    return c.leave();
}

// ---- src/cod/002009b0.c

// SdeSystemVolGet
template <class Env>
bool f375600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    dst = static_cast<uint32_t>(c.arg(0));
    c.copy(dst, 0x76A7B8u, 0x10u);
done:
    return c.leave();
}

// ---- src/cod/00375630.c

// SdeSystemVolSet
template <class Env>
bool f375630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t vol{};
    vol = static_cast<uint32_t>(c.arg(0));
    c.copy(0x76A7B8u, vol, 0x10u);
    c.put16(0x76A7C8u, 0);
    c.put16(0x76A7CAu, static_cast<int16_t>((quotient((mul((shl(static_cast<int32_t>(c.s16(0x76A7BAu)), 8)), static_cast<int32_t>(c.s16(0x76A7BEu)))), 127))));
    c.put16(0x76A7CCu, static_cast<int16_t>((quotient((mul((shl(static_cast<int32_t>(c.s16(0x76A7B8u)), 8)), static_cast<int32_t>(c.s16(0x76A7C0u)))), 127))));
    c.put16(0x76A7CEu, static_cast<int16_t>((quotient((mul((shl(static_cast<int32_t>(c.s16(0x76A7BAu)), 8)), static_cast<int32_t>(c.s16(0x76A7C2u)))), 127))));
    c.put16(0x76A7D0u, static_cast<int16_t>((quotient((mul((shl(static_cast<int32_t>(c.s16(0x76A7B8u)), 8)), static_cast<int32_t>(c.s16(0x76A7C4u)))), 127))));
    c.put16(0x76A7D2u, static_cast<int16_t>((quotient((mul((shl(static_cast<int32_t>(c.s16(0x76A7BAu)), 8)), static_cast<int32_t>(c.s16(0x76A7C6u)))), 127))));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// SdeSystemOutModeGet
template <class Env>
bool f3756F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = c.s32(0x76A7A4u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00137aa0.c

// SdeSystemOutModeSet
template <class Env>
bool f375700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    mode = static_cast<int32_t>(c.arg(0));
    if (mode == 0)
    {
        c.call(0x32BA30u, 0x37571Cu, {I(1)}); // ADXT_SetOutputMono
    }
    else
    {
        c.call(0x32BA30u, 0x37572Cu, {I(0)}); // ADXT_SetOutputMono
    }
    c.put32(0x76A7A4u, mode);
done:
    return c.leave();
}

// ---- src/cod/002cbdc0.c

// SdePlayVolReset
template <class Env>
bool f375748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t f{};
    uint32_t sys{};
    f = static_cast<uint8_t>(c.arg(0));
    sys = 0x76A790u;
    if ((static_cast<int32_t>(f) & 1) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) | 1));
    }
    if ((static_cast<int32_t>(f) & 2) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) | 4));
    }
    if ((static_cast<int32_t>(f) & 4) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) | 16));
    }
done:
    return c.leave();
}

// ---- src/cod/003757a0.c

// func_003757A0
template <class Env>
bool f3757A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t init{};
    int32_t prio{};
    uint32_t p{};
    int32_t i{};
    int32_t t1{};
    uint32_t p_2{};
    init = static_cast<int32_t>(c.arg(0));
    prio = static_cast<int32_t>(c.arg(1));
    if (prio == 0xFFFF)
    {
        if (init != 0)
        {
            p = 0x76A600u;
            i = 2;
            for (;;)
            {
                {
                    c.call(0x372C68u, 0x3757DCu, {I(p)}); // Obj0000_Set_Field_80_372C68
                    p = p + 132u;
                }
                t1 = i;
                i = sub(t1, 1);
                if (!(t1 != 0)) break;
                c.loop();
            }
        }
        else
        {
            if ((1 != 0))
            {
                p_2 = 0x76A78Cu;
                if (p_2 != 0x76A600u)
                {
                    for (;;)
                    {
                        {
                            p_2 = p_2 - 132u;
                            c.callAt(c.u32((c.u32((p_2 + 0x80u)) + 0xCu)), 0x375820u, {I((p_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((p_2 + 0x80u)) + 0x8u)))))), I(0)});
                        }
                        if (!(p_2 != 0x76A600u)) break;
                        c.loop();
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// func_00375840
template <class Env>
bool f375840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x3757A0u, 0x375854u, {I(1), I(0xFFFF)}); // func_003757A0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031a718.c

// func_003758E8
template <class Env>
bool f3758E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg0{};
    uint32_t base{};
    uint32_t cd{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t2{};
    int32_t result{};
    arg0 = static_cast<int32_t>(c.arg(0));
    base = 0x76A880u;
    cd = (base + 0xDCu);
    once0 = 0u;
    for (;;)
    {
        c.call(0x3B3328u, 0x375938u, {I((base + 0xDCu))}); // sceSifCheckStatRpc
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 != 0)) break;
        c.loop();
        {
            i = 0x2710;
            once1 = 0u;
            for (;;)
            {
                t2 = i;
                i = sub(t2, 1);
                if (!(t2 != 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                }
            }
        }
    }
    c.put32(sp, 0);
    c.call(0x3B3128u, 0x375968u, {I(cd), I(arg0), I(1), I(base), I(64), I((base + 0x40u)), I(64), I(0)}, {}, 1); // sceSifCallRpc
    result = c.s32((base + 0x40u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00375988.c

// SdeSsqHedOpen
template <class Env>
bool f375988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t bank{};
    uint32_t hdr{};
    int32_t sysMem{};
    int32_t size{};
    uint32_t b{};
    uint32_t c_{};
    bank = static_cast<int16_t>(c.arg(0));
    hdr = static_cast<uint32_t>(c.arg(1));
    sysMem = static_cast<int32_t>(c.arg(2));
    size = static_cast<int32_t>(c.arg(3));
    c_ = 0x76A880u;
    b = (0x76EA50u + static_cast<uint32_t>(bank) * 32u);
    c.put32(b, c.s32(hdr));
    c.put32((b + 0x4u), (hdr + static_cast<uint32_t>(c.s32((hdr + 0x4u)))));
    c.put32((b + 0x8u), sysMem);
    c.put32((b + 0xCu), size);
    if (c.s32((hdr + 0x10u)) == 0)
    {
        c.put32((b + 0x10u), 0x0u);
    }
    else
    {
        c.put32((b + 0x10u), (hdr + static_cast<uint32_t>(c.s32((hdr + 0x10u)))));
    }
    c.put32((b + 0x14u), c.s32((hdr + 0x14u)));
    if (c.s32((hdr + 0x18u)) == 0)
    {
        c.put32((b + 0x18u), 0x0u);
    }
    else
    {
        c.put32((b + 0x18u), (hdr + static_cast<uint32_t>(c.s32((hdr + 0x18u)))));
    }
    if (c.s32((hdr + 0x1Cu)) == 0)
    {
        c.put32((b + 0x1Cu), 0x0u);
    }
    else
    {
        c.put32((b + 0x1Cu), (hdr + static_cast<uint32_t>(c.s32((hdr + 0x1Cu)))));
    }
    c.put32((c_ + 0x4u), static_cast<int32_t>(bank));
    c.put32((c_ + 0x8u), c.s32(b));
    c.put32((c_ + 0xCu), c.u32((b + 0x4u)));
    c.put32((c_ + 0x10u), c.s32((b + 0x8u)));
    c.put32((c_ + 0x14u), c.s32((b + 0xCu)));
    c.put32((c_ + 0x18u), c.u32((b + 0x10u)));
    c.put32((c_ + 0x1Cu), c.s32((b + 0x14u)));
    c.put32((c_ + 0x20u), c.u32((b + 0x18u)));
    c.put32((c_ + 0x24u), c.u32((b + 0x1Cu)));
    c.call(0x3758E8u, 0x375A6Cu, {I(6)}); // func_003758E8
done:
    return c.leave();
}

// ---- src/cod/00375a78.c

// func_00375A78
template <class Env>
bool f375A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t index{};
    index = static_cast<int16_t>(c.arg(0));
    c.call(0x3A52F0u, 0x375AA0u, {I((0x76EA50u + static_cast<uint32_t>(index) * 32u)), I(0), I(0x20u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/00374cb8.c

// SdeSsqTblGet
template <class Env>
bool f375AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t bank{};
    int16_t reqNo{};
    uint32_t dst{};
    uint32_t b{};
    uint32_t row{};
    int32_t result{};
    bank = static_cast<int16_t>(c.arg(0));
    reqNo = static_cast<int16_t>(c.arg(1));
    dst = static_cast<uint32_t>(c.arg(2));
    b = (0x76EA50u + static_cast<uint32_t>(bank) * 32u);
    if (static_cast<int32_t>(reqNo) < static_cast<int32_t>(static_cast<int16_t>(c.s32((b + 0x14u)))))
    {
        row = c.u32((b + 0x18u));
        row = row + (static_cast<uint32_t>(static_cast<int32_t>(reqNo)) * 48u);
        if ((static_cast<int32_t>(c.u16((row + 0xEu))) & 0x8000) == 0)
        {
            c.copy(dst, row, 0x30u);
            c.put16(dst, bank);
            c.put16((dst + 0x2u), reqNo);
            result = 0;
            goto done;
        }
    }
    c.call(0x375B90u, 0x375B7Cu, {I16(bank), I16(reqNo), I(dst)}); // InitSoundEntry_375B90
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003749d8.c

// InitSoundEntry_375B90
template <class Env>
bool f375B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blkNo{};
    int16_t reqNo{};
    uint32_t e{};
    blkNo = static_cast<int16_t>(c.arg(0));
    reqNo = static_cast<int16_t>(c.arg(1));
    e = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x375BC8u, {I(e), I(0), I(0x30u)}); // func_003A52F0
    c.put16((e + 0x2u), reqNo);
    c.put16(e, blkNo);
    c.put16((e + 0xEu), 0x8000u);
done:
    return c.leave();
}

// BuildSoundEvent_375BF0
template <class Env>
bool f375BF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t e{};
    uint32_t v{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    e = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((e + 0xEu))) & 0x8000) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x376978u, 0x375C1Cu, {}); // func_00376978
    t1 = static_cast<uint32_t>(c.v0());
    v = t1;
    if (v == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put16(v, 1u);
    c.call(0x377FF8u, 0x375C30u, {}); // SdeSndIdNew
    t2 = static_cast<int32_t>(c.v0());
    c.put32((v + 0x4u), t2);
    c.put8((v + 0x8u), c.u8((e + 0x6u)));
    c.put8((v + 0x9u), 4u);
    c.put16((v + 0xAu), (-1));
    c.copy((v + 0x10u), e, 0x30u);
    result = c.s32((v + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// BuildSoundEventCd0_375CD0
template <class Env>
bool f375CD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t e{};
    uint32_t v{};
    uint32_t t1{};
    int32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    e = static_cast<uint32_t>(c.arg(1));
    c.call(0x376978u, 0x375CECu, {}); // func_00376978
    t1 = static_cast<uint32_t>(c.v0());
    v = t1;
    if (v == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put8((v + 0x8u), 0x10u);
    c.put32((v + 0x4u), id);
    c.put8((v + 0x9u), 4u);
    c.put16(v, 1u);
    c.put16((v + 0xAu), 1);
    c.copy((v + 0x10u), e, 0x30u);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00375d98.c

// SdeSsqFadeSet
template <class Env>
bool f375D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t target{};
    int16_t a{};
    int16_t b{};
    target = static_cast<int32_t>(c.arg(0));
    a = static_cast<int16_t>(c.arg(1));
    b = static_cast<int16_t>(c.arg(2));
    if (target == 0)
    {
        c.call(0x375DE0u, 0x375DC0u, {I16(a), I16(b)}); // ForwardSoundEventAll_375DE0
    }
    else
    {
        c.call(0x375E78u, 0x375DD0u, {I(target), I16(a), I16(b)}); // BuildSoundEventEntry_375E78
    }
done:
    return c.leave();
}

// ---- src/cod/003749d8.c

// ForwardSoundEventAll_375DE0
template <class Env>
bool f375DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t vol{};
    int16_t count{};
    uint32_t slot{};
    uint32_t end{};
    int32_t t1{};
    int32_t result{};
    vol = static_cast<int16_t>(c.arg(0));
    count = static_cast<int16_t>(c.arg(1));
    slot = 0x770850u;
    end = 0x773250u;
    for (;;)
    {
        {
            if (static_cast<int32_t>(c.u16(slot)) != 0)
            {
                c.call(0x375E78u, 0x375E34u, {I(c.s32((slot + 0x4u))), I16(vol), I16(count)}); // BuildSoundEventEntry_375E78
                t1 = static_cast<int32_t>(c.v0());
                if (t1 == (-1))
                {
                    result = (-1);
                    goto done;
                }
            }
            slot = slot + 224u;
        }
        if (!(static_cast<int32_t>(slot) < static_cast<int32_t>(end))) break;
        c.loop();
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// BuildSoundEventEntry_375E78
template <class Env>
bool f375E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int16_t vol{};
    int16_t count{};
    uint32_t v{};
    uint32_t t1{};
    int32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    vol = static_cast<int16_t>(c.arg(1));
    count = static_cast<int16_t>(c.arg(2));
    c.call(0x376978u, 0x375EA4u, {}); // func_00376978
    t1 = static_cast<uint32_t>(c.v0());
    v = t1;
    if (v == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(v, 1u);
    c.put16((v + 0x26u), count);
    c.put32((v + 0x4u), id);
    c.put8((v + 0x8u), 0x10u);
    c.put8((v + 0x9u), 4u);
    c.put16((v + 0x22u), vol);
    c.put16((v + 0xAu), 0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00375ef8.c

// GetSoundEntryStatus_375EF8
template <class Env>
bool f375EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t slot{};
    int32_t r{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    id = static_cast<int32_t>(c.arg(0));
    c.call(0x3769B0u, 0x375F0Cu, {I(id)}); // SndVoice_find
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        result = 1;
        goto done;
    }
    c.call(0x376A90u, 0x375F1Cu, {I(id)}); // func_00376A90
    t2 = static_cast<uint32_t>(c.v0());
    slot = t2;
    if (!(slot != 0))
    {
        result = 0;
        goto done;
    }
    r = 2;
    if ((static_cast<int32_t>(c.u16(slot)) & 256) != 0)
    {
        r = 6;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00375f68.c

// func_00375F68
template <class Env>
bool f375F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x375FA0u, 0x375F78u, {}); // ClearEventFlagsPending_375FA0
    c.call(0x376008u, 0x375F80u, {}); // ClearPendingEntries_376008
    c.call(0x376370u, 0x375F88u, {}); // SndSlot_updateAll
    c.call(0x37BE98u, 0x375F90u, {}); // SdeVoiceExecute
done:
    return c.leave();
}

// ---- src/cod/00375ef8.c

// ClearEventFlagsPending_375FA0
template <class Env>
bool f375FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sys{};
    uint16_t v{};
    sys = 0x76A790u;
    v = c.u16((sys + 0x22u));
    if ((static_cast<int32_t>(v) & 16) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>((static_cast<int32_t>(v) & (-17))));
        c.call(0x37D9B0u, 0x375FD4u, {I(4), I(1)}); // SeqNode_setSubByKind
        v = c.u16((sys + 0x22u));
    }
    if ((static_cast<int32_t>(v) & 32) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>((static_cast<int32_t>(v) & (-33))));
        c.call(0x37D9B0u, 0x375FF4u, {I(4), I(2)}); // SeqNode_setSubByKind
    }
done:
    return c.leave();
}

// ClearPendingEntries_376008
template <class Env>
bool f376008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int32_t i{};
    int32_t t1{};
    v = 0x76F050u;
    i = 95;
    for (;;)
    {
        {
            if (static_cast<int32_t>(c.u16(v)) != 0)
            {
                if ((static_cast<int32_t>(c.u8((v + 0x8u))) & 16) != 0)
                {
                    c.call(0x376200u, 0x37604Cu, {I(v)}); // BuildSlotEntry_376200
                }
                else
                {
                    c.call(0x376080u, 0x37605Cu, {I(v)}); // SndSlot_startFromDesc
                }
                c.put16(v, 0u);
            }
            v = v + 64u;
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 >= 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/0030d190.c

// SndSlot_startFromDesc
template <class Env>
bool f376080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    uint32_t s{};
    uint32_t base{};
    uint32_t tbl{};
    uint16_t vol{};
    uint16_t ste{};
    uint32_t p{};
    uint32_t t1{};
    int32_t result{};
    int16_t t2{};
    int16_t t3{};
    v = static_cast<uint32_t>(c.arg(0));
    c.call(0x376A10u, 0x37609Cu, {I((v + 0x10u))}); // FindSlotEntry_376A10
    t1 = static_cast<uint32_t>(c.v0());
    s = t1;
    if (s == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(s, 1u);
    c.put32((s + 0x4u), c.s32((v + 0x4u)));
    c.put16((s + 0x8u), c.s16((v + 0x10u)));
    c.put16((s + 0xAu), c.s16((v + 0x12u)));
    c.put16((s + 0xCu), c.s16((v + 0x14u)));
    c.put8((s + 0xEu), c.u8((v + 0x16u)));
    c.put8((s + 0xFu), c.u8((v + 0x17u)));
    c.put8((s + 0x10u), c.s8((v + 0x18u)));
    c.put16((s + 0x12u), 0u);
    c.put16((s + 0x14u), c.u16((v + 0x1Cu)));
    c.put16((s + 0x16u), c.u16((v + 0x1Eu)));
    vol = static_cast<uint16_t>(c.s16((v + 0x20u)));
    c.put16((s + 0x18u), static_cast<int16_t>(vol));
    c.put16((s + 0x1Au), 0);
    c.put16((s + 0x1Cu), 0);
    c.put16((s + 0x1Eu), 0);
    ste = static_cast<uint16_t>(c.s16((v + 0x28u)));
    c.put16((s + 0x20u), ste);
    c.put16((s + 0x22u), c.s16((v + 0x2Au)));
    c.call(0x3780B0u, 0x376130u, {I16(static_cast<int16_t>(ste)), I16(static_cast<int16_t>(vol))}); // func_003780B0
    t2 = static_cast<int16_t>(c.v0());
    c.put16((s + 0x24u), t2);
    c.call(0x3780B0u, 0x376140u, {I16(c.s16((s + 0x22u))), I16(c.s16((s + 0x18u)))}); // func_003780B0
    t3 = static_cast<int16_t>(c.v0());
    c.put16((s + 0x26u), t3);
    c.put16((s + 0x28u), c.s16((v + 0x2Cu)));
    c.put16((s + 0x2Au), c.s16((v + 0x34u)));
    base = c.u32(((0x76EA50u + static_cast<uint32_t>(c.s16((s + 0x8u))) * 32u) + 0x1Cu));
    tbl = static_cast<uint32_t>((add((shl(static_cast<int32_t>(c.s16((s + 0xCu))), 2)), static_cast<int32_t>(base))));
    p = (base + static_cast<uint32_t>(c.s32(tbl)));
    c.put32((s + 0x2Cu), p);
    c.put32((s + 0x30u), p);
    c.put32((s + 0x34u), p);
    c.put32((s + 0x38u), c.s32(p));
    c.put8((s + 0x3Cu), static_cast<int8_t>(c.u8((p + 0x4u))));
    c.put8((s + 0x3Du), static_cast<int8_t>(c.u8((p + 0x5u))));
    c.call(0x3761D0u, 0x3761ACu, {I(s)}); // ctlTrkInit
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f9dc8.c

// ctlTrkInit
template <class Env>
bool f3761D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t cue{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    slot = static_cast<uint32_t>(c.arg(0));
    cue = (slot + 0x40u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16((cue + 0x2u), static_cast<uint16_t>(i));
            c.put16(cue, 0u);
            c.put32((cue + 0x4u), 0);
            c.put16((cue + 0x12u), 0);
            cue = cue + 20u;
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00375ef8.c

// BuildSlotEntry_376200
template <class Env>
bool f376200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    v = static_cast<uint32_t>(c.arg(0));
    c.call(0x376A90u, 0x376218u, {I(c.s32((v + 0x4u)))}); // func_00376A90
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    if (slot == 0x0u)
    {
        result = (-1);
        goto done;
    }
    if (static_cast<int32_t>(c.s16((v + 0xAu))) == 0)
    {
        c.call(0x376260u, 0x376238u, {I(slot), I(v)}); // SetSlotEntry_376260
    }
    else
    {
        c.call(0x3762D8u, 0x376248u, {I(slot), I(v)}); // cmdParaChg
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fcde8.c

// SetSlotEntry_376260
template <class Env>
bool f376260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t v{};
    uint32_t fade{};
    uint16_t count{};
    slot = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    fade = (v + 0x20u);
    count = static_cast<uint16_t>(c.s16((fade + 0x6u)));
    if (static_cast<int32_t>(static_cast<uint16_t>((add(static_cast<int32_t>(count), 1)))) < 2)
    {
        c.call(0x376AE0u, 0x376294u, {I(slot), I(static_cast<int32_t>(static_cast<int16_t>(count)))}); // ClearSlotRefs_376AE0
        goto done;
    }
    c.put16((slot + 0x1Au), static_cast<int16_t>((shl(static_cast<int32_t>(c.s16((fade + 0x2u))), 8))));
    c.put16((slot + 0x1Eu), c.s16((fade + 0x6u)));
    c.call(0x378020u, 0x3762B8u, {I((slot + 0x18u))}); // SdeFadeSpdSet
    c.put16(slot, static_cast<uint16_t>(static_cast<int32_t>(c.u16(slot)) | 256));
done:
    return c.leave();
}

// ---- src/cod/00146978.c

// cmdParaChg
template <class Env>
bool f3762D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t v{};
    slot = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u16((v + 0x1Au))) & 1) != 0)
    {
        c.put16((slot + 0x20u), static_cast<uint16_t>(c.s16((v + 0x28u))));
        c.put16((slot + 0x12u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((slot + 0x12u))) | 1));
    }
    if ((static_cast<int32_t>(c.u16((v + 0x1Au))) & 2) != 0)
    {
        c.put16((slot + 0x22u), c.s16((v + 0x2Au)));
        c.put16((slot + 0x12u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((slot + 0x12u))) | 1));
    }
    if ((static_cast<int32_t>(c.u16((v + 0x1Au))) & 4) != 0)
    {
        c.put16((slot + 0x28u), c.s16((v + 0x2Cu)));
        c.put16((slot + 0x12u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((slot + 0x12u))) | 2));
    }
    if ((static_cast<int32_t>(c.u16((v + 0x1Au))) & 8) != 0)
    {
        c.put16((slot + 0x2Au), c.s16((v + 0x34u)));
        c.put16((slot + 0x12u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((slot + 0x12u))) | 4));
    }
done:
    return c.leave();
}

// ---- src/cod/00308f40.c

// SndSlot_updateAll
template <class Env>
bool f376370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t slot{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            slot = (0x770850u + static_cast<uint32_t>(i) * 224u);
            if (static_cast<int32_t>(c.u16(slot)) != 0)
            {
                if ((static_cast<int32_t>(c.u16(slot)) & 0x1000) != 0)
                {
                    c.call(0x376400u, 0x3763A8u, {I(slot)}); // ClearInvalidEntry_376400
                }
                else
                {
                    c.call(0x376438u, 0x3763B8u, {I(slot)}); // ssqCtlPodMain
                }
                if (static_cast<int32_t>(c.u16(slot)) != 0)
                {
                    c.call(0x376720u, 0x3763CCu, {I(slot)}); // ssqCtlTrkControl
                    c.call(0x3767B0u, 0x3763D4u, {I(slot)}); // UpdateSlotState_3767B0
                    c.call(0x376820u, 0x3763DCu, {I(slot)}); // UpdatePendingFlags_376820
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00375ef8.c

// ClearInvalidEntry_376400
template <class Env>
bool f376400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t t1{};
    slot = static_cast<uint32_t>(c.arg(0));
    c.call(0x37D0A8u, 0x376418u, {I(c.s32((slot + 0x4u)))}); // func_0037D0A8
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 == 0x0u)
    {
        c.put16(slot, 0u);
        c.put32((slot + 0x4u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/00376438.c

// ssqCtlPodMain
template <class Env>
bool f376438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    int32_t ret{};
    int32_t t1{};
    slot = static_cast<uint32_t>(c.arg(0));
    for (;;)
    {
        {
            if (c.s32((slot + 0x38u)) == 0)
            {
                c.callAt(c.u32((0x3F2188u + static_cast<uint32_t>(c.s8((slot + 0x3Du))) * 4u)), 0x3764DCu, {I(slot), I(((slot + static_cast<uint32_t>(c.s8((slot + 0x3Cu))) * 20u) + 0x40u))});
                t1 = static_cast<int32_t>(c.v0());
                ret = t1;
                if ((static_cast<int32_t>(c.u16(slot)) & 0x1000) != 0)
                {
                    break;
                }
                if (ret == 0)
                {
                    c.put32((slot + 0x30u), c.u32((slot + 0x30u)) + 16u);
                }
                c.put32((slot + 0x38u), c.s32(c.u32((slot + 0x30u))));
                c.put8((slot + 0x3Cu), static_cast<int8_t>(c.u8((c.u32((slot + 0x30u)) + 0x4u))));
                c.put8((slot + 0x3Du), static_cast<int8_t>(c.u8((c.u32((slot + 0x30u)) + 0x5u))));
                if (c.s32((slot + 0x38u)) != 0)
                {
                    c.put32((slot + 0x38u), sub(c.s32((slot + 0x38u)), 1));
                    c.loop();
                    goto done;
                }
            }
            else
            {
                c.put32((slot + 0x38u), sub(c.s32((slot + 0x38u)), 1));
                c.loop();
                goto done;
            }
        }
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/00376508.c

// func_00376508
template <class Env>
bool f376508(Env &env, R5900Context *ctx)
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

// ---- src/cod/00375ef8.c

// BuildLinkedEntry_376510
template <class Env>
bool f376510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t cue{};
    uint16_t flags{};
    int32_t result{};
    int32_t t1{};
    slot = static_cast<uint32_t>(c.arg(0));
    cue = static_cast<uint32_t>(c.arg(1));
    flags = c.u16(cue);
    if ((static_cast<int32_t>(flags) & 1) != 0)
    {
        if ((static_cast<int32_t>(flags) & 2) == 0)
        {
            result = 0;
            goto done;
        }
    }
    c.put16(cue, 1u);
    c.call(0x377FF8u, 0x37654Cu, {}); // SdeSndIdNew
    t1 = static_cast<int32_t>(c.v0());
    c.put32((cue + 0x4u), t1);
    c.put16((cue + 0x8u), c.s16((slot + 0x8u)));
    c.put16((cue + 0xAu), c.s16((c.u32((slot + 0x30u)) + 0x6u)));
    c.call(0x3768B0u, 0x376570u, {I(slot), I(cue)}); // InitRandFields_3768B0
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// BuildMsgNode_376588
template <class Env>
bool f376588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t cue{};
    uint32_t c_{};
    uint32_t t1{};
    int32_t result{};
    slot = static_cast<uint32_t>(c.arg(0));
    cue = static_cast<uint32_t>(c.arg(1));
    c.call(0x37D170u, 0x3765A4u, {}); // func_0037D170
    t1 = static_cast<uint32_t>(c.v0());
    c_ = t1;
    if (c_ == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put16(c_, 1u);
    c.put32((c_ + 0x4u), c.s32((cue + 0x4u)));
    c.put32((c_ + 0x8u), c.s32((slot + 0x4u)));
    c.put8((c_ + 0xCu), 0x10u);
    c.put8((c_ + 0xDu), 4u);
    c.put16((c_ + 0x10u), (-1));
    c.put16((c_ + 0xEu), 0);
    c.put16((c_ + 0x12u), static_cast<int16_t>(c.u16((slot + 0x2u))));
    c.put16((c_ + 0x14u), static_cast<int16_t>(c.u16((cue + 0x2u))));
    c.call(0x376CF8u, 0x3765FCu, {I(slot), I(c_)}); // SdeSsqVexeComParaSet
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// BuildHitMsgNode_376618
template <class Env>
bool f376618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t cue{};
    uint32_t c_{};
    uint32_t t1{};
    int32_t result{};
    slot = static_cast<uint32_t>(c.arg(0));
    cue = static_cast<uint32_t>(c.arg(1));
    c.call(0x3768B0u, 0x376638u, {I(slot), I(cue)}); // InitRandFields_3768B0
    c.call(0x37D170u, 0x376640u, {}); // func_0037D170
    t1 = static_cast<uint32_t>(c.v0());
    c_ = t1;
    if (c_ == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put16(c_, 1u);
    c.put32((c_ + 0x4u), c.s32((cue + 0x4u)));
    c.put32((c_ + 0x8u), c.s32((slot + 0x4u)));
    c.put8((c_ + 0xCu), 0x10u);
    c.put8((c_ + 0xDu), 4u);
    c.put16((c_ + 0xEu), 1);
    c.put16((c_ + 0x10u), 0);
    c.put16((c_ + 0x12u), static_cast<int16_t>(c.u16((slot + 0x2u))));
    c.put16((c_ + 0x14u), static_cast<int16_t>(c.u16((cue + 0x2u))));
    c.call(0x376CF8u, 0x376694u, {I(slot), I(c_)}); // SdeSsqVexeComParaSet
    c.put16((c_ + 0x2Au), 0xDu);
    c.put16((c_ + 0x30u), c.s16((cue + 0xCu)));
    c.put16((c_ + 0x32u), c.s16((cue + 0xCu)));
    c.put16((c_ + 0x34u), c.s16((cue + 0xEu)));
    c.put16((c_ + 0x3Cu), c.s16((cue + 0x10u)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00366918.c

// ssqPodLoopTop
template <class Env>
bool f3766E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t t{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    t = (add(c.s32((p + 0x30u)), 16));
    c.put32((p + 0x30u), t);
    c.put32((p + 0x34u), t);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003766f8.c

// ssqPodLoopEnd
template <class Env>
bool f3766F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x30u), c.s32((a0 + 0x34u)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00376708.c

// ssqPodEnd
template <class Env>
bool f376708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put16(a0, static_cast<int16_t>((static_cast<int32_t>(c.u16(a0)) | 0x1000)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00376720.c

// ssqCtlTrkControl
template <class Env>
bool f376720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    int32_t i{};
    uint32_t cue{};
    [[maybe_unused]] uint32_t once0{};
    slot = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            cue = ((slot + static_cast<uint32_t>(i) * 20u) + 0x40u);
            if (((static_cast<int32_t>(c.u16(cue)) == 0) || ((static_cast<int32_t>(c.u16(cue)) & 2) != 0)))
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.s16((cue + 0x12u))) == 0)
            {
                c.put16(cue, static_cast<uint16_t>(static_cast<int32_t>(c.u16(cue)) | 2));
                c.call(0x376B80u, 0x376778u, {I(slot), I(cue)}); // func_00376B80
            }
            else
            {
                c.put16((cue + 0x12u), static_cast<int16_t>(c.s16((cue + 0x12u)) - 1));
            }
        }
        cont1:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001fcde8.c

// UpdateSlotState_3767B0
template <class Env>
bool f3767B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint16_t state{};
    int16_t cur{};
    int16_t target{};
    slot = static_cast<uint32_t>(c.arg(0));
    state = c.u16(slot);
    if ((static_cast<int32_t>(state) & 256) != 0)
    {
        cur = c.s16((slot + 0x18u));
        target = c.s16((slot + 0x1Au));
        if (static_cast<int32_t>(cur) == static_cast<int32_t>(target))
        {
            c.put16(slot, static_cast<uint16_t>((static_cast<int32_t>(state) & (-257))));
            if (static_cast<int32_t>(cur) == 0)
            {
                c.call(0x376AE0u, 0x3767F4u, {I(slot), I(0)}); // ClearSlotRefs_376AE0
            }
        }
        else
        {
            c.call(0x378070u, 0x376804u, {I((slot + 0x18u))}); // func_00378070
            c.put16((slot + 0x12u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((slot + 0x12u))) | 1));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00375ef8.c

// UpdatePendingFlags_376820
template <class Env>
bool f376820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    int16_t t1{};
    int16_t t2{};
    slot = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((slot + 0x12u))) & 1) != 0)
    {
        c.call(0x3780B0u, 0x37684Cu, {I16(static_cast<int16_t>(c.u16((slot + 0x20u)))), I16(c.s16((slot + 0x18u)))}); // func_003780B0
        t1 = static_cast<int16_t>(c.v0());
        c.put16((slot + 0x24u), t1);
        c.call(0x3780B0u, 0x37685Cu, {I16(c.s16((slot + 0x22u))), I16(c.s16((slot + 0x18u)))}); // func_003780B0
        t2 = static_cast<int16_t>(c.v0());
        c.put16((slot + 0x26u), t2);
        c.call(0x376D28u, 0x37686Cu, {I(slot), I16(1u)}); // SdeSsqVregParaChange
    }
    if ((static_cast<int32_t>(c.u16((slot + 0x12u))) & 2) != 0)
    {
        c.call(0x376D28u, 0x376884u, {I(slot), I16(2u)}); // SdeSsqVregParaChange
    }
    if ((static_cast<int32_t>(c.u16((slot + 0x12u))) & 4) != 0)
    {
        c.call(0x376D28u, 0x37689Cu, {I(slot), I16(4u)}); // SdeSsqVregParaChange
    }
    c.put16((slot + 0x12u), 0u);
done:
    return c.leave();
}

// InitRandFields_3768B0
template <class Env>
bool f3768B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t cue{};
    uint32_t pc{};
    int32_t max_{};
    int16_t result_{};
    int32_t t1{};
    uint32_t x{};
    int32_t t2{};
    int32_t q_{};
    slot = static_cast<uint32_t>(c.arg(0));
    cue = static_cast<uint32_t>(c.arg(1));
    pc = c.u32((slot + 0x30u));
    c.put16((cue + 0xCu), c.s16((pc + 0x8u)));
    c.put16((cue + 0xEu), c.s16((pc + 0xAu)));
    c.put16((cue + 0x10u), c.s16((pc + 0xCu)));
    max_ = static_cast<int32_t>(c.s16((pc + 0xEu)));
    if (max_ == 0)
    {
        c.put16((cue + 0x12u), 0);
        goto done;
    }
    if (max_ < 17)
    {
        c.call(0x377FA0u, 0x376904u, {}); // SdeRndGet
        t1 = static_cast<int32_t>(c.v0());
        result_ = static_cast<int16_t>((remainder(t1, (add(max_, 1)))));
    }
    else
    {
        c.call(0x377FA0u, 0x37692Cu, {}); // SdeRndGet
        t2 = static_cast<int32_t>(c.v0());
        x = static_cast<uint32_t>(t2);
        q_ = (quotient(max_, 16));
        result_ = static_cast<int16_t>((mul(static_cast<int32_t>((remainder(x, 0x11u))), q_)));
    }
    c.put16((cue + 0x12u), result_);
done:
    return c.leave();
}

// ---- src/cod/003769b0.c

// SndVoice_find
template <class Env>
bool f3769B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t v{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    v = 0x76F050u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 96)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(c.u16(v)) != 0) && (!((static_cast<int32_t>(c.u8((v + 0x8u))) & 16) != 0))))
            {
                if (id == 0)
                {
                    result = v;
                    goto done;
                }
                if (c.s32((v + 0x4u)) == id)
                {
                    result = v;
                    c.loop();
                    goto done;
                }
            }
        }
        i = add(i, 1);
        v = v + 64u;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00375ef8.c

// FindSlotEntry_376A10
template <class Env>
bool f376A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t row{};
    uint32_t slot{};
    uint32_t result{};
    int32_t prio{};
    int32_t cur{};
    row = static_cast<uint32_t>(c.arg(0));
    slot = (0x770850u + static_cast<uint32_t>(c.s8((row + 0x9u))) * 224u);
    if (static_cast<int32_t>(c.u16(slot)) == 0)
    {
        result = slot;
        goto done;
    }
    prio = static_cast<int32_t>(c.s8((row + 0x8u)));
    cur = static_cast<int32_t>(c.s8((slot + 0x10u)));
    if (prio < cur)
    {
        result = 0x0u;
        goto done;
    }
    if (prio == cur)
    {
        if ((static_cast<int32_t>(c.u16((row + 0xEu))) & 32) == 0)
        {
            result = 0x0u;
            goto done;
        }
    }
    c.call(0x376AE0u, 0x376A78u, {I(slot), I((-1))}); // ClearSlotRefs_376AE0
    result = slot;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00376a90.c

// func_00376A90
template <class Env>
bool f376A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    uint32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = (0x770850u + static_cast<uint32_t>(i) * 224u);
            if (static_cast<int32_t>(c.u16(p)) != 0)
            {
                if (id == 0)
                {
                    result = p;
                    goto done;
                }
                if (c.s32((p + 0x4u)) == id)
                {
                    result = p;
                    c.loop();
                    goto done;
                }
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

// ---- src/cod/00375ef8.c

// ClearSlotRefs_376AE0
template <class Env>
bool f376AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    int32_t arg{};
    int16_t a{};
    uint32_t n{};
    uint32_t end{};
    slot = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    a = static_cast<int16_t>(arg);
    n = 0x76CF20u;
    end = 0x76DE20u;
    for (;;)
    {
        {
            if (static_cast<int32_t>(c.u16(n)) != 0)
            {
                if ((static_cast<int32_t>(c.u8((n + 0x5u))) & 4) != 0)
                {
                    if (c.s32((n + 0x14u)) == c.s32((slot + 0x4u)))
                    {
                        c.call(0x37D8B8u, 0x376B4Cu, {I(n), I16(a)}); // func_0037D8B8
                    }
                }
            }
            n = n + 80u;
        }
        if (!(static_cast<int32_t>(n) < static_cast<int32_t>(end))) break;
        c.loop();
    }
    c.put16(slot, 0u);
    c.put32((slot + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/00376b80.c

// func_00376B80
template <class Env>
bool f376B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t cue{};
    uint32_t row{};
    uint32_t c_{};
    int32_t flags{};
    uint32_t t1{};
    slot = static_cast<uint32_t>(c.arg(0));
    cue = static_cast<uint32_t>(c.arg(1));
    row = c.u32(((0x76EA50u + static_cast<uint32_t>(c.s16((slot + 0x8u))) * 32u) + 0x4u));
    row = row + (static_cast<uint32_t>(static_cast<int32_t>(c.s16((cue + 0xAu)))) * 48u);
    if ((static_cast<int32_t>(c.u16((row + 0xEu))) & 0x8000) != 0)
    {
        goto done;
    }
    c.call(0x37D170u, 0x376BE8u, {}); // func_0037D170
    t1 = static_cast<uint32_t>(c.v0());
    c_ = t1;
    if (c_ == 0x0u)
    {
        goto done;
    }
    c.put16(c_, 3u);
    flags = 23;
    c.put32((c_ + 0x4u), c.s32((cue + 0x4u)));
    c.put32((c_ + 0x8u), c.s32((slot + 0x4u)));
    c.put8((c_ + 0xCu), c.u8((slot + 0xEu)));
    c.put8((c_ + 0xDu), 4u);
    c.put16((c_ + 0xEu), (-1));
    c.put16((c_ + 0x10u), 0);
    c.put16((c_ + 0x12u), static_cast<int16_t>(c.u16((slot + 0x2u))));
    c.put16((c_ + 0x14u), static_cast<int16_t>(c.u16((cue + 0x2u))));
    c.call(0x376CF8u, 0x376C44u, {I(slot), I(c_)}); // SdeSsqVexeComParaSet
    c.put16((c_ + 0x20u), c.s16((cue + 0x8u)));
    c.put16((c_ + 0x22u), c.s16((cue + 0xAu)));
    c.put16((c_ + 0x24u), c.s16((row + 0x4u)));
    c.put8((c_ + 0x26u), static_cast<int8_t>((add(static_cast<int32_t>(c.u8((slot + 0xFu))), static_cast<int32_t>(c.u16((cue + 0x2u)))))));
    c.put8((c_ + 0x27u), 0);
    c.put8((c_ + 0x28u), 127);
    c.put8((c_ + 0x29u), 0);
    c.put16((c_ + 0x2Au), 0u);
    c.put16((c_ + 0x2Cu), c.u16((slot + 0x14u)));
    c.put16((c_ + 0x2Eu), static_cast<uint16_t>(flags));
    c.put16((c_ + 0x30u), c.s16((cue + 0xCu)));
    c.put16((c_ + 0x32u), c.s16((cue + 0xCu)));
    c.put16((c_ + 0x34u), c.s16((cue + 0xEu)));
    c.put16((c_ + 0x36u), 0);
    c.put16((c_ + 0x38u), c.s16((row + 0x18u)));
    c.put16((c_ + 0x3Au), c.s16((row + 0x1Au)));
    c.put16((c_ + 0x3Cu), c.s16((cue + 0x10u)));
    c.put8((c_ + 0x3Eu), (-1));
    c.put8((c_ + 0x41u), 0);
    c.put8((c_ + 0x40u), 0);
    c.put8((c_ + 0x43u), 0);
    c.put8((c_ + 0x42u), 0);
done:
    return c.leave();
}

// ---- src/cod/00344bc0.c

// SdeSsqVexeComParaSet
template <class Env>
bool f376CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t c_{};
    slot = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    c.put16((c_ + 0x16u), c.u16((slot + 0x16u)));
    c.put16((c_ + 0x18u), c.s16((slot + 0x24u)));
    c.put16((c_ + 0x1Au), c.s16((slot + 0x26u)));
    c.put16((c_ + 0x1Cu), c.s16((slot + 0x28u)));
    c.put16((c_ + 0x1Eu), c.s16((slot + 0x2Au)));
done:
    return c.leave();
}

// ---- src/cod/001f6b78.c

// SdeSsqVregParaChange
template <class Env>
bool f376D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint16_t mode{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t n{};
    slot = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint16_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            n = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            if (static_cast<int32_t>(c.u16(n)) == 0)
            {
                goto cont1;
            }
            if ((static_cast<int32_t>(c.u8((n + 0x5u))) & 4) == 0)
            {
                goto cont1;
            }
            if (c.s32((n + 0x14u)) != c.s32((slot + 0x4u)))
            {
                goto cont1;
            }
            switch (static_cast<int32_t>(mode))
            {
                case 1:;
                c.put16((n + 0x26u), static_cast<uint16_t>(c.s16((slot + 0x24u))));
                c.put16((n + 0x28u), static_cast<uint16_t>(c.s16((slot + 0x26u))));
                c.put16((n + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((n + 0x6u))) | 9));
                break;
                case 2:;
                c.put16((n + 0x2Cu), static_cast<uint16_t>(c.s16((slot + 0x28u))));
                c.put16((n + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((n + 0x6u))) | 10));
                break;
                case 4:;
                c.put16((n + 0x2Eu), static_cast<uint16_t>(c.s16((slot + 0x2Au))));
                c.put16((n + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((n + 0x6u))) | 4));
                break;
            }
        }
        cont1:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00376e00.c

// func_00376E00
template <class Env>
bool f376E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x376E38u, 0x376E10u, {}); // ClearPendingFlagEvents_376E38
    c.call(0x376EA0u, 0x376E18u, {}); // SndReq_runQueued
    c.call(0x3774A8u, 0x376E20u, {}); // SdeStrControl
    c.call(0x37BE98u, 0x376E28u, {}); // SdeVoiceExecute
done:
    return c.leave();
}

// ---- src/cod/00376e38.c

// ClearPendingFlagEvents_376E38
template <class Env>
bool f376E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint16_t v{};
    p = 0x76A790u;
    v = c.u16((p + 0x22u));
    if ((static_cast<int32_t>(v) & 4) != 0)
    {
        c.put16((p + 0x22u), static_cast<uint16_t>((static_cast<int32_t>(v) & 0xFFFB)));
        c.call(0x37D9B0u, 0x376E6Cu, {I(2), I(1)}); // SeqNode_setSubByKind
    }
    v = c.u16((p + 0x22u));
    if ((static_cast<int32_t>(v) & 8) != 0)
    {
        c.put16((p + 0x22u), static_cast<uint16_t>((static_cast<int32_t>(v) & 0xFFF7)));
        c.call(0x37D9B0u, 0x376E8Cu, {I(2), I(2)}); // SeqNode_setSubByKind
    }
done:
    return c.leave();
}

// ---- src/cod/00376ea0.c

// SndReq_runQueued
template <class Env>
bool f376EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t r{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            r = (0x76E590u + static_cast<uint32_t>(i) * 112u);
            if (static_cast<int32_t>(c.u16(r)) != 0)
            {
                if ((static_cast<int32_t>(c.u8((r + 0x8u))) & 16) != 0)
                {
                    c.call(0x3772D8u, 0x376EE0u, {I(r)}); // rexeCmdExec
                }
                else
                {
                    c.call(0x376F18u, 0x376EF0u, {I(r)}); // rexeCtlOpen
                }
                c.put16(r, 0u);
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00376f18.c

// rexeCtlOpen
template <class Env>
bool f376F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t r{};
    uint32_t c_{};
    uint32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    r = static_cast<uint32_t>(c.arg(0));
    c_ = (0x76E910u + static_cast<uint32_t>(c.s16((r + 0xCu))) * 160u);
    if (static_cast<int32_t>(c.u16(c_)) != 0)
    {
        result = (-1);
        goto done;
    }
    c.put16(c_, 1u);
    c.put32((c_ + 0x4u), c.s32((r + 0x4u)));
    c.put16((c_ + 0x8u), static_cast<int16_t>(c.u16((r + 0x10u))));
    c.put16((c_ + 0xAu), static_cast<int16_t>(c.u16((r + 0x12u))));
    c.put16((c_ + 0xCu), static_cast<int16_t>(c.u16((r + 0x14u))));
    c.put8((c_ + 0xEu), c.u8((r + 0x8u)));
    c.put8((c_ + 0xFu), 2u);
    c.put16((c_ + 0x10u), 0);
    c.put16((c_ + 0x12u), static_cast<int16_t>(c.u16((r + 0x1Cu))));
    c.put16((c_ + 0x14u), 0);
    c.put16((c_ + 0x16u), 0);
    c.put16((c_ + 0x5Cu), static_cast<int16_t>(c.u16((r + 0x44u))));
    c.put16((c_ + 0x5Eu), static_cast<int16_t>(c.u16((r + 0x46u))));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (i <= (quotient((c.u32((r + 0x50u)) - 1u), 2u)))
            {
                c.put16(((c_ + i * 8u) + 0x38u), static_cast<int16_t>(c.u16(((r + i * 8u) + 0x20u))));
            }
            else
            {
                c.put16(((c_ + i * 8u) + 0x38u), 0);
            }
            c.put16(((c_ + i * 8u) + 0x3Au), 0);
            c.put16(((c_ + i * 8u) + 0x3Cu), 0);
            c.put16(((c_ + i * 8u) + 0x3Eu), 0);
            c.call(0x3780B0u, 0x377044u, {I(static_cast<int32_t>(c.s16((c_ + 0x5Cu)))), I(static_cast<int32_t>(c.s16(((c_ + i * 8u) + 0x38u))))}); // func_003780B0
            t1 = static_cast<int32_t>(c.v0());
            c.put16(((c_ + i * 2u) + 0x60u), static_cast<int16_t>(t1));
            c.call(0x3780B0u, 0x37705Cu, {I(static_cast<int32_t>(c.s16((c_ + 0x5Eu)))), I(static_cast<int32_t>(c.s16(((c_ + i * 8u) + 0x38u))))}); // func_003780B0
            t2 = static_cast<int32_t>(c.v0());
            c.put16(((c_ + i * 2u) + 0x68u), static_cast<int16_t>(t2));
        }
        i = i + 1u;
    }
    c.put32((c_ + 0x58u), c.s32((r + 0x40u)));
    c.put16((c_ + 0x70u), static_cast<int16_t>(c.u16((r + 0x48u))));
    c.put16((c_ + 0x72u), static_cast<int16_t>(c.u16((r + 0x4Au))));
    c.put16((c_ + 0x74u), 0);
    c.put16((c_ + 0x76u), 0);
    c.put32((c_ + 0x78u), c.u32((r + 0x50u)));
    c.put32((c_ + 0x7Cu), c.s32((r + 0x54u)));
    c.put32((c_ + 0x80u), c.s32((r + 0x58u)));
    c.put32((c_ + 0x84u), c.s32((r + 0x5Cu)));
    c.put32((c_ + 0x88u), c.s32((r + 0x60u)));
    c.put32((c_ + 0x8Cu), c.s32((r + 0x64u)));
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((c_ + i * 4u) + 0x18u), 0);
        }
        i = i + 1u;
    }
    i = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i < c.u32((c_ + 0x78u)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x377150u, 0x377108u, {I(c_), I((r + 0x10u)), I(i)}); // SndMsg_buildVoiceNode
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

// ---- src/cod/001a5208.c

// SndMsg_buildVoiceNode
template <class Env>
bool f377150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    uint32_t row{};
    uint32_t voice{};
    uint32_t c_{};
    int32_t code{};
    int32_t t1{};
    uint32_t t2{};
    int32_t result{};
    src = static_cast<uint32_t>(c.arg(0));
    row = static_cast<uint32_t>(c.arg(1));
    voice = static_cast<uint32_t>(c.arg(2));
    c.call(0x377FF8u, 0x377178u, {}); // SdeSndIdNew
    t1 = static_cast<int32_t>(c.v0());
    c.put32(((src + voice * 4u) + 0x18u), t1);
    c.call(0x37D170u, 0x37718Cu, {}); // func_0037D170
    t2 = static_cast<uint32_t>(c.v0());
    c_ = t2;
    if (c_ == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(c_, 1u);
    c.put32((c_ + 0x4u), c.s32(((src + voice * 4u) + 0x18u)));
    c.put32((c_ + 0x8u), c.s32((src + 0x4u)));
    c.put8((c_ + 0xCu), c.u8((src + 0xEu)));
    c.put8((c_ + 0xDu), 2u);
    c.put16((c_ + 0xEu), (-1));
    c.put16((c_ + 0x10u), 0);
    c.put16((c_ + 0x12u), static_cast<int16_t>(c.u16((src + 0x2u))));
    c.put16((c_ + 0x14u), static_cast<int16_t>(voice));
    c.put16((c_ + 0x16u), 0u);
    c.put16((c_ + 0x18u), static_cast<int16_t>(c.u16(((src + (voice >> 1) * 2u) + 0x60u))));
    c.put16((c_ + 0x1Au), static_cast<int16_t>(c.u16(((src + (voice >> 1) * 2u) + 0x68u))));
    code = 23;
    c.put16((c_ + 0x1Cu), static_cast<int16_t>(c.u16(((src + (voice & 1u) * 2u) + 0x70u))));
    c.put16((c_ + 0x1Eu), 0);
    c.put16((c_ + 0x20u), (-1));
    c.put16((c_ + 0x22u), (-1));
    c.put16((c_ + 0x24u), (-1));
    c.put8((c_ + 0x26u), static_cast<int8_t>((static_cast<uint32_t>(c.u8((row + 0x7u))) + voice)));
    c.put8((c_ + 0x27u), 0);
    c.put8((c_ + 0x28u), 127);
    c.put8((c_ + 0x29u), 0);
    c.put16((c_ + 0x2Au), 0u);
    if ((static_cast<int32_t>(c.u16((src + 0x12u))) & 1) != 0)
    {
        c.put16((c_ + 0x2Cu), 1u);
    }
    else
    {
        c.put16((c_ + 0x2Cu), 0u);
    }
    c.put16((c_ + 0x2Eu), static_cast<uint16_t>(code));
    c.put16((c_ + 0x30u), static_cast<int16_t>(c.u16((src + 0x5Cu))));
    c.put16((c_ + 0x32u), static_cast<int16_t>(c.u16((src + 0x5Eu))));
    c.put16((c_ + 0x34u), static_cast<int16_t>(c.u16(((src + (voice & 1u) * 2u) + 0x70u))));
    c.put16((c_ + 0x36u), 0);
    c.put16((c_ + 0x38u), 0);
    c.put16((c_ + 0x3Au), 0);
    c.put16((c_ + 0x3Cu), 0);
    c.put8((c_ + 0x3Eu), (-1));
    c.put8((c_ + 0x41u), 0);
    c.put8((c_ + 0x40u), 0);
    c.put8((c_ + 0x43u), 0);
    c.put8((c_ + 0x42u), 0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003772d8.c

// rexeCmdExec
template <class Env>
bool f3772D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    uint32_t ch{};
    int32_t result{};
    c_ = static_cast<uint32_t>(c.arg(0));
    ch = (0x76E910u + static_cast<uint32_t>(c.s16((c_ + 0xCu))) * 160u);
    if (static_cast<int32_t>(c.u16(ch)) == 0)
    {
        result = (-1);
        goto done;
    }
    switch (static_cast<int32_t>(c.s16((c_ + 0xAu))))
    {
        case 0:;
        c.call(0x377378u, 0x37734Cu, {I(ch), I(c_)}); // CopyChannelParams_377378
        break;
        case 1:;
        c.call(0x377428u, 0x37735Cu, {I(ch), I(c_)}); // cmdParaChg_377428
        break;
        case 2:;
        c.put16((ch + 0x16u), 1);
        break;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00376e38.c

// CopyChannelParams_377378
template <class Env>
bool f377378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s1{};
    uint32_t s3{};
    uint32_t s0{};
    int32_t mask{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    s1 = (a1 + 0x26u);
    s3 = (a0 + 0x38u);
    s0 = (a0 + 0x3Eu);
    mask = 1;
    c.put32((a0 + 0x58u), c.s32((a1 + 0x40u)));
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((c.s32((a0 + 0x58u)) & mask) != 0)
            {
                c.put16((s0 - 0x4u), static_cast<int16_t>((shl(static_cast<int32_t>(c.u16((s1 - 0x4u))), 8))));
                c.put16(s0, static_cast<int16_t>(c.u16(s1)));
                c.call(0x378020u, 0x3773E0u, {I(s3)}); // SdeFadeSpdSet
            }
            mask = shl(mask, 1);
            s3 = s3 + static_cast<uint32_t>(8);
            s0 = s0 + static_cast<uint32_t>(8);
            s1 = s1 + static_cast<uint32_t>(8);
        }
        i = sub(i, 1);
    }
    c.put16(a0, static_cast<uint16_t>((static_cast<int32_t>(c.u16(a0)) | 16)));
done:
    return c.leave();
}

// ---- src/cod/00273678.c

// cmdParaChg_377428
template <class Env>
bool f377428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u16((a1 + 0x1Au))) & 1) != 0)
    {
        c.put16((a0 + 0x5Cu), c.u16((a1 + 0x44u)));
        c.put16((a0 + 0x10u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((a0 + 0x10u))) | 1));
    }
    if ((static_cast<int32_t>(c.u16((a1 + 0x1Au))) & 2) != 0)
    {
        c.put16((a0 + 0x5Eu), c.u16((a1 + 0x46u)));
        c.put16((a0 + 0x10u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((a0 + 0x10u))) | 1));
    }
    if ((static_cast<int32_t>(c.u16((a1 + 0x1Au))) & 4) != 0)
    {
        c.put16((a0 + 0x70u), c.u16((a1 + 0x48u)));
        c.put16((a0 + 0x72u), c.u16((a1 + 0x4Au)));
        c.put16((a0 + 0x10u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((a0 + 0x10u))) | 2));
    }
done:
    return c.leave();
}

// ---- src/cod/003774a8.c

// SdeStrControl
template <class Env>
bool f3774A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u16((0x76E910u + static_cast<uint32_t>(i) * 160u)) != 0)
            {
                c.callAt(c.u32((0x3F21A8u + c.u16(((0x76E910u + static_cast<uint32_t>(i) * 160u) + 0x14u)) * 4u)), 0x3774F8u, {I((0x76E910u + static_cast<uint32_t>(i) * 160u))});
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00377520.c

// func_00377520
template <class Env>
bool f377520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put16((a0 + 0x14u), 1);
done:
    return c.leave();
}

// ---- src/cod/00377530.c

// strCtlInit
template <class Env>
bool f377530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint16_t flags{};
    o = static_cast<uint32_t>(c.arg(0));
    flags = c.u16(o);
    if ((static_cast<int32_t>(flags) & 16) != 0)
    {
        if (static_cast<int32_t>(c.s16((o + 0x3Au))) == 0)
        {
            c.put16(o, static_cast<uint16_t>((static_cast<int32_t>(flags) & (-17))));
            c.call(0x377A28u, 0x377564u, {I(o)}); // SdeStrCtlFadeOutEnd
            goto done;
        }
    }
    if ((static_cast<int32_t>(flags) & 2) != 0)
    {
        if (static_cast<int32_t>(c.u16((o + 0x16u))) != 0)
        {
            c.put16(o, static_cast<uint16_t>((static_cast<int32_t>(flags) | 4)));
            c.put16((o + 0x14u), 2u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00376e38.c

// UpdateSoundNodeState_377598
template <class Env>
bool f377598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint16_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v = c.u16(a0);
    if ((static_cast<int32_t>(v) & 0x8000) == 0)
    {
        if ((static_cast<int32_t>(v) & 8) != 0)
        {
            c.put16((a0 + 0x14u), 3);
            goto done;
        }
        c.call(0x3775F0u, 0x3775D0u, {I(a0)}); // UpdateChannelState_3775F0
    }
    c.call(0x377700u, 0x3775D8u, {I(a0)}); // UpdateChannelOutputLevels_377700
done:
    return c.leave();
}

// ---- src/cod/003775e8.c

// func_003775E8
template <class Env>
bool f3775E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00376e38.c

// UpdateChannelState_3775F0
template <class Env>
bool f3775F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16(a0)) & 16) != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x377688u, 0x377620u, {I(a0), I(i)}); // strCtlFadeStereoOne
            }
            i = add(i, 1);
        }
        if (c.s32((a0 + 0x58u)) == 0)
        {
            i = 0;
            p = (a0 + 0x38u);
            c.put16(a0, static_cast<uint16_t>((static_cast<int32_t>(c.u16(a0)) & 0xFFEF)));
            once1 = 0u;
            for (;;)
            {
                if (!(i < 4)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (static_cast<int32_t>(c.s16(p)) != 0)
                    {
                        goto done;
                    }
                    p = p + (static_cast<uint32_t>(4) * 2u);
                }
                i = add(i, 1);
            }
            c.call(0x377A28u, 0x377670u, {I(a0)}); // SdeStrCtlFadeOutEnd
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00377688.c

// strCtlFadeStereoOne
template <class Env>
bool f377688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t bit{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    bit = (shl(1, (static_cast<uint32_t>(no) & 31u)));
    if ((bit & c.s32((self + 0x58u))) != 0)
    {
        if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(no) * 8u) + 0x38u))) == static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(no) * 8u) + 0x3Au))))
        {
            c.put32((self + 0x58u), c.s32((self + 0x58u)) & (~bit));
            goto done;
        }
        c.call(0x378070u, 0x3776E0u, {I(((self + static_cast<uint32_t>(no) * 8u) + 0x38u))}); // func_00378070
        c.put16((self + 0x10u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x10u))) | 1));
    }
done:
    return c.leave();
}

// ---- src/cod/00376e38.c

// UpdateChannelOutputLevels_377700
template <class Env>
bool f377700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint16_t f{};
    uint32_t s3{};
    uint32_t s2{};
    uint32_t s0{};
    int32_t i{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f = c.u16((a0 + 0x10u));
    if ((static_cast<int32_t>(f) & 1) != 0)
    {
        s3 = (a0 + 0x68u);
        s2 = (a0 + 0x60u);
        s0 = (a0 + 0x38u);
        i = 3;
        for (;;)
        {
            {
                i = sub(i, 1);
                c.call(0x3780B0u, 0x377750u, {I(static_cast<int32_t>(c.s16((a0 + 0x5Cu)))), I(static_cast<int32_t>(c.s16(s0)))}); // func_003780B0
                t1 = static_cast<int32_t>(c.v0());
                c.put16(s2, static_cast<int16_t>(t1));
                s2 = s2 + 2u;
                c.call(0x3780B0u, 0x377768u, {I(static_cast<int32_t>(c.s16((a0 + 0x5Eu)))), I(static_cast<int32_t>(c.s16(s0)))}); // func_003780B0
                t2 = static_cast<int32_t>(c.v0());
                c.put16(s3, static_cast<int16_t>(t2));
                s3 = s3 + 2u;
                s0 = s0 + (static_cast<uint32_t>(4) * 2u);
            }
            if (!(i >= 0)) break;
            c.loop();
        }
        c.call(0x377AC0u, 0x377780u, {I(a0), I(1)}); // SeqTrack_copyPartTables
    }
    if ((static_cast<int32_t>(c.u16((a0 + 0x10u))) & 2) != 0)
    {
        c.call(0x377AC0u, 0x377798u, {I(a0), I(2)}); // SeqTrack_copyPartTables
    }
    c.put16((a0 + 0x10u), 0);
done:
    return c.leave();
}

// ---- src/cod/003777c0.c

// SdeStrReport
template <class Env>
bool f3777C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    int32_t j{};
    uint32_t ea{};
    uint32_t eb{};
    uint16_t x{};
    uint16_t y{};
    uint16_t t{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            ea = static_cast<uint32_t>((add((mul(i, 160)), static_cast<int32_t>(0x76E910u))));
            eb = static_cast<uint32_t>((add((mul(i, 256)), static_cast<int32_t>(0x76B340u))));
            x = c.u16(ea);
            if (static_cast<int32_t>(x) == 0)
            {
                goto cont1;
            }
            if (c.s32((ea + 0x4u)) != c.s32((eb + 0x4u)))
            {
                goto cont1;
            }
            if ((static_cast<int32_t>(c.u16(eb)) & 0x8000) != 0)
            {
                if ((static_cast<int32_t>(x) & 0x8000) != 0)
                {
                    goto cont1;
                }
                c.put16(ea, static_cast<uint16_t>((static_cast<int32_t>(x) | 0x8000)));
            }
            else
            {
                if ((static_cast<int32_t>(x) & 0x8000) != 0)
                {
                    c.put16(ea, static_cast<uint16_t>((static_cast<int32_t>(x) & 0x7FFF)));
                }
                if ((static_cast<int32_t>(c.u16(eb)) & 8) != 0)
                {
                    t = c.u16(ea);
                    if (!((static_cast<int32_t>(t) & 8) != 0))
                    {
                        c.put16(ea, static_cast<uint16_t>((static_cast<int32_t>(t) | 8)));
                    }
                }
                y = c.u16(eb);
                if ((static_cast<int32_t>(y) & 512) != 0)
                {
                    c.put16(ea, 0u);
                    c.put32((ea + 0x4u), 0);
                    j = 7;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(j >= 0)) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            c.put32(((ea + static_cast<uint32_t>((mul(j, 4)))) + 0x18u), 0);
                        }
                        j = sub(j, 1);
                    }
                }
                else
                {
                    t = c.u16(ea);
                    if ((static_cast<int32_t>(t) & 2) != 0)
                    {
                        goto cont1;
                    }
                    if ((static_cast<int32_t>(y) & 2) != 0)
                    {
                        c.put16(ea, static_cast<uint16_t>((static_cast<int32_t>(t) | 2)));
                    }
                }
            }
        }
        cont1:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/003778d8.c

// SdeStrOrderMake
template <class Env>
bool f3778D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t s{};
    uint32_t d{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            s = (0x76E910u + static_cast<uint32_t>(i) * 160u);
            d = (0x76AFC0u + static_cast<uint32_t>(i) * 64u);
            if (static_cast<int32_t>(c.u16(s)) == 0)
            {
                c.put16(d, 0u);
                c.put32((d + 0x4u), 0);
            }
            else
            {
                c.put16(d, c.u16(s));
                c.put8((d + 0x2u), c.u8((s + 0xEu)));
                c.put8((d + 0x3u), c.u8((s + 0xFu)));
                c.put32((d + 0x4u), c.s32((s + 0x4u)));
                c.put16((d + 0x8u), c.u16((s + 0x8u)));
                c.put16((d + 0xAu), c.u16((s + 0xAu)));
                c.put16((d + 0xCu), c.u16((s + 0xCu)));
                c.put16((d + 0xEu), c.u16((s + 0x12u)));
                c.put32((d + 0x10u), c.s32((s + 0x78u)));
                c.put32((d + 0x14u), c.s32((s + 0x7Cu)));
                c.put32((d + 0x18u), c.s32((s + 0x80u)));
                c.put32((d + 0x1Cu), c.s32((s + 0x84u)));
                c.put32((d + 0x20u), c.s32((s + 0x88u)));
                c.put32((d + 0x24u), c.s32((s + 0x8Cu)));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00376978.c

// SdeStrExeOpen
template <class Env>
bool f377998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t end{};
    uint32_t result{};
    p = 0x76E590u;
    end = 0x76E910u;
    for (;;)
    {
        {
            if (static_cast<int32_t>(c.u16(p)) == 0)
            {
                result = p;
                goto done;
            }
            p = p + 112u;
            if (!(static_cast<int32_t>(p) < static_cast<int32_t>(end)))
            {
                result = 0x0u;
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

// ---- src/cod/002cbdc0.c

// SdeStrExeSearchByWorkId
template <class Env>
bool f3779D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t workId{};
    uint32_t p{};
    uint32_t end{};
    uint32_t result{};
    workId = static_cast<int16_t>(c.arg(0));
    p = 0x76E590u;
    end = 0x76E910u;
    for (;;)
    {
        {
            if ((((static_cast<int32_t>(c.u16(p)) != 0) && ((static_cast<int32_t>(c.u8((p + 0x8u))) & 16) == 0)) && (static_cast<int32_t>(c.s16((p + 0xCu))) == static_cast<int32_t>(workId))))
            {
                result = p;
                goto done;
            }
            p = p + 112u;
        }
        if (!(static_cast<int32_t>(p) < static_cast<int32_t>(end))) break;
        c.loop();
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00377a28.c

// SdeStrCtlFadeOutEnd
template <class Env>
bool f377A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t{};
    uint32_t n{};
    t = static_cast<uint32_t>(c.arg(0));
    n = 0x76CF20u;
    for (;;)
    {
        {
            if ((((static_cast<int32_t>(c.u16(n)) != 0) && ((static_cast<int32_t>(c.u8((n + 0x5u))) & 2) != 0)) && (c.s32((n + 0x14u)) == c.s32((t + 0x4u)))))
            {
                c.call(0x37D8B8u, 0x377A84u, {I(n), I16((-1))}); // func_0037D8B8
            }
            n = n + 80u;
        }
        if (!(static_cast<int32_t>(n) < static_cast<int32_t>(0x76DE20u))) break;
        c.loop();
    }
    c.put16((t + 0x14u), 3);
    c.put16(t, static_cast<uint16_t>(static_cast<int32_t>(c.u16(t)) | 40));
done:
    return c.leave();
}

// ---- src/cod/00148420.c

// SeqTrack_copyPartTables
template <class Env>
bool f377AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t trk{};
    uint16_t part{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t n{};
    trk = static_cast<uint32_t>(c.arg(0));
    part = static_cast<uint16_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            n = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            if (static_cast<int32_t>(c.u16(n)) == 0)
            {
                goto cont1;
            }
            if ((static_cast<int32_t>(c.u8((n + 0x5u))) & 2) == 0)
            {
                goto cont1;
            }
            if (c.s32((n + 0x14u)) != c.s32((trk + 0x4u)))
            {
                goto cont1;
            }
            switch (static_cast<int32_t>(part))
            {
                case 1:;
                c.put16((n + 0x26u), c.u16(((trk + static_cast<uint32_t>((quotient(static_cast<int32_t>(c.s16((n + 0x1Au))), 2))) * 2u) + 0x60u)));
                c.put16((n + 0x28u), c.u16(((trk + static_cast<uint32_t>((quotient(static_cast<int32_t>(c.s16((n + 0x1Au))), 2))) * 2u) + 0x68u)));
                c.put16((n + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((n + 0x6u))) | 9));
                break;
                case 2:;
                c.put16((n + 0x2Cu), c.u16(((trk + static_cast<uint32_t>((remainder(static_cast<int32_t>(c.s16((n + 0x1Au))), 2))) * 2u) + 0x70u)));
                c.put16((n + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((n + 0x6u))) | 10));
                break;
            }
        }
        cont1:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00377bc8.c

// func_00377BC8
template <class Env>
bool f377BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3A52F0u, 0x377BF0u, {I(0x76A790u), I(0), I(0xC4u)}); // func_003A52F0
    c.copy(0x76A790u, 0x45A600u, static_cast<uint32_t>(0xEu));
    c.put32(0x76A838u, 0xFFFFFFFFu);
    c.put32(0x76A7ACu, 1);
    c.put16(0x76A7B0u, 0xD37u);
    c.call(0x377CB8u, 0x377C3Cu, {}); // sdeEfxWorkClear
    c.call(0x3A52F0u, 0x377C50u, {I(0x76A880u), I(0), I(0x104u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x377C64u, {I(0x76A9C0u), I(0), I(0x800u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x377C78u, {I(0x76B1C0u), I(0), I(0x800u)}); // func_003A52F0
    c.call(0x377D58u, 0x377C80u, {}); // sdeIssWorkClear
    c.call(0x377D80u, 0x377C88u, {}); // sdeStrWorkClear
    c.call(0x377E28u, 0x377C90u, {}); // func_00377E28
    c.call(0x377ED0u, 0x377C98u, {}); // func_00377ED0
    c.call(0x378540u, 0x377CA0u, {}); // func_00378540
done:
    return c.leave();
}

// ---- src/cod/00377cb8.c

// sdeEfxWorkClear
template <class Env>
bool f377CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((0x76A7D4u + static_cast<uint32_t>(i) * 32u) + 0xCu), (sub(0x1FFFFF, (mul(i, 0x20000)))));
            c.put16((0x76A7D4u + static_cast<uint32_t>(i) * 32u), 1u);
            c.put16(((0x76A7D4u + static_cast<uint32_t>(i) * 32u) + 0x4u), 0x80u);
            c.put16(((0x76A7D4u + static_cast<uint32_t>(i) * 32u) + 0x6u), 0x80u);
            c.put16(((0x76A7D4u + static_cast<uint32_t>(i) * 32u) + 0x8u), 0u);
            c.put16(((0x76A7D4u + static_cast<uint32_t>(i) * 32u) + 0xAu), 0u);
            c.call(0x374AE0u, 0x377D1Cu, {I(1)}); // func_00374AE0
            t1 = static_cast<int32_t>(c.v0());
            c.put32(((0x76A7D4u + static_cast<uint32_t>(i) * 32u) + 0x10u), t1);
            c.put16(((0x76A7D4u + static_cast<uint32_t>(i) * 32u) + 0x14u), static_cast<int16_t>(i));
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// sdeIssWorkClear
template <class Env>
bool f377D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3A52F0u, 0x377D74u, {I(0x76DF10u), I(0), I(0x600u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/00377d80.c

// sdeStrWorkClear
template <class Env>
bool f377D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    c.call(0x3A52F0u, 0x377DA0u, {I(0x76E510u), I(0), I(0x80u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x377DB8u, {I(0x76E590u), I(0), I(0x380u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x377DCCu, {I(0x76E910u), I(0), I(0x140u)}); // func_003A52F0
    i = 7;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16(((0x76E590u + static_cast<uint32_t>(i) * 112u) + 0x2u), static_cast<int16_t>(i));
        }
        i = sub(i, 1);
    }
    i = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put16(((0x76E910u + static_cast<uint32_t>(i) * 160u) + 0x2u), static_cast<int16_t>(i));
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00377e28.c

// func_00377E28
template <class Env>
bool f377E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    c.call(0x3A52F0u, 0x377E48u, {I(0x76EA50u), I(0), I(0x600u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x377E60u, {I(0x76F050u), I(0), I(0x1800u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x377E74u, {I(0x770850u), I(0), I(0x2A00u)}); // func_003A52F0
    i = 95;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16(((0x76F050u + static_cast<uint32_t>(i) * 64u) + 0x2u), static_cast<int16_t>(i));
        }
        i = sub(i, 1);
    }
    i = 47;
    once1 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put16(((0x770850u + static_cast<uint32_t>(i) * 224u) + 0x2u), static_cast<uint16_t>(i));
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00377ed0.c

// func_00377ED0
template <class Env>
bool f377ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    c.call(0x3A52F0u, 0x377EF4u, {I(0x76B9C0u), I(0), I(0xF00u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x377F08u, {I(0x76C8C0u), I(0), I(0x660u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x377F1Cu, {I(0x76CF20u), I(0), I(0xFF0u)}); // func_003A52F0
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16(((0x76B9C0u + static_cast<uint32_t>(i) * 80u) + 0x2u), static_cast<int16_t>(i));
            c.put8(((0x76B9C0u + static_cast<uint32_t>(i) * 80u) + 0xCu), 0u);
            c.put8(((0x76B9C0u + static_cast<uint32_t>(i) * 80u) + 0xDu), 0u);
            c.put16(((0x76B9C0u + static_cast<uint32_t>(i) * 80u) + 0xEu), (-1));
            c.put16(((0x76B9C0u + static_cast<uint32_t>(i) * 80u) + 0x12u), (-1));
        }
        i = add(i, 1);
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put16(((0x76C8C0u + static_cast<uint32_t>(i) * 32u) + 0x2u), static_cast<int16_t>(i));
            c.put16(((0x76CF20u + static_cast<uint32_t>(i) * 80u) + 0x2u), static_cast<int16_t>(i));
            c.put8(((0x76C8C0u + static_cast<uint32_t>(i) * 32u) + 0x4u), 0u);
            c.put8(((0x76C8C0u + static_cast<uint32_t>(i) * 32u) + 0x5u), 0u);
            c.put8(((0x76C8C0u + static_cast<uint32_t>(i) * 32u) + 0x1Eu), 0);
            c.put8(((0x76CF20u + static_cast<uint32_t>(i) * 80u) + 0x4u), 0u);
            c.put8(((0x76CF20u + static_cast<uint32_t>(i) * 80u) + 0x5u), 0u);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00377fa0.c

// SdeRndGet
template <class Env>
bool f377FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    int16_t t{};
    int32_t result{};
    c.put16(0xE0000000u, static_cast<int16_t>(c.u16(0x76A7B0u)));
    t = static_cast<int16_t>((mul(static_cast<int32_t>(c.s16(0xE0000000u)), 3)));
    c.put8(0xE0000000u, static_cast<uint8_t>(add(static_cast<int32_t>(c.u8(0xE0000000u)), (static_cast<int32_t>(t) >> 8))));
    c.put8(0xE0000001u, static_cast<uint8_t>((static_cast<int32_t>(t) >> 8)));
    if (static_cast<int32_t>(c.u16(0x76A7B0u)) == static_cast<int32_t>(c.s16(0xE0000000u)))
    {
        c.put16(0x76A7B0u, static_cast<uint16_t>(c.u16(0x76A7B0u) + 1));
    }
    else
    {
        c.put16(0x76A7B0u, static_cast<uint16_t>(c.s16(0xE0000000u)));
    }
    result = static_cast<int32_t>(c.u8(0xE0000000u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00306fc0.c

// SdeSndIdNew
template <class Env>
bool f377FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    int32_t result{};
    n = (add(c.s32(0x76A7A8u), 1));
    c.put32(0x76A7A8u, n);
    if (n == 0)
    {
        c.put32(0x76A7A8u, 1);
    }
    result = c.s32(0x76A7A8u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00378020.c

// SdeFadeSpdSet
template <class Env>
bool f378020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t r{};
    int32_t d{};
    r = static_cast<uint32_t>(c.arg(0));
    d = static_cast<int32_t>(static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((r + 0x2u))), static_cast<int32_t>(c.s16(r))))));
    c.put16((r + 0x4u), static_cast<int16_t>((quotient(d, static_cast<int32_t>(c.s16((r + 0x6u)))))));
    if (static_cast<int32_t>(c.s16((r + 0x4u))) == 0)
    {
        c.put16((r + 0x4u), static_cast<int16_t>((d > 0 ? 1 : (-1))));
    }
    c.put16((r + 0x6u), 0);
done:
    return c.leave();
}

// ---- src/cod/00378070.c

// func_00378070
template <class Env>
bool f378070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t r{};
    int32_t result_{};
    r = static_cast<uint32_t>(c.arg(0));
    result_ = (add(static_cast<int32_t>(c.s16(r)), static_cast<int32_t>(c.s16((r + 0x4u)))));
    if (static_cast<int32_t>(c.s16((r + 0x4u))) > 0)
    {
        result_ = (static_cast<int32_t>(c.s16((r + 0x2u))) < result_ ? static_cast<int32_t>(c.s16((r + 0x2u))) : result_);
    }
    else
    {
        result_ = (result_ < static_cast<int32_t>(c.s16((r + 0x2u))) ? static_cast<int32_t>(c.s16((r + 0x2u))) : result_);
    }
    c.put16(r, static_cast<int16_t>(result_));
    c.put16((r + 0x6u), static_cast<int16_t>(c.s16((r + 0x6u)) + 1));
done:
    return c.leave();
}

// ---- src/cod/002f9dc8.c

// func_003780B0
template <class Env>
bool f3780B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t a0{};
    int16_t a1{};
    int32_t t{};
    int32_t u{};
    int16_t result{};
    a0 = static_cast<int16_t>(c.arg(0));
    a1 = static_cast<int16_t>(c.arg(1));
    t = static_cast<int32_t>(a0);
    u = (shl(t, 8));
    if (t == 128)
    {
        u = 0x7FFF;
    }
    result = static_cast<int16_t>((quotient((mul(u, static_cast<int32_t>(a1))), 0x7F00)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00378180.c

// func_00378180
template <class Env>
bool f378180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t a{};
    uint32_t out{};
    int32_t v{};
    int32_t d{};
    int32_t result{};
    a = static_cast<int16_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    d = 360;
    v = static_cast<int32_t>(a);
    v = (remainder(v, d));
    if (v >= 180)
    {
        v = (sub(d, v));
        d = 0;
    }
    c.put16(out, static_cast<int16_t>(toInt((fadd((fdiv((fmul(toFloat(v), 127.0f)), 1.8e+02f)), 0.5f)))));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00378540.c

// func_00378540
template <class Env>
bool f378540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    base = 0x773318u;
    c.call(0x3A52F0u, 0x378564u, {I(base), I(0), I(0x8B5Cu)}); // func_003A52F0
    c.put8((base + 0x4u), 1u);
    c.put8((base + 0x5u), 0u);
    c.put8((base + 0x6u), 0u);
    c.put8((base + 0x7u), 0u);
    c.put8((base + 0x8u), 0u);
    c.copy((base + 0x1B2u), 0x45B170u, 0x8u);
    c.copy((base + 0x2B2u), 0x45B170u, 0x8u);
    c.copy((base + 0x3B2u), 0x45B170u, 0x8u);
    c.put16((base + 0x10u), 48);
    c.put16((base + 0x12u), 4);
    c.put16((base + 0x14u), 48);
    p = (base + 0x7Cu);
    i = 31;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8((p - 0x20u), 4u);
            c.put8(p, 4u);
            p = p + 1u;
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00378610.c

// func_00378610
template <class Env>
bool f378610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    int32_t v{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    s0 = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((s0 + 0x34u)) & 288) != 0)
    {
        switch (static_cast<int32_t>(c.s8((s0 + 0x5u))))
        {
            case 0:;
            c.put8((s0 + 0x7u), 0);
            break;
            case 1:;
            c.put8((s0 + 0x7u), 1);
            break;
            case 2:;
            c.put8((s0 + 0x7u), 2);
            break;
            case 3:;
            c.call(0x37B5E0u, 0x378684u, {I(s0)}); // ResetChannelPairFields_37B5E0
            break;
            case 5:;
            if (c.u32(0x3F21B8u) == 0x0u)
            {
                c.call(0x30F550u, 0x3786A4u, {I(0x4F8u)}); // func_0030F550
                t1 = static_cast<uint32_t>(c.v0());
                c.call(0x37DA28u, 0x3786ACu, {I(t1)}); // func_0037DA28
                t2 = static_cast<uint32_t>(c.v0());
                c.put32(0x3F21B8u, t2);
                if (c.u32(0x3F21B8u) != 0x0u)
                {
                    c.put8((s0 + 0x4u), 0);
                }
            }
            goto done;
        }
        v = static_cast<int32_t>(c.s8((s0 + 0x7u)));
        c.call(0x37A0F0u, 0x3786D8u, {I(s0), I(static_cast<int32_t>(c.s16(((s0 + static_cast<uint32_t>((shl(v, 1)))) + 0x16u)))), I(1)}); // SdeTblTestBlkNoCheck
        t3 = static_cast<int32_t>(c.v0());
        if (t3 >= 0)
        {
            c.put8((s0 + 0x4u), 0);
        }
        goto done;
    }
    if ((c.s32((s0 + 0x38u)) & 0x1000) != 0)
    {
        c.put8((s0 + 0x5u), static_cast<uint8_t>((sub(static_cast<int32_t>(c.u8((s0 + 0x5u))), 1))));
    }
    if ((c.s32((s0 + 0x38u)) & 0x4000) != 0)
    {
        c.put8((s0 + 0x5u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x5u))), 1))));
    }
    if (static_cast<int32_t>(c.s8((s0 + 0x5u))) < 0)
    {
        c.put8((s0 + 0x5u), 5);
    }
    if (static_cast<int32_t>(c.s8((s0 + 0x5u))) >= 6)
    {
        c.put8((s0 + 0x5u), 0);
    }
    c.call(0x378868u, 0x378748u, {I(s0)}); // func_00378868
done:
    return c.leave();
}

// ---- src/cod/00378760.c

// func_00378760
template <class Env>
bool f378760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if ((c.s32((s0 + 0x34u)) & 2048) != 0)
    {
        c.put8((s0 + 0x4u), 1);
        if (c.u32(0x3F21B8u) != 0x0u)
        {
            c.call(0x37DC88u, 0x3787A0u, {I(c.u32(0x3F21B8u)), I(3)}); // func_0037DC88
            c.put32(0x3F21B8u, 0x0u);
        }
        goto done;
    }
    switch (static_cast<int32_t>(c.s8((s0 + 0x5u))))
    {
        case 0:;
        c.call(0x378AA8u, 0x3787D8u, {I(s0)}); // func_00378AA8
        break;
        case 1:;
        c.call(0x378BF8u, 0x3787E8u, {I(s0)}); // SdeStrTestMove
        break;
        case 2:;
        c.call(0x378CE0u, 0x3787F8u, {I(s0)}); // func_00378CE0
        break;
        case 3:;
        c.call(0x37B620u, 0x378808u, {I(s0)}); // func_0037B620
        break;
        case 4:;
        c.call(0x37AC68u, 0x378818u, {I(s0)}); // func_0037AC68
        break;
        case 5:;
        c.call(0x37E128u, 0x378830u, {I(c.u32(0x3F21B8u)), I(s0)}); // func_0037E128
        break;
    }
    if (static_cast<int32_t>(c.s8((s0 + 0x4u))) != 0)
    {
        if (c.u32(0x3F21B8u) != 0x0u)
        {
            c.call(0x37DC88u, 0x378850u, {I(c.u32(0x3F21B8u)), I(3)}); // func_0037DC88
            c.put32(0x3F21B8u, 0x0u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00378868.c

// func_00378868
template <class Env>
bool f378868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int16_t y{};
    int32_t t{};
    int8_t w{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.copy(sp, 0x45B1B8u, 0x10u);
    c.call(0x2E0DE8u, 0x3788B8u, {I16(21), I16(4), I(8), I(0x45B1C8u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3788D0u, {I16(21), I16(6), I(8), I(0x45B1E8u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3788E8u, {I16(21), I16(7), I(8), I(0x45B200u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x378900u, {I16(21), I16(8), I(8), I(0x45B218u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x378918u, {I16(21), I16(9), I(8), I(0x45B230u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x378930u, {I16(21), I16(10), I(8), I(0x45B248u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x378948u, {I16(21), I16(11), I(8), I(0x45B260u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x378960u, {I16(21), I16(17), I(8), I(0x45B278u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x378978u, {I16(21), I16(18), I(8), I(0x45B290u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x378990u, {I16(21), I16(21), I(8), I(0x45B2A0u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3789B0u, {I16(31), I16(22), I(8), I(0x45B2C0u), I(0x45B2C8u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3789D0u, {I16(21), I16(24), I(8), I(0x45B2D8u), I(0x45B2F0u)}); // func_002E0DE8
    w = c.s8((0x3F21C0u + static_cast<uint32_t>(static_cast<int8_t>(c.u8((a0 + 0x5u))))));
    y = static_cast<int16_t>((add(static_cast<int32_t>(w), 4)));
    c.call(0x2E0DE8u, 0x378A00u, {I16(21), I16(y), I(12), I(0x45B300u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x378A18u, {I16(45), I16(y), I(12), I(0x45B308u)}); // func_002E0DE8
    c.call(0x31C950u, 0x378A34u, {I(160), I(28), I(376), I(28), I(0x805C0000u), I(0)}); // func_0031C950
    c.call(0x31C950u, 0x378A50u, {I(160), I(42), I(376), I(42), I(0x805C0000u), I(0)}); // func_0031C950
    y = static_cast<int16_t>(shl(static_cast<int32_t>(y), 3));
    c.put16((sp + 0x2u), y);
    c.put16((sp + 0x6u), y);
    t = (add(static_cast<int32_t>(y), 8));
    c.put16((sp + 0xAu), static_cast<int16_t>(t));
    c.put16((sp + 0xEu), static_cast<int16_t>(t));
    c.call(0x31CB80u, 0x378A7Cu, {I(sp), I(0x80006060u), I(0)}); // func_0031CB80
    c.call(0x31CA88u, 0x378A98u, {I(0x3F21D0u), I(5), I(0x80808080u), I(0)}); // func_0031CA88
done:
    return c.leave();
}

// ---- src/cod/00378aa8.c

// func_00378AA8
template <class Env>
bool f378AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x378AE0u, 0x378ABCu, {I(self)}); // func_00378AE0
    c.call(0x37B0E0u, 0x378AC4u, {I(self)}); // func_0037B0E0
    c.call(0x378D18u, 0x378ACCu, {I(self)}); // SndSeParam_drawDebugPage
done:
    return c.leave();
}

// ---- src/cod/00378ae0.c

// func_00378AE0
template <class Env>
bool f378AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x378B58u, 0x378AF4u, {I(self)}); // func_00378B58
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 != 0;
    if (t3 == 0)
    {
        c.call(0x379EC0u, 0x378B04u, {I(self)}); // IsActorActiveOrReady_379EC0
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        goto done;
    }
    c.call(0x37A1F0u, 0x378B14u, {I(self)}); // func_0037A1F0
    c.call(0x37A4C8u, 0x378B1Cu, {I(self)}); // func_0037A4C8
    t4 = static_cast<int32_t>(c.v0());
    t6 = t4 == 0;
    if (t6 != 0)
    {
        c.call(0x37A6A8u, 0x378B2Cu, {I(self)}); // SdeTblTestParaMove
        t5 = static_cast<int32_t>(c.v0());
        t6 = t5 == 0;
    }
    if ((t6 != 0))
    {
        c.call(0x37A740u, 0x378B3Cu, {I(self)}); // SdeTblTestParaChange
    }
    c.call(0x37A298u, 0x378B44u, {I(self)}); // func_0037A298
done:
    return c.leave();
}

// ---- src/cod/00378b58.c

// func_00378B58
template <class Env>
bool f378B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    int8_t dir{};
    int8_t side{};
    int32_t result{};
    int32_t t1{};
    a = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((a + 0x34u)) & 0xF000000) == 0)
    {
        result = 0;
        goto done;
    }
    dir = c.s8((a + 0x5u));
    side = c.s8((a + 0x7u));
    if (static_cast<int32_t>(dir) == 0)
    {
        c.put8((a + 0x5u), 2);
        c.put8((a + 0x7u), 2);
    }
    else
    {
        c.put8((a + 0x5u), 0);
        c.put8((a + 0x7u), 0);
    }
    c.call(0x37A0F0u, 0x378BC8u, {I(a), I(static_cast<int32_t>(c.s16(((a + static_cast<uint32_t>(c.s8((a + 0x7u))) * 2u) + 0x16u)))), I(1)}); // SdeTblTestBlkNoCheck
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        c.put8((a + 0x5u), dir);
        c.put8((a + 0x7u), side);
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

// ---- src/cod/00378bf8.c

// SdeStrTestMove
template <class Env>
bool f378BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x378C48u, 0x378C0Cu, {I(self)}); // func_00378C48
    c.call(0x37B0E0u, 0x378C14u, {I(self)}); // func_0037B0E0
    if (static_cast<int32_t>(c.s8((self + 0x6u))) == 0)
    {
        c.call(0x379190u, 0x378C28u, {I(self)}); // DebugPage_printRecordRows
    }
    else
    {
        c.call(0x379BC0u, 0x378C38u, {I(self)}); // func_00379BC0
    }
done:
    return c.leave();
}

// ---- src/cod/00378c48.c

// func_00378C48
template <class Env>
bool f378C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    a = static_cast<uint32_t>(c.arg(0));
    c.call(0x379EC0u, 0x378C5Cu, {I(a)}); // IsActorActiveOrReady_379EC0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    if ((c.s32((a + 0x34u)) & 4) != 0)
    {
        c.put8((a + 0x6u), static_cast<int8_t>(static_cast<int32_t>(c.s8((a + 0x6u))) ^ 1));
        goto done;
    }
    c.call(0x37A1F0u, 0x378C8Cu, {I(a)}); // func_0037A1F0
    c.call(0x37A4C8u, 0x378C94u, {I(a)}); // func_0037A4C8
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    t4 = ((static_cast<int32_t>(c.s8((a + 0x6u))) == 0) && (r == 0));
    if (t4 != 0)
    {
        c.call(0x37A6A8u, 0x378CB4u, {I(a)}); // SdeTblTestParaMove
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 == 0;
    }
    if ((t4 != 0))
    {
        c.call(0x37A740u, 0x378CC4u, {I(a)}); // SdeTblTestParaChange
    }
    c.call(0x37A298u, 0x378CCCu, {I(a)}); // func_0037A298
done:
    return c.leave();
}

// ---- src/cod/00378ce0.c

// func_00378CE0
template <class Env>
bool f378CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x378AE0u, 0x378CF4u, {I(self)}); // func_00378AE0
    c.call(0x37B0E0u, 0x378CFCu, {I(self)}); // func_0037B0E0
    c.call(0x3794D0u, 0x378D04u, {I(self)}); // func_003794D0
done:
    return c.leave();
}

// ---- src/cod/002c0da8.c

// SndSeParam_drawDebugPage
template <class Env>
bool f378D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t owner{};
    uint32_t p{};
    int32_t x{};
    int8_t tbl{};
    uint32_t bank{};
    uint32_t ent{};
    int32_t ste{};
    int32_t srd{};
    owner = static_cast<uint32_t>(c.arg(0));
    p = (owner + 0x9Cu);
    x = 27;
    if ((static_cast<int32_t>(c.u16((p + 0xEu))) & 0x8000) != 0)
    {
        c.call(0x2E0DE8u, 0x378D6Cu, {I16(27), I16(3), I(13), I(0x45B350u)}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x378D84u, {I16(27), I16(4), I(13), I(0x45B360u)}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x378D98u, {I16(27), I16(5), I(13), I(0x45B350u)}); // func_002E0DE8
        goto done;
    }
    c.call(0x2E0DE8u, 0x378DBCu, {I16(27), I16(3), I(8), I(0x45B370u), I(static_cast<int32_t>(c.s16((p + 0x4u))))}); // func_002E0DE8
    tbl = c.s8((p + 0x1Eu));
    if (static_cast<int32_t>(tbl) == (-1))
    {
        c.call(0x2E0DE8u, 0x378DE4u, {I16(27), I16(4), I(8), I(0x45B388u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x378E00u, {I16(27), I16(4), I(8), I(0x45B3A0u), I(static_cast<int32_t>(tbl))}); // func_002E0DE8
    }
    if (static_cast<int32_t>(c.u16((p + 0x28u))) != 0xFFFF)
    {
        bank = c.u32((0x773250u + static_cast<uint32_t>(c.s16(p)) * 4u));
        if (bank == 0x0u)
        {
            goto done;
        }
        ent = (c.u32((bank + 0x4u)) + c.u16((p + 0x28u)) * 32u);
        ste = (quotient((mul(static_cast<int32_t>(c.u8((ent + 0xCu))), static_cast<int32_t>(c.s16((p + 0x10u))))), 127));
        srd = (quotient((mul(static_cast<int32_t>(c.u8((ent + 0xDu))), static_cast<int32_t>(c.s16((p + 0x12u))))), 127));
        c.call(0x2E0DE8u, 0x378EACu, {I16(static_cast<int16_t>(x)), I16(6), I(8), I(0x45B3B8u), I(static_cast<int32_t>(c.s16((p + 0x10u)))), I(static_cast<int32_t>(c.s16((0x3F2060u + static_cast<uint32_t>(ste) * 2u))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x378ED4u, {I16(static_cast<int16_t>(x)), I16(7), I(8), I(0x45B3D0u), I(static_cast<int32_t>(c.s16((p + 0x12u)))), I(static_cast<int32_t>(c.s16((0x3F2060u + static_cast<uint32_t>(srd) * 2u))))}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x378F00u, {I16(static_cast<int16_t>(x)), I16(6), I(8), I(0x45B3E8u), I(static_cast<int32_t>(c.s16((p + 0x10u))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x378F1Cu, {I16(static_cast<int16_t>(x)), I16(7), I(8), I(0x45B400u), I(static_cast<int32_t>(c.s16((p + 0x12u))))}); // func_002E0DE8
    }
    c.call(0x2E0DE8u, 0x378F40u, {I16(static_cast<int16_t>(x)), I16(8), I(8), I(0x45B418u), I(static_cast<int32_t>(c.s16((p + 0x14u))))}); // func_002E0DE8
    if ((static_cast<int32_t>(c.u16((p + 0xEu))) & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x378F64u, {I16(static_cast<int16_t>(x)), I16(9), I(8), I(0x45B430u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x378F84u, {I16(static_cast<int16_t>(x)), I16(9), I(8), I(0x45B448u)}); // func_002E0DE8
    }
    if ((static_cast<int32_t>(c.u16((p + 0xCu))) & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x378FA8u, {I16(static_cast<int16_t>((static_cast<uint32_t>((shl(x, 16))) >> 16))), I16(10), I(8), I(0x45B460u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x378FC8u, {I16(static_cast<int16_t>((static_cast<uint32_t>((shl(x, 16))) >> 16))), I16(10), I(8), I(0x45B478u)}); // func_002E0DE8
    }
    c.call(0x2E0DE8u, 0x378FE8u, {I16(static_cast<int16_t>(x)), I16(12), I(8), I(0x45B490u), I(static_cast<int32_t>(c.s16((p + 0x18u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379004u, {I16(static_cast<int16_t>(x)), I16(13), I(8), I(0x45B4A8u), I(static_cast<int32_t>(c.s16((p + 0x1Au))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379020u, {I16(static_cast<int16_t>(x)), I16(15), I(8), I(0x45B4C0u), I(static_cast<int32_t>(c.s8((p + 0x6u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37903Cu, {I16(static_cast<int16_t>(x)), I16(16), I(8), I(0x45B4D8u), I(static_cast<int32_t>(c.s8((p + 0x7u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379058u, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45B4F0u), I(static_cast<int32_t>(c.s8((p + 0x8u))))}); // func_002E0DE8
    if ((static_cast<int32_t>(c.u16((p + 0xEu))) & 16) != 0)
    {
        c.call(0x2E0DE8u, 0x37907Cu, {I16(static_cast<int16_t>(x)), I16(18), I(8), I(0x45B508u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x37909Cu, {I16(static_cast<int16_t>(x)), I16(18), I(8), I(0x45B520u)}); // func_002E0DE8
    }
    c.call(0x2E0DE8u, 0x3790BCu, {I16(static_cast<int16_t>(x)), I16(20), I(8), I(0x45B538u), I(static_cast<int32_t>(c.s16((p + 0x16u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3790ECu, {I16(static_cast<int16_t>(x)), I16(21), I(8), I(0x45B550u), I(c.u32((0x3F2600u + static_cast<uint32_t>(c.s8((p + 0x9u))) * 4u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379108u, {I16(static_cast<int16_t>(x)), I16(23), I(8), I(0x45B560u), I(static_cast<int32_t>(c.s8((p + 0x20u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379124u, {I16(static_cast<int16_t>(x)), I16(24), I(8), I(0x45B578u), I(static_cast<int32_t>(c.s8((p + 0x21u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379140u, {I16(static_cast<int16_t>(x)), I16(25), I(8), I(0x45B590u), I(static_cast<int32_t>(c.s8((p + 0x22u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37915Cu, {I16(static_cast<int16_t>(x)), I16(26), I(8), I(0x45B5A8u), I(static_cast<int32_t>(c.s8((p + 0x23u))))}); // func_002E0DE8
    c.call(0x379838u, 0x379164u, {I(owner)}); // func_00379838
    c.call(0x379910u, 0x37916Cu, {I(owner)}); // func_00379910
done:
    return c.leave();
}

// ---- src/cod/0031afe0.c

// DebugPage_printRecordRows
template <class Env>
bool f379190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t x{};
    self = static_cast<uint32_t>(c.arg(0));
    p = (self + 0xCCu);
    x = 27;
    if ((static_cast<int32_t>(c.u16((p + 0xEu))) & 0x8000) != 0)
    {
        c.call(0x2E0DE8u, 0x3791D8u, {I16(27), I16(3), I(13), I(0x45B350u)}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x3791F0u, {I16(27), I16(4), I(13), I(0x45B360u)}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x379204u, {I16(27), I16(5), I(13), I(0x45B350u)}); // func_002E0DE8
        goto done;
    }
    c.call(0x2E0DE8u, 0x379228u, {I16(27), I16(3), I(8), I(0x45B5C0u), I(static_cast<int32_t>(c.s16((p + 0x4u))))}); // func_002E0DE8
    if ((static_cast<int32_t>(c.u8((p + 0x6u))) & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x37924Cu, {I16(27), I16(4), I(8), I(0x45B5D8u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x37926Cu, {I16(27), I16(4), I(8), I(0x45B5F0u)}); // func_002E0DE8
    }
    c.call(0x2E0DE8u, 0x379298u, {I16(static_cast<int16_t>(x)), I16(5), I(8), I(0x45B4C0u), I(static_cast<int32_t>(c.s8((p + 0x7u))))}); // func_002E0DE8
    if ((static_cast<int32_t>(c.u16((p + 0xCu))) & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x3792BCu, {I16(static_cast<int16_t>(x)), I16(6), I(8), I(0x45B608u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x3792DCu, {I16(static_cast<int16_t>(x)), I16(6), I(8), I(0x45B620u)}); // func_002E0DE8
    }
    if ((static_cast<int32_t>(c.u16((p + 0xCu))) & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x379300u, {I16(static_cast<int16_t>((static_cast<uint32_t>((shl(x, 16))) >> 16))), I16(7), I(8), I(0x45B460u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x379320u, {I16(static_cast<int16_t>((static_cast<uint32_t>((shl(x, 16))) >> 16))), I16(7), I(8), I(0x45B478u)}); // func_002E0DE8
    }
    c.call(0x2E0DE8u, 0x379340u, {I16(static_cast<int16_t>(x)), I16(8), I(8), I(0x45B638u), I(c.s32((p + 0x40u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37935Cu, {I16(static_cast<int16_t>(x)), I16(9), I(8), I(0x45B650u), I(c.s32((p + 0x44u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379378u, {I16(static_cast<int16_t>(x)), I16(11), I(8), I(0x45B3E8u), I(static_cast<int32_t>(c.s16((p + 0x34u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379394u, {I16(static_cast<int16_t>(x)), I16(12), I(8), I(0x45B400u), I(static_cast<int32_t>(c.s16((p + 0x36u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3793B0u, {I16(static_cast<int16_t>(x)), I16(13), I(8), I(0x45B668u), I(static_cast<int32_t>(c.s16((p + 0x38u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3793CCu, {I16(static_cast<int16_t>(x)), I16(14), I(8), I(0x45B680u), I(static_cast<int32_t>(c.s16((p + 0x3Au))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3793FCu, {I16(static_cast<int16_t>(x)), I16(16), I(8), I(0x45B550u), I(c.s32((0x3F2610u + static_cast<uint32_t>(c.s8((p + 0x8u))) * 4u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379418u, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45B698u), I(static_cast<int32_t>(c.s16((p + 0x3Cu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379434u, {I16(static_cast<int16_t>(x)), I16(18), I(8), I(0x45B6B0u), I(static_cast<int32_t>(c.s16((p + 0x3Eu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379450u, {I16(static_cast<int16_t>(x)), I16(20), I(8), I(0x45B560u), I(static_cast<int32_t>(c.s8((p + 0x58u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37946Cu, {I16(static_cast<int16_t>(x)), I16(21), I(8), I(0x45B578u), I(static_cast<int32_t>(c.s8((p + 0x59u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379488u, {I16(static_cast<int16_t>(x)), I16(22), I(8), I(0x45B590u), I(static_cast<int32_t>(c.s8((p + 0x5Au))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3794A4u, {I16(static_cast<int16_t>(x)), I16(23), I(8), I(0x45B5A8u), I(static_cast<int32_t>(c.s8((p + 0x5Bu))))}); // func_002E0DE8
    c.call(0x379838u, 0x3794ACu, {I(self)}); // func_00379838
    c.call(0x379910u, 0x3794B4u, {I(self)}); // func_00379910
done:
    return c.leave();
}

// ---- src/cod/00151398.c

// func_003794D0
template <class Env>
bool f3794D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t x{};
    int8_t c_{};
    self = static_cast<uint32_t>(c.arg(0));
    p = (self + 0x12Cu);
    x = 27;
    if ((static_cast<int32_t>(c.u16((p + 0xEu))) & 0x8000) != 0)
    {
        c.call(0x2E0DE8u, 0x379518u, {I16(27), I16(3), I(13), I(0x45B350u)}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x379530u, {I16(27), I16(4), I(13), I(0x45B360u)}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x379544u, {I16(27), I16(5), I(13), I(0x45B350u)}); // func_002E0DE8
        goto done;
    }
    c.call(0x2E0DE8u, 0x379568u, {I16(27), I16(3), I(8), I(0x45B6C8u), I(static_cast<int32_t>(c.s16((p + 0x4u))))}); // func_002E0DE8
    if ((static_cast<int32_t>(c.u8((p + 0x6u))) & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x37958Cu, {I16(27), I16(4), I(8), I(0x45B6E0u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x3795ACu, {I16(27), I16(4), I(8), I(0x45B6F8u)}); // func_002E0DE8
    }
    c.call(0x2E0DE8u, 0x3795D8u, {I16(static_cast<int16_t>(x)), I16(5), I(8), I(0x45B710u), I(static_cast<int32_t>(c.s8((p + 0x9u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3795F4u, {I16(static_cast<int16_t>(x)), I16(7), I(8), I(0x45B3E8u), I(static_cast<int32_t>(c.s16((p + 0x18u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379610u, {I16(static_cast<int16_t>(x)), I16(8), I(8), I(0x45B418u), I(static_cast<int32_t>(c.s16((p + 0x1Cu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379628u, {I16(static_cast<int16_t>(x)), I16(10), I(8), I(0x45B728u)}); // func_002E0DE8
    c_ = c.s8((p + 0x7u));
    if (static_cast<int32_t>(c_) > 40)
    {
        c.call(0x2E0DE8u, 0x37964Cu, {I16(40), I16(10), I(10), I(0x45B738u), I(static_cast<int32_t>(c_))}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x379668u, {I16(40), I16(10), I(8), I(0x45B738u), I(static_cast<int32_t>(c_))}); // func_002E0DE8
    }
    c.call(0x2E0DE8u, 0x379688u, {I16(static_cast<int16_t>(x)), I16(11), I(8), I(0x45B4F0u), I(static_cast<int32_t>(c.s8((p + 0x8u))))}); // func_002E0DE8
    if ((static_cast<int32_t>(c.u16((p + 0xEu))) & 16) != 0)
    {
        c.call(0x2E0DE8u, 0x3796ACu, {I16(static_cast<int16_t>(x)), I16(12), I(8), I(0x45B508u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x3796CCu, {I16(static_cast<int16_t>(x)), I16(12), I(8), I(0x45B520u)}); // func_002E0DE8
    }
    if ((static_cast<int32_t>(c.u16((p + 0xEu))) & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x3796F0u, {I16(static_cast<int16_t>((static_cast<uint32_t>((shl(x, 16))) >> 16))), I16(13), I(8), I(0x45B740u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x379710u, {I16(static_cast<int16_t>((static_cast<uint32_t>((shl(x, 16))) >> 16))), I16(13), I(8), I(0x45B448u)}); // func_002E0DE8
    }
    if ((static_cast<int32_t>(c.u16((p + 0xCu))) & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x379734u, {I16(static_cast<int16_t>((static_cast<uint32_t>((shl(x, 16))) >> 16))), I16(14), I(8), I(0x45B460u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x379754u, {I16(static_cast<int16_t>((static_cast<uint32_t>((shl(x, 16))) >> 16))), I16(14), I(8), I(0x45B478u)}); // func_002E0DE8
    }
    c_ = c.s8((p + 0x26u));
    if (static_cast<int32_t>(c_) == (-1))
    {
        c.call(0x2E0DE8u, 0x37977Cu, {I16(static_cast<int16_t>((static_cast<uint32_t>((shl(x, 16))) >> 16))), I16(15), I(8), I(0x45B388u)}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x379798u, {I16(static_cast<int16_t>((static_cast<uint32_t>((shl(x, 16))) >> 16))), I16(15), I(8), I(0x45B3A0u), I(static_cast<int32_t>(c_))}); // func_002E0DE8
    }
    c.call(0x2E0DE8u, 0x3797B8u, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45B560u), I(static_cast<int32_t>(c.s8((p + 0x28u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3797D4u, {I16(static_cast<int16_t>(x)), I16(18), I(8), I(0x45B578u), I(static_cast<int32_t>(c.s8((p + 0x29u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x3797F0u, {I16(static_cast<int16_t>(x)), I16(19), I(8), I(0x45B590u), I(static_cast<int32_t>(c.s8((p + 0x2Au))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37980Cu, {I16(static_cast<int16_t>(x)), I16(20), I(8), I(0x45B5A8u), I(static_cast<int32_t>(c.s8((p + 0x2Bu))))}); // func_002E0DE8
    c.call(0x379838u, 0x379814u, {I(self)}); // func_00379838
    c.call(0x379910u, 0x37981Cu, {I(self)}); // func_00379910
done:
    return c.leave();
}

// ---- src/cod/00379838.c

// func_00379838
template <class Env>
bool f379838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t y{};
    int16_t sy{};
    o = static_cast<uint32_t>(c.arg(0));
    y = 3;
    switch (static_cast<int32_t>(c.s8((o + 0x7u))))
    {
        case 0:;
        y = (add(static_cast<int32_t>(c.s16(((0x3F21E8u + static_cast<uint32_t>(static_cast<int32_t>(c.s8((o + 0x25u)))) * 20u) + 0x6u))), 3));
        break;
        case 1:;
        y = (add(static_cast<int32_t>(c.s16(((0x3F2368u + static_cast<uint32_t>(static_cast<int32_t>(c.s8((o + 0x25u)))) * 20u) + 0x6u))), 3));
        break;
        case 2:;
        y = (add(static_cast<int32_t>(c.s16(((0x3F24D0u + static_cast<uint32_t>(static_cast<int32_t>(c.s8((o + 0x25u)))) * 20u) + 0x6u))), 3));
        break;
    }
    sy = static_cast<int16_t>(y);
    c.call(0x2E0DE8u, 0x3798E8u, {I16(25), I16(sy), I(12), I(0x45B758u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379900u, {I16(46), I16(sy), I(12), I(0x45B760u)}); // func_002E0DE8
done:
    return c.leave();
}

// ---- src/cod/00379910.c

// func_00379910
template <class Env>
bool f379910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t e{};
    int16_t sv{};
    int8_t cv{};
    int32_t x{};
    int32_t y{};
    obj = static_cast<uint32_t>(c.arg(0));
    e = 0x0u;
    sv = 0;
    cv = 0;
    x = 3;
    y = 15;
    switch (static_cast<int32_t>(c.s8((obj + 0x7u))))
    {
        case 0:;
        e = (0x3F21E8u + static_cast<uint32_t>(c.s8((obj + 0x25u))) * 20u);
        break;
        case 1:;
        e = (0x3F2368u + static_cast<uint32_t>(c.s8((obj + 0x25u))) * 20u);
        break;
        case 2:;
        e = (0x3F24D0u + static_cast<uint32_t>(c.s8((obj + 0x25u))) * 20u);
        break;
    }
    c.call(0x2E0DE8u, 0x3799D4u, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>(y)), I(13), I(0x45B768u)}); // func_002E0DE8
    switch (static_cast<int32_t>(c.s8((e + 0x9u))))
    {
        case 0:;
        c.call(0x2E0DE8u, 0x379B3Cu, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>((add(y, 2)))), I(8), I(0x45B780u)}); // func_002E0DE8
        break;
        case 1:;
        if (static_cast<int32_t>(c.s8((e + 0x8u))) == 0)
        {
            cv = c.s8(c.u32(e));
        }
        else
        {
            sv = c.s16(c.u32(e));
        }
        if (static_cast<int32_t>(c.s8((e + 0x8u))) == 0)
        {
            c.call(0x2E0DE8u, 0x379A64u, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>((add(y, 2)))), I(8), I(0x45B790u), I(static_cast<int32_t>(cv)), I(static_cast<int32_t>(cv))}); // func_002E0DE8
        }
        else
        {
            c.call(0x2E0DE8u, 0x379A88u, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>((add(y, 2)))), I(8), I(0x45B790u), I(static_cast<int32_t>(sv)), I(static_cast<int32_t>(sv))}); // func_002E0DE8
        }
        c.call(0x2E0DE8u, 0x379AACu, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>((add(y, 4)))), I(8), I(0x45B7A8u), I(static_cast<int32_t>(c.s16((e + 0xAu)))), I(static_cast<int32_t>(c.s16((e + 0xAu))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x379ACCu, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>((add(y, 5)))), I(8), I(0x45B7C0u), I(static_cast<int32_t>(c.s16((e + 0xCu)))), I(static_cast<int32_t>(c.s16((e + 0xCu))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x379AE4u, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>((add(y, 7)))), I(13), I(0x45B7D8u)}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x379B04u, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>((add(y, 9)))), I(8), I(0x45B7F0u), I(static_cast<int32_t>(c.s16((e + 0xEu)))), I(static_cast<int32_t>(c.s16((e + 0xEu))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x379B24u, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>((add(y, 10)))), I(8), I(0x45B808u), I(static_cast<int32_t>(c.s16((e + 0x10u)))), I(static_cast<int32_t>(c.s16((e + 0x10u))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x379B3Cu, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>((add(y, 11)))), I(8), I(0x45B820u)}); // func_002E0DE8
        break;
        case 2:;
        if (((static_cast<int32_t>(c.s8((e + 0x8u))) == 3) || (static_cast<int32_t>(c.s8((e + 0x8u))) == 5)))
        {
            c.call(0x2E0DE8u, 0x379B78u, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>((add(y, 2)))), I(8), I(0x45B838u), I(static_cast<int32_t>(c.u8(c.u32(e))))}); // func_002E0DE8
        }
        else
        {
            c.call(0x2E0DE8u, 0x379B9Cu, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>((add(y, 2)))), I(8), I(0x45B850u), I(static_cast<int32_t>(c.u16(c.u32(e))))}); // func_002E0DE8
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00151398.c

// func_00379BC0
template <class Env>
bool f379BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t e{};
    uint32_t b{};
    e = 0x76E910u;
    b = 0x76B340u;
    c.call(0x2E0DE8u, 0x379C04u, {I16(25), I16(3), I(8), I(0x45B868u), I(static_cast<int32_t>(c.u16(e))), I(static_cast<int32_t>(c.u16((e + 0x14u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379C24u, {I16(25), I16(4), I(8), I(0x45B888u), I(static_cast<int32_t>(c.u16(b))), I(static_cast<int32_t>(c.u16((b + 0x12u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379C40u, {I16(25), I16(6), I(8), I(0x45B8A8u), I(c.s32((b + 0x24u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379C5Cu, {I16(25), I16(7), I(8), I(0x45B8C0u), I(c.s32((b + 0x2Cu)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379C78u, {I16(25), I16(8), I(8), I(0x45B8D8u), I(c.s32((b + 0x30u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379C94u, {I16(25), I16(10), I(8), I(0x45B8F0u), I(c.s32((b + 0x64u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379CB0u, {I16(25), I16(11), I(8), I(0x45B908u), I(c.s32((b + 0x68u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379CCCu, {I16(25), I16(12), I(8), I(0x45B920u), I(c.s32((b + 0x6Cu)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379CE8u, {I16(25), I16(13), I(8), I(0x45B938u), I(c.s32((b + 0x74u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379D04u, {I16(25), I16(14), I(8), I(0x45B950u), I(c.s32((b + 0x70u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379D24u, {I16(25), I16(16), I(8), I(0x45B968u), I(static_cast<int32_t>(c.s8((b + 0x84u)))), I(static_cast<int32_t>(c.s8((b + 0x85u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379D44u, {I16(25), I16(17), I(8), I(0x45B988u), I(static_cast<int32_t>(c.u16((b + 0x94u)))), I(static_cast<int32_t>(c.u16((b + 0x96u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379D64u, {I16(25), I16(18), I(8), I(0x45B9A8u), I(static_cast<int32_t>(c.u16((b + 0xC8u)))), I(static_cast<int32_t>(c.u16((b + 0xCAu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379D84u, {I16(25), I16(20), I(8), I(0x45B9C8u), I(static_cast<int32_t>(c.s8((b + 0x86u)))), I(static_cast<int32_t>(c.s8((b + 0x89u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379DA4u, {I16(25), I16(21), I(8), I(0x45B9E8u), I(static_cast<int32_t>(c.s8((b + 0x87u)))), I(static_cast<int32_t>(c.s8((b + 0x8Au))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379DC4u, {I16(25), I16(23), I(8), I(0x45BA08u), I(static_cast<int32_t>(c.s8((b + 0x8Bu)))), I(static_cast<int32_t>(c.s8((b + 0x8Cu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379DE0u, {I16(25), I16(24), I(8), I(0x45BA28u), I(static_cast<int32_t>(c.s8((b + 0x8Du))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379DFCu, {I16(3), I16(16), I(8), I(0x45BA40u), I(static_cast<int32_t>(c.s16((e + 0x38u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379E18u, {I16(3), I16(17), I(8), I(0x45BA58u), I(static_cast<int32_t>(c.s16((e + 0x3Au))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379E34u, {I16(3), I16(18), I(8), I(0x45BA70u), I(static_cast<int32_t>(c.s16((e + 0x3Cu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379E50u, {I16(3), I16(19), I(8), I(0x45BA88u), I(c.s32((e + 0x58u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379E6Cu, {I16(3), I16(21), I(8), I(0x45BAA0u), I(static_cast<int32_t>(c.s16((e + 0x5Cu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379E88u, {I16(3), I16(22), I(8), I(0x45BAB8u), I(static_cast<int32_t>(c.s16((e + 0x60u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x379EA4u, {I16(3), I16(24), I(8), I(0x45BAD0u), I(static_cast<int32_t>(c.u16((b + 0x10u))))}); // func_002E0DE8
done:
    return c.leave();
}

// ---- src/cod/00133900.c

// IsActorActiveOrReady_379EC0
template <class Env>
bool f379EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x379F00u, 0x379ED4u, {I(a0)}); // func_00379F00
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x37A020u, 0x379EE4u, {I(a0)}); // func_0037A020
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00379f00.c

// func_00379F00
template <class Env>
bool f379F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    int16_t max_{};
    int16_t id{};
    int16_t pos{};
    int16_t old{};
    uint32_t pp{};
    uint32_t base{};
    int32_t btn{};
    int32_t step{};
    int32_t result{};
    c_ = static_cast<uint32_t>(c.arg(0));
    max_ = 0;
    id = c.s16(((c_ + static_cast<uint32_t>(c.s8((c_ + 0x7u))) * 2u) + 0x16u));
    switch (static_cast<int32_t>(c.s8((c_ + 0x7u))))
    {
        case 0:;
        max_ = static_cast<int16_t>(c.s32((0x76DF10u + static_cast<uint32_t>(id) * 32u)));
        break;
        case 1:;
        max_ = static_cast<int16_t>(c.s32((0x76E510u + static_cast<uint32_t>(id) * 32u)));
        break;
        case 2:;
        max_ = static_cast<int16_t>(c.s32(((0x76EA50u + static_cast<uint32_t>(id) * 32u) + 0x14u)));
        break;
    }
    btn = c.s32((c_ + 0x38u));
    base = (c_ + 0x1Cu);
    pp = (base + static_cast<uint32_t>(c.s8((c_ + 0x7u))) * 2u);
    pos = c.s16(pp);
    old = pos;
    step = ((c.s32((c_ + 0x2Cu)) & 8) != 0 ? 10 : 1);
    if ((static_cast<uint32_t>(btn) & 0x80000001u) != 0)
    {
        pos = static_cast<int16_t>(sub(static_cast<int32_t>(pos), step));
    }
    if ((btn & 0x40000002) != 0)
    {
        pos = static_cast<int16_t>(add(static_cast<int32_t>(pos), step));
    }
    if (static_cast<int32_t>(pos) < 0)
    {
        pos = static_cast<int16_t>((sub(static_cast<int32_t>(max_), 1)));
    }
    if (static_cast<int32_t>(pos) >= static_cast<int32_t>(max_))
    {
        pos = 0;
    }
    if (static_cast<int32_t>(pos) != static_cast<int32_t>(old))
    {
        c.put16(pp, pos);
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

// ---- src/cod/0037a020.c

// func_0037A020
template <class Env>
bool f37A020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t sel{};
    int16_t old{};
    int16_t v{};
    int16_t t1{};
    int16_t t2{};
    int32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    sel = (o + 0x16u);
    old = c.s16((sel + static_cast<uint32_t>(c.s8((o + 0x7u))) * 2u));
    v = old;
    if ((c.u32((o + 0x34u)) & 0x20000000u) != 0)
    {
        c.call(0x37A0F0u, 0x37A078u, {I(o), I16(static_cast<int16_t>((sub(static_cast<int32_t>(old), 1)))), I((-1))}); // SdeTblTestBlkNoCheck
        t1 = static_cast<int16_t>(c.v0());
        v = t1;
    }
    if ((c.u32((o + 0x34u)) & 0x10000000u) != 0)
    {
        c.call(0x37A0F0u, 0x37A0A4u, {I(o), I16(static_cast<int16_t>((add(static_cast<int32_t>(old), 1)))), I(1)}); // SdeTblTestBlkNoCheck
        t2 = static_cast<int16_t>(c.v0());
        v = t2;
    }
    if (static_cast<int32_t>(v) != static_cast<int32_t>(old))
    {
        c.put16((sel + static_cast<uint32_t>(c.s8((o + 0x7u))) * 2u), v);
        c.put16(((o + static_cast<uint32_t>(c.s8((o + 0x7u))) * 2u) + 0x1Cu), 0);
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

// ---- src/cod/0037a1f0.c

// func_0037A1F0
template <class Env>
bool f37A1F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    int32_t mode{};
    int32_t x{};
    int32_t y{};
    m = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.s8((m + 0x7u)));
    x = static_cast<int32_t>(c.s16(((m + static_cast<uint32_t>(mode) * 2u) + 0x16u)));
    y = static_cast<int32_t>(c.s16(((m + static_cast<uint32_t>(mode) * 2u) + 0x1Cu)));
    switch (mode)
    {
        case 0:;
        c.call(0x374CB8u, 0x37A254u, {I(x), I(y), I((m + 0x9Cu))}); // SdeIssTblGet
        break;
        case 1:;
        c.call(0x386DE0u, 0x37A268u, {I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>(y)), I((m + 0xCCu))}); // SdeStrTblGet
        break;
        case 2:;
        c.call(0x375AB0u, 0x37A278u, {I(x), I(y), I((m + 0x12Cu))}); // SdeSsqTblGet
        break;
    }
    c.put8((m + 0x25u), c.u8(((m + static_cast<uint32_t>(c.s8((m + 0x7u)))) + 0x22u)));
done:
    return c.leave();
}

// ---- src/cod/0037a298.c

// func_0037A298
template <class Env>
bool f37A298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t n{};
    int32_t i1{};
    int32_t i2{};
    uint32_t s{};
    uint32_t d{};
    uint32_t s_2{};
    uint32_t d_2{};
    uint32_t s_3{};
    uint32_t d_3{};
    p = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.s8((p + 0x7u)));
    i1 = static_cast<int32_t>(c.s16(((p + static_cast<uint32_t>(n) * 2u) + 0x16u)));
    i2 = static_cast<int32_t>(c.s16(((p + static_cast<uint32_t>(n) * 2u) + 0x1Cu)));
    switch (n)
    {
        case 0:;
        s = (0x76DF10u + static_cast<uint32_t>(i1) * 32u);
        d = (c.u32((s + 0x4u)) + static_cast<uint32_t>((mul(i2, 48))));
        c.copy(d, (p + 0x9Cu), 0x30u);
        break;
        case 1:;
        s_2 = (0x76E510u + static_cast<uint32_t>(i1) * 32u);
        d_2 = (c.u32((s_2 + 0x4u)) + static_cast<uint32_t>(i2) * 96u);
        c.copy(d_2, (p + 0xCCu), 0x60u);
        break;
        case 2:;
        s_3 = (0x76EA50u + static_cast<uint32_t>(i1) * 32u);
        d_3 = (c.u32((s_3 + 0x18u)) + static_cast<uint32_t>((mul(i2, 48))));
        c.copy(d_3, (p + 0x12Cu), 0x30u);
        break;
    }
    c.put8(((p + static_cast<uint32_t>(c.s8((p + 0x7u)))) + 0x22u), c.u8((p + 0x25u)));
done:
    return c.leave();
}

// ---- src/cod/0037a4c8.c

// func_0037A4C8
template <class Env>
bool f37A4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x34u)) & 64) != 0)
    {
        switch (static_cast<int32_t>(c.s8((self + 0x7u))))
        {
            case 0:;
            c.call(0x375050u, 0x37A528u, {I(0), I16((-1))}); // func_00375050
            break;
            case 1:;
            c.call(0x387270u, 0x37A544u, {I((-1)), I(0), I((-1)), I(15)}); // SdeStrFadeSet2
            break;
            case 2:;
            c.call(0x375D98u, 0x37A55Cu, {I(0), I(0), I((-1))}); // SdeSsqFadeSet
            break;
        }
        result = 1;
        goto done;
    }
    if ((c.s32((self + 0x34u)) & 32) != 0)
    {
        switch (static_cast<int32_t>(c.s8((self + 0x7u))))
        {
            case 0:;
            c.call(0x374DF8u, 0x37A5B0u, {I((self + 0x9Cu)), I(0)}); // BuildSoundNode_374DF8
            t1 = static_cast<int32_t>(c.v0());
            c.put32((self + 0xCu), t1);
            break;
            case 1:;
            c.call(0x37A5F0u, 0x37A5C0u, {I(self)}); // func_0037A5F0
            break;
            case 2:;
            c.call(0x37A668u, 0x37A5D0u, {I(self)}); // func_0037A668
            break;
        }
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

// ---- src/cod/001b7de8.c

// func_0037A5F0
template <class Env>
bool f37A5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0xCCu);
    c.call(0x387430u, 0x37A610u, {I(0)}); // SdeStrStatusGetByWorkId
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    if (((c.s32((p + 0x40u)) == 2) && (static_cast<int32_t>(c.s8((p + 0x7u))) == 47)))
    {
        goto done;
    }
    c.call(0x386FA0u, 0x37A640u, {I(0), I(p)}); // SdeStrOpen
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    c.put32((a0 + 0xCu), r);
    if (r == 0)
    {
        goto done;
    }
    c.call(0x3870E0u, 0x37A650u, {I(0)}); // SdeStrPlay
done:
    return c.leave();
}

// ---- src/cod/0037a668.c

// func_0037A668
template <class Env>
bool f37A668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t object{};
    uint32_t entry_{};
    int32_t t1{};
    object = static_cast<uint32_t>(c.arg(0));
    entry_ = (object + 0x12Cu);
    if (static_cast<int32_t>(c.s8((entry_ + 0x7u))) < 41)
    {
        c.call(0x375BF0u, 0x37A694u, {I(entry_)}); // BuildSoundEvent_375BF0
        t1 = static_cast<int32_t>(c.v0());
        c.put32((object + 0xCu), t1);
    }
done:
    return c.leave();
}

// ---- src/cod/00146978.c

// SdeTblTestParaMove
template <class Env>
bool f37A6A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t old{};
    int32_t t{};
    int32_t lim{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    lim = static_cast<int32_t>(c.s8((0x3F2620u + static_cast<uint32_t>(c.s8((a0 + 0x7u))))));
    t = static_cast<int32_t>(c.u8((a0 + 0x25u)));
    old = static_cast<int32_t>(c.s8((a0 + 0x25u)));
    if ((c.s32((a0 + 0x2Cu)) & 128) != 0)
    {
        result = 0;
        goto done;
    }
    if ((c.s32((a0 + 0x38u)) & 0x1000) != 0)
    {
        c.put8((a0 + 0x25u), static_cast<int8_t>((sub(t, 1))));
    }
    if ((c.s32((a0 + 0x38u)) & 0x4000) != 0)
    {
        c.put8((a0 + 0x25u), static_cast<int8_t>((add(static_cast<int32_t>(c.u8((a0 + 0x25u))), 1))));
    }
    if (static_cast<int32_t>(c.s8((a0 + 0x25u))) < 0)
    {
        c.put8((a0 + 0x25u), static_cast<int8_t>((sub(lim, 1))));
    }
    if (static_cast<int32_t>(c.s8((a0 + 0x25u))) >= lim)
    {
        c.put8((a0 + 0x25u), 0);
    }
    result = static_cast<int32_t>((static_cast<int32_t>(c.s8((a0 + 0x25u))) ^ old) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037a740.c

// SdeTblTestParaChange
template <class Env>
bool f37A740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t e{};
    int32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    e = 0x0u;
    switch (static_cast<int32_t>(c.s8((obj + 0x7u))))
    {
        case 0:;
        e = (0x3F21E8u + static_cast<uint32_t>(c.s8((obj + 0x25u))) * 20u);
        break;
        case 1:;
        e = (0x3F2368u + static_cast<uint32_t>(c.s8((obj + 0x25u))) * 20u);
        break;
        case 2:;
        e = (0x3F24D0u + static_cast<uint32_t>(c.s8((obj + 0x25u))) * 20u);
        break;
    }
    if ((c.u32((obj + 0x38u)) & 0xF000u) == 0u)
    {
        result = 0;
        goto done;
    }
    c.callAt(c.u32((0x3F2628u + static_cast<uint32_t>(c.s8((e + 0x9u))) * 4u)), 0x37A7F4u, {I(obj), I(e)});
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037a810.c

// func_0037A810
template <class Env>
bool f37A810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00376ea0.c

// StepNode_updateValue
template <class Env>
bool f37A818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    uint32_t node{};
    int32_t t1{};
    int32_t t2{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.s8((node + 0x8u))) == 0)
    {
        c.call(0x37A8F8u, 0x37A848u, {I(ctx_), I(node), I(static_cast<int32_t>(c.s8(c.u32(node))))}); // func_0037A8F8
        t1 = static_cast<int32_t>(c.v0());
        c.put8(c.u32(node), static_cast<int8_t>(t1));
    }
    if (static_cast<int32_t>(c.s8((node + 0x8u))) == 1)
    {
        c.call(0x37A8F8u, 0x37A874u, {I(ctx_), I(node), I(static_cast<int32_t>(c.s16(c.u32(node))))}); // func_0037A8F8
        t2 = static_cast<int32_t>(c.v0());
        c.put16(c.u32(node), static_cast<int16_t>(t2));
    }
    switch (static_cast<int32_t>(c.s8((ctx_ + 0x7u))))
    {
        case 0:;
        c.call(0x37A9C8u, 0x37A8B8u, {I(ctx_), I(node)}); // func_0037A9C8
        break;
        case 1:;
        c.call(0x37AAB0u, 0x37A8CCu, {I(ctx_), I(node)}); // func_0037AAB0
        break;
        case 2:;
        c.call(0x37AB00u, 0x37A8DCu, {I(ctx_), I(node)}); // func_0037AB00
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001f6b78.c

// func_0037A8F8
template <class Env>
bool f37A8F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    int16_t v{};
    int16_t d{};
    int32_t m{};
    int32_t n{};
    int16_t result{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    v = static_cast<int16_t>(c.arg(2));
    if ((c.s32((a + 0x2Cu)) & 8) != 0)
    {
        d = c.s16((b + 0x10u));
    }
    else
    {
        d = c.s16((b + 0xEu));
    }
    if ((c.s32((a + 0x2Cu)) & 128) != 0)
    {
        m = c.s32((a + 0x34u));
        if ((m & 0x8000) != 0)
        {
            v = static_cast<int16_t>(c.u16((b + 0xAu)));
        }
        if ((m & 0x2000) != 0)
        {
            v = static_cast<int16_t>(c.u16((b + 0xCu)));
        }
        if ((m & 0x1000) != 0)
        {
            v = 0;
        }
        if ((m & 0x4000) != 0)
        {
            v = 0;
        }
    }
    else
    {
        n = c.s32((a + 0x38u));
        if ((n & 0x8000) != 0)
        {
            v = static_cast<int16_t>((sub(static_cast<int32_t>(v), static_cast<int32_t>(d))));
        }
        if ((n & 0x2000) != 0)
        {
            v = static_cast<int16_t>((add(static_cast<int32_t>(v), static_cast<int32_t>(d))));
        }
    }
    if (static_cast<int32_t>(v) < static_cast<int32_t>(static_cast<int16_t>(c.u16((b + 0xAu)))))
    {
        v = static_cast<int16_t>(c.u16((b + 0xCu)));
    }
    if (static_cast<int32_t>(static_cast<int16_t>(c.u16((b + 0xCu)))) < static_cast<int32_t>(v))
    {
        v = static_cast<int16_t>(c.u16((b + 0xAu)));
    }
    result = v;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037a9c8.c

// func_0037A9C8
template <class Env>
bool f37A9C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t p{};
    uint32_t a1{};
    arg = static_cast<uint32_t>(c.arg(0));
    p = arg;
    a1 = (p + 0x9Cu);
    switch (static_cast<int32_t>(static_cast<int8_t>((sub(static_cast<int32_t>(c.u8((p + 0x25u))), 1)))))
    {
        case 0:;
        if (static_cast<int32_t>(c.s8((a1 + 0x1Eu))) == (-1))
        {
            c.put16((a1 + 0xEu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((a1 + 0xEu))) | 1));
        }
        else
        {
            c.put16((a1 + 0xEu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((a1 + 0xEu))) & 0xFFFE));
        }
        break;
        case 1:;
        break;
        case 2:;
        break;
        case 3:;
        break;
        case 4:;
        break;
        case 5:;
        break;
        case 6:;
        if (static_cast<int32_t>(c.s16((a1 + 0x18u))) > static_cast<int32_t>(c.s16((a1 + 0x1Au))))
        {
            c.put16((a1 + 0x1Au), c.u16((a1 + 0x18u)));
        }
        break;
        case 7:;
        if (static_cast<int32_t>(c.s16((a1 + 0x1Au))) < static_cast<int32_t>(c.s16((a1 + 0x18u))))
        {
            c.put16((a1 + 0x18u), c.u16((a1 + 0x1Au)));
        }
        break;
        case 8:;
        if ((add(static_cast<int32_t>(c.s8((a1 + 0x6u))), static_cast<int32_t>(c.s8((a1 + 0x7u))))) >= 48)
        {
            c.put8((a1 + 0x7u), static_cast<int8_t>((sub(47, static_cast<int32_t>(c.u8((a1 + 0x6u)))))));
        }
        case 9:;
        if ((add(static_cast<int32_t>(c.s8((a1 + 0x6u))), static_cast<int32_t>(c.s8((a1 + 0x7u))))) >= 48)
        {
            c.put8((a1 + 0x6u), static_cast<int8_t>((sub(47, static_cast<int32_t>(c.u8((a1 + 0x7u)))))));
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00145410.c

// func_0037AAB0
template <class Env>
bool f37AAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0xCCu);
    if (static_cast<int32_t>(c.s8((a0 + 0x25u))) != 7)
    {
        goto done;
    }
    c.call(0x387430u, 0x37AAD4u, {I(0)}); // SdeStrStatusGetByWorkId
    t1 = static_cast<int32_t>(c.v0());
    if ((t1 & 8) == 0)
    {
        goto done;
    }
    c.put16((p + 0xAu), 1);
    c.call(0x387160u, 0x37AAF0u, {I(0), I(p)}); // BuildObjEntry_387160
done:
    return c.leave();
}

// ---- src/cod/0037ab00.c

// func_0037AB00
template <class Env>
bool f37AB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t s{};
    int32_t t1{};
    int32_t t2{};
    a = static_cast<uint32_t>(c.arg(0));
    s = (a + 0x12Cu);
    switch (static_cast<int32_t>(c.s8((a + 0x25u))))
    {
        case 3:;
        t2 = c.s32((a + 0xCu)) != 0;
        if (t2 != 0)
        {
            c.call(0x375EF8u, 0x37AB4Cu, {I(c.s32((a + 0xCu)))}); // GetSoundEntryStatus_375EF8
            t1 = static_cast<int32_t>(c.v0());
            t2 = t1 != 0;
        }
        if ((t2 != 0))
        {
            c.put16((s + 0xAu), 1u);
            c.call(0x375CD0u, 0x37AB64u, {I(c.s32((a + 0xCu))), I(s)}); // BuildSoundEventCd0_375CD0
        }
        break;
        case 10:;
        if (static_cast<int32_t>(c.s8((s + 0x26u))) == (-1))
        {
            c.put16((s + 0xEu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((s + 0xEu))) | 1));
        }
        else
        {
            c.put16((s + 0xEu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((s + 0xEu))) & (-2)));
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0037aba0.c

// func_0037ABA0
template <class Env>
bool f37ABA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint16_t f{};
    int32_t sel{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if ((c.s32((a0 + 0x38u)) & 0xA000) != 0)
    {
        f = c.u16(c.u32(a1));
        sel = static_cast<int32_t>(c.s8((a1 + 0x8u)));
        switch (sel)
        {
            case 2:;
            if ((static_cast<int32_t>(f) & 16) != 0)
            {
                f = static_cast<uint16_t>(static_cast<int32_t>(f) & (-17));
                f = static_cast<uint16_t>(static_cast<int32_t>(f) | 32);
            }
            else
            {
                f = static_cast<uint16_t>(static_cast<int32_t>(f) & (-33));
                f = static_cast<uint16_t>(static_cast<int32_t>(f) | 16);
            }
            break;
            case 3:;
            if ((static_cast<int32_t>(f) & 1) != 0)
            {
                f = static_cast<uint16_t>(static_cast<int32_t>(f) & (-2));
                f = static_cast<uint16_t>(static_cast<int32_t>(f) | 2);
            }
            else
            {
                f = static_cast<uint16_t>(static_cast<int32_t>(f) & (-3));
                f = static_cast<uint16_t>(static_cast<int32_t>(f) | 1);
            }
            break;
            case 5:;
            if ((static_cast<int32_t>(f) & 1) != 0)
            {
                f = static_cast<uint16_t>(static_cast<int32_t>(f) & (-2));
                f = static_cast<uint16_t>(static_cast<int32_t>(f) | 2);
            }
            else
            {
                f = static_cast<uint16_t>(static_cast<int32_t>(f) & (-3));
                f = static_cast<uint16_t>(static_cast<int32_t>(f) | 1);
            }
            break;
            case 6:;
            if ((static_cast<int32_t>(f) & 16) != 0)
            {
                f = static_cast<uint16_t>(static_cast<int32_t>(f) & (-17));
                f = static_cast<uint16_t>(static_cast<int32_t>(f) | 32);
            }
            else
            {
                f = static_cast<uint16_t>(static_cast<int32_t>(f) & (-33));
                f = static_cast<uint16_t>(static_cast<int32_t>(f) | 16);
            }
            break;
            case 0:;
            case 7:;
            f = static_cast<uint16_t>(static_cast<int32_t>(f) ^ 2);
            break;
            case 1:;
            case 4:;
            case 8:;
            f = static_cast<uint16_t>(static_cast<int32_t>(f) ^ 1);
            break;
            default:;
            break;
        }
        c.put16(c.u32(a1), f);
    }
done:
    return c.leave();
}

// ---- src/cod/0037ac68.c

// func_0037AC68
template <class Env>
bool f37AC68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x37ACA0u, 0x37AC7Cu, {I(self)}); // func_0037ACA0
    c.call(0x37B0E0u, 0x37AC84u, {I(self)}); // func_0037B0E0
    c.call(0x37AEC0u, 0x37AC8Cu, {I(self)}); // func_0037AEC0
done:
    return c.leave();
}

// ---- src/cod/0037aca0.c

// func_0037ACA0
template <class Env>
bool f37ACA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x379EC0u, 0x37ACB4u, {I(self)}); // IsActorActiveOrReady_379EC0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x37A1F0u, 0x37ACC4u, {I(self)}); // func_0037A1F0
    c.call(0x37A4C8u, 0x37ACCCu, {I(self)}); // func_0037A4C8
    t2 = static_cast<int32_t>(c.v0());
    t4 = t2 == 0;
    if (t4 != 0)
    {
        c.call(0x37AD08u, 0x37ACDCu, {I(self)}); // func_0037AD08
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 == 0;
    }
    if ((t4 != 0))
    {
        c.call(0x37AD88u, 0x37ACECu, {I(self)}); // func_0037AD88
    }
    c.call(0x37A298u, 0x37ACF4u, {I(self)}); // func_0037A298
done:
    return c.leave();
}

// ---- src/cod/00201098.c

// func_0037AD08
template <class Env>
bool f37AD08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t old{};
    int32_t t{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    t = static_cast<int32_t>(c.u8((a0 + 0x26u)));
    old = static_cast<int32_t>(c.s8((a0 + 0x26u)));
    if ((c.s32((a0 + 0x2Cu)) & 128) != 0)
    {
        result = 0;
        goto done;
    }
    if ((c.s32((a0 + 0x38u)) & 0x1000) != 0)
    {
        c.put8((a0 + 0x26u), static_cast<int8_t>((sub(t, 1))));
    }
    if ((c.s32((a0 + 0x38u)) & 0x4000) != 0)
    {
        c.put8((a0 + 0x26u), static_cast<int8_t>((add(static_cast<int32_t>(c.u8((a0 + 0x26u))), 1))));
    }
    if (static_cast<int32_t>(c.s8((a0 + 0x26u))) < 0)
    {
        c.put8((a0 + 0x26u), 6);
    }
    if (static_cast<int32_t>(c.s8((a0 + 0x26u))) >= 7)
    {
        c.put8((a0 + 0x26u), 0);
    }
    result = static_cast<int32_t>((static_cast<int32_t>(c.s8((a0 + 0x26u))) ^ old) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037ad88.c

// func_0037AD88
template <class Env>
bool f37AD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    uint32_t s{};
    int16_t v{};
    int16_t old{};
    int16_t step{};
    int32_t pad{};
    int32_t result{};
    m = static_cast<uint32_t>(c.arg(0));
    s = (0x3F2638u + static_cast<uint32_t>(c.s8((m + 0x26u))) * 20u);
    c.call(0x375600u, 0x37ADBCu, {I((m + 0x15Cu))}); // SdeSystemVolGet
    v = c.s16(c.u32(s));
    old = v;
    if ((c.s32((m + 0x2Cu)) & 8) != 0)
    {
        step = c.s16((s + 0x10u));
    }
    else
    {
        step = c.s16((s + 0xEu));
    }
    if ((c.s32((m + 0x2Cu)) & 128) != 0)
    {
        pad = c.s32((m + 0x34u));
        if ((pad & 0x8000) != 0)
        {
            v = c.s16((s + 0xAu));
        }
        if ((pad & 0x2000) != 0)
        {
            v = c.s16((s + 0xCu));
        }
        if ((pad & 0x1000) != 0)
        {
            v = 0;
        }
        if ((pad & 0x4000) != 0)
        {
            v = 0;
        }
    }
    else
    {
        if ((c.s32((m + 0x38u)) & 0x8000) != 0)
        {
            v = static_cast<int16_t>(sub(static_cast<int32_t>(v), static_cast<int32_t>(step)));
        }
        if ((c.s32((m + 0x38u)) & 0x2000) != 0)
        {
            v = static_cast<int16_t>(add(static_cast<int32_t>(v), static_cast<int32_t>(step)));
        }
    }
    if (static_cast<int32_t>(v) < static_cast<int32_t>(c.s16((s + 0xAu))))
    {
        v = c.s16((s + 0xCu));
    }
    if (static_cast<int32_t>(v) > static_cast<int32_t>(c.s16((s + 0xCu))))
    {
        v = c.s16((s + 0xAu));
    }
    if (static_cast<int32_t>(v) != static_cast<int32_t>(old))
    {
        c.put16(c.u32(s), v);
        c.call(0x375630u, 0x37AEA0u, {I((m + 0x15Cu))}); // SdeSystemVolSet
        c.call(0x375748u, 0x37AEA8u, {I8(7u)}); // SdePlayVolReset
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

// ---- src/cod/0037aec0.c

// func_0037AEC0
template <class Env>
bool f37AEC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t s1{};
    int32_t y{};
    int32_t k{};
    int16_t w{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = 0x76A790u;
    c.call(0x2E0DE8u, 0x37AEFCu, {I16(27), I16(3), I(13), I(0x45BB50u)}); // func_002E0DE8
    s0 = (a0 + 0x15Cu);
    c.call(0x2E0DE8u, 0x37AF1Cu, {I16(27), I16(5), I(8), I(0x45BB68u), I(static_cast<int32_t>(c.s16((a0 + 0x15Cu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37AF3Cu, {I16(27), I16(6), I(8), I(0x45BB80u), I(static_cast<int32_t>(c.s16((s0 + 0x2u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37AF58u, {I16(27), I16(8), I(8), I(0x45BB98u), I(static_cast<int32_t>(c.s16((s0 + 0x6u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37AF74u, {I16(27), I16(10), I(8), I(0x45BBB0u), I(static_cast<int32_t>(c.s16((s0 + 0x8u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37AF90u, {I16(27), I16(11), I(8), I(0x45BBC8u), I(static_cast<int32_t>(c.s16((s0 + 0xAu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37AFACu, {I16(27), I16(13), I(8), I(0x45BBE0u), I(static_cast<int32_t>(c.s16((s0 + 0xCu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37AFC8u, {I16(27), I16(14), I(8), I(0x45BBF8u), I(static_cast<int32_t>(c.s16((s0 + 0xEu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37AFE0u, {I16(27), I16(16), I(13), I(0x45BC10u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37AFFCu, {I16(27), I16(18), I(8), I(0x45BC28u), I(static_cast<int32_t>(c.s16((s1 + 0x3Au))))}); // func_002E0DE8
    k = 20;
    c.call(0x2E0DE8u, 0x37B018u, {I16(27), I16(static_cast<int16_t>(k)), I(8), I(0x45BC40u), I(static_cast<int32_t>(c.s16((s1 + 0x3Cu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37B034u, {I16(27), I16(21), I(8), I(0x45BC58u), I(static_cast<int32_t>(c.s16((s1 + 0x3Eu))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37B050u, {I16(27), I16(23), I(8), I(0x45BC70u), I(static_cast<int32_t>(c.s16((s1 + 0x40u))))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37B06Cu, {I16(27), I16(24), I(8), I(0x45BC88u), I(static_cast<int32_t>(c.s16((s1 + 0x42u))))}); // func_002E0DE8
    w = c.s16(((0x3F2638u + static_cast<uint32_t>((mul(static_cast<int32_t>(static_cast<int8_t>(c.u8((a0 + 0x26u)))), k)))) + 0x6u));
    y = static_cast<int32_t>(static_cast<int16_t>((add(static_cast<int32_t>(w), 3))));
    c.call(0x2E0DE8u, 0x37B0A8u, {I16(25), I16(static_cast<int16_t>(y)), I(12), I(0x45BCA0u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37B0C0u, {I16(49), I16(static_cast<int16_t>(y)), I(12), I(0x45BCA8u)}); // func_002E0DE8
done:
    return c.leave();
}

// ---- src/cod/0037b338.c

// func_0037B338
template <class Env>
bool f37B338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t item{};
    int32_t st{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2E0DE8u, 0x37B360u, {I16(3), I16(4), I(8), I(0x45BD90u)}); // func_002E0DE8
    item = c.u32((self + 0xCu));
    if (item == 0x0u)
    {
        c.call(0x2E0DE8u, 0x37B398u, {I16(12), I16(4), I(15), I(0x45BDA0u)}); // func_002E0DE8
        goto done;
    }
    c.call(0x3750E0u, 0x37B374u, {I(static_cast<int32_t>(item))}); // SdeIssStatusGetBySndId
    t1 = static_cast<int32_t>(c.v0());
    st = t1;
    if (st == 0)
    {
        c.call(0x2E0DE8u, 0x37B398u, {I16(12), I16(4), I(15), I(0x45BDA0u)}); // func_002E0DE8
        goto done;
    }
    if ((st & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x37B3BCu, {I16(12), I16(4), I(13), I(0x45BDA8u)}); // func_002E0DE8
    }
    if ((st & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x37B3DCu, {I16(12), I16(4), I(12), I(0x45BDB8u)}); // func_002E0DE8
    }
done:
    return c.leave();
}

// ---- src/cod/0037b3f0.c

// func_0037B3F0
template <class Env>
bool f37B3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t st{};
    int32_t t1{};
    c.call(0x2E0DE8u, 0x37B414u, {I16(3), I16(4), I(8), I(0x45BD90u)}); // func_002E0DE8
    c.call(0x387430u, 0x37B41Cu, {I(0)}); // SdeStrStatusGetByWorkId
    t1 = static_cast<int32_t>(c.v0());
    st = t1;
    if (st == 0)
    {
        c.call(0x2E0DE8u, 0x37B440u, {I16(12), I16(4), I(15), I(0x45BDA0u)}); // func_002E0DE8
        goto done;
    }
    if ((st & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x37B464u, {I16(12), I16(4), I(13), I(0x45BDA8u)}); // func_002E0DE8
    }
    if ((st & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x37B484u, {I16(12), I16(4), I(8), I(0x45BDC0u)}); // func_002E0DE8
    }
    if ((st & 4) != 0)
    {
        c.call(0x2E0DE8u, 0x37B4A4u, {I16(15), I16(4), I(8), I(0x45BDC8u)}); // func_002E0DE8
    }
    if ((st & 8) != 0)
    {
        c.call(0x2E0DE8u, 0x37B4C4u, {I16(18), I16(4), I(12), I(0x45BDD0u)}); // func_002E0DE8
    }
    if ((st & 16) != 0)
    {
        c.call(0x2E0DE8u, 0x37B4E4u, {I16(21), I16(4), I(13), I(0x45BDD8u)}); // func_002E0DE8
    }
    if ((st & 32) != 0)
    {
        c.call(0x2E0DE8u, 0x37B504u, {I16(24), I16(4), I(10), I(0x45BDE0u)}); // func_002E0DE8
    }
done:
    return c.leave();
}

// ---- src/cod/0037b518.c

// func_0037B518
template <class Env>
bool f37B518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t st{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2E0DE8u, 0x37B540u, {I16(3), I16(4), I(8), I(0x45BD90u)}); // func_002E0DE8
    c.call(0x375EF8u, 0x37B548u, {I(c.s32((a0 + 0xCu)))}); // GetSoundEntryStatus_375EF8
    t1 = static_cast<int32_t>(c.v0());
    st = t1;
    if (st == 0)
    {
        c.call(0x2E0DE8u, 0x37B56Cu, {I16(12), I16(4), I(15), I(0x45BDA0u)}); // func_002E0DE8
        goto done;
    }
    if ((st & 1) != 0)
    {
        c.call(0x2E0DE8u, 0x37B590u, {I16(12), I16(4), I(13), I(0x45BDA8u)}); // func_002E0DE8
    }
    if ((st & 2) != 0)
    {
        c.call(0x2E0DE8u, 0x37B5B0u, {I16(12), I16(4), I(12), I(0x45BDB8u)}); // func_002E0DE8
    }
    if ((st & 4) != 0)
    {
        c.call(0x2E0DE8u, 0x37B5D0u, {I16(16), I16(4), I(13), I(0x45BDE8u)}); // func_002E0DE8
    }
done:
    return c.leave();
}

// ---- src/cod/001c25f0.c

// ResetChannelPairFields_37B5E0
template <class Env>
bool f37B5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x374980u, 0x37B5FCu, {I(0), I((static_cast<uint32_t>(a0) + 0x16Cu))}); // SdeSystemEfxGet
    c.call(0x374980u, 0x37B608u, {I(1), I((static_cast<uint32_t>(a0) + 0x18Cu))}); // SdeSystemEfxGet
    c.put8((static_cast<uint32_t>(a0) + 0x28u), 0);
    c.put8((static_cast<uint32_t>(a0) + 0x29u), 0);
done:
    return c.leave();
}

// ---- src/cod/00133900.c

// func_0037B620
template <class Env>
bool f37B620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x37B660u, 0x37B634u, {I(a0)}); // func_0037B660
    c.call(0x37B0E0u, 0x37B63Cu, {I(a0)}); // func_0037B0E0
    c.call(0x37B918u, 0x37B644u, {I(a0)}); // func_0037B918
    c.call(0x37BC90u, 0x37B64Cu, {I(a0)}); // func_0037BC90
done:
    return c.leave();
}

// ---- src/cod/0037b660.c

// func_0037B660
template <class Env>
bool f37B660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    int32_t state{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    a = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((a + 0x38u)) & 4) != 0)
    {
        c.put8((a + 0x28u), 0u);
        c.put8((a + 0x27u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((a + 0x27u))) ^ 1));
        goto done;
    }
    state = c.s32((a + 0x34u));
    if ((state & 16) != 0)
    {
        c.call(0x37B720u, 0x37B6A8u, {I(a)}); // func_0037B720
        goto done;
    }
    if ((state & 128) != 0)
    {
        c.call(0x37B768u, 0x37B6C0u, {I(a)}); // func_0037B768
        goto done;
    }
    c.call(0x379EC0u, 0x37B6D0u, {I(a)}); // IsActorActiveOrReady_379EC0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x37A1F0u, 0x37B6E0u, {I(a)}); // func_0037A1F0
    c.call(0x37A4C8u, 0x37B6E8u, {I(a)}); // func_0037A4C8
    t2 = static_cast<int32_t>(c.v0());
    t4 = t2 == 0;
    if (t4 != 0)
    {
        c.call(0x37B798u, 0x37B6F8u, {I(a)}); // func_0037B798
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 == 0;
    }
    if ((t4 != 0))
    {
        c.call(0x37B808u, 0x37B708u, {I(a)}); // func_0037B808
    }
    c.call(0x37A298u, 0x37B710u, {I(a)}); // func_0037A298
done:
    return c.leave();
}

// ---- src/cod/0037b720.c

// func_0037B720
template <class Env>
bool f37B720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t index{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8((self + 0x29u))) == 0)
    {
        goto done;
    }
    index = static_cast<int32_t>(c.s8((self + 0x27u)));
    c.call(0x3749D8u, 0x37B750u, {I16(static_cast<int16_t>(index)), I(((self + static_cast<uint32_t>((shl(index, 5)))) + 0x16Cu))}); // StoreSoundEntry_3749D8
    c.put8((self + 0x29u), 0);
done:
    return c.leave();
}

// ---- src/cod/0037b768.c

// func_0037B768
template <class Env>
bool f37B768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t index{};
    uint32_t slot{};
    self = static_cast<uint32_t>(c.arg(0));
    index = static_cast<int32_t>(c.s8((self + 0x27u)));
    slot = ((self + static_cast<uint32_t>((shl(index, 5)))) + 0x16Cu);
    c.put16(slot, 0);
    c.call(0x3749D8u, 0x37B78Cu, {I16(static_cast<int16_t>(c.s8((self + 0x27u)))), I(slot)}); // StoreSoundEntry_3749D8
done:
    return c.leave();
}

// ---- src/cod/00148358.c

// func_0037B798
template <class Env>
bool f37B798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t old{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    old = static_cast<int32_t>(c.s8((p + 0x28u)));
    if ((c.s32((p + 0x38u)) & 0x1000) != 0)
    {
        c.put8((p + 0x28u), static_cast<int8_t>((sub(static_cast<int32_t>(c.s8((p + 0x28u))), 1))));
    }
    if ((c.s32((p + 0x38u)) & 0x4000) != 0)
    {
        c.put8((p + 0x28u), static_cast<int8_t>((add(static_cast<int32_t>(c.s8((p + 0x28u))), 1))));
    }
    if (static_cast<int32_t>(c.s8((p + 0x28u))) < 0)
    {
        c.put8((p + 0x28u), 5);
    }
    if (static_cast<int32_t>(c.s8((p + 0x28u))) >= 6)
    {
        c.put8((p + 0x28u), 0);
    }
    result = static_cast<int32_t>(static_cast<int32_t>(c.s8((p + 0x28u))) != old);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037b808.c

// func_0037B808
template <class Env>
bool f37B808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    int32_t row{};
    uint32_t e{};
    int16_t v{};
    int16_t old{};
    int16_t step{};
    int32_t result{};
    int16_t t1{};
    int32_t t2{};
    a = static_cast<uint32_t>(c.arg(0));
    row = static_cast<int32_t>(c.s8((a + 0x27u)));
    e = ((0x3F26E8u + static_cast<uint32_t>(row) * 120u) + static_cast<uint32_t>(c.s8((a + 0x28u))) * 20u);
    if (static_cast<int32_t>(c.s8((e + 0x9u))) == 0)
    {
        result = 0;
        goto done;
    }
    t1 = c.s16(c.u32(e));
    v = t1;
    old = t1;
    if ((c.s32((a + 0x2Cu)) & 8) != 0)
    {
        step = c.s16((e + 0x10u));
    }
    else
    {
        step = c.s16((e + 0xEu));
    }
    if ((c.u32((a + 0x38u)) & 0x8000u) != 0)
    {
        v = static_cast<int16_t>(sub(static_cast<int32_t>(v), static_cast<int32_t>(step)));
    }
    if ((c.u32((a + 0x38u)) & 0x2000u) != 0)
    {
        v = static_cast<int16_t>(add(static_cast<int32_t>(v), static_cast<int32_t>(step)));
    }
    if (static_cast<int32_t>(v) < static_cast<int32_t>(c.s16((e + 0xAu))))
    {
        v = c.s16((e + 0xCu));
    }
    if (static_cast<int32_t>(c.s16((e + 0xCu))) < static_cast<int32_t>(v))
    {
        v = c.s16((e + 0xAu));
    }
    if (static_cast<int32_t>(v) != static_cast<int32_t>(old))
    {
        c.put16(c.u32(e), v);
        c.put8((a + 0x29u), 1);
        c.call(0x374AE0u, 0x37B8F4u, {I(static_cast<int32_t>(c.s16(((a + static_cast<uint32_t>(row) * 32u) + 0x16Cu))))}); // func_00374AE0
        t2 = static_cast<int32_t>(c.v0());
        c.put32(((a + static_cast<uint32_t>(row) * 32u) + 0x17Cu), t2);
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

// ---- src/cod/0037bc90.c

// func_0037BC90
template <class Env>
bool f37BC90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t e{};
    uint32_t slot{};
    int32_t x{};
    a = static_cast<uint32_t>(c.arg(0));
    e = ((0x3F26E8u + static_cast<uint32_t>(c.s8((a + 0x27u))) * 120u) + static_cast<uint32_t>(c.s8((a + 0x28u))) * 20u);
    slot = ((a + static_cast<uint32_t>(c.s8((a + 0x27u))) * 32u) + 0x16Cu);
    x = 3;
    c.call(0x2E0DE8u, 0x37BCF8u, {I16(static_cast<int16_t>(x)), I16(15), I(13), I(0x45BF58u)}); // func_002E0DE8
    switch (static_cast<int32_t>(c.s8((e + 0x9u))))
    {
        case 0:;
        case 2:;
        c.call(0x2E0DE8u, 0x37BD4Cu, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45BF70u)}); // func_002E0DE8
        break;
        case 1:;
        c.call(0x2E0DE8u, 0x37BD7Cu, {I16(static_cast<int16_t>(x)), I16(17), I(8), I(0x45BF80u), I(static_cast<int32_t>(c.s16(c.u32(e)))), I(static_cast<int32_t>(c.s16(c.u32(e))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x37BD9Cu, {I16(static_cast<int16_t>(x)), I16(19), I(8), I(0x45BF98u), I(static_cast<int32_t>(c.s16((e + 0xAu)))), I(static_cast<int32_t>(c.s16((e + 0xAu))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x37BDBCu, {I16(static_cast<int16_t>(x)), I16(20), I(8), I(0x45BFB0u), I(static_cast<int32_t>(c.s16((e + 0xCu)))), I(static_cast<int32_t>(c.s16((e + 0xCu))))}); // func_002E0DE8
        break;
    }
    c.call(0x2E0DE8u, 0x37BDD4u, {I16(static_cast<int16_t>(x)), I16(22), I(8), I(0x45BFC8u)}); // func_002E0DE8
    if (static_cast<int32_t>(c.s8((a + 0x29u))) == 0)
    {
        if (static_cast<int32_t>(c.s16(slot)) == 0)
        {
            c.call(0x2E0DE8u, 0x37BE04u, {I16(12), I16(22), I(15), I(0x45BFD8u)}); // func_002E0DE8
        }
        else
        {
            c.call(0x2E0DE8u, 0x37BE20u, {I16(12), I16(22), I(12), I(0x45BFE0u)}); // func_002E0DE8
        }
    }
    else
    {
        if ((c.s32(a) & 16) != 0)
        {
            c.call(0x2E0DE8u, 0x37BE48u, {I16(12), I16(22), I(13), I(0x45BFE8u)}); // func_002E0DE8
        }
    }
    c.call(0x2E0DE8u, 0x37BE64u, {I16(static_cast<int16_t>(x)), I16(24), I(8), I(0x45BFF8u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x37BE7Cu, {I16(static_cast<int16_t>(x)), I16(25), I(8), I(0x45C010u)}); // func_002E0DE8
done:
    return c.leave();
}

// ---- src/cod/0037be98.c

// SdeVoiceExecute
template <class Env>
bool f37BE98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c_ = (0x76B9C0u + static_cast<uint32_t>(i) * 80u);
            if (static_cast<int32_t>(c.u16(c_)) != 0)
            {
                if ((static_cast<int32_t>(c.u8((c_ + 0xCu))) & 16) != 0)
                {
                    c.call(0x37C330u, 0x37BED8u, {I(c_)}); // vexeCmdExec
                }
                else
                {
                    c.call(0x37BF10u, 0x37BEE8u, {I(c_)}); // func_0037BF10
                }
                c.put16(c_, 0u);
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002cbdc0.c

// func_0037C160
template <class Env>
bool f37C160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t link{};
    uint32_t c_{};
    link = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    c.put16(link, c.u16(c_));
    c.put8((link + 0x4u), c.u8((c_ + 0xCu)));
    c.put8((link + 0x5u), c.u8((c_ + 0xDu)));
    c.put32((link + 0xCu), 0u);
    c.put32((link + 0x10u), c.s32((c_ + 0x4u)));
    c.put32((link + 0x14u), c.s32((c_ + 0x8u)));
    c.put16((link + 0x18u), c.s16((c_ + 0x12u)));
    c.put16((link + 0x1Au), c.s16((c_ + 0x20u)));
    c.put16((link + 0x1Cu), c.s16((c_ + 0x22u)));
    c.put8((link + 0x1Eu), c.s8((c_ + 0x28u)));
    c.put16((link + 0x6u), c.u16((c_ + 0x48u)));
done:
    return c.leave();
}

// ---- src/cod/00148358.c

// vregInit
template <class Env>
bool f37C1B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t c_{};
    n = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    c.put16(n, c.u16(c_));
    c.put8((n + 0x4u), c.u8((c_ + 0xCu)));
    c.put8((n + 0x5u), c.u8((c_ + 0xDu)));
    c.put16((n + 0x6u), 0u);
    c.put32((n + 0xCu), 0);
    c.put32((n + 0x10u), c.s32((c_ + 0x4u)));
    c.put32((n + 0x14u), c.s32((c_ + 0x8u)));
    c.put16((n + 0x18u), static_cast<uint16_t>(c.s16((c_ + 0x12u))));
    c.put16((n + 0x1Au), c.s16((c_ + 0x14u)));
    c.put16((n + 0x1Cu), static_cast<uint16_t>(c.s16((c_ + 0x20u))));
    c.put16((n + 0x1Eu), static_cast<uint16_t>(c.s16((c_ + 0x22u))));
    c.put16((n + 0x20u), static_cast<uint16_t>(c.s16((c_ + 0x24u))));
    c.put16((n + 0x22u), c.u16((c_ + 0x2Cu)));
    c.put16((n + 0x24u), c.u16((c_ + 0x16u)));
done:
    return c.leave();
}

// ---- src/cod/0037c228.c

// func_0037C228
template <class Env>
bool f37C228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t c_{};
    n = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    c.put16((n + 0x30u), 0x7F00);
    c.put16((n + 0x32u), 0);
    c.put16((n + 0x34u), 0);
    c.put16((n + 0x36u), 0);
    c.put16((n + 0x38u), c.s16((c_ + 0x30u)));
    c.put16((n + 0x3Au), c.s16((c_ + 0x32u)));
    if ((static_cast<int32_t>(c.u8((c_ + 0xDu))) & 8) != 0)
    {
        c.call(0x37C6A0u, 0x37C27Cu, {I(n)}); // func_0037C6A0
    }
    c.put16((n + 0x26u), static_cast<uint16_t>(c.s16((c_ + 0x18u))));
    c.put16((n + 0x28u), static_cast<uint16_t>(c.s16((c_ + 0x1Au))));
    c.call(0x37D3C8u, 0x37C294u, {I(n)}); // SndMix_calcVoiceLevel
done:
    return c.leave();
}

// ---- src/cod/0037c2a8.c

// func_0037C2A8
template <class Env>
bool f37C2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t c_{};
    n = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    c.put16((n + 0x40u), c.s16((c_ + 0x34u)));
    c.put16((n + 0x42u), c.s16((c_ + 0x36u)));
    c.put16((n + 0x2Cu), static_cast<uint16_t>(c.s16((c_ + 0x1Cu))));
    c.call(0x37D680u, 0x37C2D0u, {I(n)}); // func_0037D680
done:
    return c.leave();
}

// ---- src/cod/0037c2e0.c

// vregPchSet
template <class Env>
bool f37C2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t c_{};
    int16_t t1{};
    n = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    c.call(0x37D760u, 0x37C300u, {I((c_ + 0x20u))}); // SdeVregRndPchGet
    t1 = static_cast<int16_t>(c.v0());
    c.put16((n + 0x46u), static_cast<uint16_t>(t1));
    c.put16((n + 0x48u), static_cast<uint16_t>(c.s16((c_ + 0x3Cu))));
    c.put16((n + 0x2Eu), static_cast<uint16_t>(c.s16((c_ + 0x1Eu))));
    c.call(0x37D728u, 0x37C31Cu, {I(n)}); // SdeVregOutPchCalc
done:
    return c.leave();
}

// ---- src/cod/0037c330.c

// vexeCmdExec
template <class Env>
bool f37C330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    int32_t result{};
    c_ = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((c_ + 0xEu))) == 0)
    {
        if (static_cast<int32_t>(c.s16((c_ + 0x10u))) == 0)
        {
            c.call(0x37C388u, 0x37C358u, {I(c_)}); // func_0037C388
        }
        else
        {
            c.call(0x37C420u, 0x37C368u, {I(c_)}); // func_0037C420
        }
    }
    else
    {
        c.call(0x37C4C0u, 0x37C378u, {I(c_)}); // func_0037C4C0
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0037C388
template <class Env>
bool f37C388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    uint32_t n{};
    int32_t i{};
    int32_t t1{};
    c_ = static_cast<uint32_t>(c.arg(0));
    i = 0;
    for (;;)
    {
        {
            n = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            if ((((static_cast<int32_t>(c.u16(n)) != 0) && ((static_cast<int32_t>(c.u8((n + 0x5u))) & static_cast<int32_t>(c.u8((c_ + 0xDu)))) != 0)) && ((c.s32((c_ + 0x4u)) == 0) || (c.s32((n + 0x10u)) == c.s32((c_ + 0x4u))))))
            {
                c.call(0x37D8B8u, 0x37C3F0u, {I(n), I16(c.s16((c_ + 0x10u)))}); // func_0037D8B8
                if (c.s32((c_ + 0x4u)) != 0)
                {
                    break;
                }
            }
        }
        t1 = add(i, 1);
        i = t1;
        if (!(t1 < 51)) break;
        c.loop();
    }
done:
    return c.leave();
}

// func_0037C420
template <class Env>
bool f37C420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    uint32_t l{};
    int32_t i{};
    c_ = static_cast<uint32_t>(c.arg(0));
    l = 0x76C8C0u;
    i = 0;
    for (;;)
    {
        {
            if ((((static_cast<int32_t>(c.u16(l)) != 0) && ((static_cast<int32_t>(c.u8((l + 0x5u))) & static_cast<int32_t>(c.u8((c_ + 0xDu)))) != 0)) && ((c.s32((c_ + 0x4u)) == 0) || (c.s32((l + 0x10u)) == c.s32((c_ + 0x4u))))))
            {
                c.call(0x37D8B8u, 0x37C48Cu, {I(c.u32((l + 0x8u))), I16(c.s16((c_ + 0x10u)))}); // func_0037D8B8
                if (c.s32((c_ + 0x4u)) != 0)
                {
                    break;
                }
            }
            i = add(i, 1);
            l = l + 32u;
        }
        if (!(i < 51)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/0012cc70.c

// func_0037C4C0
template <class Env>
bool f37C4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    uint32_t n{};
    int32_t i{};
    uint16_t f{};
    [[maybe_unused]] uint32_t once0{};
    c_ = static_cast<uint32_t>(c.arg(0));
    n = 0x76CF20u;
    i = 50;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(n)) == 0)
            {
                goto cont1;
            }
            if ((static_cast<int32_t>(c.u8((n + 0x5u))) & static_cast<int32_t>(c.u8((c_ + 0xDu)))) == 0)
            {
                goto cont1;
            }
            if (c.s32((n + 0x10u)) != c.s32((c_ + 0x4u)))
            {
                goto cont1;
            }
            f = c.u16((c_ + 0x2Au));
            if ((static_cast<int32_t>(f) & 1) != 0)
            {
                c.call(0x37C5C8u, 0x37C534u, {I(n), I(c_), I16(1u)}); // func_0037C5C8
            }
            if ((static_cast<int32_t>(f) & 2) != 0)
            {
                c.call(0x37C5C8u, 0x37C54Cu, {I(n), I(c_), I16(2u)}); // func_0037C5C8
            }
            if ((static_cast<int32_t>(c.u8((c_ + 0xDu))) & 8) != 0)
            {
                if ((static_cast<int32_t>(f) & 3) != 0)
                {
                    c.call(0x37C6A0u, 0x37C56Cu, {I(n)}); // func_0037C6A0
                }
            }
            if ((static_cast<int32_t>(f) & 4) != 0)
            {
                c.call(0x37C5F8u, 0x37C584u, {I(n), I(c_), I16(4u)}); // func_0037C5F8
            }
            if ((static_cast<int32_t>(f) & 8) != 0)
            {
                c.call(0x37C618u, 0x37C59Cu, {I(n), I(c_), I16(8u)}); // cmdParaPch
            }
        }
        cont1:;
        i = sub(i, 1);
        n = n + 80u;
    }
done:
    return c.leave();
}

// ---- src/cod/002f9dc8.c

// func_0037C5C8
template <class Env>
bool f37C5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t c_{};
    uint16_t m{};
    n = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    m = static_cast<uint16_t>(c.arg(2));
    if (static_cast<int32_t>(m) == 2)
    {
        c.put16((n + 0x3Au), c.s16((c_ + 0x32u)));
    }
    else
    {
        c.put16((n + 0x38u), c.s16((c_ + 0x30u)));
    }
    c.put16((n + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((n + 0x6u))) | 9));
done:
    return c.leave();
}

// ---- src/cod/00366918.c

// func_0037C5F8
template <class Env>
bool f37C5F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t c_{};
    uint16_t m{};
    n = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    m = static_cast<uint16_t>(c.arg(2));
    c.put16((n + 0x40u), c.s16((c_ + 0x34u)));
    c.put16((n + 0x42u), c.s16((c_ + 0x36u)));
    c.put16((n + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((n + 0x6u))) | 10));
done:
    return c.leave();
}

// ---- src/cod/00343ad0.c

// cmdParaPch
template <class Env>
bool f37C618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t c_{};
    uint16_t m{};
    n = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    m = static_cast<uint16_t>(c.arg(2));
    c.put16((n + 0x48u), static_cast<uint16_t>(c.s16((c_ + 0x3Cu))));
    c.put16((n + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((n + 0x6u))) | 4));
done:
    return c.leave();
}

// ---- src/cod/002da940.c

// func_0037C630
template <class Env>
bool f37C630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    uint32_t k{};
    uint32_t ext{};
    int32_t result{};
    c_ = static_cast<uint32_t>(c.arg(0));
    ext = c.u32((0x773250u + static_cast<uint32_t>(c.s16((c_ + 0x20u))) * 4u));
    k = static_cast<uint32_t>(((static_cast<int32_t>(c.u8((c.u32((ext + 0x4u)) + 0xBu))) >> 2) & 3));
    if (k >= 2u)
    {
        result = 0;
        goto done;
    }
    if (c.s32(0x76A7A4u) == 2)
    {
        result = (((static_cast<int32_t>(c.u16((c_ + 0x2Eu))) >> 2) ^ 1) & 1);
        goto done;
    }
    result = (((static_cast<int32_t>(c.u16((c_ + 0x2Eu))) >> 1) ^ 1) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f6af8.c

// func_0037C6A0
template <class Env>
bool f37C6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t link{};
    uint32_t ent{};
    uint32_t ext{};
    n = static_cast<uint32_t>(c.arg(0));
    link = c.u32((n + 0x8u));
    ext = c.u32((0x773250u + static_cast<uint32_t>(c.s16((link + 0x1Au))) * 4u));
    if (ext != 0x0u)
    {
        ent = (c.u32((ext + 0x4u)) + static_cast<uint32_t>(static_cast<int32_t>(c.u16((link + 0x6u)))) * 32u);
        c.put16((n + 0x38u), static_cast<int16_t>((quotient((mul(static_cast<int32_t>(c.u8((ent + 0xCu))), static_cast<int32_t>(c.s16((n + 0x38u))))), 127))));
        c.put16((n + 0x3Au), static_cast<int16_t>((quotient((mul(static_cast<int32_t>(c.u8((ent + 0xCu))), static_cast<int32_t>(c.s16((n + 0x3Au))))), 127))));
    }
done:
    return c.leave();
}

// ---- src/cod/0037c720.c

// func_0037C720
template <class Env>
bool f37C720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t active{};
    int32_t n{};
    int32_t i{};
    int32_t pan{};
    int32_t t1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    float x{};
    float t3{};
    float y{};
    float t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x373A68u, 0x37C778u, {I((0x76A600u + static_cast<uint32_t>(c.s16((self + 0x2u))) * 132u))}); // func_00373A68
    t1 = static_cast<int32_t>(c.v0());
    active = t1;
    c.call(0x373B68u, 0x37C78Cu, {I((0x76A600u + static_cast<uint32_t>(c.s16((self + 0x2u))) * 132u))}); // GetSequenceHandle_373B68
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
            if (c.s32(0x76A7A4u) == 0)
            {
                if (active != 0)
                {
                    c.call(0x373708u, 0x37C7E4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((self + 0x2u))) * 132u)), I(0), I((-127))}); // UpdateSequenceState_373708
                }
                else
                {
                    c.call(0x373690u, 0x37C8A4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((self + 0x2u))) * 132u)), I(0), I(i)}); // ForwardSequenceItems_373690
                }
            }
            else
            {
                if (active != 0)
                {
                    c.call(0x3A18F0u, 0x37C81Cu, {}, {(fdiv((fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x42u)))), 3.1415927f)), 1.8e+02f))}); // func_003A18F0
                    t3 = c.f0();
                    x = (fmul(fneg(t3), 127.0f));
                    c.call(0x3A19F8u, 0x37C840u, {}, {(fdiv((fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x42u)))), 3.1415927f)), 1.8e+02f))}); // func_003A19F8
                    t4 = c.f0();
                    y = (fmul(fneg(t4), 127.0f));
                    c.call(0x373708u, 0x37C86Cu, {I((0x76A600u + static_cast<uint32_t>(c.s16((self + 0x2u))) * 132u)), I(toInt(x)), I(toInt(y))}); // UpdateSequenceState_373708
                }
                else
                {
                    if (n >= 2)
                    {
                        if (i == 0)
                        {
                            c.call(0x373690u, 0x37C8A4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((self + 0x2u))) * 132u)), I((-15)), I(0)}); // ForwardSequenceItems_373690
                        }
                        else
                        {
                            c.call(0x373690u, 0x37C8A4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((self + 0x2u))) * 132u)), I(15), I(i)}); // ForwardSequenceItems_373690
                        }
                    }
                    else
                    {
                        pan = (quotient(static_cast<int32_t>(c.s16((self + 0x40u))), 4));
                        if (pan >= 16)
                        {
                            pan = sub(pan, 16);
                        }
                        else
                        {
                            pan = sub(pan, 15);
                        }
                        c.call(0x373690u, 0x37C8E4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((self + 0x2u))) * 132u)), I(pan), I(i)}); // ForwardSequenceItems_373690
                    }
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0037ca98.c

// func_0037CA98
template <class Env>
bool f37CA98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t l{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    l = 0x76C8C0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(c.u16(l)) != 0) && (c.u32((l + 0xCu)) != 0xFFFFFFFFu)))
            {
                c.put32((l + 0xCu), c.u32((l + 0xCu)) + 1u);
            }
        }
        i = add(i, 1);
        l = l + 32u;
    }
done:
    return c.leave();
}

// ---- src/cod/0037cae0.c

// func_0037CAE0
template <class Env>
bool f37CAE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t st{};
    uint32_t v{};
    uint8_t n1{};
    uint8_t n2{};
    uint8_t n4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    st = 0x76A790u;
    n1 = 0u;
    n2 = 0u;
    n4 = 0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            if (static_cast<int32_t>(c.u16(v)) == 0)
            {
                goto cont1;
            }
            if ((static_cast<int32_t>(c.u8((v + 0x5u))) & 8) != 0)
            {
                c.call(0x373770u, 0x37CB70u, {I((0x76A600u + static_cast<uint32_t>(c.s16((v + 0x2u))) * 132u))}); // GetSequenceResult_373770
                t1 = static_cast<int32_t>(c.v0());
                switch (t1)
                {
                    case 6:;
                    c.call(0x373430u, 0x37CB94u, {I((0x76A600u + static_cast<uint32_t>(c.s16((v + 0x2u))) * 132u))}); // UpdateSequenceNode_373430
                    c.call(0x3733C8u, 0x37CBA4u, {I((0x76A600u + static_cast<uint32_t>(c.s16((v + 0x2u))) * 132u))}); // ResetNodeData_3733C8
                    case 0:;
                    c.call(0x37D148u, 0x37CBACu, {I(v)}); // SdeVmngClose
                    c.call(0x37D3B0u, 0x37CBB4u, {I(v)}); // SdeVregClose
                    break;
                    default:;
                    c.call(0x37CC78u, 0x37CBC4u, {I(v)}); // vregFadeControl
                    c.call(0x37CCE0u, 0x37CBCCu, {I(v)}); // func_0037CCE0
                    n1 = static_cast<uint8_t>(n1 + 1);
                    break;
                }
            }
            else
            {
                c.call(0x37CC78u, 0x37CBE0u, {I(v)}); // vregFadeControl
                c.call(0x37CCE0u, 0x37CBE8u, {I(v)}); // func_0037CCE0
                if ((static_cast<int32_t>(c.u8((v + 0x5u))) & 1) != 0)
                {
                    n1 = static_cast<uint8_t>(n1 + 1);
                }
                if ((static_cast<int32_t>(c.u8((v + 0x5u))) & 2) != 0)
                {
                    n2 = static_cast<uint8_t>(n2 + 1);
                }
                if ((static_cast<int32_t>(c.u8((v + 0x5u))) & 4) != 0)
                {
                    n4 = static_cast<uint8_t>(n4 + 1);
                }
            }
        }
        cont1:;
        i = add(i, 1);
    }
    c.put8((st + 0x24u), n1);
    c.put8((st + 0x25u), n2);
    c.put8((st + 0x26u), n4);
    c.put8((st + 0x27u), static_cast<uint8_t>((add((add(static_cast<int32_t>(n1), static_cast<int32_t>(n2))), static_cast<int32_t>(n4)))));
done:
    return c.leave();
}

// ---- src/cod/0037cc78.c

// vregFadeControl
template <class Env>
bool f37CC78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint16_t f{};
    n = static_cast<uint32_t>(c.arg(0));
    f = c.u16(n);
    if ((static_cast<int32_t>(f) & 64) == 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((n + 0x30u))) == static_cast<int32_t>(c.s16((n + 0x32u))))
    {
        c.put16(n, static_cast<uint16_t>((static_cast<int32_t>(f) | 32)));
        c.call(0x37D820u, 0x37CCB4u, {I(n)}); // func_0037D820
        goto done;
    }
    c.call(0x378070u, 0x37CCC4u, {I((n + 0x30u))}); // func_00378070
    c.put16((n + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((n + 0x6u))) | 9));
done:
    return c.leave();
}

// ---- src/cod/0037cce0.c

// func_0037CCE0
template <class Env>
bool f37CCE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u8((self + 0x5u))) & 8) != 0)
    {
        if ((static_cast<int32_t>(c.u16((self + 0x6u))) & 1) != 0)
        {
            c.call(0x37D3C8u, 0x37CD1Cu, {I(self)}); // SndMix_calcVoiceLevel
            c.call(0x3738A0u, 0x37CD50u, {I((0x76A600u + static_cast<uint32_t>(c.s16((self + 0x2u))) * 132u)), I((-1))}, {toFloat((static_cast<int32_t>(static_cast<int16_t>(c.u16((self + 0x3Eu)))) >> 8))}); // func_003738A0
            c.call(0x373560u, 0x37CD7Cu, {I((0x76A600u + static_cast<uint32_t>(c.s16((self + 0x2u))) * 132u)), I((-1))}, {toFloat((static_cast<int32_t>(static_cast<int16_t>(c.u16((self + 0x3Eu)))) >> 8))}); // UpdateSequenceNodeWeighted_373560
        }
        if ((static_cast<int32_t>(c.u16((self + 0x6u))) & 2) != 0)
        {
            c.call(0x37D680u, 0x37CD94u, {I(self)}); // func_0037D680
            c.call(0x37C720u, 0x37CD9Cu, {I(self)}); // func_0037C720
        }
    }
    else
    {
        if ((static_cast<int32_t>(c.u16((self + 0x6u))) & 1) != 0)
        {
            c.call(0x37D3C8u, 0x37CDB8u, {I(self)}); // SndMix_calcVoiceLevel
        }
        if ((static_cast<int32_t>(c.u16((self + 0x6u))) & 2) != 0)
        {
            c.call(0x37D680u, 0x37CDD0u, {I(self)}); // func_0037D680
        }
        if ((static_cast<int32_t>(c.u16((self + 0x6u))) & 4) != 0)
        {
            c.call(0x37D728u, 0x37CDE8u, {I(self)}); // SdeVregOutPchCalc
        }
        if ((static_cast<int32_t>(c.u16((self + 0x6u))) & 8) != 0)
        {
            c.call(0x37D558u, 0x37CE00u, {I(self)}); // func_0037D558
        }
    }
    c.put16((self + 0x6u), 0u);
done:
    return c.leave();
}

// ---- src/cod/0037ce20.c

// SdeVoiceOrderMake
template <class Env>
bool f37CE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t s{};
    uint32_t d{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            s = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            d = (0x76A9C0u + static_cast<uint32_t>(i) * 32u);
            if (static_cast<int32_t>(c.u16(s)) == 0)
            {
                c.put16(d, 0u);
                c.put32((d + 0x4u), 0);
                c.put32((d + 0x8u), 0);
            }
            else
            {
                c.put16(d, c.u16(s));
                c.put8((d + 0x2u), c.u8((s + 0x4u)));
                c.put8((d + 0x3u), c.u8((s + 0x5u)));
                c.put32((d + 0x4u), c.s32((s + 0x10u)));
                c.put32((d + 0x8u), c.s32((s + 0x14u)));
                c.put16((d + 0xCu), c.u16((s + 0x1Cu)));
                c.put16((d + 0xEu), c.u16((s + 0x1Eu)));
                c.put16((d + 0x10u), c.u16((s + 0x20u)));
                c.put16((d + 0x12u), c.u16((s + 0x18u)));
                c.put16((d + 0x14u), static_cast<uint16_t>(c.s16((s + 0x1Au))));
                c.put16((d + 0x16u), c.u16((s + 0x22u)));
                c.put16((d + 0x18u), c.u16((s + 0x4Au)));
                c.put16((d + 0x1Au), c.u16((s + 0x4Cu)));
                c.put16((d + 0x1Cu), c.u16((s + 0x4Eu)));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0037cee0.c

// SdeVmngOpenNml
template <class Env>
bool f37CEE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t link{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    link = (0x76C8C0u + static_cast<uint32_t>(c.s8((p + 0x6u))) * 32u);
    if (static_cast<int32_t>(c.u16(link)) != 0)
    {
        result = 0x0u;
        goto done;
    }
    result = link;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0037D060
template <class Env>
bool f37D060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t owner{};
    int32_t i{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    owner = static_cast<int32_t>(c.arg(0));
    p = 0x76C8C0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(c.u16(p)) != 0) && (c.s32((p + 0x10u)) == owner)))
            {
                result = p;
                goto done;
            }
            p = p + 32u;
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

// func_0037D0A8
template <class Env>
bool f37D0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t slotId{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    slotId = static_cast<int32_t>(c.arg(0));
    p = 0x76C8C0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((static_cast<int32_t>(c.u16(p)) != 0) && ((static_cast<int32_t>(c.u8((p + 0x5u))) & 1) == 0)) && (c.s32((p + 0x14u)) == slotId)))
            {
                result = p;
                goto done;
            }
            p = p + 32u;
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

// ---- src/cod/0037cee0.c

// func_0037D100
template <class Env>
bool f37D100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint16_t bank{};
    int32_t i{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    bank = static_cast<uint16_t>(c.arg(0));
    p = 0x76C8C0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(c.u16(p)) != 0) && (static_cast<int32_t>(c.s16((p + 0x1Au))) == static_cast<int32_t>(bank))))
            {
                result = p;
                goto done;
            }
            p = p + 32u;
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

// ---- src/cod/00327e18.c

// SdeVmngClose
template <class Env>
bool f37D148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32((a0 + 0x8u));
    if (p != 0)
    {
        c.put16(p, 0);
        c.put32((p + 0x10u), 0);
        c.put32((p + 0x14u), 0);
        c.put32((p + 0x8u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/0037d1a8.c

// SeqCmd_findStartByMask
template <class Env>
bool f37D1A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t mask{};
    int32_t owner{};
    uint32_t c_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    mask = static_cast<uint8_t>(c.arg(0));
    owner = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 48)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c_ = (0x76B9C0u + static_cast<uint32_t>(i) * 80u);
            if (static_cast<int32_t>(c.u16(c_)) == 0)
            {
                goto cont1;
            }
            if ((static_cast<int32_t>(c.u8((c_ + 0xCu))) & 16) != 0)
            {
                goto cont1;
            }
            if ((static_cast<int32_t>(c.u8((c_ + 0xDu))) & static_cast<int32_t>(mask)) == 0)
            {
                goto cont1;
            }
            if (owner == 0)
            {
                result = c_;
                goto done;
            }
            if (c.s32((c_ + 0x4u)) == owner)
            {
                result = c_;
                c.loop();
                goto done;
            }
        }
        cont1:;
        i = add(i, 1);
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037d220.c

// func_0037D220
template <class Env>
bool f37D220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t mask{};
    int16_t bank{};
    uint32_t c_{};
    uint32_t end{};
    uint32_t result{};
    mask = static_cast<uint8_t>(c.arg(0));
    bank = static_cast<int16_t>(c.arg(1));
    c_ = 0x76B9C0u;
    end = 0x76C8C0u;
    for (;;)
    {
        {
            if (static_cast<int32_t>(c.u16(c_)) != 0)
            {
                if ((static_cast<int32_t>(c.u8((c_ + 0xCu))) & 16) == 0)
                {
                    if ((static_cast<int32_t>(c.u8((c_ + 0xDu))) & static_cast<int32_t>(mask)) != 0)
                    {
                        if (static_cast<int32_t>(c.s16((c_ + 0x20u))) == static_cast<int32_t>(bank))
                        {
                            result = c_;
                            goto done;
                        }
                    }
                }
            }
            c_ = c_ + 80u;
        }
        if (!(static_cast<int32_t>(c_) < static_cast<int32_t>(end))) break;
        c.loop();
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037d298.c

// SdeVregOpen
template <class Env>
bool f37D298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t chNo{};
    uint32_t result{};
    uint32_t t1{};
    chNo = static_cast<int32_t>(c.arg(0));
    c.callAt(c.u32((0x3F2810u + static_cast<uint32_t>(c.s32(0x76A7ACu)) * 4u)), 0x37D2C8u, {I(static_cast<int8_t>(chNo))});
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037d310.c

// func_0037D310
template <class Env>
bool f37D310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int8_t n{};
    uint32_t e{};
    int32_t base{};
    int32_t cnt{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    n = static_cast<int8_t>(c.arg(0));
    base = (mul((quotient(static_cast<int32_t>(n), 24)), 24));
    cnt = (base == 48 ? 3 : 24);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < cnt)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            e = (0x76CF20u + static_cast<uint32_t>((add(base, i))) * 80u);
            if (static_cast<int32_t>(c.u16(e)) == 0)
            {
                result = e;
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

// ---- src/cod/0037cee0.c

// vregOpenDirect
template <class Env>
bool f37D388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int8_t i{};
    uint32_t n{};
    uint32_t result{};
    i = static_cast<int8_t>(c.arg(0));
    n = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
    if (static_cast<int32_t>(c.u16(n)) != 0)
    {
        result = 0x0u;
        goto done;
    }
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327e18.c

// SdeVregClose
template <class Env>
bool f37D3B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put16(a0, 0);
    c.put32((a0 + 0x10u), 0);
    c.put32((a0 + 0x14u), 0);
    c.put32((a0 + 0x8u), 0);
done:
    return c.leave();
}

// ---- src/cod/0037d558.c

// func_0037D558
template <class Env>
bool f37D558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = static_cast<uint16_t>((static_cast<int32_t>(static_cast<int16_t>(c.u16((self + 0x3Eu)))) >> 1));
    c.put16((self + 0x4Cu), t1);
    c.put16((self + 0x4Eu), t1);
    c.call(0x3756F0u, 0x37D580u, {}); // SdeSystemOutModeGet
    t2 = static_cast<int32_t>(c.v0());
    switch (t2)
    {
        case 0:;
        break;
        case 1:;
        if (static_cast<int32_t>(c.s16((self + 0x44u))) > 64)
        {
            c.put16((self + 0x4Cu), static_cast<uint16_t>((quotient((mul(static_cast<int32_t>(c.u16((self + 0x4Cu))), (sub(127, static_cast<int32_t>(c.s16((self + 0x44u))))))), 64))));
        }
        else
        {
            if (static_cast<int32_t>(c.s16((self + 0x44u))) < 64)
            {
                c.put16((self + 0x4Eu), static_cast<uint16_t>((quotient((mul(static_cast<int32_t>(c.u16((self + 0x4Eu))), static_cast<int32_t>(c.s16((self + 0x44u))))), 64))));
            }
        }
        break;
        case 2:;
        c.call(0x3780F8u, 0x37D61Cu, {I16(static_cast<uint16_t>(c.s16((self + 0x44u)))), I(sp), I((sp + 0x4u))}); // func_003780F8
        c.put16((self + 0x4Cu), static_cast<uint16_t>((toInt((fmul(toFloat(static_cast<int32_t>(c.u16((self + 0x4Cu)))), c.f32(sp)))) & 0x7FFF)));
        c.put16((self + 0x4Eu), static_cast<uint16_t>((toInt((fmul(toFloat(static_cast<int32_t>(c.u16((self + 0x4Eu)))), c.f32((sp + 0x4u))))) & 0x7FFF)));
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0037cee0.c

// SdeVregOutPchCalc
template <class Env>
bool f37D728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    int32_t s{};
    int32_t t{};
    n = static_cast<uint32_t>(c.arg(0));
    s = (add(static_cast<int32_t>(c.u16((n + 0x46u))), static_cast<int32_t>(c.u16((n + 0x48u)))));
    c.put16((n + 0x4Au), static_cast<uint16_t>(s));
    if ((static_cast<int32_t>(c.u8((n + 0x5u))) & 1) == 0)
    {
        t = static_cast<int32_t>(c.u16((n + 0x2Eu)));
        c.put16((n + 0x4Au), static_cast<uint16_t>((add(s, t))));
    }
done:
    return c.leave();
}

// ---- src/cod/0037d760.c

// SdeVregRndPchGet
template <class Env>
bool f37D760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t e{};
    int16_t lo{};
    int16_t hi{};
    int16_t d{};
    int16_t v{};
    int16_t result{};
    int32_t t1{};
    int32_t t2{};
    e = static_cast<uint32_t>(c.arg(0));
    lo = c.s16((e + 0x18u));
    hi = c.s16((e + 0x1Au));
    if (static_cast<int32_t>(lo) == static_cast<int32_t>(hi))
    {
        result = lo;
        goto done;
    }
    d = static_cast<int16_t>((sub(static_cast<int32_t>(hi), static_cast<int32_t>(lo))));
    if (static_cast<int32_t>(d) <= 16)
    {
        c.call(0x377FA0u, 0x37D7A4u, {}); // SdeRndGet
        t1 = static_cast<int32_t>(c.v0());
        v = static_cast<int16_t>((remainder(t1, (add(static_cast<int32_t>(d), 1)))));
    }
    else
    {
        c.call(0x377FA0u, 0x37D7CCu, {}); // SdeRndGet
        t2 = static_cast<int32_t>(c.v0());
        v = static_cast<int16_t>(((remainder(static_cast<uint32_t>(t2), 0x11u)) * static_cast<uint32_t>((quotient(static_cast<int32_t>(d), 16)))));
    }
    result = static_cast<int16_t>((add(static_cast<int32_t>(v), static_cast<int32_t>(lo))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0037D820
template <class Env>
bool f37D820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    n = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u8((n + 0x5u))) & 8) != 0)
    {
        c.call(0x373430u, 0x37D860u, {I((0x76A600u + static_cast<uint32_t>(c.s16((n + 0x2u))) * 132u))}); // UpdateSequenceNode_373430
        c.call(0x3733C8u, 0x37D870u, {I((0x76A600u + static_cast<uint32_t>(c.s16((n + 0x2u))) * 132u))}); // ResetNodeData_3733C8
        c.call(0x37D148u, 0x37D878u, {I(n)}); // SdeVmngClose
        c.call(0x37D3B0u, 0x37D880u, {I(n)}); // SdeVregClose
    }
    else
    {
        c.call(0x37D148u, 0x37D890u, {I(n)}); // SdeVmngClose
        c.put32((n + 0x8u), 0x0u);
        c.put16(n, static_cast<uint16_t>(static_cast<int32_t>(c.u16(n)) | 16));
    }
done:
    return c.leave();
}

// func_0037D8B8
template <class Env>
bool f37D8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    int16_t arg{};
    n = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int16_t>(c.arg(1));
    if (c.s32((n + 0xCu)) == 0)
    {
        if ((static_cast<int32_t>(c.u8((n + 0x5u))) & 8) != 0)
        {
            c.call(0x37D820u, 0x37D8F4u, {I(n)}); // func_0037D820
            goto done;
        }
        if ((static_cast<int32_t>(c.u16(n)) & 2) != 0)
        {
            if (((c.u32((n + 0x8u)) != 0x0u) && (c.s32((c.u32((n + 0x8u)) + 0xCu)) == 0)))
            {
                c.call(0x37D148u, 0x37D928u, {I(n)}); // SdeVmngClose
                c.call(0x37D3B0u, 0x37D930u, {I(n)}); // SdeVregClose
                goto done;
            }
        }
        else
        {
            c.call(0x37D820u, 0x37D940u, {I(n)}); // func_0037D820
        }
    }
    if (static_cast<int32_t>(arg) == 0)
    {
        c.put16(n, static_cast<uint16_t>(static_cast<int32_t>(c.u16(n)) | 32));
        c.call(0x37D820u, 0x37D95Cu, {I(n)}); // func_0037D820
    }
    else
    {
        if (static_cast<int32_t>(arg) == (-1))
        {
            c.call(0x37D820u, 0x37D974u, {I(n)}); // func_0037D820
        }
        else
        {
            if (static_cast<int32_t>(c.s16((n + 0x30u))) != 0)
            {
                c.put16((n + 0x36u), arg);
                c.put16((n + 0x32u), 0);
                c.call(0x378020u, 0x37D990u, {I((n + 0x30u))}); // SdeFadeSpdSet
                c.put16(n, static_cast<uint16_t>(static_cast<int32_t>(c.u16(n)) | 64));
            }
        }
    }
done:
    return c.leave();
}

// SeqNode_setSubByKind
template <class Env>
bool f37D9B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t mask{};
    uint16_t mode{};
    int32_t i{};
    uint32_t n{};
    [[maybe_unused]] uint32_t once0{};
    mask = static_cast<uint8_t>(c.arg(0));
    mode = static_cast<uint16_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 51)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            n = (0x76CF20u + static_cast<uint32_t>(i) * 80u);
            if (((static_cast<int32_t>(c.u16(n)) != 0) && ((static_cast<int32_t>(c.u8((n + 0x5u))) & static_cast<int32_t>(mask)) != 0)))
            {
                switch (static_cast<int32_t>(mode))
                {
                    case 1:;
                    c.put16((n + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((n + 0x6u))) | 9));
                    break;
                    case 2:;
                    c.put16((n + 0x6u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((n + 0x6u))) | 10));
                    break;
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0037da28.c

// func_0037DA28
template <class Env>
bool f37DA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t k{};
    uint32_t name{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t s{};
    uint32_t r{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t s_2{};
    uint32_t r_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t s_3{};
    uint32_t r_3{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t s_4{};
    uint32_t r_4{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    name = (self + 0x14u);
    i = 9;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            s = name;
            {
                r = 0x3BB168u;
                {
                    if (c.s32((r + 0xCu)) != 0)
                    {
                        c.call(0x3BB058u, 0x37DA74u, {I(r)}); // func_003BB058
                        t2 = static_cast<uint32_t>(c.v0());
                        t1 = t2;
                        goto end3;
                    }
                    c.put32((r + 0x8u), (c.u32((r + 0x8u)) + 1u));
                    t1 = (r + 0x10u);
                    goto end3;
                }
            end3:;
                c.put32(s, t1);
            }
            name = name + 4u;
        }
        i = sub(i, 1);
    }
    s_2 = (self + 0x3Cu);
    {
        r_2 = 0x3BB168u;
        {
            if (c.s32((r_2 + 0xCu)) != 0)
            {
                c.call(0x3BB058u, 0x37DAB0u, {I(r_2)}); // func_003BB058
                t4 = static_cast<uint32_t>(c.v0());
                t3 = t4;
                goto end5;
            }
            c.put32((r_2 + 0x8u), (c.u32((r_2 + 0x8u)) + 1u));
            t3 = (r_2 + 0x10u);
            goto end5;
        }
    end5:;
        c.put32(s_2, t3);
    }
    s_3 = (self + 0x40u);
    {
        r_3 = 0x3BB168u;
        {
            if (c.s32((r_3 + 0xCu)) != 0)
            {
                c.call(0x3BB058u, 0x37DAE4u, {I(r_3)}); // func_003BB058
                t6 = static_cast<uint32_t>(c.v0());
                t5 = t6;
                goto end7;
            }
            c.put32((r_3 + 0x8u), (c.u32((r_3 + 0x8u)) + 1u));
            t5 = (r_3 + 0x10u);
            goto end7;
        }
    end7:;
        c.put32(s_3, t5);
    }
    s_4 = (self + 0x44u);
    {
        r_4 = 0x3BB168u;
        {
            if (c.s32((r_4 + 0xCu)) != 0)
            {
                c.call(0x3BB058u, 0x37DB18u, {I(r_4)}); // func_003BB058
                t8 = static_cast<uint32_t>(c.v0());
                t7 = t8;
                goto end9;
            }
            c.put32((r_4 + 0x8u), (c.u32((r_4 + 0x8u)) + 1u));
            t7 = (r_4 + 0x10u);
            goto end9;
        }
    end9:;
        c.put32(s_4, t7);
    }
    c.call(0x3A52F0u, 0x37DB44u, {I(self), I(0), I(static_cast<uint32_t>(static_cast<int32_t>((self + 0x10u) - self)))}); // func_003A52F0
    c.call(0x30F550u, 0x37DB4Cu, {I(0x24u)}); // func_0030F550
    t9 = static_cast<uint32_t>(c.v0());
    c.call(0x385A68u, 0x37DB68u, {I(t9), I(0x45C130u), I8(4u), I(0x3F2878u)}); // func_00385A68
    t10 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x10u), t10);
    c.call(0x3A52F0u, 0x37DB7Cu, {I((self + 0x48u)), I(0), I(0x2D0u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x37DB8Cu, {I((self + 0x318u)), I(0), I(0x58u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x37DB9Cu, {I((self + 0x370u)), I(0), I(0x100u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x37DBACu, {I((self + 0x470u)), I(0), I(0x88u)}); // func_003A52F0
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put16(((self + static_cast<uint32_t>(i) * 72u) + 0x4Eu), 127);
            c.put16(((self + static_cast<uint32_t>(i) * 72u) + 0x50u), (-128));
            c.put16(((self + static_cast<uint32_t>(i) * 72u) + 0x52u), (-128));
        }
        i = add(i, 1);
    }
    c.put16((self + 0x476u), 127);
    c.put16((self + 0x478u), (-128));
    c.put16((self + 0x47Au), (-128));
    k = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(k < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put16(((self + static_cast<uint32_t>(k) * 2u) + 0x326u), 127);
            c.put16(((self + static_cast<uint32_t>(k) * 2u) + 0x330u), (-128));
            c.put16(((self + static_cast<uint32_t>(k) * 2u) + 0x33Au), (-128));
            c.put16(((self + static_cast<uint32_t>(k) * 2u) + 0x382u), 127);
            c.put16(((self + static_cast<uint32_t>(k) * 2u) + 0x38Cu), (-128));
            c.put16(((self + static_cast<uint32_t>(k) * 2u) + 0x396u), (-128));
        }
        k = add(k, 1);
    }
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037e128.c

// func_0037E128
template <class Env>
bool f37E128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    r = 1;
    switch (static_cast<int32_t>(c.u8(a0)))
    {
        case 0:;
        c.call(0x37E200u, 0x37E174u, {I(a0), I(a1)}); // func_0037E200
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        break;
        case 1:;
        c.call(0x37E368u, 0x37E188u, {I(a0), I(a1)}); // func_0037E368
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
        break;
        case 2:;
        c.call(0x3808A0u, 0x37E19Cu, {I(a0), I(a1)}); // func_003808A0
        t3 = static_cast<int32_t>(c.v0());
        r = t3;
        break;
        case 3:;
        c.call(0x381940u, 0x37E1B0u, {I(a0), I(a1)}); // func_00381940
        t4 = static_cast<int32_t>(c.v0());
        r = t4;
        break;
        case 4:;
        c.call(0x382D30u, 0x37E1C4u, {I(a0), I(a1)}); // func_00382D30
        t5 = static_cast<int32_t>(c.v0());
        r = t5;
        break;
        case 5:;
        c.call(0x384CA0u, 0x37E1D8u, {I(a0), I(a1)}); // func_00384CA0
        t6 = static_cast<int32_t>(c.v0());
        r = t6;
        break;
    }
    if (r == 0)
    {
        c.put8((a1 + 0x4u), 1u);
    }
done:
    return c.leave();
}

// ---- src/cod/0037e200.c

// func_0037E200
template <class Env>
bool f37E200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    uint32_t pad{};
    int8_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    m = static_cast<uint32_t>(c.arg(0));
    pad = static_cast<uint32_t>(c.arg(1));
    if ((c.s32((pad + 0x34u)) & 64) != 0)
    {
        result = 0;
        goto done;
    }
    if ((c.u32((pad + 0x38u)) & 0x1000u) != 0)
    {
        c.put8((m + 0x1u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((m + 0x1u))) != 0 ? (sub(static_cast<int32_t>(c.u8((m + 0x1u))), 1)) : 4)));
    }
    if ((c.u32((pad + 0x38u)) & 0x4000u) != 0)
    {
        if (static_cast<int32_t>(c.u8((m + 0x1u))) < 4)
        {
            c.put8((m + 0x1u), static_cast<uint8_t>(c.u8((m + 0x1u)) + 1));
        }
        else
        {
            c.put8((m + 0x1u), 0u);
        }
    }
    if ((c.s32((pad + 0x34u)) & 32) != 0)
    {
        c.put8((m + 0x5u), 0u);
        c.put8((m + 0x4u), 0u);
        c.put8(m, static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((m + 0x1u))), 1))));
        result = 1;
        goto done;
    }
    c.call(0x2E0DE8u, 0x37E2D4u, {I16(21), I16(3), I(13), I(0x45C1B8u)}); // func_002E0DE8
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2E0DE8u, 0x37E31Cu, {I16(20), I16(static_cast<int16_t>((add(static_cast<int32_t>(i), 5)))), I((static_cast<int32_t>(i) == static_cast<int32_t>(c.u8((m + 0x1u))) ? 14 : 8)), I(0x45C1C8u), I(c.u32((0x3F2888u + static_cast<uint32_t>(i) * 4u)))}); // func_002E0DE8
        }
        i = static_cast<int8_t>(i + 1);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037e488.c

// func_0037E488
template <class Env>
bool f37E488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x37E8D8u, 0x37E49Cu, {I(self)}); // func_0037E8D8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put8((self + 0x2u), 0xCu);
    }
    else
    {
        c.put8((self + 0x2u), 1u);
    }
done:
    return c.leave();
}

// ---- src/cod/0037e8d8.c

// func_0037E8D8
template <class Env>
bool f37E8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x8u), 0u);
    c.put32((self + 0xCu), 0u);
    c.call(0x385E98u, 0x37E8F4u, {I(c.u32((self + 0x10u)))}); // func_00385E98
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0030d190.c

// MenuCtl_readSlotStreamInfo
template <class Env>
bool f37FAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctl{};
    uint32_t slot{};
    uint32_t info{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    ctl = static_cast<uint32_t>(c.arg(0));
    slot = ((ctl + c.u8((ctl + 0x5u)) * 72u) + 0x48u);
    info = (slot + 0x10u);
    c.call(0x329F98u, 0x37FB00u, {I(static_cast<uint32_t>(c.s32((info + 0x30u))))}); // GuardedCall_00329FD0_329F98
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 2)
    {
        goto done;
    }
    c.call(0x32A4A8u, 0x37FB14u, {I(c.s32((info + 0x30u)))}); // func_0032A4A8
    t2 = static_cast<int32_t>(c.v0());
    c.put32(info, t2);
    c.call(0x32A530u, 0x37FB20u, {I(c.s32((info + 0x30u)))}); // func_0032A530
    t3 = static_cast<int32_t>(c.v0());
    c.put32((info + 0x4u), t3);
    c.call(0x32A5B8u, 0x37FB2Cu, {I(static_cast<uint32_t>(c.s32((info + 0x30u))))}); // func_0032A5B8
    t4 = static_cast<int32_t>(c.v0());
    c.put32((info + 0x8u), t4);
    c.call(0x32A648u, 0x37FB38u, {I(c.s32((info + 0x30u)))}); // func_0032A648
    t5 = static_cast<int32_t>(c.v0());
    c.put32((info + 0xCu), t5);
    c.call(0x380EB0u, 0x37FB4Cu, {I(ctl), I(info), I(slot)}); // func_00380EB0
    c.put8((ctl + 0x2u), 1u);
done:
    return c.leave();
}

// ---- src/cod/0013eba0.c

// func_0037FB70
template <class Env>
bool f37FB70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t e{};
    uint32_t g{};
    uint32_t h{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    p = static_cast<uint32_t>(c.arg(0));
    e = (p + 0x348u);
    g = (p + 0x318u);
    c.call(0x32DCD0u, 0x37FBA0u, {I(c.s32((e + 0x20u))), I(0)}); // func_0032DCD0
    t1 = static_cast<int32_t>(c.v0());
    h = static_cast<uint32_t>(t1);
    c.call(0x329F98u, 0x37FBACu, {I(h)}); // GuardedCall_00329FD0_329F98
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 2)
    {
        goto done;
    }
    c.call(0x32E118u, 0x37FBC0u, {I(c.s32((e + 0x20u)))}); // func_0032E118
    t3 = static_cast<int32_t>(c.v0());
    c.put32(e, t3);
    c.call(0x32A530u, 0x37FBCCu, {I(h)}); // func_0032A530
    t4 = static_cast<int32_t>(c.v0());
    c.put32((e + 0x4u), t4);
    c.call(0x32E1F0u, 0x37FBD8u, {I(c.s32((e + 0x20u)))}); // func_0032E1F0
    t5 = static_cast<int32_t>(c.v0());
    c.put32((e + 0x8u), t5);
    c.call(0x32E280u, 0x37FBE4u, {I(c.s32((e + 0x20u)))}); // func_0032E280
    t6 = static_cast<int32_t>(c.v0());
    c.put32((e + 0xCu), t6);
    c.call(0x32E310u, 0x37FBF0u, {I(c.s32((e + 0x20u)))}); // func_0032E310
    t7 = static_cast<int32_t>(c.v0());
    c.put32((e + 0x10u), t7);
    c.call(0x381D60u, 0x37FC04u, {I(p), I(e), I(g)}); // func_00381D60
    c.put8((p + 0x2u), 1);
done:
    return c.leave();
}

// ---- src/cod/0037fc28.c

// func_0037FC28
template <class Env>
bool f37FC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t page{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    page = (self + 0x370u);
    c.call(0x323000u, 0x37FC44u, {I(255)}); // func_00323000
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 3)
    {
        goto done;
    }
    c.call(0x323918u, 0x37FC5Cu, {I(255), I(static_cast<int32_t>(c.u8((self + 0x6u))))}); // func_00323918
    t2 = static_cast<int32_t>(c.v0());
    c.put32((page + 0xF4u), t2);
    c.call(0x31C8B8u, 0x37FC6Cu, {I(0x800u), I(0x40u)}); // func_0031C8B8
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((page + 0xF8u), t3);
    if (c.u32((page + 0xF8u)) == 0x0u)
    {
        c.call(0x3A6A20u, 0x37FC80u, {I(0x45C270u)}); // func_003A6A20
        c.put8((page + 0x1u), 1u);
        c.call(0x323A70u, 0x37FC90u, {I(c.s32((page + 0xF4u)))}); // ADXF_Close
        c.put8((self + 0x2u), 0xAu);
    }
    else
    {
        c.call(0x323E80u, 0x37FCACu, {I(c.s32((page + 0xF4u))), I(1), I(static_cast<int32_t>(c.u32((page + 0xF8u))))}); // func_00323E80
        c.put8((self + 0x2u), 5u);
    }
done:
    return c.leave();
}

// ---- src/cod/0037fcc8.c

// func_0037FCC8
template <class Env>
bool f37FCC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    int32_t result_{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = (self + 0x370u);
    c.call(0x3244C8u, 0x37FCE8u, {I(c.u32((slot + 0xF4u)))}); // func_003244C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 3)
    {
        goto done;
    }
    c.call(0x37FD28u, 0x37FD00u, {I(self), I(slot)}); // func_0037FD28
    t2 = static_cast<int32_t>(c.v0());
    result_ = t2;
    c.put8((self + 0x2u), static_cast<int8_t>((result_ != 0 ? 10 : 6)));
done:
    return c.leave();
}

// ---- src/cod/0037fd28.c

// func_0037FD28
template <class Env>
bool f37FD28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t page{};
    uint32_t b{};
    int32_t r{};
    uint32_t m{};
    int32_t result{};
    int32_t t1{};
    uint32_t a{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    page = static_cast<uint32_t>(c.arg(1));
    b = c.u32((page + 0xF8u));
    if (((((c.s32(b) == 0) && (c.s32((b + 0x4u)) == 0)) && (c.s32((b + 0x8u)) == 0)) && (c.s32((b + 0xCu)) == 0)))
    {
        result = 1;
        goto done;
    }
    c.call(0x323A70u, 0x37FD7Cu, {I(c.s32((page + 0xF4u)))}); // ADXF_Close
    c.call(0x3A92E0u, 0x37FD90u, {I(c.u32((page + 0xF8u))), I(0x45C2A8u), I(4u)}); // strncasecmp
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.put8((page + 0x3u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((page + 0x3u))) | 2));
    }
    else
    {
        c.put8((page + 0x3u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((page + 0x3u))) & (-3)));
    }
    c.call(0x31C900u, 0x37FDB0u, {I(c.u32((page + 0xF8u)))}); // func_0031C900
    if ((static_cast<int32_t>(c.u8((page + 0x3u))) & 2) != 0)
    {
        a = (page + 0xCCu);
        c.call(0x381B38u, 0x37FDD0u, {I(self), I(a), I(page)}); // func_00381B38
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
        if (r == 0)
        {
            c.call(0x32DA28u, 0x37FDE8u, {I(c.u32((a + 0x20u))), I(255), I(static_cast<int32_t>(c.u8((self + 0x6u))))}); // func_0032DA28
            result = 0;
            goto done;
        }
    }
    else
    {
        m = (page + 0x6Cu);
        c.call(0x380AE8u, 0x37FE04u, {I(self), I(m), I(page)}); // func_00380AE8
        t3 = static_cast<int32_t>(c.v0());
        r = t3;
        if (r == 0)
        {
            goto L1_fail;
        }
    }
    c.put8((page + 0x1u), static_cast<uint8_t>(r));
    result = 1;
    goto done;
    L1_fail:;
    c.call(0x32BB48u, 0x37FE24u, {I(c.s32((m + 0x30u))), I(255), I(static_cast<int32_t>(c.u8((self + 0x6u))))}); // func_0032BB48
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037fe40.c

// func_0037FE40
template <class Env>
bool f37FE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x37FE78u, 0x37FE58u, {I(self), I((self + 0x370u))}); // func_0037FE78
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put8((self + 0x2u), 1u);
    }
done:
    return c.leave();
}

// ---- src/cod/0037fe78.c

// func_0037FE78
template <class Env>
bool f37FE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t page{};
    uint32_t a{};
    int32_t h{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    uint32_t m{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    self = static_cast<uint32_t>(c.arg(0));
    page = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((page + 0x3u))) & 2) != 0)
    {
        a = (page + 0xCCu);
        c.call(0x32DCD0u, 0x37FEB4u, {I(c.u32((a + 0x20u))), I(0)}); // func_0032DCD0
        t1 = static_cast<int32_t>(c.v0());
        h = t1;
        c.call(0x329F98u, 0x37FEC0u, {I(static_cast<uint32_t>(h))}); // GuardedCall_00329FD0_329F98
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 2)
        {
            result = 0;
            goto done;
        }
        c.call(0x32E118u, 0x37FED4u, {I(c.u32((a + 0x20u)))}); // func_0032E118
        t3 = static_cast<int32_t>(c.v0());
        c.put32(a, t3);
        c.call(0x32A530u, 0x37FEE0u, {I(h)}); // func_0032A530
        t4 = static_cast<int32_t>(c.v0());
        c.put32((a + 0x4u), t4);
        c.call(0x32E1F0u, 0x37FEECu, {I(c.u32((a + 0x20u)))}); // func_0032E1F0
        t5 = static_cast<int32_t>(c.v0());
        c.put32((a + 0x8u), t5);
        c.call(0x32E280u, 0x37FEF8u, {I(c.u32((a + 0x20u)))}); // func_0032E280
        t6 = static_cast<int32_t>(c.v0());
        c.put32((a + 0xCu), t6);
        c.call(0x32E310u, 0x37FF04u, {I(c.u32((a + 0x20u)))}); // func_0032E310
        t7 = static_cast<int32_t>(c.v0());
        c.put32((a + 0x10u), t7);
        c.call(0x381D60u, 0x37FF18u, {I(self), I(a), I(page)}); // func_00381D60
        result = 1;
        goto done;
    }
    else
    {
        m = (page + 0x6Cu);
        c.call(0x329F98u, 0x37FF2Cu, {I(static_cast<uint32_t>(c.s32((m + 0x30u))))}); // GuardedCall_00329FD0_329F98
        t8 = static_cast<int32_t>(c.v0());
        if (t8 < 2)
        {
            result = 0;
            goto done;
        }
        c.call(0x32A4A8u, 0x37FF40u, {I(c.s32((m + 0x30u)))}); // func_0032A4A8
        t9 = static_cast<int32_t>(c.v0());
        c.put32(m, t9);
        c.call(0x32A530u, 0x37FF4Cu, {I(c.s32((m + 0x30u)))}); // func_0032A530
        t10 = static_cast<int32_t>(c.v0());
        c.put32((m + 0x4u), t10);
        c.call(0x32A5B8u, 0x37FF58u, {I(static_cast<uint32_t>(c.s32((m + 0x30u))))}); // func_0032A5B8
        t11 = static_cast<int32_t>(c.v0());
        c.put32((m + 0x8u), t11);
        c.call(0x32A648u, 0x37FF64u, {I(c.s32((m + 0x30u)))}); // func_0032A648
        t12 = static_cast<int32_t>(c.v0());
        c.put32((m + 0xCu), t12);
        c.call(0x380EB0u, 0x37FF78u, {I(self), I(m), I(page)}); // func_00380EB0
        result = 1;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00385078.c

// func_0037FF98
template <class Env>
bool f37FF98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctl{};
    uint32_t list_{};
    uint32_t info{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    ctl = static_cast<uint32_t>(c.arg(0));
    list_ = (ctl + 0x470u);
    info = (ctl + 0x4BCu);
    c.call(0x329F98u, 0x37FFC0u, {I(static_cast<uint32_t>(c.s32((info + 0x30u))))}); // GuardedCall_00329FD0_329F98
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 2)
    {
        goto done;
    }
    c.call(0x32A4A8u, 0x37FFD4u, {I(c.s32((info + 0x30u)))}); // func_0032A4A8
    t2 = static_cast<int32_t>(c.v0());
    c.put32(info, t2);
    c.call(0x32A530u, 0x37FFE0u, {I(c.s32((info + 0x30u)))}); // func_0032A530
    t3 = static_cast<int32_t>(c.v0());
    c.put32((info + 0x4u), t3);
    c.call(0x32A5B8u, 0x37FFECu, {I(static_cast<uint32_t>(c.s32((info + 0x30u))))}); // func_0032A5B8
    t4 = static_cast<int32_t>(c.v0());
    c.put32((info + 0x8u), t4);
    c.call(0x32A648u, 0x37FFF8u, {I(c.s32((info + 0x30u)))}); // func_0032A648
    t5 = static_cast<int32_t>(c.v0());
    c.put32((info + 0xCu), t5);
    c.call(0x380EB0u, 0x38000Cu, {I(ctl), I(info), I(list_)}); // func_00380EB0
    c.put32((list_ + 0x10u), static_cast<uint32_t>(c.s32((c.u32((list_ + 0x84u)) + 0x4u))));
    c.call(0x380870u, 0x380020u, {I(c.u32((list_ + 0x10u)))}); // func_00380870
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((list_ + 0x10u), t6);
    c.put8((ctl + 0x2u), 1u);
done:
    return c.leave();
}
}

extern const Function kCode37[246] = {
    {"Obj0000_Set_Field_80_372C68", 0x372C68u, &leafEntry<&f372C68<kamite::native::RealEnv>>, &g_held<&f372C68<kamite::native::RealEnv>>},
    {"func_00372C80", 0x372C80u, &callEntry<&f372C80<kamite::native::RealEnv>>, &g_held<&f372C80<kamite::native::RealEnv>>},
    {"func_00373118", 0x373118u, &leafEntry<&f373118<kamite::native::RealEnv>>, &g_held<&f373118<kamite::native::RealEnv>>},
    {"ResetNodeData_3733C8", 0x3733C8u, &callEntry<&f3733C8<kamite::native::RealEnv>>, &g_held<&f3733C8<kamite::native::RealEnv>>},
    {"UpdateSequenceNode_373430", 0x373430u, &callEntry<&f373430<kamite::native::RealEnv>>, &g_held<&f373430<kamite::native::RealEnv>>},
    {"UpdateSequenceNodeSetFlag_373488", 0x373488u, &callEntry<&f373488<kamite::native::RealEnv>>, &g_held<&f373488<kamite::native::RealEnv>>},
    {"UpdateStateAndClearFlag_3734F0", 0x3734F0u, &callEntry<&f3734F0<kamite::native::RealEnv>>, &g_held<&f3734F0<kamite::native::RealEnv>>},
    {"UpdateSequenceNodeWeighted_373560", 0x373560u, &callEntry<&f373560<kamite::native::RealEnv>>, &g_held<&f373560<kamite::native::RealEnv>>},
    {"func_003735E0", 0x3735E0u, &callEntry<&f3735E0<kamite::native::RealEnv>>, &g_held<&f3735E0<kamite::native::RealEnv>>},
    {"ForwardSequenceItems_373690", 0x373690u, &callEntry<&f373690<kamite::native::RealEnv>>, &g_held<&f373690<kamite::native::RealEnv>>},
    {"UpdateSequenceState_373708", 0x373708u, &callEntry<&f373708<kamite::native::RealEnv>>, &g_held<&f373708<kamite::native::RealEnv>>},
    {"GetSequenceResult_373770", 0x373770u, &callEntry<&f373770<kamite::native::RealEnv>>, &g_held<&f373770<kamite::native::RealEnv>>},
    {"IsSequenceFlagSet_3737C8", 0x3737C8u, &callEntry<&f3737C8<kamite::native::RealEnv>>, &g_held<&f3737C8<kamite::native::RealEnv>>},
    {"SetSequenceFlags_373810", 0x373810u, &callEntry<&f373810<kamite::native::RealEnv>>, &g_held<&f373810<kamite::native::RealEnv>>},
    {"ClearFlagBits_373858", 0x373858u, &callEntry<&f373858<kamite::native::RealEnv>>, &g_held<&f373858<kamite::native::RealEnv>>},
    {"func_003738A0", 0x3738A0u, &callEntry<&f3738A0<kamite::native::RealEnv>>, &g_held<&f3738A0<kamite::native::RealEnv>>},
    {"GetSequenceBlendWeight_373938", 0x373938u, &callEntry<&f373938<kamite::native::RealEnv>>, &g_held<&f373938<kamite::native::RealEnv>>},
    {"SetSequenceBlendWeight_3739A0", 0x3739A0u, &callEntry<&f3739A0<kamite::native::RealEnv>>, &g_held<&f3739A0<kamite::native::RealEnv>>},
    {"SetSequenceParam_373A18", 0x373A18u, &callEntry<&f373A18<kamite::native::RealEnv>>, &g_held<&f373A18<kamite::native::RealEnv>>},
    {"func_00373A50", 0x373A50u, &leafEntry<&f373A50<kamite::native::RealEnv>>, &g_held<&f373A50<kamite::native::RealEnv>>},
    {"func_00373A58", 0x373A58u, &leafEntry<&f373A58<kamite::native::RealEnv>>, &g_held<&f373A58<kamite::native::RealEnv>>},
    {"func_00373A68", 0x373A68u, &leafEntry<&f373A68<kamite::native::RealEnv>>, &g_held<&f373A68<kamite::native::RealEnv>>},
    {"func_00373A78", 0x373A78u, &callEntry<&f373A78<kamite::native::RealEnv>>, &g_held<&f373A78<kamite::native::RealEnv>>},
    {"func_00373B20", 0x373B20u, &leafEntry<&f373B20<kamite::native::RealEnv>>, &g_held<&f373B20<kamite::native::RealEnv>>},
    {"func_00373B30", 0x373B30u, &callEntry<&f373B30<kamite::native::RealEnv>>, &g_held<&f373B30<kamite::native::RealEnv>>},
    {"GetSequenceHandle_373B68", 0x373B68u, &callEntry<&f373B68<kamite::native::RealEnv>>, &g_held<&f373B68<kamite::native::RealEnv>>},
    {"func_00373BA8", 0x373BA8u, &callEntry<&f373BA8<kamite::native::RealEnv>>, &g_held<&f373BA8<kamite::native::RealEnv>>},
    {"FreeSequenceNode_373D48", 0x373D48u, &callEntry<&f373D48<kamite::native::RealEnv>>, &g_held<&f373D48<kamite::native::RealEnv>>},
    {"func_00373D90", 0x373D90u, &callEntry<&f373D90<kamite::native::RealEnv>>, &g_held<&f373D90<kamite::native::RealEnv>>},
    {"func_00373F38", 0x373F38u, &callEntry<&f373F38<kamite::native::RealEnv>>, &g_held<&f373F38<kamite::native::RealEnv>>},
    {"func_00373F78", 0x373F78u, &callEntry<&f373F78<kamite::native::RealEnv>>, &g_held<&f373F78<kamite::native::RealEnv>>},
    {"func_00373FA0", 0x373FA0u, &callEntry<&f373FA0<kamite::native::RealEnv>>, &g_held<&f373FA0<kamite::native::RealEnv>>},
    {"func_00373FC8", 0x373FC8u, &callEntry<&f373FC8<kamite::native::RealEnv>>, &g_held<&f373FC8<kamite::native::RealEnv>>},
    {"func_003740C8", 0x3740C8u, &leafEntry<&f3740C8<kamite::native::RealEnv>>, &g_held<&f3740C8<kamite::native::RealEnv>>},
    {"func_00374120", 0x374120u, &callEntry<&f374120<kamite::native::RealEnv>>, &g_held<&f374120<kamite::native::RealEnv>>},
    {"func_00374148", 0x374148u, &callEntry<&f374148<kamite::native::RealEnv>>, &g_held<&f374148<kamite::native::RealEnv>>},
    {"func_00374170", 0x374170u, &callEntry<&f374170<kamite::native::RealEnv>>, &g_held<&f374170<kamite::native::RealEnv>>},
    {"func_003741B0", 0x3741B0u, &callEntry<&f3741B0<kamite::native::RealEnv>>, &g_held<&f3741B0<kamite::native::RealEnv>>},
    {"func_00374210", 0x374210u, &callEntry<&f374210<kamite::native::RealEnv>>, &g_held<&f374210<kamite::native::RealEnv>>},
    {"ClearSequenceNode_374318", 0x374318u, &callEntry<&f374318<kamite::native::RealEnv>>, &g_held<&f374318<kamite::native::RealEnv>>},
    {"func_00374360", 0x374360u, &callEntry<&f374360<kamite::native::RealEnv>>, &g_held<&f374360<kamite::native::RealEnv>>},
    {"func_00374508", 0x374508u, &callEntry<&f374508<kamite::native::RealEnv>>, &g_held<&f374508<kamite::native::RealEnv>>},
    {"func_00374548", 0x374548u, &callEntry<&f374548<kamite::native::RealEnv>>, &g_held<&f374548<kamite::native::RealEnv>>},
    {"func_00374570", 0x374570u, &callEntry<&f374570<kamite::native::RealEnv>>, &g_held<&f374570<kamite::native::RealEnv>>},
    {"func_00374598", 0x374598u, &callEntry<&f374598<kamite::native::RealEnv>>, &g_held<&f374598<kamite::native::RealEnv>>},
    {"ForwardCollectionItems_374820", 0x374820u, &callEntry<&f374820<kamite::native::RealEnv>>, &g_held<&f374820<kamite::native::RealEnv>>},
    {"func_003748A8", 0x3748A8u, &callEntry<&f3748A8<kamite::native::RealEnv>>, &g_held<&f3748A8<kamite::native::RealEnv>>},
    {"func_00374928", 0x374928u, &callEntry<&f374928<kamite::native::RealEnv>>, &g_held<&f374928<kamite::native::RealEnv>>},
    {"func_00374958", 0x374958u, &callEntry<&f374958<kamite::native::RealEnv>>, &g_held<&f374958<kamite::native::RealEnv>>},
    {"SdeSystemEfxGet", 0x374980u, &leafEntry<&f374980<kamite::native::RealEnv>>, &g_held<&f374980<kamite::native::RealEnv>>},
    {"StoreSoundEntry_3749D8", 0x3749D8u, &callEntry<&f3749D8<kamite::native::RealEnv>>, &g_held<&f3749D8<kamite::native::RealEnv>>},
    {"func_00374AE0", 0x374AE0u, &leafEntry<&f374AE0<kamite::native::RealEnv>>, &g_held<&f374AE0<kamite::native::RealEnv>>},
    {"SdeEfxOrderMake", 0x374B00u, &loopEntry<&f374B00<kamite::native::RealEnv>>, &g_held<&f374B00<kamite::native::RealEnv>>},
    {"func_00374B70", 0x374B70u, &callEntry<&f374B70<kamite::native::RealEnv>>, &g_held<&f374B70<kamite::native::RealEnv>>},
    {"SdeIssTblGet", 0x374CB8u, &callEntry<&f374CB8<kamite::native::RealEnv>>, &g_held<&f374CB8<kamite::native::RealEnv>>},
    {"InitSoundBlock_374D98", 0x374D98u, &callEntry<&f374D98<kamite::native::RealEnv>>, &g_held<&f374D98<kamite::native::RealEnv>>},
    {"func_00375050", 0x375050u, &callEntry<&f375050<kamite::native::RealEnv>>, &g_held<&f375050<kamite::native::RealEnv>>},
    {"SdeIssStatusGetBySndId", 0x3750E0u, &callEntry<&f3750E0<kamite::native::RealEnv>>, &g_held<&f3750E0<kamite::native::RealEnv>>},
    {"func_00375128", 0x375128u, &callEntry<&f375128<kamite::native::RealEnv>>, &g_held<&f375128<kamite::native::RealEnv>>},
    {"SdeIssEndCheck", 0x375180u, &callEntry<&f375180<kamite::native::RealEnv>>, &g_held<&f375180<kamite::native::RealEnv>>},
    {"UpdateEntryVolume_3751B8", 0x3751B8u, &callEntry<&f3751B8<kamite::native::RealEnv>>, &g_held<&f3751B8<kamite::native::RealEnv>>},
    {"UpdateEntryParams_3752A0", 0x3752A0u, &callEntry<&f3752A0<kamite::native::RealEnv>>, &g_held<&f3752A0<kamite::native::RealEnv>>},
    {"sndDrv_start", 0x375318u, &callEntry<&f375318<kamite::native::RealEnv>>, &g_held<&f375318<kamite::native::RealEnv>>},
    {"func_003754A8", 0x3754A8u, &leafEntry<&f3754A8<kamite::native::RealEnv>>, &g_held<&f3754A8<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_0076B080_Field_A4_3754F0", 0x3754F0u, &leafEntry<&f3754F0<kamite::native::RealEnv>>, &g_held<&f3754F0<kamite::native::RealEnv>>},
    {"SdeSystemVolGet", 0x375600u, &leafEntry<&f375600<kamite::native::RealEnv>>, &g_held<&f375600<kamite::native::RealEnv>>},
    {"SdeSystemVolSet", 0x375630u, &leafEntry<&f375630<kamite::native::RealEnv>>, &g_held<&f375630<kamite::native::RealEnv>>},
    {"SdeSystemOutModeGet", 0x3756F0u, &leafEntry<&f3756F0<kamite::native::RealEnv>>, &g_held<&f3756F0<kamite::native::RealEnv>>},
    {"SdeSystemOutModeSet", 0x375700u, &callEntry<&f375700<kamite::native::RealEnv>>, &g_held<&f375700<kamite::native::RealEnv>>},
    {"SdePlayVolReset", 0x375748u, &leafEntry<&f375748<kamite::native::RealEnv>>, &g_held<&f375748<kamite::native::RealEnv>>},
    {"func_003757A0", 0x3757A0u, &callEntry<&f3757A0<kamite::native::RealEnv>>, &g_held<&f3757A0<kamite::native::RealEnv>>},
    {"func_00375840", 0x375840u, &callEntry<&f375840<kamite::native::RealEnv>>, &g_held<&f375840<kamite::native::RealEnv>>},
    {"func_003758E8", 0x3758E8u, &callEntry<&f3758E8<kamite::native::RealEnv>>, &g_held<&f3758E8<kamite::native::RealEnv>>},
    {"SdeSsqHedOpen", 0x375988u, &callEntry<&f375988<kamite::native::RealEnv>>, &g_held<&f375988<kamite::native::RealEnv>>},
    {"func_00375A78", 0x375A78u, &callEntry<&f375A78<kamite::native::RealEnv>>, &g_held<&f375A78<kamite::native::RealEnv>>},
    {"SdeSsqTblGet", 0x375AB0u, &callEntry<&f375AB0<kamite::native::RealEnv>>, &g_held<&f375AB0<kamite::native::RealEnv>>},
    {"InitSoundEntry_375B90", 0x375B90u, &callEntry<&f375B90<kamite::native::RealEnv>>, &g_held<&f375B90<kamite::native::RealEnv>>},
    {"BuildSoundEvent_375BF0", 0x375BF0u, &callEntry<&f375BF0<kamite::native::RealEnv>>, &g_held<&f375BF0<kamite::native::RealEnv>>},
    {"BuildSoundEventCd0_375CD0", 0x375CD0u, &callEntry<&f375CD0<kamite::native::RealEnv>>, &g_held<&f375CD0<kamite::native::RealEnv>>},
    {"SdeSsqFadeSet", 0x375D98u, &callEntry<&f375D98<kamite::native::RealEnv>>, &g_held<&f375D98<kamite::native::RealEnv>>},
    {"ForwardSoundEventAll_375DE0", 0x375DE0u, &callEntry<&f375DE0<kamite::native::RealEnv>>, &g_held<&f375DE0<kamite::native::RealEnv>>},
    {"BuildSoundEventEntry_375E78", 0x375E78u, &callEntry<&f375E78<kamite::native::RealEnv>>, &g_held<&f375E78<kamite::native::RealEnv>>},
    {"GetSoundEntryStatus_375EF8", 0x375EF8u, &callEntry<&f375EF8<kamite::native::RealEnv>>, &g_held<&f375EF8<kamite::native::RealEnv>>},
    {"func_00375F68", 0x375F68u, &callEntry<&f375F68<kamite::native::RealEnv>>, &g_held<&f375F68<kamite::native::RealEnv>>},
    {"ClearEventFlagsPending_375FA0", 0x375FA0u, &callEntry<&f375FA0<kamite::native::RealEnv>>, &g_held<&f375FA0<kamite::native::RealEnv>>},
    {"ClearPendingEntries_376008", 0x376008u, &callEntry<&f376008<kamite::native::RealEnv>>, &g_held<&f376008<kamite::native::RealEnv>>},
    {"SndSlot_startFromDesc", 0x376080u, &callEntry<&f376080<kamite::native::RealEnv>>, &g_held<&f376080<kamite::native::RealEnv>>},
    {"ctlTrkInit", 0x3761D0u, &loopEntry<&f3761D0<kamite::native::RealEnv>>, &g_held<&f3761D0<kamite::native::RealEnv>>},
    {"BuildSlotEntry_376200", 0x376200u, &callEntry<&f376200<kamite::native::RealEnv>>, &g_held<&f376200<kamite::native::RealEnv>>},
    {"SetSlotEntry_376260", 0x376260u, &callEntry<&f376260<kamite::native::RealEnv>>, &g_held<&f376260<kamite::native::RealEnv>>},
    {"cmdParaChg", 0x3762D8u, &leafEntry<&f3762D8<kamite::native::RealEnv>>, &g_held<&f3762D8<kamite::native::RealEnv>>},
    {"SndSlot_updateAll", 0x376370u, &callEntry<&f376370<kamite::native::RealEnv>>, &g_held<&f376370<kamite::native::RealEnv>>},
    {"ClearInvalidEntry_376400", 0x376400u, &callEntry<&f376400<kamite::native::RealEnv>>, &g_held<&f376400<kamite::native::RealEnv>>},
    {"ssqCtlPodMain", 0x376438u, &callEntry<&f376438<kamite::native::RealEnv>>, &g_held<&f376438<kamite::native::RealEnv>>},
    {"func_00376508", 0x376508u, &leafEntry<&f376508<kamite::native::RealEnv>>, &g_held<&f376508<kamite::native::RealEnv>>},
    {"BuildLinkedEntry_376510", 0x376510u, &callEntry<&f376510<kamite::native::RealEnv>>, &g_held<&f376510<kamite::native::RealEnv>>},
    {"BuildMsgNode_376588", 0x376588u, &callEntry<&f376588<kamite::native::RealEnv>>, &g_held<&f376588<kamite::native::RealEnv>>},
    {"BuildHitMsgNode_376618", 0x376618u, &callEntry<&f376618<kamite::native::RealEnv>>, &g_held<&f376618<kamite::native::RealEnv>>},
    {"ssqPodLoopTop", 0x3766E0u, &leafEntry<&f3766E0<kamite::native::RealEnv>>, &g_held<&f3766E0<kamite::native::RealEnv>>},
    {"ssqPodLoopEnd", 0x3766F8u, &leafEntry<&f3766F8<kamite::native::RealEnv>>, &g_held<&f3766F8<kamite::native::RealEnv>>},
    {"ssqPodEnd", 0x376708u, &leafEntry<&f376708<kamite::native::RealEnv>>, &g_held<&f376708<kamite::native::RealEnv>>},
    {"ssqCtlTrkControl", 0x376720u, &callEntry<&f376720<kamite::native::RealEnv>>, &g_held<&f376720<kamite::native::RealEnv>>},
    {"UpdateSlotState_3767B0", 0x3767B0u, &callEntry<&f3767B0<kamite::native::RealEnv>>, &g_held<&f3767B0<kamite::native::RealEnv>>},
    {"UpdatePendingFlags_376820", 0x376820u, &callEntry<&f376820<kamite::native::RealEnv>>, &g_held<&f376820<kamite::native::RealEnv>>},
    {"InitRandFields_3768B0", 0x3768B0u, &callEntry<&f3768B0<kamite::native::RealEnv>>, &g_held<&f3768B0<kamite::native::RealEnv>>},
    {"SndVoice_find", 0x3769B0u, &loopEntry<&f3769B0<kamite::native::RealEnv>>, &g_held<&f3769B0<kamite::native::RealEnv>>},
    {"FindSlotEntry_376A10", 0x376A10u, &callEntry<&f376A10<kamite::native::RealEnv>>, &g_held<&f376A10<kamite::native::RealEnv>>},
    {"func_00376A90", 0x376A90u, &loopEntry<&f376A90<kamite::native::RealEnv>>, &g_held<&f376A90<kamite::native::RealEnv>>},
    {"ClearSlotRefs_376AE0", 0x376AE0u, &callEntry<&f376AE0<kamite::native::RealEnv>>, &g_held<&f376AE0<kamite::native::RealEnv>>},
    {"func_00376B80", 0x376B80u, &callEntry<&f376B80<kamite::native::RealEnv>>, &g_held<&f376B80<kamite::native::RealEnv>>},
    {"SdeSsqVexeComParaSet", 0x376CF8u, &leafEntry<&f376CF8<kamite::native::RealEnv>>, &g_held<&f376CF8<kamite::native::RealEnv>>},
    {"SdeSsqVregParaChange", 0x376D28u, &loopEntry<&f376D28<kamite::native::RealEnv>>, &g_held<&f376D28<kamite::native::RealEnv>>},
    {"func_00376E00", 0x376E00u, &callEntry<&f376E00<kamite::native::RealEnv>>, &g_held<&f376E00<kamite::native::RealEnv>>},
    {"ClearPendingFlagEvents_376E38", 0x376E38u, &callEntry<&f376E38<kamite::native::RealEnv>>, &g_held<&f376E38<kamite::native::RealEnv>>},
    {"SndReq_runQueued", 0x376EA0u, &callEntry<&f376EA0<kamite::native::RealEnv>>, &g_held<&f376EA0<kamite::native::RealEnv>>},
    {"rexeCtlOpen", 0x376F18u, &callEntry<&f376F18<kamite::native::RealEnv>>, &g_held<&f376F18<kamite::native::RealEnv>>},
    {"SndMsg_buildVoiceNode", 0x377150u, &callEntry<&f377150<kamite::native::RealEnv>>, &g_held<&f377150<kamite::native::RealEnv>>},
    {"rexeCmdExec", 0x3772D8u, &callEntry<&f3772D8<kamite::native::RealEnv>>, &g_held<&f3772D8<kamite::native::RealEnv>>},
    {"CopyChannelParams_377378", 0x377378u, &callEntry<&f377378<kamite::native::RealEnv>>, &g_held<&f377378<kamite::native::RealEnv>>},
    {"cmdParaChg_377428", 0x377428u, &leafEntry<&f377428<kamite::native::RealEnv>>, &g_held<&f377428<kamite::native::RealEnv>>},
    {"SdeStrControl", 0x3774A8u, &callEntry<&f3774A8<kamite::native::RealEnv>>, &g_held<&f3774A8<kamite::native::RealEnv>>},
    {"func_00377520", 0x377520u, &leafEntry<&f377520<kamite::native::RealEnv>>, &g_held<&f377520<kamite::native::RealEnv>>},
    {"strCtlInit", 0x377530u, &callEntry<&f377530<kamite::native::RealEnv>>, &g_held<&f377530<kamite::native::RealEnv>>},
    {"UpdateSoundNodeState_377598", 0x377598u, &callEntry<&f377598<kamite::native::RealEnv>>, &g_held<&f377598<kamite::native::RealEnv>>},
    {"func_003775E8", 0x3775E8u, &leafEntry<&f3775E8<kamite::native::RealEnv>>, &g_held<&f3775E8<kamite::native::RealEnv>>},
    {"UpdateChannelState_3775F0", 0x3775F0u, &callEntry<&f3775F0<kamite::native::RealEnv>>, &g_held<&f3775F0<kamite::native::RealEnv>>},
    {"strCtlFadeStereoOne", 0x377688u, &callEntry<&f377688<kamite::native::RealEnv>>, &g_held<&f377688<kamite::native::RealEnv>>},
    {"UpdateChannelOutputLevels_377700", 0x377700u, &callEntry<&f377700<kamite::native::RealEnv>>, &g_held<&f377700<kamite::native::RealEnv>>},
    {"SdeStrReport", 0x3777C0u, &loopEntry<&f3777C0<kamite::native::RealEnv>>, &g_held<&f3777C0<kamite::native::RealEnv>>},
    {"SdeStrOrderMake", 0x3778D8u, &loopEntry<&f3778D8<kamite::native::RealEnv>>, &g_held<&f3778D8<kamite::native::RealEnv>>},
    {"SdeStrExeOpen", 0x377998u, &loopEntry<&f377998<kamite::native::RealEnv>>, &g_held<&f377998<kamite::native::RealEnv>>},
    {"SdeStrExeSearchByWorkId", 0x3779D0u, &loopEntry<&f3779D0<kamite::native::RealEnv>>, &g_held<&f3779D0<kamite::native::RealEnv>>},
    {"SdeStrCtlFadeOutEnd", 0x377A28u, &callEntry<&f377A28<kamite::native::RealEnv>>, &g_held<&f377A28<kamite::native::RealEnv>>},
    {"SeqTrack_copyPartTables", 0x377AC0u, &loopEntry<&f377AC0<kamite::native::RealEnv>>, &g_held<&f377AC0<kamite::native::RealEnv>>},
    {"func_00377BC8", 0x377BC8u, &callEntry<&f377BC8<kamite::native::RealEnv>>, &g_held<&f377BC8<kamite::native::RealEnv>>},
    {"sdeEfxWorkClear", 0x377CB8u, &callEntry<&f377CB8<kamite::native::RealEnv>>, &g_held<&f377CB8<kamite::native::RealEnv>>},
    {"sdeIssWorkClear", 0x377D58u, &callEntry<&f377D58<kamite::native::RealEnv>>, &g_held<&f377D58<kamite::native::RealEnv>>},
    {"sdeStrWorkClear", 0x377D80u, &callEntry<&f377D80<kamite::native::RealEnv>>, &g_held<&f377D80<kamite::native::RealEnv>>},
    {"func_00377E28", 0x377E28u, &callEntry<&f377E28<kamite::native::RealEnv>>, &g_held<&f377E28<kamite::native::RealEnv>>},
    {"func_00377ED0", 0x377ED0u, &callEntry<&f377ED0<kamite::native::RealEnv>>, &g_held<&f377ED0<kamite::native::RealEnv>>},
    {"SdeRndGet", 0x377FA0u, &leafEntry<&f377FA0<kamite::native::RealEnv>>, &g_held<&f377FA0<kamite::native::RealEnv>>},
    {"SdeSndIdNew", 0x377FF8u, &leafEntry<&f377FF8<kamite::native::RealEnv>>, &g_held<&f377FF8<kamite::native::RealEnv>>},
    {"SdeFadeSpdSet", 0x378020u, &leafEntry<&f378020<kamite::native::RealEnv>>, &g_held<&f378020<kamite::native::RealEnv>>},
    {"func_00378070", 0x378070u, &leafEntry<&f378070<kamite::native::RealEnv>>, &g_held<&f378070<kamite::native::RealEnv>>},
    {"func_003780B0", 0x3780B0u, &leafEntry<&f3780B0<kamite::native::RealEnv>>, &g_held<&f3780B0<kamite::native::RealEnv>>},
    {"func_00378180", 0x378180u, &leafEntry<&f378180<kamite::native::RealEnv>>, &g_held<&f378180<kamite::native::RealEnv>>},
    {"func_00378540", 0x378540u, &callEntry<&f378540<kamite::native::RealEnv>>, &g_held<&f378540<kamite::native::RealEnv>>},
    {"func_00378610", 0x378610u, &callEntry<&f378610<kamite::native::RealEnv>>, &g_held<&f378610<kamite::native::RealEnv>>},
    {"func_00378760", 0x378760u, &callEntry<&f378760<kamite::native::RealEnv>>, &g_held<&f378760<kamite::native::RealEnv>>},
    {"func_00378868", 0x378868u, &callEntry<&f378868<kamite::native::RealEnv>>, &g_held<&f378868<kamite::native::RealEnv>>},
    {"func_00378AA8", 0x378AA8u, &callEntry<&f378AA8<kamite::native::RealEnv>>, &g_held<&f378AA8<kamite::native::RealEnv>>},
    {"func_00378AE0", 0x378AE0u, &callEntry<&f378AE0<kamite::native::RealEnv>>, &g_held<&f378AE0<kamite::native::RealEnv>>},
    {"func_00378B58", 0x378B58u, &callEntry<&f378B58<kamite::native::RealEnv>>, &g_held<&f378B58<kamite::native::RealEnv>>},
    {"SdeStrTestMove", 0x378BF8u, &callEntry<&f378BF8<kamite::native::RealEnv>>, &g_held<&f378BF8<kamite::native::RealEnv>>},
    {"func_00378C48", 0x378C48u, &callEntry<&f378C48<kamite::native::RealEnv>>, &g_held<&f378C48<kamite::native::RealEnv>>},
    {"func_00378CE0", 0x378CE0u, &callEntry<&f378CE0<kamite::native::RealEnv>>, &g_held<&f378CE0<kamite::native::RealEnv>>},
    {"SndSeParam_drawDebugPage", 0x378D18u, &callEntry<&f378D18<kamite::native::RealEnv>>, &g_held<&f378D18<kamite::native::RealEnv>>},
    {"DebugPage_printRecordRows", 0x379190u, &callEntry<&f379190<kamite::native::RealEnv>>, &g_held<&f379190<kamite::native::RealEnv>>},
    {"func_003794D0", 0x3794D0u, &callEntry<&f3794D0<kamite::native::RealEnv>>, &g_held<&f3794D0<kamite::native::RealEnv>>},
    {"func_00379838", 0x379838u, &callEntry<&f379838<kamite::native::RealEnv>>, &g_held<&f379838<kamite::native::RealEnv>>},
    {"func_00379910", 0x379910u, &callEntry<&f379910<kamite::native::RealEnv>>, &g_held<&f379910<kamite::native::RealEnv>>},
    {"func_00379BC0", 0x379BC0u, &callEntry<&f379BC0<kamite::native::RealEnv>>, &g_held<&f379BC0<kamite::native::RealEnv>>},
    {"IsActorActiveOrReady_379EC0", 0x379EC0u, &callEntry<&f379EC0<kamite::native::RealEnv>>, &g_held<&f379EC0<kamite::native::RealEnv>>},
    {"func_00379F00", 0x379F00u, &leafEntry<&f379F00<kamite::native::RealEnv>>, &g_held<&f379F00<kamite::native::RealEnv>>},
    {"func_0037A020", 0x37A020u, &callEntry<&f37A020<kamite::native::RealEnv>>, &g_held<&f37A020<kamite::native::RealEnv>>},
    {"func_0037A1F0", 0x37A1F0u, &callEntry<&f37A1F0<kamite::native::RealEnv>>, &g_held<&f37A1F0<kamite::native::RealEnv>>},
    {"func_0037A298", 0x37A298u, &loopEntry<&f37A298<kamite::native::RealEnv>>, &g_held<&f37A298<kamite::native::RealEnv>>},
    {"func_0037A4C8", 0x37A4C8u, &callEntry<&f37A4C8<kamite::native::RealEnv>>, &g_held<&f37A4C8<kamite::native::RealEnv>>},
    {"func_0037A5F0", 0x37A5F0u, &callEntry<&f37A5F0<kamite::native::RealEnv>>, &g_held<&f37A5F0<kamite::native::RealEnv>>},
    {"func_0037A668", 0x37A668u, &callEntry<&f37A668<kamite::native::RealEnv>>, &g_held<&f37A668<kamite::native::RealEnv>>},
    {"SdeTblTestParaMove", 0x37A6A8u, &leafEntry<&f37A6A8<kamite::native::RealEnv>>, &g_held<&f37A6A8<kamite::native::RealEnv>>},
    {"SdeTblTestParaChange", 0x37A740u, &callEntry<&f37A740<kamite::native::RealEnv>>, &g_held<&f37A740<kamite::native::RealEnv>>},
    {"func_0037A810", 0x37A810u, &leafEntry<&f37A810<kamite::native::RealEnv>>, &g_held<&f37A810<kamite::native::RealEnv>>},
    {"StepNode_updateValue", 0x37A818u, &callEntry<&f37A818<kamite::native::RealEnv>>, &g_held<&f37A818<kamite::native::RealEnv>>},
    {"func_0037A8F8", 0x37A8F8u, &leafEntry<&f37A8F8<kamite::native::RealEnv>>, &g_held<&f37A8F8<kamite::native::RealEnv>>},
    {"func_0037A9C8", 0x37A9C8u, &leafEntry<&f37A9C8<kamite::native::RealEnv>>, &g_held<&f37A9C8<kamite::native::RealEnv>>},
    {"func_0037AAB0", 0x37AAB0u, &callEntry<&f37AAB0<kamite::native::RealEnv>>, &g_held<&f37AAB0<kamite::native::RealEnv>>},
    {"func_0037AB00", 0x37AB00u, &callEntry<&f37AB00<kamite::native::RealEnv>>, &g_held<&f37AB00<kamite::native::RealEnv>>},
    {"func_0037ABA0", 0x37ABA0u, &leafEntry<&f37ABA0<kamite::native::RealEnv>>, &g_held<&f37ABA0<kamite::native::RealEnv>>},
    {"func_0037AC68", 0x37AC68u, &callEntry<&f37AC68<kamite::native::RealEnv>>, &g_held<&f37AC68<kamite::native::RealEnv>>},
    {"func_0037ACA0", 0x37ACA0u, &callEntry<&f37ACA0<kamite::native::RealEnv>>, &g_held<&f37ACA0<kamite::native::RealEnv>>},
    {"func_0037AD08", 0x37AD08u, &leafEntry<&f37AD08<kamite::native::RealEnv>>, &g_held<&f37AD08<kamite::native::RealEnv>>},
    {"func_0037AD88", 0x37AD88u, &callEntry<&f37AD88<kamite::native::RealEnv>>, &g_held<&f37AD88<kamite::native::RealEnv>>},
    {"func_0037AEC0", 0x37AEC0u, &callEntry<&f37AEC0<kamite::native::RealEnv>>, &g_held<&f37AEC0<kamite::native::RealEnv>>},
    {"func_0037B338", 0x37B338u, &callEntry<&f37B338<kamite::native::RealEnv>>, &g_held<&f37B338<kamite::native::RealEnv>>},
    {"func_0037B3F0", 0x37B3F0u, &callEntry<&f37B3F0<kamite::native::RealEnv>>, &g_held<&f37B3F0<kamite::native::RealEnv>>},
    {"func_0037B518", 0x37B518u, &callEntry<&f37B518<kamite::native::RealEnv>>, &g_held<&f37B518<kamite::native::RealEnv>>},
    {"ResetChannelPairFields_37B5E0", 0x37B5E0u, &callEntry<&f37B5E0<kamite::native::RealEnv>>, &g_held<&f37B5E0<kamite::native::RealEnv>>},
    {"func_0037B620", 0x37B620u, &callEntry<&f37B620<kamite::native::RealEnv>>, &g_held<&f37B620<kamite::native::RealEnv>>},
    {"func_0037B660", 0x37B660u, &callEntry<&f37B660<kamite::native::RealEnv>>, &g_held<&f37B660<kamite::native::RealEnv>>},
    {"func_0037B720", 0x37B720u, &callEntry<&f37B720<kamite::native::RealEnv>>, &g_held<&f37B720<kamite::native::RealEnv>>},
    {"func_0037B768", 0x37B768u, &callEntry<&f37B768<kamite::native::RealEnv>>, &g_held<&f37B768<kamite::native::RealEnv>>},
    {"func_0037B798", 0x37B798u, &leafEntry<&f37B798<kamite::native::RealEnv>>, &g_held<&f37B798<kamite::native::RealEnv>>},
    {"func_0037B808", 0x37B808u, &callEntry<&f37B808<kamite::native::RealEnv>>, &g_held<&f37B808<kamite::native::RealEnv>>},
    {"func_0037BC90", 0x37BC90u, &callEntry<&f37BC90<kamite::native::RealEnv>>, &g_held<&f37BC90<kamite::native::RealEnv>>},
    {"SdeVoiceExecute", 0x37BE98u, &callEntry<&f37BE98<kamite::native::RealEnv>>, &g_held<&f37BE98<kamite::native::RealEnv>>},
    {"func_0037C160", 0x37C160u, &leafEntry<&f37C160<kamite::native::RealEnv>>, &g_held<&f37C160<kamite::native::RealEnv>>},
    {"vregInit", 0x37C1B8u, &leafEntry<&f37C1B8<kamite::native::RealEnv>>, &g_held<&f37C1B8<kamite::native::RealEnv>>},
    {"func_0037C228", 0x37C228u, &callEntry<&f37C228<kamite::native::RealEnv>>, &g_held<&f37C228<kamite::native::RealEnv>>},
    {"func_0037C2A8", 0x37C2A8u, &callEntry<&f37C2A8<kamite::native::RealEnv>>, &g_held<&f37C2A8<kamite::native::RealEnv>>},
    {"vregPchSet", 0x37C2E0u, &callEntry<&f37C2E0<kamite::native::RealEnv>>, &g_held<&f37C2E0<kamite::native::RealEnv>>},
    {"vexeCmdExec", 0x37C330u, &callEntry<&f37C330<kamite::native::RealEnv>>, &g_held<&f37C330<kamite::native::RealEnv>>},
    {"func_0037C388", 0x37C388u, &callEntry<&f37C388<kamite::native::RealEnv>>, &g_held<&f37C388<kamite::native::RealEnv>>},
    {"func_0037C420", 0x37C420u, &callEntry<&f37C420<kamite::native::RealEnv>>, &g_held<&f37C420<kamite::native::RealEnv>>},
    {"func_0037C4C0", 0x37C4C0u, &callEntry<&f37C4C0<kamite::native::RealEnv>>, &g_held<&f37C4C0<kamite::native::RealEnv>>},
    {"func_0037C5C8", 0x37C5C8u, &leafEntry<&f37C5C8<kamite::native::RealEnv>>, &g_held<&f37C5C8<kamite::native::RealEnv>>},
    {"func_0037C5F8", 0x37C5F8u, &leafEntry<&f37C5F8<kamite::native::RealEnv>>, &g_held<&f37C5F8<kamite::native::RealEnv>>},
    {"cmdParaPch", 0x37C618u, &leafEntry<&f37C618<kamite::native::RealEnv>>, &g_held<&f37C618<kamite::native::RealEnv>>},
    {"func_0037C630", 0x37C630u, &leafEntry<&f37C630<kamite::native::RealEnv>>, &g_held<&f37C630<kamite::native::RealEnv>>},
    {"func_0037C6A0", 0x37C6A0u, &leafEntry<&f37C6A0<kamite::native::RealEnv>>, &g_held<&f37C6A0<kamite::native::RealEnv>>},
    {"func_0037C720", 0x37C720u, &callEntry<&f37C720<kamite::native::RealEnv>>, &g_held<&f37C720<kamite::native::RealEnv>>},
    {"func_0037CA98", 0x37CA98u, &loopEntry<&f37CA98<kamite::native::RealEnv>>, &g_held<&f37CA98<kamite::native::RealEnv>>},
    {"func_0037CAE0", 0x37CAE0u, &callEntry<&f37CAE0<kamite::native::RealEnv>>, &g_held<&f37CAE0<kamite::native::RealEnv>>},
    {"vregFadeControl", 0x37CC78u, &callEntry<&f37CC78<kamite::native::RealEnv>>, &g_held<&f37CC78<kamite::native::RealEnv>>},
    {"func_0037CCE0", 0x37CCE0u, &callEntry<&f37CCE0<kamite::native::RealEnv>>, &g_held<&f37CCE0<kamite::native::RealEnv>>},
    {"SdeVoiceOrderMake", 0x37CE20u, &loopEntry<&f37CE20<kamite::native::RealEnv>>, &g_held<&f37CE20<kamite::native::RealEnv>>},
    {"SdeVmngOpenNml", 0x37CEE0u, &leafEntry<&f37CEE0<kamite::native::RealEnv>>, &g_held<&f37CEE0<kamite::native::RealEnv>>},
    {"func_0037D060", 0x37D060u, &loopEntry<&f37D060<kamite::native::RealEnv>>, &g_held<&f37D060<kamite::native::RealEnv>>},
    {"func_0037D0A8", 0x37D0A8u, &loopEntry<&f37D0A8<kamite::native::RealEnv>>, &g_held<&f37D0A8<kamite::native::RealEnv>>},
    {"func_0037D100", 0x37D100u, &loopEntry<&f37D100<kamite::native::RealEnv>>, &g_held<&f37D100<kamite::native::RealEnv>>},
    {"SdeVmngClose", 0x37D148u, &leafEntry<&f37D148<kamite::native::RealEnv>>, &g_held<&f37D148<kamite::native::RealEnv>>},
    {"SeqCmd_findStartByMask", 0x37D1A8u, &loopEntry<&f37D1A8<kamite::native::RealEnv>>, &g_held<&f37D1A8<kamite::native::RealEnv>>},
    {"func_0037D220", 0x37D220u, &loopEntry<&f37D220<kamite::native::RealEnv>>, &g_held<&f37D220<kamite::native::RealEnv>>},
    {"SdeVregOpen", 0x37D298u, &callEntry<&f37D298<kamite::native::RealEnv>>, &g_held<&f37D298<kamite::native::RealEnv>>},
    {"func_0037D310", 0x37D310u, &loopEntry<&f37D310<kamite::native::RealEnv>>, &g_held<&f37D310<kamite::native::RealEnv>>},
    {"vregOpenDirect", 0x37D388u, &leafEntry<&f37D388<kamite::native::RealEnv>>, &g_held<&f37D388<kamite::native::RealEnv>>},
    {"SdeVregClose", 0x37D3B0u, &leafEntry<&f37D3B0<kamite::native::RealEnv>>, &g_held<&f37D3B0<kamite::native::RealEnv>>},
    {"func_0037D558", 0x37D558u, &callEntry<&f37D558<kamite::native::RealEnv>>, &g_held<&f37D558<kamite::native::RealEnv>>},
    {"SdeVregOutPchCalc", 0x37D728u, &leafEntry<&f37D728<kamite::native::RealEnv>>, &g_held<&f37D728<kamite::native::RealEnv>>},
    {"SdeVregRndPchGet", 0x37D760u, &callEntry<&f37D760<kamite::native::RealEnv>>, &g_held<&f37D760<kamite::native::RealEnv>>},
    {"func_0037D820", 0x37D820u, &callEntry<&f37D820<kamite::native::RealEnv>>, &g_held<&f37D820<kamite::native::RealEnv>>},
    {"func_0037D8B8", 0x37D8B8u, &callEntry<&f37D8B8<kamite::native::RealEnv>>, &g_held<&f37D8B8<kamite::native::RealEnv>>},
    {"SeqNode_setSubByKind", 0x37D9B0u, &loopEntry<&f37D9B0<kamite::native::RealEnv>>, &g_held<&f37D9B0<kamite::native::RealEnv>>},
    {"func_0037DA28", 0x37DA28u, &callEntry<&f37DA28<kamite::native::RealEnv>>, &g_held<&f37DA28<kamite::native::RealEnv>>},
    {"func_0037E128", 0x37E128u, &callEntry<&f37E128<kamite::native::RealEnv>>, &g_held<&f37E128<kamite::native::RealEnv>>},
    {"func_0037E200", 0x37E200u, &callEntry<&f37E200<kamite::native::RealEnv>>, &g_held<&f37E200<kamite::native::RealEnv>>},
    {"func_0037E488", 0x37E488u, &callEntry<&f37E488<kamite::native::RealEnv>>, &g_held<&f37E488<kamite::native::RealEnv>>},
    {"func_0037E8D8", 0x37E8D8u, &callEntry<&f37E8D8<kamite::native::RealEnv>>, &g_held<&f37E8D8<kamite::native::RealEnv>>},
    {"MenuCtl_readSlotStreamInfo", 0x37FAC8u, &callEntry<&f37FAC8<kamite::native::RealEnv>>, &g_held<&f37FAC8<kamite::native::RealEnv>>},
    {"func_0037FB70", 0x37FB70u, &callEntry<&f37FB70<kamite::native::RealEnv>>, &g_held<&f37FB70<kamite::native::RealEnv>>},
    {"func_0037FC28", 0x37FC28u, &callEntry<&f37FC28<kamite::native::RealEnv>>, &g_held<&f37FC28<kamite::native::RealEnv>>},
    {"func_0037FCC8", 0x37FCC8u, &callEntry<&f37FCC8<kamite::native::RealEnv>>, &g_held<&f37FCC8<kamite::native::RealEnv>>},
    {"func_0037FD28", 0x37FD28u, &callEntry<&f37FD28<kamite::native::RealEnv>>, &g_held<&f37FD28<kamite::native::RealEnv>>},
    {"func_0037FE40", 0x37FE40u, &callEntry<&f37FE40<kamite::native::RealEnv>>, &g_held<&f37FE40<kamite::native::RealEnv>>},
    {"func_0037FE78", 0x37FE78u, &callEntry<&f37FE78<kamite::native::RealEnv>>, &g_held<&f37FE78<kamite::native::RealEnv>>},
    {"func_0037FF98", 0x37FF98u, &callEntry<&f37FF98<kamite::native::RealEnv>>, &g_held<&f37FF98<kamite::native::RealEnv>>},
};
}
