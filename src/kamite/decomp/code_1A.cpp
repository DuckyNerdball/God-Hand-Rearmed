// Written by tools/decomp (decomp.h): the decomp's C at 0x1A0000 to 0x1AFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/0019edc0.c

// func_001A00B0
template <class Env>
bool f1A00B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A00C0u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/0019fd50.c

// GetTypeDescriptorB_1A00D0
template <class Env>
bool f1A00D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785EC8u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A00F4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A010Cu, {I(0x785EC8u), I(0x426998u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785EC8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitVu0SlotArray4_1A0120
template <class Env>
bool f1A0120(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A0148u, {I(obj)}); // InitVtable214_429C80_1C27E8
    p = (obj + 0x620u);
    c.put32((obj + 0x214u), 0x4269B0u);
    i = 4;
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
            c.call(0x16F640u, 0x1A0178u, {I(p), I(0)}); // Obj0000_Set_Byte_54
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

// FreeActorResourcesC_1A01A8
template <class Env>
bool f1A01A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4269B0u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1A01E4u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x1A01F4u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0016fd68.c

// cOmHitVolume_setupBox_20
template <class Env>
bool f1A0208(Env &env, R5900Context *ctx)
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
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A0228u, {I(self)}); // func_001B6FB8
    ca = 2.0f;
    c.putF((sp + 0x4u), ca);
    c.putF((sp + 0x14u), ca);
    one = 1.0f;
    c.putF(sp, one);
    c.putF((sp + 0x8u), one);
    c.putF((sp + 0xCu), one);
    t = (sp + 0x10u);
    c.putF((sp + 0x10u), one);
    c.putF((sp + 0x18u), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    m = (sp + 0x20u);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x1A0284u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x1A02B4u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put32((self + 0x5E8u), 0);
    c.put32((self + 0x5E4u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5F0u), 0);
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 5);
    c.put32((self + 0x5ECu), 17);
    c.put16((self + 0x5F6u), 46);
    c.call(0x1C28A0u, 0x1A02FCu, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019edc0.c

// func_001A0320
template <class Env>
bool f1A0320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A0330u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/0019fd50.c

// GetTypeDescriptorC_1A0340
template <class Env>
bool f1A0340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785ED8u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A0364u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A037Cu, {I(0x785ED8u), I(0x426A80u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785ED8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitVu0SlotArray5_1A0390
template <class Env>
bool f1A0390(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A03B8u, {I(obj)}); // InitVtable214_429C80_1C27E8
    p = (obj + 0x620u);
    c.put32((obj + 0x214u), 0x426A98u);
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
            c.call(0x16F640u, 0x1A03E8u, {I(p), I(0)}); // Obj0000_Set_Byte_54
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

// FreeActorResourcesD_1A0418
template <class Env>
bool f1A0418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426A98u));
    if (c.s32((a0 + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1A0454u, {I(0x574380u), I(c.u32((a0 + 0x600u)))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x1A0464u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00193d08.c

// cOmHitVolume_setupBox12x15x12
template <class Env>
bool f1A0478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    uint32_t origin{};
    uint32_t origin2{};
    uint32_t take{};
    float one{};
    float ca{};
    float cb{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A0498u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.2f;
    cb = 1.5f;
    size = (sp + 0x10u);
    origin = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x18u), ca);
    c.putF((size + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((origin + 0xCu), one);
    c.call(0x1FE218u, 0x1A0500u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    take = t1;
    c.put32((self + 0x600u), take);
    if (take != 0x0u)
    {
        origin2 = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((origin2 + 0xCu), one);
        c.call(0x1FD9D8u, 0x1A0530u, {I(take), I((self + 0x80u)), I(origin), I(origin2), I(size)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 6);
    c.put32((self + 0x5ECu), 17);
    c.put16((self + 0x5F6u), 46);
    c.put32((self + 0x5E8u), 0);
    c.put32((self + 0x5E4u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5F0u), 0);
    c.call(0x1C28A0u, 0x1A0578u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019edc0.c

// func_001A0598
template <class Env>
bool f1A0598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A05A8u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001a05b8.c

// GetTypeDescriptorD_1A05B8
template <class Env>
bool f1A05B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785EE8u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A05DCu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A05F4u, {I(0x785EE8u), I(0x426B68u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785EE8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitVu0SlotArray5B_1A0608
template <class Env>
bool f1A0608(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A0630u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426B80u));
    p = (a0 + 0x620u);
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
            c.call(0x16F640u, 0x1A0660u, {I(p), I(0)}); // Obj0000_Set_Byte_54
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

// FreeActorResourcesE_1A0690
template <class Env>
bool f1A0690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426B80u));
    if (c.s32((a0 + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1A06CCu, {I(0x574380u), I(c.u32((a0 + 0x600u)))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x1A06DCu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/001a06f0.c

// cOm43_Initialize
template <class Env>
bool f1A06F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A0710u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 1.2f);
    c.putF((sp + 0x4u), 1.5f);
    c.putF((sp + 0x8u), 1.2f);
    c.putF((sp + 0x14u), 1.5f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 1.2f);
    c.putF((sp + 0x18u), 1.2f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x1A0778u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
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
        c.call(0x1FD9D8u, 0x1A07A8u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 6);
    c.put32((em + 0x5ECu), 17);
    c.put16((em + 0x5F6u), 46);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x1A07F0u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019edc0.c

// func_001A0810
template <class Env>
bool f1A0810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A0820u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001a05b8.c

// GetTypeDescriptorE_1A0830
template <class Env>
bool f1A0830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785EF8u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A0854u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A086Cu, {I(0x785EF8u), I(0x426C50u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785EF8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitVu0SlotArray4B_1A0880
template <class Env>
bool f1A0880(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A08A8u, {I(a0)}); // InitVtable214_429C80_1C27E8
    p = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x426C68u);
    i = 4;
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
            c.call(0x16F640u, 0x1A08D8u, {I(p), I(0)}); // Obj0000_Set_Byte_54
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

// FreeActorResourcesF_1A0908
template <class Env>
bool f1A0908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x426C68u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1A0944u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x1A0954u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00193d08.c

// cOmHitVolume_setupBox10x20x10
template <class Env>
bool f1A0968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    uint32_t origin{};
    uint32_t origin2{};
    uint32_t take{};
    float one{};
    float cb{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A0988u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    cb = 2.0f;
    size = (sp + 0x10u);
    c.putF(sp, one);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), one);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), one);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x18u), one);
    c.putF((size + 0xCu), one);
    origin = (sp + 0x20u);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((origin + 0xCu), one);
    c.call(0x1FE218u, 0x1A09E4u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    take = t1;
    c.put32((self + 0x600u), take);
    if (take != 0x0u)
    {
        origin2 = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((origin2 + 0xCu), one);
        c.call(0x1FD9D8u, 0x1A0A14u, {I(take), I((self + 0x80u)), I(origin), I(origin2), I(size)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 5);
    c.put32((self + 0x5ECu), 17);
    c.put16((self + 0x5F6u), 46);
    c.put32((self + 0x5E8u), 0);
    c.put32((self + 0x5E4u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5F0u), 0);
    c.call(0x1C28A0u, 0x1A0A5Cu, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019edc0.c

// func_001A0A80
template <class Env>
bool f1A0A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A0A90u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001a05b8.c

// GetTypeDescriptorF_1A0AA0
template <class Env>
bool f1A0AA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785F08u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A0AC4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A0ADCu, {I(0x785F08u), I(0x426D38u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785F08u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitObjSlots_1A0AF0
template <class Env>
bool f1A0AF0(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A0B18u, {I(a0)}); // InitVtable214_429C80_1C27E8
    p = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x426D50u);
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
            c.call(0x16F640u, 0x1A0B48u, {I(p), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0019d3c8.c

// cOm45__dtor
template <class Env>
bool f1A0B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x426D50u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1A0BB4u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x1A0BC4u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00170050.c

// cOmHitVolume_setupBox
template <class Env>
bool f1A0BD8(Env &env, R5900Context *ctx)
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
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A0BF8u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.2f;
    cb = 1.5f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x18u), ca);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x1A0C60u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x1A0C90u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put32((self + 0x5E8u), 0);
    c.put32((self + 0x5E4u), 0);
    c.put32((self + 0x5F0u), 0);
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 6);
    c.put32((self + 0x5ECu), 17);
    c.put16((self + 0x5F6u), 46);
    c.call(0x1C28A0u, 0x1A0CD8u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019edc0.c

// func_001A0CF8
template <class Env>
bool f1A0CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A0D08u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001a05b8.c

// GetObjSingleton_1A0D18
template <class Env>
bool f1A0D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785F18u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A0D3Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A0D54u, {I(0x785F18u), I(0x426E20u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785F18u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00199c68.c

// InitObjSlots_1A0D68
template <class Env>
bool f1A0D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = (a0 + 0x610u);
    c.call(0x1B6E90u, 0x1A0D90u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x426E78u);
    i = 19;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1A0DC0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    c.put32((a0 + 0xD90u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019d3c8.c

// cOm46__dtor
template <class Env>
bool f1A0DF0(Env &env, R5900Context *ctx)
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
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426E78u));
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
                c.call(0x1FE278u, 0x1A0E44u, {I(0x574380u), I(static_cast<uint32_t>(v))}); // ClearAndResetFields_1FE278
                c.put32(p, 0);
            }
            p = p + 4u;
        }
        i = sub(i, 1);
    }
    give = c.u32((a0 + 0x608u));
    if (give != 0x0u)
    {
        c.call(0x1FE148u, 0x1A0E68u, {I(0x574380u), I(give)}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x608u), 0);
    }
    c.call(0x1B6F38u, 0x1A0E78u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001a0e98.cc

// cOm46_Initialize
template <class Env>
bool f1A0E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[48]{};
    c.own = own;
    uint32_t self{};
    int32_t g{};
    int32_t i{};
    uint32_t n{};
    uint32_t k{};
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
    uint32_t t6{};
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
    uint32_t v_8{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t v_9{};
    float x_8{};
    float y_8{};
    float z_8{};
    float w_8{};
    uint32_t t9{};
    uint32_t v_10{};
    float x_9{};
    float y_9{};
    float z_9{};
    float w_9{};
    uint32_t t10{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t b_2{};
    uint8_t t11{};
    int32_t t12{};
    uint32_t b_3{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t v_11{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t16{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t b_4{};
    int32_t idx_3{};
    int32_t lo_5{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t v_12{};
    uint32_t lo_6{};
    uint32_t hi_3{};
    int64_t t20{};
    int64_t in_3{};
    int32_t below_3{};
    uint32_t b_5{};
    int32_t idx_4{};
    int32_t lo_7{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t v_13{};
    uint32_t lo_8{};
    uint32_t hi_4{};
    int64_t t24{};
    int64_t in_4{};
    int32_t below_4{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t child_2{};
    uint32_t b_6{};
    int32_t idx_5{};
    int32_t lo_9{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t v_14{};
    uint32_t lo_10{};
    uint32_t hi_5{};
    int64_t t28{};
    int64_t in_5{};
    int32_t below_5{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A0ED8u, {I(self)}); // func_001B6FB8
    v = sp;
    x = 10.4f;
    y = 0.5f;
    z = 2.3f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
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
    c.call(0x1FE0E8u, 0x1A0F38u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t1);
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        b = self;
        idx = static_cast<int32_t>(c.u8(0x426F34u));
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
        c.call(0x1FD9D8u, 0x1A0FB8u, {I(c.u32((self + 0x608u))), I((child + 0x80u)), I((sp + 0x10u)), I((sp + 0x30u)), I(sp)}); // func_001FD9D8
        c.put16((c.u32((self + 0x608u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x1A0FDCu, {I(c.u32((self + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
        t6 = c.u32((self + 0x608u));
        c.put32(t6, c.u32(t6) | 1u);
    }
    v_5 = (sp + 0x20u);
    x_4 = 5.2f;
    y_4 = 1.5f;
    z_4 = 0.3f;
    w_4 = 1.0f;
    {
        c.putF(v_5, x_4);
        c.putF((v_5 + 0x4u), y_4);
        c.putF((v_5 + 0x8u), z_4);
        c.putF((v_5 + 0xCu), w_4);
    }
    v_6 = (sp + 0x40u);
    x_5 = 2.8f;
    y_5 = 1.5f;
    z_5 = 0.3f;
    w_5 = 1.0f;
    {
        c.putF(v_6, x_5);
        c.putF((v_6 + 0x4u), y_5);
        c.putF((v_6 + 0x8u), z_5);
        c.putF((v_6 + 0xCu), w_5);
    }
    v_7 = (sp + 0x50u);
    x_6 = (-2.7f);
    y_6 = 0.0f;
    z_6 = 1.58f;
    w_6 = 1.0f;
    {
        c.putF(v_7, x_6);
        c.putF((v_7 + 0x4u), y_6);
        c.putF((v_7 + 0x8u), z_6);
        c.putF((v_7 + 0xCu), w_6);
    }
    v_8 = (sp + 0x60u);
    x_7 = 3.66f;
    y_7 = 0.0f;
    z_7 = 1.58f;
    w_7 = 1.0f;
    {
        c.putF(v_8, x_7);
        c.putF((v_8 + 0x4u), y_7);
        c.putF((v_8 + 0x8u), z_7);
        c.putF((v_8 + 0xCu), w_7);
    }
    c.call(0x1FE218u, 0x1A10A8u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t7);
    c.call(0x1FE218u, 0x1A10BCu, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t8 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t8);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        v_9 = (sp + 0x70u);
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
        c.call(0x1FD9D8u, 0x1A10F0u, {I(c.u32((self + 0x600u))), I((self + 0x80u)), I((sp + 0x50u)), I((sp + 0x70u)), I((sp + 0x20u))}); // func_001FD9D8
        t9 = c.u32((self + 0x600u));
        c.put32(t9, c.u32(t9) | 1u);
    }
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        v_10 = (sp + 0x70u);
        x_9 = 0.0f;
        y_9 = 0.0f;
        z_9 = 0.0f;
        w_9 = 1.0f;
        {
            c.putF(v_10, x_9);
            c.putF((v_10 + 0x4u), y_9);
            c.putF((v_10 + 0x8u), z_9);
            c.putF((v_10 + 0xCu), w_9);
        }
        c.call(0x1FD9D8u, 0x1A112Cu, {I(c.u32((self + 0x604u))), I((self + 0x80u)), I((sp + 0x60u)), I((sp + 0x70u)), I((sp + 0x40u))}); // func_001FD9D8
        t10 = c.u32((self + 0x604u));
        c.put32(t10, c.u32(t10) | 1u);
    }
    c.put16((self + 0xD98u), 1);
    c.put16((self + 0xD9Au), 1);
    c.call(0x1B7280u, 0x1A1158u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A1168u, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A1178u, {I(self), I(2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A1188u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A1198u, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A11A8u, {I(self), I(66), I(0)}); // cOmBase_setMeshDispFromLayer
    g = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(g < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = static_cast<int32_t>(c.u8((0x426F30u + static_cast<uint32_t>(g) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t12 = i < (add(static_cast<int32_t>(c.u8((0x426F30u + static_cast<uint32_t>(g) * 2u))), static_cast<int32_t>(c.u8(((0x426F30u + static_cast<uint32_t>(g) * 2u) + 0x1u)))));
                if (t12 != 0)
                {
                    b_2 = self;
                    {
                        t11 = c.u8((b_2 + 0x2B4u));
                        goto end13;
                    }
                end13:;
                    t12 = i < static_cast<int32_t>(t11);
                }
                if (!(t12 != 0)) break;
                c.loop();
                {
                    b_3 = self;
                    idx_2 = i;
                    lo_3 = 0;
                    c.put32((sp + 0x20u), idx_2);
                    c.put32((sp + 0x24u), lo_3);
                    {
                        t15 = (sp + 0x20u);
                        t14 = (sp + 0x24u);
                        c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_3 + 0x2B4u))));
                        v_11 = t15;
                        lo_4 = t14;
                        hi_2 = 0xE0000008u;
                        {
                            in_2 = INT64_C(0);
                            if (c.s32(v_11) >= c.s32(lo_4))
                            {
                                below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_11) < c.s32(hi_2)));
                                in_2 = static_cast<int64_t>(below_2);
                            }
                            t16 = in_2;
                            goto end16;
                        }
                    end16:;
                        if (static_cast<uint8_t>((t16 & INT64_C(255)) != 0) != 0)
                        {
                            t13 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end15;
                        }
                        t13 = 0x0u;
                        goto end15;
                    }
                end15:;
                    c.put32((t13 + 0x154u), c.s32((t13 + 0x154u)) | 8);
                    b_4 = self;
                    idx_3 = i;
                    lo_5 = 0;
                    c.put32((sp + 0x20u), idx_3);
                    c.put32((sp + 0x24u), lo_5);
                    {
                        t19 = (sp + 0x20u);
                        t18 = (sp + 0x24u);
                        c.put32(0xE0000010u, static_cast<int32_t>(c.u8((b_4 + 0x2B4u))));
                        v_12 = t19;
                        lo_6 = t18;
                        hi_3 = 0xE0000010u;
                        {
                            in_3 = INT64_C(0);
                            if (c.s32(v_12) >= c.s32(lo_6))
                            {
                                below_3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_12) < c.s32(hi_3)));
                                in_3 = static_cast<int64_t>(below_3);
                            }
                            t20 = in_3;
                            goto end18;
                        }
                    end18:;
                        if (static_cast<uint8_t>((t20 & INT64_C(255)) != 0) != 0)
                        {
                            t17 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end17;
                        }
                        t17 = 0x0u;
                        goto end17;
                    }
                end17:;
                    c.put32((t17 + 0x154u), c.s32((t17 + 0x154u)) | 16);
                }
                i = add(i, 1);
            }
        }
        g = add(g, 1);
    }
    n = static_cast<uint32_t>(c.u8(0x426F3Bu));
    c.putQuad(sp, vf0);
    b_5 = self;
    idx_4 = static_cast<int32_t>(c.u8(0x426F34u));
    lo_7 = 0;
    c.put32((sp + 0x20u), idx_4);
    c.put32((sp + 0x24u), lo_7);
    {
        t23 = (sp + 0x20u);
        t22 = (sp + 0x24u);
        c.put32(0xE0000018u, static_cast<int32_t>(c.u8((b_5 + 0x2B4u))));
        v_13 = t23;
        lo_8 = t22;
        hi_4 = 0xE0000018u;
        {
            in_4 = INT64_C(0);
            {
                below_4 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_13) < c.s32(hi_4)));
                in_4 = static_cast<int64_t>(below_4);
            }
            t24 = in_4;
            goto end20;
        }
    end20:;
        if (static_cast<uint8_t>((t24 & INT64_C(255)) != 0) != 0)
        {
            t21 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
            goto end19;
        }
        t21 = 0x0u;
        goto end19;
    }
end19:;
    c.call(0x147C60u, 0x1A12FCu, {I(sp), I(t21)}); // ForwardVec3At30_147C60
    k = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(k < n)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            b_6 = self;
            idx_5 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x426F3Au)) + k));
            lo_9 = 0;
            c.put32((sp + 0x20u), idx_5);
            c.put32((sp + 0x24u), lo_9);
            {
                t27 = (sp + 0x20u);
                t26 = (sp + 0x24u);
                c.put32(0xE0000020u, static_cast<int32_t>(c.u8((b_6 + 0x2B4u))));
                v_14 = t27;
                lo_10 = t26;
                hi_5 = 0xE0000020u;
                {
                    in_5 = INT64_C(0);
                    if (c.s32(v_14) >= c.s32(lo_10))
                    {
                        below_5 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_14) < c.s32(hi_5)));
                        in_5 = static_cast<int64_t>(below_5);
                    }
                    t28 = in_5;
                    goto end23;
                }
            end23:;
                if (static_cast<uint8_t>((t28 & INT64_C(255)) != 0) != 0)
                {
                    t25 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                    goto end22;
                }
                t25 = 0x0u;
                goto end22;
            }
        end22:;
            child_2 = t25;
            c.putQuad((sp + 0x10u), vf0);
            c.call(0x147C60u, 0x1A1358u, {I((sp + 0x10u)), I(child_2)}); // ForwardVec3At30_147C60
            c.putQuad((sp + 0xD0u), vf0);
            vf4 = c.quad((sp + 0x10u));
            vf5 = c.quad(sp);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0xD0u), vf4);
            vf4 = c.quad((sp + 0xD0u));
            c.putQuad((sp + 0xC0u), vf4);
            c.putF((sp + 0x10u), c.f32((sp + 0xC0u)));
            c.putF((sp + 0x14u), c.f32((sp + 0xC4u)));
            c.putF((sp + 0x18u), c.f32((sp + 0xC8u)));
            c.call(0x147C40u, 0x1A13A4u, {I(child_2), I((sp + 0x10u))}); // CopyVec3ToField30_147C40
        }
        k = k + 1u;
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

// ---- src/cod/0019d3c8.c

// func_001A1690
template <class Env>
bool f1A1690(Env &env, R5900Context *ctx)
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
    s2 = (a0 + 0xD98u);
    s1 = (a0 + 0x600u);
    s3 = 0;
    for (;;)
    {
        {
            c.call(0x1B7380u, 0x1A16D4u, {I(a0), I(static_cast<uint32_t>(c.s32(s1)))}); // cOmBase_checkDamage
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
                    c.put8((a0 + 0xD9Cu), static_cast<int8_t>(s3));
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

// ---- src/cod/0019edc0.c

// Tramp_func_001B79B0_001A20A8
template <class Env>
bool f1A20A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A20B8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001733b0.c

// func_001A20C8
template <class Env>
bool f1A20C8(Env &env, R5900Context *ctx)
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
    c.call(0x1501D0u, 0x1A21BCu, {I(static_cast<uint32_t>(obj3)), I(c.s32((a0 + 0x250u)))}); // func_001501D0
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x1A21E0u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t6, 0.05f))));
    c.call(0x31D000u, 0x1A2200u, {}); // fRand0_1
    t7 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t7, 0.05f))));
    c.call(0x31D020u, 0x1A2214u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x1A2228u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t9, 0.08f))));
    c.call(0x31D020u, 0x1A223Cu, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x1A2250u, {}); // fRand1_1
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
    c.call(0x16F640u, 0x1A22C0u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1A22CCu, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1A22D8u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1A22E8u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1A22F4u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1A2300u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1A2328u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0019d3c8.c

// func_001A2350
template <class Env>
bool f1A2350(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x1A2384u, {I(c.u32((ebase + static_cast<uint32_t>(a1) * 4u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    base = (a0 + 0xD90u);
    t1 = (base + (static_cast<uint32_t>(a1) >> 5) * 4u);
    c.put32(t1, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t1)) | (0x80000000u >> (static_cast<uint32_t>((a1 & 31)) & 31u))));
done:
    return c.leave();
}

// ---- src/cod/001736a8.c

// func_001A23C0
template <class Env>
bool f1A23C0(Env &env, R5900Context *ctx)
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
    c.call(0x1B7280u, 0x1A2420u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2430u, {I(p), I(lay2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x1A2440u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1A2450u, {I(p), I(lay2), I(0)}); // SetField380Bit2000ForTag_1B7300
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
    i = static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x426F30u))))));
    for (;;)
    {
        {
        }
        break;
    }
    goto L3_cond;
    L4_loop:;
    c.call(0x1A20C8u, 0x1A24E0u, {I(p), I(i), I(sp), I((sp + 0x10u)), I(idx)}); // func_001A20C8
    i = add(i, 1);
    L3_cond:;
    if (i < (add(static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x426F30u)))))), static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((add(static_cast<int32_t>(0x426F30u), (mul(idx, 2)))), 1))))))))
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

// cOm46__tf
template <class Env>
bool f1A2550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785F28u;
    if (!(c.s32(0x785F28u) != 0))
    {
        c.call(0x1B8058u, 0x1A2574u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A258Cu, {I(s0), I(0x426F28u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a25a0.c

// cOm47__ctor
template <class Env>
bool f1A25A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A25C8u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x610u);
    c.put32((a0 + 0x214u), 0x426F88u);
    i = 19;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1A25F8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.put32((a0 + 0xD90u), 0);
    c.put32((a0 + 0xD94u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00195850.c

// OwnerObj_destroyOwnedPair
template <class Env>
bool f1A2630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a1{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    p = (self + 0x600u);
    c.put32((self + 0x214u), 0x426F88u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(p) != 0x0u)
            {
                c.call(0x1FE278u, 0x1A2684u, {I(0x574380u), I(c.u32(p))}); // ClearAndResetFields_1FE278
                c.put32(p, 0x0u);
            }
        }
        i = sub(i, 1);
        p = p + 4u;
    }
    for (;;)
    {
        {
            c.call(0x1B6F38u, 0x1A26A0u, {I(self), I(a1)}); // SetField214PtrThenInit_1B6F38
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001a26c0.cc

// cOm47_Initialize
template <class Env>
bool f1A26C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t self{};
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
    uint32_t t2{};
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
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t b{};
    uint8_t t3{};
    int32_t t4{};
    uint32_t b_2{};
    int32_t idx{};
    int32_t lo{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t v_6{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t8{};
    int64_t in{};
    int32_t below{};
    uint32_t b_3{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t v_7{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t12{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t n{};
    uint32_t k{};
    uint32_t b_4{};
    int32_t idx_3{};
    int32_t lo_5{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t v_8{};
    uint32_t lo_6{};
    uint32_t hi_3{};
    int64_t t16{};
    int64_t in_3{};
    int32_t below_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t child{};
    uint32_t b_5{};
    int32_t idx_4{};
    int32_t lo_7{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t v_9{};
    uint32_t lo_8{};
    uint32_t hi_4{};
    int64_t t20{};
    int64_t in_4{};
    int32_t below_4{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A26F4u, {I(self)}); // func_001B6FB8
    v = sp;
    x = 2.2f;
    y = 3.5f;
    z = 2.8f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
    x_2 = (-1.109f);
    y_2 = 0.0f;
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    v_3 = (sp + 0x20u);
    x_3 = 1.082f;
    y_3 = 0.0f;
    z_3 = 0.0f;
    w_3 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_3);
    }
    c.call(0x1FE218u, 0x1A2788u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    c.call(0x1FE218u, 0x1A279Cu, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t2);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        v_4 = (sp + 0x30u);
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
        c.call(0x1FD9D8u, 0x1A27D0u, {I(c.u32((self + 0x600u))), I((self + 0x80u)), I((sp + 0x10u)), I((sp + 0x30u)), I(sp)}); // func_001FD9D8
    }
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        v_5 = (sp + 0x30u);
        x_5 = 0.0f;
        y_5 = 0.0f;
        z_5 = 0.0f;
        w_5 = 1.0f;
        {
            c.putF(v_5, x_5);
            c.putF((v_5 + 0x4u), y_5);
            c.putF((v_5 + 0x8u), z_5);
            c.putF((v_5 + 0xCu), w_5);
        }
        c.call(0x1FD9D8u, 0x1A27FCu, {I(c.u32((self + 0x604u))), I((self + 0x80u)), I((sp + 0x20u)), I((sp + 0x30u)), I(sp)}); // func_001FD9D8
    }
    c.put16((self + 0xD9Au), 1);
    c.put16((self + 0xD9Cu), 1);
    c.call(0x1B7280u, 0x1A2818u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2828u, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2838u, {I(self), I(2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2848u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2858u, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2868u, {I(self), I(66), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = static_cast<int32_t>(c.u8((0x427040u + static_cast<uint32_t>(i) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t4 = j < (add(static_cast<int32_t>(c.u8((0x427040u + static_cast<uint32_t>(i) * 2u))), static_cast<int32_t>(c.u8(((0x427040u + static_cast<uint32_t>(i) * 2u) + 0x1u)))));
                if (t4 != 0)
                {
                    b = self;
                    {
                        t3 = c.u8((b + 0x2B4u));
                        goto end7;
                    }
                end7:;
                    t4 = j < static_cast<int32_t>(t3);
                }
                if (!(t4 != 0)) break;
                c.loop();
                {
                    b_2 = self;
                    idx = j;
                    lo = 0;
                    c.put32((sp + 0x50u), idx);
                    c.put32((sp + 0x54u), lo);
                    {
                        t7 = (sp + 0x50u);
                        t6 = (sp + 0x54u);
                        c.put32(0xE0000000u, static_cast<int32_t>(c.u8((b_2 + 0x2B4u))));
                        v_6 = t7;
                        lo_2 = t6;
                        hi = 0xE0000000u;
                        {
                            in = INT64_C(0);
                            if (c.s32(v_6) >= c.s32(lo_2))
                            {
                                below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_6) < c.s32(hi)));
                                in = static_cast<int64_t>(below);
                            }
                            t8 = in;
                            goto end10;
                        }
                    end10:;
                        if (static_cast<uint8_t>((t8 & INT64_C(255)) != 0) != 0)
                        {
                            t5 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x50u))) * 4u));
                            goto end9;
                        }
                        t5 = 0x0u;
                        goto end9;
                    }
                end9:;
                    c.put32((t5 + 0x154u), c.s32((t5 + 0x154u)) | 8);
                    b_3 = self;
                    idx_2 = j;
                    lo_3 = 0;
                    c.put32((sp + 0x50u), idx_2);
                    c.put32((sp + 0x54u), lo_3);
                    {
                        t11 = (sp + 0x50u);
                        t10 = (sp + 0x54u);
                        c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_3 + 0x2B4u))));
                        v_7 = t11;
                        lo_4 = t10;
                        hi_2 = 0xE0000008u;
                        {
                            in_2 = INT64_C(0);
                            if (c.s32(v_7) >= c.s32(lo_4))
                            {
                                below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_7) < c.s32(hi_2)));
                                in_2 = static_cast<int64_t>(below_2);
                            }
                            t12 = in_2;
                            goto end12;
                        }
                    end12:;
                        if (static_cast<uint8_t>((t12 & INT64_C(255)) != 0) != 0)
                        {
                            t9 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x50u))) * 4u));
                            goto end11;
                        }
                        t9 = 0x0u;
                        goto end11;
                    }
                end11:;
                    c.put32((t9 + 0x154u), c.s32((t9 + 0x154u)) | 16);
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    n = static_cast<uint32_t>(c.u8(0x42704Bu));
    c.putQuad(sp, vf0);
    b_4 = self;
    idx_3 = static_cast<int32_t>(c.u8(0x427044u));
    lo_5 = 0;
    c.put32((sp + 0x50u), idx_3);
    c.put32((sp + 0x54u), lo_5);
    {
        t15 = (sp + 0x50u);
        t14 = (sp + 0x54u);
        c.put32(0xE0000010u, static_cast<int32_t>(c.u8((b_4 + 0x2B4u))));
        v_8 = t15;
        lo_6 = t14;
        hi_3 = 0xE0000010u;
        {
            in_3 = INT64_C(0);
            {
                below_3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_8) < c.s32(hi_3)));
                in_3 = static_cast<int64_t>(below_3);
            }
            t16 = in_3;
            goto end14;
        }
    end14:;
        if (static_cast<uint8_t>((t16 & INT64_C(255)) != 0) != 0)
        {
            t13 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x50u))) * 4u));
            goto end13;
        }
        t13 = 0x0u;
        goto end13;
    }
end13:;
    c.call(0x147C60u, 0x1A29BCu, {I(sp), I(t13)}); // ForwardVec3At30_147C60
    k = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(k < n)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            b_5 = self;
            idx_4 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x42704Au)) + k));
            lo_7 = 0;
            c.put32((sp + 0x50u), idx_4);
            c.put32((sp + 0x54u), lo_7);
            {
                t19 = (sp + 0x50u);
                t18 = (sp + 0x54u);
                c.put32(0xE0000018u, static_cast<int32_t>(c.u8((b_5 + 0x2B4u))));
                v_9 = t19;
                lo_8 = t18;
                hi_4 = 0xE0000018u;
                {
                    in_4 = INT64_C(0);
                    if (c.s32(v_9) >= c.s32(lo_8))
                    {
                        below_4 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_9) < c.s32(hi_4)));
                        in_4 = static_cast<int64_t>(below_4);
                    }
                    t20 = in_4;
                    goto end17;
                }
            end17:;
                if (static_cast<uint8_t>((t20 & INT64_C(255)) != 0) != 0)
                {
                    t17 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x50u))) * 4u));
                    goto end16;
                }
                t17 = 0x0u;
                goto end16;
            }
        end16:;
            child = t17;
            c.putQuad((sp + 0x10u), vf0);
            c.call(0x147C60u, 0x1A2A18u, {I((sp + 0x10u)), I(child)}); // ForwardVec3At30_147C60
            c.putQuad((sp + 0x90u), vf0);
            vf4 = c.quad((sp + 0x10u));
            vf5 = c.quad(sp);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x90u), vf4);
            vf4 = c.quad((sp + 0x90u));
            c.putQuad((sp + 0x80u), vf4);
            c.putF((sp + 0x10u), c.f32((sp + 0x80u)));
            c.putF((sp + 0x14u), c.f32((sp + 0x84u)));
            c.putF((sp + 0x18u), c.f32((sp + 0x88u)));
            c.call(0x147C40u, 0x1A2A64u, {I(child), I((sp + 0x10u))}); // CopyVec3ToField30_147C40
        }
        k = k + 1u;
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

// ---- src/cod/0019d3c8.c

// func_001A2D50
template <class Env>
bool f1A2D50(Env &env, R5900Context *ctx)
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
    s2 = (a0 + 0xD9Au);
    s1 = (a0 + 0x600u);
    s3 = 0;
    for (;;)
    {
        {
            c.call(0x1B7380u, 0x1A2D94u, {I(a0), I(static_cast<uint32_t>(c.s32(s1)))}); // cOmBase_checkDamage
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
                    c.put8((a0 + 0xD9Eu), static_cast<int8_t>(s3));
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

// ---- src/cod/0019edc0.c

// Tramp_func_001B79B0_001A34A0
template <class Env>
bool f1A34A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A34B0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001a34c0.c

// func_001A34C0
template <class Env>
bool f1A34C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t groupIdx{};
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
    float t12{};
    float t13{};
    float t14{};
    float t15{};
    float t16{};
    float t17{};
    int32_t t18{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    groupIdx = static_cast<int32_t>(c.arg(4));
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
    c.call(0x1501D0u, 0x1A35B4u, {I(static_cast<uint32_t>(obj3)), I(c.s32((a0 + 0x250u)))}); // func_001501D0
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    if (static_cast<int32_t>(c.u8((a0 + 0xD9Fu))) == 1)
    {
        c.call(0x31D020u, 0x1A35E8u, {}); // fRand1_1
        t6 = c.f0();
        c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t6, 0.2f))));
        c.call(0x31D000u, 0x1A3608u, {}); // fRand0_1
        t7 = c.f0();
        c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t7, 0.4f))));
        c.call(0x31D020u, 0x1A3628u, {}); // fRand1_1
        t8 = c.f0();
        c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t8, 0.2f))));
        c.call(0x31D020u, 0x1A363Cu, {}); // fRand1_1
        t9 = c.f0();
        c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t9, 0.1f))));
        c.call(0x31D020u, 0x1A3650u, {}); // fRand1_1
        t10 = c.f0();
        c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t10, 0.1f))));
        c.call(0x31D020u, 0x1A3664u, {}); // fRand1_1
        t11 = c.f0();
        c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t11, 0.1f))));
    }
    else
    {
        c.call(0x31D020u, 0x1A3680u, {}); // fRand1_1
        t12 = c.f0();
        c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t12, 0.05f))));
        c.call(0x31D000u, 0x1A36A0u, {}); // fRand0_1
        t13 = c.f0();
        c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t13, 0.05f))));
        c.call(0x31D020u, 0x1A36B4u, {}); // fRand1_1
        t14 = c.f0();
        c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t14, 0.05f))));
        c.call(0x31D020u, 0x1A36C8u, {}); // fRand1_1
        t15 = c.f0();
        c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t15, 0.08f))));
        c.call(0x31D020u, 0x1A36DCu, {}); // fRand1_1
        t16 = c.f0();
        c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t16, 0.08f))));
        c.call(0x31D020u, 0x1A36F0u, {}); // fRand1_1
        t17 = c.f0();
        c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t17, 0.08f))));
    }
    t18 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b4 = t18;
    c.put32(sp, t18);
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
    c.call(0x16F640u, 0x1A3760u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1A376Cu, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1A3778u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1A3788u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1A3794u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1A37A0u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1A37C8u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0019d3c8.c

// func_001A37F0
template <class Env>
bool f1A37F0(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x1A3824u, {I(c.u32((ebase + static_cast<uint32_t>(a1) * 4u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    base = (a0 + 0xD90u);
    t1 = (base + (static_cast<uint32_t>(a1) >> 5) * 4u);
    c.put32(t1, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t1)) | (0x80000000u >> (static_cast<uint32_t>((a1 & 31)) & 31u))));
done:
    return c.leave();
}

// ---- src/cod/001a3860.c

// func_001A3860
template <class Env>
bool f1A3860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t layer{};
    int32_t groupIdx{};
    int32_t i{};
    uint32_t bits{};
    int32_t idx{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    __m128i g3{};
    __m128i g4{};
    int32_t g{};
    int32_t t5{};
    [[maybe_unused]] uint32_t once0{};
    int32_t g_2{};
    int32_t t6{};
    int32_t g_3{};
    int32_t t7{};
    uint32_t b{};
    uint8_t t8{};
    int32_t t9{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<int32_t>(c.arg(1));
    groupIdx = static_cast<int32_t>(c.arg(2));
    bits = (self + 0xD90u);
    idx = layer;
    {
        t1 = (bits + (static_cast<uint32_t>(idx) >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> (static_cast<uint32_t>((idx & 31)) & 31u)));
    }
    c.call(0x1B7280u, 0x1A38C4u, {I(self), I(layer), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A38D4u, {I(self), I((layer | 64)), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x1A38E4u, {I(self), I(layer), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1A38F4u, {I(self), I((layer | 64)), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
    t2 = (self + 0x5C0u);
    vf4 = c.quad(t2);
    c.putQuad(sp, vf4);
    v = (sp + 0x10u);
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
    if (static_cast<int32_t>(c.u8((self + 0xD9Fu))) == 1)
    {
        vf4 = c.quad(sp);
        g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.01f)));
        vf5 = hold(_mm_castsi128_ps(g3));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad(sp, vf4);
        c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), 0.099999994f));
    }
    else
    {
        vf4 = c.quad(sp);
        g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.02f)));
        vf5 = hold(_mm_castsi128_ps(g4));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad(sp, vf4);
    }
    g = groupIdx;
    {
        t5 = static_cast<int32_t>(c.u8((0x427040u + static_cast<uint32_t>(g) * 2u)));
        goto end3;
    }
end3:;
    i = t5;
    once0 = 0u;
    for (;;)
    {
        g_2 = groupIdx;
        {
            t6 = static_cast<int32_t>(c.u8((0x427040u + static_cast<uint32_t>(g_2) * 2u)));
            goto end4;
        }
    end4:;
        g_3 = groupIdx;
        {
            t7 = static_cast<int32_t>(c.u8(((0x427040u + static_cast<uint32_t>(g_3) * 2u) + 0x1u)));
            goto end5;
        }
    end5:;
        t9 = i < (add(t6, t7));
        if (t9 != 0)
        {
            b = self;
            {
                t8 = c.u8((b + 0x2B4u));
                goto end6;
            }
        end6:;
            t9 = static_cast<int32_t>(t8) != i;
        }
        if (!(t9 != 0)) break;
        c.loop();
        {
            c.call(0x1A34C0u, 0x1A39D8u, {I(self), I(i), I(sp), I((sp + 0x10u)), I(groupIdx)}); // func_001A34C0
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm47__tf
template <class Env>
bool f1A3A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785F38u;
    if (!(c.s32(0x785F38u) != 0))
    {
        c.call(0x1B8058u, 0x1A3A6Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A3A84u, {I(s0), I(0x427038u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a3a98.c

// cOm48__ctor
template <class Env>
bool f1A3A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x1A3AC0u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x427060u);
    i = 19;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1A3AF0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0019d3c8.c

// cOm48__dtor
template <class Env>
bool f1A3B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x427060u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1A3B5Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x1A3B6Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/001a3b80.c

// cOm48_Initialize
template <class Env>
bool f1A3B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A3BA0u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 1.2f);
    c.putF((sp + 0x4u), 4.25f);
    c.putF((sp + 0x8u), 1.2f);
    c.putF((sp + 0x14u), 4.25f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 1.2f);
    c.putF((sp + 0x18u), 1.2f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x1A3C08u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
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
        c.call(0x1FD9D8u, 0x1A3C38u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 20);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x1A3C7Cu, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019edc0.c

// func_001A3CA0
template <class Env>
bool f1A3CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A3CB0u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm48__tf
template <class Env>
bool f1A3CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785F48u;
    if (!(c.s32(0x785F48u) != 0))
    {
        c.call(0x1C3BE8u, 0x1A3CE4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A3CFCu, {I(s0), I(0x427130u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a3d10.c

// cOm49__ctor
template <class Env>
bool f1A3D10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x1A3D38u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x427148u);
    i = 8;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1A3D68u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/001500c0.c

// cOm49__dtor
template <class Env>
bool f1A3D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    int32_t v2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x427148u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1A3DD4u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    v2 = c.s32((a0 + 0x604u));
    if (v2 != 0)
    {
        c.call(0x1FE148u, 0x1A3DECu, {I(0x574380u), I(static_cast<uint32_t>(v2))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x604u), 0);
    }
    c.call(0x1C2820u, 0x1A3DFCu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/001a3e10.c

// cOm49_Initialize
template <class Env>
bool f1A3E10(Env &env, R5900Context *ctx)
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
    uint32_t t3{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A3E30u, {I(em)}); // func_001B6FB8
    m = (sp + 0x20u);
    c.putF(sp, 1.6f);
    c.putF((sp + 0x4u), 2.2f);
    c.putF((sp + 0x8u), 1.6f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 1.6f);
    c.putF((sp + 0x14u), 2.2f);
    c.putF((sp + 0x18u), 1.6f);
    c.putF((sp + 0x1Cu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x1A3E9Cu, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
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
        c.call(0x1FDC00u, 0x1A3EDCu, {I(slot), I((em + 0x80u)), I(m), I(nv)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
        t2 = c.u32((em + 0x600u));
        c.put32(t2, c.s32(t2) | 1);
    }
    c.call(0x1FE0E8u, 0x1A3EFCu, {I(0x574380u), I(0), I(em)}); // cDamageManage_CreateDamageGive
    t3 = static_cast<uint32_t>(c.v0());
    give = t3;
    c.put32((em + 0x604u), give);
    if (give != 0x0u)
    {
        ov = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((ov + 0x4u), 3.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((ov + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x1A3F38u, {I(give), I((em + 0x80u)), I(ov)}, {1.5f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((em + 0x604u)) + 0x46u), 82);
        c.put32((c.u32((em + 0x604u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x1A3F5Cu, {I(c.u32((em + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.put16((em + 0x548u), 50);
    c.put16((em + 0x54Au), 50);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 9);
    c.put32((em + 0x5E4u), 1);
    c.put32((em + 0x5ECu), 2);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F4u), 45);
    c.put16((em + 0x5F6u), 46);
    c.call(0x1C28A0u, 0x1A3FA8u, {I(em)}); // func_001C28A0
    c.put32((em + 0x5B8u), c.s32((em + 0x5B8u)) | 384);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a3fd8.c

// func_001A3FD8
template <class Env>
bool f1A3FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A3FECu, {I(p)}); // cOmBase_tickModeTableSkip381
    c.call(0x1B7EE0u, 0x1A3FFCu, {I(p)}, {2.0f}); // func_001B7EE0
done:
    return c.leave();
}

// ---- src/cod/001a4010.c

// func_001A4010
template <class Env>
bool f1A4010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t take{};
    float dist{};
    uint32_t s_{};
    uint32_t d{};
    uint32_t s{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t obj{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t self_4{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_5{};
    uint32_t t5{};
    uint32_t obj_2{};
    uint32_t self_6{};
    uint32_t t6{};
    uint32_t self_7{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t s__2{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t out{};
    uint32_t v_2{};
    float len{};
    float inv{};
    float t9{};
    uint32_t s__3{};
    uint32_t s__4{};
    __m128i g10{};
    uint32_t s__5{};
    uint32_t d_3{};
    uint32_t s_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad(sp, vf0);
    take = c.u32((self + 0x600u));
    if (take != 0x0u)
    {
        s_ = (take + 0x20u);
        vf4 = c.quad(s_);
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
    }
    self_2 = self;
    {
        obj = self_2;
        self_3 = obj;
        {
            t2 = c.u32((self_3 + 0x214u));
            goto end3;
        }
    end3:;
        self_4 = obj;
        {
            t3 = c.u32((self_4 + 0x214u));
            goto end4;
        }
    end4:;
        c.callAt(c.u32((t2 + 0x84u)), 0x1A4080u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t3 + 0x80u))))))});
        t4 = static_cast<uint32_t>(c.v0());
        t1 = t4;
        goto end2;
    }
end2:;
    self_5 = self;
    {
        obj_2 = self_5;
        self_6 = obj_2;
        {
            t6 = c.u32((self_6 + 0x214u));
            goto end6;
        }
    end6:;
        self_7 = obj_2;
        {
            t7 = c.u32((self_7 + 0x214u));
            goto end7;
        }
    end7:;
        c.callAt(c.u32((t6 + 0x84u)), 0x1A4098u, {I((obj_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t7 + 0x80u))))))});
        t8 = static_cast<uint32_t>(c.v0());
        t5 = t8;
        goto end5;
    }
end5:;
    v = (sp + 0x10u);
    x = c.f32(t1);
    y = c.f32((sp + 0x4u));
    z = c.f32((t5 + 0x8u));
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    c.putQuad((sp + 0x20u), vf0);
    c.putQuad((sp + 0x40u), vf0);
    vf4 = c.quad(sp);
    vf5 = c.quad((sp + 0x10u));
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    s__2 = (sp + 0x40u);
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x30u), vf4);
    d_2 = (sp + 0x20u);
    s_2 = (sp + 0x30u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    out = (sp + 0x50u);
    v_2 = (sp + 0x20u);
    {
        c.putQuad(out, vf0);
        c.call(0x101E28u, 0x1A40FCu, {I(v_2)}); // Tramp_001F7DF8_00101E28
        t9 = c.f0();
        len = t9;
        if (flt(0.0f, len))
        {
            inv = (fdiv(1.0f, len));
            c.putF(out, (fmul(c.f32(v_2), inv)));
            c.putF((out + 0x4u), (fmul(c.f32((v_2 + 0x4u)), inv)));
            c.putF((out + 0x8u), (fmul(c.f32((v_2 + 0x8u)), inv)));
            c.putF((out + 0xCu), c.f32((v_2 + 0xCu)));
        }
    }
    s__3 = (sp + 0x50u);
    vf4 = c.quad(s__3);
    c.putQuad((sp + 0x40u), vf4);
    dist = 0.2f;
    s__4 = (sp + 0x40u);
    vf4 = c.quad(s__4);
    c.putQuad((sp + 0x50u), vf4);
    vf4 = c.quad((sp + 0x50u));
    g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(dist)));
    vf5 = hold(_mm_castsi128_ps(g10));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x50u), vf4);
    s__5 = (sp + 0x50u);
    vf4 = c.quad(s__5);
    c.putQuad((sp + 0x30u), vf4);
    d_3 = (sp + 0x20u);
    s_3 = (sp + 0x30u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad((sp + 0x20u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x306838u, 0x1A41D0u, {I(1), I(c.s32((self + 0x5E4u))), I(0x0u), I((sp + 0x10u)), I((-1))}, {1.0f}); // SetEffectPos
    c.call(0x2CBA48u, 0x1A41F8u, {I(0x5FEE00u), I(0), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00149378.c

// EffObj_startEffectAtPos
template <class Env>
bool f1A4218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t t1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad(sp, vf0);
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0x84u)), 0x1A4240u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x80u))))))});
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (sp != p)
    {
        c.putF(sp, c.f32(p));
        c.putF((sp + 0x4u), c.f32((p + 0x4u)));
        c.putF((sp + 0x8u), c.f32((p + 0x8u)));
    }
    c.call(0x306838u, 0x1A4280u, {I(1), I(c.s32((self + 0x5ECu))), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton785F58_1A4298
template <class Env>
bool f1A4298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785F58u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A42BCu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A42D4u, {I(0x785F58u), I(0x427218u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785F58u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a42e8.c

// cOm4f__ctor
template <class Env>
bool f1A42E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t self{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    arg = static_cast<uint32_t>(c.arg(0));
    self = arg;
    c.call(0x1B6E90u, 0x1A42FCu, {I(self)}); // InitFields_1B6E90
    c.put32((self + 0x214u), 0x427230u);
    q_ = (self + 0x600u);
    c.putQuad((self + 0x650u), vf0);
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
    c.putQuad((self + 0x770u), vf0);
    c.putQuad((self + 0x780u), vf0);
    c.put32((self + 0x790u), 0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001500c0.c

// cOm4f__dtor
template <class Env>
bool f1A43B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    int32_t v2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x427230u);
    v1 = c.s32((a0 + 0x764u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1A43F4u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x764u), 0);
    }
    v2 = c.s32((a0 + 0x768u));
    if (v2 != 0)
    {
        c.call(0x1FE148u, 0x1A440Cu, {I(0x574380u), I(static_cast<uint32_t>(v2))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x768u), 0);
    }
    c.call(0x1B6F38u, 0x1A441Cu, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001a4430.c

// cOm4f_construct
template <class Env>
bool f1A4430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t dmg{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A4444u, {I(self)}); // func_001B6FB8
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.7f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x1A447Cu, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    dmg = t1;
    c.put32((self + 0x764u), dmg);
    if (dmg != 0x0u)
    {
        c.call(0x1FDAF0u, 0x1A449Cu, {I(dmg), I((self + 0x80u)), I(sp)}, {0.5f}); // cDamageUnit_AddDamageCollSphere
    }
    c.put16((self + 0x548u), 0x270F);
    c.put16((self + 0x54Au), 0x270F);
    d = (self + 0x770u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1A4FE0u, 0x1A44E8u, {I(self)}, {1.0471976f, (-1.0471976f)}); // cOm4f_setOpenCloseRot
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 8);
    c.put8((self + 0x762u), 0u);
    c.put8((self + 0x760u), 0u);
    c.call(0x1A4E88u, 0x1A4504u, {I(self)}); // cOm4f_setCloseFix
    c.call(0x1A4F20u, 0x1A4510u, {I(self), I(1)}); // cOm4f_setEventMode
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/1A4650.c

// func_001A4650
template <class Env>
bool f1A4650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    float dy{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    float t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t t9{};
    uint8_t t10{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1A4F18u, 0x1A4668u, {I(self)}); // cOm4f_isActive
    t1 = static_cast<uint32_t>(c.v0());
    if (((t1 == 0u) && (static_cast<int32_t>(c.u8((self + 0x762u))) == 0)))
    {
        c.callAt(c.u32((c.u32((self + 0x214u)) + 0x84u)), 0x1A4690u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x80u))))))});
        t2 = static_cast<uint32_t>(c.v0());
        vf4 = c.quad(t2);
        c.putQuad(sp, vf4);
        c.call(0x2DB6B0u, 0x1A46A0u, {}); // Getplayer
        t3 = static_cast<uint32_t>(c.v0());
        pl = t3;
        c.callAt(c.u32((c.u32((pl + 0x214u)) + 0x84u)), 0x1A46B4u, {I((pl + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pl + 0x214u)) + 0x80u))))))});
        t4 = static_cast<uint32_t>(c.v0());
        vf4 = c.quad(t4);
        c.putQuad((sp + 0x10u), vf4);
        dy = fabsF((fsub(c.f32((sp + 0x4u)), c.f32((sp + 0x14u)))));
        c.putF((sp + 0x4u), c.f32((sp + 0x14u)));
        c.putQuad((sp + 0x30u), vf0);
        vf4 = c.quad(sp);
        vf5 = c.quad((sp + 0x10u));
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x30u), vf4);
        vf4 = c.quad((sp + 0x30u));
        c.putQuad((sp + 0x20u), vf4);
        t6 = flt(dy, 2.0f);
        if (t6 != 0)
        {
            c.call(0x1F7E28u, 0x1A471Cu, {I((sp + 0x20u))}); // capVu0LengthSq
            t5 = c.f0();
            t6 = flt(t5, 2.25f);
        }
        if ((t6 != 0))
        {
            c.call(0x2DB6B0u, 0x1A4740u, {}); // Getplayer
            t7 = static_cast<uint32_t>(c.v0());
            pl = t7;
            c.callAt(c.u32((c.u32((pl + 0x214u)) + 0x8Cu)), 0x1A4754u, {I((pl + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pl + 0x214u)) + 0x88u))))))});
            t8 = static_cast<uint32_t>(c.v0());
            c.call(0x2DA2D0u, 0x1A4770u, {I((sp + 0x10u)), I(sp)}, {c.f32((t8 + 0x4u)), 1.3089969f}); // Dest_ck
            t9 = static_cast<int32_t>(c.v0());
            if (t9 != 0)
            {
                c.call(0x1A4F10u, 0x1A4780u, {I(self)}); // cOm4f_isOpen
                t10 = static_cast<uint8_t>(c.v0());
                if (static_cast<int32_t>(t10) == 0)
                {
                    c.call(0x1F7858u, 0x1A47ACu, {I(0x568288u), I(4), I(30), I(0), I(0x1A4B90u), I(self), I(0)}); // cActionButton_set
                }
                else
                {
                    c.call(0x1F7858u, 0x1A47D8u, {I(0x568288u), I(4), I(31), I(0), I(0x1A4BB0u), I(self), I(0)}); // cActionButton_set
                }
            }
        }
    }
    c.call(0x1A4F38u, 0x1A47E0u, {I(self)}); // cOm4f_syncDoor
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0019edc0.c

// Tramp_func_001B79B0_001A4B70
template <class Env>
bool f1A4B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A4B80u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// Tramp_cOm4f_setOpen_1A4B90
template <class Env>
bool f1A4B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1A4D48u, 0x1A4BA0u, {}); // cOm4f_setOpen
done:
    return c.leave();
}

// Tramp_cOm4f_setClose_1A4BB0
template <class Env>
bool f1A4BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1A4DA8u, 0x1A4BC0u, {}); // cOm4f_setClose
done:
    return c.leave();
}

// ---- src/cod/00166540.c

// cGameObjCam_startSubCamera
template <class Env>
bool f1A4BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    uint32_t d{};
    uint32_t mtx{};
    uint32_t cam{};
    uint32_t pos{};
    int32_t vt{};
    uint32_t t1{};
    float x{};
    float y{};
    float z{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    uint32_t s_2{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x763u))) != 0)
    {
        c.call(0x2C39B0u, 0x1A4BFCu, {I(c.u32(0x3C2F84u)), I(0)}); // cScenario_startSoftEvent
        c.put32(0x747A78u, (c.s32(0x747A78u) | 0x10000));
        vt = c.s32((self + 0x214u));
        c.callAt(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(vt, 132))))), 0x1A4C24u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16(static_cast<uint32_t>((add(vt, 128))))))))});
        t1 = static_cast<uint32_t>(c.v0());
        pos = t1;
        vf4 = c.quad(pos);
        c.putQuad(sp, vf4);
        v = (sp + 0x10u);
        c.putF(v, 1.0f);
        c.putF((v + 0x8u), 4.0f);
        c.putF((v + 0x4u), 1.0f);
        c.putF((v + 0xCu), 1.0f);
        mtx = (self + 0x80u);
        d = (sp + 0x30u);
        vf4 = c.quad(v);
        c.putQuad((sp + 0x30u), vf4);
        c.call(0x30A2B0u, 0x1A4C6Cu, {I(d), I(mtx), I(d)}); // sceVu0ApplyMatrix
        vf4 = c.quad(d);
        c.putQuad((sp + 0x20u), vf4);
        x = c.f32((sp + 0x20u));
        y = c.f32((sp + 0x24u));
        z = c.f32((sp + 0x28u));
        c.putF((sp + 0x10u), x);
        c.putF((sp + 0x14u), y);
        c.putF((sp + 0x18u), z);
        c.call(0x138EB8u, 0x1A4CA0u, {I(0x463050u), I(0)}); // cCamManager_setSubScrCamera
        d_2 = 0x463EE0u;
        s = sp;
        {
            if (d_2 != s)
            {
                c.putF(d_2, c.f32(s));
                c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
            }
        }
        d_3 = 0x463EF0u;
        s_2 = (sp + 0x10u);
        {
            if (d_3 != s_2)
            {
                c.putF(d_3, c.f32(s_2));
                c.putF((d_3 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00171a70.c

// func_001A4CF8
template <class Env>
bool f1A4CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.u8((a0 + 0x763u)) != 0)
    {
        c.call(0x138D40u, 0x1A4D18u, {I(0x463050u), I8(0u)}); // cCamManager_setPlCamera
        c.call(0x2C3C10u, 0x1A4D24u, {I(c.s32(0x3C2F84u))}); // cScenario__endSoftEvent
        c.put32(0x747A78u, static_cast<int32_t>(static_cast<uint32_t>(c.s32(0x747A78u)) & 0xFFFEFFFFu));
    }
done:
    return c.leave();
}

// ---- src/cod/object/cOm4f.c

// cOm4f_setOpen
template <class Env>
bool f1A4D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x762u))) == 1)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x761u))) != 0)
    {
        goto done;
    }
    c.put8((self + 0x760u), 1u);
    c.call(0x1A4BD0u, 0x1A4D80u, {I(self)}); // cGameObjCam_startSubCamera
    c.put8((self + 0x2F4u), 1u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// cOm4f_setClose
template <class Env>
bool f1A4DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x762u))) == 1)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x761u))) != 1)
    {
        goto done;
    }
    c.put8((self + 0x760u), 1u);
    c.call(0x1A4BD0u, 0x1A4DDCu, {I(self)}); // cGameObjCam_startSubCamera
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00155138.c

// cOm4f_setOpenFix
template <class Env>
bool f1A4E00(Env &env, R5900Context *ctx)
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
    if (static_cast<int32_t>(c.u8((p + 0x761u))) != 0)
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
        c.putF((e2 + 0x100u), c.f32((p + 0x794u)));
        c.put32((q_ + 0x4u), 0);
        c.put32((q_ + 0x8u), 0);
    }
    c.put8((p + 0x761u), 1u);
    c.put8((p + 0x760u), 0u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// cOm4f_setCloseFix
template <class Env>
bool f1A4E88(Env &env, R5900Context *ctx)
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
    if (static_cast<int32_t>(c.u8((p + 0x761u))) != 1)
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
        c.putF((e2 + 0x100u), c.f32((p + 0x798u)));
        c.put32((q_ + 0x4u), 0);
        c.put32((q_ + 0x8u), 0);
    }
    c.put8((p + 0x761u), 0u);
    c.put8((p + 0x760u), 0u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/object/cOm4f.c

// cOm4f_isOpen
template <class Env>
bool f1A4F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x761u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cOm4f_isActive
template <class Env>
bool f1A4F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint32_t>(c.u8((self + 0x760u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cOm4f_setEventMode
template <class Env>
bool f1A4F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x763u), static_cast<uint8_t>(static_cast<int8_t>(mode)));
done:
    return c.leave();
}

// cOm4f_setLock
template <class Env>
bool f1A4F28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t lock{};
    self = static_cast<uint32_t>(c.arg(0));
    lock = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x762u), static_cast<uint8_t>(lock));
done:
    return c.leave();
}

// cOm4f_connectDoor
template <class Env>
bool f1A4F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t door{};
    self = static_cast<uint32_t>(c.arg(0));
    door = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x790u), door);
done:
    return c.leave();
}

// ---- src/cod/001a4f38.c

// cOm4f_syncDoor
template <class Env>
bool f1A4F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint8_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x790u)) == 0x0u)
    {
        goto done;
    }
    c.call(0x1A4F10u, 0x1A4F5Cu, {I(self)}); // cOm4f_isOpen
    t1 = static_cast<uint8_t>(c.v0());
    if (static_cast<int32_t>(t1) == 1)
    {
        c.call(0x1BDD90u, 0x1A4F70u, {I(c.u32((self + 0x790u)))}); // GetField_774_1BDD90
        t2 = static_cast<int32_t>(c.v0());
        t4 = t2 == 0;
        if (t4 != 0)
        {
            c.call(0x1BDD98u, 0x1A4F80u, {I(c.u32((self + 0x790u)))}); // GetField_775_1BDD98
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 == 0;
        }
        if ((t4 != 0))
        {
            c.call(0x1BDBF8u, 0x1A4F90u, {I(c.u32((self + 0x790u)))}); // cOmDoor2_setOpen
        }
    }
    c.call(0x1A4F10u, 0x1A4F98u, {I(self)}); // cOm4f_isOpen
    t5 = static_cast<uint8_t>(c.v0());
    if (static_cast<int32_t>(t5) == 0)
    {
        c.call(0x1BDD90u, 0x1A4FA8u, {I(c.u32((self + 0x790u)))}); // GetField_774_1BDD90
        t6 = static_cast<int32_t>(c.v0());
        t8 = t6 == 1;
        if (t8 != 0)
        {
            c.call(0x1BDD98u, 0x1A4FBCu, {I(c.u32((self + 0x790u)))}); // GetField_775_1BDD98
            t7 = static_cast<int32_t>(c.v0());
            t8 = t7 == 0;
        }
        if ((t8 != 0))
        {
            c.call(0x1BDC20u, 0x1A4FCCu, {I(c.u32((self + 0x790u)))}); // cOmDoor2_setClose
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0017b5e0.c

// cOm4f_setOpenCloseRot
template <class Env>
bool f1A4FE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    float a{};
    float b{};
    uint32_t e1{};
    int32_t cnt{};
    uint32_t e2{};
    int32_t c2{};
    uint32_t q_{};
    uint32_t e2_2{};
    int32_t c2_2{};
    uint32_t q__2{};
    p = static_cast<uint32_t>(c.arg(0));
    a = c.argF(0);
    b = c.argF(1);
    c.putF((p + 0x794u), a);
    c.putF((p + 0x798u), b);
    if (static_cast<int32_t>(c.u8((p + 0x761u))) == 1)
    {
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
            c.putF((e2 + 0x100u), c.f32((p + 0x794u)));
            c.put32((q_ + 0x4u), 0);
            c.put32((q_ + 0x8u), 0);
        }
    }
    else
    {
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
            c2_2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, c2_2);
            if (c2_2 != 0)
            {
                e2_2 = c.u32(c.u32((p + 0x278u)));
            }
            else
            {
                e2_2 = 0x0u;
            }
            q__2 = (e2_2 + 0x100u);
            c.putF((e2_2 + 0x100u), c.f32((p + 0x798u)));
            c.put32((q__2 + 0x4u), 0);
            c.put32((q__2 + 0x8u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm4f__tf
template <class Env>
bool f1A50A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785F68u;
    if (!(c.s32(0x785F68u) != 0))
    {
        c.call(0x1B8058u, 0x1A50C4u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A50DCu, {I(s0), I(0x4272E0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// cOm4f_getHitCheckPos
template <class Env>
bool f1A50F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = (add(a0, 1920));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cOm4f_getLockOnPos
template <class Env>
bool f1A50F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = (add(a0, 1920));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017b010.c

// cOm50__ctor
template <class Env>
bool f1A5100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A5120u, {I(self)}); // InitFields_1B6E90
    c.put32((self + 0x214u), 0x4272F8u);
    c.putQuad((self + 0x600u), vf0);
    c.putQuad((self + 0x610u), vf0);
    p = (self + 0x630u);
    i = 6;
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
            c.call(0x16F640u, 0x1A5160u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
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

// ---- src/cod/001500c0.c

// cOm50__dtor
template <class Env>
bool f1A5190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    int32_t v2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4272F8u);
    v1 = c.s32((a0 + 0x624u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1A51CCu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x624u), 0);
    }
    v2 = c.s32((a0 + 0x620u));
    if (v2 != 0)
    {
        c.call(0x1FE148u, 0x1A51E4u, {I(0x574380u), I(static_cast<uint32_t>(v2))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x620u), 0);
    }
    c.call(0x1B6F38u, 0x1A51F4u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001a5208.c

// cOmGiveTake_initSphere
template <class Env>
bool f1A5208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t sph{};
    uint32_t n{};
    uint32_t m{};
    uint32_t k{};
    uint32_t solid{};
    int32_t flag{};
    uint32_t vt{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A5228u, {I(p)}); // func_001B6FB8
    c.call(0x1FE0E8u, 0x1A523Cu, {I(0x574380u), I(2), I(p)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((p + 0x620u), t1);
    if (c.s32((p + 0x620u)) != 0)
    {
        flag = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, flag);
        if (flag != 0)
        {
            n = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            n = 0x0u;
        }
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), 0.0f);
        sph = (sp + 0x10u);
        c.putF((sph + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x1A5294u, {I(c.u32((p + 0x620u))), I((n + 0x80u)), I(sph)}, {2.0f}); // cDamageUnit_AddDamageCollSphere
        c.put16(static_cast<uint32_t>((add(c.s32((p + 0x620u)), 70))), 85);
        c.put32(static_cast<uint32_t>((add(c.s32((p + 0x620u)), 76))), 100);
        c.call(0x1FD668u, 0x1A52B8u, {I(c.u32((p + 0x620u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1FE218u, 0x1A52C8u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((p + 0x624u), t2);
    if (c.s32((p + 0x624u)) != 0)
    {
        flag = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, flag);
        if (flag != 0)
        {
            m = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            m = 0x0u;
        }
        c.putF((sp + 0xCu), 1.0f);
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        c.call(0x1FDAF0u, 0x1A531Cu, {I(c.u32((p + 0x624u))), I((m + 0x80u)), I(sp)}, {2.5f}); // cDamageUnit_AddDamageCollSphere
        t3 = static_cast<uint32_t>(c.s32((p + 0x624u)));
        c.put32(t3, c.s32(t3) | 1);
        c.call(0x1FD668u, 0x1A5338u, {I(c.u32((p + 0x624u))), I(1)}); // cDamageUnit_SetDamageCollActive
    }
    solid = 0x462FC0u;
    c.put16((p + 0x548u), 20);
    c.put16((p + 0x54Au), 20);
    c.call(0x1346F8u, 0x1A5368u, {I(solid), I(p), I(0)}, {0.3f}); // cCollisionSolidManage_CreateUnit
    flag = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, flag);
    if (flag != 0)
    {
        k = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        k = 0x0u;
    }
    c.putF((sp + 0xCu), 1.0f);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.call(0x134880u, 0x1A53BCu, {I(solid), I(p), I((k + 0x80u)), I(sp)}, {1.9f}); // cCollisionSolidManage_CreateSphere
    c.call(0x1B7300u, 0x1A53CCu, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1A53DCu, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    c.call(0x1B7280u, 0x1A53FCu, {I(p), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A540Cu, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.put32((p + 0x5B8u), c.s32((p + 0x5B8u)) | 8);
    vt = c.u32((p + 0x214u));
    c.callAt(c.u32((vt + 0x74u)), 0x1A5438u, {I((p + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x70u)))))), I(0x747B00u)});
    vt = c.u32((p + 0x214u));
    c.callAt(c.u32((vt + 0x7Cu)), 0x1A5450u, {I((p + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x78u)))))), I(0x747B00u)});
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019edc0.c

// Tramp_func_001B79B0_001A5B08
template <class Env>
bool f1A5B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A5B18u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0019cda0.c

// func_001A5B28
template <class Env>
bool f1A5B28(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1A5BF8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1A5C18u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1A5C2Cu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1A5C40u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1A5C54u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1A5C68u, {}); // fRand1_1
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
    elem = (elem + 0x630u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1A5CD8u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1A5CE4u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1A5CF0u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1A5D00u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1A5D0Cu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1A5D18u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1A5D40u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001799f8.c

// func_001A5D68
template <class Env>
bool f1A5D68(Env &env, R5900Context *ctx)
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
    dmg = c.u32((p + 0x624u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x1A5D94u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x1A5DA8u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A5DB8u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x1A5DC8u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1A5DD8u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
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
        if (((i < 7) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x1A5EC0u, {I(p)}); // cModel_calcParts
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
        if (!(j < 7)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x1A5B28u, 0x1A5F38u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_001A5B28
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm50__tf
template <class Env>
bool f1A5F88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785F78u;
    if (!(c.s32(0x785F78u) != 0))
    {
        c.call(0x1B8058u, 0x1A5FACu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A5FC4u, {I(s0), I(0x4273A8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012bf50.c

// cGameObj_constructSubclassA
template <class Env>
bool f1A5FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blk{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A5FECu, {I(self)}); // InitFields_1B6E90
    c.put32((self + 0x214u), 0x427400u);
    c.putQuad((self + 0x610u), vf0);
    c.putQuad((self + 0x620u), vf0);
    blk = (self + 0x630u);
    c.putQuad((self + 0x630u), vf0);
    c.putQuad((self + 0x640u), vf0);
    c.putQuad((self + 0x650u), vf0);
    c.putQuad((self + 0x660u), vf0);
    c.putQuad((self + 0x670u), vf0);
    c.call(0x16F640u, 0x1A6020u, {I(blk), I(0)}); // Obj0000_Set_Byte_54
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019d3c8.c

// cOm51__dtor
template <class Env>
bool f1A6038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x427400u);
    v1 = c.s32((a0 + 0x608u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1A6074u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x608u), 0);
    }
    c.call(0x1B6F38u, 0x1A6084u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001a6098.c

// DamagedObj_setupHitCylinder
template <class Env>
bool f1A6098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t dir{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A60B4u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.6f;
    cb = 2.24f;
    pos = (sp + 0x20u);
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
    c.putF((pos + 0xCu), one);
    c.call(0x1FE218u, 0x1A611Cu, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x608u), slot);
    if (slot != 0x0u)
    {
        dir = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((dir + 0xCu), one);
        c.call(0x1FDC00u, 0x1A615Cu, {I(slot), I((self + 0x80u)), I(pos), I(dir)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put8((self + 0x604u), 0u);
    c.put16((self + 0x548u), 40);
    c.put16((self + 0x54Au), 40);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013e908.c

// cOmScripted_onHit
template <class Env>
bool f1A62B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x1A62D0u, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x608u))))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            c.put8((self + 0x605u), 1u);
        }
        c.put8((self + 0x2F4u), 1u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1A6550
template <class Env>
bool f1A6550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001a6a78.c

// cOmScripted_startSeq
template <class Env>
bool f1A6A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t works{};
    int32_t t1{};
    uint32_t e{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x604u), 5u);
    c.call(0x2C39B0u, 0x1A6AA4u, {I(c.u32(0x3C2F84u)), I(0)}); // cScenario_startSoftEvent
    c.call(0x2C3920u, 0x1A6ABCu, {I(c.u32(0x3C2F84u)), I(0x1A6AF8u), I(self), I(1)}); // cScenario_taskExec
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    works = c.u32((c.u32(0x3C2F84u) + 0x1Cu));
    if (no >= 0)
    {
        e = static_cast<uint32_t>((add((mul(no, 88)), static_cast<int32_t>(c.u32((c.u32(0x3C2F84u) + 0x1Cu))))));
        c.put8((e + 0x50u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((e + 0x50u))) | 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/0019edc0.c

// Tramp_func_001B79B0_001A6CD8
template <class Env>
bool f1A6CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A6CE8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00166730.c

// GetSingletonB
template <class Env>
bool f1A6D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785F88u;
    if (c.s32(0x785F88u) == 0)
    {
        c.call(0x1B8058u, 0x1A6D3Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A6D54u, {I(p), I(0x4274B0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6d68.c

// cOm52__ctor
template <class Env>
bool f1A6D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A6D7Cu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x4274D0u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6da0.c

// cOm52__dtor
template <class Env>
bool f1A6DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x4274D0u);
    c.call(0x1B6F38u, 0x1A6DBCu, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6dc8.c

// cOm52_Initialize
template <class Env>
bool f1A6DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A6DDCu, {I(a0)}); // func_001B6FB8
    c.put32((a0 + 0x5B8u), c.s32((a0 + 0x5B8u)) | 8);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019edc0.c

// func_001A6EC0
template <class Env>
bool f1A6EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1A6F00u, 0x1A6ED0u, {}); // func_001A6F00
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001A6EE0
template <class Env>
bool f1A6EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A6EF0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0017b010.c

// func_001A6F00
template <class Env>
bool f1A6F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    uint32_t player{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x30A3F8u, 0x1A6F20u, {I((self + 0x600u)), I((self + 0x80u))}); // sceVu0InversMatrix
    c.call(0x1A6FB0u, 0x1A6F28u, {I(self)}); // func_001A6FB0
    c.call(0x2DB6B0u, 0x1A6F30u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    t2 = c.u32((player + 0xF0u));
    vf4 = c.quad(t2);
    c.putQuad(sp, vf4);
    c.call(0x1A70D8u, 0x1A6F50u, {I(self), I(sp)}, {0.5f}); // func_001A70D8
    c.call(0x293130u, 0x1A6F5Cu, {I(0x5864F0u)}); // cEmManage_getTop
    t3 = static_cast<uint32_t>(c.v0());
    slot = t3;
    once0 = 0u;
    for (;;)
    {
        if (!(slot != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((slot + 0x8u)) != 0x0u)
            {
                c.call(0x1A70D8u, 0x1A6F8Cu, {I(self), I(c.u32((c.u32((slot + 0x8u)) + 0xF0u)))}, {0.5f}); // func_001A70D8
            }
        }
        slot = c.u32((slot + 0x4u));
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001a6fb0.cc

// func_001A6FB0
template <class Env>
bool f1A6FB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    uint32_t i{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b{};
    int32_t idx{};
    int32_t lo{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t v{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t4{};
    int64_t in{};
    int32_t below{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x20u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b = self;
            idx = static_cast<int32_t>(i);
            lo = 0;
            c.put32(sp, idx);
            c.put32((sp + 0x4u), lo);
            {
                t3 = sp;
                t2 = (sp + 0x4u);
                c.put32(0xE0000000u, static_cast<int32_t>(c.u8((b + 0x2B4u))));
                v = t3;
                lo_2 = t2;
                hi = 0xE0000000u;
                {
                    in = INT64_C(0);
                    if (c.s32(v) >= c.s32(lo_2))
                    {
                        below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v) < c.s32(hi)));
                        in = static_cast<int64_t>(below);
                    }
                    t4 = in;
                    goto end3;
                }
            end3:;
                if (static_cast<uint8_t>((t4 & INT64_C(255)) != 0) != 0)
                {
                    t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(c.s32(sp)) * 4u));
                    goto end2;
                }
                t1 = 0x0u;
                goto end2;
            }
        end2:;
            p = t1;
            if (p != 0x0u)
            {
                c.putF(((self + i * 4u) + 0x640u), (fsub(c.f32((c.u32((p + 0xD0u)) + 0x8u)), c.f32(((self + i * 4u) + 0x6C4u)))));
                c.putF(((self + i * 4u) + 0x6C4u), c.f32((c.u32((p + 0xD0u)) + 0x8u)));
                if (flt(0.0f, c.f32((c.u32((p + 0xD0u)) + 0x8u))))
                {
                    t5 = (self + i * 4u);
                    c.putF((t5 + 0x640u), fsub(c.f32((t5 + 0x640u)), 0.1f));
                }
                if (flt(c.f32((c.u32((p + 0xD0u)) + 0x8u)), 0.0f))
                {
                    t6 = (self + i * 4u);
                    c.putF((t6 + 0x640u), fadd(c.f32((t6 + 0x640u)), 0.1f));
                }
                t7 = c.u32((p + 0xD0u));
                c.putF((t7 + 0x8u), fadd(c.f32((t7 + 0x8u)), c.f32(((self + i * 4u) + 0x640u))));
                c.putF((c.u32((p + 0xD0u)) + 0x8u), 0.0f);
                c.put8(((self + i) + 0x748u), 0u);
            }
        }
        i = i + 1u;
    }
    c.put8((self + 0x748u), 1u);
    c.put8((self + 0x768u), 1u);
done:
    return c.leave();
}

// ---- ours/1A70D8.c

// func_001A70D8
template <class Env>
bool f1A70D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float radius{};
    float awayRight{};
    float awayLeft{};
    float perRadius{};
    float x{};
    float z{};
    uint32_t i{};
    uint32_t d{};
    uint32_t s{};
    uint32_t edge{};
    uint32_t at{};
    float radius_2{};
    int32_t mirrored{};
    uint32_t toEdge{};
    uint32_t mtx{};
    uint32_t copy{};
    uint32_t tmp{};
    float t1{};
    float angle{};
    float away{};
    float t2{};
    float x_2{};
    float t3{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t4{};
    __m128i g5{};
    uint32_t edge_2{};
    uint32_t at_2{};
    float radius_3{};
    int32_t mirrored_2{};
    uint32_t toEdge_2{};
    uint32_t mtx_2{};
    uint32_t copy_2{};
    uint32_t tmp_2{};
    float t6{};
    float angle_2{};
    float away_2{};
    float t7{};
    float x_3{};
    float t8{};
    uint32_t out_2{};
    uint32_t v_2{};
    float len_2{};
    float inv_2{};
    float t9{};
    __m128i g10{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t part{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t11{};
    int32_t n{};
    int64_t in{};
    int32_t t12{};
    int32_t below{};
    float x_4{};
    float t13{};
    float x_5{};
    float t14{};
    float t15{};
    float t16{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    radius = c.argF(0);
    c.putQuad(sp, vf0);
    if (fle(radius, 0.0f))
    {
        goto done;
    }
    vf4 = c.quad(pos);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x30A2B0u, 0x1A714Cu, {I((sp + 0x20u)), I((self + 0x600u)), I((sp + 0x20u))}); // sceVu0ApplyMatrix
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
    if ((((((flt((fmul(radius, 3.0f)), c.f32((sp + 0x8u))) || flt(c.f32((sp + 0x8u)), fneg(radius))) || flt((fadd(radius, 8.0f)), c.f32(sp))) || flt(c.f32(sp), fneg((fadd(radius, 8.0f))))) || flt(3.0f, c.f32((sp + 0x4u)))) || flt(c.f32((sp + 0x4u)), (-1.0f))))
    {
        goto done;
    }
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    c.putQuad((sp + 0x70u), vf0);
    c.putF((sp + 0x10u), 8.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    if (flt((fadd(c.f32(sp), radius)), 8.0f))
    {
        edge = (sp + 0x10u);
        at = sp;
        radius_2 = radius;
        mirrored = 1;
        toEdge = (sp + 0x70u);
        mtx = (sp + 0x30u);
        copy = (sp + 0x80u);
        tmp = (sp + 0x90u);
        {
            c.putQuad(tmp, vf0);
            vf4 = c.quad(edge);
            vf5 = c.quad(at);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(tmp, vf4);
            vf4 = c.quad(tmp);
            c.putQuad(copy, vf4);
            c.putF(toEdge, c.f32(copy));
            c.putF((toEdge + 0x4u), 0.0f);
            c.putF((toEdge + 0x8u), c.f32((copy + 0x8u)));
            c.call(0x1F8140u, 0x1A729Cu, {}, {(fdiv(radius_2, fsqrt((fadd((fmul(c.f32(copy), c.f32(copy))), (fmul(c.f32((copy + 0x8u)), c.f32((copy + 0x8u)))))))))}); // capVu0Acos
            t2 = c.f0();
            angle = t2;
            x_2 = (fsub(c.f32(edge), c.f32(at)));
            {
                t3 = (flt(x_2, 0.0f) ? fneg(x_2) : x_2);
                goto end3;
            }
        end3:;
            away = t3;
            out = tmp;
            v = toEdge;
            {
                c.putQuad(out, vf0);
                c.call(0x101E28u, 0x1A72D0u, {I(v)}); // Tramp_001F7DF8_00101E28
                t4 = c.f0();
                len = t4;
                if (flt(0.0f, len))
                {
                    inv = (fdiv(1.0f, len));
                    c.putF(out, (fmul(c.f32(v), inv)));
                    c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
                    c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
                    c.putF((out + 0xCu), c.f32((v + 0xCu)));
                }
            }
            vf4 = c.quad(tmp);
            c.putQuad(copy, vf4);
            c.putF(toEdge, c.f32(copy));
            c.putF((toEdge + 0x4u), c.f32((copy + 0x4u)));
            c.putF((toEdge + 0x8u), c.f32((copy + 0x8u)));
            vf4 = c.quad(toEdge);
            g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(radius_2)));
            vf5 = hold(_mm_castsi128_ps(g5));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(toEdge, vf4);
            c.call(0x147988u, 0x1A7360u, {I(mtx)}, {(mirrored != 0 ? fneg(angle) : angle)}); // MtxInitRotY
            c.call(0x30A2B0u, 0x1A7370u, {I(toEdge), I(mtx), I(toEdge)}); // sceVu0ApplyMatrix
            vf4 = c.quad(toEdge);
            c.putQuad(tmp, vf4);
            vf4 = c.quad(tmp);
            vf5 = c.quad(at);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(tmp, vf4);
            vf4 = c.quad(tmp);
            c.putQuad(copy, vf4);
            c.putF(edge, c.f32(copy));
            c.putF((edge + 0x4u), c.f32((copy + 0x4u)));
            c.putF((edge + 0x8u), c.f32((copy + 0x8u)));
            t1 = away;
            goto end2;
        }
    end2:;
        awayRight = t1;
    }
    else
    {
        awayRight = 0.0f;
        c.putF((sp + 0x10u), (fadd(c.f32(sp), (fadd(radius, radius)))));
    }
    c.putF((sp + 0x20u), (-8.0f));
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    if (flt((-8.0f), (fsub(c.f32(sp), radius))))
    {
        edge_2 = (sp + 0x20u);
        at_2 = sp;
        radius_3 = radius;
        mirrored_2 = 0;
        toEdge_2 = (sp + 0x70u);
        mtx_2 = (sp + 0x30u);
        copy_2 = (sp + 0x80u);
        tmp_2 = (sp + 0x90u);
        {
            c.putQuad(tmp_2, vf0);
            vf4 = c.quad(edge_2);
            vf5 = c.quad(at_2);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(tmp_2, vf4);
            vf4 = c.quad(tmp_2);
            c.putQuad(copy_2, vf4);
            c.putF(toEdge_2, c.f32(copy_2));
            c.putF((toEdge_2 + 0x4u), 0.0f);
            c.putF((toEdge_2 + 0x8u), c.f32((copy_2 + 0x8u)));
            c.call(0x1F8140u, 0x1A744Cu, {}, {(fdiv(radius_3, fsqrt((fadd((fmul(c.f32(copy_2), c.f32(copy_2))), (fmul(c.f32((copy_2 + 0x8u)), c.f32((copy_2 + 0x8u)))))))))}); // capVu0Acos
            t7 = c.f0();
            angle_2 = t7;
            x_3 = (fsub(c.f32(edge_2), c.f32(at_2)));
            {
                t8 = (flt(x_3, 0.0f) ? fneg(x_3) : x_3);
                goto end6;
            }
        end6:;
            away_2 = t8;
            out_2 = tmp_2;
            v_2 = toEdge_2;
            {
                c.putQuad(out_2, vf0);
                c.call(0x101E28u, 0x1A7480u, {I(v_2)}); // Tramp_001F7DF8_00101E28
                t9 = c.f0();
                len_2 = t9;
                if (flt(0.0f, len_2))
                {
                    inv_2 = (fdiv(1.0f, len_2));
                    c.putF(out_2, (fmul(c.f32(v_2), inv_2)));
                    c.putF((out_2 + 0x4u), (fmul(c.f32((v_2 + 0x4u)), inv_2)));
                    c.putF((out_2 + 0x8u), (fmul(c.f32((v_2 + 0x8u)), inv_2)));
                    c.putF((out_2 + 0xCu), c.f32((v_2 + 0xCu)));
                }
            }
            vf4 = c.quad(tmp_2);
            c.putQuad(copy_2, vf4);
            c.putF(toEdge_2, c.f32(copy_2));
            c.putF((toEdge_2 + 0x4u), c.f32((copy_2 + 0x4u)));
            c.putF((toEdge_2 + 0x8u), c.f32((copy_2 + 0x8u)));
            vf4 = c.quad(toEdge_2);
            g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(radius_3)));
            vf5 = hold(_mm_castsi128_ps(g10));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(toEdge_2, vf4);
            c.call(0x147988u, 0x1A7510u, {I(mtx_2)}, {(mirrored_2 != 0 ? fneg(angle_2) : angle_2)}); // MtxInitRotY
            c.call(0x30A2B0u, 0x1A7520u, {I(toEdge_2), I(mtx_2), I(toEdge_2)}); // sceVu0ApplyMatrix
            vf4 = c.quad(toEdge_2);
            c.putQuad(tmp_2, vf4);
            vf4 = c.quad(tmp_2);
            vf5 = c.quad(at_2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(tmp_2, vf4);
            vf4 = c.quad(tmp_2);
            c.putQuad(copy_2, vf4);
            c.putF(edge_2, c.f32(copy_2));
            c.putF((edge_2 + 0x4u), c.f32((copy_2 + 0x4u)));
            c.putF((edge_2 + 0x8u), c.f32((copy_2 + 0x8u)));
            t6 = away_2;
            goto end5;
        }
    end5:;
        awayLeft = t6;
    }
    else
    {
        awayLeft = 0.0f;
        c.putF((sp + 0x20u), (fsub(c.f32(sp), (fadd(radius, radius)))));
    }
    perRadius = (fdiv(1.0f, radius));
    x = (-7.5f);
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x20u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b = self;
            frame = (sp + 0x80u);
            idx = static_cast<int32_t>(i);
            {
                in = INT64_C(0);
                t12 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t12;
                c.put32(frame, t12);
                if (idx >= 0)
                {
                    below = static_cast<int32_t>(idx < n);
                    in = static_cast<int64_t>(below);
                }
                if ((in & INT64_C(255)) != 0)
                {
                    t11 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                    goto end9;
                }
                t11 = 0x0u;
                goto end9;
            }
        end9:;
            part = t11;
            if (part == 0x0u)
            {
                goto cont8;
            }
            if (flt(c.f32((sp + 0x10u)), x))
            {
                x_4 = (fsub(8.0f, x));
                {
                    t13 = (flt(x_4, 0.0f) ? fneg(x_4) : x_4);
                    goto end10;
                }
            end10:;
                z = (fdiv((fmul(c.f32((sp + 0x18u)), t13)), awayRight));
                if (flt(c.f32((c.u32((part + 0xD0u)) + 0x8u)), z))
                {
                    c.putF((c.u32((part + 0xD0u)) + 0x8u), z);
                }
                goto cont8;
            }
            if (flt(x, c.f32((sp + 0x20u))))
            {
                x_5 = (fsub((-8.0f), x));
                {
                    t14 = (flt(x_5, 0.0f) ? fneg(x_5) : x_5);
                    goto end11;
                }
            end11:;
                z = (fdiv((fmul(c.f32((sp + 0x28u)), t14)), awayLeft));
            }
            else
            {
                c.call(0x1F8140u, 0x1A769Cu, {}, {(fmul((fsub(x, c.f32(sp))), perRadius))}); // capVu0Acos
                t15 = c.f0();
                c.call(0x1F7EF0u, 0x1A76A4u, {}, {t15}); // capVu0Sin
                t16 = c.f0();
                z = (fadd((fmul(t16, radius)), c.f32((sp + 0x8u))));
            }
            if (flt(c.f32((c.u32((part + 0xD0u)) + 0x8u)), z))
            {
                c.putF((c.u32((part + 0xD0u)) + 0x8u), z);
                c.putF(((self + i * 4u) + 0x6C4u), c.f32((c.u32((part + 0xD0u)) + 0x8u)));
            }
        }
        cont8:;
        i = i + 1u;
        x = fadd(x, 0.5f);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton785F98_1A7738
template <class Env>
bool f1A7738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785F98u) == 0)
    {
        c.call(0x1B8058u, 0x1A775Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A7774u, {I(0x785F98u), I(0x427580u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785F98u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a7788.c

// cOm53__ctor
template <class Env>
bool f1A7788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A779Cu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x4275C8u);
    p = (a0 + 0x600u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x10u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8((p + i), 0xFFu);
        }
        i = i + 1u;
    }
    c.put8((a0 + 0x611u), 0u);
    c.put8((a0 + 0x610u), 0u);
    c.put8((a0 + 0x612u), 0u);
    c.put8((a0 + 0x615u), 0u);
    c.put8((a0 + 0x614u), 0u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6da0.c

// cOm53__dtor
template <class Env>
bool f1A77F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x4275C8u);
    c.call(0x1B6F38u, 0x1A7814u, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013e908.c

// cOm53_start
template <class Env>
bool f1A7820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A7834u, {I(self)}); // func_001B6FB8
    c.put32((self + 0x5A0u), c.s32((self + 0x5A0u)) | 1);
    c.call(0x1A80F0u, 0x1A784Cu, {I(self), I(450)}); // cOm53_setRiseWaitTime
    c.call(0x1A80F8u, 0x1A7858u, {I(self)}, {0.0f}); // cOm53_setDownPos
    c.put8((self + 0x613u), 0u);
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 8);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a7940.c

// cOmBase_callPhaseRoutine
template <class Env>
bool f1A7940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t s2{};
    uint32_t pm{};
    uint32_t vt{};
    uint32_t fn{};
    int64_t ve{};
    int32_t ix{};
    int32_t off8{};
    uint32_t q4{};
    uint32_t new_var{};
    uint32_t pm3{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    s2 = self;
    c.copy(sp, 0x4275A0u, 0x10u);
    pm = (sp + static_cast<uint32_t>(static_cast<int32_t>(c.u8((self + 0x2F5u)))) * 8u);
    ix = static_cast<int32_t>(c.s16((pm + 0x2u)));
    if (ix >= 0)
    {
        vt = c.u32((s2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((pm + 0x4u))))));
        ve = c.s64((vt + static_cast<uint32_t>((mul((sub(ix, 1)), 8)))));
        fn = static_cast<uint32_t>(static_cast<int32_t>((ve >> 32)));
    }
    else
    {
        q4 = (sp + 0x4u);
        off8 = (mul(static_cast<int32_t>(c.u8((self + 0x2F5u))), 8));
        fn = c.u32((q4 + static_cast<uint32_t>(off8)));
    }
    t1 = (sp + static_cast<uint32_t>(static_cast<int32_t>(c.u8((self + 0x2F5u)))) * 8u);
    pm3 = t1;
    c.put32((sp + 0x10u), static_cast<int32_t>(c.s16(t1)));
    new_var = (sp + 0x10u);
    c.put32((sp + 0x10u), (ix >= 0 ? (add(static_cast<int32_t>(static_cast<int16_t>(ve)), c.s32(new_var))) : c.s32((sp + 0x10u))));
    c.callAt(fn, 0x1A79FCu, {I((s2 + static_cast<uint32_t>(c.s32((sp + 0x10u)))))});
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// SetField2F5IfField615Active_1A7A08
template <class Env>
bool f1A7A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (c.u8((static_cast<uint32_t>(a0) + 0x615u)) != 0)
    {
        c.put8((static_cast<uint32_t>(a0) + 0x2F7u), 0);
        c.put8((static_cast<uint32_t>(a0) + 0x2F6u), 0);
        c.put8((static_cast<uint32_t>(a0) + 0x2F5u), 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001A7EA0
template <class Env>
bool f1A7EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A7EB0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001a7ec0.c

// cOm53_setGetOnEm
template <class Env>
bool f1A7EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t em{};
    uint32_t i{};
    uint32_t k{};
    uint32_t j{};
    uint32_t inRing{};
    uint32_t rider{};
    uint32_t slot{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    em = static_cast<uint32_t>(c.arg(1));
    rider = (self + 0x600u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x10u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            k = (static_cast<uint32_t>(c.u8((self + 0x610u))) + i);
            inRing = static_cast<uint32_t>(static_cast<int32_t>(k < 0x10u));
            j = (inRing * k);
            slot = (rider + j);
            if (static_cast<int32_t>(c.u8(slot)) == 255)
            {
                c.put8(slot, static_cast<uint8_t>(em));
                c.put8((self + 0x612u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x612u))), 1))));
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

// ---- src/cod/001a7f20.c

// cOm53_setGetOffEm
template <class Env>
bool f1A7F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u8((self + 0x612u))) == 0)
    {
        result = 0;
        goto done;
    }
    if (n == 0)
    {
        result = 0;
        goto done;
    }
    c.put8((self + 0x615u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x615u))), n))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a7f58.c

// func_001A7F58
template <class Env>
bool f1A7F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t start{};
    uint32_t i{};
    int32_t before{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x612u))) == 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x615u))) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2CB8A0u, 0x1A7FC8u, {I(0x5FEE00u), I(2), I16(51), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
    start = static_cast<uint32_t>(c.u8((self + 0x611u)));
    before = static_cast<int32_t>(c.u8((self + 0x615u)));
    i = start;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(c.u8((self + 0x615u))) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8(((self + i) + 0x600u))) != 255)
            {
                c.put8(sp, c.u8(((self + i) + 0x600u)));
                c.call(0x2952D0u, 0x1A8008u, {I(0x586AB0u), I8(c.u8(sp))}); // cEmSetParam_setEm
                c.call(0x2959B0u, 0x1A8014u, {I(sp), I(static_cast<int32_t>(c.u32((self + 0xF0u))))}); // cEmWrap_setPos_2959B0
                c.call(0x295CE8u, 0x1A801Cu, {I(sp)}); // cEmWrap_StartAction
                t1 = c.u32((self + 0xF0u));
                vf4 = c.quad(t1);
                c.putQuad((sp + 0x10u), vf4);
                c.putF((sp + 0x14u), c.f32((self + 0x61Cu)));
                c.call(0x296070u, 0x1A803Cu, {I(sp), I(static_cast<int32_t>((sp + 0x10u)))}); // cEmWrap_SetKeepPos
                c.call(0x295B80u, 0x1A804Cu, {I(sp)}, {3e+01f}); // cEmWrap_setMutekiTimer
                c.call(0x295380u, 0x1A805Cu, {I(0x586AB0u), I(static_cast<uint32_t>(c.u8(((self + i) + 0x600u)))), I((sp + 0x10u))}); // cEmSetParam_updateSetDataPos
                c.call(0x295458u, 0x1A806Cu, {I(0x586AB0u), I(static_cast<uint32_t>(c.u8(((self + i) + 0x600u)))), I8(0u)}); // cEmSetParam_updateSetDataAppPattern
                c.put8(((self + i) + 0x600u), 0xFFu);
                c.put8((self + 0x611u), static_cast<uint8_t>(i));
                c.put8((self + 0x615u), static_cast<uint8_t>(c.u8((self + 0x615u)) - 1));
                t2 = static_cast<uint8_t>(c.u8((self + 0x612u)) - 1);
                c.put8((self + 0x612u), t2);
                if (static_cast<int32_t>(t2) == 0)
                {
                    break;
                }
            }
            t3 = i + 1u;
            i = t3;
            if (t3 >= 0x10u)
            {
                i = 0u;
            }
            if (start == i)
            {
                break;
            }
        }
    }
    result = (sub(before, static_cast<int32_t>(c.u8((self + 0x615u)))));
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/object/cOm53.c

// cOm53_setRiseWaitTime
template <class Env>
bool f1A80F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    frames = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x628u), frames);
done:
    return c.leave();
}

// ---- src/cod/001a80f8.c

// cOm53_setDownPos
template <class Env>
bool f1A80F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    c.putF((self + 0x620u), x);
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm53__tf
template <class Env>
bool f1A8100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785FA8u;
    if (!(c.s32(0x785FA8u) != 0))
    {
        c.call(0x1B8058u, 0x1A8124u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A813Cu, {I(s0), I(0x427678u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a8150.c

// cOm54__ctor
template <class Env>
bool f1A8150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x1A8178u, {I(a0)}); // func_001BBEB8
    s0 = (a0 + 0x650u);
    c.put32((a0 + 0x214u), 0x427690u);
    i = 0;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1A81A8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/001a6da0.c

// cOm54__dtor
template <class Env>
bool f1A81D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x427690u);
    c.call(0x1BBF00u, 0x1A81F4u, {I(a0)}); // ResetActorState_1BBF00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00141628.c

// DoorObj_construct
template <class Env>
bool f1A8200(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1A8218u, {I(self)}); // func_001B6FB8
    hp = 1;
    one = 1.0f;
    ca = 2.5f;
    cb = 3.7f;
    cc = 0.2f;
    cd = (-1.25f);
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
    c.call(0x1BD228u, 0x1A829Cu, {I(self)}); // cOmDoor_setObjCollision
    c.put8((self + 0x624u), static_cast<uint8_t>(hp));
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x1A82B0u, {I(self)}); // func_001BBF68
    c.put32((self + 0x5B8u), c.u32((self + 0x5B8u)) | 2u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// func_001A82D8
template <class Env>
bool f1A82D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BC0A0u, 0x1A82E8u, {}); // func_001BC0A0
done:
    return c.leave();
}

// ---- src/cod/00133810.c

// cOm54__tf
template <class Env>
bool f1A82F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785FB8u) == 0)
    {
        c.call(0x1BD528u, 0x1A831Cu, {}); // func_001BD528
        c.call(0x31EEA8u, 0x1A8334u, {I(0x785FB8u), I(0x427740u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785FB8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a8348.c

// cOm55__ctor
template <class Env>
bool f1A8348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A835Cu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x600u), 0);
    c.put32((a0 + 0x214u), 0x4277B8u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6da0.c

// cOm55__dtor
template <class Env>
bool f1A8380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4277B8u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x12EC58u, 0x1A83BCu, {I(0x5CAE50u), I(static_cast<uint32_t>(v1))}); // func_0012EC58
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1B6F38u, 0x1A83CCu, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001a83e0.c

// cOm55_Initialize
template <class Env>
bool f1A83E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t pa{};
    uint32_t pb{};
    uint32_t pc{};
    uint32_t pd{};
    uint32_t r{};
    uint32_t p80{};
    uint32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    c.call(0x1B6FB8u, 0x1A8404u, {I(s0)}); // func_001B6FB8
    pa = (sp + 0x20u);
    pb = (sp + 0x30u);
    pc = (sp + 0x40u);
    pd = (sp + 0x50u);
    c.putF(pa, 1.5f);
    c.putF((pa + 0x4u), 0.2f);
    c.putF((pa + 0x8u), 1.5f);
    c.putF((pa + 0xCu), 1.0f);
    c.putF((sp + 0x30u), c.f32((sp + 0x20u)));
    c.putF((sp + 0x34u), c.f32((sp + 0x24u)));
    c.putF((sp + 0x38u), c.f32((sp + 0x28u)));
    c.putF((pb + 0xCu), 1.0f);
    c.putF((sp + 0x40u), 0.0f);
    c.putF((sp + 0x44u), (fmul(c.f32((sp + 0x24u)), 0.5f)));
    c.putF((sp + 0x48u), 0.0f);
    c.putF((pc + 0xCu), 1.0f);
    c.putF((sp + 0x50u), 0.0f);
    c.putF((sp + 0x54u), 0.0f);
    c.putF((sp + 0x58u), 0.0f);
    c.putF((pd + 0xCu), 1.0f);
    c.copy((sp + 0x60u), 0x427758u, 0x60u);
    p80 = (s0 + 0x80u);
    c.put32(sp, (sp + 0x80u));
    c.put32((sp + 0x8u), (sp + 0x90u));
    c.put32((sp + 0x10u), (sp + 0xA0u));
    c.put32((sp + 0x18u), (sp + 0xB0u));
    c.call(0x12EAD8u, 0x1A858Cu, {I(0x5CAE50u), I(s0), I(p80), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u)), I((sp + 0x60u)), I((sp + 0x70u))}, {}, 4); // func_0012EAD8
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    c.put32((s0 + 0x600u), r);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1A8680
template <class Env>
bool f1A8680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001A8688
template <class Env>
bool f1A8688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A8698u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm55__tf
template <class Env>
bool f1A86A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785FC8u) == 0)
    {
        c.call(0x1B8058u, 0x1A86CCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A86E4u, {I(0x785FC8u), I(0x427868u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785FC8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a86f8.c

// cOm56__ctor
template <class Env>
bool f1A86F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A870Cu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x427880u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6da0.c

// cOm56__dtor
template <class Env>
bool f1A8730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x427880u);
    c.call(0x1B6F38u, 0x1A874Cu, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001551c0.c

// cOm56_Initialize
template <class Env>
bool f1A8758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A8768u, {I(a0)}); // func_001B6FB8
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1A8838
template <class Env>
bool f1A8838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001A8840
template <class Env>
bool f1A8840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A8850u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm56__tf
template <class Env>
bool f1A8860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785FD8u) == 0)
    {
        c.call(0x1B8058u, 0x1A8884u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A889Cu, {I(0x785FD8u), I(0x427930u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785FD8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a88b0.c

// cOm57__ctor
template <class Env>
bool f1A88B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v1{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A88C4u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x427A58u);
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
    c.call(0x2AD238u, 0x1A8918u, {I((a0 + 0xE40u)), I(2), I(4), I((a0 + 0x600u)), I((a0 + 0xAB0u)), I(38)}); // func_002AD238
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017b8f0.c

// cGameObj_destructWithSubE40
template <class Env>
bool f1A8930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427A58u);
    c.call(0x2AD288u, 0x1A8960u, {I((self + 0xE40u)), I(2)}); // func_002AD288
    c.call(0x1B6F38u, 0x1A896Cu, {I(self), I(flags)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/0017b940.c

// cOm57_Initialize
template <class Env>
bool f1A8980(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1A8994u, {I(p)}); // func_001B6FB8
    c.call(0x1A9210u, 0x1A89A4u, {I(p), I(c.u32((p + 0xF0u))), I((p + 0x100u))}); // func_001A9210
    tbl = static_cast<int32_t>(0x427948u);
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
    c.put32((p + 0x5A0u), c.s32((p + 0x5A0u)) | 16);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/1A8B38.c

// func_001A8B38
template <class Env>
bool f1A8B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mesh{};
    int32_t col{};
    int32_t row{};
    uint32_t it{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t part{};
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
    uint32_t obj{};
    int32_t id{};
    int32_t id_2{};
    int32_t from{};
    int32_t end{};
    int32_t t3{};
    int32_t id_3{};
    int32_t from_2{};
    int32_t end_2{};
    int32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t id_4{};
    int32_t from_3{};
    int32_t end_3{};
    int32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t part_2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t11{};
    int32_t n_2{};
    int64_t in_2{};
    int32_t t12{};
    int32_t below_2{};
    uint32_t self_2{};
    int32_t col_2{};
    int32_t row_2{};
    uint32_t t13{};
    uint32_t self_3{};
    int32_t col_3{};
    int32_t row_3{};
    uint32_t t14{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t out{};
    uint32_t v_3{};
    float len{};
    float inv{};
    float t15{};
    uint32_t q_{};
    float inv_2{};
    uint32_t o{};
    uint32_t a{};
    uint32_t b_3{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t part_3{};
    uint32_t b_4{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t16{};
    int32_t n_3{};
    int64_t in_3{};
    int32_t t17{};
    int32_t below_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    mesh = (self + 0xE40u);
    c.call(0x14A2B0u, 0x1A8B84u, {I(self)}); // cModel_calcNullPart
    col = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(col < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (col == (mul((quotient(col, 2)), 2)))
            {
                b = self;
                frame = sp;
                idx = static_cast<int32_t>(c.u8((0x427948u + static_cast<uint32_t>((quotient(col, 2))))));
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
                c.call(0x150138u, 0x1A8C00u, {I(part)}); // cParts_calcLocal
                c.call(0x1501D0u, 0x1A8C0Cu, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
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
                d = (c.u32((mesh + 0x10u)) + static_cast<uint32_t>(col) * 80u);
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
        col = add(col, 1);
    }
    it = c.u32((c.u32(0x754C58u) + 0x4u));
    once1 = 0u;
    for (;;)
    {
        if (!(it < c.u32((c.u32(0x754C58u) + 0x8u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            obj = c.u32(it);
            id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
            id_2 = id;
            from = 512;
            end = 768;
            {
                t3 = static_cast<int32_t>(((id_2 >= from) && (id_2 < end)));
                goto end6;
            }
        end6:;
            t5 = t3 != 0;
            if (t5 == 0)
            {
                id_3 = id;
                from_2 = 256;
                end_2 = 511;
                {
                    t4 = static_cast<int32_t>(((id_3 >= from_2) && (id_3 < end_2)));
                    goto end7;
                }
            end7:;
                t5 = t4 != 0;
            }
            if ((t5 != 0))
            {
                t6 = c.u32((obj + 0xF0u));
                t7 = c.u32((self + 0xF0u));
                c.putQuad((sp + 0x20u), vf0);
                vf4 = c.quad(t6);
                vf5 = c.quad(t7);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((sp + 0x20u), vf4);
                vf4 = c.quad((sp + 0x20u));
                c.putQuad(sp, vf4);
                if (flt((fadd((fmul(c.f32(sp), c.f32(sp))), (fmul(c.f32((sp + 0x8u)), c.f32((sp + 0x8u)))))), 2.25f))
                {
                    c.call(0x2ADC70u, 0x1A8D44u, {I(mesh), I(c.u32((c.u32(it) + 0xF0u)))}, {0.35f, 1.8f}); // func_002ADC70
                    c.call(0x2AE1C8u, 0x1A8D4Cu, {I(mesh)}); // func_002AE1C8
                }
            }
            else
            {
                id_4 = id;
                from_3 = 768;
                end_3 = 1280;
                {
                    t8 = static_cast<int32_t>(((id_4 >= from_3) && (id_4 < end_3)));
                    goto end8;
                }
            end8:;
                if (((t8 != 0) && (id != 855)))
                {
                    t9 = c.u32((obj + 0xF0u));
                    t10 = c.u32((self + 0xF0u));
                    c.putQuad((sp + 0x10u), vf0);
                    vf4 = c.quad(t9);
                    vf5 = c.quad(t10);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x10u), vf4);
                    vf4 = c.quad((sp + 0x10u));
                    c.putQuad(sp, vf4);
                    if (flt((fadd((fmul(c.f32(sp), c.f32(sp))), (fmul(c.f32((sp + 0x8u)), c.f32((sp + 0x8u)))))), 2.25f))
                    {
                        c.call(0x2ADF50u, 0x1A8DDCu, {I(mesh), I(c.u32((c.u32(it) + 0xF0u)))}, {(fmul(c.f32((c.u32(it) + 0x26Cu)), 0.5f))}); // func_002ADF50
                        c.call(0x2AE1C8u, 0x1A8DE4u, {I(mesh)}); // func_002AE1C8
                    }
                }
            }
        }
        it = it + 4u;
    }
    c.call(0x2AD590u, 0x1A8E10u, {I(mesh)}, {0.033333335f}); // func_002AD590
    if (c.u8(0x3BDC00u) != 0)
    {
        c.put8(0x3BDC00u, 0u);
        c.call(0x1A9210u, 0x1A8E30u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // func_001A9210
    }
    col = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(col < 3)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            row = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(row < 5)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    if ((sub(col, (mul((quotient(col, 2)), 2)))) != 0)
                    {
                        goto cont10;
                    }
                    b_2 = self;
                    frame_2 = sp;
                    idx_2 = (add(static_cast<int32_t>(c.u8((0x427948u + static_cast<uint32_t>((quotient(col, 2)))))), row));
                    {
                        in_2 = INT64_C(0);
                        t12 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                        n_2 = t12;
                        c.put32(frame_2, t12);
                        if (idx_2 >= 0)
                        {
                            below_2 = static_cast<int32_t>(idx_2 < n_2);
                            in_2 = static_cast<int64_t>(below_2);
                        }
                        if ((in_2 & INT64_C(255)) != 0)
                        {
                            t11 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                            goto end11;
                        }
                        t11 = 0x0u;
                        goto end11;
                    }
                end11:;
                    part_2 = t11;
                    self_2 = mesh;
                    col_2 = col;
                    row_2 = (add(row, 1));
                    {
                        t13 = (c.u32((self_2 + 0x10u)) + static_cast<uint32_t>((add((mul(row_2, (add(c.s32(self_2), 1)))), col_2))) * 80u);
                        goto end12;
                    }
                end12:;
                    self_3 = mesh;
                    col_3 = col;
                    row_3 = row;
                    {
                        t14 = (c.u32((self_3 + 0x10u)) + static_cast<uint32_t>((add((mul(row_3, (add(c.s32(self_3), 1)))), col_3))) * 80u);
                        goto end13;
                    }
                end13:;
                    c.putQuad((sp + 0x10u), vf0);
                    vf4 = c.quad(t13);
                    vf5 = c.quad(t14);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x10u), vf4);
                    vf4 = c.quad((sp + 0x10u));
                    c.putQuad(sp, vf4);
                    c.call(0x15A190u, 0x1A8F38u, {I((sp + 0x10u)), I((c.u32((part_2 + 0x148u)) + 0x80u))}); // func_0015A190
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
                        c.call(0x101E28u, 0x1A8F60u, {I(v_3)}); // Tramp_001F7DF8_00101E28
                        t15 = c.f0();
                        len = t15;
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
                    c.call(0x15A878u, 0x1A8FCCu, {I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x50u))}); // Quaternion_SetVectorRotation
                    q_ = (sp + 0x10u);
                    {
                        inv_2 = (fdiv(1.0f, (fadd((fadd((fadd((fmul(c.f32(q_), c.f32(q_))), (fmul(c.f32((q_ + 0x4u)), c.f32((q_ + 0x4u)))))), (fmul(c.f32((q_ + 0x8u)), c.f32((q_ + 0x8u)))))), (fmul(c.f32((q_ + 0xCu)), c.f32((q_ + 0xCu))))))));
                        c.putF(q_, (fmul(fneg(c.f32(q_)), inv_2)));
                        c.putF((q_ + 0x4u), (fmul(fneg(c.f32((q_ + 0x4u))), inv_2)));
                        c.putF((q_ + 0x8u), (fmul(fneg(c.f32((q_ + 0x8u))), inv_2)));
                        c.putF((q_ + 0xCu), (fmul(c.f32((q_ + 0xCu)), inv_2)));
                    }
                    o = (sp + 0x40u);
                    a = (sp + 0x10u);
                    b_3 = (sp + 0x30u);
                    {
                        c.putF(o, (fadd((fadd((fsub((fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0x8u)))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0x4u)))))), (fmul(c.f32(a), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32(b_3))))));
                        c.putF((o + 0x4u), (fadd((fadd((fsub((fmul(c.f32((a + 0x8u)), c.f32(b_3))), (fmul(c.f32(a), c.f32((b_3 + 0x8u)))))), (fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0x4u)))))));
                        c.putF((o + 0x8u), (fadd((fadd((fsub((fmul(c.f32(a), c.f32((b_3 + 0x4u)))), (fmul(c.f32((a + 0x4u)), c.f32(b_3))))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0x8u)))))));
                        c.putF((o + 0xCu), (fsub((fsub((fsub((fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0xCu)))), (fmul(c.f32(a), c.f32(b_3))))), (fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0x4u)))))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0x8u)))))));
                    }
                    c.copy((sp + 0x30u), (sp + 0x40u), 0x10u);
                    c.call(0x1476D0u, 0x1A90E8u, {I(part_2), I(c.u32((part_2 + 0xD0u)))}); // MtxInitTransVec
                    c.call(0x147BB0u, 0x1A90F8u, {I(part_2), I(part_2), I((sp + 0x30u))}); // BuildMatrixAndForward_147BB0
                    c.call(0x1501D0u, 0x1A9104u, {I(part_2), I(c.s32((self + 0x250u)))}); // func_001501D0
                }
                cont10:;
                row = add(row, 1);
            }
        }
        col = add(col, 1);
    }
    col = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(col < 3)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            if (col == (mul((quotient(col, 2)), 2)))
            {
                b_4 = self;
                frame_3 = sp;
                idx_3 = (sub((add(static_cast<int32_t>(c.u8((0x427948u + static_cast<uint32_t>((quotient(col, 2)))))), 5)), 1));
                {
                    in_3 = INT64_C(0);
                    t17 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                    n_3 = t17;
                    c.put32(frame_3, t17);
                    {
                        below_3 = static_cast<int32_t>(idx_3 < n_3);
                        in_3 = static_cast<int64_t>(below_3);
                    }
                    if ((in_3 & INT64_C(255)) != 0)
                    {
                        t16 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                        goto end19;
                    }
                    t16 = 0x0u;
                    goto end19;
                }
            end19:;
                part_3 = t16;
                c.call(0x1476D0u, 0x1A919Cu, {I(part_3), I(c.u32((part_3 + 0xD0u)))}); // MtxInitTransVec
                c.call(0x1501D0u, 0x1A91A8u, {I(part_3), I(c.s32((self + 0x250u)))}); // func_001501D0
            }
        }
        col = add(col, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001A91F0
template <class Env>
bool f1A91F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A9200u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001a9210.cc

// func_001A9210
template <class Env>
bool f1A9210(Env &env, R5900Context *ctx)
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
    c.call(0x14A2B0u, 0x1A929Cu, {I(self)}); // cModel_calcNullPart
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
                        idx = (add(static_cast<int32_t>(c.u8((0x427948u + static_cast<uint32_t>((quotient(j, 2)))))), i));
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
                        c.call(0x150138u, 0x1A931Cu, {I(part)}); // cParts_calcLocal
                        c.call(0x1501D0u, 0x1A9328u, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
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
                        self_2 = (self + 0xE40u);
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
                        self_3 = (self + 0xE40u);
                        col_2 = (sub(c.s32((sp + 0x30u)), r));
                        row_3 = row;
                        {
                            t7 = (c.u32((self_3 + 0x10u)) + static_cast<uint32_t>((add((mul(row_3, (add(c.s32(self_3), 1)))), col_2))) * 80u);
                            goto end16;
                        }
                    end16:;
                        a_2 = t7;
                        t10 = (self + 0xE40u);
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
                        self_5 = (self + 0xE40u);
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
    c.call(0x2AD2B8u, 0x1A9550u, {I((self + 0xE40u)), I(0x4Cu), I(0x427958u), I(15), I(0x427998u), I(38)}, {5.0f}); // func_002AD2B8
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001a9588.c

// cEm00_setPosA
template <class Env>
bool f1A9588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t posA{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    posA = (self + 0x490u);
    d = posA;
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
    s_2 = posA;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x1A9210u, 0x1A95E0u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // func_001A9210
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171a70.c

// cOm57_setRot
template <class Env>
bool f1A95F0(Env &env, R5900Context *ctx)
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
    c.call(0x1A9210u, 0x1A9620u, {I(a0), I(c.u32((a0 + 0xF0u))), I(a2)}); // func_001A9210
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton785FE8_1A9638
template <class Env>
bool f1A9638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785FE8u) == 0)
    {
        c.call(0x1B8058u, 0x1A965Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A9674u, {I(0x785FE8u), I(0x427B08u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785FE8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a9688.c

// cOm58__ctor
template <class Env>
bool f1A9688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A969Cu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x427B20u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6da0.c

// cOm58__dtor
template <class Env>
bool f1A96C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x427B20u);
    c.call(0x1B6F38u, 0x1A96DCu, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150608.c

// cOm58_Initialize
template <class Env>
bool f1A96E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A96FCu, {I(a0)}); // func_001B6FB8
    c.put32((a0 + 0x250u), c.s32((a0 + 0x250u)) | 0x10000);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1A97E0
template <class Env>
bool f1A97E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001A97E8
template <class Env>
bool f1A97E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A97F8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm58__tf
template <class Env>
bool f1A9808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785FF8u) == 0)
    {
        c.call(0x1B8058u, 0x1A982Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A9844u, {I(0x785FF8u), I(0x427BD0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785FF8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a9858.c

// cOm59__ctor
template <class Env>
bool f1A9858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    this_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A9878u, {I(this_)}); // InitFields_1B6E90
    c.put32((this_ + 0x214u), 0x427CF0u);
    c.putQuad((this_ + 0x630u), vf0);
    p = (this_ + 0x640u);
    i = 9;
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x1A98B8u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
    }
    c.putQuad((this_ + 0x9B0u), vf0);
    c.putQuad((this_ + 0x9C0u), vf0);
    c.put32((this_ + 0x9D0u), 0);
    c.put32((this_ + 0x9D4u), 0);
    c.put32((this_ + 0x9ECu), 1250);
    c.put32((this_ + 0x9F0u), 257);
    c.put32((this_ + 0x9F4u), 1250);
    c.put32((this_ + 0x9F8u), 257);
    c.put32((this_ + 0x604u), 0);
    c.put32((this_ + 0x608u), 0);
    j = 2;
    q_ = (this_ + 0x614u);
    once1 = 0u;
    for (;;)
    {
        if (!(j >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(q_, 0);
            q_ = q_ - 4u;
        }
        j = sub(j, 1);
    }
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00170050.c

// EffectOwner_destruct
template <class Env>
bool f1A9938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427CF0u);
    if (c.s32((self + 0x604u)) != 0)
    {
        c.call(0x1FE278u, 0x1A9980u, {I(0x574380u), I(static_cast<uint32_t>(c.s32((self + 0x604u))))}); // ClearAndResetFields_1FE278
        c.put32((self + 0x604u), 0);
    }
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        c.call(0x1FE148u, 0x1A999Cu, {I(0x574380u), I(c.u32((self + 0x608u)))}); // cDamageManage_ReleaseDamageGive
        c.put32((self + 0x608u), 0x0u);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x60Cu)) != 0)
            {
                c.call(0x12EC58u, 0x1A99C4u, {I(0x5CAE50u), I(static_cast<uint32_t>(c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x60Cu))))}); // func_0012EC58
            }
        }
        i = add(i, 1);
    }
    c.call(0x306200u, 0x1A99E0u, {I(self), I(3), I(2)}); // KillEffect
    c.call(0x306200u, 0x1A99F0u, {I(self), I(11), I(2)}); // KillEffect
    c.call(0x306200u, 0x1A9A00u, {I(self), I(10), I(2)}); // KillEffect
    c.call(0x1B6F38u, 0x1A9A0Cu, {I(self), I(flag)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- ours/1A9A30.c

// cOm59_Initialize
template <class Env>
bool f1A9A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1C0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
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
    uint32_t t1{};
    uint32_t child{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    int32_t t3{};
    uint32_t v_5{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    int32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t child_2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t7{};
    int32_t n_2{};
    int32_t t8{};
    uint32_t v_6{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    int32_t t9{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t10{};
    int32_t n_3{};
    int32_t t11{};
    uint32_t v_7{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    int32_t t12{};
    uint32_t t13{};
    uint32_t solid{};
    uint32_t child_3{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t14{};
    int32_t n_4{};
    int32_t t15{};
    uint32_t v_8{};
    float x_8{};
    float y_8{};
    float z_8{};
    float w_8{};
    uint32_t mtx{};
    uint32_t v_9{};
    float x_9{};
    float y_9{};
    float z_9{};
    float w_9{};
    uint32_t v_10{};
    float x_10{};
    float y_10{};
    float z_10{};
    float w_10{};
    uint32_t v_11{};
    float x_11{};
    float y_11{};
    float z_11{};
    float w_11{};
    uint32_t v_12{};
    float x_12{};
    float y_12{};
    float z_12{};
    float w_12{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A9A70u, {I(self)}); // func_001B6FB8
    v = (sp + 0x20u);
    x = 4.0f;
    y = 5.0f;
    z = 5.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x30u);
    x_2 = c.f32((sp + 0x20u));
    y_2 = c.f32((sp + 0x24u));
    z_2 = c.f32((sp + 0x28u));
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    v_3 = (sp + 0x40u);
    x_3 = 0.0f;
    y_3 = (-2.5f);
    z_3 = (fmul(c.f32((sp + 0x38u)), 0.5f));
    w_3 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_3);
    }
    c.put32((self + 0x2C4u), 0);
    c.put32((self + 0x9A0u), 0);
    c.put32((self + 0x9A4u), 0);
    c.put32((self + 0x2C0u), 1);
    c.put16((self + 0x2ACu), 13);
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
    c.call(0x1FE218u, 0x1A9B30u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t1);
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        b = self;
        frame = (sp + 0x60u);
        idx = 4;
        {
            t3 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n = t3;
            c.put32(frame, t3);
            if (idx < n)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end5;
            }
            t2 = 0x0u;
            goto end5;
        }
    end5:;
        child = t2;
        v_5 = (sp + 0x70u);
        x_5 = 0.0f;
        y_5 = 0.0f;
        z_5 = 0.0f;
        w_5 = 1.0f;
        {
            c.putF(v_5, x_5);
            c.putF((v_5 + 0x4u), y_5);
            c.putF((v_5 + 0x8u), z_5);
            c.putF((v_5 + 0xCu), w_5);
        }
        c.call(0x1FD9D8u, 0x1A9B90u, {I(c.u32((self + 0x604u))), I((child + 0x80u)), I((sp + 0x40u)), I((sp + 0x70u)), I((sp + 0x30u))}); // func_001FD9D8
        t4 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x618u), t4);
        t5 = c.u32((self + 0x604u));
        c.put32(t5, c.u32(t5) | 1u);
        c.call(0x1FD668u, 0x1A9BB0u, {I(c.u32((self + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1FE0E8u, 0x1A9BC0u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t6);
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        b_2 = self;
        frame_2 = (sp + 0x60u);
        idx_2 = 10;
        {
            t8 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
            n_2 = t8;
            c.put32(frame_2, t8);
            if (idx_2 < n_2)
            {
                t7 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                goto end7;
            }
            t7 = 0x0u;
            goto end7;
        }
    end7:;
        child_2 = t7;
        v_6 = (sp + 0x60u);
        x_6 = 0.0f;
        y_6 = 0.0f;
        z_6 = 1.5f;
        w_6 = 1.0f;
        {
            c.putF(v_6, x_6);
            c.putF((v_6 + 0x4u), y_6);
            c.putF((v_6 + 0x8u), z_6);
            c.putF((v_6 + 0xCu), w_6);
        }
        c.call(0x1FDAF0u, 0x1A9C30u, {I(c.u32((self + 0x608u))), I((child_2 + 0x80u)), I((sp + 0x60u))}, {2.0f}); // cDamageUnit_AddDamageCollSphere
        t9 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x61Cu), t9);
        b_3 = self;
        frame_3 = (sp + 0x60u);
        idx_3 = 4;
        {
            t11 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
            n_3 = t11;
            c.put32(frame_3, t11);
            if (idx_3 < n_3)
            {
                t10 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                goto end9;
            }
            t10 = 0x0u;
            goto end9;
        }
    end9:;
        child_2 = t10;
        v_7 = (sp + 0x60u);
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
        c.call(0x1FD9D8u, 0x1A9C88u, {I(c.u32((self + 0x608u))), I((child_2 + 0x80u)), I((sp + 0x40u)), I((sp + 0x60u)), I((sp + 0x30u))}); // func_001FD9D8
        t12 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x620u), t12);
        c.put16((c.u32((self + 0x608u)) + 0x46u), 82);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 20);
        t13 = c.u32((self + 0x608u));
        c.put32(t13, c.u32(t13) | 1u);
        c.call(0x1FD668u, 0x1A9CC0u, {I(c.u32((self + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    solid = 0x462FC0u;
    c.call(0x1346F8u, 0x1A9CE4u, {I(solid), I(self), I(0)}, {1.0f}); // cCollisionSolidManage_CreateUnit
    b_4 = self;
    frame_4 = (sp + 0x60u);
    idx_4 = 10;
    {
        t15 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
        n_4 = t15;
        c.put32(frame_4, t15);
        if (idx_4 < n_4)
        {
            t14 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
            goto end11;
        }
        t14 = 0x0u;
        goto end11;
    }
end11:;
    child_3 = t14;
    v_8 = (sp + 0x60u);
    x_8 = 0.0f;
    y_8 = 0.5f;
    z_8 = 0.0f;
    w_8 = 1.0f;
    {
        c.putF(v_8, x_8);
        c.putF((v_8 + 0x4u), y_8);
        c.putF((v_8 + 0x8u), z_8);
        c.putF((v_8 + 0xCu), w_8);
    }
    c.call(0x134880u, 0x1A9D44u, {I(solid), I(self), I((child_3 + 0x80u)), I((sp + 0x60u))}, {2.0f}); // cCollisionSolidManage_CreateSphere
    c.call(0x1351D8u, 0x1A9D54u, {I(0x462FC0u), I(self), I(1)}); // cCollisionSolidManage_SetActive
    v_9 = (sp + 0x60u);
    x_9 = 0.0f;
    y_9 = 0.0f;
    z_9 = 1e+01f;
    w_9 = 1.0f;
    {
        c.putF(v_9, x_9);
        c.putF((v_9 + 0x4u), y_9);
        c.putF((v_9 + 0x8u), z_9);
        c.putF((v_9 + 0xCu), w_9);
    }
    v_10 = (sp + 0x80u);
    x_10 = 0.0f;
    y_10 = 0.0f;
    z_10 = 15.0f;
    w_10 = 1.0f;
    {
        c.putF(v_10, x_10);
        c.putF((v_10 + 0x4u), y_10);
        c.putF((v_10 + 0x8u), z_10);
        c.putF((v_10 + 0xCu), w_10);
    }
    v_11 = (sp + 0x90u);
    x_11 = 0.0f;
    y_11 = 0.0f;
    z_11 = 2e+01f;
    w_11 = 1.0f;
    {
        c.putF(v_11, x_11);
        c.putF((v_11 + 0x4u), y_11);
        c.putF((v_11 + 0x8u), z_11);
        c.putF((v_11 + 0xCu), w_11);
    }
    v_12 = (sp + 0xA0u);
    x_12 = 3.0f;
    y_12 = 5.5f;
    z_12 = 3.0f;
    w_12 = 1.0f;
    {
        c.putF(v_12, x_12);
        c.putF((v_12 + 0x4u), y_12);
        c.putF((v_12 + 0x8u), z_12);
        c.putF((v_12 + 0xCu), w_12);
    }
    c.copy((sp + 0xB0u), 0x427BF0u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (sp + 0xD0u));
    c.put32((sp + 0x8u), (sp + 0xE0u));
    c.put32((sp + 0x10u), (sp + 0xF0u));
    c.put32((sp + 0x18u), (sp + 0x100u));
    c.call(0x12EAD8u, 0x1A9ED4u, {I(0x5CAE50u), I(self), I(mtx), I((sp + 0x60u)), I((sp + 0x50u)), I((sp + 0xA0u)), I((sp + 0xB0u)), I((sp + 0xC0u))}, {}, 4); // func_0012EAD8
    t16 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x60Cu), t16);
    c.put32(sp, (sp + 0xD0u));
    c.put32((sp + 0x8u), (sp + 0xE0u));
    c.put32((sp + 0x10u), (sp + 0xF0u));
    c.put32((sp + 0x18u), (sp + 0x100u));
    c.call(0x12EAD8u, 0x1A9F0Cu, {I(0x5CAE50u), I(self), I(mtx), I((sp + 0x80u)), I((sp + 0x50u)), I((sp + 0xA0u)), I((sp + 0xB0u)), I((sp + 0xC0u))}, {}, 4); // func_0012EAD8
    t17 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x610u), t17);
    c.put32(sp, (sp + 0xD0u));
    c.put32((sp + 0x8u), (sp + 0xE0u));
    c.put32((sp + 0x10u), (sp + 0xF0u));
    c.put32((sp + 0x18u), (sp + 0x100u));
    c.call(0x12EAD8u, 0x1A9F44u, {I(0x5CAE50u), I(self), I(mtx), I((sp + 0x90u)), I((sp + 0x50u)), I((sp + 0xA0u)), I((sp + 0xB0u)), I((sp + 0xC0u))}, {}, 4); // func_0012EAD8
    t18 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x614u), t18);
    c.put32((c.u32((self + 0x60Cu)) + 0x8u), static_cast<uint32_t>((static_cast<int32_t>(c.u32((c.u32((self + 0x60Cu)) + 0x8u))) & (-2))));
    c.put32((c.u32((self + 0x610u)) + 0x8u), static_cast<uint32_t>((static_cast<int32_t>(c.u32((c.u32((self + 0x610u)) + 0x8u))) & (-2))));
    c.put32((c.u32((self + 0x614u)) + 0x8u), static_cast<uint32_t>((static_cast<int32_t>(c.u32((c.u32((self + 0x614u)) + 0x8u))) & (-2))));
    c.put16((self + 0x548u), 200);
    c.put16((self + 0x54Au), 200);
    c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) & (-65));
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 0x1588);
    if (((c.s32((self + 0x9ECu)) != 1250) && (c.s32((self + 0x9F0u)) != 257)))
    {
        c.call(0x306528u, 0x1A9FDCu, {I(c.s32((self + 0x9ECu))), I(c.s32((self + 0x9F0u))), I(self), I(0x0u), I(3), I(0xFFFFFFFFu)}); // SetEffect
    }
    if (((c.s32((self + 0x9F4u)) != 1250) && (c.s32((self + 0x9F8u)) != 257)))
    {
        c.call(0x306528u, 0x1AA008u, {I(c.s32((self + 0x9F4u))), I(c.s32((self + 0x9F8u))), I(self), I(0x0u), I(11), I(self)}); // SetEffect
    }
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 4u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001aa058.c

// FollowObjB_getHitPos
template <class Env>
bool f1AA058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hit{};
    uint32_t src{};
    uint32_t dst{};
    float floor{};
    int32_t t1{};
    uint32_t shape{};
    uint32_t ent{};
    uint32_t t2{};
    uint32_t pl{};
    uint32_t t3{};
    uint32_t pe{};
    uint32_t t4{};
    uint32_t pl_2{};
    uint32_t t5{};
    uint32_t pe_2{};
    uint32_t t6{};
    uint32_t result{};
    uint32_t e{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        c.call(0x1FD8D8u, 0x1AA084u, {I(c.u32((self + 0x604u))), I(c.s32((self + 0x618u)))}); // func_001FD8D8
        t1 = static_cast<int32_t>(c.v0());
        hit = static_cast<uint32_t>(t1);
        if (((hit != 0x0u) && (((c.u32(hit) & 0x203u) ^ 3u) == 0u)))
        {
            shape = c.u32((hit + 0x34u));
            ent = (c.u32((shape + 0x100u)) + 0x40u);
            dst = (self + 0x630u);
            c.callAt(c.u32((ent + 0x4u)), 0x1AA0C0u, {I((shape + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent)))))});
            t2 = static_cast<uint32_t>(c.v0());
            src = t2;
            if (dst != src)
            {
                c.putF(dst, c.f32(src));
                c.putF((dst + 0x4u), c.f32((src + 0x4u)));
                c.putF((dst + 0x8u), c.f32((src + 0x8u)));
            }
            c.putF((self + 0x634u), (fsub(c.f32((self + 0x634u)), 2.0f)));
            floor = 0.5f;
            c.call(0x2DB6B0u, 0x1AA100u, {}); // Getplayer
            t3 = static_cast<uint32_t>(c.v0());
            pl = t3;
            pe = (c.u32((pl + 0x214u)) + 0x80u);
            c.callAt(c.u32((pe + 0x4u)), 0x1AA114u, {I((pl + static_cast<uint32_t>(static_cast<int32_t>(c.s16(pe)))))});
            t4 = static_cast<uint32_t>(c.v0());
            src = t4;
            if (flt(c.f32((self + 0x634u)), (fadd(c.f32((src + 0x4u)), floor))))
            {
                c.call(0x2DB6B0u, 0x1AA138u, {}); // Getplayer
                t5 = static_cast<uint32_t>(c.v0());
                pl_2 = t5;
                pe_2 = (c.u32((pl_2 + 0x214u)) + 0x80u);
                c.callAt(c.u32((pe_2 + 0x4u)), 0x1AA14Cu, {I((pl_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(pe_2)))))});
                t6 = static_cast<uint32_t>(c.v0());
                src = t6;
                c.putF((self + 0x634u), (fadd(c.f32((src + 0x4u)), floor)));
            }
            result = dst;
            goto done;
        }
    }
    e = (c.u32((self + 0x214u)) + 0x80u);
    c.callAt(c.u32((e + 0x4u)), 0x1AA170u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16(e)))))});
    t7 = static_cast<uint32_t>(c.v0());
    result = t7;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// SetField_9E0_1AA500
template <class Env>
bool f1AA500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x9E0u), 8);
done:
    return c.leave();
}

// ---- src/cod/001aa510.c

// cOmHitObj_damageStep
template <class Env>
bool f1AA510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t e{};
    int32_t i8{};
    int32_t adj{};
    int32_t r{};
    int32_t slot{};
    int32_t arg{};
    uint32_t fp{};
    int64_t entry_{};
    int32_t t1{};
    uint32_t self_2{};
    int32_t mode{};
    int32_t phase{};
    int32_t step{};
    int32_t stepArg{};
    int32_t part{};
    uint32_t self_3{};
    uint32_t frame{};
    int32_t idx{};
    int32_t t2{};
    int32_t n{};
    uint8_t ok{};
    int32_t t3{};
    int32_t vt{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x1AA52Cu, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x604u))))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 1)
    {
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            self_2 = self;
            mode = r;
            phase = 0;
            step = 0;
            stepArg = 0;
            {
                c.put8((self_2 + 0x2F4u), static_cast<uint8_t>(mode));
                c.put8((self_2 + 0x2F5u), static_cast<uint8_t>(phase));
                c.put8((self_2 + 0x2F6u), static_cast<uint8_t>(step));
                c.put8((self_2 + 0x2F7u), static_cast<uint8_t>(stepArg));
            }
            c.put32((self + 0x5B0u), c.s32((self + 0x5B0u)) | 1);
            goto done;
        }
        else
        {
            c.call(0x1AA500u, 0x1AA570u, {I(self)}); // SetField_9E0_1AA500
            self_3 = self;
            frame = sp;
            idx = 5;
            {
                t3 = static_cast<int32_t>(c.u8((self_3 + 0x2B4u)));
                n = t3;
                c.put32(frame, t3);
                ok = static_cast<uint8_t>(static_cast<int32_t>(idx < n));
                if (ok != 0)
                {
                    t2 = static_cast<int32_t>(c.u32((c.u32((self_3 + 0x278u)) + static_cast<uint32_t>(idx) * 4u)));
                    goto end2;
                }
                t2 = 0;
                goto end2;
            }
        end2:;
            part = t2;
            c.call(0x2CBA48u, 0x1AA5B8u, {I(0x5FEE00u), I(2), I16(140), I(self), I(0x0u), I(static_cast<uint32_t>(part)), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
    }
    c.copy((sp + 0x10u), 0x427C68u, 0x28u);
    i8 = (mul(static_cast<int32_t>(c.u8((self + 0x2F5u))), 8));
    e = ((sp + static_cast<uint32_t>(i8)) + 0x10u);
    slot = static_cast<int32_t>(static_cast<int16_t>(c.u16((e + 0x2u))));
    if (slot >= 0)
    {
        vt = c.s32((self + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.u16((e + 0x4u)))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(vt, (mul(slot, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((sp + static_cast<uint32_t>(i8)) + 0x14u));
    }
    adj = static_cast<int32_t>(c.s16(((sp + c.u8((self + 0x2F5u)) * 8u) + 0x10u)));
    if (slot >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), adj));
    }
    else
    {
        arg = adj;
    }
    c.callAt(fp, 0x1AA69Cu, {I(static_cast<int32_t>((self + static_cast<uint32_t>(arg))))});
    c.call(0x1B7EE0u, 0x1AA6ACu, {I(self)}, {3.0f}); // func_001B7EE0
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001AA8B8
template <class Env>
bool f1AA8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1AA8C8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0019cda0.c

// func_001AA8D8
template <class Env>
bool f1AA8D8(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1AA9A4u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.1f))));
    c.call(0x31D000u, 0x1AA9B8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.3f))));
    c.call(0x31D020u, 0x1AA9D8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.1f))));
    c.call(0x31D020u, 0x1AA9ECu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1AAA00u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1AAA14u, {}); // fRand1_1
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
    elem = (elem + 0x400u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1AAA84u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1AAA90u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1AAA9Cu, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1AAAACu, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1AAAB8u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1AAAC4u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1AAAECu, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001aab10.c

// func_001AAB10
template <class Env>
bool f1AAB10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x1AAB3Cu, {I(c.u32((self + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x1AAB50u, {I(c.u32((self + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    if (c.u32((self + 0x60Cu)) != 0x0u)
    {
        t1 = c.u32((self + 0x60Cu));
        c.put32((t1 + 0x8u), c.s32((t1 + 0x8u)) & (-2));
    }
    if (c.u32((self + 0x610u)) != 0x0u)
    {
        t2 = c.u32((self + 0x610u));
        c.put32((t2 + 0x8u), c.s32((t2 + 0x8u)) & (-2));
    }
    if (c.u32((self + 0x614u)) != 0x0u)
    {
        t3 = c.u32((self + 0x614u));
        c.put32((t3 + 0x8u), c.s32((t3 + 0x8u)) & (-2));
    }
    c.call(0x1351D8u, 0x1AABACu, {I(0x462FC0u), I(self), I(0)}); // cCollisionSolidManage_SetActive
    t4 = (self + 0x5C0u);
    vf4 = c.quad(t4);
    c.putQuad(sp, vf4);
    v = (sp + 0x10u);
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
    vf4 = c.quad(sp);
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.005f)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), 0.099999994f));
    i = 6u;
    once0 = 0u;
    for (;;)
    {
        if (!((i < 0xFu) && (static_cast<uint32_t>(c.u8((self + 0x2B4u))) != i))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1AA8D8u, 0x1AAC30u, {I(self), I(static_cast<int32_t>(i)), I(sp), I((sp + 0x10u))}); // func_001AA8D8
        }
        i = i + 1u;
    }
    c.call(0x306528u, 0x1AAC68u, {I(1), I(10), I(self), I(0x0u), I(10), I(self)}); // SetEffect
    c.put32((self + 0x9D0u), c.u32((self + 0x9D0u)) | 0x80000000u);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00138648.c

// cOmBase_switchOff
template <class Env>
bool f1AAC90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x1AACB4u, {I(c.u32((self + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x1AACC8u, {I(c.u32((self + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    if (c.u32((self + 0x60Cu)) != 0x0u)
    {
        t1 = c.u32((self + 0x60Cu));
        c.put32((t1 + 0x8u), c.s32((t1 + 0x8u)) & (-2));
    }
    if (c.u32((self + 0x610u)) != 0x0u)
    {
        t2 = c.u32((self + 0x610u));
        c.put32((t2 + 0x8u), c.s32((t2 + 0x8u)) & (-2));
    }
    if (c.u32((self + 0x614u)) != 0x0u)
    {
        t3 = c.u32((self + 0x614u));
        c.put32((t3 + 0x8u), c.s32((t3 + 0x8u)) & (-2));
    }
    c.call(0x1351D8u, 0x1AAD24u, {I(0x462FC0u), I(self), I(0)}); // cCollisionSolidManage_SetActive
    c.put32((self + 0x9D0u), c.u32((self + 0x9D0u)) | 0x80000000u);
    c.call(0x306200u, 0x1AAD44u, {I(self), I(3), I(2)}); // KillEffect
    c.call(0x306200u, 0x1AAD54u, {I(self), I(11), I(2)}); // KillEffect
    c.call(0x1B7280u, 0x1AAD64u, {I(self), I(1), I(0)}); // cOmBase_setMeshDispFromLayer
    c.put8((self + 0x2F7u), 0u);
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 2u);
done:
    return c.leave();
}

// ---- src/cod/001aad88.c

// cOm59_setParent
template <class Env>
bool f1AAD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t a3{};
    uint32_t t0_{};
    uint32_t d1{};
    uint32_t d2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t0_ = static_cast<uint32_t>(c.arg(4));
    d1 = (a0 + 0x9B0u);
    c.put32((a0 + 0x9A0u), a1);
    c.put32((a0 + 0x9A4u), a2);
    if (d1 != a3)
    {
        c.putF(d1, c.f32(a3));
        c.putF((d1 + 0x4u), c.f32((a3 + 0x4u)));
        c.putF((d1 + 0x8u), c.f32((a3 + 0x8u)));
    }
    d2 = (a0 + 0x9C0u);
    if (d2 != t0_)
    {
        c.putF(d2, c.f32(t0_));
        c.putF((d2 + 0x4u), c.f32((t0_ + 0x4u)));
        c.putF((d2 + 0x8u), c.f32((t0_ + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/001aade0.c

// func_001AADE0
template <class Env>
bool f1AADE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t o{};
    uint32_t o3{};
    int32_t idx{};
    int32_t nf{};
    uint8_t ok{};
    int32_t cnt{};
    uint32_t obj{};
    int32_t t1{};
    uint32_t d{};
    uint32_t dd{};
    uint32_t ss{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    uint32_t p0{};
    uint32_t q0{};
    uint32_t d_2{};
    uint32_t w{};
    uint32_t o2{};
    uint32_t dd_2{};
    uint32_t ss_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t p1{};
    uint32_t q1{};
    float t2{};
    int32_t f{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    o = c.u32((s0 + 0x9A0u));
    if (o == 0x0u)
    {
        goto done;
    }
    idx = c.s32((s0 + 0x9A4u));
    if (idx >= 0)
    {
        t1 = static_cast<int32_t>(c.u8((o + 0x2B4u)));
        cnt = t1;
        c.put32(sp, t1);
        ok = static_cast<uint8_t>(static_cast<int32_t>(idx < cnt));
        if (ok != 0)
        {
            obj = c.u32(static_cast<uint32_t>((add(c.s32((o + 0x278u)), (mul(idx, 4))))));
        }
        else
        {
            obj = 0x0u;
        }
        if (obj != 0x0u)
        {
            v = (sp + 0x10u);
            x = c.f32((obj + 0xB0u));
            y = c.f32((obj + 0xB4u));
            z = c.f32((obj + 0xB8u));
            c.putF((sp + 0x10u), x);
            c.putF((sp + 0x14u), y);
            c.putF((sp + 0x18u), z);
            c.putF((v + 0xCu), 1.0f);
            d = c.u32((s0 + 0xF0u));
            if (d != v)
            {
                c.putF(d, c.f32((sp + 0x10u)));
                c.putF((d + 0x4u), c.f32((sp + 0x14u)));
                c.putF((d + 0x8u), c.f32((sp + 0x18u)));
            }
            dd = (s0 + 0x100u);
            ss = (obj + 0x100u);
            if (dd != ss)
            {
                c.putF((s0 + 0x100u), c.f32((obj + 0x100u)));
                c.putF((dd + 0x4u), c.f32((ss + 0x4u)));
                c.putF((dd + 0x8u), c.f32((ss + 0x8u)));
            }
        }
        p0 = c.u32((s0 + 0xF0u));
        q0 = (s0 + 0x9B0u);
        vf4 = c.quad(p0);
        vf5 = c.quad(q0);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(p0, vf4);
        c.putF((s0 + 0x104u), (fadd(c.f32((s0 + 0x104u)), c.f32((s0 + 0x9C4u)))));
    }
    else
    {
        for (;;)
        {
            {
                w = sp;
                x_2 = c.f32((o + 0xB0u));
                y_2 = c.f32((o + 0xB4u));
                z_2 = c.f32((o + 0xB8u));
                c.putF(sp, x_2);
                c.putF((sp + 0x4u), y_2);
                c.putF((sp + 0x8u), z_2);
                c.putF((w + 0xCu), 1.0f);
                d_2 = c.u32((s0 + 0xF0u));
                if (d_2 != w)
                {
                    c.putF(d_2, c.f32(sp));
                    c.putF((d_2 + 0x4u), c.f32((sp + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((sp + 0x8u)));
                }
                p1 = c.u32((s0 + 0xF0u));
                q1 = (s0 + 0x9B0u);
                vf4 = c.quad(p1);
                vf5 = c.quad(q1);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(p1, vf4);
                o2 = c.u32((s0 + 0x9A0u));
                dd_2 = (s0 + 0x100u);
                ss_2 = (o2 + 0x100u);
                if (dd_2 != ss_2)
                {
                    c.putF((s0 + 0x100u), c.f32((o2 + 0x100u)));
                    c.putF((dd_2 + 0x4u), c.f32((ss_2 + 0x4u)));
                    c.putF((dd_2 + 0x8u), c.f32((ss_2 + 0x8u)));
                }
                c.putF((s0 + 0x104u), (fadd(c.f32((s0 + 0x104u)), c.f32((s0 + 0x9C4u)))));
            }
            break;
        }
    }
    c.call(0x1F7D48u, 0x1AAF5Cu, {}, {c.f32((s0 + 0x104u))}); // Adjust_theta
    t2 = c.f0();
    c.putF((s0 + 0x104u), t2);
    o3 = c.u32((s0 + 0x9A0u));
    if ((c.s32((o3 + 0x250u)) & 2) != 0)
    {
        nf = (c.s32((s0 + 0x250u)) | 2);
    }
    else
    {
        f = static_cast<int32_t>((static_cast<uint32_t>(c.s32((s0 + 0x250u))) & 0xFFFFFFFDu));
        c.put32((s0 + 0x250u), f);
        c.putF((s0 + 0x24Cu), c.f32((o3 + 0x24Cu)));
        if ((c.s32((o3 + 0x250u)) & 16) != 0)
        {
            nf = (f | 16);
        }
        else
        {
            nf = static_cast<int32_t>((static_cast<uint32_t>(f) & 0xFFFFFFEFu));
        }
    }
    c.put32((s0 + 0x250u), nf);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0013cf20.c

// Level_rollChance
template <class Env>
bool f1ABB58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t unused{};
    int32_t level{};
    int32_t result{};
    int32_t t1{};
    unused = static_cast<int32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    c.copy(sp, 0x427CD8u, 0x18u);
    if (level < 3)
    {
        result = 1;
        goto done;
    }
    c.call(0x31CEF8u, 0x1ABBB4u, {}); // Rnd
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>((remainder(t1, c.s32((sp + static_cast<uint32_t>(level) * 4u)))) == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00139910.c

// cOmBase_rollChance
template <class Env>
bool f1ABBE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    if ((c.u32((self + 0x9D0u)) & 0x20000000u) != 0u)
    {
        result = 0;
        goto done;
    }
    c.copy(sp, 0x427CD8u, 0x18u);
    if (level == 1)
    {
        result = 0;
        goto done;
    }
    c.call(0x31CEF8u, 0x1ABC54u, {}); // Rnd
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>((remainder(t1, c.s32((sp + static_cast<uint32_t>(level) * 4u)))) == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm59__tf
template <class Env>
bool f1ABCA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786008u) == 0)
    {
        c.call(0x1B8058u, 0x1ABCCCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1ABCE4u, {I(0x786008u), I(0x427DA0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786008u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001abd40.c

// cOm5a__ctor
template <class Env>
bool f1ABD40(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1ABD54u, {I(a0)}); // InitFields_1B6E90
    p = (a0 + 0x630u);
    c.put32((a0 + 0x214u), 0x427E60u);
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
    c.putQuad((a0 + 0x740u), vf0);
    c.putQuad((a0 + 0x750u), vf0);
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

// ---- src/cod/001500c0.c

// cOm5a__dtor
template <class Env>
bool f1ABE08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    int32_t v2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x427E60u);
    v1 = c.s32((a0 + 0x624u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1ABE44u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x624u), 0);
    }
    v2 = c.s32((a0 + 0x628u));
    if (v2 != 0)
    {
        c.call(0x1FE148u, 0x1ABE5Cu, {I(0x574380u), I(static_cast<uint32_t>(v2))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x628u), 0);
    }
    c.call(0x1B6F38u, 0x1ABE6Cu, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- ours/1ABE80.c

// cOm5a_Initialize
template <class Env>
bool f1ABE80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    float scale{};
    int32_t n{};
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
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n_2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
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
    uint32_t t6{};
    uint32_t child_2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t7{};
    int32_t n_3{};
    int32_t t8{};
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
    __m128i g9{};
    uint32_t v_7{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t v_8{};
    float x_8{};
    float y_8{};
    float z_8{};
    float w_8{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1ABEACu, {I(self)}); // func_001B6FB8
    v = (sp + 0x20u);
    x = 5.0f;
    y = 3.0f;
    z = 0.6f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x30u);
    x_2 = 0.0f;
    y_2 = 0.5f;
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    c.call(0x1FE218u, 0x1ABF14u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x624u), t1);
    if (c.u32((self + 0x624u)) != 0x0u)
    {
        b = self;
        frame = (sp + 0x40u);
        idx = 0;
        {
            t3 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n_2 = t3;
            c.put32(frame, t3);
            if (idx < n_2)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end3;
            }
            t2 = 0x0u;
            goto end3;
        }
    end3:;
        child = t2;
        c.call(0x1FDAF0u, 0x1ABF54u, {I(c.u32((self + 0x624u))), I((child + 0x80u)), I((sp + 0x30u))}, {0.7f}); // cDamageUnit_AddDamageCollSphere
        t4 = c.u32((self + 0x624u));
        c.put32(t4, c.u32(t4) | 1u);
        c.call(0x1FD668u, 0x1ABF70u, {I(c.u32((self + 0x624u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    switch (static_cast<int32_t>(c.u8(0x747A51u)))
    {
        default:;
        case 1:;
        scale = 1.0f;
        break;
        case 2:;
        scale = 1.4f;
        break;
        case 3:;
        scale = 1.8000001f;
        break;
        case 4:;
        scale = 2.3f;
        break;
        case 5:;
        scale = 2.7f;
        break;
        case 6:;
        scale = 3.1f;
        break;
        case 7:;
        scale = 3.6f;
        break;
        case 8:;
        scale = 4.0f;
        break;
    }
    c.call(0x31ED08u, 0x1AC040u, {}, {(fmul(scale, 8e+01f))}); // fptoui
    t5 = static_cast<uint32_t>(c.v0());
    n = static_cast<int32_t>(t5);
    c.put16((self + 0x548u), static_cast<int16_t>(n));
    if (n < static_cast<int32_t>(c.s16((self + 0x548u))))
    {
        c.put16((self + 0x54Au), static_cast<int16_t>(n));
    }
    else
    {
        c.put16((self + 0x54Au), c.s16((self + 0x548u)));
    }
    v_3 = (sp + 0x50u);
    x_3 = 2.3f;
    y_3 = 0.4f;
    z_3 = 1.4f;
    w_3 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_3);
    }
    v_4 = (sp + 0x60u);
    x_4 = 0.0f;
    y_4 = 0.4f;
    z_4 = 0.7f;
    w_4 = 1.0f;
    {
        c.putF(v_4, x_4);
        c.putF((v_4 + 0x4u), y_4);
        c.putF((v_4 + 0x8u), z_4);
        c.putF((v_4 + 0xCu), w_4);
    }
    c.call(0x1FE0E8u, 0x1AC0CCu, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x628u), t6);
    if (c.u32((self + 0x628u)) != 0x0u)
    {
        b_2 = self;
        frame_2 = (sp + 0x40u);
        idx_2 = 0;
        {
            t8 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
            n_3 = t8;
            c.put32(frame_2, t8);
            if (idx_2 < n_3)
            {
                t7 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                goto end6;
            }
            t7 = 0x0u;
            goto end6;
        }
    end6:;
        child_2 = t7;
        v_5 = (sp + 0x70u);
        x_5 = 0.0f;
        y_5 = 0.0f;
        z_5 = 0.0f;
        w_5 = 1.0f;
        {
            c.putF(v_5, x_5);
            c.putF((v_5 + 0x4u), y_5);
            c.putF((v_5 + 0x8u), z_5);
            c.putF((v_5 + 0xCu), w_5);
        }
        c.call(0x1FD9D8u, 0x1AC124u, {I(c.u32((self + 0x628u))), I((child_2 + 0x80u)), I((sp + 0x60u)), I((sp + 0x70u)), I((sp + 0x50u))}); // func_001FD9D8
        c.put16((c.u32((self + 0x628u)) + 0x46u), 55);
        c.put32((c.u32((self + 0x628u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x1AC148u, {I(c.u32((self + 0x628u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    v_6 = (sp + 0x30u);
    x_6 = c.f32((sp + 0x20u));
    y_6 = c.f32((sp + 0x24u));
    z_6 = c.f32((sp + 0x28u));
    w_6 = 1.0f;
    {
        c.putF(v_6, x_6);
        c.putF((v_6 + 0x4u), y_6);
        c.putF((v_6 + 0x8u), z_6);
        c.putF((v_6 + 0xCu), w_6);
    }
    vf4 = c.quad((sp + 0x30u));
    g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.1f)));
    vf5 = hold(_mm_castsi128_ps(g9));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x30u), vf4);
    v_7 = (sp + 0x40u);
    x_7 = 0.0f;
    y_7 = (fmul(c.f32((sp + 0x24u)), 0.5f));
    z_7 = 0.0f;
    w_7 = 1.0f;
    {
        c.putF(v_7, x_7);
        c.putF((v_7 + 0x4u), y_7);
        c.putF((v_7 + 0x8u), z_7);
        c.putF((v_7 + 0xCu), w_7);
    }
    v_8 = (sp + 0x50u);
    x_8 = 0.0f;
    y_8 = 0.0f;
    z_8 = 0.0f;
    w_8 = 1.0f;
    {
        c.putF(v_8, x_8);
        c.putF((v_8 + 0x4u), y_8);
        c.putF((v_8 + 0x8u), z_8);
        c.putF((v_8 + 0xCu), w_8);
    }
    c.copy((sp + 0x80u), 0x427DC0u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (sp + 0xA0u));
    c.put32((sp + 0x8u), (sp + 0xB0u));
    c.put32((sp + 0x10u), (sp + 0xC0u));
    c.put32((sp + 0x18u), (sp + 0xD0u));
    c.call(0x12EAD8u, 0x1AC2C0u, {I(0x5CAE50u), I(self), I(mtx), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u)), I((sp + 0x80u)), I((sp + 0x90u))}, {}, 4); // func_0012EAD8
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 392);
    c.call(0x1ADA70u, 0x1AC2E0u, {I(self)}, {3.1f}); // func_001ADA70
    c.call(0x1ADAE8u, 0x1AC2E8u, {I(self)}); // cOm5a_setFaceOpen
    if (c.u32((self + 0x5E0u)) != 0x0u)
    {
        switch (static_cast<int32_t>(c.u8((c.u32((self + 0x5E0u)) + 0x2Cu))))
        {
            case 0:;
            c.call(0x1ADA88u, 0x1AC314u, {I(self), I(0)}); // cOm5a_setOpenType
            break;
            default:;
            c.call(0x1ADA88u, 0x1AC314u, {I(self), I(0)}); // cOm5a_setOpenType
            break;
            case 1:;
            c.call(0x1ADA88u, 0x1AC324u, {I(self), I(1)}); // cOm5a_setOpenType
            break;
        }
    }
    else
    {
        c.call(0x1ADA88u, 0x1AC334u, {I(self), I(0)}); // cOm5a_setOpenType
    }
    c.put8((self + 0x60Eu), 0u);
    c.put16((self + 0x610u), 0);
    c.put32((self + 0x5A0u), c.s32((self + 0x5A0u)) | 16);
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013e260.c

// cOmShake_updateHeight
template <class Env>
bool f1AC908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x610u))) > 0)
    {
        c.put16((self + 0x610u), static_cast<int16_t>(c.s16((self + 0x610u)) - 1));
        if (static_cast<int32_t>(c.s16((self + 0x610u))) != 0)
        {
            c.call(0x31D020u, 0x1AC93Cu, {}); // fRand1_1
            t1 = c.f0();
            c.putF((c.u32((self + 0xF0u)) + 0x4u), (fadd(c.f32((self + 0x614u)), (fmul(t1, 0.015f)))));
        }
        else
        {
            c.putF((c.u32((self + 0xF0u)) + 0x4u), c.f32((self + 0x614u)));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001ac980.c

// Obj0000_Set_Byte_2F5_If_Field_618_GE_29
template <class Env>
bool f1ACB50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x618u)) >= 41)
    {
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/001ad818.c

// func_001AD818
template <class Env>
bool f1AD818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t a0{};
    uint32_t frame{};
    int32_t idx{};
    int32_t t1{};
    int32_t b{};
    int32_t t2{};
    int32_t e1{};
    uint32_t a0_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    int32_t t3{};
    int32_t b_2{};
    int32_t t4{};
    uint32_t a0_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    int32_t t5{};
    int32_t b_3{};
    int32_t t6{};
    int32_t e2{};
    uint32_t a0_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    int32_t t7{};
    int32_t b_4{};
    int32_t t8{};
    p = static_cast<uint32_t>(c.arg(0));
    a0 = p;
    frame = sp;
    idx = 1;
    {
        t2 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
        b = t2;
        c.put32(frame, t2);
        if (idx < b)
        {
            t1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(idx, 4))))));
            goto end1;
        }
        t1 = 0;
        goto end1;
    }
end1:;
    if (t1 != 0)
    {
        a0_2 = p;
        frame_2 = sp;
        idx_2 = 1;
        {
            t4 = static_cast<int32_t>(c.u8((a0_2 + 0x2B4u)));
            b_2 = t4;
            c.put32(frame_2, t4);
            if (idx_2 < b_2)
            {
                t3 = c.s32(static_cast<uint32_t>((add(c.s32((a0_2 + 0x278u)), (mul(idx_2, 4))))));
                goto end2;
            }
            t3 = 0;
            goto end2;
        }
    end2:;
        e1 = t3;
        c.put32(static_cast<uint32_t>((add(e1, 260))), 0);
    }
    a0_3 = p;
    frame_3 = sp;
    idx_3 = 2;
    {
        t6 = static_cast<int32_t>(c.u8((a0_3 + 0x2B4u)));
        b_3 = t6;
        c.put32(frame_3, t6);
        if (idx_3 < b_3)
        {
            t5 = c.s32(static_cast<uint32_t>((add(c.s32((a0_3 + 0x278u)), (mul(idx_3, 4))))));
            goto end3;
        }
        t5 = 0;
        goto end3;
    }
end3:;
    if (t5 != 0)
    {
        a0_4 = p;
        frame_4 = sp;
        idx_4 = 2;
        {
            t8 = static_cast<int32_t>(c.u8((a0_4 + 0x2B4u)));
            b_4 = t8;
            c.put32(frame_4, t8);
            if (idx_4 < b_4)
            {
                t7 = c.s32(static_cast<uint32_t>((add(c.s32((a0_4 + 0x278u)), (mul(idx_4, 4))))));
                goto end4;
            }
            t7 = 0;
            goto end4;
        }
    end4:;
        e2 = t7;
        c.put32(static_cast<uint32_t>((add(e2, 260))), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001AD8C8
template <class Env>
bool f1AD8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1AD8D8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00161b30.c

// cOm5a_setClose
template <class Env>
bool f1AD8E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v = c.u8((a0 + 0x60Du));
    if (static_cast<int32_t>(v) == 1)
    {
        c.put8((a0 + 0x60Eu), v);
        c.put8((a0 + 0x2F4u), 2u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/object/cOm5a.c

// cOm5a_setOpenFix
template <class Env>
bool f1AD918(Env &env, R5900Context *ctx)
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
    if (static_cast<int32_t>(c.u8((a0 + 0x60Du))) == 0)
    {
        vt = c.u32((a0 + 0x214u));
        off = c.s16((vt + 0x80u));
        fp = c.u32((vt + 0x84u));
        c.callAt(fp, 0x1AD948u, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off))))});
        t1 = static_cast<uint32_t>(c.v0());
        src = t1;
        vf4 = c.quad(src);
        c.putQuad(sp, vf4);
        if (c.s32((a0 + 0x600u)) == 0)
        {
            c.putF((sp + 0x4u), (fadd(c.f32((sp + 0x4u)), c.f32((a0 + 0x790u)))));
        }
        else
        {
            c.putF((sp + 0x4u), (fsub(c.f32((sp + 0x4u)), c.f32((a0 + 0x790u)))));
        }
        vt2 = c.u32((a0 + 0x214u));
        off2 = c.s16((vt2 + 0x70u));
        fp2 = c.u32((vt2 + 0x74u));
        c.callAt(fp2, 0x1AD98Cu, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off2)))), I(sp)});
        c.put32((a0 + 0x5B8u), (c.s32((a0 + 0x5B8u)) & (-257)));
        c.put8((a0 + 0x60Du), 1u);
        c.put8((a0 + 0x2F4u), 3u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm5a_setCloseFix
template <class Env>
bool f1AD9C8(Env &env, R5900Context *ctx)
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
    if (static_cast<int32_t>(c.u8((a0 + 0x60Du))) == 1)
    {
        vt = c.u32((a0 + 0x214u));
        off = c.s16((vt + 0x80u));
        fp = c.u32((vt + 0x84u));
        c.callAt(fp, 0x1AD9FCu, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off))))});
        t1 = static_cast<uint32_t>(c.v0());
        src = t1;
        vf4 = c.quad(src);
        c.putQuad(sp, vf4);
        if (c.s32((a0 + 0x600u)) == 0)
        {
            c.putF((sp + 0x4u), (fsub(c.f32((sp + 0x4u)), c.f32((a0 + 0x790u)))));
        }
        else
        {
            c.putF((sp + 0x4u), (fadd(c.f32((sp + 0x4u)), c.f32((a0 + 0x790u)))));
        }
        vt2 = c.u32((a0 + 0x214u));
        off2 = c.s16((vt2 + 0x70u));
        fp2 = c.u32((vt2 + 0x74u));
        c.callAt(fp2, 0x1ADA40u, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off2)))), I(sp)});
        c.put32((a0 + 0x5B8u), (c.s32((a0 + 0x5B8u)) | 256));
        c.put8((a0 + 0x60Du), 0u);
        c.put8((a0 + 0x2F4u), 0u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001ada70.c

// func_001ADA70
template <class Env>
bool f1ADA70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    c.putF((self + 0x790u), x);
done:
    return c.leave();
}

// ---- src/cod/object/cOm5a.c

// cOm5a_isOpen
template <class Env>
bool f1ADA78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0x60Du));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// cOm5a_isActive
template <class Env>
bool f1ADA80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0x60Eu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00161b30.c

// cOm5a_setOpenType
template <class Env>
bool f1ADA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    if (c.s32((self + 0x600u)) == type)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x60Du))) == 1)
    {
        c.call(0x1AD9C8u, 0x1ADAC0u, {I(self)}); // cOm5a_setCloseFix
        c.put32((self + 0x600u), type);
        c.call(0x1AD918u, 0x1ADACCu, {I(self)}); // cOm5a_setOpenFix
    }
    else
    {
        c.put32((self + 0x600u), type);
    }
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// cOm5a_setFaceOpen
template <class Env>
bool f1ADAE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x604u), 0.0f);
    c.put32((self + 0x608u), 1);
done:
    return c.leave();
}

// ---- src/cod/object/cOm5a.c

// cOm5a_setFaceClose
template <class Env>
bool f1ADAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x608u), 2);
    c.putF((a0 + 0x604u), 0.0f);
    p = c.u32((a0 + 0x624u));
    if (p != 0x0u)
    {
        c.call(0x1FD668u, 0x1ADB20u, {I(p), I(0)}); // cDamageUnit_SetDamageCollActive
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm5a__tf
template <class Env>
bool f1ADB30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786018u) == 0)
    {
        c.call(0x1B8058u, 0x1ADB54u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1ADB6Cu, {I(0x786018u), I(0x427F10u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786018u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001adb88.c

// cOm5c__ctor
template <class Env>
bool f1ADB88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1ADB9Cu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x620u), 0);
    c.put32((a0 + 0x214u), 0x427F48u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6da0.c

// cOm5c__dtor
template <class Env>
bool f1ADBC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x427F48u);
    c.call(0x1B6F38u, 0x1ADBDCu, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012b5c0.c

// cModel_hideAndClearState
template <class Env>
bool f1ADBE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1ADBFCu, {I(self)}); // func_001B6FB8
    c.put32((self + 0x250u), (c.s32((self + 0x250u)) | 0x10000));
    c.put32((self + 0x600u), 0);
    c.put32((self + 0x5B8u), (c.s32((self + 0x5B8u)) & (-65)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012bb38.c

// func_001ADD20
template <class Env>
bool f1ADD20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t s0{};
    uint32_t e{};
    int32_t i8{};
    int32_t f0{};
    int32_t type{};
    int32_t arg{};
    uint32_t fp{};
    int64_t entry_{};
    int32_t base{};
    self = static_cast<uint32_t>(c.arg(0));
    s0 = self;
    i8 = (mul(static_cast<int32_t>(c.u8((self + 0x2F5u))), 8));
    e = (0x3BDC60u + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((0x3BDC60u + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((0x3BDC60u + c.u8((self + 0x2F5u)) * 8u)));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x1ADDB4u, {I(static_cast<int32_t>((s0 + static_cast<uint32_t>(arg))))});
    c.call(0x149EB8u, 0x1ADDBCu, {I(self)}); // cModel_calcParts
    c.call(0x14A038u, 0x1ADDC4u, {I(self)}); // cModel_calcWorldParts
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001ADDD8
template <class Env>
bool f1ADDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1ADDE8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/object/cOm5c.c

// cOm5c_setArm
template <class Env>
bool f1AE5B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t p{};
    uint32_t q_{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    if (a2 == 0x0u)
    {
        goto done;
    }
    if (static_cast<uint32_t>(a1) >= 2u)
    {
        goto done;
    }
    q_ = (a2 + 0x100u);
    p = c.u32((a2 + 0xF0u));
    c.put32(p, 0);
    c.put32((p + 0x4u), 0);
    c.put32((p + 0x8u), 0);
    c.put32((a2 + 0x100u), 0);
    c.put32((q_ + 0x4u), 0);
    c.put32((q_ + 0x8u), 0);
    c.call(0x1AAD88u, 0x1AE60Cu, {I(a2), I(a0), I((-1))}); // cOm59_setParent
    c.put32(((a0 + static_cast<uint32_t>((shl(a1, 2)))) + 0x604u), static_cast<int32_t>(a2));
done:
    return c.leave();
}

// ---- src/cod/001ae630.c

// func_001AE630
template <class Env>
bool f1AE630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t p{};
    uint32_t q_{};
    int32_t n{};
    int32_t f{};
    int32_t g{};
    int32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    n = 0;
    p = c.u32((o + 0x604u));
    if (p == 0x0u)
    {
        goto L1_one;
    }
    f = c.s32((p + 0x9D0u));
    if (f < 0)
    {
        goto L1_one;
    }
    if ((f & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    goto L2_next;
    L1_one:;
    n = 1;
    L2_next:;
    q_ = c.u32((o + 0x608u));
    if (q_ == 0x0u)
    {
        n = add(n, 1);
    }
    else
    {
        g = c.s32((q_ + 0x9D0u));
        if (g < 0)
        {
            n = add(n, 1);
        }
        else
        {
            if ((g & 0x40000000) != 0)
            {
                result = 1;
                goto done;
            }
        }
    }
    result = static_cast<int32_t>(n >= 2);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00138fc8.c

// cGameObj_getLevelSpeedScale
template <class Env>
bool f1AE6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    int32_t t1{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA010u, 0x1AE6BCu, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    level = t1;
    if (level > 5)
    {
        level = 5;
    }
    result = (fmul(c.f32((0x428000u + static_cast<uint32_t>(level) * 4u)), c.f32((self + 0x5A8u))));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001ae700.c

// func_001AE700
template <class Env>
bool f1AE700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float f{};
    int32_t v0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f = c.f32((a0 + 0x614u));
    v0 = 0;
    if (flt(2e+02f, f))
    {
        v0 = 1;
    }
    if (flt(3.2e+02f, f))
    {
        v0 = 2;
    }
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm5c__tf
template <class Env>
bool f1AE748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786028u) == 0)
    {
        c.call(0x1B8058u, 0x1AE76Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1AE784u, {I(0x786028u), I(0x427FF8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786028u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ae798.c

// cOm5d__ctor
template <class Env>
bool f1AE798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t r{};
    int32_t i{};
    uint32_t j{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    this_ = static_cast<uint32_t>(c.arg(0));
    p = (this_ + 0x620u);
    c.call(0x1B6E90u, 0x1AE7C0u, {I(this_)}); // InitFields_1B6E90
    c.put32((this_ + 0x214u), 0x428090u);
    i = 9;
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x1AE7F0u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
    }
    q_ = (this_ + 0x990u);
    c.putQuad((this_ + 0x9E0u), vf0);
    c.putQuad((this_ + 0x9F0u), vf0);
    c.putQuad((this_ + 0xA00u), vf0);
    c.putQuad((this_ + 0xA10u), vf0);
    c.putQuad((this_ + 0xA20u), vf0);
    c.putQuad((this_ + 0xA30u), vf0);
    c.putQuad((this_ + 0xA40u), vf0);
    c.putQuad((this_ + 0xA50u), vf0);
    c.putQuad((this_ + 0xA60u), vf0);
    c.putQuad((this_ + 0xA70u), vf0);
    c.putQuad((this_ + 0xA80u), vf0);
    c.putQuad((this_ + 0xA90u), vf0);
    c.putQuad((this_ + 0xAA0u), vf0);
    c.putQuad((this_ + 0xAB0u), vf0);
    c.put8((this_ + 0x990u), 0u);
    c.put8((q_ + 0x1u), 0u);
    c.put8((q_ + 0x2u), 0u);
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
    j = 0u;
    r = (this_ + 0x99Cu);
    once1 = 0u;
    for (;;)
    {
        if (!(j < 8u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(r, 0);
            r = r + 4u;
        }
        j = j + 1u;
    }
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ae8b0.c

// cOm5d__dtor
template <class Env>
bool f1AE8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    int32_t v2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x428090u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1AE8ECu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    v2 = c.s32((a0 + 0x604u));
    if (v2 != 0)
    {
        c.call(0x1FE148u, 0x1AE904u, {I(0x574380u), I(static_cast<uint32_t>(v2))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x604u), 0);
    }
    c.call(0x1B6F38u, 0x1AE914u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001ae928.cc

// cOm5d_Initialize
template <class Env>
bool f1AE928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[48]{};
    c.own = own;
    uint32_t self{};
    float radius{};
    float scale{};
    int32_t n{};
    int32_t i{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t t1{};
    uint32_t child{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t solid{};
    uint32_t child_2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t5{};
    int32_t n_3{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b_3{};
    int32_t idx_3{};
    int32_t lo{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t v_3{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t9{};
    int64_t in{};
    int32_t below{};
    uint32_t b_4{};
    int32_t idx_4{};
    int32_t lo_3{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t v_4{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t13{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t b_5{};
    int32_t idx_5{};
    int32_t lo_5{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t v_5{};
    uint32_t lo_6{};
    uint32_t hi_3{};
    int64_t t17{};
    int64_t in_3{};
    int32_t below_3{};
    uint32_t b_6{};
    int32_t idx_6{};
    int32_t lo_7{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t v_6{};
    uint32_t lo_8{};
    uint32_t hi_4{};
    int64_t t21{};
    int64_t in_4{};
    int32_t below_4{};
    uint32_t b_7{};
    int32_t idx_7{};
    int32_t lo_9{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t v_7{};
    uint32_t lo_10{};
    uint32_t hi_5{};
    int64_t t25{};
    int64_t in_5{};
    int32_t below_5{};
    uint32_t t26{};
    uint32_t b_8{};
    uint32_t frame_3{};
    int32_t idx_8{};
    uint32_t t27{};
    int32_t n_4{};
    uint32_t b_9{};
    uint32_t frame_4{};
    int32_t idx_9{};
    uint32_t t28{};
    int32_t n_5{};
    uint32_t t29{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1AE944u, {I(self)}); // func_001B6FB8
    radius = 0.5f;
    v = sp;
    x = 0.0f;
    y = (-1.0f);
    z = 0.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    c.call(0x1FE218u, 0x1AE980u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        b = self;
        frame = (sp + 0x10u);
        idx = 0;
        {
            n_2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            c.put32(frame, n_2);
            if (idx < n_2)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end2;
            }
            t2 = 0x0u;
            goto end2;
        }
    end2:;
        child = t2;
        c.call(0x1FDC00u, 0x1AE9D4u, {I(c.u32((self + 0x600u))), I((child + 0x80u)), I(sp), I(0x747B00u)}, {(fsub(2.2f, radius)), 0.5f}); // cDamageUnit_AddDamageCollCylinder
        t3 = c.u32((self + 0x600u));
        c.put32(t3, c.u32(t3) | 1u);
        c.call(0x1FD668u, 0x1AE9F0u, {I(c.u32((self + 0x600u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    switch (static_cast<int32_t>(c.u8(0x747A51u)))
    {
        default:;
        case 1:;
        scale = 1.0f;
        break;
        case 2:;
        scale = 1.3f;
        break;
        case 3:;
        scale = 1.6f;
        break;
        case 4:;
        scale = 2.0f;
        break;
        case 5:;
        scale = 2.3f;
        break;
        case 6:;
        scale = 2.6f;
        break;
        case 7:;
        scale = 3.0f;
        break;
        case 8:;
        scale = 3.3f;
        break;
    }
    c.call(0x31ED08u, 0x1AEABCu, {}, {(fmul(scale, 1.4e+02f))}); // fptoui
    t4 = static_cast<uint32_t>(c.v0());
    n = static_cast<int32_t>(t4);
    c.put16((self + 0x548u), static_cast<int16_t>(n));
    if (n < static_cast<int32_t>(c.s16((self + 0x548u))))
    {
        c.put16((self + 0x54Au), static_cast<int16_t>(n));
    }
    else
    {
        c.put16((self + 0x54Au), c.s16((self + 0x548u)));
    }
    solid = 0x462FC0u;
    c.call(0x1346F8u, 0x1AEAF8u, {I(solid), I(self), I(1)}, {0.3f}); // cCollisionSolidManage_CreateUnit
    b_2 = self;
    frame_2 = (sp + 0x20u);
    idx_2 = 0;
    {
        n_3 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
        c.put32(frame_2, n_3);
        if (idx_2 < n_3)
        {
            t5 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
            goto end3;
        }
        t5 = 0x0u;
        goto end3;
    }
end3:;
    child_2 = t5;
    v_2 = (sp + 0x20u);
    x_2 = 0.0f;
    y_2 = (fadd(radius, c.f32((sp + 0x4u))));
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    c.call(0x134880u, 0x1AEB54u, {I(solid), I(self), I((child_2 + 0x80u)), I((sp + 0x20u))}, {0.5f}); // cCollisionSolidManage_CreateSphere
    c.call(0x1B7280u, 0x1AEB64u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AEB74u, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AEB84u, {I(self), I(2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AEB94u, {I(self), I(3), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AEBA4u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!((i < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b_3 = self;
            idx_3 = i;
            lo = 0;
            c.put32((sp + 0x40u), idx_3);
            c.put32((sp + 0x44u), lo);
            {
                t8 = (sp + 0x40u);
                t7 = (sp + 0x44u);
                c.put32(0xE0000000u, static_cast<int32_t>(c.u8((b_3 + 0x2B4u))));
                v_3 = t8;
                lo_2 = t7;
                hi = 0xE0000000u;
                {
                    in = INT64_C(0);
                    if (c.s32(v_3) >= c.s32(lo_2))
                    {
                        below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_3) < c.s32(hi)));
                        in = static_cast<int64_t>(below);
                    }
                    t9 = in;
                    goto end7;
                }
            end7:;
                if (static_cast<uint8_t>((t9 & INT64_C(255)) != 0) != 0)
                {
                    t6 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                    goto end6;
                }
                t6 = 0x0u;
                goto end6;
            }
        end6:;
            c.put32((t6 + 0x154u), c.s32((t6 + 0x154u)) | 8);
            b_4 = self;
            idx_4 = i;
            lo_3 = 0;
            c.put32((sp + 0x40u), idx_4);
            c.put32((sp + 0x44u), lo_3);
            {
                t12 = (sp + 0x40u);
                t11 = (sp + 0x44u);
                c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_4 + 0x2B4u))));
                v_4 = t12;
                lo_4 = t11;
                hi_2 = 0xE0000008u;
                {
                    in_2 = INT64_C(0);
                    if (c.s32(v_4) >= c.s32(lo_4))
                    {
                        below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_4) < c.s32(hi_2)));
                        in_2 = static_cast<int64_t>(below_2);
                    }
                    t13 = in_2;
                    goto end9;
                }
            end9:;
                if (static_cast<uint8_t>((t13 & INT64_C(255)) != 0) != 0)
                {
                    t10 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                    goto end8;
                }
                t10 = 0x0u;
                goto end8;
            }
        end8:;
            c.put32((t10 + 0x154u), c.s32((t10 + 0x154u)) | 16);
        }
        i = add(i, 1);
    }
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 0x3188);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x1AEC84u, {I(c.u32((self + 0x600u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.put32((self + 0x980u), 0);
    c.put8((self + 0xAF0u), 0u);
    b_5 = self;
    idx_5 = 1;
    lo_5 = 0;
    c.put32((sp + 0x40u), idx_5);
    c.put32((sp + 0x44u), lo_5);
    {
        t16 = (sp + 0x40u);
        t15 = (sp + 0x44u);
        c.put32(0xE0000010u, static_cast<int32_t>(c.u8((b_5 + 0x2B4u))));
        v_5 = t16;
        lo_6 = t15;
        hi_3 = 0xE0000010u;
        {
            in_3 = INT64_C(0);
            {
                below_3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_5) < c.s32(hi_3)));
                in_3 = static_cast<int64_t>(below_3);
            }
            t17 = in_3;
            goto end11;
        }
    end11:;
        if (static_cast<uint8_t>((t17 & INT64_C(255)) != 0) != 0)
        {
            t14 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
            goto end10;
        }
        t14 = 0x0u;
        goto end10;
    }
end10:;
    if (t14 != 0x0u)
    {
        b_6 = self;
        idx_6 = 1;
        lo_7 = 0;
        c.put32((sp + 0x40u), idx_6);
        c.put32((sp + 0x44u), lo_7);
        {
            t20 = (sp + 0x40u);
            t19 = (sp + 0x44u);
            c.put32(0xE0000018u, static_cast<int32_t>(c.u8((b_6 + 0x2B4u))));
            v_6 = t20;
            lo_8 = t19;
            hi_4 = 0xE0000018u;
            {
                in_4 = INT64_C(0);
                {
                    below_4 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_6) < c.s32(hi_4)));
                    in_4 = static_cast<int64_t>(below_4);
                }
                t21 = in_4;
                goto end13;
            }
        end13:;
            if (static_cast<uint8_t>((t21 & INT64_C(255)) != 0) != 0)
            {
                t18 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                goto end12;
            }
            t18 = 0x0u;
            goto end12;
        }
    end12:;
        c.putF((self + 0x60Cu), c.f32((c.u32((t18 + 0xD0u)) + 0x4u)));
        b_7 = self;
        idx_7 = 1;
        lo_9 = 0;
        c.put32((sp + 0x40u), idx_7);
        c.put32((sp + 0x44u), lo_9);
        {
            t24 = (sp + 0x40u);
            t23 = (sp + 0x44u);
            c.put32(0xE0000020u, static_cast<int32_t>(c.u8((b_7 + 0x2B4u))));
            v_7 = t24;
            lo_10 = t23;
            hi_5 = 0xE0000020u;
            {
                in_5 = INT64_C(0);
                {
                    below_5 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_7) < c.s32(hi_5)));
                    in_5 = static_cast<int64_t>(below_5);
                }
                t25 = in_5;
                goto end15;
            }
        end15:;
            if (static_cast<uint8_t>((t25 & INT64_C(255)) != 0) != 0)
            {
                t22 = c.u32((c.u32((b_7 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                goto end14;
            }
            t22 = 0x0u;
            goto end14;
        }
    end14:;
        t26 = c.u32((t22 + 0xD0u));
        c.putF((t26 + 0x4u), fsub(c.f32((t26 + 0x4u)), 0.4f));
    }
    b_8 = self;
    frame_3 = (sp + 0x50u);
    idx_8 = 0;
    {
        n_4 = static_cast<int32_t>(c.u8((b_8 + 0x2B4u)));
        c.put32(frame_3, n_4);
        if (idx_8 < n_4)
        {
            t27 = c.u32((c.u32((b_8 + 0x278u)) + static_cast<uint32_t>(idx_8) * 4u));
            goto end16;
        }
        t27 = 0x0u;
        goto end16;
    }
end16:;
    if (t27 != 0x0u)
    {
        b_9 = self;
        frame_4 = (sp + 0x50u);
        idx_9 = 0;
        {
            n_5 = static_cast<int32_t>(c.u8((b_9 + 0x2B4u)));
            c.put32(frame_4, n_5);
            if (idx_9 < n_5)
            {
                t28 = c.u32((c.u32((b_9 + 0x278u)) + static_cast<uint32_t>(idx_9) * 4u));
                goto end17;
            }
            t28 = 0x0u;
            goto end17;
        }
    end17:;
        t29 = c.u32((t28 + 0xD0u));
        c.putF((t29 + 0x4u), fsub(c.f32((t29 + 0x4u)), 2.4f));
    }
    c.put32((self + 0xAF4u), 0);
    c.put32((self + 0x250u), c.s32((self + 0x250u)) | 2);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001aeea8.c

// func_001AEEA8
template <class Env>
bool f1AEEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    c.put16((s0 + 0x986u), static_cast<int16_t>(a1));
    if (static_cast<int32_t>(c.u8((s0 + 0x2F5u))) == 1)
    {
        c.call(0x31CFE0u, 0x1AEED4u, {}); // irand
        t1 = static_cast<uint32_t>(c.v0());
        if ((t1 & 1u) != 0)
        {
            v0 = c.s32((s0 + 0x304u));
            c.call(0x2A8578u, 0x1AEF04u, {I(s0), I((add(c.s32(static_cast<uint32_t>((add(v0, 20)))), v0))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        }
        else
        {
            v0 = c.s32((s0 + 0x304u));
            c.call(0x2A8578u, 0x1AEF30u, {I(s0), I((add(c.s32(static_cast<uint32_t>((add(v0, 24)))), v0))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001af680.c

// func_001AF680
template <class Env>
bool f1AF680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t s1{};
    uint32_t sub_{};
    float z{};
    int32_t v0{};
    int32_t t1{};
    int32_t v0_2{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    s1 = self;
    switch (static_cast<int32_t>(c.u8((s1 + 0x2F6u))))
    {
        case 0:;
        sub_ = (s1 + 0x990u);
        c.put32(sp, 0);
        c.putF((sp + 0x4u), (-2.4f));
        c.put32((sp + 0x8u), 0);
        c.putF((sp + 0xCu), 1.0f);
        z = c.f32(sp);
        c.call(0x1C6898u, 0x1AF710u, {I(sub_), I(s1), I(0), I(0xD2u), I(sp)}, {0.2f, z}); // cOmSub_initMove1_pos
        c.call(0x1C7D50u, 0x1AF734u, {I(sub_), I(5u), I(0u)}, {4.0f, 2.0f, z}); // cOmSub_setVibration
        v0 = c.s32((s1 + 0x304u));
        c.put8((s1 + 0x2F6u), 1u);
        c.put8((s1 + 0x2F7u), 0u);
        c.call(0x2A8578u, 0x1AF764u, {I(s1), I((add(c.s32(static_cast<uint32_t>((add(v0, 16)))), v0))), I(0), I(0), I(0), I(0)}, {z}); // func_002A8578
        c.call(0x306528u, 0x1AF784u, {I(0), I(80), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x1AF7ACu, {I(0x5FEE00u), I(0), I16(263), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        t1 = static_cast<int32_t>(c.v0());
        c.put32((s1 + 0xAF4u), t1);
        break;
        case 1:;
        c.call(0x157C18u, 0x1AF7BCu, {I(s1)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            v0_2 = c.s32((s1 + 0x304u));
            c.call(0x2A8578u, 0x1AF7E8u, {I(s1), I((add(c.s32(static_cast<uint32_t>((add(v0_2, 16)))), v0_2))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        }
        c.call(0x1C3F38u, 0x1AF7F0u, {I((s1 + 0x990u))}); // cOmSub_move
        t3 = static_cast<int32_t>(c.v0());
        if (t3 != 0)
        {
            break;
        }
        c.put8((s1 + 0xAF0u), 0u);
        if (c.s32((s1 + 0x600u)) != 0)
        {
            c.call(0x1FD668u, 0x1AF80Cu, {I(c.s32((s1 + 0x600u))), I(0)}); // cDamageUnit_SetDamageCollActive
        }
        c.put32((s1 + 0x250u), (c.s32((s1 + 0x250u)) | 2));
        c.put32((s1 + 0x5B8u), (c.s32((s1 + 0x5B8u)) | 0x2000));
        if (c.s32((s1 + 0xAF4u)) != 0)
        {
            c.call(0x2CBBA0u, 0x1AF838u, {I(0x5FEE00u), I(c.s32((s1 + 0xAF4u)))}); // cSnd_SeStop
            c.put32((s1 + 0xAF4u), 0);
        }
        c.put8((s1 + 0x2F7u), 0u);
        c.put8((s1 + 0x2F6u), 2u);
        break;
        case 2:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001AFBB0
template <class Env>
bool f1AFBB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1AFBC0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0019cda0.c

// func_001AFBD0
template <class Env>
bool f1AFBD0(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1AFCA0u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1AFCC0u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1AFCD4u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1AFCE8u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1AFCFCu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1AFD10u, {}); // fRand1_1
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
    elem = (elem + 0x620u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1AFD80u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1AFD8Cu, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1AFD98u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1AFDA8u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1AFDB4u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1AFDC0u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1AFDE8u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001afe10.c

// SwitchToSecondPose
template <class Env>
bool f1AFE10(Env &env, R5900Context *ctx)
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
    dmg = c.u32((p + 0x600u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x1AFE3Cu, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x1AFE50u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AFE60u, {I(p), I(1), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AFE70u, {I(p), I(2), I(0)}); // cOmBase_setMeshDispFromLayer
    for (;;)
    {
        {
            c.call(0x1B7280u, 0x1AFE80u, {I(p), I(3), I(0)}); // cOmBase_setMeshDispFromLayer
            c.call(0x1B7280u, 0x1AFE90u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
            c.call(0x1B7300u, 0x1AFEA0u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
            c.call(0x1B7300u, 0x1AFEB0u, {I(p), I(1), I(0)}); // SetField380Bit2000ForTag_1B7300
            c.call(0x1B7300u, 0x1AFEC0u, {I(p), I(2), I(0)}); // SetField380Bit2000ForTag_1B7300
            c.call(0x1B7300u, 0x1AFED0u, {I(p), I(3), I(0)}); // SetField380Bit2000ForTag_1B7300
        }
        break;
    }
    c.call(0x1B7300u, 0x1AFEE0u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 2;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 2;
        for (;;)
        {
            {
            }
            break;
        }
        L3_loop:;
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
            goto L3_loop;
        }
    }
    c.call(0x149EB8u, 0x1AFFC8u, {I(p)}); // cModel_calcParts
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
    j = 2;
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
            c.call(0x1AFBD0u, 0x1B0040u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_001AFBD0
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}
}

extern const Function kCode1A[198] = {
    {"func_001A00B0", 0x1A00B0u, &callEntry<&f1A00B0<kamite::native::RealEnv>>, &g_held<&f1A00B0<kamite::native::RealEnv>>},
    {"GetTypeDescriptorB_1A00D0", 0x1A00D0u, &callEntry<&f1A00D0<kamite::native::RealEnv>>, &g_held<&f1A00D0<kamite::native::RealEnv>>},
    {"InitVu0SlotArray4_1A0120", 0x1A0120u, &callEntry<&f1A0120<kamite::native::RealEnv>>, &g_held<&f1A0120<kamite::native::RealEnv>>},
    {"FreeActorResourcesC_1A01A8", 0x1A01A8u, &callEntry<&f1A01A8<kamite::native::RealEnv>>, &g_held<&f1A01A8<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox_20", 0x1A0208u, &callEntry<&f1A0208<kamite::native::RealEnv>>, &g_held<&f1A0208<kamite::native::RealEnv>>},
    {"func_001A0320", 0x1A0320u, &callEntry<&f1A0320<kamite::native::RealEnv>>, &g_held<&f1A0320<kamite::native::RealEnv>>},
    {"GetTypeDescriptorC_1A0340", 0x1A0340u, &callEntry<&f1A0340<kamite::native::RealEnv>>, &g_held<&f1A0340<kamite::native::RealEnv>>},
    {"InitVu0SlotArray5_1A0390", 0x1A0390u, &callEntry<&f1A0390<kamite::native::RealEnv>>, &g_held<&f1A0390<kamite::native::RealEnv>>},
    {"FreeActorResourcesD_1A0418", 0x1A0418u, &callEntry<&f1A0418<kamite::native::RealEnv>>, &g_held<&f1A0418<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox12x15x12", 0x1A0478u, &callEntry<&f1A0478<kamite::native::RealEnv>>, &g_held<&f1A0478<kamite::native::RealEnv>>},
    {"func_001A0598", 0x1A0598u, &callEntry<&f1A0598<kamite::native::RealEnv>>, &g_held<&f1A0598<kamite::native::RealEnv>>},
    {"GetTypeDescriptorD_1A05B8", 0x1A05B8u, &callEntry<&f1A05B8<kamite::native::RealEnv>>, &g_held<&f1A05B8<kamite::native::RealEnv>>},
    {"InitVu0SlotArray5B_1A0608", 0x1A0608u, &callEntry<&f1A0608<kamite::native::RealEnv>>, &g_held<&f1A0608<kamite::native::RealEnv>>},
    {"FreeActorResourcesE_1A0690", 0x1A0690u, &callEntry<&f1A0690<kamite::native::RealEnv>>, &g_held<&f1A0690<kamite::native::RealEnv>>},
    {"cOm43_Initialize", 0x1A06F0u, &callEntry<&f1A06F0<kamite::native::RealEnv>>, &g_held<&f1A06F0<kamite::native::RealEnv>>},
    {"func_001A0810", 0x1A0810u, &callEntry<&f1A0810<kamite::native::RealEnv>>, &g_held<&f1A0810<kamite::native::RealEnv>>},
    {"GetTypeDescriptorE_1A0830", 0x1A0830u, &callEntry<&f1A0830<kamite::native::RealEnv>>, &g_held<&f1A0830<kamite::native::RealEnv>>},
    {"InitVu0SlotArray4B_1A0880", 0x1A0880u, &callEntry<&f1A0880<kamite::native::RealEnv>>, &g_held<&f1A0880<kamite::native::RealEnv>>},
    {"FreeActorResourcesF_1A0908", 0x1A0908u, &callEntry<&f1A0908<kamite::native::RealEnv>>, &g_held<&f1A0908<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox10x20x10", 0x1A0968u, &callEntry<&f1A0968<kamite::native::RealEnv>>, &g_held<&f1A0968<kamite::native::RealEnv>>},
    {"func_001A0A80", 0x1A0A80u, &callEntry<&f1A0A80<kamite::native::RealEnv>>, &g_held<&f1A0A80<kamite::native::RealEnv>>},
    {"GetTypeDescriptorF_1A0AA0", 0x1A0AA0u, &callEntry<&f1A0AA0<kamite::native::RealEnv>>, &g_held<&f1A0AA0<kamite::native::RealEnv>>},
    {"InitObjSlots_1A0AF0", 0x1A0AF0u, &callEntry<&f1A0AF0<kamite::native::RealEnv>>, &g_held<&f1A0AF0<kamite::native::RealEnv>>},
    {"cOm45__dtor", 0x1A0B78u, &callEntry<&f1A0B78<kamite::native::RealEnv>>, &g_held<&f1A0B78<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox", 0x1A0BD8u, &callEntry<&f1A0BD8<kamite::native::RealEnv>>, &g_held<&f1A0BD8<kamite::native::RealEnv>>},
    {"func_001A0CF8", 0x1A0CF8u, &callEntry<&f1A0CF8<kamite::native::RealEnv>>, &g_held<&f1A0CF8<kamite::native::RealEnv>>},
    {"GetObjSingleton_1A0D18", 0x1A0D18u, &callEntry<&f1A0D18<kamite::native::RealEnv>>, &g_held<&f1A0D18<kamite::native::RealEnv>>},
    {"InitObjSlots_1A0D68", 0x1A0D68u, &callEntry<&f1A0D68<kamite::native::RealEnv>>, &g_held<&f1A0D68<kamite::native::RealEnv>>},
    {"cOm46__dtor", 0x1A0DF0u, &callEntry<&f1A0DF0<kamite::native::RealEnv>>, &g_held<&f1A0DF0<kamite::native::RealEnv>>},
    {"cOm46_Initialize", 0x1A0E98u, &callEntry<&f1A0E98<kamite::native::RealEnv>>, &g_held<&f1A0E98<kamite::native::RealEnv>>},
    {"func_001A1690", 0x1A1690u, &callEntry<&f1A1690<kamite::native::RealEnv>>, &g_held<&f1A1690<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A20A8", 0x1A20A8u, &callEntry<&f1A20A8<kamite::native::RealEnv>>, &g_held<&f1A20A8<kamite::native::RealEnv>>},
    {"func_001A20C8", 0x1A20C8u, &callEntry<&f1A20C8<kamite::native::RealEnv>>, &g_held<&f1A20C8<kamite::native::RealEnv>>},
    {"func_001A2350", 0x1A2350u, &callEntry<&f1A2350<kamite::native::RealEnv>>, &g_held<&f1A2350<kamite::native::RealEnv>>},
    {"func_001A23C0", 0x1A23C0u, &callEntry<&f1A23C0<kamite::native::RealEnv>>, &g_held<&f1A23C0<kamite::native::RealEnv>>},
    {"cOm46__tf", 0x1A2550u, &callEntry<&f1A2550<kamite::native::RealEnv>>, &g_held<&f1A2550<kamite::native::RealEnv>>},
    {"cOm47__ctor", 0x1A25A0u, &callEntry<&f1A25A0<kamite::native::RealEnv>>, &g_held<&f1A25A0<kamite::native::RealEnv>>},
    {"OwnerObj_destroyOwnedPair", 0x1A2630u, &callEntry<&f1A2630<kamite::native::RealEnv>>, &g_held<&f1A2630<kamite::native::RealEnv>>},
    {"cOm47_Initialize", 0x1A26C0u, &callEntry<&f1A26C0<kamite::native::RealEnv>>, &g_held<&f1A26C0<kamite::native::RealEnv>>},
    {"func_001A2D50", 0x1A2D50u, &callEntry<&f1A2D50<kamite::native::RealEnv>>, &g_held<&f1A2D50<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A34A0", 0x1A34A0u, &callEntry<&f1A34A0<kamite::native::RealEnv>>, &g_held<&f1A34A0<kamite::native::RealEnv>>},
    {"func_001A34C0", 0x1A34C0u, &callEntry<&f1A34C0<kamite::native::RealEnv>>, &g_held<&f1A34C0<kamite::native::RealEnv>>},
    {"func_001A37F0", 0x1A37F0u, &callEntry<&f1A37F0<kamite::native::RealEnv>>, &g_held<&f1A37F0<kamite::native::RealEnv>>},
    {"func_001A3860", 0x1A3860u, &callEntry<&f1A3860<kamite::native::RealEnv>>, &g_held<&f1A3860<kamite::native::RealEnv>>},
    {"cOm47__tf", 0x1A3A48u, &callEntry<&f1A3A48<kamite::native::RealEnv>>, &g_held<&f1A3A48<kamite::native::RealEnv>>},
    {"cOm48__ctor", 0x1A3A98u, &callEntry<&f1A3A98<kamite::native::RealEnv>>, &g_held<&f1A3A98<kamite::native::RealEnv>>},
    {"cOm48__dtor", 0x1A3B20u, &callEntry<&f1A3B20<kamite::native::RealEnv>>, &g_held<&f1A3B20<kamite::native::RealEnv>>},
    {"cOm48_Initialize", 0x1A3B80u, &callEntry<&f1A3B80<kamite::native::RealEnv>>, &g_held<&f1A3B80<kamite::native::RealEnv>>},
    {"func_001A3CA0", 0x1A3CA0u, &callEntry<&f1A3CA0<kamite::native::RealEnv>>, &g_held<&f1A3CA0<kamite::native::RealEnv>>},
    {"cOm48__tf", 0x1A3CC0u, &callEntry<&f1A3CC0<kamite::native::RealEnv>>, &g_held<&f1A3CC0<kamite::native::RealEnv>>},
    {"cOm49__ctor", 0x1A3D10u, &callEntry<&f1A3D10<kamite::native::RealEnv>>, &g_held<&f1A3D10<kamite::native::RealEnv>>},
    {"cOm49__dtor", 0x1A3D98u, &callEntry<&f1A3D98<kamite::native::RealEnv>>, &g_held<&f1A3D98<kamite::native::RealEnv>>},
    {"cOm49_Initialize", 0x1A3E10u, &callEntry<&f1A3E10<kamite::native::RealEnv>>, &g_held<&f1A3E10<kamite::native::RealEnv>>},
    {"func_001A3FD8", 0x1A3FD8u, &callEntry<&f1A3FD8<kamite::native::RealEnv>>, &g_held<&f1A3FD8<kamite::native::RealEnv>>},
    {"func_001A4010", 0x1A4010u, &callEntry<&f1A4010<kamite::native::RealEnv>>, &g_held<&f1A4010<kamite::native::RealEnv>>},
    {"EffObj_startEffectAtPos", 0x1A4218u, &callEntry<&f1A4218<kamite::native::RealEnv>>, &g_held<&f1A4218<kamite::native::RealEnv>>},
    {"GetSingleton785F58_1A4298", 0x1A4298u, &callEntry<&f1A4298<kamite::native::RealEnv>>, &g_held<&f1A4298<kamite::native::RealEnv>>},
    {"cOm4f__ctor", 0x1A42E8u, &callEntry<&f1A42E8<kamite::native::RealEnv>>, &g_held<&f1A42E8<kamite::native::RealEnv>>},
    {"cOm4f__dtor", 0x1A43B8u, &callEntry<&f1A43B8<kamite::native::RealEnv>>, &g_held<&f1A43B8<kamite::native::RealEnv>>},
    {"cOm4f_construct", 0x1A4430u, &callEntry<&f1A4430<kamite::native::RealEnv>>, &g_held<&f1A4430<kamite::native::RealEnv>>},
    {"func_001A4650", 0x1A4650u, &callEntry<&f1A4650<kamite::native::RealEnv>>, &g_held<&f1A4650<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A4B70", 0x1A4B70u, &callEntry<&f1A4B70<kamite::native::RealEnv>>, &g_held<&f1A4B70<kamite::native::RealEnv>>},
    {"Tramp_cOm4f_setOpen_1A4B90", 0x1A4B90u, &callEntry<&f1A4B90<kamite::native::RealEnv>>, &g_held<&f1A4B90<kamite::native::RealEnv>>},
    {"Tramp_cOm4f_setClose_1A4BB0", 0x1A4BB0u, &callEntry<&f1A4BB0<kamite::native::RealEnv>>, &g_held<&f1A4BB0<kamite::native::RealEnv>>},
    {"cGameObjCam_startSubCamera", 0x1A4BD0u, &callEntry<&f1A4BD0<kamite::native::RealEnv>>, &g_held<&f1A4BD0<kamite::native::RealEnv>>},
    {"func_001A4CF8", 0x1A4CF8u, &callEntry<&f1A4CF8<kamite::native::RealEnv>>, &g_held<&f1A4CF8<kamite::native::RealEnv>>},
    {"cOm4f_setOpen", 0x1A4D48u, &callEntry<&f1A4D48<kamite::native::RealEnv>>, &g_held<&f1A4D48<kamite::native::RealEnv>>},
    {"cOm4f_setClose", 0x1A4DA8u, &callEntry<&f1A4DA8<kamite::native::RealEnv>>, &g_held<&f1A4DA8<kamite::native::RealEnv>>},
    {"cOm4f_setOpenFix", 0x1A4E00u, &leafEntry<&f1A4E00<kamite::native::RealEnv>>, &g_held<&f1A4E00<kamite::native::RealEnv>>},
    {"cOm4f_setCloseFix", 0x1A4E88u, &leafEntry<&f1A4E88<kamite::native::RealEnv>>, &g_held<&f1A4E88<kamite::native::RealEnv>>},
    {"cOm4f_isOpen", 0x1A4F10u, &leafEntry<&f1A4F10<kamite::native::RealEnv>>, &g_held<&f1A4F10<kamite::native::RealEnv>>},
    {"cOm4f_isActive", 0x1A4F18u, &leafEntry<&f1A4F18<kamite::native::RealEnv>>, &g_held<&f1A4F18<kamite::native::RealEnv>>},
    {"cOm4f_setEventMode", 0x1A4F20u, &leafEntry<&f1A4F20<kamite::native::RealEnv>>, &g_held<&f1A4F20<kamite::native::RealEnv>>},
    {"cOm4f_setLock", 0x1A4F28u, &leafEntry<&f1A4F28<kamite::native::RealEnv>>, &g_held<&f1A4F28<kamite::native::RealEnv>>},
    {"cOm4f_connectDoor", 0x1A4F30u, &leafEntry<&f1A4F30<kamite::native::RealEnv>>, &g_held<&f1A4F30<kamite::native::RealEnv>>},
    {"cOm4f_syncDoor", 0x1A4F38u, &callEntry<&f1A4F38<kamite::native::RealEnv>>, &g_held<&f1A4F38<kamite::native::RealEnv>>},
    {"cOm4f_setOpenCloseRot", 0x1A4FE0u, &leafEntry<&f1A4FE0<kamite::native::RealEnv>>, &g_held<&f1A4FE0<kamite::native::RealEnv>>},
    {"cOm4f__tf", 0x1A50A0u, &callEntry<&f1A50A0<kamite::native::RealEnv>>, &g_held<&f1A50A0<kamite::native::RealEnv>>},
    {"cOm4f_getHitCheckPos", 0x1A50F0u, &leafEntry<&f1A50F0<kamite::native::RealEnv>>, &g_held<&f1A50F0<kamite::native::RealEnv>>},
    {"cOm4f_getLockOnPos", 0x1A50F8u, &leafEntry<&f1A50F8<kamite::native::RealEnv>>, &g_held<&f1A50F8<kamite::native::RealEnv>>},
    {"cOm50__ctor", 0x1A5100u, &callEntry<&f1A5100<kamite::native::RealEnv>>, &g_held<&f1A5100<kamite::native::RealEnv>>},
    {"cOm50__dtor", 0x1A5190u, &callEntry<&f1A5190<kamite::native::RealEnv>>, &g_held<&f1A5190<kamite::native::RealEnv>>},
    {"cOmGiveTake_initSphere", 0x1A5208u, &callEntry<&f1A5208<kamite::native::RealEnv>>, &g_held<&f1A5208<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A5B08", 0x1A5B08u, &callEntry<&f1A5B08<kamite::native::RealEnv>>, &g_held<&f1A5B08<kamite::native::RealEnv>>},
    {"func_001A5B28", 0x1A5B28u, &callEntry<&f1A5B28<kamite::native::RealEnv>>, &g_held<&f1A5B28<kamite::native::RealEnv>>},
    {"func_001A5D68", 0x1A5D68u, &callEntry<&f1A5D68<kamite::native::RealEnv>>, &g_held<&f1A5D68<kamite::native::RealEnv>>},
    {"cOm50__tf", 0x1A5F88u, &callEntry<&f1A5F88<kamite::native::RealEnv>>, &g_held<&f1A5F88<kamite::native::RealEnv>>},
    {"cGameObj_constructSubclassA", 0x1A5FD8u, &callEntry<&f1A5FD8<kamite::native::RealEnv>>, &g_held<&f1A5FD8<kamite::native::RealEnv>>},
    {"cOm51__dtor", 0x1A6038u, &callEntry<&f1A6038<kamite::native::RealEnv>>, &g_held<&f1A6038<kamite::native::RealEnv>>},
    {"DamagedObj_setupHitCylinder", 0x1A6098u, &callEntry<&f1A6098<kamite::native::RealEnv>>, &g_held<&f1A6098<kamite::native::RealEnv>>},
    {"cOmScripted_onHit", 0x1A62B8u, &callEntry<&f1A62B8<kamite::native::RealEnv>>, &g_held<&f1A62B8<kamite::native::RealEnv>>},
    {"NoOp_1A6550", 0x1A6550u, &leafEntry<&f1A6550<kamite::native::RealEnv>>, &g_held<&f1A6550<kamite::native::RealEnv>>},
    {"cOmScripted_startSeq", 0x1A6A78u, &callEntry<&f1A6A78<kamite::native::RealEnv>>, &g_held<&f1A6A78<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A6CD8", 0x1A6CD8u, &callEntry<&f1A6CD8<kamite::native::RealEnv>>, &g_held<&f1A6CD8<kamite::native::RealEnv>>},
    {"GetSingletonB", 0x1A6D18u, &callEntry<&f1A6D18<kamite::native::RealEnv>>, &g_held<&f1A6D18<kamite::native::RealEnv>>},
    {"cOm52__ctor", 0x1A6D68u, &callEntry<&f1A6D68<kamite::native::RealEnv>>, &g_held<&f1A6D68<kamite::native::RealEnv>>},
    {"cOm52__dtor", 0x1A6DA0u, &callEntry<&f1A6DA0<kamite::native::RealEnv>>, &g_held<&f1A6DA0<kamite::native::RealEnv>>},
    {"cOm52_Initialize", 0x1A6DC8u, &callEntry<&f1A6DC8<kamite::native::RealEnv>>, &g_held<&f1A6DC8<kamite::native::RealEnv>>},
    {"func_001A6EC0", 0x1A6EC0u, &callEntry<&f1A6EC0<kamite::native::RealEnv>>, &g_held<&f1A6EC0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A6EE0", 0x1A6EE0u, &callEntry<&f1A6EE0<kamite::native::RealEnv>>, &g_held<&f1A6EE0<kamite::native::RealEnv>>},
    {"func_001A6F00", 0x1A6F00u, &callEntry<&f1A6F00<kamite::native::RealEnv>>, &g_held<&f1A6F00<kamite::native::RealEnv>>},
    {"func_001A6FB0", 0x1A6FB0u, &loopEntry<&f1A6FB0<kamite::native::RealEnv>>, &g_held<&f1A6FB0<kamite::native::RealEnv>>},
    {"func_001A70D8", 0x1A70D8u, &callEntry<&f1A70D8<kamite::native::RealEnv>>, &g_held<&f1A70D8<kamite::native::RealEnv>>},
    {"GetSingleton785F98_1A7738", 0x1A7738u, &callEntry<&f1A7738<kamite::native::RealEnv>>, &g_held<&f1A7738<kamite::native::RealEnv>>},
    {"cOm53__ctor", 0x1A7788u, &callEntry<&f1A7788<kamite::native::RealEnv>>, &g_held<&f1A7788<kamite::native::RealEnv>>},
    {"cOm53__dtor", 0x1A77F8u, &callEntry<&f1A77F8<kamite::native::RealEnv>>, &g_held<&f1A77F8<kamite::native::RealEnv>>},
    {"cOm53_start", 0x1A7820u, &callEntry<&f1A7820<kamite::native::RealEnv>>, &g_held<&f1A7820<kamite::native::RealEnv>>},
    {"cOmBase_callPhaseRoutine", 0x1A7940u, &callEntry<&f1A7940<kamite::native::RealEnv>>, &g_held<&f1A7940<kamite::native::RealEnv>>},
    {"SetField2F5IfField615Active_1A7A08", 0x1A7A08u, &leafEntry<&f1A7A08<kamite::native::RealEnv>>, &g_held<&f1A7A08<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A7EA0", 0x1A7EA0u, &callEntry<&f1A7EA0<kamite::native::RealEnv>>, &g_held<&f1A7EA0<kamite::native::RealEnv>>},
    {"cOm53_setGetOnEm", 0x1A7EC0u, &loopEntry<&f1A7EC0<kamite::native::RealEnv>>, &g_held<&f1A7EC0<kamite::native::RealEnv>>},
    {"cOm53_setGetOffEm", 0x1A7F20u, &leafEntry<&f1A7F20<kamite::native::RealEnv>>, &g_held<&f1A7F20<kamite::native::RealEnv>>},
    {"func_001A7F58", 0x1A7F58u, &callEntry<&f1A7F58<kamite::native::RealEnv>>, &g_held<&f1A7F58<kamite::native::RealEnv>>},
    {"cOm53_setRiseWaitTime", 0x1A80F0u, &leafEntry<&f1A80F0<kamite::native::RealEnv>>, &g_held<&f1A80F0<kamite::native::RealEnv>>},
    {"cOm53_setDownPos", 0x1A80F8u, &leafEntry<&f1A80F8<kamite::native::RealEnv>>, &g_held<&f1A80F8<kamite::native::RealEnv>>},
    {"cOm53__tf", 0x1A8100u, &callEntry<&f1A8100<kamite::native::RealEnv>>, &g_held<&f1A8100<kamite::native::RealEnv>>},
    {"cOm54__ctor", 0x1A8150u, &callEntry<&f1A8150<kamite::native::RealEnv>>, &g_held<&f1A8150<kamite::native::RealEnv>>},
    {"cOm54__dtor", 0x1A81D8u, &callEntry<&f1A81D8<kamite::native::RealEnv>>, &g_held<&f1A81D8<kamite::native::RealEnv>>},
    {"DoorObj_construct", 0x1A8200u, &callEntry<&f1A8200<kamite::native::RealEnv>>, &g_held<&f1A8200<kamite::native::RealEnv>>},
    {"func_001A82D8", 0x1A82D8u, &callEntry<&f1A82D8<kamite::native::RealEnv>>, &g_held<&f1A82D8<kamite::native::RealEnv>>},
    {"cOm54__tf", 0x1A82F8u, &callEntry<&f1A82F8<kamite::native::RealEnv>>, &g_held<&f1A82F8<kamite::native::RealEnv>>},
    {"cOm55__ctor", 0x1A8348u, &callEntry<&f1A8348<kamite::native::RealEnv>>, &g_held<&f1A8348<kamite::native::RealEnv>>},
    {"cOm55__dtor", 0x1A8380u, &callEntry<&f1A8380<kamite::native::RealEnv>>, &g_held<&f1A8380<kamite::native::RealEnv>>},
    {"cOm55_Initialize", 0x1A83E0u, &callEntry<&f1A83E0<kamite::native::RealEnv>>, &g_held<&f1A83E0<kamite::native::RealEnv>>},
    {"NoOp_1A8680", 0x1A8680u, &leafEntry<&f1A8680<kamite::native::RealEnv>>, &g_held<&f1A8680<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A8688", 0x1A8688u, &callEntry<&f1A8688<kamite::native::RealEnv>>, &g_held<&f1A8688<kamite::native::RealEnv>>},
    {"cOm55__tf", 0x1A86A8u, &callEntry<&f1A86A8<kamite::native::RealEnv>>, &g_held<&f1A86A8<kamite::native::RealEnv>>},
    {"cOm56__ctor", 0x1A86F8u, &callEntry<&f1A86F8<kamite::native::RealEnv>>, &g_held<&f1A86F8<kamite::native::RealEnv>>},
    {"cOm56__dtor", 0x1A8730u, &callEntry<&f1A8730<kamite::native::RealEnv>>, &g_held<&f1A8730<kamite::native::RealEnv>>},
    {"cOm56_Initialize", 0x1A8758u, &callEntry<&f1A8758<kamite::native::RealEnv>>, &g_held<&f1A8758<kamite::native::RealEnv>>},
    {"NoOp_1A8838", 0x1A8838u, &leafEntry<&f1A8838<kamite::native::RealEnv>>, &g_held<&f1A8838<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A8840", 0x1A8840u, &callEntry<&f1A8840<kamite::native::RealEnv>>, &g_held<&f1A8840<kamite::native::RealEnv>>},
    {"cOm56__tf", 0x1A8860u, &callEntry<&f1A8860<kamite::native::RealEnv>>, &g_held<&f1A8860<kamite::native::RealEnv>>},
    {"cOm57__ctor", 0x1A88B0u, &callEntry<&f1A88B0<kamite::native::RealEnv>>, &g_held<&f1A88B0<kamite::native::RealEnv>>},
    {"cGameObj_destructWithSubE40", 0x1A8930u, &callEntry<&f1A8930<kamite::native::RealEnv>>, &g_held<&f1A8930<kamite::native::RealEnv>>},
    {"cOm57_Initialize", 0x1A8980u, &callEntry<&f1A8980<kamite::native::RealEnv>>, &g_held<&f1A8980<kamite::native::RealEnv>>},
    {"func_001A8B38", 0x1A8B38u, &callEntry<&f1A8B38<kamite::native::RealEnv>>, &g_held<&f1A8B38<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A91F0", 0x1A91F0u, &callEntry<&f1A91F0<kamite::native::RealEnv>>, &g_held<&f1A91F0<kamite::native::RealEnv>>},
    {"func_001A9210", 0x1A9210u, &callEntry<&f1A9210<kamite::native::RealEnv>>, &g_held<&f1A9210<kamite::native::RealEnv>>},
    {"cEm00_setPosA", 0x1A9588u, &callEntry<&f1A9588<kamite::native::RealEnv>>, &g_held<&f1A9588<kamite::native::RealEnv>>},
    {"cOm57_setRot", 0x1A95F0u, &callEntry<&f1A95F0<kamite::native::RealEnv>>, &g_held<&f1A95F0<kamite::native::RealEnv>>},
    {"GetSingleton785FE8_1A9638", 0x1A9638u, &callEntry<&f1A9638<kamite::native::RealEnv>>, &g_held<&f1A9638<kamite::native::RealEnv>>},
    {"cOm58__ctor", 0x1A9688u, &callEntry<&f1A9688<kamite::native::RealEnv>>, &g_held<&f1A9688<kamite::native::RealEnv>>},
    {"cOm58__dtor", 0x1A96C0u, &callEntry<&f1A96C0<kamite::native::RealEnv>>, &g_held<&f1A96C0<kamite::native::RealEnv>>},
    {"cOm58_Initialize", 0x1A96E8u, &callEntry<&f1A96E8<kamite::native::RealEnv>>, &g_held<&f1A96E8<kamite::native::RealEnv>>},
    {"NoOp_1A97E0", 0x1A97E0u, &leafEntry<&f1A97E0<kamite::native::RealEnv>>, &g_held<&f1A97E0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A97E8", 0x1A97E8u, &callEntry<&f1A97E8<kamite::native::RealEnv>>, &g_held<&f1A97E8<kamite::native::RealEnv>>},
    {"cOm58__tf", 0x1A9808u, &callEntry<&f1A9808<kamite::native::RealEnv>>, &g_held<&f1A9808<kamite::native::RealEnv>>},
    {"cOm59__ctor", 0x1A9858u, &callEntry<&f1A9858<kamite::native::RealEnv>>, &g_held<&f1A9858<kamite::native::RealEnv>>},
    {"EffectOwner_destruct", 0x1A9938u, &callEntry<&f1A9938<kamite::native::RealEnv>>, &g_held<&f1A9938<kamite::native::RealEnv>>},
    {"cOm59_Initialize", 0x1A9A30u, &callEntry<&f1A9A30<kamite::native::RealEnv>>, &g_held<&f1A9A30<kamite::native::RealEnv>>},
    {"FollowObjB_getHitPos", 0x1AA058u, &callEntry<&f1AA058<kamite::native::RealEnv>>, &g_held<&f1AA058<kamite::native::RealEnv>>},
    {"SetField_9E0_1AA500", 0x1AA500u, &leafEntry<&f1AA500<kamite::native::RealEnv>>, &g_held<&f1AA500<kamite::native::RealEnv>>},
    {"cOmHitObj_damageStep", 0x1AA510u, &callEntry<&f1AA510<kamite::native::RealEnv>>, &g_held<&f1AA510<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001AA8B8", 0x1AA8B8u, &callEntry<&f1AA8B8<kamite::native::RealEnv>>, &g_held<&f1AA8B8<kamite::native::RealEnv>>},
    {"func_001AA8D8", 0x1AA8D8u, &callEntry<&f1AA8D8<kamite::native::RealEnv>>, &g_held<&f1AA8D8<kamite::native::RealEnv>>},
    {"func_001AAB10", 0x1AAB10u, &callEntry<&f1AAB10<kamite::native::RealEnv>>, &g_held<&f1AAB10<kamite::native::RealEnv>>},
    {"cOmBase_switchOff", 0x1AAC90u, &callEntry<&f1AAC90<kamite::native::RealEnv>>, &g_held<&f1AAC90<kamite::native::RealEnv>>},
    {"cOm59_setParent", 0x1AAD88u, &leafEntry<&f1AAD88<kamite::native::RealEnv>>, &g_held<&f1AAD88<kamite::native::RealEnv>>},
    {"func_001AADE0", 0x1AADE0u, &callEntry<&f1AADE0<kamite::native::RealEnv>>, &g_held<&f1AADE0<kamite::native::RealEnv>>},
    {"Level_rollChance", 0x1ABB58u, &callEntry<&f1ABB58<kamite::native::RealEnv>>, &g_held<&f1ABB58<kamite::native::RealEnv>>},
    {"cOmBase_rollChance", 0x1ABBE8u, &callEntry<&f1ABBE8<kamite::native::RealEnv>>, &g_held<&f1ABBE8<kamite::native::RealEnv>>},
    {"cOm59__tf", 0x1ABCA8u, &callEntry<&f1ABCA8<kamite::native::RealEnv>>, &g_held<&f1ABCA8<kamite::native::RealEnv>>},
    {"cOm5a__ctor", 0x1ABD40u, &callEntry<&f1ABD40<kamite::native::RealEnv>>, &g_held<&f1ABD40<kamite::native::RealEnv>>},
    {"cOm5a__dtor", 0x1ABE08u, &callEntry<&f1ABE08<kamite::native::RealEnv>>, &g_held<&f1ABE08<kamite::native::RealEnv>>},
    {"cOm5a_Initialize", 0x1ABE80u, &callEntry<&f1ABE80<kamite::native::RealEnv>>, &g_held<&f1ABE80<kamite::native::RealEnv>>},
    {"cOmShake_updateHeight", 0x1AC908u, &callEntry<&f1AC908<kamite::native::RealEnv>>, &g_held<&f1AC908<kamite::native::RealEnv>>},
    {"Obj0000_Set_Byte_2F5_If_Field_618_GE_29", 0x1ACB50u, &leafEntry<&f1ACB50<kamite::native::RealEnv>>, &g_held<&f1ACB50<kamite::native::RealEnv>>},
    {"func_001AD818", 0x1AD818u, &leafEntry<&f1AD818<kamite::native::RealEnv>>, &g_held<&f1AD818<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001AD8C8", 0x1AD8C8u, &callEntry<&f1AD8C8<kamite::native::RealEnv>>, &g_held<&f1AD8C8<kamite::native::RealEnv>>},
    {"cOm5a_setClose", 0x1AD8E8u, &leafEntry<&f1AD8E8<kamite::native::RealEnv>>, &g_held<&f1AD8E8<kamite::native::RealEnv>>},
    {"cOm5a_setOpenFix", 0x1AD918u, &callEntry<&f1AD918<kamite::native::RealEnv>>, &g_held<&f1AD918<kamite::native::RealEnv>>},
    {"cOm5a_setCloseFix", 0x1AD9C8u, &callEntry<&f1AD9C8<kamite::native::RealEnv>>, &g_held<&f1AD9C8<kamite::native::RealEnv>>},
    {"func_001ADA70", 0x1ADA70u, &leafEntry<&f1ADA70<kamite::native::RealEnv>>, &g_held<&f1ADA70<kamite::native::RealEnv>>},
    {"cOm5a_isOpen", 0x1ADA78u, &leafEntry<&f1ADA78<kamite::native::RealEnv>>, &g_held<&f1ADA78<kamite::native::RealEnv>>},
    {"cOm5a_isActive", 0x1ADA80u, &leafEntry<&f1ADA80<kamite::native::RealEnv>>, &g_held<&f1ADA80<kamite::native::RealEnv>>},
    {"cOm5a_setOpenType", 0x1ADA88u, &callEntry<&f1ADA88<kamite::native::RealEnv>>, &g_held<&f1ADA88<kamite::native::RealEnv>>},
    {"cOm5a_setFaceOpen", 0x1ADAE8u, &leafEntry<&f1ADAE8<kamite::native::RealEnv>>, &g_held<&f1ADAE8<kamite::native::RealEnv>>},
    {"cOm5a_setFaceClose", 0x1ADAF8u, &callEntry<&f1ADAF8<kamite::native::RealEnv>>, &g_held<&f1ADAF8<kamite::native::RealEnv>>},
    {"cOm5a__tf", 0x1ADB30u, &callEntry<&f1ADB30<kamite::native::RealEnv>>, &g_held<&f1ADB30<kamite::native::RealEnv>>},
    {"cOm5c__ctor", 0x1ADB88u, &callEntry<&f1ADB88<kamite::native::RealEnv>>, &g_held<&f1ADB88<kamite::native::RealEnv>>},
    {"cOm5c__dtor", 0x1ADBC0u, &callEntry<&f1ADBC0<kamite::native::RealEnv>>, &g_held<&f1ADBC0<kamite::native::RealEnv>>},
    {"cModel_hideAndClearState", 0x1ADBE8u, &callEntry<&f1ADBE8<kamite::native::RealEnv>>, &g_held<&f1ADBE8<kamite::native::RealEnv>>},
    {"func_001ADD20", 0x1ADD20u, &callEntry<&f1ADD20<kamite::native::RealEnv>>, &g_held<&f1ADD20<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001ADDD8", 0x1ADDD8u, &callEntry<&f1ADDD8<kamite::native::RealEnv>>, &g_held<&f1ADDD8<kamite::native::RealEnv>>},
    {"cOm5c_setArm", 0x1AE5B0u, &callEntry<&f1AE5B0<kamite::native::RealEnv>>, &g_held<&f1AE5B0<kamite::native::RealEnv>>},
    {"func_001AE630", 0x1AE630u, &leafEntry<&f1AE630<kamite::native::RealEnv>>, &g_held<&f1AE630<kamite::native::RealEnv>>},
    {"cGameObj_getLevelSpeedScale", 0x1AE6A0u, &callEntry<&f1AE6A0<kamite::native::RealEnv>>, &g_held<&f1AE6A0<kamite::native::RealEnv>>},
    {"func_001AE700", 0x1AE700u, &leafEntry<&f1AE700<kamite::native::RealEnv>>, &g_held<&f1AE700<kamite::native::RealEnv>>},
    {"cOm5c__tf", 0x1AE748u, &callEntry<&f1AE748<kamite::native::RealEnv>>, &g_held<&f1AE748<kamite::native::RealEnv>>},
    {"cOm5d__ctor", 0x1AE798u, &callEntry<&f1AE798<kamite::native::RealEnv>>, &g_held<&f1AE798<kamite::native::RealEnv>>},
    {"cOm5d__dtor", 0x1AE8B0u, &callEntry<&f1AE8B0<kamite::native::RealEnv>>, &g_held<&f1AE8B0<kamite::native::RealEnv>>},
    {"cOm5d_Initialize", 0x1AE928u, &callEntry<&f1AE928<kamite::native::RealEnv>>, &g_held<&f1AE928<kamite::native::RealEnv>>},
    {"func_001AEEA8", 0x1AEEA8u, &callEntry<&f1AEEA8<kamite::native::RealEnv>>, &g_held<&f1AEEA8<kamite::native::RealEnv>>},
    {"func_001AF680", 0x1AF680u, &callEntry<&f1AF680<kamite::native::RealEnv>>, &g_held<&f1AF680<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001AFBB0", 0x1AFBB0u, &callEntry<&f1AFBB0<kamite::native::RealEnv>>, &g_held<&f1AFBB0<kamite::native::RealEnv>>},
    {"func_001AFBD0", 0x1AFBD0u, &callEntry<&f1AFBD0<kamite::native::RealEnv>>, &g_held<&f1AFBD0<kamite::native::RealEnv>>},
    {"SwitchToSecondPose", 0x1AFE10u, &callEntry<&f1AFE10<kamite::native::RealEnv>>, &g_held<&f1AFE10<kamite::native::RealEnv>>},
};
}
