// Written by tools/decomp (decomp.h): the decomp's C at 0x170000 to 0x17FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00170050.c

// cOmHitVolume_setupCylinder
template <class Env>
bool f170050(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x170068u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), one);
    c.call(0x1FE218u, 0x170094u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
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
        c.call(0x1FDC00u, 0x1700D8u, {I(slot), I((self + 0x80u)), I(sp), I(nv)}, {4.0f, 0.8f}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 8);
    c.put32((self + 0x5E8u), 0);
    c.put32((self + 0x5E4u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5F0u), 0);
    c.put32((self + 0x5ECu), 0);
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x170118u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00170130
template <class Env>
bool f170130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x170140u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_00170150
template <class Env>
bool f170150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t owner{};
    owner = static_cast<uint32_t>(c.arg(0));
    c.call(0x306528u, 0x170178u, {I(1), I(4), I(owner), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
done:
    return c.leave();
}

// ---- src/cod/0016fc30.c

// func_00170188
template <class Env>
bool f170188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x1701C8u, {I(0x5FEE00u), I(2), I16(0), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x2CBA48u, 0x1701ECu, {I(0x5FEE00u), I(2), I16(2), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
done:
    return c.leave();
}

// GetOrInitSingleton7857D8_170200
template <class Env>
bool f170200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7857D8u) == 0)
    {
        c.call(0x1C3BE8u, 0x170224u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x17023Cu, {I(0x7857D8u), I(0x4204E0u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7857D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00170250.c

// InitObjVU0Fields8Slots_170250
template <class Env>
bool f170250(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x170278u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), 0x4204F8u);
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
            c.call(0x16F640u, 0x1702A8u, {I(p), I(0)}); // Obj0000_Set_Byte_54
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

// FreeObjResourceAndDestroyB_1702D8
template <class Env>
bool f1702D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4204F8u);
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x170314u, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0u);
    }
    c.call(0x1C2820u, 0x170324u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0016fd68.c

// cOmHitVolume_setupCylinderH4
template <class Env>
bool f170338(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x170350u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), one);
    c.call(0x1FE218u, 0x17037Cu, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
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
        c.call(0x1FDC00u, 0x1703C0u, {I(slot), I((self + 0x80u)), I(sp), I(nv)}, {4.0f, 0.8f}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 8);
    c.put32((self + 0x5E8u), 0);
    c.put32((self + 0x5E4u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5F0u), 0);
    c.put32((self + 0x5ECu), 0);
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x170400u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00170418
template <class Env>
bool f170418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x170428u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_00170438
template <class Env>
bool f170438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t owner{};
    owner = static_cast<uint32_t>(c.arg(0));
    c.call(0x306528u, 0x170460u, {I(1), I(5), I(owner), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
done:
    return c.leave();
}

// ---- src/cod/00170250.c

// func_00170470
template <class Env>
bool f170470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x1704B0u, {I(0x5FEE00u), I(2), I16(0), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x2CBA48u, 0x1704D4u, {I(0x5FEE00u), I(2), I16(2), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
done:
    return c.leave();
}

// GetOrInitSingleton7857E8_1704E8
template <class Env>
bool f1704E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7857E8u) == 0)
    {
        c.call(0x1C3BE8u, 0x17050Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x170524u, {I(0x7857E8u), I(0x4205C8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7857E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitObjSetVtable4205E0_170538
template <class Env>
bool f170538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x17054Cu, {I(a0)}); // func_001BFAC8
    c.put32((a0 + 0x214u), 0x4205E0u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FreeObjResourceAndDestroyD_170570
template <class Env>
bool f170570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4205E0u);
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x1705ACu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0u);
    }
    c.call(0x1BFB00u, 0x1705BCu, {I(a0), I(a1)}); // func_001BFB00
done:
    return c.leave();
}

// ---- src/cod/001705d0.c

// cOl06_Initialize
template <class Env>
bool f1705D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1705F0u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 3.1f;
    cb = 2.91f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x14u)), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x170678u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x1706A8u, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1BFB28u, 0x1706BCu, {I(p)}); // func_001BFB28
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BFB80_001706E0
template <class Env>
bool f1706E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BFB80u, 0x1706F0u, {}); // StateObj_runHandler
done:
    return c.leave();
}

// ---- src/cod/00170250.c

// InitObjVU0Slots0A0C_170700
template <class Env>
bool f170700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x170740u, {I(0x5FEE00u), I(2), I16(10), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x2CBA48u, 0x170764u, {I(0x5FEE00u), I(2), I16(12), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
done:
    return c.leave();
}

// GetOrInit_D_007857F8_170778
template <class Env>
bool f170778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    if (c.s32(0x7857F8u) == 0)
    {
        c.call(0x1C0018u, 0x17079Cu, {}); // func_001C0018
        c.call(0x31EEA8u, 0x1707B4u, {I(0x7857F8u), I(0x420698u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = static_cast<int32_t>(0x7857F8u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitObjSetVtable4206B0_1707C8
template <class Env>
bool f1707C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x1707DCu, {I(a0)}); // func_001BFAC8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x4206B0u));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FreeObjResourceAndDestroyE_170800
template <class Env>
bool f170800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x214u), static_cast<int32_t>(0x4206B0u));
    v1 = c.u32((static_cast<uint32_t>(a0) + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x17083Cu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((static_cast<uint32_t>(a0) + 0x600u), 0);
    }
    c.call(0x1BFB00u, 0x17084Cu, {I(a0), I(a1)}); // func_001BFB00
done:
    return c.leave();
}

// ---- src/cod/001705d0.c

// cOl07_Initialize
template <class Env>
bool f170860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x170880u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 3.076f;
    cb = 0.774f;
    cc = 0.764f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x14u)), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x170908u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x170938u, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1BFB28u, 0x17094Cu, {I(p)}); // func_001BFB28
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BFB80_00170970
template <class Env>
bool f170970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BFB80u, 0x170980u, {}); // StateObj_runHandler
done:
    return c.leave();
}

// ---- src/cod/00170990.c

// InitActorVU0Slots0A0C_170990
template <class Env>
bool f170990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x1709D0u, {I(0x5FEE00u), I(2), I16(10), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x2CBA48u, 0x1709F4u, {I(0x5FEE00u), I(2), I16(12), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
done:
    return c.leave();
}

// GetOrInitSingleton785818_170A08
template <class Env>
bool f170A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785818u) == 0)
    {
        c.call(0x1C0018u, 0x170A2Cu, {}); // func_001C0018
        c.call(0x31EEA8u, 0x170A44u, {I(0x785818u), I(0x420768u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785818u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitActorSetVtable_170A58
template <class Env>
bool f170A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x170A6Cu, {I(a0)}); // func_001BFAC8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x420780u));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FreeActorVtableState_170A90
template <class Env>
bool f170A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(static_cast<uint32_t>((add(a0, 532))), static_cast<int32_t>(0x420780u));
    v1 = c.u32(static_cast<uint32_t>((add(a0, 1536))));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x170ACCu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32(static_cast<uint32_t>((add(a0, 1536))), 0);
    }
    c.call(0x1BFB00u, 0x170ADCu, {I(a0), I(a1)}); // func_001BFB00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001705d0.c

// cOl08_Initialize
template <class Env>
bool f170AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x170B10u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 2.766f;
    cb = 0.774f;
    cc = 0.764f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x14u)), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x170B98u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x170BC8u, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1BFB28u, 0x170BDCu, {I(p)}); // func_001BFB28
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BFB80_00170C00
template <class Env>
bool f170C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BFB80u, 0x170C10u, {}); // StateObj_runHandler
done:
    return c.leave();
}

// ---- src/cod/00170990.c

// InitActorVU0Slots0A0CB_170C20
template <class Env>
bool f170C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x170C60u, {I(0x5FEE00u), I(2), I16(10), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x2CBA48u, 0x170C84u, {I(0x5FEE00u), I(2), I16(12), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
done:
    return c.leave();
}

// GetOrInitSingleton785828_170C98
template <class Env>
bool f170C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785828u) == 0)
    {
        c.call(0x1C0018u, 0x170CBCu, {}); // func_001C0018
        c.call(0x31EEA8u, 0x170CD4u, {I(0x785828u), I(0x420838u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785828u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitActorSetVtable2_170CE8
template <class Env>
bool f170CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x170CFCu, {I(a0)}); // func_001BFAC8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x420850u));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FreeActorVtableState2_170D20
template <class Env>
bool f170D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x420850u));
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x170D5Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1BFB00u, 0x170D6Cu, {I(a0), I(a1)}); // func_001BFB00
done:
    return c.leave();
}

// ---- src/cod/001705d0.c

// cOl09_Initialize
template <class Env>
bool f170D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x170DA0u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 3.292f;
    cb = 0.774f;
    cc = 0.698f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x14u)), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x170E28u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x170E58u, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1BFB28u, 0x170E6Cu, {I(p)}); // func_001BFB28
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BFB80_00170E90
template <class Env>
bool f170E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BFB80u, 0x170EA0u, {}); // StateObj_runHandler
done:
    return c.leave();
}

// ---- src/cod/00170990.c

// GetOrInitSingleton785838_170EB0
template <class Env>
bool f170EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785838u) == 0)
    {
        c.call(0x1C0018u, 0x170ED4u, {}); // func_001C0018
        c.call(0x31EEA8u, 0x170EECu, {I(0x785838u), I(0x420908u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785838u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitActorBD580Vtable_170F00
template <class Env>
bool f170F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD580u, 0x170F14u, {I(a0)}); // func_001BD580
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x420920u));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00161b30.c

// cOl0a__dtor
template <class Env>
bool f170F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x420920u);
    c.call(0x1BD650u, 0x170F54u, {I(a0)}); // InitField214WithPtr429420_1BD650
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150538.c

// cOmSized_startC
template <class Env>
bool f170F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x170F74u, {I(self)}); // func_001B6FB8
    c.putF(sp, 4.0f);
    c.putF((sp + 0x4u), 4.1f);
    c.putF((sp + 0x8u), 0.2f);
    c.putF((sp + 0xCu), 1.0f);
    d = (self + 0x600u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BDA00u, 0x170FCCu, {I(self)}); // cOmDoor_setObjCollisionCenterOnly
    c.call(0x1BD698u, 0x170FD4u, {I(self)}); // SetFlagBit_1BD698
    c.call(0x1BDD88u, 0x170FE8u, {I(self)}, {4.2f}); // func_001BDD88
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BFB80_00171000
template <class Env>
bool f171000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BD6B0u, 0x171010u, {}); // func_001BD6B0
done:
    return c.leave();
}

// ---- src/cod/00171020.c

// GetOrInitSingleton785848_171020
template <class Env>
bool f171020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785848u) == 0)
    {
        c.call(0x1BDE00u, 0x171044u, {}); // GetPilotClassDesc_1BDE00
        c.call(0x31EEA8u, 0x17105Cu, {I(0x785848u), I(0x4209D0u), I(0x785858u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785848u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171070.c

// cOl0c__ctor
template <class Env>
bool f171070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v1{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x171084u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x420CA0u);
    v1 = (a0 + 0x600u);
    i = 34;
    for (;;)
    {
        {
            c.putQuad(v1, vf0);
            c.putQuad((v1 + 0x10u), vf0);
            c.putQuad((v1 + 0x20u), vf0);
            c.putQuad((v1 + 0x30u), vf0);
            v1 = v1 + static_cast<uint32_t>(80);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.call(0x2AD238u, 0x1710D8u, {I((a0 + 0x1AE0u)), I(4), I(6), I((a0 + 0x600u)), I((a0 + 0x10F0u)), I(106)}); // func_002AD238
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001710f0.c

// VtObj_destroyDerived
template <class Env>
bool f1710F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x420CA0u);
    c.call(0x2AD288u, 0x171120u, {I((self + 0x1AE0u)), I(2)}); // func_002AD288
    c.call(0x1B6F38u, 0x17112Cu, {I(self), I(flags)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/00171140.c

// cOl0c_Initialize
template <class Env>
bool f171140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t jn{};
    int32_t k{};
    int32_t b{};
    int32_t obj{};
    int32_t lo{};
    uint8_t ok{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    uint32_t t2{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x171154u, {I(p)}); // func_001B6FB8
    c.call(0x1717C0u, 0x171164u, {I(p), I(c.s32((p + 0xF0u))), I((p + 0x100u))}); // func_001717C0
    lo = 0;
    j = 0;
    for (;;)
    {
        {
            jn = (add(j, 1));
            i = static_cast<int32_t>(c.u8((0x4209E8u + static_cast<uint32_t>(j))));
            k = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(k <= 5)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                    b = t1;
                    c.put32(sp, t1);
                    ok = static_cast<uint8_t>(static_cast<int32_t>(((i >= lo) && (i < b))));
                    if (ok != 0)
                    {
                        obj = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                    }
                    else
                    {
                        obj = 0;
                    }
                    t2 = static_cast<uint32_t>((add(obj, 340)));
                    c.put32(t2, c.s32(t2) | 24);
                    i = add(i, 1);
                }
                k = add(k, 1);
            }
            j = jn;
        }
        if (!(j < 5)) break;
        c.loop();
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/1712C8.c

// func_001712C8
template <class Env>
bool f1712C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t part{};
    float scale{};
    int32_t i{};
    int32_t j{};
    int32_t first{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int64_t in{};
    int32_t t2{};
    int32_t below{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d{};
    uint32_t s{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t3{};
    int32_t n_2{};
    int64_t in_2{};
    int32_t t4{};
    int32_t below_2{};
    uint32_t self_2{};
    int32_t col{};
    int32_t row{};
    uint32_t t5{};
    uint32_t self_3{};
    int32_t col_2{};
    int32_t row_2{};
    uint32_t t6{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t out{};
    uint32_t v_3{};
    float len{};
    float inv{};
    float t7{};
    uint32_t o{};
    uint32_t a{};
    uint32_t b_3{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t b_4{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t8{};
    int32_t n_3{};
    int64_t in_3{};
    int32_t t9{};
    int32_t below_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14A2B0u, 0x171310u, {I(self)}); // cModel_calcNullPart
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b = self;
            frame = sp;
            idx = static_cast<int32_t>(c.u8((0x4209E8u + static_cast<uint32_t>(i))));
            {
                in = INT64_C(0);
                t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t2;
                c.put32(frame, t2);
                {
                    below = static_cast<int32_t>(idx < n);
                    in = static_cast<int64_t>(below);
                }
                if ((in & INT64_C(255)) != 0)
                {
                    t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                    goto end2;
                }
                t1 = 0x0u;
                goto end2;
            }
        end2:;
            part = t1;
            c.call(0x150138u, 0x17139Cu, {I(part)}); // cParts_calcLocal
            c.call(0x1501D0u, 0x1713A8u, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
            v = (sp + 0x10u);
            x = c.f32((part + 0xB0u));
            y = c.f32((part + 0xB4u));
            z = c.f32((part + 0xB8u));
            w = 1.0f;
            {
                c.putF(v, x);
                c.putF((v + 0x4u), y);
                c.putF((v + 0x8u), z);
                c.putF((v + 0xCu), w);
            }
            d = (c.u32((self + 0x1AF0u)) + static_cast<uint32_t>(i) * 80u);
            s = (sp + 0x10u);
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
        }
        i = add(i, 1);
    }
    c.call(0x2AD590u, 0x17140Cu, {I((self + 0x1AE0u))}, {0.033333335f}); // func_002AD590
    if (c.u8(0x3BDA00u) != 0)
    {
        c.put8(0x3BDA00u, 0u);
        c.call(0x1717C0u, 0x17142Cu, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // func_001717C0
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            first = static_cast<int32_t>(c.u8((0x4209E8u + static_cast<uint32_t>(i))));
            j = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(j < 7)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    b_2 = self;
                    frame_2 = sp;
                    idx_2 = (add(first, j));
                    {
                        in_2 = INT64_C(0);
                        t4 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                        n_2 = t4;
                        c.put32(frame_2, t4);
                        if (idx_2 >= 0)
                        {
                            below_2 = static_cast<int32_t>(idx_2 < n_2);
                            in_2 = static_cast<int64_t>(below_2);
                        }
                        if ((in_2 & INT64_C(255)) != 0)
                        {
                            t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                            goto end7;
                        }
                        t3 = 0x0u;
                        goto end7;
                    }
                end7:;
                    part = t3;
                    self_2 = (self + 0x1AE0u);
                    col = i;
                    row = (add(j, 1));
                    {
                        t5 = (c.u32((self_2 + 0x10u)) + static_cast<uint32_t>((add((mul(row, (add(c.s32(self_2), 1)))), col))) * 80u);
                        goto end8;
                    }
                end8:;
                    self_3 = (self + 0x1AE0u);
                    col_2 = i;
                    row_2 = j;
                    {
                        t6 = (c.u32((self_3 + 0x10u)) + static_cast<uint32_t>((add((mul(row_2, (add(c.s32(self_3), 1)))), col_2))) * 80u);
                        goto end9;
                    }
                end9:;
                    c.putQuad((sp + 0x20u), vf0);
                    vf4 = c.quad(t5);
                    vf5 = c.quad(t6);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x20u), vf4);
                    vf4 = c.quad((sp + 0x20u));
                    c.putQuad(sp, vf4);
                    c.call(0x15A190u, 0x171508u, {I((sp + 0x20u)), I((c.u32((part + 0x148u)) + 0x80u))}); // func_0015A190
                    v_2 = (sp + 0x40u);
                    x_2 = 0.0f;
                    y_2 = (-1.0f);
                    z_2 = 0.0f;
                    w_2 = 1.0f;
                    {
                        c.putF(v_2, x_2);
                        c.putF((v_2 + 0x4u), y_2);
                        c.putF((v_2 + 0x8u), z_2);
                        c.putF((v_2 + 0xCu), w_2);
                    }
                    out = (sp + 0x60u);
                    v_3 = sp;
                    {
                        c.putQuad(out, vf0);
                        c.call(0x101E28u, 0x171524u, {I(v_3)}); // Tramp_001F7DF8_00101E28
                        t7 = c.f0();
                        len = t7;
                        if (flt(0.0f, len))
                        {
                            inv = (fdiv(1.0f, len));
                            c.putF(out, (fmul(c.f32(v_3), inv)));
                            c.putF((out + 0x4u), (fmul(c.f32((v_3 + 0x4u)), inv)));
                            c.putF((out + 0x8u), (fmul(c.f32((v_3 + 0x8u)), inv)));
                            c.putF((out + 0xCu), c.f32((v_3 + 0xCu)));
                        }
                    }
                    vf4 = c.quad((sp + 0x60u));
                    c.putQuad((sp + 0x50u), vf4);
                    c.call(0x15A878u, 0x171590u, {I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x50u))}); // Quaternion_SetVectorRotation
                    scale = (fdiv(1.0f, (fadd((fadd((fadd((fmul(c.f32((sp + 0x20u)), c.f32((sp + 0x20u)))), (fmul(c.f32((sp + 0x24u)), c.f32((sp + 0x24u)))))), (fmul(c.f32((sp + 0x28u)), c.f32((sp + 0x28u)))))), (fmul(c.f32((sp + 0x2Cu)), c.f32((sp + 0x2Cu))))))));
                    c.putF((sp + 0x20u), (fmul(fneg(c.f32((sp + 0x20u))), scale)));
                    c.putF((sp + 0x24u), (fmul(fneg(c.f32((sp + 0x24u))), scale)));
                    c.putF((sp + 0x28u), (fmul(fneg(c.f32((sp + 0x28u))), scale)));
                    c.putF((sp + 0x2Cu), (fmul(c.f32((sp + 0x2Cu)), scale)));
                    o = (sp + 0x40u);
                    a = (sp + 0x20u);
                    b_3 = (sp + 0x30u);
                    {
                        c.putF(o, (fadd((fadd((fsub((fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0x8u)))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0x4u)))))), (fmul(c.f32(a), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32(b_3))))));
                        c.putF((o + 0x4u), (fadd((fadd((fsub((fmul(c.f32((a + 0x8u)), c.f32(b_3))), (fmul(c.f32(a), c.f32((b_3 + 0x8u)))))), (fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0x4u)))))));
                        c.putF((o + 0x8u), (fadd((fadd((fsub((fmul(c.f32(a), c.f32((b_3 + 0x4u)))), (fmul(c.f32((a + 0x4u)), c.f32(b_3))))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0x8u)))))));
                        c.putF((o + 0xCu), (fsub((fsub((fsub((fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0xCu)))), (fmul(c.f32(a), c.f32(b_3))))), (fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0x4u)))))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0x8u)))))));
                    }
                    c.putF((sp + 0x30u), c.f32((sp + 0x40u)));
                    c.putF((sp + 0x34u), c.f32((sp + 0x44u)));
                    c.putF((sp + 0x38u), c.f32((sp + 0x48u)));
                    c.putF((sp + 0x3Cu), c.f32((sp + 0x4Cu)));
                    c.call(0x1476D0u, 0x1716ACu, {I(part), I(c.u32((part + 0xD0u)))}); // MtxInitTransVec
                    c.call(0x147BB0u, 0x1716BCu, {I(part), I(part), I((sp + 0x30u))}); // BuildMatrixAndForward_147BB0
                    c.call(0x1501D0u, 0x1716C8u, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
                }
                j = add(j, 1);
            }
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
            b_4 = self;
            frame_3 = sp;
            idx_3 = (sub((add(static_cast<int32_t>(c.u8((0x4209E8u + static_cast<uint32_t>(i)))), 7)), 1));
            {
                in_3 = INT64_C(0);
                t9 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                n_3 = t9;
                c.put32(frame_3, t9);
                {
                    below_3 = static_cast<int32_t>(idx_3 < n_3);
                    in_3 = static_cast<int64_t>(below_3);
                }
                if ((in_3 & INT64_C(255)) != 0)
                {
                    t8 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                    goto end14;
                }
                t8 = 0x0u;
                goto end14;
            }
        end14:;
            part = t8;
            c.call(0x1476D0u, 0x17174Cu, {I(part), I(c.u32((part + 0xD0u)))}); // MtxInitTransVec
            c.call(0x1501D0u, 0x171758u, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001717A0
template <class Env>
bool f1717A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1717B0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001717c0.c

// func_001717C0
template <class Env>
bool f1717C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t q_{};
    uint32_t d{};
    uint32_t tbl{};
    uint32_t ent{};
    uint32_t base{};
    int32_t i{};
    int32_t j{};
    int32_t k{};
    int32_t m{};
    int32_t n{};
    int32_t idx{};
    int32_t cnt{};
    int32_t ok{};
    float fx{};
    float fy{};
    float fz{};
    uint32_t e{};
    uint32_t e_2{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    [[maybe_unused]] uint32_t once4{};
    self = static_cast<uint32_t>(c.arg(0));
    p1 = static_cast<uint32_t>(c.arg(1));
    p2 = static_cast<uint32_t>(c.arg(2));
    e = c.u32((self + 0xF0u));
    if (e != p1)
    {
        c.putF(e, c.f32(p1));
        c.putF((e + 0x4u), c.f32((p1 + 0x4u)));
        c.putF((e + 0x8u), c.f32((p1 + 0x8u)));
    }
    e_2 = (self + 0x100u);
    if (e_2 != p2)
    {
        c.putF((self + 0x100u), c.f32(p2));
        c.putF((e_2 + 0x4u), c.f32((p2 + 0x4u)));
        c.putF((e_2 + 0x8u), c.f32((p2 + 0x8u)));
    }
    c.call(0x14A2B0u, 0x17184Cu, {I(self)}); // cModel_calcNullPart
    tbl = 0x4209E8u;
    q_ = (sp + 0x10u);
    j = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(j < 7)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 5)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    cnt = static_cast<int32_t>(c.u8((self + 0x2B4u)));
                    idx = (add(static_cast<int32_t>(c.u8(static_cast<uint32_t>((add(i, static_cast<int32_t>(tbl)))))), j));
                    ok = 0;
                    c.put32(sp, cnt);
                    if (idx >= 0)
                    {
                        ok = static_cast<int32_t>(idx < cnt);
                        cnt = 0;
                    }
                    if ((ok & 255) != 0)
                    {
                        ent = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
                    }
                    else
                    {
                        ent = 0x0u;
                    }
                    c.call(0x150138u, 0x1718B4u, {I(ent)}); // cParts_calcLocal
                    c.call(0x1501D0u, 0x1718C0u, {I(ent), I(c.s32((self + 0x250u)))}); // func_001501D0
                    fx = c.f32((ent + 0xB0u));
                    fy = c.f32((ent + 0xB4u));
                    fz = c.f32((ent + 0xB8u));
                    c.putF((sp + 0x10u), fx);
                    c.putF((sp + 0x14u), fy);
                    c.putF((sp + 0x18u), fz);
                    base = (self + 0x1AE0u);
                    d = (c.u32((base + 0x10u)) + static_cast<uint32_t>((mul((add((add((mul(c.s32((self + 0x1AE0u)), j)), j)), i)), 80))));
                    c.putF((q_ + 0xCu), 1.0f);
                    if (d != q_)
                    {
                        c.putF(d, c.f32((sp + 0x10u)));
                        c.putF((d + 0x4u), c.f32((sp + 0x14u)));
                        c.putF((d + 0x8u), c.f32((sp + 0x18u)));
                    }
                }
                i = add(i, 1);
            }
        }
        j = add(j, 1);
    }
    n = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(n < 7)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            m = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(m < 5)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                }
                m = add(m, 1);
            }
        }
        n = add(n, 1);
    }
    n = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(n < 7)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            k = 0;
            L6_lp:;
            k = add(k, 1);
            if (k < 5)
            {
                c.loop();
                goto L6_lp;
            }
        }
        n = add(n, 1);
    }
    c.call(0x2AD2B8u, 0x1719D4u, {I((self + 0x1AE0u)), I(0xD4u), I(0x4209F8u), I(35), I(0x420A88u), I(106)}, {5.0f}); // func_002AD2B8
done:
    return c.leave();
}

// ---- src/cod/00171a08.c

// cEm_copyPosAndRefresh
template <class Env>
bool f171A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t vec{};
    uint32_t src{};
    uint32_t dst{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    vec = static_cast<uint32_t>(c.arg(1));
    src = (self + 0x490u);
    if (src != vec)
    {
        c.putF(src, c.f32(vec));
        c.putF((src + 0x4u), c.f32((vec + 0x4u)));
        c.putF((src + 0x8u), c.f32((vec + 0x8u)));
    }
    dst = c.u32((self + 0xF0u));
    if (dst != src)
    {
        c.putF(dst, c.f32((self + 0x490u)));
        c.putF((dst + 0x4u), c.f32((src + 0x4u)));
        c.putF((dst + 0x8u), c.f32((src + 0x8u)));
    }
    c.call(0x1717C0u, 0x171A60u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // func_001717C0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171a70.c

// cOl0c_setRot
template <class Env>
bool f171A70(Env &env, R5900Context *ctx)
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
    a2 = (a0 + 0x100u);
    if (a2 != a1)
    {
        c.putF((a0 + 0x100u), c.f32(a1));
        c.putF((a2 + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((a2 + 0x8u), c.f32((a1 + 0x8u)));
    }
    c.call(0x1717C0u, 0x171AA0u, {I(a0), I(c.s32((a0 + 0xF0u))), I(a2)}); // func_001717C0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_a.c

// GetSingleton785868_171AB8
template <class Env>
bool f171AB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785868u) == 0)
    {
        c.call(0x1B8058u, 0x171ADCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x171AF4u, {I(0x785868u), I(0x420D50u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785868u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e598.c

// cOl0d__ctor
template <class Env>
bool f171B10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t self{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    self = a0;
    c.call(0x1BD580u, 0x171B24u, {I(self)}); // func_001BD580
    c.put32((self + 0x214u), 0x420D68u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171b48.c

// cOl0d__dtor
template <class Env>
bool f171B48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x420D68u);
    c.call(0x1BD650u, 0x171B64u, {I(a0)}); // InitField214WithPtr429420_1BD650
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001496c0.c

// cOmSized_startLarge
template <class Env>
bool f171B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float size{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    size = 3.2f;
    c.call(0x1B6FB8u, 0x171B88u, {I(self)}); // func_001B6FB8
    c.putF(sp, size);
    c.putF((sp + 0x4u), 3.1f);
    c.putF((sp + 0x8u), 0.2f);
    c.putF((sp + 0xCu), 1.0f);
    d = (self + 0x600u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BDA00u, 0x171BE4u, {I(self)}); // cOmDoor_setObjCollisionCenterOnly
    c.call(0x1BD698u, 0x171BECu, {I(self)}); // SetFlagBit_1BD698
    c.call(0x1BDD88u, 0x171BF8u, {I(self)}, {size}); // func_001BDD88
    c.put32((self + 0x5A0u), c.s32((self + 0x5A0u)) | 16);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BD6B0_00171C20
template <class Env>
bool f171C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BD6B0u, 0x171C30u, {}); // func_001BD6B0
done:
    return c.leave();
}

// ---- src/cod/001684d8.c

// cOl0d__tf
template <class Env>
bool f171C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785888u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x1BDE00u, 0x171C64u, {}); // GetPilotClassDesc_1BDE00
        c.call(0x31EEA8u, 0x171C7Cu, {I(s0), I(0x420E18u), I(0x785858u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171c90.c

// cOl0e__ctor
template <class Env>
bool f171C90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x171CB8u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x610u);
    c.put32((a0 + 0x214u), 0x420EF0u);
    i = 19;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x171CE8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.put32((a0 + 0xD90u), 0);
    c.put32((a0 + 0xDA8u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171d20.c

// ReleaseObjSlotsAndEffect
template <class Env>
bool f171D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t p{};
    int32_t i{};
    uint32_t result{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    p = (a0 + 0x600u);
    i = 0;
    c.put32((a0 + 0x214u), 0x420EF0u);
    for (;;)
    {
        {
            if (c.s32(p) != 0)
            {
                c.call(0x1FE278u, 0x171D74u, {I(0x574380u), I(static_cast<uint32_t>(c.s32(p)))}); // ClearAndResetFields_1FE278
                c.put32(p, 0);
            }
            p = p + 4u;
            i = sub(i, 1);
        }
        if (!(i >= 0)) break;
        c.loop();
    }
    if (c.s32((a0 + 0x604u)) != 0)
    {
        c.call(0x1FE148u, 0x171D9Cu, {I(0x574380u), I(c.u32((a0 + 0x604u)))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x604u), 0);
    }
    if (c.s32((a0 + 0xDA8u)) != 0)
    {
        c.call(0x12EC58u, 0x171DB4u, {I(0x5CAE50u), I(c.u32((a0 + 0xDA8u)))}); // func_0012EC58
        c.put32((a0 + 0xDA8u), 0);
    }
    c.call(0x1B6F38u, 0x171DC4u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/171DE8.c

// cOl0e_Initialize
template <class Env>
bool f171DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t g{};
    int32_t i{};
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
    uint32_t t1{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t t2{};
    uint32_t v_5{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    __m128i g3{};
    uint32_t v_6{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    uint32_t v_7{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t b{};
    uint8_t t5{};
    int32_t t6{};
    uint32_t b_2{};
    uint32_t frame{};
    int32_t idx{};
    int32_t lo{};
    uint32_t t7{};
    int32_t n{};
    int32_t v_8{};
    int32_t lo_2{};
    int32_t hi{};
    int64_t t8{};
    int64_t in{};
    int32_t below{};
    uint32_t b_3{};
    uint32_t frame_2{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t9{};
    int32_t n_2{};
    int32_t v_9{};
    int32_t lo_4{};
    int32_t hi_2{};
    int64_t t10{};
    int64_t in_2{};
    int32_t below_2{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x171E10u, {I(self)}); // func_001B6FB8
    v = (sp + 0x20u);
    x = 2.1f;
    y = 1e+01f;
    z = 2.1f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x30u);
    x_2 = 2.1f;
    y_2 = 2.5f;
    z_2 = 2.1f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    v_3 = (sp + 0x40u);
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
    c.put32((self + 0x604u), 0x0u);
    c.call(0x1FE218u, 0x171E90u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        v_4 = (sp + 0x50u);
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
        c.call(0x1FD9D8u, 0x171EC4u, {I(c.u32((self + 0x600u))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u))}); // func_001FD9D8
        t2 = c.u32((self + 0x600u));
        c.put32(t2, c.u32(t2) | 1u);
    }
    c.put16((self + 0xD98u), 200);
    v_5 = (sp + 0x30u);
    x_5 = c.f32((sp + 0x20u));
    y_5 = c.f32((sp + 0x24u));
    z_5 = c.f32((sp + 0x28u));
    w_5 = 1.0f;
    {
        c.putF(v_5, x_5);
        c.putF((v_5 + 0x4u), y_5);
        c.putF((v_5 + 0x8u), z_5);
        c.putF((v_5 + 0xCu), w_5);
    }
    vf4 = c.quad((sp + 0x30u));
    g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.1f)));
    vf5 = hold(_mm_castsi128_ps(g3));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x30u), vf4);
    v_6 = (sp + 0x40u);
    x_6 = 0.0f;
    y_6 = (fmul(c.f32((sp + 0x24u)), 0.5f));
    z_6 = 0.0f;
    w_6 = 1.0f;
    {
        c.putF(v_6, x_6);
        c.putF((v_6 + 0x4u), y_6);
        c.putF((v_6 + 0x8u), z_6);
        c.putF((v_6 + 0xCu), w_6);
    }
    v_7 = (sp + 0x50u);
    x_7 = 0.0f;
    y_7 = 0.0f;
    z_7 = 0.0f;
    w_7 = 1.0f;
    {
        c.putF(v_7, x_7);
        c.putF((v_7 + 0x4u), y_7);
        c.putF((v_7 + 0x8u), z_7);
        c.putF((v_7 + 0xCu), w_7);
    }
    c.copy((sp + 0x60u), 0x420E30u, 0x60u);
    c.put32(sp, (sp + 0x80u));
    c.put32((sp + 0x8u), (sp + 0x90u));
    c.put32((sp + 0x10u), (sp + 0xA0u));
    c.put32((sp + 0x18u), (sp + 0xB0u));
    c.call(0x12EAD8u, 0x172048u, {I(0x5CAE50u), I(self), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u)), I((sp + 0x60u)), I((sp + 0x70u))}, {}, 4); // func_0012EAD8
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xDA8u), t4);
    c.call(0x1B7280u, 0x17205Cu, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x17206Cu, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x17207Cu, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x17208Cu, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x149EB8u, 0x172094u, {I(self)}); // cModel_calcParts
    g = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(g < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = static_cast<int32_t>(c.u8((0x420FA8u + static_cast<uint32_t>(g) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t6 = i < (add(static_cast<int32_t>(c.u8((0x420FA8u + static_cast<uint32_t>(g) * 2u))), static_cast<int32_t>(c.u8(((0x420FA8u + static_cast<uint32_t>(g) * 2u) + 0x1u)))));
                if (t6 != 0)
                {
                    b = self;
                    {
                        t5 = c.u8((b + 0x2B4u));
                        goto end9;
                    }
                end9:;
                    t6 = i < static_cast<int32_t>(t5);
                }
                if (!(t6 != 0)) break;
                c.loop();
                {
                    b_2 = self;
                    frame = (sp + 0xC0u);
                    idx = i;
                    lo = 0;
                    {
                        n = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                        c.put32(frame, n);
                        v_8 = idx;
                        lo_2 = lo;
                        hi = n;
                        {
                            in = INT64_C(0);
                            if (v_8 >= lo_2)
                            {
                                below = static_cast<int32_t>(v_8 < hi);
                                in = static_cast<int64_t>(below);
                            }
                            t8 = in;
                            goto end12;
                        }
                    end12:;
                        if ((t8 & INT64_C(255)) != 0)
                        {
                            t7 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                            goto end11;
                        }
                        t7 = 0x0u;
                        goto end11;
                    }
                end11:;
                    c.put32((t7 + 0x154u), c.s32((t7 + 0x154u)) | 8);
                    b_3 = self;
                    frame_2 = (sp + 0xC0u);
                    idx_2 = i;
                    lo_3 = 0;
                    {
                        n_2 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
                        c.put32(frame_2, n_2);
                        v_9 = idx_2;
                        lo_4 = lo_3;
                        hi_2 = n_2;
                        {
                            in_2 = INT64_C(0);
                            if (v_9 >= lo_4)
                            {
                                below_2 = static_cast<int32_t>(v_9 < hi_2);
                                in_2 = static_cast<int64_t>(below_2);
                            }
                            t10 = in_2;
                            goto end14;
                        }
                    end14:;
                        if ((t10 & INT64_C(255)) != 0)
                        {
                            t9 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                            goto end13;
                        }
                        t9 = 0x0u;
                        goto end13;
                    }
                end13:;
                    c.put32((t9 + 0x154u), c.s32((t9 + 0x154u)) | 16);
                }
                i = add(i, 1);
            }
        }
        g = add(g, 1);
    }
    c.put8((self + 0xD9Bu), 0);
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 1408);
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00172490.c

// cOmLifeCounter_checkHit
template <class Env>
bool f172490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t life{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1B7380u, 0x1724D4u, {I(self), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cOmBase_checkDamage
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                life = (sub(static_cast<int32_t>(c.u16(((self + static_cast<uint32_t>(i) * 2u) + 0xD98u))), c.s32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) + 0x4Cu))));
                c.put16(((self + static_cast<uint32_t>(i) * 2u) + 0xD98u), static_cast<uint16_t>(life));
                if (static_cast<int32_t>(static_cast<int16_t>(life)) < 0)
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 0u);
                    c.put32((self + 0x5B0u), (c.s32((self + 0x5B0u)) | 1));
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0xD9Au), static_cast<uint8_t>(i));
                }
                else
                {
                    c.call(0x1731B8u, 0x172524u, {I(self)}); // cEm00_startStagger
                }
            }
        }
        i = add(i, 1);
    }
    c.call(0x1B7EE0u, 0x172544u, {I(self)}, {2.5f}); // func_001B7EE0
    c.call(0x173258u, 0x17254Cu, {I(self)}); // func_00173258
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_00173198
template <class Env>
bool f173198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1731A8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001731b8.c

// cEm00_startStagger
template <class Env>
bool f1731B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0x8Cu)), 0x1731E0u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x88u))))))});
    t1 = static_cast<uint32_t>(c.v0());
    c.putF((self + 0xDA4u), c.f32((t1 + 0x4u)));
    c.put16((self + 0xDA0u), 6);
    c.call(0x2CBA48u, 0x17321Cu, {I(0x5FEE00u), I(2), I16(45), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x2CBA48u, 0x173240u, {I(0x5FEE00u), I(0), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
done:
    return c.leave();
}

// ---- src/cod/001733b0.c

// func_001733B0
template <class Env>
bool f1733B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t a4{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t obj4{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    int32_t b4{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint8_t ok4{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    int32_t t12{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    t5 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t5;
    c.put32(sp, t5);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    c.call(0x1501D0u, 0x1734A4u, {I(static_cast<uint32_t>(obj3)), I(c.s32((a0 + 0x250u)))}); // func_001501D0
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x1734C8u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t6, 0.05f))));
    c.call(0x31D000u, 0x1734E8u, {}); // fRand0_1
    t7 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t7, 0.05f))));
    c.call(0x31D020u, 0x1734FCu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x173510u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t9, 0.08f))));
    c.call(0x31D020u, 0x173524u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x173538u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t11, 0.08f))));
    t12 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b4 = t12;
    c.put32(sp, t12);
    ok4 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b4))));
    if (ok4 != 0)
    {
        obj4 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj4 = 0;
    }
    src = static_cast<uint32_t>((add(obj4, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x610u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1735A8u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1735B4u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1735C0u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1735D0u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1735DCu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1735E8u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x173610u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00171b48.c

// func_00173638
template <class Env>
bool f173638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t ebase{};
    uint32_t base{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    ebase = (a0 + 0x600u);
    if (c.u32((ebase + static_cast<uint32_t>(a1) * 4u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x17366Cu, {I(c.u32((ebase + static_cast<uint32_t>(a1) * 4u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    base = (a0 + 0xD90u);
    t1 = (base + (static_cast<uint32_t>(a1) >> 5) * 4u);
    c.put32(t1, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t1)) | (0x80000000u >> (static_cast<uint32_t>((a1 & 31)) & 31u))));
done:
    return c.leave();
}

// ---- src/cod/001736a8.c

// func_001736A8
template <class Env>
bool f1736A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t layer{};
    int32_t idx{};
    int32_t i{};
    int32_t lay2{};
    int32_t bits{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t t1{};
    __m128i g2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    bits = (add(static_cast<int32_t>(p), 3472));
    t1 = (((layer >> 5) * 4u) + static_cast<uint32_t>(bits));
    c.put32(t1, c.u32(t1) | (0x80000000u >> ((layer & 0x1Fu) & 31u)));
    lay2 = static_cast<int32_t>((layer | 0x40u));
    c.call(0x1B7280u, 0x173708u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x173718u, {I(p), I(lay2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x173728u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x173738u, {I(p), I(lay2), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    mesh = (p + 0x5C0u);
    vf4 = c.quad(mesh);
    c.putQuad(sp, vf4);
    v = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.02f;
    vf4 = c.quad(sp);
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    i = static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x420FA8u))))));
    for (;;)
    {
        {
        }
        break;
    }
    goto L3_cond;
    L4_loop:;
    c.call(0x1733B0u, 0x1737C8u, {I(p), I(i), I(sp), I((sp + 0x10u)), I(idx)}); // func_001733B0
    i = add(i, 1);
    L3_cond:;
    if (i < (add(static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x420FA8u)))))), static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((add(static_cast<int32_t>(0x420FA8u), (mul(idx, 2)))), 1))))))))
    {
        if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
        {
            c.loop();
            goto L4_loop;
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00173820.c

// cOl0e_setFake
template <class Env>
bool f173820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t fake{};
    uint32_t base{};
    int32_t bit{};
    uint8_t t1{};
    int64_t flags{};
    uint32_t t2{};
    uint32_t base_2{};
    uint8_t mode{};
    uint32_t t3{};
    uint32_t base_3{};
    uint8_t mode_2{};
    self = static_cast<uint32_t>(c.arg(0));
    fake = static_cast<int32_t>(c.arg(1));
    base = self;
    bit = 1;
    {
        flags = static_cast<int64_t>(static_cast<uint32_t>(c.s32((base + 0x5B0u))));
        t1 = static_cast<uint8_t>(((flags >> (static_cast<uint32_t>(bit) & 63u)) & INT64_C(1)));
        goto end1;
    }
end1:;
    if (static_cast<int32_t>(t1) == 1)
    {
        goto done;
    }
    c.put8((self + 0xD9Bu), static_cast<uint8_t>(fake));
    if (fake == 1)
    {
        if (c.u32((self + 0x600u)) != 0x0u)
        {
            c.call(0x1FD668u, 0x173868u, {I(c.u32((self + 0x600u))), I(0)}); // cDamageUnit_SetDamageCollActive
        }
        if (c.u32((self + 0xDA8u)) != 0x0u)
        {
            t2 = c.u32((self + 0xDA8u));
            c.put32((t2 + 0x8u), c.s32((t2 + 0x8u)) & (-2));
        }
        c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) & (-257));
        base_2 = self;
        mode = 1u;
        {
            c.put8((base_2 + 0x2F4u), mode);
            c.put8((base_2 + 0x2F5u), 0u);
            c.put8((base_2 + 0x2F6u), 0u);
            c.put8((base_2 + 0x2F7u), 0u);
        }
    }
    else
    {
        if (c.u32((self + 0x600u)) != 0x0u)
        {
            c.call(0x1FD668u, 0x1738A8u, {I(c.u32((self + 0x600u))), I(1)}); // cDamageUnit_SetDamageCollActive
        }
        if (c.u32((self + 0xDA8u)) != 0x0u)
        {
            t3 = c.u32((self + 0xDA8u));
            c.put32((t3 + 0x8u), c.s32((t3 + 0x8u)) | 1);
        }
        c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 256);
        base_3 = self;
        mode_2 = 0u;
        {
            c.put8((base_3 + 0x2F4u), mode_2);
            c.put8((base_3 + 0x2F5u), 0u);
            c.put8((base_3 + 0x2F6u), 0u);
            c.put8((base_3 + 0x2F7u), 0u);
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// GetField_54_173900
template <class Env>
bool f173900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rec{};
    int32_t result{};
    rec = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.u8((rec + 0x54u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014b6f8.c

// CopyVec3ToField20_173908
template <class Env>
bool f173908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    v0 = (a0 + 0x20u);
    if (v0 != a1)
    {
        c.putF((a0 + 0x20u), c.f32(a1));
        c.putF((v0 + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((v0 + 0x8u), c.f32((a1 + 0x8u)));
    }
done:
    return c.leave();
}

// CopyVec3ToField30_173938
template <class Env>
bool f173938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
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

// CopyVec3ToField40_173968
template <class Env>
bool f173968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    v0 = (a0 + 0x40u);
    if (v0 != a1)
    {
        c.putF((a0 + 0x40u), c.f32(a1));
        c.putF((v0 + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((v0 + 0x8u), c.f32((a1 + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_Field_50_173998
template <class Env>
bool f173998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rec{};
    uint32_t value{};
    rec = static_cast<uint32_t>(c.arg(0));
    value = static_cast<uint32_t>(c.arg(1));
    c.put32((rec + 0x50u), value);
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl0e__tf
template <class Env>
bool f1739A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785898u) == 0)
    {
        c.call(0x1B8058u, 0x1739C4u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1739DCu, {I(0x785898u), I(0x420FA0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785898u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739f0.c

// cOl10__ctor
template <class Env>
bool f1739F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x173A18u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x420FE0u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x173A48u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/00171b48.c

// cOl10__dtor
template <class Env>
bool f173A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x420FE0u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x173AB4u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x173AC4u, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/00173ad8.c

// cOl10_Initialize
template <class Env>
bool f173AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x173AF4u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.02f;
    cb = 1.288f;
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x1Cu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x18u), ca);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x173B5Cu, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FDC00u, 0x173B9Cu, {I(slot), I((p + 0x80u)), I(m), I(nv)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1B7280u, 0x173BB8u, {I(p), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x173BC8u, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t2;
                c.put32((sp + 0x10u), t2);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t3 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t3, c.s32(t3) | 8);
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t4;
                c.put32((sp + 0x10u), t4);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t5, c.s32(t5) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171b48.c

// func_00173DE8
template <class Env>
bool f173DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x173E00u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001741E8
template <class Env>
bool f1741E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1741F8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00174208.c

// func_00174208
template <class Env>
bool f174208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x1742D8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1742F8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x17430Cu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x174320u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x174334u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x174348u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1743B8u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1743C4u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1743D0u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1743E0u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1743ECu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1743F8u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x174420u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00174448.c

// func_00174448
template <class Env>
bool f174448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x174474u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x174488u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x174498u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x1744A8u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1744B8u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t1;
        c.put32(sp, t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t2 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t2, c.s32(t2) & m1);
        t3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t3;
        c.put32(sp, t3);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t4 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t4, c.s32(t4) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x1745A0u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 6)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x174208u, 0x174618u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_00174208
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00171b48.c

// func_00174650
template <class Env>
bool f174650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x174684u, {I(c.u32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x174698u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x1746A0u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/001746b0.c

// cOmBase_startKnockStepJ
template <class Env>
bool f1746B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl10__tf
template <class Env>
bool f174758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7858A8u) == 0)
    {
        c.call(0x1C8F30u, 0x17477Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x174794u, {I(0x7858A8u), I(0x421098u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7858A8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001747a8.c

// cOl11__ctor
template <class Env>
bool f1747A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x1747D0u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x4210D0u);
    i = 12;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x174800u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/00171b48.c

// cOl11__dtor
template <class Env>
bool f174830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4210D0u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x17486Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x17487Cu, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/00174890.c

// cOl11_Initialize
template <class Env>
bool f174890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    uint32_t mp{};
    uint32_t mq{};
    float one{};
    float ca{};
    float cb{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1748B0u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.0568f;
    cb = 1.0587f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x18u), ca);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x17491Cu, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x17494Cu, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x14B6F8u, 0x174964u, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<int32_t>(c.v0());
    mp = static_cast<uint32_t>(t2);
    c.put32((mp + 0x380u), c.s32((mp + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x17497Cu, {I(p), I(1)}); // cModel_getMeshPtr
    t3 = static_cast<int32_t>(c.v0());
    mq = static_cast<uint32_t>(t3);
    c.put32((mq + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((mq + 0x380u))) & 0xFFFFFFFEu));
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t4;
                c.put32((sp + 0x10u), t4);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t5, c.s32(t5) | 8);
                t6 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t6;
                c.put32((sp + 0x10u), t6);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t7 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t7, c.s32(t7) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 13) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171b48.c

// func_00174BB0
template <class Env>
bool f174BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x174BC8u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_00174FB0
template <class Env>
bool f174FB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x174FC0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00174208.c

// func_00174FD0
template <class Env>
bool f174FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x1750A0u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1750C0u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x1750E0u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1750F4u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x175108u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x17511Cu, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x17518Cu, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x175198u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1751A4u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1751B4u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1751C0u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1751CCu, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1751F4u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00175220.c

// func_00175220
template <class Env>
bool f175220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    __m128i g9{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x17524Cu, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x14B6F8u, 0x175258u, {I(p), I(1)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.s32((t1 + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x175274u, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t2 + 0x380u))) & 0xFFFFFFFEu));
    c.call(0x14B6F8u, 0x175294u, {I(p), I(0)}); // cModel_getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.s32((t3 + 0x380u)) | 0x2000);
    c.call(0x14B6F8u, 0x1752ACu, {I(p), I(1)}); // cModel_getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.s32((t4 + 0x380u)) | 0x2000);
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t5 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t5;
        c.put32(sp, t5);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t6 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t6, c.s32(t6) & m1);
        t7 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t7;
        c.put32(sp, t7);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t8 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t8, c.s32(t8) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 13) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x1753A0u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g9));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 13)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x174FD0u, 0x175418u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_00174FD0
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00171b48.c

// func_00175450
template <class Env>
bool f175450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x175484u, {I(c.u32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x175498u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x1754A0u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/001746b0.c

// cOmBase_startKnockStepK
template <class Env>
bool f1754B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl11__tf
template <class Env>
bool f175558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7858C8u) == 0)
    {
        c.call(0x1C8F30u, 0x17557Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x175594u, {I(0x7858C8u), I(0x421188u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7858C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001755a8.c

// cOl12__ctor
template <class Env>
bool f1755A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1755D0u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x610u);
    c.put32((a0 + 0x214u), 0x4211D8u);
    i = 18;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x175600u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.put32((a0 + 0xD30u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171b48.c

// cOl12__dtor
template <class Env>
bool f175630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t p{};
    int32_t i{};
    int32_t v{};
    uint32_t give{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x4211D8u));
    p = (a0 + 0x600u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = c.s32(p);
            if (v != 0)
            {
                c.call(0x1FE278u, 0x175684u, {I(0x574380u), I(static_cast<uint32_t>(v))}); // ClearAndResetFields_1FE278
                c.put32(p, 0);
            }
            p = p + 4u;
        }
        i = sub(i, 1);
    }
    give = c.u32((a0 + 0x608u));
    if (give != 0x0u)
    {
        c.call(0x1FE148u, 0x1756A8u, {I(0x574380u), I(give)}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x608u), 0);
    }
    c.call(0x1B6F38u, 0x1756B8u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- edits/1756D8.cc

// cOl12_Initialize
template <class Env>
bool f1756D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t self{};
    int32_t g{};
    int32_t i{};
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
    uint32_t t1{};
    uint32_t child{};
    uint32_t b{};
    int32_t idx{};
    int32_t lo{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t v_3{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t5{};
    int64_t in{};
    int32_t below{};
    uint32_t v_4{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t v_5{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t v_6{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    uint32_t v_7{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t child_2{};
    uint32_t v_8{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t t8{};
    uint32_t child_3{};
    uint32_t v_9{};
    float x_8{};
    float y_8{};
    float z_8{};
    float w_8{};
    uint32_t t9{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t b_2{};
    uint8_t t10{};
    int32_t t11{};
    uint32_t b_3{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t v_10{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t15{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t b_4{};
    int32_t idx_3{};
    int32_t lo_5{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t v_11{};
    uint32_t lo_6{};
    uint32_t hi_3{};
    int64_t t19{};
    int64_t in_3{};
    int32_t below_3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17570Cu, {I(self)}); // func_001B6FB8
    v = sp;
    x = 7.5f;
    y = 0.4f;
    z = 2.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
    x_2 = 0.0f;
    y_2 = (-0.2f);
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    c.call(0x1FE0E8u, 0x175770u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t1);
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        b = self;
        idx = static_cast<int32_t>(c.u8(0x421294u));
        lo = 0;
        c.put32((sp + 0x20u), idx);
        c.put32((sp + 0x24u), lo);
        {
            t4 = (sp + 0x20u);
            t3 = (sp + 0x24u);
            c.put32(0xE0000000u, static_cast<int32_t>(c.u8((b + 0x2B4u))));
            v_3 = t4;
            lo_2 = t3;
            hi = 0xE0000000u;
            {
                in = INT64_C(0);
                {
                    below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_3) < c.s32(hi)));
                    in = static_cast<int64_t>(below);
                }
                t5 = in;
                goto end4;
            }
        end4:;
            if (static_cast<uint8_t>((t5 & INT64_C(255)) != 0) != 0)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                goto end3;
            }
            t2 = 0x0u;
            goto end3;
        }
    end3:;
        child = t2;
        v_4 = (sp + 0x30u);
        x_3 = 0.0f;
        y_3 = 0.0f;
        z_3 = 0.0f;
        w_3 = 1.0f;
        {
            c.putF(v_4, x_3);
            c.putF((v_4 + 0x4u), y_3);
            c.putF((v_4 + 0x8u), z_3);
            c.putF((v_4 + 0xCu), w_3);
        }
        c.call(0x1FD9D8u, 0x1757F0u, {I(c.u32((self + 0x608u))), I((child + 0x80u)), I((sp + 0x10u)), I((sp + 0x30u)), I(sp)}); // func_001FD9D8
        c.put16((c.u32((self + 0x608u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x175814u, {I(c.u32((self + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    v_5 = (sp + 0x20u);
    x_4 = 0.3f;
    y_4 = 3.0f;
    z_4 = 0.3f;
    w_4 = 1.0f;
    {
        c.putF(v_5, x_4);
        c.putF((v_5 + 0x4u), y_4);
        c.putF((v_5 + 0x8u), z_4);
        c.putF((v_5 + 0xCu), w_4);
    }
    v_6 = (sp + 0x40u);
    x_5 = 0.0f;
    y_5 = 0.0f;
    z_5 = 0.0f;
    w_5 = 1.0f;
    {
        c.putF(v_6, x_5);
        c.putF((v_6 + 0x4u), y_5);
        c.putF((v_6 + 0x8u), z_5);
        c.putF((v_6 + 0xCu), w_5);
    }
    v_7 = (sp + 0x50u);
    x_6 = 0.0f;
    y_6 = 0.0f;
    z_6 = 0.0f;
    w_6 = 1.0f;
    {
        c.putF(v_7, x_6);
        c.putF((v_7 + 0x4u), y_6);
        c.putF((v_7 + 0x8u), z_6);
        c.putF((v_7 + 0xCu), w_6);
    }
    c.call(0x1FE218u, 0x175888u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t6);
    c.call(0x1FE218u, 0x17589Cu, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t7);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        child_2 = (static_cast<int32_t>(c.u8(0x421290u)) < static_cast<int32_t>(c.u8((self + 0x2B4u))) ? c.u32((c.u32((self + 0x278u)) + c.u8(0x421290u) * 4u)) : 0x0u);
        v_8 = (sp + 0x70u);
        x_7 = 0.0f;
        y_7 = 0.0f;
        z_7 = 0.0f;
        w_7 = 1.0f;
        {
            c.putF(v_8, x_7);
            c.putF((v_8 + 0x4u), y_7);
            c.putF((v_8 + 0x8u), z_7);
            c.putF((v_8 + 0xCu), w_7);
        }
        c.call(0x1FD9D8u, 0x17591Cu, {I(c.u32((self + 0x600u))), I((child_2 + 0x80u)), I((sp + 0x40u)), I((sp + 0x70u)), I((sp + 0x20u))}); // func_001FD9D8
        t8 = c.u32((self + 0x600u));
        c.put32(t8, c.u32(t8) | 1u);
    }
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        child_3 = (static_cast<int32_t>(c.u8(0x421292u)) < static_cast<int32_t>(c.u8((self + 0x2B4u))) ? c.u32((c.u32((self + 0x278u)) + c.u8(0x421292u) * 4u)) : 0x0u);
        v_9 = (sp + 0x60u);
        x_8 = 0.0f;
        y_8 = 0.0f;
        z_8 = 0.0f;
        w_8 = 1.0f;
        {
            c.putF(v_9, x_8);
            c.putF((v_9 + 0x4u), y_8);
            c.putF((v_9 + 0x8u), z_8);
            c.putF((v_9 + 0xCu), w_8);
        }
        c.call(0x1FD9D8u, 0x1759ACu, {I(c.u32((self + 0x604u))), I((child_3 + 0x80u)), I((sp + 0x50u)), I((sp + 0x60u)), I((sp + 0x20u))}); // func_001FD9D8
        t9 = c.u32((self + 0x604u));
        c.put32(t9, c.u32(t9) | 1u);
    }
    c.put16((self + 0xD38u), 1);
    c.put16((self + 0xD3Au), 1);
    c.call(0x1B7280u, 0x1759D8u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1759E8u, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1759F8u, {I(self), I(2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x175A08u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x175A18u, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x175A28u, {I(self), I(66), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x149EB8u, 0x175A30u, {I(self)}); // cModel_calcParts
    g = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(g < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = static_cast<int32_t>(c.u8((0x421290u + static_cast<uint32_t>(g) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t11 = i < (add(static_cast<int32_t>(c.u8((0x421290u + static_cast<uint32_t>(g) * 2u))), static_cast<int32_t>(c.u8(((0x421290u + static_cast<uint32_t>(g) * 2u) + 0x1u)))));
                if (t11 != 0)
                {
                    b_2 = self;
                    {
                        t10 = c.u8((b_2 + 0x2B4u));
                        goto end12;
                    }
                end12:;
                    t11 = i < static_cast<int32_t>(t10);
                }
                if (!(t11 != 0)) break;
                c.loop();
                {
                    b_3 = self;
                    idx_2 = i;
                    lo_3 = 0;
                    c.put32((sp + 0x20u), idx_2);
                    c.put32((sp + 0x24u), lo_3);
                    {
                        t14 = (sp + 0x20u);
                        t13 = (sp + 0x24u);
                        c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_3 + 0x2B4u))));
                        v_10 = t14;
                        lo_4 = t13;
                        hi_2 = 0xE0000008u;
                        {
                            in_2 = INT64_C(0);
                            if (c.s32(v_10) >= c.s32(lo_4))
                            {
                                below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_10) < c.s32(hi_2)));
                                in_2 = static_cast<int64_t>(below_2);
                            }
                            t15 = in_2;
                            goto end15;
                        }
                    end15:;
                        if (static_cast<uint8_t>((t15 & INT64_C(255)) != 0) != 0)
                        {
                            t12 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end14;
                        }
                        t12 = 0x0u;
                        goto end14;
                    }
                end14:;
                    c.put32((t12 + 0x154u), c.s32((t12 + 0x154u)) | 8);
                    b_4 = self;
                    idx_3 = i;
                    lo_5 = 0;
                    c.put32((sp + 0x20u), idx_3);
                    c.put32((sp + 0x24u), lo_5);
                    {
                        t18 = (sp + 0x20u);
                        t17 = (sp + 0x24u);
                        c.put32(0xE0000010u, static_cast<int32_t>(c.u8((b_4 + 0x2B4u))));
                        v_11 = t18;
                        lo_6 = t17;
                        hi_3 = 0xE0000010u;
                        {
                            in_3 = INT64_C(0);
                            if (c.s32(v_11) >= c.s32(lo_6))
                            {
                                below_3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_11) < c.s32(hi_3)));
                                in_3 = static_cast<int64_t>(below_3);
                            }
                            t19 = in_3;
                            goto end17;
                        }
                    end17:;
                        if (static_cast<uint8_t>((t19 & INT64_C(255)) != 0) != 0)
                        {
                            t16 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end16;
                        }
                        t16 = 0x0u;
                        goto end16;
                    }
                end16:;
                    c.put32((t16 + 0x154u), c.s32((t16 + 0x154u)) | 16);
                }
                i = add(i, 1);
            }
        }
        g = add(g, 1);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171b48.c

// func_00175E00
template <class Env>
bool f175E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s2{};
    uint32_t s1{};
    int32_t s3{};
    int32_t r{};
    int32_t t1{};
    uint32_t obj{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s2 = (a0 + 0xD38u);
    s1 = (a0 + 0x600u);
    s3 = 0;
    for (;;)
    {
        {
            c.call(0x1B7380u, 0x175E44u, {I(a0), I(static_cast<uint32_t>(c.s32(s1)))}); // cOmBase_checkDamage
            t1 = static_cast<int32_t>(c.v0());
            r = t1;
            if (r == 1)
            {
                obj = static_cast<uint32_t>(c.s32(s1));
                v1 = (sub(static_cast<int32_t>(c.u16(s2)), c.s32((obj + 0x4Cu))));
                c.put16(s2, static_cast<int16_t>(v1));
                if (static_cast<int32_t>(static_cast<int16_t>(v1)) < 0)
                {
                    c.put32((a0 + 0x5B0u), c.s32((a0 + 0x5B0u)) | 1);
                    c.put8((a0 + 0xD3Cu), static_cast<int8_t>(s3));
                    c.put8((a0 + 0x2F4u), 2);
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
                else
                {
                    c.put8((a0 + 0x2F4u), static_cast<int8_t>(r));
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
            }
            s3 = add(s3, 1);
            s2 = s2 + 2u;
            s1 = s1 + 4u;
        }
        if (!(s3 < 2)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_00176738
template <class Env>
bool f176738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x176748u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001733b0.c

// func_00176758
template <class Env>
bool f176758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t obj4{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    int32_t b4{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint8_t ok4{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    int32_t t12{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    t5 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t5;
    c.put32(sp, t5);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    c.call(0x1501D0u, 0x17684Cu, {I(static_cast<uint32_t>(obj3)), I(c.s32((a0 + 0x250u)))}); // func_001501D0
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x176870u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t6, 0.05f))));
    c.call(0x31D000u, 0x176890u, {}); // fRand0_1
    t7 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t7, 0.05f))));
    c.call(0x31D020u, 0x1768A4u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x1768B8u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t9, 0.08f))));
    c.call(0x31D020u, 0x1768CCu, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x1768E0u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t11, 0.08f))));
    t12 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b4 = t12;
    c.put32(sp, t12);
    ok4 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b4))));
    if (ok4 != 0)
    {
        obj4 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj4 = 0;
    }
    src = static_cast<uint32_t>((add(obj4, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x610u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x176950u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x17695Cu, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x176968u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x176978u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x176984u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x176990u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1769B8u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001769e0.c

// func_001769E0
template <class Env>
bool f1769E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t ebase{};
    uint32_t base{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    ebase = (a0 + 0x600u);
    if (c.u32((ebase + static_cast<uint32_t>(a1) * 4u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x176A14u, {I(c.u32((ebase + static_cast<uint32_t>(a1) * 4u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    base = (a0 + 0xD30u);
    t1 = (base + (static_cast<uint32_t>(a1) >> 5) * 4u);
    c.put32(t1, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t1)) | (0x80000000u >> (static_cast<uint32_t>((a1 & 31)) & 31u))));
done:
    return c.leave();
}

// ---- src/cod/001736a8.c

// func_00176A50
template <class Env>
bool f176A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t layer{};
    int32_t idx{};
    int32_t i{};
    int32_t lay2{};
    int32_t bits{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t t1{};
    __m128i g2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    bits = (add(static_cast<int32_t>(p), 3376));
    t1 = (((layer >> 5) * 4u) + static_cast<uint32_t>(bits));
    c.put32(t1, c.u32(t1) | (0x80000000u >> ((layer & 0x1Fu) & 31u)));
    lay2 = static_cast<int32_t>((layer | 0x40u));
    c.call(0x1B7280u, 0x176AB0u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x176AC0u, {I(p), I(lay2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x176AD0u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x176AE0u, {I(p), I(lay2), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    mesh = (p + 0x5C0u);
    vf4 = c.quad(mesh);
    c.putQuad(sp, vf4);
    v = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.02f;
    vf4 = c.quad(sp);
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    i = static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x421290u))))));
    for (;;)
    {
        {
        }
        break;
    }
    goto L3_cond;
    L4_loop:;
    c.call(0x176758u, 0x176B70u, {I(p), I(i), I(sp), I((sp + 0x10u)), I(idx)}); // func_00176758
    i = add(i, 1);
    L3_cond:;
    if (i < (add(static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x421290u)))))), static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((add(static_cast<int32_t>(0x421290u), (mul(idx, 2)))), 1))))))))
    {
        if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
        {
            c.loop();
            goto L4_loop;
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl12__tf
template <class Env>
bool f176BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7858D8u) == 0)
    {
        c.call(0x1B8058u, 0x176C04u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x176C1Cu, {I(0x7858D8u), I(0x421288u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7858D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00176c30.c

// cOl13__ctor
template <class Env>
bool f176C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x176C58u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x610u);
    c.put32((a0 + 0x214u), 0x4212E8u);
    i = 18;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x176C88u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.put32((a0 + 0xD30u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001769e0.c

// cOl13__dtor
template <class Env>
bool f176CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t p{};
    int32_t i{};
    int32_t v{};
    uint32_t give{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x4212E8u));
    p = (a0 + 0x600u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = c.s32(p);
            if (v != 0)
            {
                c.call(0x1FE278u, 0x176D0Cu, {I(0x574380u), I(static_cast<uint32_t>(v))}); // ClearAndResetFields_1FE278
                c.put32(p, 0);
            }
            p = p + 4u;
        }
        i = sub(i, 1);
    }
    give = c.u32((a0 + 0x608u));
    if (give != 0x0u)
    {
        c.call(0x1FE148u, 0x176D30u, {I(0x574380u), I(give)}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x608u), 0);
    }
    c.call(0x1B6F38u, 0x176D40u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- edits/176D60.cc

// cOl13_Initialize
template <class Env>
bool f176D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t self{};
    int32_t g{};
    int32_t i{};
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
    uint32_t t1{};
    uint32_t child{};
    uint32_t b{};
    int32_t idx{};
    int32_t lo{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t v_3{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t5{};
    int64_t in{};
    int32_t below{};
    uint32_t v_4{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t v_5{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t v_6{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    uint32_t v_7{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t child_2{};
    uint32_t v_8{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t t8{};
    uint32_t child_3{};
    uint32_t v_9{};
    float x_8{};
    float y_8{};
    float z_8{};
    float w_8{};
    uint32_t t9{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t b_2{};
    uint8_t t10{};
    int32_t t11{};
    uint32_t b_3{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t v_10{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t15{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t b_4{};
    int32_t idx_3{};
    int32_t lo_5{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t v_11{};
    uint32_t lo_6{};
    uint32_t hi_3{};
    int64_t t19{};
    int64_t in_3{};
    int32_t below_3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x176D94u, {I(self)}); // func_001B6FB8
    v = sp;
    x = 7.5f;
    y = 0.4f;
    z = 2.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
    x_2 = 0.0f;
    y_2 = (-0.2f);
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    c.call(0x1FE0E8u, 0x176DF8u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t1);
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        b = self;
        idx = static_cast<int32_t>(c.u8(0x4213A4u));
        lo = 0;
        c.put32((sp + 0x20u), idx);
        c.put32((sp + 0x24u), lo);
        {
            t4 = (sp + 0x20u);
            t3 = (sp + 0x24u);
            c.put32(0xE0000000u, static_cast<int32_t>(c.u8((b + 0x2B4u))));
            v_3 = t4;
            lo_2 = t3;
            hi = 0xE0000000u;
            {
                in = INT64_C(0);
                {
                    below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_3) < c.s32(hi)));
                    in = static_cast<int64_t>(below);
                }
                t5 = in;
                goto end4;
            }
        end4:;
            if (static_cast<uint8_t>((t5 & INT64_C(255)) != 0) != 0)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                goto end3;
            }
            t2 = 0x0u;
            goto end3;
        }
    end3:;
        child = t2;
        v_4 = (sp + 0x30u);
        x_3 = 0.0f;
        y_3 = 0.0f;
        z_3 = 0.0f;
        w_3 = 1.0f;
        {
            c.putF(v_4, x_3);
            c.putF((v_4 + 0x4u), y_3);
            c.putF((v_4 + 0x8u), z_3);
            c.putF((v_4 + 0xCu), w_3);
        }
        c.call(0x1FD9D8u, 0x176E78u, {I(c.u32((self + 0x608u))), I((child + 0x80u)), I((sp + 0x10u)), I((sp + 0x30u)), I(sp)}); // func_001FD9D8
        c.put16((c.u32((self + 0x608u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x176E9Cu, {I(c.u32((self + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    v_5 = (sp + 0x20u);
    x_4 = 0.3f;
    y_4 = 3.0f;
    z_4 = 0.3f;
    w_4 = 1.0f;
    {
        c.putF(v_5, x_4);
        c.putF((v_5 + 0x4u), y_4);
        c.putF((v_5 + 0x8u), z_4);
        c.putF((v_5 + 0xCu), w_4);
    }
    v_6 = (sp + 0x40u);
    x_5 = 0.0f;
    y_5 = 0.0f;
    z_5 = 0.0f;
    w_5 = 1.0f;
    {
        c.putF(v_6, x_5);
        c.putF((v_6 + 0x4u), y_5);
        c.putF((v_6 + 0x8u), z_5);
        c.putF((v_6 + 0xCu), w_5);
    }
    v_7 = (sp + 0x50u);
    x_6 = 0.0f;
    y_6 = 0.0f;
    z_6 = 0.0f;
    w_6 = 1.0f;
    {
        c.putF(v_7, x_6);
        c.putF((v_7 + 0x4u), y_6);
        c.putF((v_7 + 0x8u), z_6);
        c.putF((v_7 + 0xCu), w_6);
    }
    c.call(0x1FE218u, 0x176F10u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t6);
    c.call(0x1FE218u, 0x176F24u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t7);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        child_2 = (static_cast<int32_t>(c.u8(0x4213A0u)) < static_cast<int32_t>(c.u8((self + 0x2B4u))) ? c.u32((c.u32((self + 0x278u)) + c.u8(0x4213A0u) * 4u)) : 0x0u);
        v_8 = (sp + 0x70u);
        x_7 = 0.0f;
        y_7 = 0.0f;
        z_7 = 0.0f;
        w_7 = 1.0f;
        {
            c.putF(v_8, x_7);
            c.putF((v_8 + 0x4u), y_7);
            c.putF((v_8 + 0x8u), z_7);
            c.putF((v_8 + 0xCu), w_7);
        }
        c.call(0x1FD9D8u, 0x176FA4u, {I(c.u32((self + 0x600u))), I((child_2 + 0x80u)), I((sp + 0x40u)), I((sp + 0x70u)), I((sp + 0x20u))}); // func_001FD9D8
        t8 = c.u32((self + 0x600u));
        c.put32(t8, c.u32(t8) | 1u);
    }
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        child_3 = (static_cast<int32_t>(c.u8(0x4213A2u)) < static_cast<int32_t>(c.u8((self + 0x2B4u))) ? c.u32((c.u32((self + 0x278u)) + c.u8(0x4213A2u) * 4u)) : 0x0u);
        v_9 = (sp + 0x60u);
        x_8 = 0.0f;
        y_8 = 0.0f;
        z_8 = 0.0f;
        w_8 = 1.0f;
        {
            c.putF(v_9, x_8);
            c.putF((v_9 + 0x4u), y_8);
            c.putF((v_9 + 0x8u), z_8);
            c.putF((v_9 + 0xCu), w_8);
        }
        c.call(0x1FD9D8u, 0x177034u, {I(c.u32((self + 0x604u))), I((child_3 + 0x80u)), I((sp + 0x50u)), I((sp + 0x60u)), I((sp + 0x20u))}); // func_001FD9D8
        t9 = c.u32((self + 0x604u));
        c.put32(t9, c.u32(t9) | 1u);
    }
    c.put16((self + 0xD38u), 1);
    c.put16((self + 0xD3Au), 1);
    c.call(0x1B7280u, 0x177060u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x177070u, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x177080u, {I(self), I(2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x177090u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1770A0u, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1770B0u, {I(self), I(66), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x149EB8u, 0x1770B8u, {I(self)}); // cModel_calcParts
    g = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(g < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = static_cast<int32_t>(c.u8((0x4213A0u + static_cast<uint32_t>(g) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t11 = i < (add(static_cast<int32_t>(c.u8((0x4213A0u + static_cast<uint32_t>(g) * 2u))), static_cast<int32_t>(c.u8(((0x4213A0u + static_cast<uint32_t>(g) * 2u) + 0x1u)))));
                if (t11 != 0)
                {
                    b_2 = self;
                    {
                        t10 = c.u8((b_2 + 0x2B4u));
                        goto end12;
                    }
                end12:;
                    t11 = i < static_cast<int32_t>(t10);
                }
                if (!(t11 != 0)) break;
                c.loop();
                {
                    b_3 = self;
                    idx_2 = i;
                    lo_3 = 0;
                    c.put32((sp + 0x20u), idx_2);
                    c.put32((sp + 0x24u), lo_3);
                    {
                        t14 = (sp + 0x20u);
                        t13 = (sp + 0x24u);
                        c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_3 + 0x2B4u))));
                        v_10 = t14;
                        lo_4 = t13;
                        hi_2 = 0xE0000008u;
                        {
                            in_2 = INT64_C(0);
                            if (c.s32(v_10) >= c.s32(lo_4))
                            {
                                below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_10) < c.s32(hi_2)));
                                in_2 = static_cast<int64_t>(below_2);
                            }
                            t15 = in_2;
                            goto end15;
                        }
                    end15:;
                        if (static_cast<uint8_t>((t15 & INT64_C(255)) != 0) != 0)
                        {
                            t12 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end14;
                        }
                        t12 = 0x0u;
                        goto end14;
                    }
                end14:;
                    c.put32((t12 + 0x154u), c.s32((t12 + 0x154u)) | 8);
                    b_4 = self;
                    idx_3 = i;
                    lo_5 = 0;
                    c.put32((sp + 0x20u), idx_3);
                    c.put32((sp + 0x24u), lo_5);
                    {
                        t18 = (sp + 0x20u);
                        t17 = (sp + 0x24u);
                        c.put32(0xE0000010u, static_cast<int32_t>(c.u8((b_4 + 0x2B4u))));
                        v_11 = t18;
                        lo_6 = t17;
                        hi_3 = 0xE0000010u;
                        {
                            in_3 = INT64_C(0);
                            if (c.s32(v_11) >= c.s32(lo_6))
                            {
                                below_3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_11) < c.s32(hi_3)));
                                in_3 = static_cast<int64_t>(below_3);
                            }
                            t19 = in_3;
                            goto end17;
                        }
                    end17:;
                        if (static_cast<uint8_t>((t19 & INT64_C(255)) != 0) != 0)
                        {
                            t16 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end16;
                        }
                        t16 = 0x0u;
                        goto end16;
                    }
                end16:;
                    c.put32((t16 + 0x154u), c.s32((t16 + 0x154u)) | 16);
                }
                i = add(i, 1);
            }
        }
        g = add(g, 1);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001769e0.c

// func_00177488
template <class Env>
bool f177488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s2{};
    uint32_t s1{};
    int32_t s3{};
    int32_t r{};
    int32_t t1{};
    uint32_t obj{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s2 = (a0 + 0xD38u);
    s1 = (a0 + 0x600u);
    s3 = 0;
    for (;;)
    {
        {
            c.call(0x1B7380u, 0x1774CCu, {I(a0), I(static_cast<uint32_t>(c.s32(s1)))}); // cOmBase_checkDamage
            t1 = static_cast<int32_t>(c.v0());
            r = t1;
            if (r == 1)
            {
                obj = static_cast<uint32_t>(c.s32(s1));
                v1 = (sub(static_cast<int32_t>(c.u16(s2)), c.s32((obj + 0x4Cu))));
                c.put16(s2, static_cast<int16_t>(v1));
                if (static_cast<int32_t>(static_cast<int16_t>(v1)) < 0)
                {
                    c.put32((a0 + 0x5B0u), c.s32((a0 + 0x5B0u)) | 1);
                    c.put8((a0 + 0xD3Cu), static_cast<int8_t>(s3));
                    c.put8((a0 + 0x2F4u), 2);
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
                else
                {
                    c.put8((a0 + 0x2F4u), static_cast<int8_t>(r));
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
            }
            s3 = add(s3, 1);
            s2 = s2 + 2u;
            s1 = s1 + 4u;
        }
        if (!(s3 < 2)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_00177DC0
template <class Env>
bool f177DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x177DD0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001733b0.c

// func_00177DE0
template <class Env>
bool f177DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t obj4{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    int32_t b4{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint8_t ok4{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    int32_t t12{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    t5 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t5;
    c.put32(sp, t5);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    c.call(0x1501D0u, 0x177ED4u, {I(static_cast<uint32_t>(obj3)), I(c.s32((a0 + 0x250u)))}); // func_001501D0
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x177EF8u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t6, 0.05f))));
    c.call(0x31D000u, 0x177F18u, {}); // fRand0_1
    t7 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t7, 0.05f))));
    c.call(0x31D020u, 0x177F2Cu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x177F40u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t9, 0.08f))));
    c.call(0x31D020u, 0x177F54u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x177F68u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t11, 0.08f))));
    t12 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b4 = t12;
    c.put32(sp, t12);
    ok4 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b4))));
    if (ok4 != 0)
    {
        obj4 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj4 = 0;
    }
    src = static_cast<uint32_t>((add(obj4, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x610u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x177FD8u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x177FE4u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x177FF0u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x178000u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x17800Cu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x178018u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x178040u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001769e0.c

// func_00178068
template <class Env>
bool f178068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t ebase{};
    uint32_t base{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    ebase = (a0 + 0x600u);
    if (c.u32((ebase + static_cast<uint32_t>(a1) * 4u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x17809Cu, {I(c.u32((ebase + static_cast<uint32_t>(a1) * 4u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    base = (a0 + 0xD30u);
    t1 = (base + (static_cast<uint32_t>(a1) >> 5) * 4u);
    c.put32(t1, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t1)) | (0x80000000u >> (static_cast<uint32_t>((a1 & 31)) & 31u))));
done:
    return c.leave();
}

// ---- src/cod/001736a8.c

// func_001780D8
template <class Env>
bool f1780D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t layer{};
    int32_t idx{};
    int32_t i{};
    int32_t lay2{};
    int32_t bits{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t t1{};
    __m128i g2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    bits = (add(static_cast<int32_t>(p), 3376));
    t1 = (((layer >> 5) * 4u) + static_cast<uint32_t>(bits));
    c.put32(t1, c.u32(t1) | (0x80000000u >> ((layer & 0x1Fu) & 31u)));
    lay2 = static_cast<int32_t>((layer | 0x40u));
    c.call(0x1B7280u, 0x178138u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x178148u, {I(p), I(lay2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x178158u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x178168u, {I(p), I(lay2), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    mesh = (p + 0x5C0u);
    vf4 = c.quad(mesh);
    c.putQuad(sp, vf4);
    v = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.02f;
    vf4 = c.quad(sp);
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    i = static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x4213A0u))))));
    for (;;)
    {
        {
        }
        break;
    }
    goto L3_cond;
    L4_loop:;
    c.call(0x177DE0u, 0x1781F8u, {I(p), I(i), I(sp), I((sp + 0x10u)), I(idx)}); // func_00177DE0
    i = add(i, 1);
    L3_cond:;
    if (i < (add(static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x4213A0u)))))), static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((add(static_cast<int32_t>(0x4213A0u), (mul(idx, 2)))), 1))))))))
    {
        if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
        {
            c.loop();
            goto L4_loop;
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl13__tf
template <class Env>
bool f178268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7858E8u) == 0)
    {
        c.call(0x1B8058u, 0x17828Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1782A4u, {I(0x7858E8u), I(0x421398u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7858E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001782b8.c

// cOl14__ctor
template <class Env>
bool f1782B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x1782E0u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x4213C0u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x178310u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/001769e0.c

// cOl14__dtor
template <class Env>
bool f178340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x4213C0u);
    c.call(0x1C2820u, 0x17835Cu, {I(a0)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00178368.c

// cOl14_Initialize
template <class Env>
bool f178368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t give{};
    uint32_t ov{};
    uint32_t t{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17838Cu, {I(em)}); // func_001B6FB8
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, 0.6f);
    c.putF((sp + 0x4u), 1.5f);
    c.putF((sp + 0x8u), 0.6f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 0.6f);
    c.putF((sp + 0x14u), 1.5f);
    c.putF((sp + 0x18u), 0.6f);
    c.putF((t + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x1783F8u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x17842Cu, {I(slot), I((em + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.call(0x1FE0E8u, 0x17843Cu, {I(0x574380u), I(0), I(em)}); // cDamageManage_CreateDamageGive
    t2 = static_cast<uint32_t>(c.v0());
    give = t2;
    c.put32((em + 0x604u), give);
    if (give != 0x0u)
    {
        ov = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((ov + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x17846Cu, {I(give), I((em + 0x80u)), I(ov)}, {1.0f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((em + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((em + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x17848Cu, {I(c.u32((em + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 6);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x1784D0u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_001784F8
template <class Env>
bool f1784F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x178508u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl14__tf
template <class Env>
bool f178518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7858F8u) == 0)
    {
        c.call(0x1C3BE8u, 0x17853Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x178554u, {I(0x7858F8u), I(0x421490u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7858F8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00178568.c

// cOl15__ctor
template <class Env>
bool f178568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x178590u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x4214A8u);
    i = 7;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1785C0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/001769e0.c

// cOl15__dtor
template <class Env>
bool f1785F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x4214A8u);
    c.call(0x1C2820u, 0x17860Cu, {I(a0)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00178618.c

// cOl15_Initialize
template <class Env>
bool f178618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t give{};
    uint32_t ov{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x178638u, {I(em)}); // func_001B6FB8
    m = (sp + 0x20u);
    c.putF(sp, 2.0f);
    c.putF((sp + 0x4u), 1.0f);
    c.putF((sp + 0x8u), 2.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 2.0f);
    c.putF((sp + 0x14u), 1.0f);
    c.putF((sp + 0x18u), 2.0f);
    c.putF((sp + 0x1Cu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x178694u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), 1.0f);
        c.call(0x1FDC00u, 0x1786D4u, {I(slot), I((em + 0x80u)), I(m), I(nv)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.call(0x1FE0E8u, 0x1786E4u, {I(0x574380u), I(0), I(em)}); // cDamageManage_CreateDamageGive
    t2 = static_cast<uint32_t>(c.v0());
    give = t2;
    c.put32((em + 0x604u), give);
    if (give != 0x0u)
    {
        ov = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((ov + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x178718u, {I(give), I((em + 0x80u)), I(ov)}, {3.0f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((em + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((em + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x178738u, {I(c.u32((em + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 8);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x17877Cu, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_001787A0
template <class Env>
bool f1787A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1787B0u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl15__tf
template <class Env>
bool f1787C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785908u;
    if (!(c.s32(0x785908u) != 0))
    {
        c.call(0x1C3BE8u, 0x1787E4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1787FCu, {I(s0), I(0x421578u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00178810.c

// cOl16__ctor
template <class Env>
bool f178810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x178824u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x421590u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001769e0.c

// cOl16__dtor
template <class Env>
bool f178848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x421590u);
    c.call(0x1B6F38u, 0x178864u, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00178870.c

// cOl16_Initialize
template <class Env>
bool f178870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x178884u, {I(a0)}); // func_001B6FB8
    c.put32((a0 + 0x600u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_178978
template <class Env>
bool f178978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001789F8
template <class Env>
bool f1789F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x178A08u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl16__tf
template <class Env>
bool f178A18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785918u;
    if (!(c.s32(0x785918u) != 0))
    {
        c.call(0x1B8058u, 0x178A3Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x178A54u, {I(s0), I(0x421640u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00178a70.c

// cOl17__ctor
template <class Env>
bool f178A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x178A98u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x421658u);
    i = 7;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x178AC8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/001769e0.c

// cOl17__dtor
template <class Env>
bool f178AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x421658u);
    c.call(0x1C2820u, 0x178B14u, {I(a0)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00178b20.c

// cOl17_Initialize
template <class Env>
bool f178B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t ov{};
    uint32_t slot{};
    uint32_t give{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x178B44u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 3.7f);
    c.putF((sp + 0x4u), 1.5f);
    c.putF((sp + 0x8u), 1.352f);
    c.putF((sp + 0x10u), 3.7f);
    c.putF((sp + 0x14u), 1.5f);
    c.putF((sp + 0x18u), 1.352f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x178BBCu, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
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
        c.call(0x1FD9D8u, 0x178BF0u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.call(0x1FE0E8u, 0x178C00u, {I(0x574380u), I(0), I(em)}); // cDamageManage_CreateDamageGive
    t2 = static_cast<uint32_t>(c.v0());
    give = t2;
    c.put32((em + 0x604u), give);
    if (give != 0x0u)
    {
        ov = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((ov + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x178C34u, {I(give), I((em + 0x80u)), I(ov)}, {2.0f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((em + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((em + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x178C54u, {I(c.u32((em + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 8);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x178C98u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00178CC0
template <class Env>
bool f178CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x178CD0u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl17__tf
template <class Env>
bool f178CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785928u;
    if (!(c.s32(0x785928u) != 0))
    {
        c.call(0x1C3BE8u, 0x178D04u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x178D1Cu, {I(s0), I(0x421728u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00178d30.c

// cOl18__ctor
template <class Env>
bool f178D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x178D58u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x421740u);
    i = 17;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x178D88u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/001769e0.c

// cOl18__dtor
template <class Env>
bool f178DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x421740u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x178DF4u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x178E04u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00178e18.c

// cOmHitVolume_initTakeBox
template <class Env>
bool f178E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    int32_t stage{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x178E38u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 4.8f);
    c.putF((sp + 0x4u), 3.0f);
    c.putF((sp + 0x8u), 4.8f);
    c.putF((sp + 0x14u), 3.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 4.8f);
    c.putF((sp + 0x18u), 4.8f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x178EA0u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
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
        c.call(0x1FD9D8u, 0x178ED0u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
        t2 = c.u32((em + 0x600u));
        c.put32(t2, c.u32(t2) | 1u);
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 18);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5ECu), 17);
    stage = 5;
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.put16((em + 0x5F6u), static_cast<int16_t>(stage));
    c.put32((em + 0x5B8u), c.s32((em + 0x5B8u)) | 2048);
    c.call(0x1C28A0u, 0x178F34u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00178F58
template <class Env>
bool f178F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x178F68u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl18__tf
template <class Env>
bool f178F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785938u;
    if (!(c.s32(0x785938u) != 0))
    {
        c.call(0x1C3BE8u, 0x178F9Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x178FB4u, {I(s0), I(0x421810u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00178fc8.c

// cOl19__ctor
template <class Env>
bool f178FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x178FF0u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x421848u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x179020u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/001769e0.c

// cOl19__dtor
template <class Env>
bool f179050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x421848u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x17908Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x17909Cu, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/001790b0.c

// cOmBase_setupSphereVolume
template <class Env>
bool f1790B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t slot{};
    float one{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1790C8u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    c.putF(sp, 0.0f);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x4u), 0.5f);
    c.putF((sp + 0x8u), 0.0f);
    c.call(0x1FE218u, 0x1790FCu, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        c.call(0x1FDAF0u, 0x179118u, {I(slot), I((p + 0x80u)), I(sp)}, {0.5f}); // cDamageUnit_AddDamageCollSphere
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1B7280u, 0x179134u, {I(p), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x179144u, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t2;
                c.put32(sp, t2);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t3 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t3, c.s32(t3) | 8);
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t4;
                c.put32(sp, t4);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t5, c.s32(t5) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00179358.c

// func_00179358
template <class Env>
bool f179358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x179370u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_00179798
template <class Env>
bool f179798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1797A8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00174208.c

// func_001797B8
template <class Env>
bool f1797B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x179888u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1798A8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1798BCu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1798D0u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1798E4u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1798F8u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x179968u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x179974u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x179980u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x179990u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x17999Cu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1799A8u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1799D0u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001799f8.c

// func_001799F8
template <class Env>
bool f1799F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x179A24u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x179A38u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x179A48u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x179A58u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x179A68u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t1;
        c.put32(sp, t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t2 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t2, c.s32(t2) & m1);
        t3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t3;
        c.put32(sp, t3);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t4 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t4, c.s32(t4) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x179B50u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 6)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x1797B8u, 0x179BC8u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_001797B8
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00179358.c

// func_00179C00
template <class Env>
bool f179C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x179C34u, {I(c.u32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x179C48u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x179C50u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/00179c60.c

// cOmBase_startKnockStepL
template <class Env>
bool f179C60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl19__tf
template <class Env>
bool f179D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785948u;
    if (!(c.s32(0x785948u) != 0))
    {
        c.call(0x1C8F30u, 0x179D2Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x179D44u, {I(s0), I(0x421900u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00179d58.c

// cOl1a__ctor
template <class Env>
bool f179D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x179D80u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x421938u);
    i = 8;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x179DB0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/00179358.c

// cOl1a__dtor
template <class Env>
bool f179DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x421938u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x179E1Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x179E2Cu, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/00179e40.c

// cOl1a_Initialize
template <class Env>
bool f179E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t nv{};
    uint32_t slot{};
    float one{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x179E58u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), one);
    c.call(0x1FE218u, 0x179E84u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x10u);
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FDC00u, 0x179EC4u, {I(slot), I((p + 0x80u)), I(sp), I(nv)}, {one, 0.6f}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1B7280u, 0x179EE0u, {I(p), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x179EF0u, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t2;
                c.put32(sp, t2);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t3 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t3, c.s32(t3) | 8);
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t4;
                c.put32(sp, t4);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t5, c.s32(t5) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 9) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00179358.c

// func_0017A108
template <class Env>
bool f17A108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x17A120u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0017A508
template <class Env>
bool f17A508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17A518u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00174208.c

// func_0017A528
template <class Env>
bool f17A528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x17A5F8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x17A618u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x17A638u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x17A64Cu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x17A660u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x17A674u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x17A6E4u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x17A6F0u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x17A6FCu, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x17A70Cu, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x17A718u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x17A724u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x17A74Cu, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001799f8.c

// func_0017A778
template <class Env>
bool f17A778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x17A7A4u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x17A7B8u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x17A7C8u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x17A7D8u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x17A7E8u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t1;
        c.put32(sp, t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t2 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t2, c.s32(t2) & m1);
        t3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t3;
        c.put32(sp, t3);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t4 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t4, c.s32(t4) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 9) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x17A8D0u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 9)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x17A528u, 0x17A948u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_0017A528
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00179358.c

// func_0017A980
template <class Env>
bool f17A980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x17A9B4u, {I(c.u32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x17A9C8u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x17A9D0u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/00179c60.c

// cOmBase_startKnockStepM
template <class Env>
bool f17A9E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl1a__tf
template <class Env>
bool f17AA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785958u;
    if (!(c.s32(0x785958u) != 0))
    {
        c.call(0x1C8F30u, 0x17AAACu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x17AAC4u, {I(s0), I(0x4219F0u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017aad8.c

// cOl1b__ctor
template <class Env>
bool f17AAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t self{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    arg = static_cast<uint32_t>(c.arg(0));
    self = arg;
    c.call(0x1B6E90u, 0x17AAECu, {I(self)}); // InitFields_1B6E90
    c.put32((self + 0x214u), 0x421A08u);
    q_ = (self + 0x610u);
    c.putQuad((self + 0x660u), vf0);
    c.putQuad((self + 0x670u), vf0);
    c.putQuad((self + 0x680u), vf0);
    c.putQuad((self + 0x690u), vf0);
    c.putQuad((self + 0x6A0u), vf0);
    c.putQuad((self + 0x6B0u), vf0);
    c.putQuad((self + 0x6C0u), vf0);
    c.putQuad((self + 0x6D0u), vf0);
    c.putQuad((self + 0x6E0u), vf0);
    c.putQuad((self + 0x6F0u), vf0);
    c.putQuad((self + 0x700u), vf0);
    c.putQuad((self + 0x710u), vf0);
    c.putQuad((self + 0x720u), vf0);
    c.putQuad((self + 0x730u), vf0);
    c.put8(q_, 0);
    c.put8((q_ + 0x1u), 0);
    c.put8((q_ + 0x2u), 0);
    c.put32((q_ + 0x4u), 0);
    c.put32((q_ + 0x8u), 0);
    c.put32((q_ + 0x30u), 0);
    c.put32((q_ + 0x34u), 0);
    c.put32((q_ + 0x38u), 0);
    c.put32((q_ + 0x3Cu), 0);
    c.put32((q_ + 0x130u), 0);
    c.put32((q_ + 0x134u), 0);
    c.put32((q_ + 0x138u), 0);
    c.put32((q_ + 0x13Cu), 0);
    i = 0u;
    r = (q_ + 0xCu);
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(r, 0);
            r = r + 4u;
        }
        i = i + 1u;
    }
    q_ = (self + 0x770u);
    c.putQuad((self + 0x7C0u), vf0);
    c.putQuad((self + 0x7D0u), vf0);
    c.putQuad((self + 0x7E0u), vf0);
    c.putQuad((self + 0x7F0u), vf0);
    c.putQuad((self + 0x800u), vf0);
    c.putQuad((self + 0x810u), vf0);
    c.putQuad((self + 0x820u), vf0);
    c.putQuad((self + 0x830u), vf0);
    c.putQuad((self + 0x840u), vf0);
    c.putQuad((self + 0x850u), vf0);
    c.putQuad((self + 0x860u), vf0);
    c.putQuad((self + 0x870u), vf0);
    c.putQuad((self + 0x880u), vf0);
    c.putQuad((self + 0x890u), vf0);
    c.put8(q_, 0);
    c.put8((q_ + 0x1u), 0);
    c.put8((q_ + 0x2u), 0);
    c.put32((q_ + 0x4u), 0);
    c.put32((q_ + 0x8u), 0);
    c.put32((q_ + 0x30u), 0);
    c.put32((q_ + 0x34u), 0);
    c.put32((q_ + 0x38u), 0);
    c.put32((q_ + 0x3Cu), 0);
    c.put32((q_ + 0x130u), 0);
    c.put32((q_ + 0x134u), 0);
    c.put32((q_ + 0x138u), 0);
    c.put32((q_ + 0x13Cu), 0);
    i = 0u;
    r = (q_ + 0xCu);
    once1 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(r, 0);
            r = r + 4u;
        }
        i = i + 1u;
    }
    c.putQuad((self + 0x8D0u), vf0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00179358.c

// cOl1b__dtor
template <class Env>
bool f17AC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x421A08u);
    v1 = c.s32((a0 + 0x60Cu));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x17AC6Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x60Cu), 0);
    }
    c.call(0x1B6F38u, 0x17AC7Cu, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- ours/17AC90.c

// cOl1b_Initialize
template <class Env>
bool f17AC90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t bits{};
    uint32_t slot{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t frame{};
    uint32_t t2{};
    uint32_t b{};
    uint32_t frame_2{};
    int32_t idx{};
    uint32_t t3{};
    int32_t n{};
    int32_t t4{};
    int32_t t5{};
    uint32_t self_3{};
    uint32_t frame_3{};
    uint32_t t6{};
    uint32_t b_2{};
    uint32_t frame_4{};
    int32_t idx_2{};
    uint32_t t7{};
    int32_t n_2{};
    int32_t t8{};
    uint32_t t9{};
    uint32_t self_4{};
    uint32_t frame_5{};
    uint32_t t10{};
    uint32_t b_3{};
    uint32_t frame_6{};
    int32_t idx_3{};
    uint32_t t11{};
    int32_t n_3{};
    int32_t t12{};
    uint32_t self_5{};
    uint32_t frame_7{};
    uint32_t t13{};
    uint32_t b_4{};
    uint32_t frame_8{};
    int32_t idx_4{};
    uint32_t t14{};
    int32_t n_4{};
    int32_t t15{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17ACA4u, {I(self)}); // func_001B6FB8
    c.putF((sp + 0x8u), 2.28f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.call(0x1FE218u, 0x17ACDCu, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x60Cu), slot);
    t5 = slot != 0x0u;
    if (t5 != 0)
    {
        self_2 = self;
        frame = (sp + 0x10u);
        {
            b = self_2;
            frame_2 = frame;
            idx = 0;
            {
                t4 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t4;
                c.put32(frame_2, t4);
                if (idx < n)
                {
                    t3 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                    goto end2;
                }
                t3 = 0x0u;
                goto end2;
            }
        end2:;
            t2 = t3;
            goto end1;
        }
    end1:;
        t5 = t2 != 0x0u;
    }
    if ((t5 != 0))
    {
        self_3 = self;
        frame_3 = (sp + 0x10u);
        {
            b_2 = self_3;
            frame_4 = frame_3;
            idx_2 = 0;
            {
                t8 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                n_2 = t8;
                c.put32(frame_4, t8);
                if (idx_2 < n_2)
                {
                    t7 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                    goto end4;
                }
                t7 = 0x0u;
                goto end4;
            }
        end4:;
            t6 = t7;
            goto end3;
        }
    end3:;
        c.call(0x1FDAF0u, 0x17AD3Cu, {I(c.u32((self + 0x60Cu))), I((t6 + 0x80u)), I(sp)}, {1.0f}); // cDamageUnit_AddDamageCollSphere
        t9 = c.u32((self + 0x60Cu));
        c.put32(t9, c.s32(t9) | 1);
    }
    bits = (c.s32((self + 0x250u)) | 0x10000);
    c.put8((self + 0x602u), 0u);
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 8);
    c.put8((self + 0x600u), 0u);
    c.put16((self + 0x548u), 120);
    c.put16((self + 0x54Au), 120);
    c.put32((self + 0x250u), bits);
    c.call(0x17B5E0u, 0x17AD84u, {I(self)}); // func_0017B5E0
    self_4 = self;
    frame_5 = sp;
    {
        b_3 = self_4;
        frame_6 = frame_5;
        idx_3 = 0;
        {
            t12 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
            n_3 = t12;
            c.put32(frame_6, t12);
            if (idx_3 < n_3)
            {
                t11 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                goto end6;
            }
            t11 = 0x0u;
            goto end6;
        }
    end6:;
        t10 = t11;
        goto end5;
    }
end5:;
    if (t10 != 0x0u)
    {
        self_5 = self;
        frame_7 = sp;
        {
            b_4 = self_5;
            frame_8 = frame_7;
            idx_4 = 0;
            {
                t15 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                n_4 = t15;
                c.put32(frame_8, t15);
                if (idx_4 < n_4)
                {
                    t14 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
                    goto end8;
                }
                t14 = 0x0u;
                goto end8;
            }
        end8:;
            t13 = t14;
            goto end7;
        }
    end7:;
        c.putF((self + 0x608u), c.f32((t13 + 0x100u)));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// SetField_606_17AEA0
template <class Env>
bool f17AEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put16((static_cast<uint32_t>(a0) + 0x606u), 6);
done:
    return c.leave();
}

// ---- src/cod/0017b010.c

// cOl1b_update
template <class Env>
bool f17B010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    uint8_t t1{};
    int32_t t2{};
    uint8_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x602u))) == 0)
    {
        c.call(0x17B810u, 0x17B038u, {I(self)}); // GetField_601_17B810
        t1 = static_cast<uint8_t>(c.v0());
        mode = t1;
        if (static_cast<int32_t>(mode) == 1)
        {
            c.call(0x1B7380u, 0x17B054u, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x60Cu))))}); // cOmBase_checkDamage
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == static_cast<int32_t>(mode))
            {
                c.putF((self + 0x54Cu), 3.0f);
                if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
                {
                    c.call(0x17B6E8u, 0x17B078u, {I(self)}); // cOl1b_setClose
                }
                else
                {
                    c.call(0x17AEA0u, 0x17B088u, {I(self)}); // SetField_606_17AEA0
                }
            }
        }
    }
    c.call(0x17AEB0u, 0x17B090u, {I(self)}); // func_0017AEB0
    c.call(0x17B810u, 0x17B098u, {I(self)}); // GetField_601_17B810
    t3 = static_cast<uint8_t>(c.v0());
    if (static_cast<int32_t>(t3) == 1)
    {
        c.call(0x17B818u, 0x17B0ACu, {I(self)}); // cOl1b_isActive
        t4 = static_cast<int32_t>(c.v0());
        if (t4 == 0)
        {
            c.call(0x1B7EE0u, 0x17B0C4u, {I(self)}, {2.0f}); // func_001B7EE0
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0017B548
template <class Env>
bool f17B548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17B558u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00146f18.c

// cGameObj_getRaisedLockOnPos
template <class Env>
bool f17B568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t dst{};
    uint32_t d{};
    uint32_t s{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = self;
    {
        t1 = c.u32((self_2 + 0x214u));
        goto end1;
    }
end1:;
    self_3 = self;
    {
        t2 = c.u32((self_3 + 0x214u));
        goto end2;
    }
end2:;
    c.callAt(c.u32((t1 + 0x84u)), 0x17B58Cu, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t2 + 0x80u))))))});
    t3 = static_cast<uint32_t>(c.v0());
    src = t3;
    dst = (self + 0x8D0u);
    d = dst;
    s = src;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((self + 0x8D4u), (fadd(c.f32((self + 0x8D4u)), 4.1f)));
    result = dst;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017b5e0.c

// func_0017B5E0
template <class Env>
bool f17B5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t e1{};
    int32_t cnt{};
    uint32_t e2{};
    int32_t c2{};
    uint32_t q_{};
    uint32_t e3{};
    int32_t c3{};
    int32_t i3{};
    uint32_t e4{};
    int32_t c4{};
    int32_t i4{};
    uint32_t q__2{};
    p = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((p + 0x602u))) == 1)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((p + 0x601u))) != 0)
    {
        goto done;
    }
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        e1 = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        e1 = 0x0u;
    }
    if (e1 != 0x0u)
    {
        c2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, c2);
        if (c2 != 0)
        {
            e2 = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            e2 = 0x0u;
        }
        q_ = (e2 + 0x100u);
        c.putF((e2 + 0x100u), (-1.3962634f));
        c.put32((q_ + 0x4u), 0);
        c.put32((q_ + 0x8u), 0);
    }
    c3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, c3);
    i3 = 2;
    if (i3 < c3)
    {
        e3 = static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), 8)))));
    }
    else
    {
        e3 = 0x0u;
    }
    if (e3 != 0x0u)
    {
        c4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, c4);
        i4 = 2;
        if (i4 < c4)
        {
            e4 = static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), 8)))));
        }
        else
        {
            e4 = 0x0u;
        }
        q__2 = (e4 + 0x100u);
        c.putF((e4 + 0x100u), (-1.3962634f));
        c.put32((q__2 + 0x4u), 0);
        c.put32((q__2 + 0x8u), 0);
    }
    c.put8((p + 0x601u), 1u);
    c.put8((p + 0x600u), 0u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/object/cOl1b.c

// cOl1b_setClose
template <class Env>
bool f17B6E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v = c.u8((a0 + 0x601u));
    if (static_cast<int32_t>(v) == 1)
    {
        c.put8((a0 + 0x600u), v);
        c.put8((a0 + 0x2F4u), 2u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/0017b5e0.c

// cOl1b_setCloseFix
template <class Env>
bool f17B718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t e1{};
    int32_t cnt{};
    uint32_t e2{};
    int32_t c2{};
    uint32_t q_{};
    uint32_t e3{};
    int32_t c3{};
    int32_t i3{};
    uint32_t e4{};
    int32_t c4{};
    int32_t i4{};
    uint32_t q__2{};
    p = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((p + 0x601u))) != 1)
    {
        goto done;
    }
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        e1 = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        e1 = 0x0u;
    }
    if (e1 != 0x0u)
    {
        c2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, c2);
        if (c2 != 0)
        {
            e2 = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            e2 = 0x0u;
        }
        q_ = (e2 + 0x100u);
        c.putF((e2 + 0x100u), 1.3962634f);
        c.put32((q_ + 0x4u), 0);
        c.put32((q_ + 0x8u), 0);
    }
    c3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, c3);
    i3 = 2;
    if (i3 < c3)
    {
        e3 = static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), 8)))));
    }
    else
    {
        e3 = 0x0u;
    }
    if (e3 != 0x0u)
    {
        c4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, c4);
        i4 = 2;
        if (i4 < c4)
        {
            e4 = static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), 8)))));
        }
        else
        {
            e4 = 0x0u;
        }
        q__2 = (e4 + 0x100u);
        c.putF((e4 + 0x100u), 1.3962634f);
        c.put32((q__2 + 0x4u), 0);
        c.put32((q__2 + 0x8u), 0);
    }
    c.put8((p + 0x601u), 0u);
    c.put8((p + 0x600u), 0u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// GetField_601_17B810
template <class Env>
bool f17B810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0x601u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/object/cOl1b.c

// cOl1b_isActive
template <class Env>
bool f17B818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s8((a0 + 0x600u))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl1b__tf
template <class Env>
bool f17B820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785968u;
    if (c.s32(0x785968u) == 0)
    {
        c.call(0x1B8058u, 0x17B844u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17B85Cu, {I(p), I(0x421AB8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017b870.c

// cOl1c__ctor
template <class Env>
bool f17B870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v1{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17B884u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x421BB8u);
    v1 = (a0 + 0x600u);
    i = 14;
    for (;;)
    {
        {
            c.putQuad(v1, vf0);
            c.putQuad((v1 + 0x10u), vf0);
            c.putQuad((v1 + 0x20u), vf0);
            c.putQuad((v1 + 0x30u), vf0);
            v1 = v1 + static_cast<uint32_t>(80);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.call(0x2AD238u, 0x17B8D8u, {I((a0 + 0xD80u)), I(2), I(4), I((a0 + 0x600u)), I((a0 + 0xAB0u)), I(30)}); // func_002AD238
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017b8f0.c

// cGameObj_destructWithSubD80
template <class Env>
bool f17B8F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421BB8u);
    c.call(0x2AD288u, 0x17B920u, {I((self + 0xD80u)), I(2)}); // func_002AD288
    c.call(0x1B6F38u, 0x17B92Cu, {I(self), I(flags)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/0017b940.c

// cOl1c_Initialize
template <class Env>
bool f17B940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t idx{};
    int32_t b{};
    int32_t obj{};
    int32_t lo{};
    int32_t q_{};
    int32_t r{};
    int32_t n{};
    uint8_t ok{};
    int32_t tbl{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    uint32_t t2{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17B954u, {I(p)}); // func_001B6FB8
    c.call(0x17C028u, 0x17B964u, {I(p), I(c.u32((p + 0xF0u))), I((p + 0x100u))}); // func_0017C028
    tbl = static_cast<int32_t>(0x421AD0u);
    lo = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = 1;
            n = (add(i, 1));
            q_ = (quotient(i, 2));
            r = (sub(i, (mul(q_, 2))));
            once1 = 0u;
            for (;;)
            {
                if (!(j < 5)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (r == 0)
                    {
                        idx = (sub((add(static_cast<int32_t>(c.u8(static_cast<uint32_t>((add(q_, tbl))))), j)), 1));
                        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                        b = t1;
                        c.put32(sp, t1);
                        ok = static_cast<uint8_t>(static_cast<int32_t>(((idx >= lo) && (idx < b))));
                        if (ok != 0)
                        {
                            obj = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(idx, 4))))));
                        }
                        else
                        {
                            obj = 0;
                        }
                        t2 = static_cast<uint32_t>((add(obj, 340)));
                        c.put32(t2, c.s32(t2) | 24);
                    }
                }
                j = add(j, 1);
            }
            i = n;
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/17BAF0.c

// func_0017BAF0
template <class Env>
bool f17BAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t part{};
    float scale{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int64_t in{};
    int32_t t2{};
    int32_t below{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d{};
    uint32_t s{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t3{};
    int32_t n_2{};
    int64_t in_2{};
    int32_t t4{};
    int32_t below_2{};
    uint32_t self_2{};
    int32_t col{};
    int32_t row{};
    uint32_t t5{};
    uint32_t self_3{};
    int32_t col_2{};
    int32_t row_2{};
    uint32_t t6{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t out{};
    uint32_t v_3{};
    float len{};
    float inv{};
    float t7{};
    uint32_t o{};
    uint32_t a{};
    uint32_t b_3{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t b_4{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t8{};
    int32_t n_3{};
    int64_t in_3{};
    int32_t t9{};
    int32_t below_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14A2B0u, 0x17BB3Cu, {I(self)}); // cModel_calcNullPart
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((remainder(i, 2)) == 0)
            {
                b = self;
                frame = sp;
                idx = static_cast<int32_t>(c.u8((0x421AD0u + static_cast<uint32_t>((quotient(i, 2))))));
                {
                    in = INT64_C(0);
                    t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                    n = t2;
                    c.put32(frame, t2);
                    {
                        below = static_cast<int32_t>(idx < n);
                        in = static_cast<int64_t>(below);
                    }
                    if ((in & INT64_C(255)) != 0)
                    {
                        t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                        goto end2;
                    }
                    t1 = 0x0u;
                    goto end2;
                }
            end2:;
                part = t1;
                c.call(0x150138u, 0x17BBB8u, {I(part)}); // cParts_calcLocal
                c.call(0x1501D0u, 0x17BBC4u, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
                v = (sp + 0x10u);
                x = c.f32((part + 0xB0u));
                y = c.f32((part + 0xB4u));
                z = c.f32((part + 0xB8u));
                w = 1.0f;
                {
                    c.putF(v, x);
                    c.putF((v + 0x4u), y);
                    c.putF((v + 0x8u), z);
                    c.putF((v + 0xCu), w);
                }
                d = (c.u32((self + 0xD90u)) + static_cast<uint32_t>(i) * 80u);
                s = (sp + 0x10u);
                {
                    if (d != s)
                    {
                        c.putF(d, c.f32(s));
                        c.putF((d + 0x4u), c.f32((s + 0x4u)));
                        c.putF((d + 0x8u), c.f32((s + 0x8u)));
                    }
                }
            }
        }
        i = add(i, 1);
    }
    c.call(0x2AD590u, 0x17BC28u, {I((self + 0xD80u))}, {0.033333335f}); // func_002AD590
    if (c.u8(0x3BDA50u) != 0)
    {
        c.put8(0x3BDA50u, 0u);
        c.call(0x17C028u, 0x17BC44u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // func_0017C028
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            j = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(j < 5)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    if ((remainder(i, 2)) != 0)
                    {
                        goto cont6;
                    }
                    b_2 = self;
                    frame_2 = sp;
                    idx_2 = (add(static_cast<int32_t>(c.u8((0x421AD0u + static_cast<uint32_t>((quotient(i, 2)))))), j));
                    {
                        in_2 = INT64_C(0);
                        t4 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                        n_2 = t4;
                        c.put32(frame_2, t4);
                        if (idx_2 >= 0)
                        {
                            below_2 = static_cast<int32_t>(idx_2 < n_2);
                            in_2 = static_cast<int64_t>(below_2);
                        }
                        if ((in_2 & INT64_C(255)) != 0)
                        {
                            t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                            goto end7;
                        }
                        t3 = 0x0u;
                        goto end7;
                    }
                end7:;
                    part = t3;
                    self_2 = (self + 0xD80u);
                    col = i;
                    row = (add(j, 1));
                    {
                        t5 = (c.u32((self_2 + 0x10u)) + static_cast<uint32_t>((add((mul(row, (add(c.s32(self_2), 1)))), col))) * 80u);
                        goto end8;
                    }
                end8:;
                    self_3 = (self + 0xD80u);
                    col_2 = i;
                    row_2 = j;
                    {
                        t6 = (c.u32((self_3 + 0x10u)) + static_cast<uint32_t>((add((mul(row_2, (add(c.s32(self_3), 1)))), col_2))) * 80u);
                        goto end9;
                    }
                end9:;
                    c.putQuad((sp + 0x20u), vf0);
                    vf4 = c.quad(t5);
                    vf5 = c.quad(t6);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x20u), vf4);
                    vf4 = c.quad((sp + 0x20u));
                    c.putQuad(sp, vf4);
                    c.call(0x15A190u, 0x17BD50u, {I((sp + 0x20u)), I((c.u32((part + 0x148u)) + 0x80u))}); // func_0015A190
                    v_2 = (sp + 0x40u);
                    x_2 = 0.0f;
                    y_2 = (-1.0f);
                    z_2 = 0.0f;
                    w_2 = 1.0f;
                    {
                        c.putF(v_2, x_2);
                        c.putF((v_2 + 0x4u), y_2);
                        c.putF((v_2 + 0x8u), z_2);
                        c.putF((v_2 + 0xCu), w_2);
                    }
                    out = (sp + 0x60u);
                    v_3 = sp;
                    {
                        c.putQuad(out, vf0);
                        c.call(0x101E28u, 0x17BD78u, {I(v_3)}); // Tramp_001F7DF8_00101E28
                        t7 = c.f0();
                        len = t7;
                        if (flt(0.0f, len))
                        {
                            inv = (fdiv(1.0f, len));
                            c.putF(out, (fmul(c.f32(v_3), inv)));
                            c.putF((out + 0x4u), (fmul(c.f32((v_3 + 0x4u)), inv)));
                            c.putF((out + 0x8u), (fmul(c.f32((v_3 + 0x8u)), inv)));
                            c.putF((out + 0xCu), c.f32((v_3 + 0xCu)));
                        }
                    }
                    vf4 = c.quad((sp + 0x60u));
                    c.putQuad((sp + 0x50u), vf4);
                    c.call(0x15A878u, 0x17BDE4u, {I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x50u))}); // Quaternion_SetVectorRotation
                    scale = (fdiv(1.0f, (fadd((fadd((fadd((fmul(c.f32((sp + 0x20u)), c.f32((sp + 0x20u)))), (fmul(c.f32((sp + 0x24u)), c.f32((sp + 0x24u)))))), (fmul(c.f32((sp + 0x28u)), c.f32((sp + 0x28u)))))), (fmul(c.f32((sp + 0x2Cu)), c.f32((sp + 0x2Cu))))))));
                    c.putF((sp + 0x20u), (fmul(fneg(c.f32((sp + 0x20u))), scale)));
                    c.putF((sp + 0x24u), (fmul(fneg(c.f32((sp + 0x24u))), scale)));
                    c.putF((sp + 0x28u), (fmul(fneg(c.f32((sp + 0x28u))), scale)));
                    c.putF((sp + 0x2Cu), (fmul(c.f32((sp + 0x2Cu)), scale)));
                    o = (sp + 0x40u);
                    a = (sp + 0x20u);
                    b_3 = (sp + 0x30u);
                    {
                        c.putF(o, (fadd((fadd((fsub((fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0x8u)))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0x4u)))))), (fmul(c.f32(a), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32(b_3))))));
                        c.putF((o + 0x4u), (fadd((fadd((fsub((fmul(c.f32((a + 0x8u)), c.f32(b_3))), (fmul(c.f32(a), c.f32((b_3 + 0x8u)))))), (fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0x4u)))))));
                        c.putF((o + 0x8u), (fadd((fadd((fsub((fmul(c.f32(a), c.f32((b_3 + 0x4u)))), (fmul(c.f32((a + 0x4u)), c.f32(b_3))))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0x8u)))))));
                        c.putF((o + 0xCu), (fsub((fsub((fsub((fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0xCu)))), (fmul(c.f32(a), c.f32(b_3))))), (fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0x4u)))))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0x8u)))))));
                    }
                    c.putF((sp + 0x30u), c.f32((sp + 0x40u)));
                    c.putF((sp + 0x34u), c.f32((sp + 0x44u)));
                    c.putF((sp + 0x38u), c.f32((sp + 0x48u)));
                    c.putF((sp + 0x3Cu), c.f32((sp + 0x4Cu)));
                    c.call(0x1476D0u, 0x17BF00u, {I(part), I(c.u32((part + 0xD0u)))}); // MtxInitTransVec
                    c.call(0x147BB0u, 0x17BF10u, {I(part), I(part), I((sp + 0x30u))}); // BuildMatrixAndForward_147BB0
                    c.call(0x1501D0u, 0x17BF1Cu, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
                }
                cont6:;
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    i = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            if ((remainder(i, 2)) == 0)
            {
                b_4 = self;
                frame_3 = sp;
                idx_3 = (sub((add(static_cast<int32_t>(c.u8((0x421AD0u + static_cast<uint32_t>((quotient(i, 2)))))), 5)), 1));
                {
                    in_3 = INT64_C(0);
                    t9 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                    n_3 = t9;
                    c.put32(frame_3, t9);
                    {
                        below_3 = static_cast<int32_t>(idx_3 < n_3);
                        in_3 = static_cast<int64_t>(below_3);
                    }
                    if ((in_3 & INT64_C(255)) != 0)
                    {
                        t8 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                        goto end14;
                    }
                    t8 = 0x0u;
                    goto end14;
                }
            end14:;
                part = t8;
                c.call(0x1476D0u, 0x17BFB4u, {I(part), I(c.u32((part + 0xD0u)))}); // MtxInitTransVec
                c.call(0x1501D0u, 0x17BFC0u, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
            }
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0017C008
template <class Env>
bool f17C008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17C018u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0017c028.cc

// func_0017C028
template <class Env>
bool f17C028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t self{};
    uint32_t pos{};
    uint32_t rot{};
    int32_t i{};
    int32_t j{};
    int32_t m{};
    int32_t row{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t part{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int64_t in{};
    int32_t below{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t self_2{};
    int32_t col{};
    int32_t row_2{};
    uint32_t t2{};
    uint32_t d_3{};
    uint32_t s_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t c_{};
    int32_t n_2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once3{};
    [[maybe_unused]] uint32_t once4{};
    [[maybe_unused]] uint32_t once5{};
    int32_t base{};
    uint32_t c__2{};
    int32_t t4{};
    int32_t r{};
    uint32_t t5{};
    uint32_t a{};
    uint32_t b_2{};
    int32_t t6{};
    float t{};
    uint32_t a_2{};
    uint32_t self_3{};
    int32_t col_2{};
    int32_t row_3{};
    uint32_t t7{};
    uint32_t b_3{};
    uint32_t t8{};
    uint32_t a_3{};
    uint32_t b_4{};
    int32_t t9{};
    uint32_t t10{};
    uint32_t self_4{};
    int32_t col_3{};
    int32_t row_4{};
    uint32_t t11{};
    uint32_t d_4{};
    uint32_t self_5{};
    int32_t col_4{};
    int32_t row_5{};
    uint32_t t12{};
    uint32_t df{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t t_{};
    __m128i g13{};
    uint32_t d_5{};
    uint32_t s_4{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    rot = static_cast<uint32_t>(c.arg(2));
    d = c.u32((self + 0xF0u));
    s = pos;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (self + 0x100u);
    s_2 = rot;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x14A2B0u, 0x17C0B4u, {I(self)}); // cModel_calcNullPart
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(j < 3)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (j == (mul((quotient(j, 2)), 2)))
                    {
                        b = self;
                        frame = sp;
                        idx = (add(static_cast<int32_t>(c.u8((0x421AD0u + static_cast<uint32_t>((quotient(j, 2)))))), i));
                        {
                            in = INT64_C(0);
                            n = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                            c.put32(frame, n);
                            if (idx >= 0)
                            {
                                below = static_cast<int32_t>(static_cast<uint8_t>(idx < n));
                                in = static_cast<int64_t>(below);
                            }
                            if ((in & INT64_C(255)) != 0)
                            {
                                t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                                goto end5;
                            }
                            t1 = 0x0u;
                            goto end5;
                        }
                    end5:;
                        part = t1;
                        c.call(0x150138u, 0x17C134u, {I(part)}); // cParts_calcLocal
                        c.call(0x1501D0u, 0x17C140u, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
                        v = (sp + 0x10u);
                        x = c.f32((part + 0xB0u));
                        y = c.f32((part + 0xB4u));
                        z = c.f32((part + 0xB8u));
                        w = 1.0f;
                        {
                            c.putF(v, x);
                            c.putF((v + 0x4u), y);
                            c.putF((v + 0x8u), z);
                            c.putF((v + 0xCu), w);
                        }
                        self_2 = (self + 0xD80u);
                        col = j;
                        row_2 = i;
                        {
                            t2 = (c.u32((self_2 + 0x10u)) + static_cast<uint32_t>((add((mul(row_2, (add(c.s32(self_2), 1)))), col))) * 80u);
                            goto end7;
                        }
                    end7:;
                        d_3 = t2;
                        s_3 = (sp + 0x10u);
                        {
                            if (d_3 != s_3)
                            {
                                c.putF(d_3, c.f32(s_3));
                                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                            }
                        }
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    c.put32((sp + 0x20u), 0);
    once2 = 0u;
    for (;;)
    {
        c_ = (sp + 0x20u);
        n_2 = 5;
        {
            t3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(c_) < n_2));
            goto end9;
        }
    end9:;
        if (!(t3 != 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            m = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(m < 3)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                }
                m = add(m, 1);
            }
        }
        c.put32((sp + 0x20u), add(c.s32((sp + 0x20u)), 1));
    }
    row = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(row < 5)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.put32((sp + 0x30u), 0);
            once5 = 0u;
            for (;;)
            {
                if (!(c.s32((sp + 0x30u)) < 3)) break;
                if (once5 != 0u) c.loop();
                once5 = 1u;
                {
                    c__2 = (sp + 0x30u);
                    {
                        t4 = (mul((quotient(c.s32(c__2), 2)), 2));
                        goto end14;
                    }
                end14:;
                    base = t4;
                    if (c.s32((sp + 0x30u)) != base)
                    {
                        t5 = (sp + 0x30u);
                        c.put32(0xE0000000u, 2);
                        a = t5;
                        b_2 = 0xE0000000u;
                        {
                            t6 = (remainder(c.s32(a), c.s32(b_2)));
                            goto end15;
                        }
                    end15:;
                        r = t6;
                        t = (fmul(toFloat((sub(c.s32((sp + 0x30u)), base))), 0.5f));
                        self_3 = (self + 0xD80u);
                        col_2 = (sub(c.s32((sp + 0x30u)), r));
                        row_3 = row;
                        {
                            t7 = (c.u32((self_3 + 0x10u)) + static_cast<uint32_t>((add((mul(row_3, (add(c.s32(self_3), 1)))), col_2))) * 80u);
                            goto end16;
                        }
                    end16:;
                        a_2 = t7;
                        t10 = (self + 0xD80u);
                        c.put32(0xE0000008u, (sub(2, r)));
                        t8 = 0xE0000008u;
                        c.put32(0xE0000010u, 2);
                        a_3 = t8;
                        b_4 = 0xE0000010u;
                        {
                            t9 = (remainder(c.s32(a_3), c.s32(b_4)));
                            goto end17;
                        }
                    end17:;
                        self_4 = t10;
                        col_3 = (add(c.s32((sp + 0x30u)), t9));
                        row_4 = row;
                        {
                            t11 = (c.u32((self_4 + 0x10u)) + static_cast<uint32_t>((add((mul(row_4, (add(c.s32(self_4), 1)))), col_3))) * 80u);
                            goto end18;
                        }
                    end18:;
                        b_3 = t11;
                        self_5 = (self + 0xD80u);
                        col_4 = c.s32((sp + 0x30u));
                        row_5 = row;
                        {
                            t12 = (c.u32((self_5 + 0x10u)) + static_cast<uint32_t>((add((mul(row_5, (add(c.s32(self_5), 1)))), col_4))) * 80u);
                            goto end19;
                        }
                    end19:;
                        d_4 = t12;
                        df = (sp + 0x60u);
                        a_ = b_3;
                        b_ = a_2;
                        t_ = (sp + 0x70u);
                        c.putQuad((sp + 0x70u), vf0);
                        vf4 = c.quad(a_);
                        vf5 = c.quad(b_);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad((sp + 0x70u), vf4);
                        vf4 = c.quad(t_);
                        c.putQuad((sp + 0x60u), vf4);
                        vf4 = c.quad(df);
                        c.putQuad((sp + 0x70u), vf4);
                        vf4 = c.quad((sp + 0x70u));
                        g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
                        vf5 = hold(_mm_castsi128_ps(g13));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad((sp + 0x70u), vf4);
                        vf4 = c.quad((sp + 0x70u));
                        c.putQuad((sp + 0x50u), vf4);
                        vf4 = c.quad(a_2);
                        c.putQuad((sp + 0x70u), vf4);
                        vf4 = c.quad((sp + 0x70u));
                        vf5 = c.quad((sp + 0x50u));
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad((sp + 0x70u), vf4);
                        vf4 = c.quad((sp + 0x70u));
                        c.putQuad((sp + 0x40u), vf4);
                        d_5 = d_4;
                        s_4 = (sp + 0x40u);
                        {
                            if (d_5 != s_4)
                            {
                                c.putF(d_5, c.f32(s_4));
                                c.putF((d_5 + 0x4u), c.f32((s_4 + 0x4u)));
                                c.putF((d_5 + 0x8u), c.f32((s_4 + 0x8u)));
                            }
                        }
                    }
                }
                c.put32((sp + 0x30u), add(c.s32((sp + 0x30u)), 1));
            }
        }
        row = add(row, 1);
    }
    c.call(0x2AD2B8u, 0x17C368u, {I((self + 0xD80u)), I(0x3Eu), I(0x421AE0u), I(15), I(0x421B20u), I(30)}, {5.0f}); // func_002AD2B8
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0017c3a0.c

// cGameObj_setPosAndRefresh
template <class Env>
bool f17C3A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    d = (self + 0x490u);
    s = pos;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = c.u32((self + 0xF0u));
    s_2 = (self + 0x490u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x17C028u, 0x17C3F8u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // func_0017C028
done:
    return c.leave();
}

// ---- src/cod/00171a70.c

// cOl1c_setRot
template <class Env>
bool f17C408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = (a0 + 0x100u);
    if (a2 != a1)
    {
        c.putF((a0 + 0x100u), c.f32(a1));
        c.putF((a2 + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((a2 + 0x8u), c.f32((a1 + 0x8u)));
    }
    c.call(0x17C028u, 0x17C438u, {I(a0), I(c.u32((a0 + 0xF0u))), I(a2)}); // func_0017C028
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton785978_17C450
template <class Env>
bool f17C450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785978u) == 0)
    {
        c.call(0x1B8058u, 0x17C474u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17C48Cu, {I(0x785978u), I(0x421C68u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785978u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e598.c

// cOl1d__ctor
template <class Env>
bool f17C4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t self{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    self = a0;
    c.call(0x1BD580u, 0x17C4BCu, {I(self)}); // func_001BD580
    c.put32((self + 0x214u), 0x421C80u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00179358.c

// cOl1d__dtor
template <class Env>
bool f17C4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x421C80u);
    c.call(0x1BD650u, 0x17C4FCu, {I(a0)}); // InitField214WithPtr429420_1BD650
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150538.c

// cOmSized_startB
template <class Env>
bool f17C508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17C51Cu, {I(self)}); // func_001B6FB8
    c.putF(sp, 4.22f);
    c.putF((sp + 0x4u), 3.812f);
    c.putF((sp + 0x8u), 0.2f);
    c.putF((sp + 0xCu), 1.0f);
    d = (self + 0x600u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BDA00u, 0x17C578u, {I(self)}); // cOmDoor_setObjCollisionCenterOnly
    c.call(0x1BD698u, 0x17C580u, {I(self)}); // SetFlagBit_1BD698
    c.call(0x1BDD88u, 0x17C590u, {I(self)}, {4.0f}); // func_001BDD88
    c.put32((self + 0x5A0u), c.s32((self + 0x5A0u)) | 16);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BD6B0_0017C5B0
template <class Env>
bool f17C5B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BD6B0u, 0x17C5C0u, {}); // func_001BD6B0
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl1d__tf
template <class Env>
bool f17C5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785988u;
    if (c.s32(0x785988u) == 0)
    {
        c.call(0x1BDE00u, 0x17C5F4u, {}); // GetPilotClassDesc_1BDE00
        c.call(0x31EEA8u, 0x17C60Cu, {I(p), I(0x421D30u), I(0x785858u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017c620.c

// cOl1f__ctor
template <class Env>
bool f17C620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x17C648u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x421D68u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x17C678u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/00179358.c

// cOl1f__dtor
template <class Env>
bool f17C6A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x421D68u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x17C6E4u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x17C6F4u, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/00173ad8.c

// cOl1f_Initialize
template <class Env>
bool f17C708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17C724u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.02f;
    cb = 1.288f;
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x1Cu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x18u), ca);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x17C78Cu, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FDC00u, 0x17C7CCu, {I(slot), I((p + 0x80u)), I(m), I(nv)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1B7280u, 0x17C7E8u, {I(p), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x17C7F8u, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t2;
                c.put32((sp + 0x10u), t2);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t3 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t3, c.s32(t3) | 8);
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t4;
                c.put32((sp + 0x10u), t4);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t5, c.s32(t5) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00179358.c

// func_0017CA18
template <class Env>
bool f17CA18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x17CA30u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0017CE18
template <class Env>
bool f17CE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17CE28u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00174208.c

// func_0017CE38
template <class Env>
bool f17CE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x17CF08u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x17CF28u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x17CF3Cu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x17CF50u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x17CF64u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x17CF78u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x17CFE8u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x17CFF4u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x17D000u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x17D010u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x17D01Cu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x17D028u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x17D050u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001799f8.c

// func_0017D078
template <class Env>
bool f17D078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x17D0A4u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x17D0B8u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x17D0C8u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x17D0D8u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x17D0E8u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t1;
        c.put32(sp, t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t2 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t2, c.s32(t2) & m1);
        t3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t3;
        c.put32(sp, t3);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t4 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t4, c.s32(t4) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x17D1D0u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 6)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x17CE38u, 0x17D248u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_0017CE38
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00179358.c

// func_0017D280
template <class Env>
bool f17D280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x17D2B4u, {I(c.u32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x17D2C8u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x17D2D0u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/00179c60.c

// cOmBase_startKnockStepN
template <class Env>
bool f17D2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl1f__tf
template <class Env>
bool f17D388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785998u;
    if (c.s32(0x785998u) == 0)
    {
        c.call(0x1C8F30u, 0x17D3ACu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x17D3C4u, {I(p), I(0x421E20u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d3d8.c

// cOl20__ctor
template <class Env>
bool f17D3D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x17D400u, {I(a0)}); // func_001BBEB8
    s0 = (a0 + 0x650u);
    c.put32((a0 + 0x214u), 0x421E38u);
    i = 0;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x17D430u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0017d460.c

// cOl20__dtor
template <class Env>
bool f17D460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x421E38u);
    c.call(0x1BBF00u, 0x17D47Cu, {I(a0)}); // ResetActorState_1BBF00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d488.c

// DoorObj_construct1B
template <class Env>
bool f17D488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    int32_t hp{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    float cd{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17D4A0u, {I(self)}); // func_001B6FB8
    hp = 1;
    one = 1.0f;
    ca = 1.75f;
    cb = 3.1f;
    cc = 0.2f;
    cd = (-0.875f);
    t = (sp + 0x10u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x10u), cd);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.put16((self + 0x548u), static_cast<int16_t>(hp));
    c.put16((self + 0x54Au), static_cast<int16_t>(hp));
    d = (self + 0x610u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BD228u, 0x17D524u, {I(self)}); // cOmDoor_setObjCollision
    c.put8((self + 0x624u), static_cast<uint8_t>(hp));
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x17D538u, {I(self)}); // func_001BBF68
    c.put32((self + 0x5B8u), c.u32((self + 0x5B8u)) | 2u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BC0A0_0017D560
template <class Env>
bool f17D560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BC0A0u, 0x17D570u, {}); // func_001BC0A0
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl20__tf
template <class Env>
bool f17D580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x7859A8u;
    if (c.s32(0x7859A8u) == 0)
    {
        c.call(0x1BD528u, 0x17D5A4u, {}); // func_001BD528
        c.call(0x31EEA8u, 0x17D5BCu, {I(p), I(0x421EE8u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00107e40.c

// cOl21__ctor
template <class Env>
bool f17D5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17D5E4u, {I(obj)}); // InitFields_1B6E90
    c.put32((obj + 0x214u), 0x421F20u);
    c.putQuad((obj + 0x610u), vf0);
    c.putQuad((obj + 0x620u), vf0);
    c.putQuad((obj + 0x630u), vf0);
    c.putQuad((obj + 0x640u), vf0);
    p = (obj + 0x654u);
    i = 7;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((p + static_cast<uint32_t>(i) * 4u), 0);
        }
        i = sub(i, 1);
    }
    c.put32((obj + 0x674u), 0);
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d638.c

// InitField214AndSubfields_17D638
template <class Env>
bool f17D638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x214u), static_cast<int32_t>(0x421F20u));
    c.call(0x17DF88u, 0x17D660u, {I(a0)}); // cOl21_releaseShapes
    c.call(0x1B6F38u, 0x17D66Cu, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/0017d680.c

// cOl21_Initialize
template <class Env>
bool f17D680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17D694u, {I(a0)}); // func_001B6FB8
    c.call(0x17DCB8u, 0x17D69Cu, {I(a0)}); // cOl21_createShapes
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/17D798.c

// func_0017D798
template <class Env>
bool f17D798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t player{};
    uint32_t t1{};
    float rate{};
    float t2{};
    uint32_t it{};
    uint32_t t3{};
    __m128i g4{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t5{};
    uint64_t t6{};
    int32_t t7{};
    uint32_t t8{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    __m128i g12{};
    uint32_t t13{};
    uint32_t d_3{};
    uint32_t s_3{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t obj{};
    int32_t t14{};
    int32_t t15{};
    uint32_t t16{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x17D7BCu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    c.call(0x292F50u, 0x17D7CCu, {I(0x5864F0u)}); // cEmManage_GetSpeedRate
    t2 = c.f0();
    rate = t2;
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    switch (static_cast<int32_t>(c.u8((self + 0x2F5u))))
    {
        case 0:;
        t3 = (self + 0x640u);
        vf4 = c.quad(t3);
        c.putQuad((sp + 0x20u), vf4);
        vf4 = c.quad((sp + 0x20u));
        g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(rate)));
        vf5 = hold(_mm_castsi128_ps(g4));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x20u), vf4);
        vf4 = c.quad((sp + 0x20u));
        c.putQuad((sp + 0x10u), vf4);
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
        t5 = c.u32((self + 0xF0u));
        vf4 = c.quad(t5);
        vf5 = c.quad(sp);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(t5, vf4);
        if ((fle(c.f32(c.u32((self + 0xF0u))), c.f32((self + 0x620u))) || fle(c.f32((self + 0x630u)), c.f32(c.u32((self + 0xF0u))))))
        {
            c.putF((self + 0x640u), fneg(c.f32((self + 0x640u))));
            c.putF((self + 0x648u), fneg(c.f32((self + 0x648u))));
        }
        c.putF((self + 0x604u), (fsub(c.f32((self + 0x604u)), rate)));
        if ((fle(c.f32((self + 0x604u)), 0.0f) && fle(fabsF((fsub(c.f32((self + 0x610u)), (fadd(c.f32(c.u32((self + 0xF0u))), c.f32((self + 0x640u))))))), fabsF(c.f32((self + 0x640u))))))
        {
            c.put8((self + 0x2F5u), 1u);
            c.putF((self + 0x604u), 6e+01f);
        }
        break;
        case 1:;
        c.putF((self + 0x604u), (fsub(c.f32((self + 0x604u)), rate)));
        if (fle(c.f32((self + 0x604u)), c.f32(sp)))
        {
            c.put8((self + 0x2F5u), 0u);
            c.putF((self + 0x604u), 6e+01f);
        }
        break;
    }
    c.call(0x12CEF0u, 0x17D938u, {I(player)}); // Obj0000_Get_Byte_15F4_Bit7_12CEF0
    t6 = static_cast<uint64_t>(c.v0());
    if (t6 != 0)
    {
        c.put8((self + 0x650u), 0u);
    }
    else
    {
        c.call(0x17E058u, 0x17D95Cu, {I(self), I(c.u32((player + 0xF0u)))}, {3.8f}); // cGameObj_isWithinRangeXZ
        t7 = static_cast<int32_t>(c.v0());
        if (t7 != 0)
        {
            t8 = c.u32((player + 0xF0u));
            vf4 = c.quad(t8);
            vf5 = c.quad(sp);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(t8, vf4);
            d_2 = (player + 0x490u);
            s_2 = c.u32((player + 0xF0u));
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
            c.call(0x12CDF0u, 0x17D9A8u, {I(player), I(sp)}); // StoreVec3Field_12CDF0
        }
        if (static_cast<int32_t>(c.u8((self + 0x650u))) == 0)
        {
            c.call(0x17E058u, 0x17D9CCu, {I(self), I(c.u32((player + 0xF0u)))}, {5.3f}); // cGameObj_isWithinRangeXZ
            t9 = static_cast<int32_t>(c.v0());
            if (t9 != 0)
            {
                c.putF((sp + 0x10u), 0.0f);
                c.putF((sp + 0x14u), 0.0f);
                c.putF((sp + 0x18u), 1.0f);
                c.putF((sp + 0x1Cu), 1.0f);
                c.call(0x30A2B0u, 0x17D9FCu, {I((sp + 0x10u)), I((self + 0x80u)), I((sp + 0x10u))}); // sceVu0ApplyMatrix
                t10 = c.u32((self + 0xF0u));
                t11 = c.u32((player + 0xF0u));
                c.putQuad((sp + 0x30u), vf0);
                vf4 = c.quad(t10);
                vf5 = c.quad(t11);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((sp + 0x30u), vf4);
                vf4 = c.quad((sp + 0x30u));
                c.putQuad((sp + 0x20u), vf4);
                vf4 = c.quad((sp + 0x20u));
                c.putQuad((sp + 0x40u), vf4);
                vf4 = c.quad((sp + 0x40u));
                g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.5f)));
                vf5 = hold(_mm_castsi128_ps(g12));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((sp + 0x40u), vf4);
                vf4 = c.quad((sp + 0x40u));
                c.putQuad((sp + 0x30u), vf4);
                t13 = c.u32((player + 0xF0u));
                vf4 = c.quad(t13);
                vf5 = c.quad((sp + 0x30u));
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(t13, vf4);
                d_3 = (player + 0x490u);
                s_3 = c.u32((player + 0xF0u));
                {
                    if (d_3 != s_3)
                    {
                        c.putF(d_3, c.f32(s_3));
                        c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                        c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                    }
                }
            }
            c.put8((self + 0x650u), 1u);
        }
    }
    it = c.u32((c.u32(0x754C58u) + 0x4u));
    once0 = 0u;
    for (;;)
    {
        if (!(it != c.u32((c.u32(0x754C58u) + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            obj = c.u32(it);
            t15 = ((static_cast<int32_t>(c.u16((obj + 0x2FEu))) != 1057) && (static_cast<int32_t>(c.u16((obj + 0x2FEu))) != 256));
            if (t15 != 0)
            {
                c.call(0x17E058u, 0x17DAECu, {I(self), I(c.u32((obj + 0xF0u)))}, {3.8f}); // cGameObj_isWithinRangeXZ
                t14 = static_cast<int32_t>(c.v0());
                t15 = t14 != 0;
            }
            if ((t15 != 0))
            {
                t16 = c.u32((c.u32(it) + 0xF0u));
                vf4 = c.quad(t16);
                vf5 = c.quad(sp);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(t16, vf4);
            }
        }
        it = it + 4u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0017DB40
template <class Env>
bool f17DB40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17DB50u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/object/cOl21.c

// cOl21_initMove
template <class Env>
bool f17DB60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t goal{};
    uint32_t end{};
    float ang{};
    float r{};
    float k{};
    float dx{};
    float dz{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    float t1{};
    int32_t t2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    goal = static_cast<uint32_t>(c.arg(1));
    end = static_cast<uint32_t>(c.arg(2));
    ang = c.argF(0);
    d = (self + 0x610u);
    s = c.u32((self + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (self + 0x620u);
    s_2 = goal;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    d_3 = (self + 0x630u);
    s_3 = end;
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(end);
    vf5 = c.quad(goal);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad((sp + 0x10u));
    c.putQuad(sp, vf4);
    c.call(0x31D000u, 0x17DC14u, {}); // fRand0_1
    t1 = c.f0();
    r = t1;
    k = (fmul(ang, r));
    dx = (fdiv(c.f32(sp), ang));
    c.putF((self + 0x644u), 0.0f);
    dz = (fdiv(c.f32((sp + 0x8u)), ang));
    c.putF((self + 0x640u), dx);
    c.putF((self + 0x648u), dz);
    c.putF(c.u32((self + 0xF0u)), (fadd(c.f32(goal), (fmul(c.f32((self + 0x640u)), k)))));
    c.putF((c.u32((self + 0xF0u)) + 0x8u), (fadd(c.f32((goal + 0x8u)), (fmul(c.f32((self + 0x648u)), k)))));
    c.call(0x31CEF8u, 0x17DC74u, {}); // Rnd
    t2 = static_cast<int32_t>(c.v0());
    if (((t2 ^ 1) & 1) != 0)
    {
        c.putF((self + 0x640u), fneg(c.f32((self + 0x640u))));
        c.putF((self + 0x648u), fneg(c.f32((self + 0x648u))));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ours/17DCB8.c

// cOl21_createShapes
template <class Env>
bool f17DCB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    uint32_t t2{};
    uint32_t v_5{};
    float x_5{};
    float y_5{};
    float z_5{};
    uint32_t v_6{};
    float x_6{};
    float y_6{};
    float z_6{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.copy(sp, 0x421F00u, 0x20u);
    mtx = (self + 0x80u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = (sp + 0x20u);
            x = 0.0f;
            y = 1.0f;
            z = (-1.8499999f);
            {
                c.putF(v, x);
                c.putF((v + 0x4u), y);
                c.putF((v + 0x8u), z);
                c.putF((v + 0xCu), 1.0f);
            }
            v_2 = (sp + 0x30u);
            x_2 = 0.0f;
            y_2 = (fsub((fmul(1.5707964f, toFloat(i))), 3.1415927f));
            z_2 = 0.0f;
            {
                c.putF(v_2, x_2);
                c.putF((v_2 + 0x4u), y_2);
                c.putF((v_2 + 0x8u), z_2);
                c.putF((v_2 + 0xCu), 1.0f);
            }
            c.call(0x12E990u, 0x17DE18u, {I(0x5CAE50u), I(self), I(static_cast<int32_t>(mtx)), I((sp + 0x20u)), I((sp + 0x30u)), I(sp)}, {3.9499998f, 2.0f}); // func_0012E990
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u), t1);
        }
        i = add(i, 1);
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            v_3 = (sp + 0x20u);
            x_3 = 0.0f;
            y_3 = 1.0f;
            z_3 = (-2.6999998f);
            {
                c.putF(v_3, x_3);
                c.putF((v_3 + 0x4u), y_3);
                c.putF((v_3 + 0x8u), z_3);
                c.putF((v_3 + 0xCu), 1.0f);
            }
            v_4 = (sp + 0x30u);
            x_4 = 0.0f;
            y_4 = (fsub((fmul(1.5707964f, toFloat(i))), 3.1415927f));
            z_4 = 0.0f;
            {
                c.putF(v_4, x_4);
                c.putF((v_4 + 0x4u), y_4);
                c.putF((v_4 + 0x8u), z_4);
                c.putF((v_4 + 0xCu), 1.0f);
            }
            c.call(0x12E990u, 0x17DEC8u, {I(0x5CAE50u), I(self), I(static_cast<int32_t>(mtx)), I((sp + 0x20u)), I((sp + 0x30u)), I(sp)}, {5.3999996f, 2.0f}); // func_0012E990
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + static_cast<uint32_t>((add(4, i))) * 4u) + 0x654u), t2);
        }
        i = add(i, 1);
    }
    v_5 = (sp + 0x20u);
    x_5 = (-1.5707964f);
    y_5 = 0.0f;
    z_5 = 0.0f;
    {
        c.putF(v_5, x_5);
        c.putF((v_5 + 0x4u), y_5);
        c.putF((v_5 + 0x8u), z_5);
        c.putF((v_5 + 0xCu), 1.0f);
    }
    v_6 = (sp + 0x30u);
    x_6 = 0.0f;
    y_6 = 0.0f;
    z_6 = 0.0f;
    {
        c.putF(v_6, x_6);
        c.putF((v_6 + 0x4u), y_6);
        c.putF((v_6 + 0x8u), z_6);
        c.putF((v_6 + 0xCu), 1.0f);
    }
    c.call(0x12E990u, 0x17DF38u, {I(0x5CAE50u), I(self), I(static_cast<int32_t>(mtx)), I((sp + 0x30u)), I((sp + 0x20u)), I((sp + 0x10u))}, {3.6999998f, 3.6999998f}); // func_0012E990
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x674u), t3);
done:
    return c.leave();
}

// ---- src/cod/0017df88.c

// cOl21_releaseShapes
template <class Env>
bool f17DF88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u)) != 0x0u)
            {
                c.call(0x12EC58u, 0x17DFC4u, {I(0x5CAE50u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u)))}); // func_0012EC58
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    if (c.u32((self + 0x674u)) != 0x0u)
    {
        c.call(0x12EC58u, 0x17DFECu, {I(0x5CAE50u), I(c.u32((self + 0x674u)))}); // func_0012EC58
        c.put32((self + 0x674u), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// cOl21_setCollisionActive
template <class Env>
bool f17E010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t active{};
    float radius{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t q_{};
    self = static_cast<uint32_t>(c.arg(0));
    active = static_cast<int32_t>(c.arg(1));
    radius = c.argF(0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            q_ = c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u));
            if (active == 1)
            {
                c.put32((q_ + 0x8u), c.s32((q_ + 0x8u)) | 1);
            }
            else
            {
                c.put32((q_ + 0x8u), c.s32((q_ + 0x8u)) & (-2));
            }
        }
        i = add(i, 1);
    }
    c.putF((self + 0x608u), radius);
done:
    return c.leave();
}

// ---- src/cod/0017e058.c

// cGameObj_isWithinRangeXZ
template <class Env>
bool f17E058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t target{};
    float range{};
    int32_t in{};
    uint32_t pos{};
    float t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    target = static_cast<uint32_t>(c.arg(1));
    range = c.argF(0);
    in = 0;
    pos = c.u32((self + 0xF0u));
    c.call(0x1F7EB0u, 0x17E080u, {I(target), I(pos)}); // capVu0MagnitudeSqXZ
    t1 = c.f0();
    if (fle(t1, range))
    {
        in = 1;
    }
    result = in;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl21__tf
template <class Env>
bool f17E0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x7859C8u;
    if (c.s32(0x7859C8u) == 0)
    {
        c.call(0x1B8058u, 0x17E0CCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17E0E4u, {I(p), I(0x421FD0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00143598.c

// cOl22__ctor
template <class Env>
bool f17E0F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17E10Cu, {I(a0)}); // InitFields_1B6E90
    p = (a0 + 0x610u);
    c.put32((a0 + 0x214u), 0x421FE8u);
    c.putQuad((a0 + 0x660u), vf0);
    c.putQuad((a0 + 0x670u), vf0);
    c.putQuad((a0 + 0x680u), vf0);
    c.putQuad((a0 + 0x690u), vf0);
    c.putQuad((a0 + 0x6A0u), vf0);
    c.putQuad((a0 + 0x6B0u), vf0);
    c.putQuad((a0 + 0x6C0u), vf0);
    c.putQuad((a0 + 0x6D0u), vf0);
    c.putQuad((a0 + 0x6E0u), vf0);
    c.putQuad((a0 + 0x6F0u), vf0);
    c.putQuad((a0 + 0x700u), vf0);
    c.putQuad((a0 + 0x710u), vf0);
    c.putQuad((a0 + 0x720u), vf0);
    c.putQuad((a0 + 0x730u), vf0);
    c.put8(p, 0);
    c.put8((p + 0x1u), 0);
    c.put8((p + 0x2u), 0);
    c.put32((p + 0x4u), 0);
    c.put32((p + 0x8u), 0);
    c.put32((p + 0x30u), 0);
    c.put32((p + 0x34u), 0);
    c.put32((p + 0x38u), 0);
    c.put32((p + 0x3Cu), 0);
    c.put32((p + 0x130u), 0);
    c.put32((p + 0x134u), 0);
    c.put32((p + 0x138u), 0);
    c.put32((p + 0x13Cu), 0);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((p + (i * 4u)) + 0xCu), 0);
        }
        i = i + 1u;
    }
    c.putQuad((a0 + 0x770u), vf0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d460.c

// cOl22__dtor
template <class Env>
bool f17E1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x421FE8u);
    c.call(0x1B6F38u, 0x17E1DCu, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d638.c

// SetFlagsAndClearState_17E1E8
template <class Env>
bool f17E1E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17E1FCu, {I(static_cast<uint32_t>(a0))}); // func_001B6FB8
    c.put32((static_cast<uint32_t>(a0) + 0x250u), (c.s32((static_cast<uint32_t>(a0) + 0x250u)) | 0x10000));
    c.put8((static_cast<uint32_t>(a0) + 0x600u), 0);
    c.put32((static_cast<uint32_t>(a0) + 0x5B8u), (c.s32((static_cast<uint32_t>(a0) + 0x5B8u)) | 8));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_17E2F0
template <class Env>
bool f17E2F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0017E658
template <class Env>
bool f17E658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17E668u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/object/cOl22.c

// cOl22_setOpen
template <class Env>
bool f17E678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x601u))) == 0)
    {
        c.put8((a0 + 0x2F7u), 0u);
        c.put8((a0 + 0x600u), 1u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F4u), 1u);
    }
done:
    return c.leave();
}

// ---- src/cod/00155138.c

// cOl22_setOpenFix
template <class Env>
bool f17E6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t e1{};
    int32_t cnt{};
    uint32_t e2{};
    int32_t c2{};
    uint32_t q_{};
    p = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((p + 0x601u))) != 0)
    {
        goto done;
    }
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        e1 = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        e1 = 0x0u;
    }
    if (e1 != 0x0u)
    {
        c2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, c2);
        if (c2 != 0)
        {
            e2 = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            e2 = 0x0u;
        }
        q_ = (e2 + 0x100u);
        c.putF((e2 + 0x100u), (-1.5707964f));
        c.put32((q_ + 0x4u), 0);
        c.put32((q_ + 0x8u), 0);
    }
    c.put8((p + 0x601u), 1u);
    c.put8((p + 0x600u), 0u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// cOl22_setCloseFix
template <class Env>
bool f17E738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t e1{};
    int32_t st{};
    int32_t cnt{};
    uint32_t e2{};
    int32_t c2{};
    uint32_t q_{};
    int32_t i2{};
    p = static_cast<uint32_t>(c.arg(0));
    st = static_cast<int32_t>(c.u8((p + 0x601u)));
    if (st != 1)
    {
        goto done;
    }
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    if (st < cnt)
    {
        e1 = static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), 4)))));
    }
    else
    {
        e1 = 0x0u;
    }
    if (e1 != 0x0u)
    {
        c2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, c2);
        i2 = 1;
        if (i2 < c2)
        {
            e2 = static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), 4)))));
        }
        else
        {
            e2 = 0x0u;
        }
        q_ = (e2 + 0x100u);
        c.putF((e2 + 0x100u), 1.5707964f);
        c.put32((q_ + 0x4u), 0);
        c.put32((q_ + 0x8u), 0);
    }
    c.put8((p + 0x601u), 0u);
    c.put8((p + 0x600u), 0u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/object/cOl22.c

// cOl22_isOpen
template <class Env>
bool f17E7D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0x601u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl22__tf
template <class Env>
bool f17E7D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x7859D8u;
    if (c.s32(0x7859D8u) == 0)
    {
        c.call(0x1B8058u, 0x17E7FCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17E814u, {I(p), I(0x422098u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017e828.c

// cOl23__ctor
template <class Env>
bool f17E828(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x17E850u, {I(a0)}); // func_001BBEB8
    s0 = (a0 + 0x650u);
    c.put32((a0 + 0x214u), 0x4220B0u);
    i = 0;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x17E880u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0017d460.c

// cOl23__dtor
template <class Env>
bool f17E8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x4220B0u);
    c.call(0x1BBF00u, 0x17E8CCu, {I(a0)}); // ResetActorState_1BBF00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017e8d8.c

// DoorBoxObj_constructWide
template <class Env>
bool f17E8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    int32_t hp{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17E8F8u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 2.13f;
    cb = 3.78f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), (fmul(c.f32(sp), (-0.5f))));
    c.put32((sp + 0x24u), 0);
    c.put32((sp + 0x28u), 0);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x17E980u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.put32((sp + 0x30u), 0);
        c.put32((sp + 0x34u), 0);
        c.put32((sp + 0x38u), 0);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x17E9B0u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    hp = 1;
    c.put16((self + 0x548u), static_cast<int16_t>(hp));
    c.put16((self + 0x54Au), static_cast<int16_t>(hp));
    d = (self + 0x610u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BD228u, 0x17E9E4u, {I(self)}); // cOmDoor_setObjCollision
    c.put8((self + 0x624u), static_cast<uint8_t>(hp));
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x17E9F8u, {I(self)}); // func_001BBF68
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 2);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BC0A0_0017EA28
template <class Env>
bool f17EA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BC0A0u, 0x17EA38u, {}); // func_001BC0A0
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl23__tf
template <class Env>
bool f17EA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7859E8u;
    if (!(c.s32(0x7859E8u) != 0))
    {
        c.call(0x1BD528u, 0x17EA6Cu, {}); // func_001BD528
        c.call(0x31EEA8u, 0x17EA84u, {I(s0), I(0x422160u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e598.c

// cOl24__ctor
template <class Env>
bool f17EA98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t self{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    self = a0;
    c.call(0x1BD580u, 0x17EAACu, {I(self)}); // func_001BD580
    c.put32((self + 0x214u), 0x422178u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d460.c

// cOl24__dtor
template <class Env>
bool f17EAD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x422178u);
    c.call(0x1BD650u, 0x17EAECu, {I(a0)}); // InitField214WithPtr429420_1BD650
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00122c48.c

// Obj_initPosVec600
template <class Env>
bool f17EAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17EB0Cu, {I(self)}); // func_001B6FB8
    c.putF(sp, 5.78f);
    c.putF((sp + 0x4u), 5.5f);
    c.putF((sp + 0x8u), 0.2f);
    c.putF((sp + 0xCu), 1.0f);
    d = (self + 0x600u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BDA00u, 0x17EB64u, {I(self)}); // cOmDoor_setObjCollisionCenterOnly
    c.call(0x1BD698u, 0x17EB6Cu, {I(self)}); // SetFlagBit_1BD698
    c.call(0x1BDD88u, 0x17EB80u, {I(self)}, {5.6f}); // func_001BDD88
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BD6B0_0017EB98
template <class Env>
bool f17EB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BD6B0u, 0x17EBA8u, {}); // func_001BD6B0
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl24__tf
template <class Env>
bool f17EBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7859F8u;
    if (!(c.s32(0x7859F8u) != 0))
    {
        c.call(0x1BDE00u, 0x17EBDCu, {}); // GetPilotClassDesc_1BDE00
        c.call(0x31EEA8u, 0x17EBF4u, {I(s0), I(0x422228u), I(0x785858u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017ec08.c

// cOl25__ctor
template <class Env>
bool f17EC08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17EC1Cu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x422240u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017e058.c

// cGameObj_destructSubclass
template <class Env>
bool f17EC40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422240u);
    c.call(0x305778u, 0x17EC74u, {I(0x7419A0u), I(637)}); // espSys_effDataRelease
    c.call(0x1B6F38u, 0x17EC80u, {I(self), I(flag)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/0017ec98.c

// cOmBase_initEffData27D
template <class Env>
bool f17EC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t res{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17ECACu, {I(self)}); // func_001B6FB8
    res = static_cast<int32_t>(c.u32((self + 0x304u)));
    c.call(0x305758u, 0x17ECC8u, {I(0x7419A0u), I(637), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(res, 12)))), res))))}); // espSys_effDataRegist
    c.call(0x306528u, 0x17ECE8u, {I(637), I(1), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_17EDC8
template <class Env>
bool f17EDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0017EDD0
template <class Env>
bool f17EDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17EDE0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl25__tf
template <class Env>
bool f17EDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785A08u;
    if (!(c.s32(0x785A08u) != 0))
    {
        c.call(0x1B8058u, 0x17EE14u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17EE2Cu, {I(s0), I(0x4222F0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017ee40.c

// cOl26__ctor
template <class Env>
bool f17EE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17EE54u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x422308u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d460.c

// cOl26__dtor
template <class Env>
bool f17EE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x422308u);
    c.call(0x1B6F38u, 0x17EE94u, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017eea0.c

// cOl26_Initialize
template <class Env>
bool f17EEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17EEB4u, {I(a0)}); // func_001B6FB8
    c.put32((a0 + 0x250u), c.s32((a0 + 0x250u)) | 0x10000);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_17F1C8
template <class Env>
bool f17F1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0017F1D0
template <class Env>
bool f17F1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17F1E0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/object/cOl26.c

// cOl26_setOpen
template <class Env>
bool f17F1F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x600u))) == 0)
    {
        c.put8((a0 + 0x2F7u), 0u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F4u), 1u);
    }
done:
    return c.leave();
}

// cOl26_isOpen
template <class Env>
bool f17F218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0x600u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl26__tf
template <class Env>
bool f17F220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785A18u;
    if (!(c.s32(0x785A18u) != 0))
    {
        c.call(0x1B8058u, 0x17F244u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17F25Cu, {I(s0), I(0x4223B8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017f270.c

// cOl28__ctor
template <class Env>
bool f17F270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x17F298u, {I(a0)}); // func_001BBEB8
    s0 = (a0 + 0x650u);
    c.put32((a0 + 0x214u), 0x4223D0u);
    i = 0;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x17F2C8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0017d460.c

// cOl28__dtor
template <class Env>
bool f17F2F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x4223D0u);
    c.call(0x1BBF00u, 0x17F314u, {I(a0)}); // ResetActorState_1BBF00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017f320.c

// DoorBoxObj_constructWideB
template <class Env>
bool f17F320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    int32_t hp{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17F340u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 2.13f;
    cb = 3.78f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), (fmul(c.f32(sp), (-0.5f))));
    c.put32((sp + 0x24u), 0);
    c.put32((sp + 0x28u), 0);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x17F3C8u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.put32((sp + 0x30u), 0);
        c.put32((sp + 0x34u), 0);
        c.put32((sp + 0x38u), 0);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x17F3F8u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    hp = 1;
    c.put16((self + 0x548u), static_cast<int16_t>(hp));
    c.put16((self + 0x54Au), static_cast<int16_t>(hp));
    d = (self + 0x610u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BD228u, 0x17F42Cu, {I(self)}); // cOmDoor_setObjCollision
    c.put8((self + 0x624u), static_cast<uint8_t>(hp));
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x17F440u, {I(self)}); // func_001BBF68
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 2);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BC0A0_0017F470
template <class Env>
bool f17F470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BC0A0u, 0x17F480u, {}); // func_001BC0A0
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl28__tf
template <class Env>
bool f17F490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785A28u;
    if (!(c.s32(0x785A28u) != 0))
    {
        c.call(0x1BD528u, 0x17F4B4u, {}); // func_001BD528
        c.call(0x31EEA8u, 0x17F4CCu, {I(s0), I(0x422480u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017f4e0.c

// cOl29__ctor
template <class Env>
bool f17F4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17F4F4u, {I(a0)}); // InitFields_1B6E90
    p = (a0 + 0x600u);
    c.put32((a0 + 0x214u), 0x422498u);
    c.putQuad((a0 + 0x650u), vf0);
    c.putQuad((a0 + 0x660u), vf0);
    c.putQuad((a0 + 0x670u), vf0);
    c.putQuad((a0 + 0x680u), vf0);
    c.putQuad((a0 + 0x690u), vf0);
    c.putQuad((a0 + 0x6A0u), vf0);
    c.putQuad((a0 + 0x6B0u), vf0);
    c.putQuad((a0 + 0x6C0u), vf0);
    c.putQuad((a0 + 0x6D0u), vf0);
    c.putQuad((a0 + 0x6E0u), vf0);
    c.putQuad((a0 + 0x6F0u), vf0);
    c.putQuad((a0 + 0x700u), vf0);
    c.putQuad((a0 + 0x710u), vf0);
    c.putQuad((a0 + 0x720u), vf0);
    c.put8(p, 0);
    c.put8((p + 0x1u), 0);
    c.put8((p + 0x2u), 0);
    c.put32((p + 0x4u), 0);
    c.put32((p + 0x8u), 0);
    c.put32((p + 0x30u), 0);
    c.put32((p + 0x34u), 0);
    c.put32((p + 0x38u), 0);
    c.put32((p + 0x3Cu), 0);
    c.put32((p + 0x130u), 0);
    c.put32((p + 0x134u), 0);
    c.put32((p + 0x138u), 0);
    c.put32((p + 0x13Cu), 0);
    i = 0u;
    q_ = (p + 0xCu);
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(q_, 0);
            q_ = q_ + static_cast<uint32_t>(4);
        }
        i = i + 1u;
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d460.c

// cOl29__dtor
template <class Env>
bool f17F5A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x422498u);
    c.call(0x1B6F38u, 0x17F5C4u, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001551c0.c

// cOl29_Initialize
template <class Env>
bool f17F5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17F5E0u, {I(a0)}); // func_001B6FB8
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// ClearBytes_764_765_17F6B0
template <class Env>
bool f17F6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put8((static_cast<uint32_t>(a0) + 0x765u), 0);
    c.put8((static_cast<uint32_t>(a0) + 0x764u), 0);
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0017F990
template <class Env>
bool f17F990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17F9A0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/object/cOl29.c

// cOl29_setOpen
template <class Env>
bool f17F9B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x764u))) == 0)
    {
        c.put8((a0 + 0x2F7u), 0u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F4u), 1u);
    }
done:
    return c.leave();
}

// cOl29_setClose
template <class Env>
bool f17F9D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x764u))) == 1)
    {
        c.put8((a0 + 0x2F7u), 0u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F4u), 2u);
    }
done:
    return c.leave();
}

// cOl29_setOpenFix
template <class Env>
bool f17FA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t vt{};
    int16_t off{};
    uint32_t fp{};
    uint32_t src{};
    uint32_t t1{};
    uint32_t vt2{};
    int16_t off2{};
    uint32_t fp2{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x764u))) == 0)
    {
        vt = c.u32((a0 + 0x214u));
        off = c.s16((vt + 0x80u));
        fp = c.u32((vt + 0x84u));
        c.callAt(fp, 0x17FA30u, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off))))});
        t1 = static_cast<uint32_t>(c.v0());
        src = t1;
        vf4 = c.quad(src);
        c.putQuad(sp, vf4);
        vt2 = c.u32((a0 + 0x214u));
        off2 = c.s16((vt2 + 0x70u));
        fp2 = c.u32((vt2 + 0x74u));
        c.callAt(fp2, 0x17FA50u, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off2)))), I(sp)});
        c.put8((a0 + 0x764u), 1u);
        c.put8((a0 + 0x2F4u), 0u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl29_setCloseFix
template <class Env>
bool f17FA78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t vt{};
    int16_t off{};
    uint32_t fp{};
    uint32_t src{};
    uint32_t t1{};
    uint32_t vt2{};
    int16_t off2{};
    uint32_t fp2{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x764u))) == 1)
    {
        vt = c.u32((a0 + 0x214u));
        off = c.s16((vt + 0x80u));
        fp = c.u32((vt + 0x84u));
        c.callAt(fp, 0x17FAACu, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off))))});
        t1 = static_cast<uint32_t>(c.v0());
        src = t1;
        vf4 = c.quad(src);
        c.putQuad(sp, vf4);
        vt2 = c.u32((a0 + 0x214u));
        off2 = c.s16((vt2 + 0x70u));
        fp2 = c.u32((vt2 + 0x74u));
        c.callAt(fp2, 0x17FACCu, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off2)))), I(sp)});
        c.put8((a0 + 0x764u), 0u);
        c.put8((a0 + 0x2F4u), 0u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl29_isOpen
template <class Env>
bool f17FAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0x764u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl29__tf
template <class Env>
bool f17FAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785A38u;
    if (!(c.s32(0x785A38u) != 0))
    {
        c.call(0x1B8058u, 0x17FB1Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17FB34u, {I(s0), I(0x422548u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017fb48.c

// cOl2b__ctor
template <class Env>
bool f17FB48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t p{};
    int32_t i{};
    uint32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17FB5Cu, {I(obj)}); // InitFields_1B6E90
    c.put32((obj + 0x214u), 0x422560u);
    p = (obj + 0x600u);
    i = 2;
    for (;;)
    {
        {
            c.putQuad((p + 0x50u), vf0);
            c.putQuad((p + 0x60u), vf0);
            c.putQuad((p + 0x70u), vf0);
            c.putQuad((p + 0x80u), vf0);
            c.putQuad((p + 0x90u), vf0);
            c.putQuad((p + 0xA0u), vf0);
            c.putQuad((p + 0xB0u), vf0);
            c.putQuad((p + 0xC0u), vf0);
            c.putQuad((p + 0xD0u), vf0);
            c.putQuad((p + 0xE0u), vf0);
            c.putQuad((p + 0xF0u), vf0);
            c.putQuad((p + 0x100u), vf0);
            c.putQuad((p + 0x110u), vf0);
            c.putQuad((p + 0x120u), vf0);
            c.put8(p, 0);
            c.put8((p + 0x1u), 0);
            c.put8((p + 0x2u), 0);
            c.put32((p + 0x4u), 0);
            c.put32((p + 0x8u), 0);
            c.put32((p + 0x30u), 0);
            c.put32((p + 0x34u), 0);
            c.put32((p + 0x38u), 0);
            c.put32((p + 0x3Cu), 0);
            c.put32((p + 0x130u), 0);
            c.put32((p + 0x134u), 0);
            c.put32((p + 0x138u), 0);
            c.put32((p + 0x13Cu), 0);
            j = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(j < 8u)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.put32(((p + (j * 4u)) + 0xCu), 0);
                }
                j = j + 1u;
            }
            p = p + static_cast<uint32_t>(352);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d460.c

// cOl2b__dtor
template <class Env>
bool f17FC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x422560u);
    c.call(0x1B6F38u, 0x17FC4Cu, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00143b70.c

// cOl2b_startOpening
template <class Env>
bool f17FC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17FC6Cu, {I(self)}); // func_001B6FB8
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 8);
    c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
    c.put8((self + 0xA29u), 0u);
    c.put8((self + 0xA28u), 0u);
    c.put32((self + 0xA24u), 2);
    c.call(0x180388u, 0x17FCA0u, {I(self)}); // cOl2b_setOpenFix
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_17FD78
template <class Env>
bool f17FD78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0017FD80
template <class Env>
bool f17FD80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17FD90u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}
}

extern const Function kCode17[262] = {
    {"cOmHitVolume_setupCylinder", 0x170050u, &callEntry<&f170050<kamite::native::RealEnv>>, &g_held<&f170050<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00170130", 0x170130u, &callEntry<&f170130<kamite::native::RealEnv>>, &g_held<&f170130<kamite::native::RealEnv>>},
    {"func_00170150", 0x170150u, &callEntry<&f170150<kamite::native::RealEnv>>, &g_held<&f170150<kamite::native::RealEnv>>},
    {"func_00170188", 0x170188u, &callEntry<&f170188<kamite::native::RealEnv>>, &g_held<&f170188<kamite::native::RealEnv>>},
    {"GetOrInitSingleton7857D8_170200", 0x170200u, &callEntry<&f170200<kamite::native::RealEnv>>, &g_held<&f170200<kamite::native::RealEnv>>},
    {"InitObjVU0Fields8Slots_170250", 0x170250u, &callEntry<&f170250<kamite::native::RealEnv>>, &g_held<&f170250<kamite::native::RealEnv>>},
    {"FreeObjResourceAndDestroyB_1702D8", 0x1702D8u, &callEntry<&f1702D8<kamite::native::RealEnv>>, &g_held<&f1702D8<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupCylinderH4", 0x170338u, &callEntry<&f170338<kamite::native::RealEnv>>, &g_held<&f170338<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00170418", 0x170418u, &callEntry<&f170418<kamite::native::RealEnv>>, &g_held<&f170418<kamite::native::RealEnv>>},
    {"func_00170438", 0x170438u, &callEntry<&f170438<kamite::native::RealEnv>>, &g_held<&f170438<kamite::native::RealEnv>>},
    {"func_00170470", 0x170470u, &callEntry<&f170470<kamite::native::RealEnv>>, &g_held<&f170470<kamite::native::RealEnv>>},
    {"GetOrInitSingleton7857E8_1704E8", 0x1704E8u, &callEntry<&f1704E8<kamite::native::RealEnv>>, &g_held<&f1704E8<kamite::native::RealEnv>>},
    {"InitObjSetVtable4205E0_170538", 0x170538u, &callEntry<&f170538<kamite::native::RealEnv>>, &g_held<&f170538<kamite::native::RealEnv>>},
    {"FreeObjResourceAndDestroyD_170570", 0x170570u, &callEntry<&f170570<kamite::native::RealEnv>>, &g_held<&f170570<kamite::native::RealEnv>>},
    {"cOl06_Initialize", 0x1705D0u, &callEntry<&f1705D0<kamite::native::RealEnv>>, &g_held<&f1705D0<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_001706E0", 0x1706E0u, &callEntry<&f1706E0<kamite::native::RealEnv>>, &g_held<&f1706E0<kamite::native::RealEnv>>},
    {"InitObjVU0Slots0A0C_170700", 0x170700u, &callEntry<&f170700<kamite::native::RealEnv>>, &g_held<&f170700<kamite::native::RealEnv>>},
    {"GetOrInit_D_007857F8_170778", 0x170778u, &callEntry<&f170778<kamite::native::RealEnv>>, &g_held<&f170778<kamite::native::RealEnv>>},
    {"InitObjSetVtable4206B0_1707C8", 0x1707C8u, &callEntry<&f1707C8<kamite::native::RealEnv>>, &g_held<&f1707C8<kamite::native::RealEnv>>},
    {"FreeObjResourceAndDestroyE_170800", 0x170800u, &callEntry<&f170800<kamite::native::RealEnv>>, &g_held<&f170800<kamite::native::RealEnv>>},
    {"cOl07_Initialize", 0x170860u, &callEntry<&f170860<kamite::native::RealEnv>>, &g_held<&f170860<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_00170970", 0x170970u, &callEntry<&f170970<kamite::native::RealEnv>>, &g_held<&f170970<kamite::native::RealEnv>>},
    {"InitActorVU0Slots0A0C_170990", 0x170990u, &callEntry<&f170990<kamite::native::RealEnv>>, &g_held<&f170990<kamite::native::RealEnv>>},
    {"GetOrInitSingleton785818_170A08", 0x170A08u, &callEntry<&f170A08<kamite::native::RealEnv>>, &g_held<&f170A08<kamite::native::RealEnv>>},
    {"InitActorSetVtable_170A58", 0x170A58u, &callEntry<&f170A58<kamite::native::RealEnv>>, &g_held<&f170A58<kamite::native::RealEnv>>},
    {"FreeActorVtableState_170A90", 0x170A90u, &callEntry<&f170A90<kamite::native::RealEnv>>, &g_held<&f170A90<kamite::native::RealEnv>>},
    {"cOl08_Initialize", 0x170AF0u, &callEntry<&f170AF0<kamite::native::RealEnv>>, &g_held<&f170AF0<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_00170C00", 0x170C00u, &callEntry<&f170C00<kamite::native::RealEnv>>, &g_held<&f170C00<kamite::native::RealEnv>>},
    {"InitActorVU0Slots0A0CB_170C20", 0x170C20u, &callEntry<&f170C20<kamite::native::RealEnv>>, &g_held<&f170C20<kamite::native::RealEnv>>},
    {"GetOrInitSingleton785828_170C98", 0x170C98u, &callEntry<&f170C98<kamite::native::RealEnv>>, &g_held<&f170C98<kamite::native::RealEnv>>},
    {"InitActorSetVtable2_170CE8", 0x170CE8u, &callEntry<&f170CE8<kamite::native::RealEnv>>, &g_held<&f170CE8<kamite::native::RealEnv>>},
    {"FreeActorVtableState2_170D20", 0x170D20u, &callEntry<&f170D20<kamite::native::RealEnv>>, &g_held<&f170D20<kamite::native::RealEnv>>},
    {"cOl09_Initialize", 0x170D80u, &callEntry<&f170D80<kamite::native::RealEnv>>, &g_held<&f170D80<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_00170E90", 0x170E90u, &callEntry<&f170E90<kamite::native::RealEnv>>, &g_held<&f170E90<kamite::native::RealEnv>>},
    {"GetOrInitSingleton785838_170EB0", 0x170EB0u, &callEntry<&f170EB0<kamite::native::RealEnv>>, &g_held<&f170EB0<kamite::native::RealEnv>>},
    {"InitActorBD580Vtable_170F00", 0x170F00u, &callEntry<&f170F00<kamite::native::RealEnv>>, &g_held<&f170F00<kamite::native::RealEnv>>},
    {"cOl0a__dtor", 0x170F38u, &callEntry<&f170F38<kamite::native::RealEnv>>, &g_held<&f170F38<kamite::native::RealEnv>>},
    {"cOmSized_startC", 0x170F60u, &callEntry<&f170F60<kamite::native::RealEnv>>, &g_held<&f170F60<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_00171000", 0x171000u, &callEntry<&f171000<kamite::native::RealEnv>>, &g_held<&f171000<kamite::native::RealEnv>>},
    {"GetOrInitSingleton785848_171020", 0x171020u, &callEntry<&f171020<kamite::native::RealEnv>>, &g_held<&f171020<kamite::native::RealEnv>>},
    {"cOl0c__ctor", 0x171070u, &callEntry<&f171070<kamite::native::RealEnv>>, &g_held<&f171070<kamite::native::RealEnv>>},
    {"VtObj_destroyDerived", 0x1710F0u, &callEntry<&f1710F0<kamite::native::RealEnv>>, &g_held<&f1710F0<kamite::native::RealEnv>>},
    {"cOl0c_Initialize", 0x171140u, &callEntry<&f171140<kamite::native::RealEnv>>, &g_held<&f171140<kamite::native::RealEnv>>},
    {"func_001712C8", 0x1712C8u, &callEntry<&f1712C8<kamite::native::RealEnv>>, &g_held<&f1712C8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001717A0", 0x1717A0u, &callEntry<&f1717A0<kamite::native::RealEnv>>, &g_held<&f1717A0<kamite::native::RealEnv>>},
    {"func_001717C0", 0x1717C0u, &callEntry<&f1717C0<kamite::native::RealEnv>>, &g_held<&f1717C0<kamite::native::RealEnv>>},
    {"cEm_copyPosAndRefresh", 0x171A08u, &callEntry<&f171A08<kamite::native::RealEnv>>, &g_held<&f171A08<kamite::native::RealEnv>>},
    {"cOl0c_setRot", 0x171A70u, &callEntry<&f171A70<kamite::native::RealEnv>>, &g_held<&f171A70<kamite::native::RealEnv>>},
    {"GetSingleton785868_171AB8", 0x171AB8u, &callEntry<&f171AB8<kamite::native::RealEnv>>, &g_held<&f171AB8<kamite::native::RealEnv>>},
    {"cOl0d__ctor", 0x171B10u, &callEntry<&f171B10<kamite::native::RealEnv>>, &g_held<&f171B10<kamite::native::RealEnv>>},
    {"cOl0d__dtor", 0x171B48u, &callEntry<&f171B48<kamite::native::RealEnv>>, &g_held<&f171B48<kamite::native::RealEnv>>},
    {"cOmSized_startLarge", 0x171B70u, &callEntry<&f171B70<kamite::native::RealEnv>>, &g_held<&f171B70<kamite::native::RealEnv>>},
    {"Tramp_func_001BD6B0_00171C20", 0x171C20u, &callEntry<&f171C20<kamite::native::RealEnv>>, &g_held<&f171C20<kamite::native::RealEnv>>},
    {"cOl0d__tf", 0x171C40u, &callEntry<&f171C40<kamite::native::RealEnv>>, &g_held<&f171C40<kamite::native::RealEnv>>},
    {"cOl0e__ctor", 0x171C90u, &callEntry<&f171C90<kamite::native::RealEnv>>, &g_held<&f171C90<kamite::native::RealEnv>>},
    {"ReleaseObjSlotsAndEffect", 0x171D20u, &callEntry<&f171D20<kamite::native::RealEnv>>, &g_held<&f171D20<kamite::native::RealEnv>>},
    {"cOl0e_Initialize", 0x171DE8u, &callEntry<&f171DE8<kamite::native::RealEnv>>, &g_held<&f171DE8<kamite::native::RealEnv>>},
    {"cOmLifeCounter_checkHit", 0x172490u, &callEntry<&f172490<kamite::native::RealEnv>>, &g_held<&f172490<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00173198", 0x173198u, &callEntry<&f173198<kamite::native::RealEnv>>, &g_held<&f173198<kamite::native::RealEnv>>},
    {"cEm00_startStagger", 0x1731B8u, &callEntry<&f1731B8<kamite::native::RealEnv>>, &g_held<&f1731B8<kamite::native::RealEnv>>},
    {"func_001733B0", 0x1733B0u, &callEntry<&f1733B0<kamite::native::RealEnv>>, &g_held<&f1733B0<kamite::native::RealEnv>>},
    {"func_00173638", 0x173638u, &callEntry<&f173638<kamite::native::RealEnv>>, &g_held<&f173638<kamite::native::RealEnv>>},
    {"func_001736A8", 0x1736A8u, &callEntry<&f1736A8<kamite::native::RealEnv>>, &g_held<&f1736A8<kamite::native::RealEnv>>},
    {"cOl0e_setFake", 0x173820u, &callEntry<&f173820<kamite::native::RealEnv>>, &g_held<&f173820<kamite::native::RealEnv>>},
    {"GetField_54_173900", 0x173900u, &leafEntry<&f173900<kamite::native::RealEnv>>, &g_held<&f173900<kamite::native::RealEnv>>},
    {"CopyVec3ToField20_173908", 0x173908u, &leafEntry<&f173908<kamite::native::RealEnv>>, &g_held<&f173908<kamite::native::RealEnv>>},
    {"CopyVec3ToField30_173938", 0x173938u, &leafEntry<&f173938<kamite::native::RealEnv>>, &g_held<&f173938<kamite::native::RealEnv>>},
    {"CopyVec3ToField40_173968", 0x173968u, &leafEntry<&f173968<kamite::native::RealEnv>>, &g_held<&f173968<kamite::native::RealEnv>>},
    {"Obj0000_Set_Field_50_173998", 0x173998u, &leafEntry<&f173998<kamite::native::RealEnv>>, &g_held<&f173998<kamite::native::RealEnv>>},
    {"cOl0e__tf", 0x1739A0u, &callEntry<&f1739A0<kamite::native::RealEnv>>, &g_held<&f1739A0<kamite::native::RealEnv>>},
    {"cOl10__ctor", 0x1739F0u, &callEntry<&f1739F0<kamite::native::RealEnv>>, &g_held<&f1739F0<kamite::native::RealEnv>>},
    {"cOl10__dtor", 0x173A78u, &callEntry<&f173A78<kamite::native::RealEnv>>, &g_held<&f173A78<kamite::native::RealEnv>>},
    {"cOl10_Initialize", 0x173AD8u, &callEntry<&f173AD8<kamite::native::RealEnv>>, &g_held<&f173AD8<kamite::native::RealEnv>>},
    {"func_00173DE8", 0x173DE8u, &callEntry<&f173DE8<kamite::native::RealEnv>>, &g_held<&f173DE8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001741E8", 0x1741E8u, &callEntry<&f1741E8<kamite::native::RealEnv>>, &g_held<&f1741E8<kamite::native::RealEnv>>},
    {"func_00174208", 0x174208u, &callEntry<&f174208<kamite::native::RealEnv>>, &g_held<&f174208<kamite::native::RealEnv>>},
    {"func_00174448", 0x174448u, &callEntry<&f174448<kamite::native::RealEnv>>, &g_held<&f174448<kamite::native::RealEnv>>},
    {"func_00174650", 0x174650u, &callEntry<&f174650<kamite::native::RealEnv>>, &g_held<&f174650<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepJ", 0x1746B0u, &leafEntry<&f1746B0<kamite::native::RealEnv>>, &g_held<&f1746B0<kamite::native::RealEnv>>},
    {"cOl10__tf", 0x174758u, &callEntry<&f174758<kamite::native::RealEnv>>, &g_held<&f174758<kamite::native::RealEnv>>},
    {"cOl11__ctor", 0x1747A8u, &callEntry<&f1747A8<kamite::native::RealEnv>>, &g_held<&f1747A8<kamite::native::RealEnv>>},
    {"cOl11__dtor", 0x174830u, &callEntry<&f174830<kamite::native::RealEnv>>, &g_held<&f174830<kamite::native::RealEnv>>},
    {"cOl11_Initialize", 0x174890u, &callEntry<&f174890<kamite::native::RealEnv>>, &g_held<&f174890<kamite::native::RealEnv>>},
    {"func_00174BB0", 0x174BB0u, &callEntry<&f174BB0<kamite::native::RealEnv>>, &g_held<&f174BB0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00174FB0", 0x174FB0u, &callEntry<&f174FB0<kamite::native::RealEnv>>, &g_held<&f174FB0<kamite::native::RealEnv>>},
    {"func_00174FD0", 0x174FD0u, &callEntry<&f174FD0<kamite::native::RealEnv>>, &g_held<&f174FD0<kamite::native::RealEnv>>},
    {"func_00175220", 0x175220u, &callEntry<&f175220<kamite::native::RealEnv>>, &g_held<&f175220<kamite::native::RealEnv>>},
    {"func_00175450", 0x175450u, &callEntry<&f175450<kamite::native::RealEnv>>, &g_held<&f175450<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepK", 0x1754B0u, &leafEntry<&f1754B0<kamite::native::RealEnv>>, &g_held<&f1754B0<kamite::native::RealEnv>>},
    {"cOl11__tf", 0x175558u, &callEntry<&f175558<kamite::native::RealEnv>>, &g_held<&f175558<kamite::native::RealEnv>>},
    {"cOl12__ctor", 0x1755A8u, &callEntry<&f1755A8<kamite::native::RealEnv>>, &g_held<&f1755A8<kamite::native::RealEnv>>},
    {"cOl12__dtor", 0x175630u, &callEntry<&f175630<kamite::native::RealEnv>>, &g_held<&f175630<kamite::native::RealEnv>>},
    {"cOl12_Initialize", 0x1756D8u, &callEntry<&f1756D8<kamite::native::RealEnv>>, &g_held<&f1756D8<kamite::native::RealEnv>>},
    {"func_00175E00", 0x175E00u, &callEntry<&f175E00<kamite::native::RealEnv>>, &g_held<&f175E00<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00176738", 0x176738u, &callEntry<&f176738<kamite::native::RealEnv>>, &g_held<&f176738<kamite::native::RealEnv>>},
    {"func_00176758", 0x176758u, &callEntry<&f176758<kamite::native::RealEnv>>, &g_held<&f176758<kamite::native::RealEnv>>},
    {"func_001769E0", 0x1769E0u, &callEntry<&f1769E0<kamite::native::RealEnv>>, &g_held<&f1769E0<kamite::native::RealEnv>>},
    {"func_00176A50", 0x176A50u, &callEntry<&f176A50<kamite::native::RealEnv>>, &g_held<&f176A50<kamite::native::RealEnv>>},
    {"cOl12__tf", 0x176BE0u, &callEntry<&f176BE0<kamite::native::RealEnv>>, &g_held<&f176BE0<kamite::native::RealEnv>>},
    {"cOl13__ctor", 0x176C30u, &callEntry<&f176C30<kamite::native::RealEnv>>, &g_held<&f176C30<kamite::native::RealEnv>>},
    {"cOl13__dtor", 0x176CB8u, &callEntry<&f176CB8<kamite::native::RealEnv>>, &g_held<&f176CB8<kamite::native::RealEnv>>},
    {"cOl13_Initialize", 0x176D60u, &callEntry<&f176D60<kamite::native::RealEnv>>, &g_held<&f176D60<kamite::native::RealEnv>>},
    {"func_00177488", 0x177488u, &callEntry<&f177488<kamite::native::RealEnv>>, &g_held<&f177488<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00177DC0", 0x177DC0u, &callEntry<&f177DC0<kamite::native::RealEnv>>, &g_held<&f177DC0<kamite::native::RealEnv>>},
    {"func_00177DE0", 0x177DE0u, &callEntry<&f177DE0<kamite::native::RealEnv>>, &g_held<&f177DE0<kamite::native::RealEnv>>},
    {"func_00178068", 0x178068u, &callEntry<&f178068<kamite::native::RealEnv>>, &g_held<&f178068<kamite::native::RealEnv>>},
    {"func_001780D8", 0x1780D8u, &callEntry<&f1780D8<kamite::native::RealEnv>>, &g_held<&f1780D8<kamite::native::RealEnv>>},
    {"cOl13__tf", 0x178268u, &callEntry<&f178268<kamite::native::RealEnv>>, &g_held<&f178268<kamite::native::RealEnv>>},
    {"cOl14__ctor", 0x1782B8u, &callEntry<&f1782B8<kamite::native::RealEnv>>, &g_held<&f1782B8<kamite::native::RealEnv>>},
    {"cOl14__dtor", 0x178340u, &callEntry<&f178340<kamite::native::RealEnv>>, &g_held<&f178340<kamite::native::RealEnv>>},
    {"cOl14_Initialize", 0x178368u, &callEntry<&f178368<kamite::native::RealEnv>>, &g_held<&f178368<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_001784F8", 0x1784F8u, &callEntry<&f1784F8<kamite::native::RealEnv>>, &g_held<&f1784F8<kamite::native::RealEnv>>},
    {"cOl14__tf", 0x178518u, &callEntry<&f178518<kamite::native::RealEnv>>, &g_held<&f178518<kamite::native::RealEnv>>},
    {"cOl15__ctor", 0x178568u, &callEntry<&f178568<kamite::native::RealEnv>>, &g_held<&f178568<kamite::native::RealEnv>>},
    {"cOl15__dtor", 0x1785F0u, &callEntry<&f1785F0<kamite::native::RealEnv>>, &g_held<&f1785F0<kamite::native::RealEnv>>},
    {"cOl15_Initialize", 0x178618u, &callEntry<&f178618<kamite::native::RealEnv>>, &g_held<&f178618<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_001787A0", 0x1787A0u, &callEntry<&f1787A0<kamite::native::RealEnv>>, &g_held<&f1787A0<kamite::native::RealEnv>>},
    {"cOl15__tf", 0x1787C0u, &callEntry<&f1787C0<kamite::native::RealEnv>>, &g_held<&f1787C0<kamite::native::RealEnv>>},
    {"cOl16__ctor", 0x178810u, &callEntry<&f178810<kamite::native::RealEnv>>, &g_held<&f178810<kamite::native::RealEnv>>},
    {"cOl16__dtor", 0x178848u, &callEntry<&f178848<kamite::native::RealEnv>>, &g_held<&f178848<kamite::native::RealEnv>>},
    {"cOl16_Initialize", 0x178870u, &callEntry<&f178870<kamite::native::RealEnv>>, &g_held<&f178870<kamite::native::RealEnv>>},
    {"NoOp_178978", 0x178978u, &leafEntry<&f178978<kamite::native::RealEnv>>, &g_held<&f178978<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001789F8", 0x1789F8u, &callEntry<&f1789F8<kamite::native::RealEnv>>, &g_held<&f1789F8<kamite::native::RealEnv>>},
    {"cOl16__tf", 0x178A18u, &callEntry<&f178A18<kamite::native::RealEnv>>, &g_held<&f178A18<kamite::native::RealEnv>>},
    {"cOl17__ctor", 0x178A70u, &callEntry<&f178A70<kamite::native::RealEnv>>, &g_held<&f178A70<kamite::native::RealEnv>>},
    {"cOl17__dtor", 0x178AF8u, &callEntry<&f178AF8<kamite::native::RealEnv>>, &g_held<&f178AF8<kamite::native::RealEnv>>},
    {"cOl17_Initialize", 0x178B20u, &callEntry<&f178B20<kamite::native::RealEnv>>, &g_held<&f178B20<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00178CC0", 0x178CC0u, &callEntry<&f178CC0<kamite::native::RealEnv>>, &g_held<&f178CC0<kamite::native::RealEnv>>},
    {"cOl17__tf", 0x178CE0u, &callEntry<&f178CE0<kamite::native::RealEnv>>, &g_held<&f178CE0<kamite::native::RealEnv>>},
    {"cOl18__ctor", 0x178D30u, &callEntry<&f178D30<kamite::native::RealEnv>>, &g_held<&f178D30<kamite::native::RealEnv>>},
    {"cOl18__dtor", 0x178DB8u, &callEntry<&f178DB8<kamite::native::RealEnv>>, &g_held<&f178DB8<kamite::native::RealEnv>>},
    {"cOmHitVolume_initTakeBox", 0x178E18u, &callEntry<&f178E18<kamite::native::RealEnv>>, &g_held<&f178E18<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00178F58", 0x178F58u, &callEntry<&f178F58<kamite::native::RealEnv>>, &g_held<&f178F58<kamite::native::RealEnv>>},
    {"cOl18__tf", 0x178F78u, &callEntry<&f178F78<kamite::native::RealEnv>>, &g_held<&f178F78<kamite::native::RealEnv>>},
    {"cOl19__ctor", 0x178FC8u, &callEntry<&f178FC8<kamite::native::RealEnv>>, &g_held<&f178FC8<kamite::native::RealEnv>>},
    {"cOl19__dtor", 0x179050u, &callEntry<&f179050<kamite::native::RealEnv>>, &g_held<&f179050<kamite::native::RealEnv>>},
    {"cOmBase_setupSphereVolume", 0x1790B0u, &callEntry<&f1790B0<kamite::native::RealEnv>>, &g_held<&f1790B0<kamite::native::RealEnv>>},
    {"func_00179358", 0x179358u, &callEntry<&f179358<kamite::native::RealEnv>>, &g_held<&f179358<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00179798", 0x179798u, &callEntry<&f179798<kamite::native::RealEnv>>, &g_held<&f179798<kamite::native::RealEnv>>},
    {"func_001797B8", 0x1797B8u, &callEntry<&f1797B8<kamite::native::RealEnv>>, &g_held<&f1797B8<kamite::native::RealEnv>>},
    {"func_001799F8", 0x1799F8u, &callEntry<&f1799F8<kamite::native::RealEnv>>, &g_held<&f1799F8<kamite::native::RealEnv>>},
    {"func_00179C00", 0x179C00u, &callEntry<&f179C00<kamite::native::RealEnv>>, &g_held<&f179C00<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepL", 0x179C60u, &leafEntry<&f179C60<kamite::native::RealEnv>>, &g_held<&f179C60<kamite::native::RealEnv>>},
    {"cOl19__tf", 0x179D08u, &callEntry<&f179D08<kamite::native::RealEnv>>, &g_held<&f179D08<kamite::native::RealEnv>>},
    {"cOl1a__ctor", 0x179D58u, &callEntry<&f179D58<kamite::native::RealEnv>>, &g_held<&f179D58<kamite::native::RealEnv>>},
    {"cOl1a__dtor", 0x179DE0u, &callEntry<&f179DE0<kamite::native::RealEnv>>, &g_held<&f179DE0<kamite::native::RealEnv>>},
    {"cOl1a_Initialize", 0x179E40u, &callEntry<&f179E40<kamite::native::RealEnv>>, &g_held<&f179E40<kamite::native::RealEnv>>},
    {"func_0017A108", 0x17A108u, &callEntry<&f17A108<kamite::native::RealEnv>>, &g_held<&f17A108<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017A508", 0x17A508u, &callEntry<&f17A508<kamite::native::RealEnv>>, &g_held<&f17A508<kamite::native::RealEnv>>},
    {"func_0017A528", 0x17A528u, &callEntry<&f17A528<kamite::native::RealEnv>>, &g_held<&f17A528<kamite::native::RealEnv>>},
    {"func_0017A778", 0x17A778u, &callEntry<&f17A778<kamite::native::RealEnv>>, &g_held<&f17A778<kamite::native::RealEnv>>},
    {"func_0017A980", 0x17A980u, &callEntry<&f17A980<kamite::native::RealEnv>>, &g_held<&f17A980<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepM", 0x17A9E0u, &leafEntry<&f17A9E0<kamite::native::RealEnv>>, &g_held<&f17A9E0<kamite::native::RealEnv>>},
    {"cOl1a__tf", 0x17AA88u, &callEntry<&f17AA88<kamite::native::RealEnv>>, &g_held<&f17AA88<kamite::native::RealEnv>>},
    {"cOl1b__ctor", 0x17AAD8u, &callEntry<&f17AAD8<kamite::native::RealEnv>>, &g_held<&f17AAD8<kamite::native::RealEnv>>},
    {"cOl1b__dtor", 0x17AC30u, &callEntry<&f17AC30<kamite::native::RealEnv>>, &g_held<&f17AC30<kamite::native::RealEnv>>},
    {"cOl1b_Initialize", 0x17AC90u, &callEntry<&f17AC90<kamite::native::RealEnv>>, &g_held<&f17AC90<kamite::native::RealEnv>>},
    {"SetField_606_17AEA0", 0x17AEA0u, &leafEntry<&f17AEA0<kamite::native::RealEnv>>, &g_held<&f17AEA0<kamite::native::RealEnv>>},
    {"cOl1b_update", 0x17B010u, &callEntry<&f17B010<kamite::native::RealEnv>>, &g_held<&f17B010<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017B548", 0x17B548u, &callEntry<&f17B548<kamite::native::RealEnv>>, &g_held<&f17B548<kamite::native::RealEnv>>},
    {"cGameObj_getRaisedLockOnPos", 0x17B568u, &callEntry<&f17B568<kamite::native::RealEnv>>, &g_held<&f17B568<kamite::native::RealEnv>>},
    {"func_0017B5E0", 0x17B5E0u, &leafEntry<&f17B5E0<kamite::native::RealEnv>>, &g_held<&f17B5E0<kamite::native::RealEnv>>},
    {"cOl1b_setClose", 0x17B6E8u, &leafEntry<&f17B6E8<kamite::native::RealEnv>>, &g_held<&f17B6E8<kamite::native::RealEnv>>},
    {"cOl1b_setCloseFix", 0x17B718u, &leafEntry<&f17B718<kamite::native::RealEnv>>, &g_held<&f17B718<kamite::native::RealEnv>>},
    {"GetField_601_17B810", 0x17B810u, &leafEntry<&f17B810<kamite::native::RealEnv>>, &g_held<&f17B810<kamite::native::RealEnv>>},
    {"cOl1b_isActive", 0x17B818u, &leafEntry<&f17B818<kamite::native::RealEnv>>, &g_held<&f17B818<kamite::native::RealEnv>>},
    {"cOl1b__tf", 0x17B820u, &callEntry<&f17B820<kamite::native::RealEnv>>, &g_held<&f17B820<kamite::native::RealEnv>>},
    {"cOl1c__ctor", 0x17B870u, &callEntry<&f17B870<kamite::native::RealEnv>>, &g_held<&f17B870<kamite::native::RealEnv>>},
    {"cGameObj_destructWithSubD80", 0x17B8F0u, &callEntry<&f17B8F0<kamite::native::RealEnv>>, &g_held<&f17B8F0<kamite::native::RealEnv>>},
    {"cOl1c_Initialize", 0x17B940u, &callEntry<&f17B940<kamite::native::RealEnv>>, &g_held<&f17B940<kamite::native::RealEnv>>},
    {"func_0017BAF0", 0x17BAF0u, &callEntry<&f17BAF0<kamite::native::RealEnv>>, &g_held<&f17BAF0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017C008", 0x17C008u, &callEntry<&f17C008<kamite::native::RealEnv>>, &g_held<&f17C008<kamite::native::RealEnv>>},
    {"func_0017C028", 0x17C028u, &callEntry<&f17C028<kamite::native::RealEnv>>, &g_held<&f17C028<kamite::native::RealEnv>>},
    {"cGameObj_setPosAndRefresh", 0x17C3A0u, &callEntry<&f17C3A0<kamite::native::RealEnv>>, &g_held<&f17C3A0<kamite::native::RealEnv>>},
    {"cOl1c_setRot", 0x17C408u, &callEntry<&f17C408<kamite::native::RealEnv>>, &g_held<&f17C408<kamite::native::RealEnv>>},
    {"GetSingleton785978_17C450", 0x17C450u, &callEntry<&f17C450<kamite::native::RealEnv>>, &g_held<&f17C450<kamite::native::RealEnv>>},
    {"cOl1d__ctor", 0x17C4A8u, &callEntry<&f17C4A8<kamite::native::RealEnv>>, &g_held<&f17C4A8<kamite::native::RealEnv>>},
    {"cOl1d__dtor", 0x17C4E0u, &callEntry<&f17C4E0<kamite::native::RealEnv>>, &g_held<&f17C4E0<kamite::native::RealEnv>>},
    {"cOmSized_startB", 0x17C508u, &callEntry<&f17C508<kamite::native::RealEnv>>, &g_held<&f17C508<kamite::native::RealEnv>>},
    {"Tramp_func_001BD6B0_0017C5B0", 0x17C5B0u, &callEntry<&f17C5B0<kamite::native::RealEnv>>, &g_held<&f17C5B0<kamite::native::RealEnv>>},
    {"cOl1d__tf", 0x17C5D0u, &callEntry<&f17C5D0<kamite::native::RealEnv>>, &g_held<&f17C5D0<kamite::native::RealEnv>>},
    {"cOl1f__ctor", 0x17C620u, &callEntry<&f17C620<kamite::native::RealEnv>>, &g_held<&f17C620<kamite::native::RealEnv>>},
    {"cOl1f__dtor", 0x17C6A8u, &callEntry<&f17C6A8<kamite::native::RealEnv>>, &g_held<&f17C6A8<kamite::native::RealEnv>>},
    {"cOl1f_Initialize", 0x17C708u, &callEntry<&f17C708<kamite::native::RealEnv>>, &g_held<&f17C708<kamite::native::RealEnv>>},
    {"func_0017CA18", 0x17CA18u, &callEntry<&f17CA18<kamite::native::RealEnv>>, &g_held<&f17CA18<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017CE18", 0x17CE18u, &callEntry<&f17CE18<kamite::native::RealEnv>>, &g_held<&f17CE18<kamite::native::RealEnv>>},
    {"func_0017CE38", 0x17CE38u, &callEntry<&f17CE38<kamite::native::RealEnv>>, &g_held<&f17CE38<kamite::native::RealEnv>>},
    {"func_0017D078", 0x17D078u, &callEntry<&f17D078<kamite::native::RealEnv>>, &g_held<&f17D078<kamite::native::RealEnv>>},
    {"func_0017D280", 0x17D280u, &callEntry<&f17D280<kamite::native::RealEnv>>, &g_held<&f17D280<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepN", 0x17D2E0u, &leafEntry<&f17D2E0<kamite::native::RealEnv>>, &g_held<&f17D2E0<kamite::native::RealEnv>>},
    {"cOl1f__tf", 0x17D388u, &callEntry<&f17D388<kamite::native::RealEnv>>, &g_held<&f17D388<kamite::native::RealEnv>>},
    {"cOl20__ctor", 0x17D3D8u, &callEntry<&f17D3D8<kamite::native::RealEnv>>, &g_held<&f17D3D8<kamite::native::RealEnv>>},
    {"cOl20__dtor", 0x17D460u, &callEntry<&f17D460<kamite::native::RealEnv>>, &g_held<&f17D460<kamite::native::RealEnv>>},
    {"DoorObj_construct1B", 0x17D488u, &callEntry<&f17D488<kamite::native::RealEnv>>, &g_held<&f17D488<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_0017D560", 0x17D560u, &callEntry<&f17D560<kamite::native::RealEnv>>, &g_held<&f17D560<kamite::native::RealEnv>>},
    {"cOl20__tf", 0x17D580u, &callEntry<&f17D580<kamite::native::RealEnv>>, &g_held<&f17D580<kamite::native::RealEnv>>},
    {"cOl21__ctor", 0x17D5D0u, &callEntry<&f17D5D0<kamite::native::RealEnv>>, &g_held<&f17D5D0<kamite::native::RealEnv>>},
    {"InitField214AndSubfields_17D638", 0x17D638u, &callEntry<&f17D638<kamite::native::RealEnv>>, &g_held<&f17D638<kamite::native::RealEnv>>},
    {"cOl21_Initialize", 0x17D680u, &callEntry<&f17D680<kamite::native::RealEnv>>, &g_held<&f17D680<kamite::native::RealEnv>>},
    {"func_0017D798", 0x17D798u, &callEntry<&f17D798<kamite::native::RealEnv>>, &g_held<&f17D798<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017DB40", 0x17DB40u, &callEntry<&f17DB40<kamite::native::RealEnv>>, &g_held<&f17DB40<kamite::native::RealEnv>>},
    {"cOl21_initMove", 0x17DB60u, &callEntry<&f17DB60<kamite::native::RealEnv>>, &g_held<&f17DB60<kamite::native::RealEnv>>},
    {"cOl21_createShapes", 0x17DCB8u, &callEntry<&f17DCB8<kamite::native::RealEnv>>, &g_held<&f17DCB8<kamite::native::RealEnv>>},
    {"cOl21_releaseShapes", 0x17DF88u, &callEntry<&f17DF88<kamite::native::RealEnv>>, &g_held<&f17DF88<kamite::native::RealEnv>>},
    {"cOl21_setCollisionActive", 0x17E010u, &loopEntry<&f17E010<kamite::native::RealEnv>>, &g_held<&f17E010<kamite::native::RealEnv>>},
    {"cGameObj_isWithinRangeXZ", 0x17E058u, &callEntry<&f17E058<kamite::native::RealEnv>>, &g_held<&f17E058<kamite::native::RealEnv>>},
    {"cOl21__tf", 0x17E0A8u, &callEntry<&f17E0A8<kamite::native::RealEnv>>, &g_held<&f17E0A8<kamite::native::RealEnv>>},
    {"cOl22__ctor", 0x17E0F8u, &callEntry<&f17E0F8<kamite::native::RealEnv>>, &g_held<&f17E0F8<kamite::native::RealEnv>>},
    {"cOl22__dtor", 0x17E1C0u, &callEntry<&f17E1C0<kamite::native::RealEnv>>, &g_held<&f17E1C0<kamite::native::RealEnv>>},
    {"SetFlagsAndClearState_17E1E8", 0x17E1E8u, &callEntry<&f17E1E8<kamite::native::RealEnv>>, &g_held<&f17E1E8<kamite::native::RealEnv>>},
    {"NoOp_17E2F0", 0x17E2F0u, &leafEntry<&f17E2F0<kamite::native::RealEnv>>, &g_held<&f17E2F0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017E658", 0x17E658u, &callEntry<&f17E658<kamite::native::RealEnv>>, &g_held<&f17E658<kamite::native::RealEnv>>},
    {"cOl22_setOpen", 0x17E678u, &leafEntry<&f17E678<kamite::native::RealEnv>>, &g_held<&f17E678<kamite::native::RealEnv>>},
    {"cOl22_setOpenFix", 0x17E6A0u, &leafEntry<&f17E6A0<kamite::native::RealEnv>>, &g_held<&f17E6A0<kamite::native::RealEnv>>},
    {"cOl22_setCloseFix", 0x17E738u, &leafEntry<&f17E738<kamite::native::RealEnv>>, &g_held<&f17E738<kamite::native::RealEnv>>},
    {"cOl22_isOpen", 0x17E7D0u, &leafEntry<&f17E7D0<kamite::native::RealEnv>>, &g_held<&f17E7D0<kamite::native::RealEnv>>},
    {"cOl22__tf", 0x17E7D8u, &callEntry<&f17E7D8<kamite::native::RealEnv>>, &g_held<&f17E7D8<kamite::native::RealEnv>>},
    {"cOl23__ctor", 0x17E828u, &callEntry<&f17E828<kamite::native::RealEnv>>, &g_held<&f17E828<kamite::native::RealEnv>>},
    {"cOl23__dtor", 0x17E8B0u, &callEntry<&f17E8B0<kamite::native::RealEnv>>, &g_held<&f17E8B0<kamite::native::RealEnv>>},
    {"DoorBoxObj_constructWide", 0x17E8D8u, &callEntry<&f17E8D8<kamite::native::RealEnv>>, &g_held<&f17E8D8<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_0017EA28", 0x17EA28u, &callEntry<&f17EA28<kamite::native::RealEnv>>, &g_held<&f17EA28<kamite::native::RealEnv>>},
    {"cOl23__tf", 0x17EA48u, &callEntry<&f17EA48<kamite::native::RealEnv>>, &g_held<&f17EA48<kamite::native::RealEnv>>},
    {"cOl24__ctor", 0x17EA98u, &callEntry<&f17EA98<kamite::native::RealEnv>>, &g_held<&f17EA98<kamite::native::RealEnv>>},
    {"cOl24__dtor", 0x17EAD0u, &callEntry<&f17EAD0<kamite::native::RealEnv>>, &g_held<&f17EAD0<kamite::native::RealEnv>>},
    {"Obj_initPosVec600", 0x17EAF8u, &callEntry<&f17EAF8<kamite::native::RealEnv>>, &g_held<&f17EAF8<kamite::native::RealEnv>>},
    {"Tramp_func_001BD6B0_0017EB98", 0x17EB98u, &callEntry<&f17EB98<kamite::native::RealEnv>>, &g_held<&f17EB98<kamite::native::RealEnv>>},
    {"cOl24__tf", 0x17EBB8u, &callEntry<&f17EBB8<kamite::native::RealEnv>>, &g_held<&f17EBB8<kamite::native::RealEnv>>},
    {"cOl25__ctor", 0x17EC08u, &callEntry<&f17EC08<kamite::native::RealEnv>>, &g_held<&f17EC08<kamite::native::RealEnv>>},
    {"cGameObj_destructSubclass", 0x17EC40u, &callEntry<&f17EC40<kamite::native::RealEnv>>, &g_held<&f17EC40<kamite::native::RealEnv>>},
    {"cOmBase_initEffData27D", 0x17EC98u, &callEntry<&f17EC98<kamite::native::RealEnv>>, &g_held<&f17EC98<kamite::native::RealEnv>>},
    {"NoOp_17EDC8", 0x17EDC8u, &leafEntry<&f17EDC8<kamite::native::RealEnv>>, &g_held<&f17EDC8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017EDD0", 0x17EDD0u, &callEntry<&f17EDD0<kamite::native::RealEnv>>, &g_held<&f17EDD0<kamite::native::RealEnv>>},
    {"cOl25__tf", 0x17EDF0u, &callEntry<&f17EDF0<kamite::native::RealEnv>>, &g_held<&f17EDF0<kamite::native::RealEnv>>},
    {"cOl26__ctor", 0x17EE40u, &callEntry<&f17EE40<kamite::native::RealEnv>>, &g_held<&f17EE40<kamite::native::RealEnv>>},
    {"cOl26__dtor", 0x17EE78u, &callEntry<&f17EE78<kamite::native::RealEnv>>, &g_held<&f17EE78<kamite::native::RealEnv>>},
    {"cOl26_Initialize", 0x17EEA0u, &callEntry<&f17EEA0<kamite::native::RealEnv>>, &g_held<&f17EEA0<kamite::native::RealEnv>>},
    {"NoOp_17F1C8", 0x17F1C8u, &leafEntry<&f17F1C8<kamite::native::RealEnv>>, &g_held<&f17F1C8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017F1D0", 0x17F1D0u, &callEntry<&f17F1D0<kamite::native::RealEnv>>, &g_held<&f17F1D0<kamite::native::RealEnv>>},
    {"cOl26_setOpen", 0x17F1F0u, &leafEntry<&f17F1F0<kamite::native::RealEnv>>, &g_held<&f17F1F0<kamite::native::RealEnv>>},
    {"cOl26_isOpen", 0x17F218u, &leafEntry<&f17F218<kamite::native::RealEnv>>, &g_held<&f17F218<kamite::native::RealEnv>>},
    {"cOl26__tf", 0x17F220u, &callEntry<&f17F220<kamite::native::RealEnv>>, &g_held<&f17F220<kamite::native::RealEnv>>},
    {"cOl28__ctor", 0x17F270u, &callEntry<&f17F270<kamite::native::RealEnv>>, &g_held<&f17F270<kamite::native::RealEnv>>},
    {"cOl28__dtor", 0x17F2F8u, &callEntry<&f17F2F8<kamite::native::RealEnv>>, &g_held<&f17F2F8<kamite::native::RealEnv>>},
    {"DoorBoxObj_constructWideB", 0x17F320u, &callEntry<&f17F320<kamite::native::RealEnv>>, &g_held<&f17F320<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_0017F470", 0x17F470u, &callEntry<&f17F470<kamite::native::RealEnv>>, &g_held<&f17F470<kamite::native::RealEnv>>},
    {"cOl28__tf", 0x17F490u, &callEntry<&f17F490<kamite::native::RealEnv>>, &g_held<&f17F490<kamite::native::RealEnv>>},
    {"cOl29__ctor", 0x17F4E0u, &callEntry<&f17F4E0<kamite::native::RealEnv>>, &g_held<&f17F4E0<kamite::native::RealEnv>>},
    {"cOl29__dtor", 0x17F5A8u, &callEntry<&f17F5A8<kamite::native::RealEnv>>, &g_held<&f17F5A8<kamite::native::RealEnv>>},
    {"cOl29_Initialize", 0x17F5D0u, &callEntry<&f17F5D0<kamite::native::RealEnv>>, &g_held<&f17F5D0<kamite::native::RealEnv>>},
    {"ClearBytes_764_765_17F6B0", 0x17F6B0u, &leafEntry<&f17F6B0<kamite::native::RealEnv>>, &g_held<&f17F6B0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017F990", 0x17F990u, &callEntry<&f17F990<kamite::native::RealEnv>>, &g_held<&f17F990<kamite::native::RealEnv>>},
    {"cOl29_setOpen", 0x17F9B0u, &leafEntry<&f17F9B0<kamite::native::RealEnv>>, &g_held<&f17F9B0<kamite::native::RealEnv>>},
    {"cOl29_setClose", 0x17F9D8u, &leafEntry<&f17F9D8<kamite::native::RealEnv>>, &g_held<&f17F9D8<kamite::native::RealEnv>>},
    {"cOl29_setOpenFix", 0x17FA00u, &callEntry<&f17FA00<kamite::native::RealEnv>>, &g_held<&f17FA00<kamite::native::RealEnv>>},
    {"cOl29_setCloseFix", 0x17FA78u, &callEntry<&f17FA78<kamite::native::RealEnv>>, &g_held<&f17FA78<kamite::native::RealEnv>>},
    {"cOl29_isOpen", 0x17FAF0u, &leafEntry<&f17FAF0<kamite::native::RealEnv>>, &g_held<&f17FAF0<kamite::native::RealEnv>>},
    {"cOl29__tf", 0x17FAF8u, &callEntry<&f17FAF8<kamite::native::RealEnv>>, &g_held<&f17FAF8<kamite::native::RealEnv>>},
    {"cOl2b__ctor", 0x17FB48u, &callEntry<&f17FB48<kamite::native::RealEnv>>, &g_held<&f17FB48<kamite::native::RealEnv>>},
    {"cOl2b__dtor", 0x17FC30u, &callEntry<&f17FC30<kamite::native::RealEnv>>, &g_held<&f17FC30<kamite::native::RealEnv>>},
    {"cOl2b_startOpening", 0x17FC58u, &callEntry<&f17FC58<kamite::native::RealEnv>>, &g_held<&f17FC58<kamite::native::RealEnv>>},
    {"NoOp_17FD78", 0x17FD78u, &leafEntry<&f17FD78<kamite::native::RealEnv>>, &g_held<&f17FD78<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017FD80", 0x17FD80u, &callEntry<&f17FD80<kamite::native::RealEnv>>, &g_held<&f17FD80<kamite::native::RealEnv>>},
};
}
